// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEAUTOFIXVULLISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEAUTOFIXVULLISTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeAutoFixVulListRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeAutoFixVulListRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
      DARABONBA_PTR_TO_JSON(Uuid, uuid_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeAutoFixVulListRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
      DARABONBA_PTR_FROM_JSON(Uuid, uuid_);
    };
    DescribeAutoFixVulListRequest() = default ;
    DescribeAutoFixVulListRequest(const DescribeAutoFixVulListRequest &) = default ;
    DescribeAutoFixVulListRequest(DescribeAutoFixVulListRequest &&) = default ;
    DescribeAutoFixVulListRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeAutoFixVulListRequest() = default ;
    DescribeAutoFixVulListRequest& operator=(const DescribeAutoFixVulListRequest &) = default ;
    DescribeAutoFixVulListRequest& operator=(DescribeAutoFixVulListRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->currentPage_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->pageSize_ == nullptr && this->taskId_ == nullptr && this->uuid_ == nullptr; };
    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline DescribeAutoFixVulListRequest& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline DescribeAutoFixVulListRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline DescribeAutoFixVulListRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeAutoFixVulListRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline DescribeAutoFixVulListRequest& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    // uuid Field Functions 
    bool hasUuid() const { return this->uuid_ != nullptr;};
    void deleteUuid() { this->uuid_ = nullptr;};
    inline string getUuid() const { DARABONBA_PTR_GET_DEFAULT(uuid_, "") };
    inline DescribeAutoFixVulListRequest& setUuid(string uuid) { DARABONBA_PTR_SET_VALUE(uuid_, uuid) };


  protected:
    // For a paging query, the page number of the current page. Pages start from page 1. Default value: 1. If you do not specify this parameter or set it to a value less than or equal to 0, the default value 1 is used.
    shared_ptr<int32_t> currentPage_ {};
    // Reserved parameter. The server does not use this parameter, and its value does not affect the query results. Pagination is controlled by the PageSize and CurrentPage parameters.
    shared_ptr<int32_t> maxResults_ {};
    // Reserved parameter. The server does not use this parameter, and its value does not affect the query results. Pagination is controlled by the CurrentPage and PageSize parameters. The PageInfo.NextToken response parameter is an encrypted token for the ID of the last record on the current page. However, this API does not use the NextToken request parameter for pagination.
    shared_ptr<string> nextToken_ {};
    // For a paging query, the number of vulnerability entries to display on each page. Default value: 20. Maximum value: 1000. If you do not specify this parameter, set it to 0, or set it to a value greater than 1000, the default value 20 is used.
    shared_ptr<int32_t> pageSize_ {};
    // The ID of the automatic fix task, which is the leaf task ID. The value is a 32-character hexadecimal string generated by using the MD5 algorithm on the account ID, task name, and a random UUID. The server filters the vulnerabilities covered by the task by using the condition bundle=TaskId. If you do not specify this parameter, the system queries all automatic fix batches for the server. You can obtain the task ID by calling the DescribeOnceTask or DescribeOnceTaskLeafRecordPage operation.
    shared_ptr<string> taskId_ {};
    // The UUID of the server to query. If this parameter is left empty, an empty list is returned. This parameter is effectively required.
    // > You can call the [DescribeCloudCenterInstances](~~DescribeCloudCenterInstances~~) operation to obtain the value of this parameter.
    shared_ptr<string> uuid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
