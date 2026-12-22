// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDATASOURCETABLESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTDATASOURCETABLESRESPONSEBODY_HPP_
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
  class ListDataSourceTablesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDataSourceTablesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(PagingInfo, pagingInfo_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListDataSourceTablesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(PagingInfo, pagingInfo_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListDataSourceTablesResponseBody() = default ;
    ListDataSourceTablesResponseBody(const ListDataSourceTablesResponseBody &) = default ;
    ListDataSourceTablesResponseBody(ListDataSourceTablesResponseBody &&) = default ;
    ListDataSourceTablesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDataSourceTablesResponseBody() = default ;
    ListDataSourceTablesResponseBody& operator=(const ListDataSourceTablesResponseBody &) = default ;
    ListDataSourceTablesResponseBody& operator=(ListDataSourceTablesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class PagingInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PagingInfo& obj) { 
        DARABONBA_PTR_TO_JSON(DataSourceTables, dataSourceTables_);
        DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, PagingInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(DataSourceTables, dataSourceTables_);
        DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      };
      PagingInfo() = default ;
      PagingInfo(const PagingInfo &) = default ;
      PagingInfo(PagingInfo &&) = default ;
      PagingInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PagingInfo() = default ;
      PagingInfo& operator=(const PagingInfo &) = default ;
      PagingInfo& operator=(PagingInfo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class DataSourceTables : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DataSourceTables& obj) { 
          DARABONBA_PTR_TO_JSON(Database, database_);
          DARABONBA_PTR_TO_JSON(Schema, schema_);
          DARABONBA_PTR_TO_JSON(Table, table_);
        };
        friend void from_json(const Darabonba::Json& j, DataSourceTables& obj) { 
          DARABONBA_PTR_FROM_JSON(Database, database_);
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
        virtual bool empty() const override { return this->database_ == nullptr
        && this->schema_ == nullptr && this->table_ == nullptr; };
        // database Field Functions 
        bool hasDatabase() const { return this->database_ != nullptr;};
        void deleteDatabase() { this->database_ = nullptr;};
        inline string getDatabase() const { DARABONBA_PTR_GET_DEFAULT(database_, "") };
        inline DataSourceTables& setDatabase(string database) { DARABONBA_PTR_SET_VALUE(database_, database) };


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
        // The database name.
        shared_ptr<string> database_ {};
        // The schema name.
        shared_ptr<string> schema_ {};
        // The table name.
        shared_ptr<string> table_ {};
      };

      virtual bool empty() const override { return this->dataSourceTables_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // dataSourceTables Field Functions 
      bool hasDataSourceTables() const { return this->dataSourceTables_ != nullptr;};
      void deleteDataSourceTables() { this->dataSourceTables_ = nullptr;};
      inline const vector<PagingInfo::DataSourceTables> & getDataSourceTables() const { DARABONBA_PTR_GET_CONST(dataSourceTables_, vector<PagingInfo::DataSourceTables>) };
      inline vector<PagingInfo::DataSourceTables> getDataSourceTables() { DARABONBA_PTR_GET(dataSourceTables_, vector<PagingInfo::DataSourceTables>) };
      inline PagingInfo& setDataSourceTables(const vector<PagingInfo::DataSourceTables> & dataSourceTables) { DARABONBA_PTR_SET_VALUE(dataSourceTables_, dataSourceTables) };
      inline PagingInfo& setDataSourceTables(vector<PagingInfo::DataSourceTables> && dataSourceTables) { DARABONBA_PTR_SET_RVALUE(dataSourceTables_, dataSourceTables) };


      // pageNumber Field Functions 
      bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
      void deletePageNumber() { this->pageNumber_ = nullptr;};
      inline int64_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0L) };
      inline PagingInfo& setPageNumber(int64_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
      inline PagingInfo& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
      inline PagingInfo& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The list of tables in the data source.
      shared_ptr<vector<PagingInfo::DataSourceTables>> dataSourceTables_ {};
      // The page number.
      shared_ptr<int64_t> pageNumber_ {};
      // The number of entries returned per page.
      shared_ptr<int64_t> pageSize_ {};
      // The total number of entries. Some data source types do not return the total number of entries.
      shared_ptr<int64_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->pagingInfo_ == nullptr
        && this->requestId_ == nullptr; };
    // pagingInfo Field Functions 
    bool hasPagingInfo() const { return this->pagingInfo_ != nullptr;};
    void deletePagingInfo() { this->pagingInfo_ = nullptr;};
    inline const ListDataSourceTablesResponseBody::PagingInfo & getPagingInfo() const { DARABONBA_PTR_GET_CONST(pagingInfo_, ListDataSourceTablesResponseBody::PagingInfo) };
    inline ListDataSourceTablesResponseBody::PagingInfo getPagingInfo() { DARABONBA_PTR_GET(pagingInfo_, ListDataSourceTablesResponseBody::PagingInfo) };
    inline ListDataSourceTablesResponseBody& setPagingInfo(const ListDataSourceTablesResponseBody::PagingInfo & pagingInfo) { DARABONBA_PTR_SET_VALUE(pagingInfo_, pagingInfo) };
    inline ListDataSourceTablesResponseBody& setPagingInfo(ListDataSourceTablesResponseBody::PagingInfo && pagingInfo) { DARABONBA_PTR_SET_RVALUE(pagingInfo_, pagingInfo) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListDataSourceTablesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The pagination information.
    shared_ptr<ListDataSourceTablesResponseBody::PagingInfo> pagingInfo_ {};
    // The request ID. You can use the ID to locate logs and troubleshoot issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
