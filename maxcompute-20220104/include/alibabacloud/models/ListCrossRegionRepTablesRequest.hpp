// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCROSSREGIONREPTABLESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTCROSSREGIONREPTABLESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListCrossRegionRepTablesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListCrossRegionRepTablesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(backupRegion, backupRegion_);
      DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(schemaName, schemaName_);
      DARABONBA_PTR_TO_JSON(tableName, tableName_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, ListCrossRegionRepTablesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(backupRegion, backupRegion_);
      DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(schemaName, schemaName_);
      DARABONBA_PTR_FROM_JSON(tableName, tableName_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    ListCrossRegionRepTablesRequest() = default ;
    ListCrossRegionRepTablesRequest(const ListCrossRegionRepTablesRequest &) = default ;
    ListCrossRegionRepTablesRequest(ListCrossRegionRepTablesRequest &&) = default ;
    ListCrossRegionRepTablesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListCrossRegionRepTablesRequest() = default ;
    ListCrossRegionRepTablesRequest& operator=(const ListCrossRegionRepTablesRequest &) = default ;
    ListCrossRegionRepTablesRequest& operator=(ListCrossRegionRepTablesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->backupRegion_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->schemaName_ == nullptr && this->tableName_ == nullptr && this->tenantId_ == nullptr; };
    // backupRegion Field Functions 
    bool hasBackupRegion() const { return this->backupRegion_ != nullptr;};
    void deleteBackupRegion() { this->backupRegion_ = nullptr;};
    inline string getBackupRegion() const { DARABONBA_PTR_GET_DEFAULT(backupRegion_, "") };
    inline ListCrossRegionRepTablesRequest& setBackupRegion(string backupRegion) { DARABONBA_PTR_SET_VALUE(backupRegion_, backupRegion) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int64_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0L) };
    inline ListCrossRegionRepTablesRequest& setPageNumber(int64_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
    inline ListCrossRegionRepTablesRequest& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // schemaName Field Functions 
    bool hasSchemaName() const { return this->schemaName_ != nullptr;};
    void deleteSchemaName() { this->schemaName_ = nullptr;};
    inline string getSchemaName() const { DARABONBA_PTR_GET_DEFAULT(schemaName_, "") };
    inline ListCrossRegionRepTablesRequest& setSchemaName(string schemaName) { DARABONBA_PTR_SET_VALUE(schemaName_, schemaName) };


    // tableName Field Functions 
    bool hasTableName() const { return this->tableName_ != nullptr;};
    void deleteTableName() { this->tableName_ = nullptr;};
    inline string getTableName() const { DARABONBA_PTR_GET_DEFAULT(tableName_, "") };
    inline ListCrossRegionRepTablesRequest& setTableName(string tableName) { DARABONBA_PTR_SET_VALUE(tableName_, tableName) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline ListCrossRegionRepTablesRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The ID of the backup region for the replication task. This parameter is required.
    // 
    // This parameter is required.
    shared_ptr<string> backupRegion_ {};
    // The page number. Pages start from 1. Default value: 1.
    shared_ptr<int64_t> pageNumber_ {};
    // The maximum number of tables to return per page. Default value: 10. The value must be greater than 0. If the value exceeds 50, it is processed as 50.
    shared_ptr<int64_t> pageSize_ {};
    // The name of the schema to which the table belongs. The match is performed based on the full name. If this parameter is omitted or an empty string is passed, tables are not filtered by schema.
    shared_ptr<string> schemaName_ {};
    // The name of the table. The match is performed based on the full name. If this parameter is omitted or an empty string is passed, tables are not filtered by table name.
    shared_ptr<string> tableName_ {};
    // The ID of the tenant to which the replication task belongs. If this parameter is omitted or an empty string is passed, the tenant ID corresponding to the current request identity is used.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
