// src/f4staging/f4blk_140c80000_6_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <math.h>
#include <xmmintrin.h>

// @f4 0x140c86110
namespace f4m_140c86110 {
class NiPoint3 {
public:
    float x, y, z;
    float length() const { return sqrtf(x*x + y*y + z*z); }
    void normalize() {
        float magnitude = length();
        if (magnitude > 1.0e-6f) {
            float reciprocal = 1.0f / magnitude;
            x *= reciprocal;
            y *= reciprocal;
            z *= reciprocal;
        } else {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
        }
    }
};
class NiPoint4 {
public:
    __m128 m_pt;
};
extern void XMScalarSinCos(float* pSin, float* pCos, float Value);
extern const __m128 DAT_142c5af30, DAT_142c5aed0;
struct Rotation4 {
    __m128 rows[4];
    static Rotation4 aroundZ(float angle) {
        float sine, cosine;
        XMScalarSinCos(&sine, &cosine, angle);
        __m128 sinRow = _mm_set_ss(sine);
        __m128 cosRow = _mm_set_ss(cosine);
        cosRow = _mm_unpacklo_ps(cosRow, sinRow);
        Rotation4 value;
        value.rows[0] = cosRow;
        cosRow = _mm_shuffle_ps(cosRow,cosRow,0xe1);
        value.rows[1] = _mm_mul_ps(cosRow, DAT_142c5af30);
        value.rows[2] = DAT_142c5aed0;
        value.rows[3] = _mm_setr_ps(0,0,0,1);
        return value;
    }
};
class NiMatrix3 {
public:
    NiPoint4 m_pEntry[3];
    void set(const Rotation4& v) {
        m_pEntry[0].m_pt = v.rows[0];
        m_pEntry[1].m_pt = v.rows[1];
        m_pEntry[2].m_pt = v.rows[2];
    }
    bool Inverse(NiMatrix3& inv) const;
    NiMatrix3 inverse() const {
        NiMatrix3 result;
        if (!Inverse(result)) {
            _mm_store_ps(result.m_pEntry[0].m_pt.m128_f32, _mm_setzero_ps());
            _mm_store_ps(result.m_pEntry[1].m_pt.m128_f32, _mm_setzero_ps());
            _mm_store_ps(result.m_pEntry[2].m_pt.m128_f32, _mm_setzero_ps());
        }
        return result;
    }
    NiPoint3 transposeMultiply(const NiPoint3& p) const {
        NiPoint3 v = {m_pEntry[0].m_pt.m128_f32[0]*p.x + m_pEntry[0].m_pt.m128_f32[1]*p.y + m_pEntry[0].m_pt.m128_f32[2]*p.z,
                      m_pEntry[1].m_pt.m128_f32[0]*p.x + m_pEntry[1].m_pt.m128_f32[1]*p.y + m_pEntry[1].m_pt.m128_f32[2]*p.z,
                      m_pEntry[2].m_pt.m128_f32[0]*p.x + m_pEntry[2].m_pt.m128_f32[1]*p.y + m_pEntry[2].m_pt.m128_f32[2]*p.z};
        return v;
    }
};
extern NiMatrix3 DAT_143848810;
class Actor;
struct DirectionalSource {
    char state[0xc8];
    float heading, pitch;
    NiPoint3 position;
};
class SummonCreatureEffect {
public:
    static float computeDesirability(Actor *summoner, const NiPoint3 &aLocation);
};

// src: PC_PDB_2019 0x140c86110
float SummonCreatureEffect::computeDesirability(Actor *summoner, const NiPoint3 &aLocation) {
    const DirectionalSource *source = (const DirectionalSource *)summoner;
    NiPoint3 delta = {aLocation.x - source->position.x, aLocation.y - source->position.y,
                      aLocation.z - source->position.z};
    float distance = delta.length();
    float weight;
    if (distance < 250.0f) weight = distance * 0.004f;
    else if (distance < 500.0f) weight = (500.0f - distance) * 0.004f;
    else weight = 0.0f;
    NiMatrix3 rotation = DAT_143848810;
    rotation.set(Rotation4::aroundZ(-source->heading));
    rotation.inverse();
    NiPoint3 direction = rotation.transposeMultiply(delta);
    direction.normalize();
    float center = 1.0f - fabsf(direction.x);
    return center * center * weight * ((direction.y + 1.0f) * 0.5f);
}
}   // namespace f4m_140c86110
