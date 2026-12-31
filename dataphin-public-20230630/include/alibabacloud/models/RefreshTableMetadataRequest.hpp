// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REFRESHTABLEMETADATAREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REFRESHTABLEMETADATAREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class RefreshTableMetadataRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RefreshTableMetadataRequest& obj) { 
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(RefreshCommand, refreshCommand_);
    };
    friend void from_json(const Darabonba::Json& j, RefreshTableMetadataRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(RefreshCommand, refreshCommand_);
    };
    RefreshTableMetadataRequest() = default ;
    RefreshTableMetadataRequest(const RefreshTableMetadataRequest &) = default ;
    RefreshTableMetadataRequest(RefreshTableMetadataRequest &&) = default ;
    RefreshTableMetadataRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RefreshTableMetadataRequest() = default ;
    RefreshTableMetadataRequest& operator=(const RefreshTableMetadataRequest &) = default ;
    RefreshTableMetadataRequest& operator=(RefreshTableMetadataRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class RefreshCommand : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const RefreshCommand& obj) { 
        DARABONBA_PTR_TO_JSON(BizUnitName, bizUnitName_);
        DARABONBA_PTR_TO_JSON(CatalogName, catalogName_);
        DARABONBA_PTR_TO_JSON(ProjectName, projectName_);
        DARABONBA_PTR_TO_JSON(TableName, tableName_);
        DARABONBA_PTR_TO_JSON(TableType, tableType_);
      };
      friend void from_json(const Darabonba::Json& j, RefreshCommand& obj) { 
        DARABONBA_PTR_FROM_JSON(BizUnitName, bizUnitName_);
        DARABONBA_PTR_FROM_JSON(CatalogName, catalogName_);
        DARABONBA_PTR_FROM_JSON(ProjectName, projectName_);
        DARABONBA_PTR_FROM_JSON(TableName, tableName_);
        DARABONBA_PTR_FROM_JSON(TableType, tableType_);
      };
      RefreshCommand() = default ;
      RefreshCommand(const RefreshCommand &) = default ;
      RefreshCommand(RefreshCommand &&) = default ;
      RefreshCommand(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~RefreshCommand() = default ;
      RefreshCommand& operator=(const RefreshCommand &) = default ;
      RefreshCommand& operator=(RefreshCommand &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->bizUnitName_ == nullptr
        && this->catalogName_ == nullptr && this->projectName_ == nullptr && this->tableName_ == nullptr && this->tableType_ == nullptr; };
      // bizUnitName Field Functions 
      bool hasBizUnitName() const { return this->bizUnitName_ != nullptr;};
      void deleteBizUnitName() { this->bizUnitName_ = nullptr;};
      inline string getBizUnitName() const { DARABONBA_PTR_GET_DEFAULT(bizUnitName_, "") };
      inline RefreshCommand& setBizUnitName(string bizUnitName) { DARABONBA_PTR_SET_VALUE(bizUnitName_, bizUnitName) };


      // catalogName Field Functions 
      bool hasCatalogName() const { return this->catalogName_ != nullptr;};
      void deleteCatalogName() { this->catalogName_ = nullptr;};
      inline string getCatalogName() const { DARABONBA_PTR_GET_DEFAULT(catalogName_, "") };
      inline RefreshCommand& setCatalogName(string catalogName) { DARABONBA_PTR_SET_VALUE(catalogName_, catalogName) };


      // projectName Field Functions 
      bool hasProjectName() const { return this->projectName_ != nullptr;};
      void deleteProjectName() { this->projectName_ = nullptr;};
      inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
      inline RefreshCommand& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


      // tableName Field Functions 
      bool hasTableName() const { return this->tableName_ != nullptr;};
      void deleteTableName() { this->tableName_ = nullptr;};
      inline string getTableName() const { DARABONBA_PTR_GET_DEFAULT(tableName_, "") };
      inline RefreshCommand& setTableName(string tableName) { DARABONBA_PTR_SET_VALUE(tableName_, tableName) };


      // tableType Field Functions 
      bool hasTableType() const { return this->tableType_ != nullptr;};
      void deleteTableType() { this->tableType_ = nullptr;};
      inline string getTableType() const { DARABONBA_PTR_GET_DEFAULT(tableType_, "") };
      inline RefreshCommand& setTableType(string tableType) { DARABONBA_PTR_SET_VALUE(tableType_, tableType) };


    protected:
      // Required only for the three types of logical tables. Specify the business unit name.
      shared_ptr<string> bizUnitName_ {};
      // Required only for CATALOG_TABLE. Specify the catalog name.
      shared_ptr<string> catalogName_ {};
      // Required only for PHYSICAL_TABLE. Specify the project name.
      shared_ptr<string> projectName_ {};
      // The table name. For Catalog tables, specify the value in the schema.table format.
      // 
      // This parameter is required.
      shared_ptr<string> tableName_ {};
      // The table type is case-sensitive. Use PHYSICAL_TABLE for physical tables and views in regular projects, and CATALOG_TABLE for OneCatalog tables. If logical table synchronization is supported, you can select DIM_NORMAL, FACT_PROCESS, or SUM_BIZ_UNIT.
      // 
      // This parameter is required.
      shared_ptr<string> tableType_ {};
    };

    virtual bool empty() const override { return this->opTenantId_ == nullptr
        && this->opUserId_ == nullptr && this->refreshCommand_ == nullptr; };
    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline RefreshTableMetadataRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline RefreshTableMetadataRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // refreshCommand Field Functions 
    bool hasRefreshCommand() const { return this->refreshCommand_ != nullptr;};
    void deleteRefreshCommand() { this->refreshCommand_ = nullptr;};
    inline const RefreshTableMetadataRequest::RefreshCommand & getRefreshCommand() const { DARABONBA_PTR_GET_CONST(refreshCommand_, RefreshTableMetadataRequest::RefreshCommand) };
    inline RefreshTableMetadataRequest::RefreshCommand getRefreshCommand() { DARABONBA_PTR_GET(refreshCommand_, RefreshTableMetadataRequest::RefreshCommand) };
    inline RefreshTableMetadataRequest& setRefreshCommand(const RefreshTableMetadataRequest::RefreshCommand & refreshCommand) { DARABONBA_PTR_SET_VALUE(refreshCommand_, refreshCommand) };
    inline RefreshTableMetadataRequest& setRefreshCommand(RefreshTableMetadataRequest::RefreshCommand && refreshCommand) { DARABONBA_PTR_SET_RVALUE(refreshCommand_, refreshCommand) };


  protected:
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The ID of the operator user.
    shared_ptr<string> opUserId_ {};
    // Refreshes a single table at a time, which can be used for source tables that are not yet recorded. Specify only one of ProjectName, CatalogName, or BizUnitName based on the table type. If the source table has been deleted, residual records in the asset inventory may be cleared and a response indicating that the table does not exist may be returned.
    // 
    // This parameter is required.
    shared_ptr<RefreshTableMetadataRequest::RefreshCommand> refreshCommand_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
