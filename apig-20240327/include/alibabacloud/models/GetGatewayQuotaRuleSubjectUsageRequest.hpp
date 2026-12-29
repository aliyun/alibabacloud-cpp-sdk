// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETGATEWAYQUOTARULESUBJECTUSAGEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETGATEWAYQUOTARULESUBJECTUSAGEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class GetGatewayQuotaRuleSubjectUsageRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetGatewayQuotaRuleSubjectUsageRequest& obj) { 
      DARABONBA_PTR_TO_JSON(endTime, endTime_);
      DARABONBA_PTR_TO_JSON(filterFailedRequests, filterFailedRequests_);
      DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(startTime, startTime_);
    };
    friend void from_json(const Darabonba::Json& j, GetGatewayQuotaRuleSubjectUsageRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(endTime, endTime_);
      DARABONBA_PTR_FROM_JSON(filterFailedRequests, filterFailedRequests_);
      DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(startTime, startTime_);
    };
    GetGatewayQuotaRuleSubjectUsageRequest() = default ;
    GetGatewayQuotaRuleSubjectUsageRequest(const GetGatewayQuotaRuleSubjectUsageRequest &) = default ;
    GetGatewayQuotaRuleSubjectUsageRequest(GetGatewayQuotaRuleSubjectUsageRequest &&) = default ;
    GetGatewayQuotaRuleSubjectUsageRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetGatewayQuotaRuleSubjectUsageRequest() = default ;
    GetGatewayQuotaRuleSubjectUsageRequest& operator=(const GetGatewayQuotaRuleSubjectUsageRequest &) = default ;
    GetGatewayQuotaRuleSubjectUsageRequest& operator=(GetGatewayQuotaRuleSubjectUsageRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->endTime_ == nullptr
        && this->filterFailedRequests_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->startTime_ == nullptr; };
    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline GetGatewayQuotaRuleSubjectUsageRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // filterFailedRequests Field Functions 
    bool hasFilterFailedRequests() const { return this->filterFailedRequests_ != nullptr;};
    void deleteFilterFailedRequests() { this->filterFailedRequests_ = nullptr;};
    inline bool getFilterFailedRequests() const { DARABONBA_PTR_GET_DEFAULT(filterFailedRequests_, false) };
    inline GetGatewayQuotaRuleSubjectUsageRequest& setFilterFailedRequests(bool filterFailedRequests) { DARABONBA_PTR_SET_VALUE(filterFailedRequests_, filterFailedRequests) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline GetGatewayQuotaRuleSubjectUsageRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline GetGatewayQuotaRuleSubjectUsageRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
    inline GetGatewayQuotaRuleSubjectUsageRequest& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


  protected:
    // The end time for querying detailed consumption records. The value is a UNIX timestamp in seconds. If only this parameter is specified, the system automatically calculates the start time based on the rule cycle.
    shared_ptr<int64_t> endTime_ {};
    // Specifies whether to filter out zero values.
    shared_ptr<bool> filterFailedRequests_ {};
    // The page number of the detailed consumption (request) records for the corresponding consumption subject within the cycle.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page for the detailed consumption (request) records of the corresponding consumption subject within the cycle. Maximum value: 10.
    shared_ptr<int32_t> pageSize_ {};
    // The start time for querying detailed consumption records. The value is a UNIX timestamp in seconds. If only this parameter is specified, the system automatically calculates the end time based on the rule cycle.
    shared_ptr<int64_t> startTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
