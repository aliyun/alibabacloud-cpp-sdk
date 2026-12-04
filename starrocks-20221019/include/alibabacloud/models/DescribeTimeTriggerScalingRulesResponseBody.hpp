// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBETIMETRIGGERSCALINGRULESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBETIMETRIGGERSCALINGRULESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Starrocks20221019
{
namespace Models
{
  class DescribeTimeTriggerScalingRulesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeTimeTriggerScalingRulesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(ErrCode, errCode_);
      DARABONBA_PTR_TO_JSON(ErrMessage, errMessage_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(previewWindows, previewWindows_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeTimeTriggerScalingRulesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(ErrCode, errCode_);
      DARABONBA_PTR_FROM_JSON(ErrMessage, errMessage_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(previewWindows, previewWindows_);
    };
    DescribeTimeTriggerScalingRulesResponseBody() = default ;
    DescribeTimeTriggerScalingRulesResponseBody(const DescribeTimeTriggerScalingRulesResponseBody &) = default ;
    DescribeTimeTriggerScalingRulesResponseBody(DescribeTimeTriggerScalingRulesResponseBody &&) = default ;
    DescribeTimeTriggerScalingRulesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeTimeTriggerScalingRulesResponseBody() = default ;
    DescribeTimeTriggerScalingRulesResponseBody& operator=(const DescribeTimeTriggerScalingRulesResponseBody &) = default ;
    DescribeTimeTriggerScalingRulesResponseBody& operator=(DescribeTimeTriggerScalingRulesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class PreviewWindows : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PreviewWindows& obj) { 
        DARABONBA_PTR_TO_JSON(end, end_);
        DARABONBA_PTR_TO_JSON(start, start_);
      };
      friend void from_json(const Darabonba::Json& j, PreviewWindows& obj) { 
        DARABONBA_PTR_FROM_JSON(end, end_);
        DARABONBA_PTR_FROM_JSON(start, start_);
      };
      PreviewWindows() = default ;
      PreviewWindows(const PreviewWindows &) = default ;
      PreviewWindows(PreviewWindows &&) = default ;
      PreviewWindows(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PreviewWindows() = default ;
      PreviewWindows& operator=(const PreviewWindows &) = default ;
      PreviewWindows& operator=(PreviewWindows &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->end_ == nullptr
        && this->start_ == nullptr; };
      // end Field Functions 
      bool hasEnd() const { return this->end_ != nullptr;};
      void deleteEnd() { this->end_ = nullptr;};
      inline string getEnd() const { DARABONBA_PTR_GET_DEFAULT(end_, "") };
      inline PreviewWindows& setEnd(string end) { DARABONBA_PTR_SET_VALUE(end_, end) };


      // start Field Functions 
      bool hasStart() const { return this->start_ != nullptr;};
      void deleteStart() { this->start_ = nullptr;};
      inline string getStart() const { DARABONBA_PTR_GET_DEFAULT(start_, "") };
      inline PreviewWindows& setStart(string start) { DARABONBA_PTR_SET_VALUE(start_, start) };


    protected:
      // The end time of the preview window in UTC.
      shared_ptr<string> end_ {};
      // The start time of the preview window in UTC.
      shared_ptr<string> start_ {};
    };

    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(NodeNumber, nodeNumber_);
        DARABONBA_PTR_TO_JSON(ScalingInRule, scalingInRule_);
        DARABONBA_PTR_TO_JSON(ScalingOutRule, scalingOutRule_);
        DARABONBA_PTR_TO_JSON(ScalingRuleId, scalingRuleId_);
        DARABONBA_PTR_TO_JSON(ScalingRuleName, scalingRuleName_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(currentWindowEnd, currentWindowEnd_);
        DARABONBA_PTR_TO_JSON(currentWindowStart, currentWindowStart_);
        DARABONBA_PTR_TO_JSON(nextWindowEnd, nextWindowEnd_);
        DARABONBA_PTR_TO_JSON(nextWindowStart, nextWindowStart_);
        DARABONBA_PTR_TO_JSON(schedule, schedule_);
        DARABONBA_PTR_TO_JSON(schemaVersion, schemaVersion_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(NodeNumber, nodeNumber_);
        DARABONBA_PTR_FROM_JSON(ScalingInRule, scalingInRule_);
        DARABONBA_PTR_FROM_JSON(ScalingOutRule, scalingOutRule_);
        DARABONBA_PTR_FROM_JSON(ScalingRuleId, scalingRuleId_);
        DARABONBA_PTR_FROM_JSON(ScalingRuleName, scalingRuleName_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(currentWindowEnd, currentWindowEnd_);
        DARABONBA_PTR_FROM_JSON(currentWindowStart, currentWindowStart_);
        DARABONBA_PTR_FROM_JSON(nextWindowEnd, nextWindowEnd_);
        DARABONBA_PTR_FROM_JSON(nextWindowStart, nextWindowStart_);
        DARABONBA_PTR_FROM_JSON(schedule, schedule_);
        DARABONBA_PTR_FROM_JSON(schemaVersion, schemaVersion_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Schedule : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Schedule& obj) { 
          DARABONBA_PTR_TO_JSON(duration, duration_);
          DARABONBA_PTR_TO_JSON(frequency, frequency_);
          DARABONBA_PTR_TO_JSON(start, start_);
          DARABONBA_PTR_TO_JSON(timeZone, timeZone_);
        };
        friend void from_json(const Darabonba::Json& j, Schedule& obj) { 
          DARABONBA_PTR_FROM_JSON(duration, duration_);
          DARABONBA_PTR_FROM_JSON(frequency, frequency_);
          DARABONBA_PTR_FROM_JSON(start, start_);
          DARABONBA_PTR_FROM_JSON(timeZone, timeZone_);
        };
        Schedule() = default ;
        Schedule(const Schedule &) = default ;
        Schedule(Schedule &&) = default ;
        Schedule(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Schedule() = default ;
        Schedule& operator=(const Schedule &) = default ;
        Schedule& operator=(Schedule &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Start : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Start& obj) { 
            DARABONBA_PTR_TO_JSON(date, date_);
            DARABONBA_PTR_TO_JSON(dayOfMonth, dayOfMonth_);
            DARABONBA_PTR_TO_JSON(daysOfMonth, daysOfMonth_);
            DARABONBA_PTR_TO_JSON(fromMonthEnd, fromMonthEnd_);
            DARABONBA_PTR_TO_JSON(fromMonthEnds, fromMonthEnds_);
            DARABONBA_PTR_TO_JSON(offset, offset_);
            DARABONBA_PTR_TO_JSON(time, time_);
            DARABONBA_PTR_TO_JSON(weekday, weekday_);
            DARABONBA_PTR_TO_JSON(weekdays, weekdays_);
          };
          friend void from_json(const Darabonba::Json& j, Start& obj) { 
            DARABONBA_PTR_FROM_JSON(date, date_);
            DARABONBA_PTR_FROM_JSON(dayOfMonth, dayOfMonth_);
            DARABONBA_PTR_FROM_JSON(daysOfMonth, daysOfMonth_);
            DARABONBA_PTR_FROM_JSON(fromMonthEnd, fromMonthEnd_);
            DARABONBA_PTR_FROM_JSON(fromMonthEnds, fromMonthEnds_);
            DARABONBA_PTR_FROM_JSON(offset, offset_);
            DARABONBA_PTR_FROM_JSON(time, time_);
            DARABONBA_PTR_FROM_JSON(weekday, weekday_);
            DARABONBA_PTR_FROM_JSON(weekdays, weekdays_);
          };
          Start() = default ;
          Start(const Start &) = default ;
          Start(Start &&) = default ;
          Start(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Start() = default ;
          Start& operator=(const Start &) = default ;
          Start& operator=(Start &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->date_ == nullptr
        && this->dayOfMonth_ == nullptr && this->daysOfMonth_ == nullptr && this->fromMonthEnd_ == nullptr && this->fromMonthEnds_ == nullptr && this->offset_ == nullptr
        && this->time_ == nullptr && this->weekday_ == nullptr && this->weekdays_ == nullptr; };
          // date Field Functions 
          bool hasDate() const { return this->date_ != nullptr;};
          void deleteDate() { this->date_ = nullptr;};
          inline string getDate() const { DARABONBA_PTR_GET_DEFAULT(date_, "") };
          inline Start& setDate(string date) { DARABONBA_PTR_SET_VALUE(date_, date) };


          // dayOfMonth Field Functions 
          bool hasDayOfMonth() const { return this->dayOfMonth_ != nullptr;};
          void deleteDayOfMonth() { this->dayOfMonth_ = nullptr;};
          inline int32_t getDayOfMonth() const { DARABONBA_PTR_GET_DEFAULT(dayOfMonth_, 0) };
          inline Start& setDayOfMonth(int32_t dayOfMonth) { DARABONBA_PTR_SET_VALUE(dayOfMonth_, dayOfMonth) };


          // daysOfMonth Field Functions 
          bool hasDaysOfMonth() const { return this->daysOfMonth_ != nullptr;};
          void deleteDaysOfMonth() { this->daysOfMonth_ = nullptr;};
          inline const vector<int32_t> & getDaysOfMonth() const { DARABONBA_PTR_GET_CONST(daysOfMonth_, vector<int32_t>) };
          inline vector<int32_t> getDaysOfMonth() { DARABONBA_PTR_GET(daysOfMonth_, vector<int32_t>) };
          inline Start& setDaysOfMonth(const vector<int32_t> & daysOfMonth) { DARABONBA_PTR_SET_VALUE(daysOfMonth_, daysOfMonth) };
          inline Start& setDaysOfMonth(vector<int32_t> && daysOfMonth) { DARABONBA_PTR_SET_RVALUE(daysOfMonth_, daysOfMonth) };


          // fromMonthEnd Field Functions 
          bool hasFromMonthEnd() const { return this->fromMonthEnd_ != nullptr;};
          void deleteFromMonthEnd() { this->fromMonthEnd_ = nullptr;};
          inline int32_t getFromMonthEnd() const { DARABONBA_PTR_GET_DEFAULT(fromMonthEnd_, 0) };
          inline Start& setFromMonthEnd(int32_t fromMonthEnd) { DARABONBA_PTR_SET_VALUE(fromMonthEnd_, fromMonthEnd) };


          // fromMonthEnds Field Functions 
          bool hasFromMonthEnds() const { return this->fromMonthEnds_ != nullptr;};
          void deleteFromMonthEnds() { this->fromMonthEnds_ = nullptr;};
          inline const vector<int32_t> & getFromMonthEnds() const { DARABONBA_PTR_GET_CONST(fromMonthEnds_, vector<int32_t>) };
          inline vector<int32_t> getFromMonthEnds() { DARABONBA_PTR_GET(fromMonthEnds_, vector<int32_t>) };
          inline Start& setFromMonthEnds(const vector<int32_t> & fromMonthEnds) { DARABONBA_PTR_SET_VALUE(fromMonthEnds_, fromMonthEnds) };
          inline Start& setFromMonthEnds(vector<int32_t> && fromMonthEnds) { DARABONBA_PTR_SET_RVALUE(fromMonthEnds_, fromMonthEnds) };


          // offset Field Functions 
          bool hasOffset() const { return this->offset_ != nullptr;};
          void deleteOffset() { this->offset_ = nullptr;};
          inline string getOffset() const { DARABONBA_PTR_GET_DEFAULT(offset_, "") };
          inline Start& setOffset(string offset) { DARABONBA_PTR_SET_VALUE(offset_, offset) };


          // time Field Functions 
          bool hasTime() const { return this->time_ != nullptr;};
          void deleteTime() { this->time_ = nullptr;};
          inline string getTime() const { DARABONBA_PTR_GET_DEFAULT(time_, "") };
          inline Start& setTime(string time) { DARABONBA_PTR_SET_VALUE(time_, time) };


          // weekday Field Functions 
          bool hasWeekday() const { return this->weekday_ != nullptr;};
          void deleteWeekday() { this->weekday_ = nullptr;};
          inline int32_t getWeekday() const { DARABONBA_PTR_GET_DEFAULT(weekday_, 0) };
          inline Start& setWeekday(int32_t weekday) { DARABONBA_PTR_SET_VALUE(weekday_, weekday) };


          // weekdays Field Functions 
          bool hasWeekdays() const { return this->weekdays_ != nullptr;};
          void deleteWeekdays() { this->weekdays_ = nullptr;};
          inline const vector<int32_t> & getWeekdays() const { DARABONBA_PTR_GET_CONST(weekdays_, vector<int32_t>) };
          inline vector<int32_t> getWeekdays() { DARABONBA_PTR_GET(weekdays_, vector<int32_t>) };
          inline Start& setWeekdays(const vector<int32_t> & weekdays) { DARABONBA_PTR_SET_VALUE(weekdays_, weekdays) };
          inline Start& setWeekdays(vector<int32_t> && weekdays) { DARABONBA_PTR_SET_RVALUE(weekdays_, weekdays) };


        protected:
          // The local date for one-time execution.
          shared_ptr<string> date_ {};
          // The day of the month for monthly execution.
          shared_ptr<int32_t> dayOfMonth_ {};
          // The list of days of the month for monthly execution.
          shared_ptr<vector<int32_t>> daysOfMonth_ {};
          // The day counted backwards from the end of the month, where 1 indicates the last day.
          shared_ptr<int32_t> fromMonthEnd_ {};
          // The list of days counted backwards from the end of the month.
          shared_ptr<vector<int32_t>> fromMonthEnds_ {};
          // The UTC offset corresponding to the local time.
          shared_ptr<string> offset_ {};
          // The local start time in the HH:mm format.
          shared_ptr<string> time_ {};
          // The day of the week for weekly execution, where 1 indicates Monday.
          shared_ptr<int32_t> weekday_ {};
          // The list of days of the week for weekly execution.
          shared_ptr<vector<int32_t>> weekdays_ {};
        };

        class Duration : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Duration& obj) { 
            DARABONBA_PTR_TO_JSON(unit, unit_);
            DARABONBA_PTR_TO_JSON(value, value_);
          };
          friend void from_json(const Darabonba::Json& j, Duration& obj) { 
            DARABONBA_PTR_FROM_JSON(unit, unit_);
            DARABONBA_PTR_FROM_JSON(value, value_);
          };
          Duration() = default ;
          Duration(const Duration &) = default ;
          Duration(Duration &&) = default ;
          Duration(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Duration() = default ;
          Duration& operator=(const Duration &) = default ;
          Duration& operator=(Duration &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->unit_ == nullptr
        && this->value_ == nullptr; };
          // unit Field Functions 
          bool hasUnit() const { return this->unit_ != nullptr;};
          void deleteUnit() { this->unit_ = nullptr;};
          inline string getUnit() const { DARABONBA_PTR_GET_DEFAULT(unit_, "") };
          inline Duration& setUnit(string unit) { DARABONBA_PTR_SET_VALUE(unit_, unit) };


          // value Field Functions 
          bool hasValue() const { return this->value_ != nullptr;};
          void deleteValue() { this->value_ = nullptr;};
          inline int64_t getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, 0L) };
          inline Duration& setValue(int64_t value) { DARABONBA_PTR_SET_VALUE(value_, value) };


        protected:
          // The unit of the duration.
          shared_ptr<string> unit_ {};
          // The value of the duration.
          shared_ptr<int64_t> value_ {};
        };

        virtual bool empty() const override { return this->duration_ == nullptr
        && this->frequency_ == nullptr && this->start_ == nullptr && this->timeZone_ == nullptr; };
        // duration Field Functions 
        bool hasDuration() const { return this->duration_ != nullptr;};
        void deleteDuration() { this->duration_ = nullptr;};
        inline const Schedule::Duration & getDuration() const { DARABONBA_PTR_GET_CONST(duration_, Schedule::Duration) };
        inline Schedule::Duration getDuration() { DARABONBA_PTR_GET(duration_, Schedule::Duration) };
        inline Schedule& setDuration(const Schedule::Duration & duration) { DARABONBA_PTR_SET_VALUE(duration_, duration) };
        inline Schedule& setDuration(Schedule::Duration && duration) { DARABONBA_PTR_SET_RVALUE(duration_, duration) };


        // frequency Field Functions 
        bool hasFrequency() const { return this->frequency_ != nullptr;};
        void deleteFrequency() { this->frequency_ = nullptr;};
        inline string getFrequency() const { DARABONBA_PTR_GET_DEFAULT(frequency_, "") };
        inline Schedule& setFrequency(string frequency) { DARABONBA_PTR_SET_VALUE(frequency_, frequency) };


        // start Field Functions 
        bool hasStart() const { return this->start_ != nullptr;};
        void deleteStart() { this->start_ = nullptr;};
        inline const Schedule::Start & getStart() const { DARABONBA_PTR_GET_CONST(start_, Schedule::Start) };
        inline Schedule::Start getStart() { DARABONBA_PTR_GET(start_, Schedule::Start) };
        inline Schedule& setStart(const Schedule::Start & start) { DARABONBA_PTR_SET_VALUE(start_, start) };
        inline Schedule& setStart(Schedule::Start && start) { DARABONBA_PTR_SET_RVALUE(start_, start) };


        // timeZone Field Functions 
        bool hasTimeZone() const { return this->timeZone_ != nullptr;};
        void deleteTimeZone() { this->timeZone_ = nullptr;};
        inline string getTimeZone() const { DARABONBA_PTR_GET_DEFAULT(timeZone_, "") };
        inline Schedule& setTimeZone(string timeZone) { DARABONBA_PTR_SET_VALUE(timeZone_, timeZone) };


      protected:
        // The duration of the scale-out window.
        shared_ptr<Schedule::Duration> duration_ {};
        // The execution frequency of the scheduled rule.
        shared_ptr<string> frequency_ {};
        // The start condition of the schedule.
        shared_ptr<Schedule::Start> start_ {};
        // The IANA time zone used for scheduling.
        shared_ptr<string> timeZone_ {};
      };

      class ScalingOutRule : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ScalingOutRule& obj) { 
          DARABONBA_PTR_TO_JSON(Day, day_);
          DARABONBA_PTR_TO_JSON(Hour, hour_);
          DARABONBA_PTR_TO_JSON(Minute, minute_);
          DARABONBA_PTR_TO_JSON(Month, month_);
          DARABONBA_PTR_TO_JSON(RecurrenceInterval, recurrenceInterval_);
          DARABONBA_PTR_TO_JSON(RecurrenceType, recurrenceType_);
          DARABONBA_PTR_TO_JSON(RecurrenceValues, recurrenceValues_);
          DARABONBA_PTR_TO_JSON(Second, second_);
          DARABONBA_PTR_TO_JSON(Year, year_);
        };
        friend void from_json(const Darabonba::Json& j, ScalingOutRule& obj) { 
          DARABONBA_PTR_FROM_JSON(Day, day_);
          DARABONBA_PTR_FROM_JSON(Hour, hour_);
          DARABONBA_PTR_FROM_JSON(Minute, minute_);
          DARABONBA_PTR_FROM_JSON(Month, month_);
          DARABONBA_PTR_FROM_JSON(RecurrenceInterval, recurrenceInterval_);
          DARABONBA_PTR_FROM_JSON(RecurrenceType, recurrenceType_);
          DARABONBA_PTR_FROM_JSON(RecurrenceValues, recurrenceValues_);
          DARABONBA_PTR_FROM_JSON(Second, second_);
          DARABONBA_PTR_FROM_JSON(Year, year_);
        };
        ScalingOutRule() = default ;
        ScalingOutRule(const ScalingOutRule &) = default ;
        ScalingOutRule(ScalingOutRule &&) = default ;
        ScalingOutRule(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ScalingOutRule() = default ;
        ScalingOutRule& operator=(const ScalingOutRule &) = default ;
        ScalingOutRule& operator=(ScalingOutRule &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->day_ == nullptr
        && this->hour_ == nullptr && this->minute_ == nullptr && this->month_ == nullptr && this->recurrenceInterval_ == nullptr && this->recurrenceType_ == nullptr
        && this->recurrenceValues_ == nullptr && this->second_ == nullptr && this->year_ == nullptr; };
        // day Field Functions 
        bool hasDay() const { return this->day_ != nullptr;};
        void deleteDay() { this->day_ = nullptr;};
        inline int32_t getDay() const { DARABONBA_PTR_GET_DEFAULT(day_, 0) };
        inline ScalingOutRule& setDay(int32_t day) { DARABONBA_PTR_SET_VALUE(day_, day) };


        // hour Field Functions 
        bool hasHour() const { return this->hour_ != nullptr;};
        void deleteHour() { this->hour_ = nullptr;};
        inline int32_t getHour() const { DARABONBA_PTR_GET_DEFAULT(hour_, 0) };
        inline ScalingOutRule& setHour(int32_t hour) { DARABONBA_PTR_SET_VALUE(hour_, hour) };


        // minute Field Functions 
        bool hasMinute() const { return this->minute_ != nullptr;};
        void deleteMinute() { this->minute_ = nullptr;};
        inline int32_t getMinute() const { DARABONBA_PTR_GET_DEFAULT(minute_, 0) };
        inline ScalingOutRule& setMinute(int32_t minute) { DARABONBA_PTR_SET_VALUE(minute_, minute) };


        // month Field Functions 
        bool hasMonth() const { return this->month_ != nullptr;};
        void deleteMonth() { this->month_ = nullptr;};
        inline int32_t getMonth() const { DARABONBA_PTR_GET_DEFAULT(month_, 0) };
        inline ScalingOutRule& setMonth(int32_t month) { DARABONBA_PTR_SET_VALUE(month_, month) };


        // recurrenceInterval Field Functions 
        bool hasRecurrenceInterval() const { return this->recurrenceInterval_ != nullptr;};
        void deleteRecurrenceInterval() { this->recurrenceInterval_ = nullptr;};
        inline int32_t getRecurrenceInterval() const { DARABONBA_PTR_GET_DEFAULT(recurrenceInterval_, 0) };
        inline ScalingOutRule& setRecurrenceInterval(int32_t recurrenceInterval) { DARABONBA_PTR_SET_VALUE(recurrenceInterval_, recurrenceInterval) };


        // recurrenceType Field Functions 
        bool hasRecurrenceType() const { return this->recurrenceType_ != nullptr;};
        void deleteRecurrenceType() { this->recurrenceType_ = nullptr;};
        inline string getRecurrenceType() const { DARABONBA_PTR_GET_DEFAULT(recurrenceType_, "") };
        inline ScalingOutRule& setRecurrenceType(string recurrenceType) { DARABONBA_PTR_SET_VALUE(recurrenceType_, recurrenceType) };


        // recurrenceValues Field Functions 
        bool hasRecurrenceValues() const { return this->recurrenceValues_ != nullptr;};
        void deleteRecurrenceValues() { this->recurrenceValues_ = nullptr;};
        inline const vector<string> & getRecurrenceValues() const { DARABONBA_PTR_GET_CONST(recurrenceValues_, vector<string>) };
        inline vector<string> getRecurrenceValues() { DARABONBA_PTR_GET(recurrenceValues_, vector<string>) };
        inline ScalingOutRule& setRecurrenceValues(const vector<string> & recurrenceValues) { DARABONBA_PTR_SET_VALUE(recurrenceValues_, recurrenceValues) };
        inline ScalingOutRule& setRecurrenceValues(vector<string> && recurrenceValues) { DARABONBA_PTR_SET_RVALUE(recurrenceValues_, recurrenceValues) };


        // second Field Functions 
        bool hasSecond() const { return this->second_ != nullptr;};
        void deleteSecond() { this->second_ = nullptr;};
        inline int32_t getSecond() const { DARABONBA_PTR_GET_DEFAULT(second_, 0) };
        inline ScalingOutRule& setSecond(int32_t second) { DARABONBA_PTR_SET_VALUE(second_, second) };


        // year Field Functions 
        bool hasYear() const { return this->year_ != nullptr;};
        void deleteYear() { this->year_ = nullptr;};
        inline int32_t getYear() const { DARABONBA_PTR_GET_DEFAULT(year_, 0) };
        inline ScalingOutRule& setYear(int32_t year) { DARABONBA_PTR_SET_VALUE(year_, year) };


      protected:
        // The day of the execution time.
        shared_ptr<int32_t> day_ {};
        // The hour of the execution time.
        shared_ptr<int32_t> hour_ {};
        // The minute of the execution time.
        shared_ptr<int32_t> minute_ {};
        // The month of the execution time.
        shared_ptr<int32_t> month_ {};
        // The trigger interval. The semantics vary based on the RecurrenceType:
        // - DAILY: the execution interval in days
        // - WEEKLY: the execution interval in weeks
        // - MONTHLY: the execution interval in months
        shared_ptr<int32_t> recurrenceInterval_ {};
        // The trigger method. Valid values:
        // - ONCE: one-time
        // - DAILY: daily
        // - WEEKLY: weekly
        // - MONTHLY: monthly
        shared_ptr<string> recurrenceType_ {};
        // The trigger values. The semantics vary based on the RecurrenceType:
        // - WEEKLY: the days of the week on which the rule is executed
        // - MONTHLY: the days of the month on which the rule is executed
        shared_ptr<vector<string>> recurrenceValues_ {};
        // The second of the execution time.
        shared_ptr<int32_t> second_ {};
        // The year of the execution time.
        shared_ptr<int32_t> year_ {};
      };

      class ScalingInRule : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ScalingInRule& obj) { 
          DARABONBA_PTR_TO_JSON(Day, day_);
          DARABONBA_PTR_TO_JSON(Hour, hour_);
          DARABONBA_PTR_TO_JSON(Minute, minute_);
          DARABONBA_PTR_TO_JSON(Month, month_);
          DARABONBA_PTR_TO_JSON(RecurrenceInterval, recurrenceInterval_);
          DARABONBA_PTR_TO_JSON(RecurrenceType, recurrenceType_);
          DARABONBA_PTR_TO_JSON(RecurrenceValues, recurrenceValues_);
          DARABONBA_PTR_TO_JSON(Second, second_);
          DARABONBA_PTR_TO_JSON(Year, year_);
        };
        friend void from_json(const Darabonba::Json& j, ScalingInRule& obj) { 
          DARABONBA_PTR_FROM_JSON(Day, day_);
          DARABONBA_PTR_FROM_JSON(Hour, hour_);
          DARABONBA_PTR_FROM_JSON(Minute, minute_);
          DARABONBA_PTR_FROM_JSON(Month, month_);
          DARABONBA_PTR_FROM_JSON(RecurrenceInterval, recurrenceInterval_);
          DARABONBA_PTR_FROM_JSON(RecurrenceType, recurrenceType_);
          DARABONBA_PTR_FROM_JSON(RecurrenceValues, recurrenceValues_);
          DARABONBA_PTR_FROM_JSON(Second, second_);
          DARABONBA_PTR_FROM_JSON(Year, year_);
        };
        ScalingInRule() = default ;
        ScalingInRule(const ScalingInRule &) = default ;
        ScalingInRule(ScalingInRule &&) = default ;
        ScalingInRule(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ScalingInRule() = default ;
        ScalingInRule& operator=(const ScalingInRule &) = default ;
        ScalingInRule& operator=(ScalingInRule &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->day_ == nullptr
        && this->hour_ == nullptr && this->minute_ == nullptr && this->month_ == nullptr && this->recurrenceInterval_ == nullptr && this->recurrenceType_ == nullptr
        && this->recurrenceValues_ == nullptr && this->second_ == nullptr && this->year_ == nullptr; };
        // day Field Functions 
        bool hasDay() const { return this->day_ != nullptr;};
        void deleteDay() { this->day_ = nullptr;};
        inline int32_t getDay() const { DARABONBA_PTR_GET_DEFAULT(day_, 0) };
        inline ScalingInRule& setDay(int32_t day) { DARABONBA_PTR_SET_VALUE(day_, day) };


        // hour Field Functions 
        bool hasHour() const { return this->hour_ != nullptr;};
        void deleteHour() { this->hour_ = nullptr;};
        inline int32_t getHour() const { DARABONBA_PTR_GET_DEFAULT(hour_, 0) };
        inline ScalingInRule& setHour(int32_t hour) { DARABONBA_PTR_SET_VALUE(hour_, hour) };


        // minute Field Functions 
        bool hasMinute() const { return this->minute_ != nullptr;};
        void deleteMinute() { this->minute_ = nullptr;};
        inline int32_t getMinute() const { DARABONBA_PTR_GET_DEFAULT(minute_, 0) };
        inline ScalingInRule& setMinute(int32_t minute) { DARABONBA_PTR_SET_VALUE(minute_, minute) };


        // month Field Functions 
        bool hasMonth() const { return this->month_ != nullptr;};
        void deleteMonth() { this->month_ = nullptr;};
        inline int32_t getMonth() const { DARABONBA_PTR_GET_DEFAULT(month_, 0) };
        inline ScalingInRule& setMonth(int32_t month) { DARABONBA_PTR_SET_VALUE(month_, month) };


        // recurrenceInterval Field Functions 
        bool hasRecurrenceInterval() const { return this->recurrenceInterval_ != nullptr;};
        void deleteRecurrenceInterval() { this->recurrenceInterval_ = nullptr;};
        inline int32_t getRecurrenceInterval() const { DARABONBA_PTR_GET_DEFAULT(recurrenceInterval_, 0) };
        inline ScalingInRule& setRecurrenceInterval(int32_t recurrenceInterval) { DARABONBA_PTR_SET_VALUE(recurrenceInterval_, recurrenceInterval) };


        // recurrenceType Field Functions 
        bool hasRecurrenceType() const { return this->recurrenceType_ != nullptr;};
        void deleteRecurrenceType() { this->recurrenceType_ = nullptr;};
        inline string getRecurrenceType() const { DARABONBA_PTR_GET_DEFAULT(recurrenceType_, "") };
        inline ScalingInRule& setRecurrenceType(string recurrenceType) { DARABONBA_PTR_SET_VALUE(recurrenceType_, recurrenceType) };


        // recurrenceValues Field Functions 
        bool hasRecurrenceValues() const { return this->recurrenceValues_ != nullptr;};
        void deleteRecurrenceValues() { this->recurrenceValues_ = nullptr;};
        inline const vector<string> & getRecurrenceValues() const { DARABONBA_PTR_GET_CONST(recurrenceValues_, vector<string>) };
        inline vector<string> getRecurrenceValues() { DARABONBA_PTR_GET(recurrenceValues_, vector<string>) };
        inline ScalingInRule& setRecurrenceValues(const vector<string> & recurrenceValues) { DARABONBA_PTR_SET_VALUE(recurrenceValues_, recurrenceValues) };
        inline ScalingInRule& setRecurrenceValues(vector<string> && recurrenceValues) { DARABONBA_PTR_SET_RVALUE(recurrenceValues_, recurrenceValues) };


        // second Field Functions 
        bool hasSecond() const { return this->second_ != nullptr;};
        void deleteSecond() { this->second_ = nullptr;};
        inline int32_t getSecond() const { DARABONBA_PTR_GET_DEFAULT(second_, 0) };
        inline ScalingInRule& setSecond(int32_t second) { DARABONBA_PTR_SET_VALUE(second_, second) };


        // year Field Functions 
        bool hasYear() const { return this->year_ != nullptr;};
        void deleteYear() { this->year_ = nullptr;};
        inline int32_t getYear() const { DARABONBA_PTR_GET_DEFAULT(year_, 0) };
        inline ScalingInRule& setYear(int32_t year) { DARABONBA_PTR_SET_VALUE(year_, year) };


      protected:
        // The day of the execution time.
        shared_ptr<int32_t> day_ {};
        // The hour of the execution time.
        shared_ptr<int32_t> hour_ {};
        // The minute of the execution time.
        shared_ptr<int32_t> minute_ {};
        // The month of the execution time.
        shared_ptr<int32_t> month_ {};
        // The trigger interval. The semantics vary based on the RecurrenceType:
        // - DAILY: the execution interval in days
        // - WEEKLY: the execution interval in weeks
        // - MONTHLY: the execution interval in months
        shared_ptr<int32_t> recurrenceInterval_ {};
        // The trigger method. Valid values:
        // - ONCE: one-time
        // - DAILY: daily
        // - WEEKLY: weekly
        // - MONTHLY: monthly
        shared_ptr<string> recurrenceType_ {};
        // The trigger values. The semantics vary based on the RecurrenceType:
        // - WEEKLY: the days of the week on which the rule is executed
        // - MONTHLY: the days of the month on which the rule is executed
        shared_ptr<vector<string>> recurrenceValues_ {};
        // The second of the execution time.
        shared_ptr<int32_t> second_ {};
        // The year of the execution time.
        shared_ptr<int32_t> year_ {};
      };

      virtual bool empty() const override { return this->nodeNumber_ == nullptr
        && this->scalingInRule_ == nullptr && this->scalingOutRule_ == nullptr && this->scalingRuleId_ == nullptr && this->scalingRuleName_ == nullptr && this->status_ == nullptr
        && this->currentWindowEnd_ == nullptr && this->currentWindowStart_ == nullptr && this->nextWindowEnd_ == nullptr && this->nextWindowStart_ == nullptr && this->schedule_ == nullptr
        && this->schemaVersion_ == nullptr; };
      // nodeNumber Field Functions 
      bool hasNodeNumber() const { return this->nodeNumber_ != nullptr;};
      void deleteNodeNumber() { this->nodeNumber_ = nullptr;};
      inline string getNodeNumber() const { DARABONBA_PTR_GET_DEFAULT(nodeNumber_, "") };
      inline Data& setNodeNumber(string nodeNumber) { DARABONBA_PTR_SET_VALUE(nodeNumber_, nodeNumber) };


      // scalingInRule Field Functions 
      bool hasScalingInRule() const { return this->scalingInRule_ != nullptr;};
      void deleteScalingInRule() { this->scalingInRule_ = nullptr;};
      inline const Data::ScalingInRule & getScalingInRule() const { DARABONBA_PTR_GET_CONST(scalingInRule_, Data::ScalingInRule) };
      inline Data::ScalingInRule getScalingInRule() { DARABONBA_PTR_GET(scalingInRule_, Data::ScalingInRule) };
      inline Data& setScalingInRule(const Data::ScalingInRule & scalingInRule) { DARABONBA_PTR_SET_VALUE(scalingInRule_, scalingInRule) };
      inline Data& setScalingInRule(Data::ScalingInRule && scalingInRule) { DARABONBA_PTR_SET_RVALUE(scalingInRule_, scalingInRule) };


      // scalingOutRule Field Functions 
      bool hasScalingOutRule() const { return this->scalingOutRule_ != nullptr;};
      void deleteScalingOutRule() { this->scalingOutRule_ = nullptr;};
      inline const Data::ScalingOutRule & getScalingOutRule() const { DARABONBA_PTR_GET_CONST(scalingOutRule_, Data::ScalingOutRule) };
      inline Data::ScalingOutRule getScalingOutRule() { DARABONBA_PTR_GET(scalingOutRule_, Data::ScalingOutRule) };
      inline Data& setScalingOutRule(const Data::ScalingOutRule & scalingOutRule) { DARABONBA_PTR_SET_VALUE(scalingOutRule_, scalingOutRule) };
      inline Data& setScalingOutRule(Data::ScalingOutRule && scalingOutRule) { DARABONBA_PTR_SET_RVALUE(scalingOutRule_, scalingOutRule) };


      // scalingRuleId Field Functions 
      bool hasScalingRuleId() const { return this->scalingRuleId_ != nullptr;};
      void deleteScalingRuleId() { this->scalingRuleId_ = nullptr;};
      inline string getScalingRuleId() const { DARABONBA_PTR_GET_DEFAULT(scalingRuleId_, "") };
      inline Data& setScalingRuleId(string scalingRuleId) { DARABONBA_PTR_SET_VALUE(scalingRuleId_, scalingRuleId) };


      // scalingRuleName Field Functions 
      bool hasScalingRuleName() const { return this->scalingRuleName_ != nullptr;};
      void deleteScalingRuleName() { this->scalingRuleName_ = nullptr;};
      inline string getScalingRuleName() const { DARABONBA_PTR_GET_DEFAULT(scalingRuleName_, "") };
      inline Data& setScalingRuleName(string scalingRuleName) { DARABONBA_PTR_SET_VALUE(scalingRuleName_, scalingRuleName) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // currentWindowEnd Field Functions 
      bool hasCurrentWindowEnd() const { return this->currentWindowEnd_ != nullptr;};
      void deleteCurrentWindowEnd() { this->currentWindowEnd_ = nullptr;};
      inline string getCurrentWindowEnd() const { DARABONBA_PTR_GET_DEFAULT(currentWindowEnd_, "") };
      inline Data& setCurrentWindowEnd(string currentWindowEnd) { DARABONBA_PTR_SET_VALUE(currentWindowEnd_, currentWindowEnd) };


      // currentWindowStart Field Functions 
      bool hasCurrentWindowStart() const { return this->currentWindowStart_ != nullptr;};
      void deleteCurrentWindowStart() { this->currentWindowStart_ = nullptr;};
      inline string getCurrentWindowStart() const { DARABONBA_PTR_GET_DEFAULT(currentWindowStart_, "") };
      inline Data& setCurrentWindowStart(string currentWindowStart) { DARABONBA_PTR_SET_VALUE(currentWindowStart_, currentWindowStart) };


      // nextWindowEnd Field Functions 
      bool hasNextWindowEnd() const { return this->nextWindowEnd_ != nullptr;};
      void deleteNextWindowEnd() { this->nextWindowEnd_ = nullptr;};
      inline string getNextWindowEnd() const { DARABONBA_PTR_GET_DEFAULT(nextWindowEnd_, "") };
      inline Data& setNextWindowEnd(string nextWindowEnd) { DARABONBA_PTR_SET_VALUE(nextWindowEnd_, nextWindowEnd) };


      // nextWindowStart Field Functions 
      bool hasNextWindowStart() const { return this->nextWindowStart_ != nullptr;};
      void deleteNextWindowStart() { this->nextWindowStart_ = nullptr;};
      inline string getNextWindowStart() const { DARABONBA_PTR_GET_DEFAULT(nextWindowStart_, "") };
      inline Data& setNextWindowStart(string nextWindowStart) { DARABONBA_PTR_SET_VALUE(nextWindowStart_, nextWindowStart) };


      // schedule Field Functions 
      bool hasSchedule() const { return this->schedule_ != nullptr;};
      void deleteSchedule() { this->schedule_ = nullptr;};
      inline const Data::Schedule & getSchedule() const { DARABONBA_PTR_GET_CONST(schedule_, Data::Schedule) };
      inline Data::Schedule getSchedule() { DARABONBA_PTR_GET(schedule_, Data::Schedule) };
      inline Data& setSchedule(const Data::Schedule & schedule) { DARABONBA_PTR_SET_VALUE(schedule_, schedule) };
      inline Data& setSchedule(Data::Schedule && schedule) { DARABONBA_PTR_SET_RVALUE(schedule_, schedule) };


      // schemaVersion Field Functions 
      bool hasSchemaVersion() const { return this->schemaVersion_ != nullptr;};
      void deleteSchemaVersion() { this->schemaVersion_ = nullptr;};
      inline int32_t getSchemaVersion() const { DARABONBA_PTR_GET_DEFAULT(schemaVersion_, 0) };
      inline Data& setSchemaVersion(int32_t schemaVersion) { DARABONBA_PTR_SET_VALUE(schemaVersion_, schemaVersion) };


    protected:
      // The number of elastic nodes.
      shared_ptr<string> nodeNumber_ {};
      // The scale-in rule.
      shared_ptr<Data::ScalingInRule> scalingInRule_ {};
      // The scale-out rule.
      shared_ptr<Data::ScalingOutRule> scalingOutRule_ {};
      // The ID of the scaling rule.
      shared_ptr<string> scalingRuleId_ {};
      // The elastic scaling policy name.
      shared_ptr<string> scalingRuleName_ {};
      // The current status of the rule. Valid values:
      // - INACTIVE: The rule is not triggered.
      // - ACTIVE: The rule is triggered.
      // - DISABLED: The rule is disabled due to an overdue payment.
      shared_ptr<string> status_ {};
      // The end time of the current scale-out window in UTC.
      shared_ptr<string> currentWindowEnd_ {};
      // The start time of the current scale-out window in UTC.
      shared_ptr<string> currentWindowStart_ {};
      // The end time of the next scale-out window in UTC.
      shared_ptr<string> nextWindowEnd_ {};
      // The start time of the next scale-out window in UTC.
      shared_ptr<string> nextWindowStart_ {};
      // The scheduling configuration of the scheduled rule.
      shared_ptr<Data::Schedule> schedule_ {};
      // The protocol version of the scheduled scaling rule.
      shared_ptr<int32_t> schemaVersion_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->data_ == nullptr && this->errCode_ == nullptr && this->errMessage_ == nullptr && this->httpStatusCode_ == nullptr && this->requestId_ == nullptr
        && this->success_ == nullptr && this->previewWindows_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline string getAccessDeniedDetail() const { DARABONBA_PTR_GET_DEFAULT(accessDeniedDetail_, "") };
    inline DescribeTimeTriggerScalingRulesResponseBody& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<DescribeTimeTriggerScalingRulesResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<DescribeTimeTriggerScalingRulesResponseBody::Data>) };
    inline vector<DescribeTimeTriggerScalingRulesResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<DescribeTimeTriggerScalingRulesResponseBody::Data>) };
    inline DescribeTimeTriggerScalingRulesResponseBody& setData(const vector<DescribeTimeTriggerScalingRulesResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline DescribeTimeTriggerScalingRulesResponseBody& setData(vector<DescribeTimeTriggerScalingRulesResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errCode Field Functions 
    bool hasErrCode() const { return this->errCode_ != nullptr;};
    void deleteErrCode() { this->errCode_ = nullptr;};
    inline string getErrCode() const { DARABONBA_PTR_GET_DEFAULT(errCode_, "") };
    inline DescribeTimeTriggerScalingRulesResponseBody& setErrCode(string errCode) { DARABONBA_PTR_SET_VALUE(errCode_, errCode) };


    // errMessage Field Functions 
    bool hasErrMessage() const { return this->errMessage_ != nullptr;};
    void deleteErrMessage() { this->errMessage_ = nullptr;};
    inline string getErrMessage() const { DARABONBA_PTR_GET_DEFAULT(errMessage_, "") };
    inline DescribeTimeTriggerScalingRulesResponseBody& setErrMessage(string errMessage) { DARABONBA_PTR_SET_VALUE(errMessage_, errMessage) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline DescribeTimeTriggerScalingRulesResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeTimeTriggerScalingRulesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeTimeTriggerScalingRulesResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // previewWindows Field Functions 
    bool hasPreviewWindows() const { return this->previewWindows_ != nullptr;};
    void deletePreviewWindows() { this->previewWindows_ = nullptr;};
    inline const vector<DescribeTimeTriggerScalingRulesResponseBody::PreviewWindows> & getPreviewWindows() const { DARABONBA_PTR_GET_CONST(previewWindows_, vector<DescribeTimeTriggerScalingRulesResponseBody::PreviewWindows>) };
    inline vector<DescribeTimeTriggerScalingRulesResponseBody::PreviewWindows> getPreviewWindows() { DARABONBA_PTR_GET(previewWindows_, vector<DescribeTimeTriggerScalingRulesResponseBody::PreviewWindows>) };
    inline DescribeTimeTriggerScalingRulesResponseBody& setPreviewWindows(const vector<DescribeTimeTriggerScalingRulesResponseBody::PreviewWindows> & previewWindows) { DARABONBA_PTR_SET_VALUE(previewWindows_, previewWindows) };
    inline DescribeTimeTriggerScalingRulesResponseBody& setPreviewWindows(vector<DescribeTimeTriggerScalingRulesResponseBody::PreviewWindows> && previewWindows) { DARABONBA_PTR_SET_RVALUE(previewWindows_, previewWindows) };


  protected:
    // The details of the permission check failure.
    shared_ptr<string> accessDeniedDetail_ {};
    // The returned data.
    shared_ptr<vector<DescribeTimeTriggerScalingRulesResponseBody::Data>> data_ {};
    // The error code.
    shared_ptr<string> errCode_ {};
    // The error message.
    shared_ptr<string> errMessage_ {};
    // The HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
    // The list of preview windows returned in chronological order.
    shared_ptr<vector<DescribeTimeTriggerScalingRulesResponseBody::PreviewWindows>> previewWindows_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Starrocks20221019
#endif
