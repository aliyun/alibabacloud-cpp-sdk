// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCHECKCONFIGSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTCHECKCONFIGSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ListCheckConfigsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListCheckConfigsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(CheckConfigs, checkConfigs_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListCheckConfigsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(CheckConfigs, checkConfigs_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListCheckConfigsResponseBody() = default ;
    ListCheckConfigsResponseBody(const ListCheckConfigsResponseBody &) = default ;
    ListCheckConfigsResponseBody(ListCheckConfigsResponseBody &&) = default ;
    ListCheckConfigsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListCheckConfigsResponseBody() = default ;
    ListCheckConfigsResponseBody& operator=(const ListCheckConfigsResponseBody &) = default ;
    ListCheckConfigsResponseBody& operator=(ListCheckConfigsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class CheckConfigs : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const CheckConfigs& obj) { 
        DARABONBA_PTR_TO_JSON(CheckItemCount, checkItemCount_);
        DARABONBA_PTR_TO_JSON(CloudProductCount, cloudProductCount_);
        DARABONBA_PTR_TO_JSON(ConfigId, configId_);
        DARABONBA_PTR_TO_JSON(DaysOfMonth, daysOfMonth_);
        DARABONBA_PTR_TO_JSON(DaysOfWeek, daysOfWeek_);
        DARABONBA_PTR_TO_JSON(EnableAutoCheck, enableAutoCheck_);
        DARABONBA_PTR_TO_JSON(EndTime, endTime_);
        DARABONBA_PTR_TO_JSON(EndTimeSeconds, endTimeSeconds_);
        DARABONBA_PTR_TO_JSON(Frequency, frequency_);
        DARABONBA_PTR_TO_JSON(GmtCreateTime, gmtCreateTime_);
        DARABONBA_PTR_TO_JSON(GmtModifiedTime, gmtModifiedTime_);
        DARABONBA_PTR_TO_JSON(IsDefault, isDefault_);
        DARABONBA_PTR_TO_JSON(StartTime, startTime_);
        DARABONBA_PTR_TO_JSON(StartTimeSeconds, startTimeSeconds_);
        DARABONBA_PTR_TO_JSON(StrategyName, strategyName_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, CheckConfigs& obj) { 
        DARABONBA_PTR_FROM_JSON(CheckItemCount, checkItemCount_);
        DARABONBA_PTR_FROM_JSON(CloudProductCount, cloudProductCount_);
        DARABONBA_PTR_FROM_JSON(ConfigId, configId_);
        DARABONBA_PTR_FROM_JSON(DaysOfMonth, daysOfMonth_);
        DARABONBA_PTR_FROM_JSON(DaysOfWeek, daysOfWeek_);
        DARABONBA_PTR_FROM_JSON(EnableAutoCheck, enableAutoCheck_);
        DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
        DARABONBA_PTR_FROM_JSON(EndTimeSeconds, endTimeSeconds_);
        DARABONBA_PTR_FROM_JSON(Frequency, frequency_);
        DARABONBA_PTR_FROM_JSON(GmtCreateTime, gmtCreateTime_);
        DARABONBA_PTR_FROM_JSON(GmtModifiedTime, gmtModifiedTime_);
        DARABONBA_PTR_FROM_JSON(IsDefault, isDefault_);
        DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
        DARABONBA_PTR_FROM_JSON(StartTimeSeconds, startTimeSeconds_);
        DARABONBA_PTR_FROM_JSON(StrategyName, strategyName_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
      };
      CheckConfigs() = default ;
      CheckConfigs(const CheckConfigs &) = default ;
      CheckConfigs(CheckConfigs &&) = default ;
      CheckConfigs(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~CheckConfigs() = default ;
      CheckConfigs& operator=(const CheckConfigs &) = default ;
      CheckConfigs& operator=(CheckConfigs &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->checkItemCount_ == nullptr
        && this->cloudProductCount_ == nullptr && this->configId_ == nullptr && this->daysOfMonth_ == nullptr && this->daysOfWeek_ == nullptr && this->enableAutoCheck_ == nullptr
        && this->endTime_ == nullptr && this->endTimeSeconds_ == nullptr && this->frequency_ == nullptr && this->gmtCreateTime_ == nullptr && this->gmtModifiedTime_ == nullptr
        && this->isDefault_ == nullptr && this->startTime_ == nullptr && this->startTimeSeconds_ == nullptr && this->strategyName_ == nullptr && this->type_ == nullptr; };
      // checkItemCount Field Functions 
      bool hasCheckItemCount() const { return this->checkItemCount_ != nullptr;};
      void deleteCheckItemCount() { this->checkItemCount_ = nullptr;};
      inline int64_t getCheckItemCount() const { DARABONBA_PTR_GET_DEFAULT(checkItemCount_, 0L) };
      inline CheckConfigs& setCheckItemCount(int64_t checkItemCount) { DARABONBA_PTR_SET_VALUE(checkItemCount_, checkItemCount) };


      // cloudProductCount Field Functions 
      bool hasCloudProductCount() const { return this->cloudProductCount_ != nullptr;};
      void deleteCloudProductCount() { this->cloudProductCount_ = nullptr;};
      inline int64_t getCloudProductCount() const { DARABONBA_PTR_GET_DEFAULT(cloudProductCount_, 0L) };
      inline CheckConfigs& setCloudProductCount(int64_t cloudProductCount) { DARABONBA_PTR_SET_VALUE(cloudProductCount_, cloudProductCount) };


      // configId Field Functions 
      bool hasConfigId() const { return this->configId_ != nullptr;};
      void deleteConfigId() { this->configId_ = nullptr;};
      inline string getConfigId() const { DARABONBA_PTR_GET_DEFAULT(configId_, "") };
      inline CheckConfigs& setConfigId(string configId) { DARABONBA_PTR_SET_VALUE(configId_, configId) };


      // daysOfMonth Field Functions 
      bool hasDaysOfMonth() const { return this->daysOfMonth_ != nullptr;};
      void deleteDaysOfMonth() { this->daysOfMonth_ = nullptr;};
      inline const vector<int32_t> & getDaysOfMonth() const { DARABONBA_PTR_GET_CONST(daysOfMonth_, vector<int32_t>) };
      inline vector<int32_t> getDaysOfMonth() { DARABONBA_PTR_GET(daysOfMonth_, vector<int32_t>) };
      inline CheckConfigs& setDaysOfMonth(const vector<int32_t> & daysOfMonth) { DARABONBA_PTR_SET_VALUE(daysOfMonth_, daysOfMonth) };
      inline CheckConfigs& setDaysOfMonth(vector<int32_t> && daysOfMonth) { DARABONBA_PTR_SET_RVALUE(daysOfMonth_, daysOfMonth) };


      // daysOfWeek Field Functions 
      bool hasDaysOfWeek() const { return this->daysOfWeek_ != nullptr;};
      void deleteDaysOfWeek() { this->daysOfWeek_ = nullptr;};
      inline const vector<int32_t> & getDaysOfWeek() const { DARABONBA_PTR_GET_CONST(daysOfWeek_, vector<int32_t>) };
      inline vector<int32_t> getDaysOfWeek() { DARABONBA_PTR_GET(daysOfWeek_, vector<int32_t>) };
      inline CheckConfigs& setDaysOfWeek(const vector<int32_t> & daysOfWeek) { DARABONBA_PTR_SET_VALUE(daysOfWeek_, daysOfWeek) };
      inline CheckConfigs& setDaysOfWeek(vector<int32_t> && daysOfWeek) { DARABONBA_PTR_SET_RVALUE(daysOfWeek_, daysOfWeek) };


      // enableAutoCheck Field Functions 
      bool hasEnableAutoCheck() const { return this->enableAutoCheck_ != nullptr;};
      void deleteEnableAutoCheck() { this->enableAutoCheck_ = nullptr;};
      inline bool getEnableAutoCheck() const { DARABONBA_PTR_GET_DEFAULT(enableAutoCheck_, false) };
      inline CheckConfigs& setEnableAutoCheck(bool enableAutoCheck) { DARABONBA_PTR_SET_VALUE(enableAutoCheck_, enableAutoCheck) };


      // endTime Field Functions 
      bool hasEndTime() const { return this->endTime_ != nullptr;};
      void deleteEndTime() { this->endTime_ = nullptr;};
      inline int32_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0) };
      inline CheckConfigs& setEndTime(int32_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


      // endTimeSeconds Field Functions 
      bool hasEndTimeSeconds() const { return this->endTimeSeconds_ != nullptr;};
      void deleteEndTimeSeconds() { this->endTimeSeconds_ = nullptr;};
      inline int32_t getEndTimeSeconds() const { DARABONBA_PTR_GET_DEFAULT(endTimeSeconds_, 0) };
      inline CheckConfigs& setEndTimeSeconds(int32_t endTimeSeconds) { DARABONBA_PTR_SET_VALUE(endTimeSeconds_, endTimeSeconds) };


      // frequency Field Functions 
      bool hasFrequency() const { return this->frequency_ != nullptr;};
      void deleteFrequency() { this->frequency_ = nullptr;};
      inline string getFrequency() const { DARABONBA_PTR_GET_DEFAULT(frequency_, "") };
      inline CheckConfigs& setFrequency(string frequency) { DARABONBA_PTR_SET_VALUE(frequency_, frequency) };


      // gmtCreateTime Field Functions 
      bool hasGmtCreateTime() const { return this->gmtCreateTime_ != nullptr;};
      void deleteGmtCreateTime() { this->gmtCreateTime_ = nullptr;};
      inline string getGmtCreateTime() const { DARABONBA_PTR_GET_DEFAULT(gmtCreateTime_, "") };
      inline CheckConfigs& setGmtCreateTime(string gmtCreateTime) { DARABONBA_PTR_SET_VALUE(gmtCreateTime_, gmtCreateTime) };


      // gmtModifiedTime Field Functions 
      bool hasGmtModifiedTime() const { return this->gmtModifiedTime_ != nullptr;};
      void deleteGmtModifiedTime() { this->gmtModifiedTime_ = nullptr;};
      inline string getGmtModifiedTime() const { DARABONBA_PTR_GET_DEFAULT(gmtModifiedTime_, "") };
      inline CheckConfigs& setGmtModifiedTime(string gmtModifiedTime) { DARABONBA_PTR_SET_VALUE(gmtModifiedTime_, gmtModifiedTime) };


      // isDefault Field Functions 
      bool hasIsDefault() const { return this->isDefault_ != nullptr;};
      void deleteIsDefault() { this->isDefault_ = nullptr;};
      inline bool getIsDefault() const { DARABONBA_PTR_GET_DEFAULT(isDefault_, false) };
      inline CheckConfigs& setIsDefault(bool isDefault) { DARABONBA_PTR_SET_VALUE(isDefault_, isDefault) };


      // startTime Field Functions 
      bool hasStartTime() const { return this->startTime_ != nullptr;};
      void deleteStartTime() { this->startTime_ = nullptr;};
      inline int32_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0) };
      inline CheckConfigs& setStartTime(int32_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


      // startTimeSeconds Field Functions 
      bool hasStartTimeSeconds() const { return this->startTimeSeconds_ != nullptr;};
      void deleteStartTimeSeconds() { this->startTimeSeconds_ = nullptr;};
      inline int32_t getStartTimeSeconds() const { DARABONBA_PTR_GET_DEFAULT(startTimeSeconds_, 0) };
      inline CheckConfigs& setStartTimeSeconds(int32_t startTimeSeconds) { DARABONBA_PTR_SET_VALUE(startTimeSeconds_, startTimeSeconds) };


      // strategyName Field Functions 
      bool hasStrategyName() const { return this->strategyName_ != nullptr;};
      void deleteStrategyName() { this->strategyName_ = nullptr;};
      inline string getStrategyName() const { DARABONBA_PTR_GET_DEFAULT(strategyName_, "") };
      inline CheckConfigs& setStrategyName(string strategyName) { DARABONBA_PTR_SET_VALUE(strategyName_, strategyName) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline CheckConfigs& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The number of check items.
      shared_ptr<int64_t> checkItemCount_ {};
      // The number of associated cloud services.
      shared_ptr<int64_t> cloudProductCount_ {};
      // The policy ID.
      shared_ptr<string> configId_ {};
      // The specific days of the month for monthly reminders. Valid values: 1 to 31.
      shared_ptr<vector<int32_t>> daysOfMonth_ {};
      // The check cycle. You can specify multiple days, separated by commas. Valid values:
      // 
      // - **1**: Monday.
      // - **2**: Tuesday.
      // - **3**: Wednesday.
      // - **4**: Thursday.
      // - **5**: Friday.
      // - **6**: Saturday.
      // - **7**: Sunday.
      shared_ptr<vector<int32_t>> daysOfWeek_ {};
      // Specifies whether to enable automatic periodic checks. Valid values:
      // 
      // - **true**: Enabled.
      // - **false**: Disabled.
      shared_ptr<bool> enableAutoCheck_ {};
      // The end time of the check. The value is the hour of the day (on the hour, 0 to 24). Valid values:
      // 
      // - **6**: The check ends between 00:00 and 06:00.
      // - **12**: The check ends between 06:00 and 12:00.
      // - **18**: The check ends between 12:00 and 18:00.
      // - **24**: The check ends between 18:00 and 24:00.
      shared_ptr<int32_t> endTime_ {};
      // The end time of policy execution. Unit: seconds.
      shared_ptr<int32_t> endTimeSeconds_ {};
      // The frequency type. Valid values:
      // - DAILY: Daily.
      // - WEEKLY: Weekly.
      // - MONTHLY: Monthly.
      // - 6HOURLY: Every 6 hours.
      shared_ptr<string> frequency_ {};
      // The creation time. Unit: milliseconds.
      // 
      // Use the UTC time format: yyyy-MM-ddTHH:mmZ
      shared_ptr<string> gmtCreateTime_ {};
      // The modification time. Unit: milliseconds.
      // 
      // Use the UTC time format: yyyy-MM-ddTHH:mmZ
      shared_ptr<string> gmtModifiedTime_ {};
      // Specifies whether the policy is the default policy.
      shared_ptr<bool> isDefault_ {};
      // The start time of the check. The value is the hour of the day (on the hour, 0 to 23). Valid values:
      // 
      // - **0**: The check starts between 00:00 and 06:00.
      // - **6**: The check starts between 06:00 and 12:00.
      // - **12**: The check starts between 12:00 and 18:00.
      // - **18**: The check starts between 18:00 and 24:00.
      shared_ptr<int32_t> startTime_ {};
      // The start time of policy execution. Unit: seconds.
      shared_ptr<int32_t> startTimeSeconds_ {};
      // The policy name.
      shared_ptr<string> strategyName_ {};
      // Do not specify this parameter.
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->checkConfigs_ == nullptr
        && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // checkConfigs Field Functions 
    bool hasCheckConfigs() const { return this->checkConfigs_ != nullptr;};
    void deleteCheckConfigs() { this->checkConfigs_ = nullptr;};
    inline const vector<ListCheckConfigsResponseBody::CheckConfigs> & getCheckConfigs() const { DARABONBA_PTR_GET_CONST(checkConfigs_, vector<ListCheckConfigsResponseBody::CheckConfigs>) };
    inline vector<ListCheckConfigsResponseBody::CheckConfigs> getCheckConfigs() { DARABONBA_PTR_GET(checkConfigs_, vector<ListCheckConfigsResponseBody::CheckConfigs>) };
    inline ListCheckConfigsResponseBody& setCheckConfigs(const vector<ListCheckConfigsResponseBody::CheckConfigs> & checkConfigs) { DARABONBA_PTR_SET_VALUE(checkConfigs_, checkConfigs) };
    inline ListCheckConfigsResponseBody& setCheckConfigs(vector<ListCheckConfigsResponseBody::CheckConfigs> && checkConfigs) { DARABONBA_PTR_SET_RVALUE(checkConfigs_, checkConfigs) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListCheckConfigsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline ListCheckConfigsResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The collection of check policies.
    shared_ptr<vector<ListCheckConfigsResponseBody::CheckConfigs>> checkConfigs_ {};
    // The ID of the request. It is a unique identifier generated by Alibaba Cloud for the request and can be used to troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // The total number of entries.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
