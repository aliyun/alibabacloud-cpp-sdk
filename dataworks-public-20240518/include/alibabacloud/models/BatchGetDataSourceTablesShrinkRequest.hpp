// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BATCHGETDATASOURCETABLESSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_BATCHGETDATASOURCETABLESSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class BatchGetDataSourceTablesShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BatchGetDataSourceTablesShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DataSourceId, dataSourceId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(Tables, tablesShrink_);
    };
    friend void from_json(const Darabonba::Json& j, BatchGetDataSourceTablesShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DataSourceId, dataSourceId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(Tables, tablesShrink_);
    };
    BatchGetDataSourceTablesShrinkRequest() = default ;
    BatchGetDataSourceTablesShrinkRequest(const BatchGetDataSourceTablesShrinkRequest &) = default ;
    BatchGetDataSourceTablesShrinkRequest(BatchGetDataSourceTablesShrinkRequest &&) = default ;
    BatchGetDataSourceTablesShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BatchGetDataSourceTablesShrinkRequest() = default ;
    BatchGetDataSourceTablesShrinkRequest& operator=(const BatchGetDataSourceTablesShrinkRequest &) = default ;
    BatchGetDataSourceTablesShrinkRequest& operator=(BatchGetDataSourceTablesShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dataSourceId_ == nullptr
        && this->projectId_ == nullptr && this->resourceGroupId_ == nullptr && this->tablesShrink_ == nullptr; };
    // dataSourceId Field Functions 
    bool hasDataSourceId() const { return this->dataSourceId_ != nullptr;};
    void deleteDataSourceId() { this->dataSourceId_ = nullptr;};
    inline int64_t getDataSourceId() const { DARABONBA_PTR_GET_DEFAULT(dataSourceId_, 0L) };
    inline BatchGetDataSourceTablesShrinkRequest& setDataSourceId(int64_t dataSourceId) { DARABONBA_PTR_SET_VALUE(dataSourceId_, dataSourceId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline BatchGetDataSourceTablesShrinkRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline BatchGetDataSourceTablesShrinkRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // tablesShrink Field Functions 
    bool hasTablesShrink() const { return this->tablesShrink_ != nullptr;};
    void deleteTablesShrink() { this->tablesShrink_ = nullptr;};
    inline string getTablesShrink() const { DARABONBA_PTR_GET_DEFAULT(tablesShrink_, "") };
    inline BatchGetDataSourceTablesShrinkRequest& setTablesShrink(string tablesShrink) { DARABONBA_PTR_SET_VALUE(tablesShrink_, tablesShrink) };


  protected:
    // The ID of the data source.
    // 
    // This parameter is required.
    shared_ptr<int64_t> dataSourceId_ {};
    // The ID of the DataWorks workspace. You can click the wrench icon in the upper-right corner of the page to go to the workspace management page and view the ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
    // The unique identifier of the resource group.
    // 
    // This parameter is required.
    shared_ptr<string> resourceGroupId_ {};
    // The table query conditions. Some data source types such as MySQL, Hologres, and MaxCompute support batch queries, with a maximum of 100 tables per batch. Some data source types support only single-table queries.
    shared_ptr<string> tablesShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
