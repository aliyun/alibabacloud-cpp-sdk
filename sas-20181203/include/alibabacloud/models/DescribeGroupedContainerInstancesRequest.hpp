// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEGROUPEDCONTAINERINSTANCESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEGROUPEDCONTAINERINSTANCESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeGroupedContainerInstancesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeGroupedContainerInstancesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Criteria, criteria_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(FieldValue, fieldValue_);
      DARABONBA_PTR_TO_JSON(GroupField, groupField_);
      DARABONBA_PTR_TO_JSON(IncludeMulticloud, includeMulticloud_);
      DARABONBA_PTR_TO_JSON(LogicalExp, logicalExp_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeGroupedContainerInstancesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Criteria, criteria_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(FieldValue, fieldValue_);
      DARABONBA_PTR_FROM_JSON(GroupField, groupField_);
      DARABONBA_PTR_FROM_JSON(IncludeMulticloud, includeMulticloud_);
      DARABONBA_PTR_FROM_JSON(LogicalExp, logicalExp_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    DescribeGroupedContainerInstancesRequest() = default ;
    DescribeGroupedContainerInstancesRequest(const DescribeGroupedContainerInstancesRequest &) = default ;
    DescribeGroupedContainerInstancesRequest(DescribeGroupedContainerInstancesRequest &&) = default ;
    DescribeGroupedContainerInstancesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeGroupedContainerInstancesRequest() = default ;
    DescribeGroupedContainerInstancesRequest& operator=(const DescribeGroupedContainerInstancesRequest &) = default ;
    DescribeGroupedContainerInstancesRequest& operator=(DescribeGroupedContainerInstancesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->criteria_ == nullptr
        && this->currentPage_ == nullptr && this->fieldValue_ == nullptr && this->groupField_ == nullptr && this->includeMulticloud_ == nullptr && this->logicalExp_ == nullptr
        && this->pageSize_ == nullptr && this->resourceDirectoryAccountId_ == nullptr; };
    // criteria Field Functions 
    bool hasCriteria() const { return this->criteria_ != nullptr;};
    void deleteCriteria() { this->criteria_ = nullptr;};
    inline string getCriteria() const { DARABONBA_PTR_GET_DEFAULT(criteria_, "") };
    inline DescribeGroupedContainerInstancesRequest& setCriteria(string criteria) { DARABONBA_PTR_SET_VALUE(criteria_, criteria) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline DescribeGroupedContainerInstancesRequest& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // fieldValue Field Functions 
    bool hasFieldValue() const { return this->fieldValue_ != nullptr;};
    void deleteFieldValue() { this->fieldValue_ = nullptr;};
    inline string getFieldValue() const { DARABONBA_PTR_GET_DEFAULT(fieldValue_, "") };
    inline DescribeGroupedContainerInstancesRequest& setFieldValue(string fieldValue) { DARABONBA_PTR_SET_VALUE(fieldValue_, fieldValue) };


    // groupField Field Functions 
    bool hasGroupField() const { return this->groupField_ != nullptr;};
    void deleteGroupField() { this->groupField_ = nullptr;};
    inline string getGroupField() const { DARABONBA_PTR_GET_DEFAULT(groupField_, "") };
    inline DescribeGroupedContainerInstancesRequest& setGroupField(string groupField) { DARABONBA_PTR_SET_VALUE(groupField_, groupField) };


    // includeMulticloud Field Functions 
    bool hasIncludeMulticloud() const { return this->includeMulticloud_ != nullptr;};
    void deleteIncludeMulticloud() { this->includeMulticloud_ = nullptr;};
    inline bool getIncludeMulticloud() const { DARABONBA_PTR_GET_DEFAULT(includeMulticloud_, false) };
    inline DescribeGroupedContainerInstancesRequest& setIncludeMulticloud(bool includeMulticloud) { DARABONBA_PTR_SET_VALUE(includeMulticloud_, includeMulticloud) };


    // logicalExp Field Functions 
    bool hasLogicalExp() const { return this->logicalExp_ != nullptr;};
    void deleteLogicalExp() { this->logicalExp_ = nullptr;};
    inline string getLogicalExp() const { DARABONBA_PTR_GET_DEFAULT(logicalExp_, "") };
    inline DescribeGroupedContainerInstancesRequest& setLogicalExp(string logicalExp) { DARABONBA_PTR_SET_VALUE(logicalExp_, logicalExp) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeGroupedContainerInstancesRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline DescribeGroupedContainerInstancesRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // The conditions for searching assets. The value is in JSON format. Separate multiple conditions with commas (,). Example: `[{"name":"riskStatus","value":"YES"},{"name":"riskLevel","value":"2"}]`.
    // > You can search for assets by using conditions such as the instance ID, instance name, VPC ID, region, and public IP address. You can call the [DescribeCriteria](~~DescribeCriteria~~) operation to query the supported search conditions.
    shared_ptr<string> criteria_ {};
    // The page number of the page to return. Default value: **1**.
    shared_ptr<int32_t> currentPage_ {};
    // The search condition for different group types. Specify the search condition based on the value of GroupField:
    // - If **GroupField** is set to **pod**, specify the name of the pod to query.
    // - If **GroupField** is set to **appName**, specify the name of the application to query.
    // - If **GroupField** is set to **namespace**, specify the namespace to query.
    // - If **GroupField** is set to **clusterId**, specify the ID of the cluster to query.
    // - If **GroupField** is set to **image**, specify the name of the image to query.
    // > Fuzzy search is supported for all the preceding search conditions.
    shared_ptr<string> fieldValue_ {};
    // The group type to query. Valid values:
    // - **pod**: pod.
    // - **appName**: application name.
    // - **namespace**: namespace.
    // - **clusterId**: cluster ID.
    // - **image**: image.
    // 
    // This parameter is required.
    shared_ptr<string> groupField_ {};
    // Specifies whether to enable the unified multi-cloud directory. This parameter takes effect only when GroupField is set to clusterId. If this parameter is omitted or set to false, the historical query logic is used.
    shared_ptr<bool> includeMulticloud_ {};
    // The logical relationship among multiple search conditions. Valid values:
    // - **OR**: The logical relationship among multiple conditions is **OR**.
    // - **AND**: The logical relationship among multiple conditions is **AND**.
    shared_ptr<string> logicalExp_ {};
    // Settings for paging in a paged query, specifying the number of container assets to return on each page. Default value: **20**, which indicates that 20 container asset entries are displayed on each page.
    // > Do not leave PageSize empty.
    shared_ptr<int32_t> pageSize_ {};
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
