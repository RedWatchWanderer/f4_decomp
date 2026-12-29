// Scaleform::GFx::AS3::Instances::fl::Date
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
namespace Instances {
namespace fl {
class Date
{
public:
    void AS3getDate(double& result);
    void AS3getDay(double& result);
    void AS3getFullYear(double& result);
    void AS3getHours(double& result);
    void AS3getMilliseconds(double& result);
    void AS3getMinutes(double& result);
    void AS3getMonth(double& result);
    void AS3getSeconds(double& result);
    void AS3getTimezoneOffset(double& result);
    void AS3getUTCDay(double& result);
    void AS3getUTCHours(double& result);
    void AS3getUTCMinutes(double& result);
    void AS3getUTCSeconds(double& result);
    void AS3toDateString(Scaleform::GFx::ASString& result);
    void AS3toLocaleDateString(Scaleform::GFx::ASString& result);
    void AS3toLocaleString(Scaleform::GFx::ASString& result);
    void AS3toLocaleTimeString(Scaleform::GFx::ASString& result);
    void AS3toString(Scaleform::GFx::ASString& result);
    void AS3toTimeString(Scaleform::GFx::ASString& result);
    static double TimeWithinDay(double time);
    static int WeekDay(double time);
    void dateGet(double& result);
    void dayGet(double& result);
    void dayUTCGet(double& result);
    void fullYearGet(double& result);
    void hoursGet(double& result);
    void hoursUTCGet(double& result);
    void millisecondsGet(double& result);
    void minutesGet(double& result);
    void minutesUTCGet(double& result);
    void monthGet(double& result);
    void secondsGet(double& result);
    void secondsUTCGet(double& result);
    void timezoneOffsetGet(double& result);
};
}
}
}
}
}
