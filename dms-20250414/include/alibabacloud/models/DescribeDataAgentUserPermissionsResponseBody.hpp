// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEDATAAGENTUSERPERMISSIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEDATAAGENTUSERPERMISSIONSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dms20250414
{
namespace Models
{
  class DescribeDataAgentUserPermissionsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeDataAgentUserPermissionsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeDataAgentUserPermissionsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    DescribeDataAgentUserPermissionsResponseBody() = default ;
    DescribeDataAgentUserPermissionsResponseBody(const DescribeDataAgentUserPermissionsResponseBody &) = default ;
    DescribeDataAgentUserPermissionsResponseBody(DescribeDataAgentUserPermissionsResponseBody &&) = default ;
    DescribeDataAgentUserPermissionsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeDataAgentUserPermissionsResponseBody() = default ;
    DescribeDataAgentUserPermissionsResponseBody& operator=(const DescribeDataAgentUserPermissionsResponseBody &) = default ;
    DescribeDataAgentUserPermissionsResponseBody& operator=(DescribeDataAgentUserPermissionsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(DataPermissionDefaultPolicy, dataPermissionDefaultPolicy_);
        DARABONBA_PTR_TO_JSON(RowColumnPermissions, rowColumnPermissions_);
        DARABONBA_PTR_TO_JSON(TablePermissions, tablePermissions_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(DataPermissionDefaultPolicy, dataPermissionDefaultPolicy_);
        DARABONBA_PTR_FROM_JSON(RowColumnPermissions, rowColumnPermissions_);
        DARABONBA_PTR_FROM_JSON(TablePermissions, tablePermissions_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class TablePermissions : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const TablePermissions& obj) { 
          DARABONBA_PTR_TO_JSON(AllowedTables, allowedTables_);
          DARABONBA_PTR_TO_JSON(DatabaseKey, databaseKey_);
          DARABONBA_PTR_TO_JSON(DeniedTables, deniedTables_);
        };
        friend void from_json(const Darabonba::Json& j, TablePermissions& obj) { 
          DARABONBA_PTR_FROM_JSON(AllowedTables, allowedTables_);
          DARABONBA_PTR_FROM_JSON(DatabaseKey, databaseKey_);
          DARABONBA_PTR_FROM_JSON(DeniedTables, deniedTables_);
        };
        TablePermissions() = default ;
        TablePermissions(const TablePermissions &) = default ;
        TablePermissions(TablePermissions &&) = default ;
        TablePermissions(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~TablePermissions() = default ;
        TablePermissions& operator=(const TablePermissions &) = default ;
        TablePermissions& operator=(TablePermissions &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->allowedTables_ == nullptr
        && this->databaseKey_ == nullptr && this->deniedTables_ == nullptr; };
        // allowedTables Field Functions 
        bool hasAllowedTables() const { return this->allowedTables_ != nullptr;};
        void deleteAllowedTables() { this->allowedTables_ = nullptr;};
        inline const vector<string> & getAllowedTables() const { DARABONBA_PTR_GET_CONST(allowedTables_, vector<string>) };
        inline vector<string> getAllowedTables() { DARABONBA_PTR_GET(allowedTables_, vector<string>) };
        inline TablePermissions& setAllowedTables(const vector<string> & allowedTables) { DARABONBA_PTR_SET_VALUE(allowedTables_, allowedTables) };
        inline TablePermissions& setAllowedTables(vector<string> && allowedTables) { DARABONBA_PTR_SET_RVALUE(allowedTables_, allowedTables) };


        // databaseKey Field Functions 
        bool hasDatabaseKey() const { return this->databaseKey_ != nullptr;};
        void deleteDatabaseKey() { this->databaseKey_ = nullptr;};
        inline string getDatabaseKey() const { DARABONBA_PTR_GET_DEFAULT(databaseKey_, "") };
        inline TablePermissions& setDatabaseKey(string databaseKey) { DARABONBA_PTR_SET_VALUE(databaseKey_, databaseKey) };


        // deniedTables Field Functions 
        bool hasDeniedTables() const { return this->deniedTables_ != nullptr;};
        void deleteDeniedTables() { this->deniedTables_ = nullptr;};
        inline const vector<string> & getDeniedTables() const { DARABONBA_PTR_GET_CONST(deniedTables_, vector<string>) };
        inline vector<string> getDeniedTables() { DARABONBA_PTR_GET(deniedTables_, vector<string>) };
        inline TablePermissions& setDeniedTables(const vector<string> & deniedTables) { DARABONBA_PTR_SET_VALUE(deniedTables_, deniedTables) };
        inline TablePermissions& setDeniedTables(vector<string> && deniedTables) { DARABONBA_PTR_SET_RVALUE(deniedTables_, deniedTables) };


      protected:
        // The list of table names that are allowed to be accessed in this database permission record. Wildcard `*` is supported. An empty value indicates that this list is not configured.
        shared_ptr<vector<string>> allowedTables_ {};
        // The database identifier for this table permission. Wildcard `*` is supported.
        shared_ptr<string> databaseKey_ {};
        // The list of table names that are denied access in this database permission record. Wildcard `*` is supported. An empty value indicates that this list is not configured.
        shared_ptr<vector<string>> deniedTables_ {};
      };

      class RowColumnPermissions : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const RowColumnPermissions& obj) { 
          DARABONBA_PTR_TO_JSON(AllowedColumns, allowedColumns_);
          DARABONBA_PTR_TO_JSON(DatabaseKey, databaseKey_);
          DARABONBA_PTR_TO_JSON(DeniedColumns, deniedColumns_);
          DARABONBA_PTR_TO_JSON(RowFilter, rowFilter_);
          DARABONBA_PTR_TO_JSON(TableName, tableName_);
        };
        friend void from_json(const Darabonba::Json& j, RowColumnPermissions& obj) { 
          DARABONBA_PTR_FROM_JSON(AllowedColumns, allowedColumns_);
          DARABONBA_PTR_FROM_JSON(DatabaseKey, databaseKey_);
          DARABONBA_PTR_FROM_JSON(DeniedColumns, deniedColumns_);
          DARABONBA_PTR_FROM_JSON(RowFilter, rowFilter_);
          DARABONBA_PTR_FROM_JSON(TableName, tableName_);
        };
        RowColumnPermissions() = default ;
        RowColumnPermissions(const RowColumnPermissions &) = default ;
        RowColumnPermissions(RowColumnPermissions &&) = default ;
        RowColumnPermissions(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~RowColumnPermissions() = default ;
        RowColumnPermissions& operator=(const RowColumnPermissions &) = default ;
        RowColumnPermissions& operator=(RowColumnPermissions &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->allowedColumns_ == nullptr
        && this->databaseKey_ == nullptr && this->deniedColumns_ == nullptr && this->rowFilter_ == nullptr && this->tableName_ == nullptr; };
        // allowedColumns Field Functions 
        bool hasAllowedColumns() const { return this->allowedColumns_ != nullptr;};
        void deleteAllowedColumns() { this->allowedColumns_ = nullptr;};
        inline const vector<string> & getAllowedColumns() const { DARABONBA_PTR_GET_CONST(allowedColumns_, vector<string>) };
        inline vector<string> getAllowedColumns() { DARABONBA_PTR_GET(allowedColumns_, vector<string>) };
        inline RowColumnPermissions& setAllowedColumns(const vector<string> & allowedColumns) { DARABONBA_PTR_SET_VALUE(allowedColumns_, allowedColumns) };
        inline RowColumnPermissions& setAllowedColumns(vector<string> && allowedColumns) { DARABONBA_PTR_SET_RVALUE(allowedColumns_, allowedColumns) };


        // databaseKey Field Functions 
        bool hasDatabaseKey() const { return this->databaseKey_ != nullptr;};
        void deleteDatabaseKey() { this->databaseKey_ = nullptr;};
        inline string getDatabaseKey() const { DARABONBA_PTR_GET_DEFAULT(databaseKey_, "") };
        inline RowColumnPermissions& setDatabaseKey(string databaseKey) { DARABONBA_PTR_SET_VALUE(databaseKey_, databaseKey) };


        // deniedColumns Field Functions 
        bool hasDeniedColumns() const { return this->deniedColumns_ != nullptr;};
        void deleteDeniedColumns() { this->deniedColumns_ = nullptr;};
        inline const vector<string> & getDeniedColumns() const { DARABONBA_PTR_GET_CONST(deniedColumns_, vector<string>) };
        inline vector<string> getDeniedColumns() { DARABONBA_PTR_GET(deniedColumns_, vector<string>) };
        inline RowColumnPermissions& setDeniedColumns(const vector<string> & deniedColumns) { DARABONBA_PTR_SET_VALUE(deniedColumns_, deniedColumns) };
        inline RowColumnPermissions& setDeniedColumns(vector<string> && deniedColumns) { DARABONBA_PTR_SET_RVALUE(deniedColumns_, deniedColumns) };


        // rowFilter Field Functions 
        bool hasRowFilter() const { return this->rowFilter_ != nullptr;};
        void deleteRowFilter() { this->rowFilter_ = nullptr;};
        inline string getRowFilter() const { DARABONBA_PTR_GET_DEFAULT(rowFilter_, "") };
        inline RowColumnPermissions& setRowFilter(string rowFilter) { DARABONBA_PTR_SET_VALUE(rowFilter_, rowFilter) };


        // tableName Field Functions 
        bool hasTableName() const { return this->tableName_ != nullptr;};
        void deleteTableName() { this->tableName_ = nullptr;};
        inline string getTableName() const { DARABONBA_PTR_GET_DEFAULT(tableName_, "") };
        inline RowColumnPermissions& setTableName(string tableName) { DARABONBA_PTR_SET_VALUE(tableName_, tableName) };


      protected:
        // The list of column names that are allowed to be accessed in this row and column permission record. Wildcard `*` is supported. An empty value indicates that this list is not configured.
        shared_ptr<vector<string>> allowedColumns_ {};
        // The database identifier for this row and column permission. Wildcard `*` is supported.
        shared_ptr<string> databaseKey_ {};
        // The list of column names that are denied access in this row and column permission record. Wildcard `*` is supported. An empty value indicates that this list is not configured.
        shared_ptr<vector<string>> deniedColumns_ {};
        // The row filter condition for this row and column permission. For example, `month=\"b\"` indicates filtering by the month field. An empty value indicates that no row filtering is performed.
        shared_ptr<string> rowFilter_ {};
        // The table name for this row and column permission. Wildcard `*` is supported.
        shared_ptr<string> tableName_ {};
      };

      virtual bool empty() const override { return this->dataPermissionDefaultPolicy_ == nullptr
        && this->rowColumnPermissions_ == nullptr && this->tablePermissions_ == nullptr; };
      // dataPermissionDefaultPolicy Field Functions 
      bool hasDataPermissionDefaultPolicy() const { return this->dataPermissionDefaultPolicy_ != nullptr;};
      void deleteDataPermissionDefaultPolicy() { this->dataPermissionDefaultPolicy_ = nullptr;};
      inline string getDataPermissionDefaultPolicy() const { DARABONBA_PTR_GET_DEFAULT(dataPermissionDefaultPolicy_, "") };
      inline Data& setDataPermissionDefaultPolicy(string dataPermissionDefaultPolicy) { DARABONBA_PTR_SET_VALUE(dataPermissionDefaultPolicy_, dataPermissionDefaultPolicy) };


      // rowColumnPermissions Field Functions 
      bool hasRowColumnPermissions() const { return this->rowColumnPermissions_ != nullptr;};
      void deleteRowColumnPermissions() { this->rowColumnPermissions_ = nullptr;};
      inline const vector<Data::RowColumnPermissions> & getRowColumnPermissions() const { DARABONBA_PTR_GET_CONST(rowColumnPermissions_, vector<Data::RowColumnPermissions>) };
      inline vector<Data::RowColumnPermissions> getRowColumnPermissions() { DARABONBA_PTR_GET(rowColumnPermissions_, vector<Data::RowColumnPermissions>) };
      inline Data& setRowColumnPermissions(const vector<Data::RowColumnPermissions> & rowColumnPermissions) { DARABONBA_PTR_SET_VALUE(rowColumnPermissions_, rowColumnPermissions) };
      inline Data& setRowColumnPermissions(vector<Data::RowColumnPermissions> && rowColumnPermissions) { DARABONBA_PTR_SET_RVALUE(rowColumnPermissions_, rowColumnPermissions) };


      // tablePermissions Field Functions 
      bool hasTablePermissions() const { return this->tablePermissions_ != nullptr;};
      void deleteTablePermissions() { this->tablePermissions_ = nullptr;};
      inline const vector<Data::TablePermissions> & getTablePermissions() const { DARABONBA_PTR_GET_CONST(tablePermissions_, vector<Data::TablePermissions>) };
      inline vector<Data::TablePermissions> getTablePermissions() { DARABONBA_PTR_GET(tablePermissions_, vector<Data::TablePermissions>) };
      inline Data& setTablePermissions(const vector<Data::TablePermissions> & tablePermissions) { DARABONBA_PTR_SET_VALUE(tablePermissions_, tablePermissions) };
      inline Data& setTablePermissions(vector<Data::TablePermissions> && tablePermissions) { DARABONBA_PTR_SET_RVALUE(tablePermissions_, tablePermissions) };


    protected:
      // The default data access policy. Valid values: DENY and ALLOW. This policy is used only when the database has no explicit table permission records.
      shared_ptr<string> dataPermissionDefaultPolicy_ {};
      // The list of row and column permissions organized by database and table. If a column matches both allow and deny rules, the deny rule takes precedence.
      shared_ptr<vector<Data::RowColumnPermissions>> rowColumnPermissions_ {};
      // The list of table permissions organized by database. If a table matches both allow and deny rules, the deny rule takes precedence.
      shared_ptr<vector<Data::TablePermissions>> tablePermissions_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMessage_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const DescribeDataAgentUserPermissionsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, DescribeDataAgentUserPermissionsResponseBody::Data) };
    inline DescribeDataAgentUserPermissionsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, DescribeDataAgentUserPermissionsResponseBody::Data) };
    inline DescribeDataAgentUserPermissionsResponseBody& setData(const DescribeDataAgentUserPermissionsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline DescribeDataAgentUserPermissionsResponseBody& setData(DescribeDataAgentUserPermissionsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline DescribeDataAgentUserPermissionsResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline DescribeDataAgentUserPermissionsResponseBody& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeDataAgentUserPermissionsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeDataAgentUserPermissionsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The computed data permissions of the user, including the default data access policy, table permissions, and row and column permissions.
    shared_ptr<DescribeDataAgentUserPermissionsResponseBody::Data> data_ {};
    // The returned status code. A value of Success indicates success, and other values indicate errors.
    shared_ptr<string> errorCode_ {};
    // The error message.
    shared_ptr<string> errorMessage_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. Valid values: true and false.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dms20250414
#endif
