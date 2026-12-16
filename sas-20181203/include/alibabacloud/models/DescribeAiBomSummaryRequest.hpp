// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEAIBOMSUMMARYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEAIBOMSUMMARYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeAiBomSummaryRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeAiBomSummaryRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizType, bizType_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(Extend, extend_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeAiBomSummaryRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizType, bizType_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(Extend, extend_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
    };
    DescribeAiBomSummaryRequest() = default ;
    DescribeAiBomSummaryRequest(const DescribeAiBomSummaryRequest &) = default ;
    DescribeAiBomSummaryRequest(DescribeAiBomSummaryRequest &&) = default ;
    DescribeAiBomSummaryRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeAiBomSummaryRequest() = default ;
    DescribeAiBomSummaryRequest& operator=(const DescribeAiBomSummaryRequest &) = default ;
    DescribeAiBomSummaryRequest& operator=(DescribeAiBomSummaryRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizType_ == nullptr
        && this->endTime_ == nullptr && this->extend_ == nullptr && this->lang_ == nullptr && this->startTime_ == nullptr; };
    // bizType Field Functions 
    bool hasBizType() const { return this->bizType_ != nullptr;};
    void deleteBizType() { this->bizType_ = nullptr;};
    inline string getBizType() const { DARABONBA_PTR_GET_DEFAULT(bizType_, "") };
    inline DescribeAiBomSummaryRequest& setBizType(string bizType) { DARABONBA_PTR_SET_VALUE(bizType_, bizType) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline DescribeAiBomSummaryRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // extend Field Functions 
    bool hasExtend() const { return this->extend_ != nullptr;};
    void deleteExtend() { this->extend_ = nullptr;};
    inline string getExtend() const { DARABONBA_PTR_GET_DEFAULT(extend_, "") };
    inline DescribeAiBomSummaryRequest& setExtend(string extend) { DARABONBA_PTR_SET_VALUE(extend_, extend) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline DescribeAiBomSummaryRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
    inline DescribeAiBomSummaryRequest& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


  protected:
    // The business type. Valid values:
    // - **ai_bom**: AI-BOM.
    // - **ai_bom_risk**: AI asset risk trend.
    // - **secret_key**: Secret key asset.
    // - **exposure**: Exposed asset. The match is case-insensitive. Invalid values are processed as **ai_bom**.
    // 
    // This parameter is required.
    shared_ptr<string> bizType_ {};
    // The end time of the query. The value is a UNIX timestamp in milliseconds. This parameter is required when BizType is set to **ai_bom_risk**. The time range between StartTime and this parameter must not exceed 20 data points per day, and you can query data for up to the last 8 days.
    shared_ptr<int64_t> endTime_ {};
    // The extended parameter. This parameter is required when BizType is set to **secret_key**.
    shared_ptr<string> extend_ {};
    // The language of the request and response. Default value: **zh**. Valid values:
    // - **zh**: Chinese.
    // - **en**: English.
    shared_ptr<string> lang_ {};
    // The start time of the query. The value is a UNIX timestamp in milliseconds. This parameter is required when BizType is set to **ai_bom_risk**.
    shared_ptr<int64_t> startTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
