// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEIDCPROBESCANRESULTLISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEIDCPROBESCANRESULTLISTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeIdcProbeScanResultListRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeIdcProbeScanResultListRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Criteria, criteria_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(FoundEndTime, foundEndTime_);
      DARABONBA_PTR_TO_JSON(FoundStartTime, foundStartTime_);
      DARABONBA_PTR_TO_JSON(LogicalExp, logicalExp_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeIdcProbeScanResultListRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Criteria, criteria_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(FoundEndTime, foundEndTime_);
      DARABONBA_PTR_FROM_JSON(FoundStartTime, foundStartTime_);
      DARABONBA_PTR_FROM_JSON(LogicalExp, logicalExp_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    DescribeIdcProbeScanResultListRequest() = default ;
    DescribeIdcProbeScanResultListRequest(const DescribeIdcProbeScanResultListRequest &) = default ;
    DescribeIdcProbeScanResultListRequest(DescribeIdcProbeScanResultListRequest &&) = default ;
    DescribeIdcProbeScanResultListRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeIdcProbeScanResultListRequest() = default ;
    DescribeIdcProbeScanResultListRequest& operator=(const DescribeIdcProbeScanResultListRequest &) = default ;
    DescribeIdcProbeScanResultListRequest& operator=(DescribeIdcProbeScanResultListRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->criteria_ == nullptr
        && this->currentPage_ == nullptr && this->foundEndTime_ == nullptr && this->foundStartTime_ == nullptr && this->logicalExp_ == nullptr && this->pageSize_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr && this->status_ == nullptr; };
    // criteria Field Functions 
    bool hasCriteria() const { return this->criteria_ != nullptr;};
    void deleteCriteria() { this->criteria_ = nullptr;};
    inline string getCriteria() const { DARABONBA_PTR_GET_DEFAULT(criteria_, "") };
    inline DescribeIdcProbeScanResultListRequest& setCriteria(string criteria) { DARABONBA_PTR_SET_VALUE(criteria_, criteria) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline DescribeIdcProbeScanResultListRequest& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // foundEndTime Field Functions 
    bool hasFoundEndTime() const { return this->foundEndTime_ != nullptr;};
    void deleteFoundEndTime() { this->foundEndTime_ = nullptr;};
    inline int64_t getFoundEndTime() const { DARABONBA_PTR_GET_DEFAULT(foundEndTime_, 0L) };
    inline DescribeIdcProbeScanResultListRequest& setFoundEndTime(int64_t foundEndTime) { DARABONBA_PTR_SET_VALUE(foundEndTime_, foundEndTime) };


    // foundStartTime Field Functions 
    bool hasFoundStartTime() const { return this->foundStartTime_ != nullptr;};
    void deleteFoundStartTime() { this->foundStartTime_ = nullptr;};
    inline int64_t getFoundStartTime() const { DARABONBA_PTR_GET_DEFAULT(foundStartTime_, 0L) };
    inline DescribeIdcProbeScanResultListRequest& setFoundStartTime(int64_t foundStartTime) { DARABONBA_PTR_SET_VALUE(foundStartTime_, foundStartTime) };


    // logicalExp Field Functions 
    bool hasLogicalExp() const { return this->logicalExp_ != nullptr;};
    void deleteLogicalExp() { this->logicalExp_ = nullptr;};
    inline string getLogicalExp() const { DARABONBA_PTR_GET_DEFAULT(logicalExp_, "") };
    inline DescribeIdcProbeScanResultListRequest& setLogicalExp(string logicalExp) { DARABONBA_PTR_SET_VALUE(logicalExp_, logicalExp) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeIdcProbeScanResultListRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline DescribeIdcProbeScanResultListRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline DescribeIdcProbeScanResultListRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The search conditions for assets. This parameter is in JSON format. The parameter names are case-sensitive.
    // > You can search for assets by instance ID, instance name, VPC ID, region, or public IP address.
    shared_ptr<string> criteria_ {};
    // The page number in a paging query.
    shared_ptr<int32_t> currentPage_ {};
    // The end time of the scan discovery. Specify a UNIX timestamp in milliseconds.
    shared_ptr<int64_t> foundEndTime_ {};
    // The start time of the scan discovery. Specify a UNIX timestamp in milliseconds.
    shared_ptr<int64_t> foundStartTime_ {};
    // The logical relationship among multiple search conditions. Valid values:
    // 
    // - **OR**: The search conditions are in a logical **OR** relationship.
    // - **AND**: The search conditions are in a logical **AND** relationship.
    shared_ptr<string> logicalExp_ {};
    // The maximum number of entries per page in a paging query. Default value: 20. If you leave this parameter empty, 20 entries are returned per page.
    // > Specify a value for PageSize.
    shared_ptr<int32_t> pageSize_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account).
    // >You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The status list of the corresponding probes. Separate multiple values with commas. Valid values:
    // - **0**: active
    // - **1**: ignored
    // - **2**: invalid
    // - **3**: expired
    // - **4**: probe does not exist
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
