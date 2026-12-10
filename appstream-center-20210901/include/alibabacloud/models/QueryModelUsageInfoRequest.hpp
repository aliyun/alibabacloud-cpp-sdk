// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYMODELUSAGEINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYMODELUSAGEINFOREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AppstreamCenter20210901
{
namespace Models
{
  class QueryModelUsageInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryModelUsageInfoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizType, bizType_);
      DARABONBA_PTR_TO_JSON(EndDate, endDate_);
      DARABONBA_PTR_TO_JSON(ModelType, modelType_);
      DARABONBA_PTR_TO_JSON(StartDate, startDate_);
      DARABONBA_PTR_TO_JSON(StatDateType, statDateType_);
    };
    friend void from_json(const Darabonba::Json& j, QueryModelUsageInfoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizType, bizType_);
      DARABONBA_PTR_FROM_JSON(EndDate, endDate_);
      DARABONBA_PTR_FROM_JSON(ModelType, modelType_);
      DARABONBA_PTR_FROM_JSON(StartDate, startDate_);
      DARABONBA_PTR_FROM_JSON(StatDateType, statDateType_);
    };
    QueryModelUsageInfoRequest() = default ;
    QueryModelUsageInfoRequest(const QueryModelUsageInfoRequest &) = default ;
    QueryModelUsageInfoRequest(QueryModelUsageInfoRequest &&) = default ;
    QueryModelUsageInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryModelUsageInfoRequest() = default ;
    QueryModelUsageInfoRequest& operator=(const QueryModelUsageInfoRequest &) = default ;
    QueryModelUsageInfoRequest& operator=(QueryModelUsageInfoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizType_ == nullptr
        && this->endDate_ == nullptr && this->modelType_ == nullptr && this->startDate_ == nullptr && this->statDateType_ == nullptr; };
    // bizType Field Functions 
    bool hasBizType() const { return this->bizType_ != nullptr;};
    void deleteBizType() { this->bizType_ = nullptr;};
    inline int32_t getBizType() const { DARABONBA_PTR_GET_DEFAULT(bizType_, 0) };
    inline QueryModelUsageInfoRequest& setBizType(int32_t bizType) { DARABONBA_PTR_SET_VALUE(bizType_, bizType) };


    // endDate Field Functions 
    bool hasEndDate() const { return this->endDate_ != nullptr;};
    void deleteEndDate() { this->endDate_ = nullptr;};
    inline string getEndDate() const { DARABONBA_PTR_GET_DEFAULT(endDate_, "") };
    inline QueryModelUsageInfoRequest& setEndDate(string endDate) { DARABONBA_PTR_SET_VALUE(endDate_, endDate) };


    // modelType Field Functions 
    bool hasModelType() const { return this->modelType_ != nullptr;};
    void deleteModelType() { this->modelType_ = nullptr;};
    inline string getModelType() const { DARABONBA_PTR_GET_DEFAULT(modelType_, "") };
    inline QueryModelUsageInfoRequest& setModelType(string modelType) { DARABONBA_PTR_SET_VALUE(modelType_, modelType) };


    // startDate Field Functions 
    bool hasStartDate() const { return this->startDate_ != nullptr;};
    void deleteStartDate() { this->startDate_ = nullptr;};
    inline string getStartDate() const { DARABONBA_PTR_GET_DEFAULT(startDate_, "") };
    inline QueryModelUsageInfoRequest& setStartDate(string startDate) { DARABONBA_PTR_SET_VALUE(startDate_, startDate) };


    // statDateType Field Functions 
    bool hasStatDateType() const { return this->statDateType_ != nullptr;};
    void deleteStatDateType() { this->statDateType_ = nullptr;};
    inline string getStatDateType() const { DARABONBA_PTR_GET_DEFAULT(statDateType_, "") };
    inline QueryModelUsageInfoRequest& setStatDateType(string statDateType) { DARABONBA_PTR_SET_VALUE(statDateType_, statDateType) };


  protected:
    // The business type. This parameter is required and has no default value. The mapping between business types and valid values is as follows:
    // 
    // - 1: Enterprise Edition.
    // - 10: Personal Edition.
    // - 20: Commercial Edition.
    // - 70: Agentic Computer.
    // 
    // **The API directly queries the model usage of the current account based on the specified BizType and does not automatically convert or replace the business type.** To query the usage of the Agentic Computer business, you must explicitly set BizType to 70. The usage of different business types is calculated separately.
    // 
    // This parameter is required.
    shared_ptr<int32_t> bizType_ {};
    // The end date of the custom query. The format is yyyy-MM-dd. The date is interpreted as a calendar day in the Asia/Shanghai (UTC+8) time zone and includes the current day. The value is a date string and does not include hours, minutes, seconds, or a time zone suffix.
    // 
    // **This parameter can be specified only when StatDateType is set to 1d, and it must be specified or omitted together with StartDate.** The end date cannot be earlier than the start date. The total number of days, including the start and end dates, cannot exceed 90. If you do not use a custom date, omit these two parameters directly. Do not pass empty strings or blank spaces.
    shared_ptr<string> endDate_ {};
    // The model type filter. If this parameter is not specified or an empty string is passed, no filtering by type is performed. The value is case-insensitive:
    // 
    // - LLM: Large language model.
    // - IMAGE: Image model.
    // - VIDEO: Video model.
    // - AUDIO: Audio model.
    // - EMBEDDING: Embedding model.
    // 
    // Non-empty values do not support leading or trailing spaces. Any non-empty value other than the preceding values causes parameter validation to fail.
    shared_ptr<string> modelType_ {};
    // The start date of the custom query. The format is yyyy-MM-dd. The date is interpreted as a calendar day in the Asia/Shanghai (UTC+8) time zone and includes the current day. The value is a date string and does not include hours, minutes, seconds, or a time zone suffix.
    // 
    // **This parameter can be specified only when StatDateType is set to 1d, and it must be specified or omitted together with EndDate.** The start date cannot be later than the end date. The total number of days, including the start and end dates, must be between 1 and 90. If both parameters are omitted, the cumulative usage for today is queried. If you do not use a custom date, omit these two parameters directly. Do not pass empty strings or blank spaces.
    shared_ptr<string> startDate_ {};
    // The statistical window. This parameter is required, has no default value, is case-sensitive, and does not support leading or trailing spaces. Time boundaries are calculated based on **Asia/Shanghai (UTC+8)**.
    // 
    // - 24h: The last 24 hours up to the most recent available statistical cutoff time. The cutoff time corresponds to the current hour or the previous hour.
    // - 1d: If the start and end dates are not specified, the cumulative usage for today is queried. If both StartDate and EndDate are specified, the usage for the specified calendar day range is queried.
    // - 1w: The last 7 days up to the day of the request. If the statistical results for the current day are unavailable, the results from the previous day are not used.
    // - 30d: The last 30 days up to the day of the request. If the statistical results for the current day are unavailable, the results from the previous day are not used.
    // - 1y: The statistical results for the last 365 days. If the results for the current year are unavailable, the statistical results for the previous year may be returned, and the actual coverage may be earlier than the day of the request. This API does not return the statistical cutoff time for this result, so you cannot use it to confirm whether the data has been updated to the current day.
    // 
    // **Only 1d supports custom date ranges**. Do not specify start and end dates for other windows.
    // 
    // This parameter is required.
    shared_ptr<string> statDateType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AppstreamCenter20210901
#endif
