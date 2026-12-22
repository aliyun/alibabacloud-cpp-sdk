// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BATCHGETDATASOURCETABLESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_BATCHGETDATASOURCETABLESRESPONSEBODY_HPP_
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
  class BatchGetDataSourceTablesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BatchGetDataSourceTablesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(DataSourceTables, dataSourceTables_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, BatchGetDataSourceTablesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(DataSourceTables, dataSourceTables_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    BatchGetDataSourceTablesResponseBody() = default ;
    BatchGetDataSourceTablesResponseBody(const BatchGetDataSourceTablesResponseBody &) = default ;
    BatchGetDataSourceTablesResponseBody(BatchGetDataSourceTablesResponseBody &&) = default ;
    BatchGetDataSourceTablesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BatchGetDataSourceTablesResponseBody() = default ;
    BatchGetDataSourceTablesResponseBody& operator=(const BatchGetDataSourceTablesResponseBody &) = default ;
    BatchGetDataSourceTablesResponseBody& operator=(BatchGetDataSourceTablesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class DataSourceTables : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DataSourceTables& obj) { 
        DARABONBA_PTR_TO_JSON(Columns, columns_);
        DARABONBA_PTR_TO_JSON(Comment, comment_);
        DARABONBA_PTR_TO_JSON(Database, database_);
        DARABONBA_PTR_TO_JSON(Exist, exist_);
        DARABONBA_PTR_TO_JSON(Properties, properties_);
        DARABONBA_PTR_TO_JSON(Schema, schema_);
        DARABONBA_PTR_TO_JSON(Table, table_);
      };
      friend void from_json(const Darabonba::Json& j, DataSourceTables& obj) { 
        DARABONBA_PTR_FROM_JSON(Columns, columns_);
        DARABONBA_PTR_FROM_JSON(Comment, comment_);
        DARABONBA_PTR_FROM_JSON(Database, database_);
        DARABONBA_PTR_FROM_JSON(Exist, exist_);
        DARABONBA_PTR_FROM_JSON(Properties, properties_);
        DARABONBA_PTR_FROM_JSON(Schema, schema_);
        DARABONBA_PTR_FROM_JSON(Table, table_);
      };
      DataSourceTables() = default ;
      DataSourceTables(const DataSourceTables &) = default ;
      DataSourceTables(DataSourceTables &&) = default ;
      DataSourceTables(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DataSourceTables() = default ;
      DataSourceTables& operator=(const DataSourceTables &) = default ;
      DataSourceTables& operator=(DataSourceTables &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Properties : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Properties& obj) { 
          DARABONBA_PTR_TO_JSON(Key, key_);
          DARABONBA_PTR_TO_JSON(Value, value_);
        };
        friend void from_json(const Darabonba::Json& j, Properties& obj) { 
          DARABONBA_PTR_FROM_JSON(Key, key_);
          DARABONBA_PTR_FROM_JSON(Value, value_);
        };
        Properties() = default ;
        Properties(const Properties &) = default ;
        Properties(Properties &&) = default ;
        Properties(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Properties() = default ;
        Properties& operator=(const Properties &) = default ;
        Properties& operator=(Properties &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->key_ == nullptr
        && this->value_ == nullptr; };
        // key Field Functions 
        bool hasKey() const { return this->key_ != nullptr;};
        void deleteKey() { this->key_ = nullptr;};
        inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
        inline Properties& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


        // value Field Functions 
        bool hasValue() const { return this->value_ != nullptr;};
        void deleteValue() { this->value_ = nullptr;};
        inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
        inline Properties& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


      protected:
        // The name of the property.
        shared_ptr<string> key_ {};
        // The value of the property.
        shared_ptr<string> value_ {};
      };

      class Columns : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Columns& obj) { 
          DARABONBA_PTR_TO_JSON(Comment, comment_);
          DARABONBA_PTR_TO_JSON(DataType, dataType_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(Nullable, nullable_);
          DARABONBA_PTR_TO_JSON(PartitionKey, partitionKey_);
          DARABONBA_PTR_TO_JSON(PrimaryKey, primaryKey_);
        };
        friend void from_json(const Darabonba::Json& j, Columns& obj) { 
          DARABONBA_PTR_FROM_JSON(Comment, comment_);
          DARABONBA_PTR_FROM_JSON(DataType, dataType_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(Nullable, nullable_);
          DARABONBA_PTR_FROM_JSON(PartitionKey, partitionKey_);
          DARABONBA_PTR_FROM_JSON(PrimaryKey, primaryKey_);
        };
        Columns() = default ;
        Columns(const Columns &) = default ;
        Columns(Columns &&) = default ;
        Columns(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Columns() = default ;
        Columns& operator=(const Columns &) = default ;
        Columns& operator=(Columns &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->comment_ == nullptr
        && this->dataType_ == nullptr && this->name_ == nullptr && this->nullable_ == nullptr && this->partitionKey_ == nullptr && this->primaryKey_ == nullptr; };
        // comment Field Functions 
        bool hasComment() const { return this->comment_ != nullptr;};
        void deleteComment() { this->comment_ = nullptr;};
        inline string getComment() const { DARABONBA_PTR_GET_DEFAULT(comment_, "") };
        inline Columns& setComment(string comment) { DARABONBA_PTR_SET_VALUE(comment_, comment) };


        // dataType Field Functions 
        bool hasDataType() const { return this->dataType_ != nullptr;};
        void deleteDataType() { this->dataType_ = nullptr;};
        inline string getDataType() const { DARABONBA_PTR_GET_DEFAULT(dataType_, "") };
        inline Columns& setDataType(string dataType) { DARABONBA_PTR_SET_VALUE(dataType_, dataType) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Columns& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // nullable Field Functions 
        bool hasNullable() const { return this->nullable_ != nullptr;};
        void deleteNullable() { this->nullable_ = nullptr;};
        inline bool getNullable() const { DARABONBA_PTR_GET_DEFAULT(nullable_, false) };
        inline Columns& setNullable(bool nullable) { DARABONBA_PTR_SET_VALUE(nullable_, nullable) };


        // partitionKey Field Functions 
        bool hasPartitionKey() const { return this->partitionKey_ != nullptr;};
        void deletePartitionKey() { this->partitionKey_ = nullptr;};
        inline bool getPartitionKey() const { DARABONBA_PTR_GET_DEFAULT(partitionKey_, false) };
        inline Columns& setPartitionKey(bool partitionKey) { DARABONBA_PTR_SET_VALUE(partitionKey_, partitionKey) };


        // primaryKey Field Functions 
        bool hasPrimaryKey() const { return this->primaryKey_ != nullptr;};
        void deletePrimaryKey() { this->primaryKey_ = nullptr;};
        inline bool getPrimaryKey() const { DARABONBA_PTR_GET_DEFAULT(primaryKey_, false) };
        inline Columns& setPrimaryKey(bool primaryKey) { DARABONBA_PTR_SET_VALUE(primaryKey_, primaryKey) };


      protected:
        // The comment of the column.
        shared_ptr<string> comment_ {};
        // The data type of the column.
        shared_ptr<string> dataType_ {};
        // The name of the column.
        shared_ptr<string> name_ {};
        // Indicates whether the column is nullable.
        shared_ptr<bool> nullable_ {};
        // Indicates whether the column is a partition key column. Valid values:
        // - true: Yes.
        // - false: No.
        shared_ptr<bool> partitionKey_ {};
        // Indicates whether the column is a primary key column. Valid values:
        // - true: Yes.
        // - false: No.
        shared_ptr<bool> primaryKey_ {};
      };

      virtual bool empty() const override { return this->columns_ == nullptr
        && this->comment_ == nullptr && this->database_ == nullptr && this->exist_ == nullptr && this->properties_ == nullptr && this->schema_ == nullptr
        && this->table_ == nullptr; };
      // columns Field Functions 
      bool hasColumns() const { return this->columns_ != nullptr;};
      void deleteColumns() { this->columns_ = nullptr;};
      inline const vector<DataSourceTables::Columns> & getColumns() const { DARABONBA_PTR_GET_CONST(columns_, vector<DataSourceTables::Columns>) };
      inline vector<DataSourceTables::Columns> getColumns() { DARABONBA_PTR_GET(columns_, vector<DataSourceTables::Columns>) };
      inline DataSourceTables& setColumns(const vector<DataSourceTables::Columns> & columns) { DARABONBA_PTR_SET_VALUE(columns_, columns) };
      inline DataSourceTables& setColumns(vector<DataSourceTables::Columns> && columns) { DARABONBA_PTR_SET_RVALUE(columns_, columns) };


      // comment Field Functions 
      bool hasComment() const { return this->comment_ != nullptr;};
      void deleteComment() { this->comment_ = nullptr;};
      inline string getComment() const { DARABONBA_PTR_GET_DEFAULT(comment_, "") };
      inline DataSourceTables& setComment(string comment) { DARABONBA_PTR_SET_VALUE(comment_, comment) };


      // database Field Functions 
      bool hasDatabase() const { return this->database_ != nullptr;};
      void deleteDatabase() { this->database_ = nullptr;};
      inline string getDatabase() const { DARABONBA_PTR_GET_DEFAULT(database_, "") };
      inline DataSourceTables& setDatabase(string database) { DARABONBA_PTR_SET_VALUE(database_, database) };


      // exist Field Functions 
      bool hasExist() const { return this->exist_ != nullptr;};
      void deleteExist() { this->exist_ = nullptr;};
      inline string getExist() const { DARABONBA_PTR_GET_DEFAULT(exist_, "") };
      inline DataSourceTables& setExist(string exist) { DARABONBA_PTR_SET_VALUE(exist_, exist) };


      // properties Field Functions 
      bool hasProperties() const { return this->properties_ != nullptr;};
      void deleteProperties() { this->properties_ = nullptr;};
      inline const vector<DataSourceTables::Properties> & getProperties() const { DARABONBA_PTR_GET_CONST(properties_, vector<DataSourceTables::Properties>) };
      inline vector<DataSourceTables::Properties> getProperties() { DARABONBA_PTR_GET(properties_, vector<DataSourceTables::Properties>) };
      inline DataSourceTables& setProperties(const vector<DataSourceTables::Properties> & properties) { DARABONBA_PTR_SET_VALUE(properties_, properties) };
      inline DataSourceTables& setProperties(vector<DataSourceTables::Properties> && properties) { DARABONBA_PTR_SET_RVALUE(properties_, properties) };


      // schema Field Functions 
      bool hasSchema() const { return this->schema_ != nullptr;};
      void deleteSchema() { this->schema_ = nullptr;};
      inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
      inline DataSourceTables& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


      // table Field Functions 
      bool hasTable() const { return this->table_ != nullptr;};
      void deleteTable() { this->table_ = nullptr;};
      inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
      inline DataSourceTables& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


    protected:
      // The column information.
      shared_ptr<vector<DataSourceTables::Columns>> columns_ {};
      // The comment of the table.
      shared_ptr<string> comment_ {};
      // The name of the database.
      shared_ptr<string> database_ {};
      // Indicates whether the table exists. Valid values:
      // - true: The table exists.
      // - false: The table does not exist.
      shared_ptr<string> exist_ {};
      // The properties of the table.
      shared_ptr<vector<DataSourceTables::Properties>> properties_ {};
      // The name of the schema.
      shared_ptr<string> schema_ {};
      // The name of the table.
      shared_ptr<string> table_ {};
    };

    virtual bool empty() const override { return this->dataSourceTables_ == nullptr
        && this->requestId_ == nullptr; };
    // dataSourceTables Field Functions 
    bool hasDataSourceTables() const { return this->dataSourceTables_ != nullptr;};
    void deleteDataSourceTables() { this->dataSourceTables_ = nullptr;};
    inline const vector<BatchGetDataSourceTablesResponseBody::DataSourceTables> & getDataSourceTables() const { DARABONBA_PTR_GET_CONST(dataSourceTables_, vector<BatchGetDataSourceTablesResponseBody::DataSourceTables>) };
    inline vector<BatchGetDataSourceTablesResponseBody::DataSourceTables> getDataSourceTables() { DARABONBA_PTR_GET(dataSourceTables_, vector<BatchGetDataSourceTablesResponseBody::DataSourceTables>) };
    inline BatchGetDataSourceTablesResponseBody& setDataSourceTables(const vector<BatchGetDataSourceTablesResponseBody::DataSourceTables> & dataSourceTables) { DARABONBA_PTR_SET_VALUE(dataSourceTables_, dataSourceTables) };
    inline BatchGetDataSourceTablesResponseBody& setDataSourceTables(vector<BatchGetDataSourceTablesResponseBody::DataSourceTables> && dataSourceTables) { DARABONBA_PTR_SET_RVALUE(dataSourceTables_, dataSourceTables) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline BatchGetDataSourceTablesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of tables in the data source.
    shared_ptr<vector<BatchGetDataSourceTablesResponseBody::DataSourceTables>> dataSourceTables_ {};
    // The ID of the request. You can use the ID to locate logs and troubleshoot issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
