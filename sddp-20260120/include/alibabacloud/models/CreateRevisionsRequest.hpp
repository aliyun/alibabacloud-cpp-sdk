// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEREVISIONSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEREVISIONSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sddp20260120
{
namespace Models
{
  class CreateRevisionsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateRevisionsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(IsSyncReadOnlyResult, isSyncReadOnlyResult_);
      DARABONBA_PTR_TO_JSON(RevisionList, revisionList_);
    };
    friend void from_json(const Darabonba::Json& j, CreateRevisionsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(IsSyncReadOnlyResult, isSyncReadOnlyResult_);
      DARABONBA_PTR_FROM_JSON(RevisionList, revisionList_);
    };
    CreateRevisionsRequest() = default ;
    CreateRevisionsRequest(const CreateRevisionsRequest &) = default ;
    CreateRevisionsRequest(CreateRevisionsRequest &&) = default ;
    CreateRevisionsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateRevisionsRequest() = default ;
    CreateRevisionsRequest& operator=(const CreateRevisionsRequest &) = default ;
    CreateRevisionsRequest& operator=(CreateRevisionsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class RevisionList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const RevisionList& obj) { 
        DARABONBA_PTR_TO_JSON(ColumnName, columnName_);
        DARABONBA_PTR_TO_JSON(DataAssetSourceId, dataAssetSourceId_);
        DARABONBA_PTR_TO_JSON(DataSourceName, dataSourceName_);
        DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_TO_JSON(ProductCode, productCode_);
        DARABONBA_PTR_TO_JSON(RegionId, regionId_);
        DARABONBA_PTR_TO_JSON(RevisionRiskLevelId, revisionRiskLevelId_);
        DARABONBA_PTR_TO_JSON(RevisionRuleId, revisionRuleId_);
        DARABONBA_PTR_TO_JSON(TableName, tableName_);
        DARABONBA_PTR_TO_JSON(TaskId, taskId_);
        DARABONBA_PTR_TO_JSON(TemplateId, templateId_);
      };
      friend void from_json(const Darabonba::Json& j, RevisionList& obj) { 
        DARABONBA_PTR_FROM_JSON(ColumnName, columnName_);
        DARABONBA_PTR_FROM_JSON(DataAssetSourceId, dataAssetSourceId_);
        DARABONBA_PTR_FROM_JSON(DataSourceName, dataSourceName_);
        DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_FROM_JSON(ProductCode, productCode_);
        DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
        DARABONBA_PTR_FROM_JSON(RevisionRiskLevelId, revisionRiskLevelId_);
        DARABONBA_PTR_FROM_JSON(RevisionRuleId, revisionRuleId_);
        DARABONBA_PTR_FROM_JSON(TableName, tableName_);
        DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
        DARABONBA_PTR_FROM_JSON(TemplateId, templateId_);
      };
      RevisionList() = default ;
      RevisionList(const RevisionList &) = default ;
      RevisionList(RevisionList &&) = default ;
      RevisionList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~RevisionList() = default ;
      RevisionList& operator=(const RevisionList &) = default ;
      RevisionList& operator=(RevisionList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->columnName_ == nullptr
        && this->dataAssetSourceId_ == nullptr && this->dataSourceName_ == nullptr && this->instanceId_ == nullptr && this->productCode_ == nullptr && this->regionId_ == nullptr
        && this->revisionRiskLevelId_ == nullptr && this->revisionRuleId_ == nullptr && this->tableName_ == nullptr && this->taskId_ == nullptr && this->templateId_ == nullptr; };
      // columnName Field Functions 
      bool hasColumnName() const { return this->columnName_ != nullptr;};
      void deleteColumnName() { this->columnName_ = nullptr;};
      inline string getColumnName() const { DARABONBA_PTR_GET_DEFAULT(columnName_, "") };
      inline RevisionList& setColumnName(string columnName) { DARABONBA_PTR_SET_VALUE(columnName_, columnName) };


      // dataAssetSourceId Field Functions 
      bool hasDataAssetSourceId() const { return this->dataAssetSourceId_ != nullptr;};
      void deleteDataAssetSourceId() { this->dataAssetSourceId_ = nullptr;};
      inline string getDataAssetSourceId() const { DARABONBA_PTR_GET_DEFAULT(dataAssetSourceId_, "") };
      inline RevisionList& setDataAssetSourceId(string dataAssetSourceId) { DARABONBA_PTR_SET_VALUE(dataAssetSourceId_, dataAssetSourceId) };


      // dataSourceName Field Functions 
      bool hasDataSourceName() const { return this->dataSourceName_ != nullptr;};
      void deleteDataSourceName() { this->dataSourceName_ = nullptr;};
      inline string getDataSourceName() const { DARABONBA_PTR_GET_DEFAULT(dataSourceName_, "") };
      inline RevisionList& setDataSourceName(string dataSourceName) { DARABONBA_PTR_SET_VALUE(dataSourceName_, dataSourceName) };


      // instanceId Field Functions 
      bool hasInstanceId() const { return this->instanceId_ != nullptr;};
      void deleteInstanceId() { this->instanceId_ = nullptr;};
      inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
      inline RevisionList& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


      // productCode Field Functions 
      bool hasProductCode() const { return this->productCode_ != nullptr;};
      void deleteProductCode() { this->productCode_ = nullptr;};
      inline string getProductCode() const { DARABONBA_PTR_GET_DEFAULT(productCode_, "") };
      inline RevisionList& setProductCode(string productCode) { DARABONBA_PTR_SET_VALUE(productCode_, productCode) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline RevisionList& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // revisionRiskLevelId Field Functions 
      bool hasRevisionRiskLevelId() const { return this->revisionRiskLevelId_ != nullptr;};
      void deleteRevisionRiskLevelId() { this->revisionRiskLevelId_ = nullptr;};
      inline int64_t getRevisionRiskLevelId() const { DARABONBA_PTR_GET_DEFAULT(revisionRiskLevelId_, 0L) };
      inline RevisionList& setRevisionRiskLevelId(int64_t revisionRiskLevelId) { DARABONBA_PTR_SET_VALUE(revisionRiskLevelId_, revisionRiskLevelId) };


      // revisionRuleId Field Functions 
      bool hasRevisionRuleId() const { return this->revisionRuleId_ != nullptr;};
      void deleteRevisionRuleId() { this->revisionRuleId_ = nullptr;};
      inline int64_t getRevisionRuleId() const { DARABONBA_PTR_GET_DEFAULT(revisionRuleId_, 0L) };
      inline RevisionList& setRevisionRuleId(int64_t revisionRuleId) { DARABONBA_PTR_SET_VALUE(revisionRuleId_, revisionRuleId) };


      // tableName Field Functions 
      bool hasTableName() const { return this->tableName_ != nullptr;};
      void deleteTableName() { this->tableName_ = nullptr;};
      inline string getTableName() const { DARABONBA_PTR_GET_DEFAULT(tableName_, "") };
      inline RevisionList& setTableName(string tableName) { DARABONBA_PTR_SET_VALUE(tableName_, tableName) };


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline int64_t getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, 0L) };
      inline RevisionList& setTaskId(int64_t taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


      // templateId Field Functions 
      bool hasTemplateId() const { return this->templateId_ != nullptr;};
      void deleteTemplateId() { this->templateId_ = nullptr;};
      inline int64_t getTemplateId() const { DARABONBA_PTR_GET_DEFAULT(templateId_, 0L) };
      inline RevisionList& setTemplateId(int64_t templateId) { DARABONBA_PTR_SET_VALUE(templateId_, templateId) };


    protected:
      // The name of the column.
      shared_ptr<string> columnName_ {};
      // The data source ID of the asset to be corrected. Specify the DataAssetSourceId from the detection results.
      shared_ptr<string> dataAssetSourceId_ {};
      // The name of the database.
      shared_ptr<string> dataSourceName_ {};
      // The ID of the data asset instance.
      shared_ptr<string> instanceId_ {};
      // The product name.
      shared_ptr<string> productCode_ {};
      // The region ID.
      shared_ptr<string> regionId_ {};
      // The ID of the risk level after correction. If not specified, the system determines the risk level based on the correction rule.
      shared_ptr<int64_t> revisionRiskLevelId_ {};
      // The ID of the detection rule to be used after correction.
      shared_ptr<int64_t> revisionRuleId_ {};
      // The name of the table.
      shared_ptr<string> tableName_ {};
      // The ID of the task that generated the detection results to be corrected.
      shared_ptr<int64_t> taskId_ {};
      // The ID of the detection template used for correction. If not specified, the primary detection template of the current account is used.
      shared_ptr<int64_t> templateId_ {};
    };

    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->isSyncReadOnlyResult_ == nullptr && this->revisionList_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateRevisionsRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // isSyncReadOnlyResult Field Functions 
    bool hasIsSyncReadOnlyResult() const { return this->isSyncReadOnlyResult_ != nullptr;};
    void deleteIsSyncReadOnlyResult() { this->isSyncReadOnlyResult_ = nullptr;};
    inline bool getIsSyncReadOnlyResult() const { DARABONBA_PTR_GET_DEFAULT(isSyncReadOnlyResult_, false) };
    inline CreateRevisionsRequest& setIsSyncReadOnlyResult(bool isSyncReadOnlyResult) { DARABONBA_PTR_SET_VALUE(isSyncReadOnlyResult_, isSyncReadOnlyResult) };


    // revisionList Field Functions 
    bool hasRevisionList() const { return this->revisionList_ != nullptr;};
    void deleteRevisionList() { this->revisionList_ = nullptr;};
    inline const vector<CreateRevisionsRequest::RevisionList> & getRevisionList() const { DARABONBA_PTR_GET_CONST(revisionList_, vector<CreateRevisionsRequest::RevisionList>) };
    inline vector<CreateRevisionsRequest::RevisionList> getRevisionList() { DARABONBA_PTR_GET(revisionList_, vector<CreateRevisionsRequest::RevisionList>) };
    inline CreateRevisionsRequest& setRevisionList(const vector<CreateRevisionsRequest::RevisionList> & revisionList) { DARABONBA_PTR_SET_VALUE(revisionList_, revisionList) };
    inline CreateRevisionsRequest& setRevisionList(vector<CreateRevisionsRequest::RevisionList> && revisionList) { DARABONBA_PTR_SET_RVALUE(revisionList_, revisionList) };


  protected:
    // **[Deprecated]**
    shared_ptr<string> clientToken_ {};
    // Specifies whether to synchronize the changes to associated read-only instances. Default value: false.
    shared_ptr<bool> isSyncReadOnlyResult_ {};
    // The list of detection results to be corrected. Each item corresponds to a column to be corrected. If the list is empty, no correction records are created.
    shared_ptr<vector<CreateRevisionsRequest::RevisionList>> revisionList_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sddp20260120
#endif
