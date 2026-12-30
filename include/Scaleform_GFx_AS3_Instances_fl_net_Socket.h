// Scaleform::GFx::AS3::Instances::fl_net::Socket
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
class ASString;
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
class Value;
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Instances {
namespace fl_utils {
class ByteArray;
}
}
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Instances {
namespace fl_net {
class Socket
{
public:
    void bytesAvailableGet(unsigned long& result);
    void bytesPendingGet(unsigned long& result);
    void close(const Scaleform::GFx::AS3::Value& result);
    void connect(const Scaleform::GFx::AS3::Value& result, const Scaleform::GFx::ASString& host, long port);
    void connectedGet(bool& result);
    void endianGet(Scaleform::GFx::ASString& result);
    void flush(const Scaleform::GFx::AS3::Value& result);
    void localPortGet(long& result);
    void readBoolean(bool& result);
    void readByte(long& result);
    void readBytes(
        const Scaleform::GFx::AS3::Value& result, Scaleform::GFx::AS3::Instances::fl_utils::ByteArray* bytes,
        unsigned long offset, unsigned long length);
    void readDouble(double& result);
    void readFloat(double& result);
    void readInt(long& result);
    void readMultiByte(Scaleform::GFx::ASString& result, unsigned long length, const Scaleform::GFx::ASString& charSet);
    void readShort(long& result);
    void readUTF(Scaleform::GFx::ASString& result);
    void readUTFBytes(Scaleform::GFx::ASString& result, unsigned long length);
    void readUnsignedByte(unsigned long& result);
    void readUnsignedInt(unsigned long& result);
    void readUnsignedShort(unsigned long& result);
    void remoteAddressGet(Scaleform::GFx::ASString& result);
    void timeoutGet(unsigned long& result);
    void timeoutSet(const Scaleform::GFx::AS3::Value& result, unsigned long value);
    void writeBoolean(const Scaleform::GFx::AS3::Value& result, bool value);
    void writeByte(const Scaleform::GFx::AS3::Value& result, long value);
    void writeBytes(
        const Scaleform::GFx::AS3::Value& result, Scaleform::GFx::AS3::Instances::fl_utils::ByteArray* bytes,
        unsigned long offset, unsigned long length);
    void writeDouble(const Scaleform::GFx::AS3::Value& result, double value);
    void writeFloat(const Scaleform::GFx::AS3::Value& result, double value);
    void writeInt(const Scaleform::GFx::AS3::Value& result, long value);
    void writeMultiByte(
        const Scaleform::GFx::AS3::Value& result, const Scaleform::GFx::ASString& value,
        const Scaleform::GFx::ASString& charSet);
    void writeShort(const Scaleform::GFx::AS3::Value& result, long value);
    void writeUTF(const Scaleform::GFx::AS3::Value& result, const Scaleform::GFx::ASString& value);
    void writeUTFBytes(const Scaleform::GFx::AS3::Value& result, const Scaleform::GFx::ASString& value);
    void writeUnsignedInt(const Scaleform::GFx::AS3::Value& result, unsigned long value);
};
}
}
}
}
}
