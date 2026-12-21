// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESASAPPLICATIONSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESASAPPLICATIONSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace SasRasp20240727
{
namespace Models
{
  class DescribeSasApplicationsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSasApplicationsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ApplicationName, applicationName_);
      DARABONBA_PTR_TO_JSON(ExcludeHasIpTask, excludeHasIpTask_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ProtectionMode, protectionMode_);
      DARABONBA_PTR_TO_JSON(ProtectionSwitch, protectionSwitch_);
      DARABONBA_PTR_TO_JSON(RaspType, raspType_);
      DARABONBA_PTR_TO_JSON(SortField, sortField_);
      DARABONBA_PTR_TO_JSON(SortOrder, sortOrder_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSasApplicationsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ApplicationName, applicationName_);
      DARABONBA_PTR_FROM_JSON(ExcludeHasIpTask, excludeHasIpTask_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ProtectionMode, protectionMode_);
      DARABONBA_PTR_FROM_JSON(ProtectionSwitch, protectionSwitch_);
      DARABONBA_PTR_FROM_JSON(RaspType, raspType_);
      DARABONBA_PTR_FROM_JSON(SortField, sortField_);
      DARABONBA_PTR_FROM_JSON(SortOrder, sortOrder_);
    };
    DescribeSasApplicationsRequest() = default ;
    DescribeSasApplicationsRequest(const DescribeSasApplicationsRequest &) = default ;
    DescribeSasApplicationsRequest(DescribeSasApplicationsRequest &&) = default ;
    DescribeSasApplicationsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSasApplicationsRequest() = default ;
    DescribeSasApplicationsRequest& operator=(const DescribeSasApplicationsRequest &) = default ;
    DescribeSasApplicationsRequest& operator=(DescribeSasApplicationsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->applicationName_ == nullptr
        && this->excludeHasIpTask_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr
        && this->protectionMode_ == nullptr && this->protectionSwitch_ == nullptr && this->raspType_ == nullptr && this->sortField_ == nullptr && this->sortOrder_ == nullptr; };
    // applicationName Field Functions 
    bool hasApplicationName() const { return this->applicationName_ != nullptr;};
    void deleteApplicationName() { this->applicationName_ = nullptr;};
    inline string getApplicationName() const { DARABONBA_PTR_GET_DEFAULT(applicationName_, "") };
    inline DescribeSasApplicationsRequest& setApplicationName(string applicationName) { DARABONBA_PTR_SET_VALUE(applicationName_, applicationName) };


    // excludeHasIpTask Field Functions 
    bool hasExcludeHasIpTask() const { return this->excludeHasIpTask_ != nullptr;};
    void deleteExcludeHasIpTask() { this->excludeHasIpTask_ = nullptr;};
    inline bool getExcludeHasIpTask() const { DARABONBA_PTR_GET_DEFAULT(excludeHasIpTask_, false) };
    inline DescribeSasApplicationsRequest& setExcludeHasIpTask(bool excludeHasIpTask) { DARABONBA_PTR_SET_VALUE(excludeHasIpTask_, excludeHasIpTask) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline DescribeSasApplicationsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline DescribeSasApplicationsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int64_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0L) };
    inline DescribeSasApplicationsRequest& setPageNumber(int64_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
    inline DescribeSasApplicationsRequest& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // protectionMode Field Functions 
    bool hasProtectionMode() const { return this->protectionMode_ != nullptr;};
    void deleteProtectionMode() { this->protectionMode_ = nullptr;};
    inline string getProtectionMode() const { DARABONBA_PTR_GET_DEFAULT(protectionMode_, "") };
    inline DescribeSasApplicationsRequest& setProtectionMode(string protectionMode) { DARABONBA_PTR_SET_VALUE(protectionMode_, protectionMode) };


    // protectionSwitch Field Functions 
    bool hasProtectionSwitch() const { return this->protectionSwitch_ != nullptr;};
    void deleteProtectionSwitch() { this->protectionSwitch_ = nullptr;};
    inline bool getProtectionSwitch() const { DARABONBA_PTR_GET_DEFAULT(protectionSwitch_, false) };
    inline DescribeSasApplicationsRequest& setProtectionSwitch(bool protectionSwitch) { DARABONBA_PTR_SET_VALUE(protectionSwitch_, protectionSwitch) };


    // raspType Field Functions 
    bool hasRaspType() const { return this->raspType_ != nullptr;};
    void deleteRaspType() { this->raspType_ = nullptr;};
    inline string getRaspType() const { DARABONBA_PTR_GET_DEFAULT(raspType_, "") };
    inline DescribeSasApplicationsRequest& setRaspType(string raspType) { DARABONBA_PTR_SET_VALUE(raspType_, raspType) };


    // sortField Field Functions 
    bool hasSortField() const { return this->sortField_ != nullptr;};
    void deleteSortField() { this->sortField_ = nullptr;};
    inline string getSortField() const { DARABONBA_PTR_GET_DEFAULT(sortField_, "") };
    inline DescribeSasApplicationsRequest& setSortField(string sortField) { DARABONBA_PTR_SET_VALUE(sortField_, sortField) };


    // sortOrder Field Functions 
    bool hasSortOrder() const { return this->sortOrder_ != nullptr;};
    void deleteSortOrder() { this->sortOrder_ = nullptr;};
    inline string getSortOrder() const { DARABONBA_PTR_GET_DEFAULT(sortOrder_, "") };
    inline DescribeSasApplicationsRequest& setSortOrder(string sortOrder) { DARABONBA_PTR_SET_VALUE(sortOrder_, sortOrder) };


  protected:
    // The name of the application group.
    shared_ptr<string> applicationName_ {};
    // Specifies whether to exclude application groups that have IP tasks. When determining whether an IP task exists, the access mode and rule enabling status are not distinguished. Valid values:
    // - true: Exclude.
    // - false: Do not exclude.
    shared_ptr<bool> excludeHasIpTask_ {};
    // A compatibility parameter. Specifying this parameter does not affect pagination or the number of returned entries. Pagination is controlled by PageNumber and PageSize.
    shared_ptr<int32_t> maxResults_ {};
    // A compatibility parameter. This parameter does not take effect.
    shared_ptr<string> nextToken_ {};
    // The page number. Pages start from 1. Default value: 1.
    // 
    // This parameter is required.
    shared_ptr<int64_t> pageNumber_ {};
    // The number of application groups to return on each page. Valid values: 1 to 100. Default value: 10.
    // 
    // This parameter is required.
    shared_ptr<int64_t> pageSize_ {};
    // The protection pattern. Valid values:
    // - monitor: Monitoring.
    // - block: Blocking.
    shared_ptr<string> protectionMode_ {};
    // The protection status. Valid values:
    // - true: Enabled.
    // - false: Disabled.
    shared_ptr<bool> protectionSwitch_ {};
    // The application language.
    shared_ptr<string> raspType_ {};
    // The sort field. Valid values:
    // - authorizedProcess: The number of authorized processes.
    // - accessedProcess: The number of accessed processes.
    // - attackCount: The attack statistics.
    // 
    // The number of processes is counted based on active instances. The attack statistics indicate the number of alerts in the last 30 days. If this parameter is not specified, the application groups are sorted in descending order of creation time, with the most recently created application groups displayed first. If a sort field is specified, a maximum of 10,000 matched application groups are sorted and paginated.
    shared_ptr<string> sortField_ {};
    // The sort order. Valid values:
    // - asc: Ascending order.
    // - desc: Descending order.
    // 
    // Default value: desc.
    shared_ptr<string> sortOrder_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace SasRasp20240727
#endif
