// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TIMETRIGGER_HPP_
#define ALIBABACLOUD_MODELS_TIMETRIGGER_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Emr20210320
{
namespace Models
{
  class TimeTrigger : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TimeTrigger& obj) { 
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(LaunchExpirationTime, launchExpirationTime_);
      DARABONBA_PTR_TO_JSON(LaunchTime, launchTime_);
      DARABONBA_PTR_TO_JSON(RecurrenceType, recurrenceType_);
      DARABONBA_PTR_TO_JSON(RecurrenceValue, recurrenceValue_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
    };
    friend void from_json(const Darabonba::Json& j, TimeTrigger& obj) { 
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(LaunchExpirationTime, launchExpirationTime_);
      DARABONBA_PTR_FROM_JSON(LaunchTime, launchTime_);
      DARABONBA_PTR_FROM_JSON(RecurrenceType, recurrenceType_);
      DARABONBA_PTR_FROM_JSON(RecurrenceValue, recurrenceValue_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
    };
    TimeTrigger() = default ;
    TimeTrigger(const TimeTrigger &) = default ;
    TimeTrigger(TimeTrigger &&) = default ;
    TimeTrigger(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TimeTrigger() = default ;
    TimeTrigger& operator=(const TimeTrigger &) = default ;
    TimeTrigger& operator=(TimeTrigger &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->endTime_ == nullptr
        && this->launchExpirationTime_ == nullptr && this->launchTime_ == nullptr && this->recurrenceType_ == nullptr && this->recurrenceValue_ == nullptr && this->startTime_ == nullptr; };
    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline TimeTrigger& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // launchExpirationTime Field Functions 
    bool hasLaunchExpirationTime() const { return this->launchExpirationTime_ != nullptr;};
    void deleteLaunchExpirationTime() { this->launchExpirationTime_ = nullptr;};
    inline int32_t getLaunchExpirationTime() const { DARABONBA_PTR_GET_DEFAULT(launchExpirationTime_, 0) };
    inline TimeTrigger& setLaunchExpirationTime(int32_t launchExpirationTime) { DARABONBA_PTR_SET_VALUE(launchExpirationTime_, launchExpirationTime) };


    // launchTime Field Functions 
    bool hasLaunchTime() const { return this->launchTime_ != nullptr;};
    void deleteLaunchTime() { this->launchTime_ = nullptr;};
    inline string getLaunchTime() const { DARABONBA_PTR_GET_DEFAULT(launchTime_, "") };
    inline TimeTrigger& setLaunchTime(string launchTime) { DARABONBA_PTR_SET_VALUE(launchTime_, launchTime) };


    // recurrenceType Field Functions 
    bool hasRecurrenceType() const { return this->recurrenceType_ != nullptr;};
    void deleteRecurrenceType() { this->recurrenceType_ = nullptr;};
    inline string getRecurrenceType() const { DARABONBA_PTR_GET_DEFAULT(recurrenceType_, "") };
    inline TimeTrigger& setRecurrenceType(string recurrenceType) { DARABONBA_PTR_SET_VALUE(recurrenceType_, recurrenceType) };


    // recurrenceValue Field Functions 
    bool hasRecurrenceValue() const { return this->recurrenceValue_ != nullptr;};
    void deleteRecurrenceValue() { this->recurrenceValue_ = nullptr;};
    inline string getRecurrenceValue() const { DARABONBA_PTR_GET_DEFAULT(recurrenceValue_, "") };
    inline TimeTrigger& setRecurrenceValue(string recurrenceValue) { DARABONBA_PTR_SET_VALUE(recurrenceValue_, recurrenceValue) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
    inline TimeTrigger& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


  protected:
    // The end timestamp. Unit: milliseconds.
    shared_ptr<int64_t> endTime_ {};
    // The period of time during which the system retries after a scheduled task fails to be triggered. Unit: seconds. Valid values: 0 to 3600.
    shared_ptr<int32_t> launchExpirationTime_ {};
    // The time when the scaling rule is executed. This parameter is required. The value is a string in the HH:MM format.
    // 
    // This parameter is required.
    shared_ptr<string> launchTime_ {};
    // The execution type of the time-based rule. Valid values:
    // - DAILY: repeats daily.
    // - WEEKLY: repeats weekly.
    // - MONTHLY: repeats monthly.
    shared_ptr<string> recurrenceType_ {};
    // The recurrence value of the scheduled task. The specific value depends on the RecurrenceType setting.
    // - If RecurrenceType is set to DAILY, you can specify only one value. Valid values: 1 to 31.
    // - If RecurrenceType is set to WEEKLY, you can specify multiple values separated by commas (,). MON, TUE, WED, THU, FRI, SAT, and SUN represent Monday through Sunday. For example, MON,FRI,SUN represents Monday, Friday, and Sunday.
    // - If RecurrenceType is set to MONTHLY, the format is A-B or A,B. Valid values of A and B: 1 to 31. If you use the A-B format, B must be greater than A.
    shared_ptr<string> recurrenceValue_ {};
    // The start timestamp. This parameter is required. Unit: milliseconds.
    shared_ptr<int64_t> startTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Emr20210320
#endif
