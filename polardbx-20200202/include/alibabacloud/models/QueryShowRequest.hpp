// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYSHOWREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYSHOWREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardbx20200202
{
namespace Models
{
  class QueryShowRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryShowRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_TO_JSON(DatabaseName, databaseName_);
      DARABONBA_PTR_TO_JSON(Full, full_);
      DARABONBA_PTR_TO_JSON(Key, key_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(TableName, tableName_);
      DARABONBA_PTR_TO_JSON(VariableName, variableName_);
    };
    friend void from_json(const Darabonba::Json& j, QueryShowRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_FROM_JSON(DatabaseName, databaseName_);
      DARABONBA_PTR_FROM_JSON(Full, full_);
      DARABONBA_PTR_FROM_JSON(Key, key_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(TableName, tableName_);
      DARABONBA_PTR_FROM_JSON(VariableName, variableName_);
    };
    QueryShowRequest() = default ;
    QueryShowRequest(const QueryShowRequest &) = default ;
    QueryShowRequest(QueryShowRequest &&) = default ;
    QueryShowRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryShowRequest() = default ;
    QueryShowRequest& operator=(const QueryShowRequest &) = default ;
    QueryShowRequest& operator=(QueryShowRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->DBInstanceId_ == nullptr
        && this->databaseName_ == nullptr && this->full_ == nullptr && this->key_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr
        && this->regionId_ == nullptr && this->tableName_ == nullptr && this->variableName_ == nullptr; };
    // DBInstanceId Field Functions 
    bool hasDBInstanceId() const { return this->DBInstanceId_ != nullptr;};
    void deleteDBInstanceId() { this->DBInstanceId_ = nullptr;};
    inline string getDBInstanceId() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceId_, "") };
    inline QueryShowRequest& setDBInstanceId(string DBInstanceId) { DARABONBA_PTR_SET_VALUE(DBInstanceId_, DBInstanceId) };


    // databaseName Field Functions 
    bool hasDatabaseName() const { return this->databaseName_ != nullptr;};
    void deleteDatabaseName() { this->databaseName_ = nullptr;};
    inline string getDatabaseName() const { DARABONBA_PTR_GET_DEFAULT(databaseName_, "") };
    inline QueryShowRequest& setDatabaseName(string databaseName) { DARABONBA_PTR_SET_VALUE(databaseName_, databaseName) };


    // full Field Functions 
    bool hasFull() const { return this->full_ != nullptr;};
    void deleteFull() { this->full_ = nullptr;};
    inline bool getFull() const { DARABONBA_PTR_GET_DEFAULT(full_, false) };
    inline QueryShowRequest& setFull(bool full) { DARABONBA_PTR_SET_VALUE(full_, full) };


    // key Field Functions 
    bool hasKey() const { return this->key_ != nullptr;};
    void deleteKey() { this->key_ = nullptr;};
    inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
    inline QueryShowRequest& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline QueryShowRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline QueryShowRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline QueryShowRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // tableName Field Functions 
    bool hasTableName() const { return this->tableName_ != nullptr;};
    void deleteTableName() { this->tableName_ = nullptr;};
    inline string getTableName() const { DARABONBA_PTR_GET_DEFAULT(tableName_, "") };
    inline QueryShowRequest& setTableName(string tableName) { DARABONBA_PTR_SET_VALUE(tableName_, tableName) };


    // variableName Field Functions 
    bool hasVariableName() const { return this->variableName_ != nullptr;};
    void deleteVariableName() { this->variableName_ = nullptr;};
    inline string getVariableName() const { DARABONBA_PTR_GET_DEFAULT(variableName_, "") };
    inline QueryShowRequest& setVariableName(string variableName) { DARABONBA_PTR_SET_VALUE(variableName_, variableName) };


  protected:
    // The ID of the PolarDB-X instance to be queried.
    // 
    // This parameter is required.
    shared_ptr<string> DBInstanceId_ {};
    // The database name. This parameter is required when Key is set to CREATE_DATABASE, CREATE_TABLE, TABLES, BROADCASTS, TABLEGROUP, TOPOLOGY, TABLE_INFO, TRANS, COLUMNAR_TRANS, METADATA_LOCK, DDL, DDL_RESULT, DDL_STATUS, or SEQUENCES. The name must be 1 to 64 characters in length and can contain letters, digits, underscores (_), and hyphens (-).
    shared_ptr<string> databaseName_ {};
    // Specifies whether to request extended results. Default value: `false`. For example, when you query `PROCESSLIST`, you can set this parameter to `true` to obtain the complete SQL text. This option must be supported by the target kernel.
    shared_ptr<bool> full_ {};
    // The query type. For the requirements on specifying the database name and table name, see the metric description of the DatabaseName and TableName parameters. For the SQL statement corresponding to each query type, see the operation description of QueryShow.
    // 
    // This parameter is required.
    shared_ptr<string> key_ {};
    // The page number. Pages start from 1. Default value: 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The maximum number of rows to return per page. Valid values: 1 to 100. Default value: 20. To use Alibaba Cloud CLI to automatically retrieve all paginated results, specify `--pager path=Data TotalCount=TotalNumber`.
    shared_ptr<int32_t> pageSize_ {};
    // The ID of the region where the instance resides.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The table name. When Key is set to CREATE_TABLE, TOPOLOGY, TABLE_INFO, or METADATA_LOCK, both TableName and DatabaseName are required. Specify the original table name, which must be 1 to 64 characters in length.
    shared_ptr<string> tableName_ {};
    // The global variable name. This parameter is used only when Key is set to `VARIABLES`. Specify a complete variable name of 1 to 64 characters for exact match. If this parameter is not specified, all global variables are queried.
    shared_ptr<string> variableName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardbx20200202
#endif
