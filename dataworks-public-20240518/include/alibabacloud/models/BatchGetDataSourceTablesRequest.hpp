// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BATCHGETDATASOURCETABLESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_BATCHGETDATASOURCETABLESREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class BatchGetDataSourceTablesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BatchGetDataSourceTablesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DataSourceId, dataSourceId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(Tables, tables_);
    };
    friend void from_json(const Darabonba::Json& j, BatchGetDataSourceTablesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DataSourceId, dataSourceId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(Tables, tables_);
    };
    BatchGetDataSourceTablesRequest() = default ;
    BatchGetDataSourceTablesRequest(const BatchGetDataSourceTablesRequest &) = default ;
    BatchGetDataSourceTablesRequest(BatchGetDataSourceTablesRequest &&) = default ;
    BatchGetDataSourceTablesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BatchGetDataSourceTablesRequest() = default ;
    BatchGetDataSourceTablesRequest& operator=(const BatchGetDataSourceTablesRequest &) = default ;
    BatchGetDataSourceTablesRequest& operator=(BatchGetDataSourceTablesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Tables : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Tables& obj) { 
        DARABONBA_PTR_TO_JSON(Database, database_);
        DARABONBA_PTR_TO_JSON(Schema, schema_);
        DARABONBA_PTR_TO_JSON(Table, table_);
      };
      friend void from_json(const Darabonba::Json& j, Tables& obj) { 
        DARABONBA_PTR_FROM_JSON(Database, database_);
        DARABONBA_PTR_FROM_JSON(Schema, schema_);
        DARABONBA_PTR_FROM_JSON(Table, table_);
      };
      Tables() = default ;
      Tables(const Tables &) = default ;
      Tables(Tables &&) = default ;
      Tables(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Tables() = default ;
      Tables& operator=(const Tables &) = default ;
      Tables& operator=(Tables &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->database_ == nullptr
        && this->schema_ == nullptr && this->table_ == nullptr; };
      // database Field Functions 
      bool hasDatabase() const { return this->database_ != nullptr;};
      void deleteDatabase() { this->database_ = nullptr;};
      inline string getDatabase() const { DARABONBA_PTR_GET_DEFAULT(database_, "") };
      inline Tables& setDatabase(string database) { DARABONBA_PTR_SET_VALUE(database_, database) };


      // schema Field Functions 
      bool hasSchema() const { return this->schema_ != nullptr;};
      void deleteSchema() { this->schema_ = nullptr;};
      inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
      inline Tables& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


      // table Field Functions 
      bool hasTable() const { return this->table_ != nullptr;};
      void deleteTable() { this->table_ = nullptr;};
      inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
      inline Tables& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


    protected:
      // The name of the database. Exact match.
      shared_ptr<string> database_ {};
      // The name of the schema. Exact match.
      shared_ptr<string> schema_ {};
      // The name of the table. Exact match.
      shared_ptr<string> table_ {};
    };

    virtual bool empty() const override { return this->dataSourceId_ == nullptr
        && this->projectId_ == nullptr && this->resourceGroupId_ == nullptr && this->tables_ == nullptr; };
    // dataSourceId Field Functions 
    bool hasDataSourceId() const { return this->dataSourceId_ != nullptr;};
    void deleteDataSourceId() { this->dataSourceId_ = nullptr;};
    inline int64_t getDataSourceId() const { DARABONBA_PTR_GET_DEFAULT(dataSourceId_, 0L) };
    inline BatchGetDataSourceTablesRequest& setDataSourceId(int64_t dataSourceId) { DARABONBA_PTR_SET_VALUE(dataSourceId_, dataSourceId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline BatchGetDataSourceTablesRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline BatchGetDataSourceTablesRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // tables Field Functions 
    bool hasTables() const { return this->tables_ != nullptr;};
    void deleteTables() { this->tables_ = nullptr;};
    inline const vector<BatchGetDataSourceTablesRequest::Tables> & getTables() const { DARABONBA_PTR_GET_CONST(tables_, vector<BatchGetDataSourceTablesRequest::Tables>) };
    inline vector<BatchGetDataSourceTablesRequest::Tables> getTables() { DARABONBA_PTR_GET(tables_, vector<BatchGetDataSourceTablesRequest::Tables>) };
    inline BatchGetDataSourceTablesRequest& setTables(const vector<BatchGetDataSourceTablesRequest::Tables> & tables) { DARABONBA_PTR_SET_VALUE(tables_, tables) };
    inline BatchGetDataSourceTablesRequest& setTables(vector<BatchGetDataSourceTablesRequest::Tables> && tables) { DARABONBA_PTR_SET_RVALUE(tables_, tables) };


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
    shared_ptr<vector<BatchGetDataSourceTablesRequest::Tables>> tables_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
