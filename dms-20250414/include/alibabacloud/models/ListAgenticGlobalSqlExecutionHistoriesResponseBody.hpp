// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAGENTICGLOBALSQLEXECUTIONHISTORIESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTAGENTICGLOBALSQLEXECUTIONHISTORIESRESPONSEBODY_HPP_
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
  class ListAgenticGlobalSqlExecutionHistoriesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAgenticGlobalSqlExecutionHistoriesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListAgenticGlobalSqlExecutionHistoriesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListAgenticGlobalSqlExecutionHistoriesResponseBody() = default ;
    ListAgenticGlobalSqlExecutionHistoriesResponseBody(const ListAgenticGlobalSqlExecutionHistoriesResponseBody &) = default ;
    ListAgenticGlobalSqlExecutionHistoriesResponseBody(ListAgenticGlobalSqlExecutionHistoriesResponseBody &&) = default ;
    ListAgenticGlobalSqlExecutionHistoriesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAgenticGlobalSqlExecutionHistoriesResponseBody() = default ;
    ListAgenticGlobalSqlExecutionHistoriesResponseBody& operator=(const ListAgenticGlobalSqlExecutionHistoriesResponseBody &) = default ;
    ListAgenticGlobalSqlExecutionHistoriesResponseBody& operator=(ListAgenticGlobalSqlExecutionHistoriesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(ActorId, actorId_);
        DARABONBA_PTR_TO_JSON(ActorName, actorName_);
        DARABONBA_PTR_TO_JSON(ActorType, actorType_);
        DARABONBA_PTR_TO_JSON(AffectedRows, affectedRows_);
        DARABONBA_PTR_TO_JSON(AgentOwnerId, agentOwnerId_);
        DARABONBA_PTR_TO_JSON(ApiId, apiId_);
        DARABONBA_PTR_TO_JSON(ApiName, apiName_);
        DARABONBA_PTR_TO_JSON(CatalogUuid, catalogUuid_);
        DARABONBA_PTR_TO_JSON(ClientIp, clientIp_);
        DARABONBA_PTR_TO_JSON(Cost, cost_);
        DARABONBA_PTR_TO_JSON(DatabaseSearchName, databaseSearchName_);
        DARABONBA_PTR_TO_JSON(DatabaseUuid, databaseUuid_);
        DARABONBA_PTR_TO_JSON(Error, error_);
        DARABONBA_PTR_TO_JSON(ExecutedSql, executedSql_);
        DARABONBA_PTR_TO_JSON(ExecutionStatus, executionStatus_);
        DARABONBA_PTR_TO_JSON(NetworkType, networkType_);
        DARABONBA_PTR_TO_JSON(OriginalSql, originalSql_);
        DARABONBA_PTR_TO_JSON(ProtectedObjectInvolved, protectedObjectInvolved_);
        DARABONBA_PTR_TO_JSON(ProtectedObjects, protectedObjects_);
        DARABONBA_PTR_TO_JSON(QueryId, queryId_);
        DARABONBA_PTR_TO_JSON(ReturnedRows, returnedRows_);
        DARABONBA_PTR_TO_JSON(Scenario, scenario_);
        DARABONBA_PTR_TO_JSON(SqlType, sqlType_);
        DARABONBA_PTR_TO_JSON(StartTime, startTime_);
        DARABONBA_PTR_TO_JSON(WorkflowId, workflowId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(ActorId, actorId_);
        DARABONBA_PTR_FROM_JSON(ActorName, actorName_);
        DARABONBA_PTR_FROM_JSON(ActorType, actorType_);
        DARABONBA_PTR_FROM_JSON(AffectedRows, affectedRows_);
        DARABONBA_PTR_FROM_JSON(AgentOwnerId, agentOwnerId_);
        DARABONBA_PTR_FROM_JSON(ApiId, apiId_);
        DARABONBA_PTR_FROM_JSON(ApiName, apiName_);
        DARABONBA_PTR_FROM_JSON(CatalogUuid, catalogUuid_);
        DARABONBA_PTR_FROM_JSON(ClientIp, clientIp_);
        DARABONBA_PTR_FROM_JSON(Cost, cost_);
        DARABONBA_PTR_FROM_JSON(DatabaseSearchName, databaseSearchName_);
        DARABONBA_PTR_FROM_JSON(DatabaseUuid, databaseUuid_);
        DARABONBA_PTR_FROM_JSON(Error, error_);
        DARABONBA_PTR_FROM_JSON(ExecutedSql, executedSql_);
        DARABONBA_PTR_FROM_JSON(ExecutionStatus, executionStatus_);
        DARABONBA_PTR_FROM_JSON(NetworkType, networkType_);
        DARABONBA_PTR_FROM_JSON(OriginalSql, originalSql_);
        DARABONBA_PTR_FROM_JSON(ProtectedObjectInvolved, protectedObjectInvolved_);
        DARABONBA_PTR_FROM_JSON(ProtectedObjects, protectedObjects_);
        DARABONBA_PTR_FROM_JSON(QueryId, queryId_);
        DARABONBA_PTR_FROM_JSON(ReturnedRows, returnedRows_);
        DARABONBA_PTR_FROM_JSON(Scenario, scenario_);
        DARABONBA_PTR_FROM_JSON(SqlType, sqlType_);
        DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
        DARABONBA_PTR_FROM_JSON(WorkflowId, workflowId_);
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
      class ProtectedObjects : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ProtectedObjects& obj) { 
          DARABONBA_PTR_TO_JSON(Columns, columns_);
          DARABONBA_PTR_TO_JSON(Rows, rows_);
        };
        friend void from_json(const Darabonba::Json& j, ProtectedObjects& obj) { 
          DARABONBA_PTR_FROM_JSON(Columns, columns_);
          DARABONBA_PTR_FROM_JSON(Rows, rows_);
        };
        ProtectedObjects() = default ;
        ProtectedObjects(const ProtectedObjects &) = default ;
        ProtectedObjects(ProtectedObjects &&) = default ;
        ProtectedObjects(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ProtectedObjects() = default ;
        ProtectedObjects& operator=(const ProtectedObjects &) = default ;
        ProtectedObjects& operator=(ProtectedObjects &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Rows : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Rows& obj) { 
            DARABONBA_PTR_TO_JSON(CatalogUuid, catalogUuid_);
            DARABONBA_PTR_TO_JSON(Database, database_);
            DARABONBA_PTR_TO_JSON(DatabaseUuid, databaseUuid_);
            DARABONBA_PTR_TO_JSON(FilterApplied, filterApplied_);
            DARABONBA_PTR_TO_JSON(InjectedPredicate, injectedPredicate_);
            DARABONBA_PTR_TO_JSON(MatchType, matchType_);
            DARABONBA_PTR_TO_JSON(PermissionStatus, permissionStatus_);
            DARABONBA_PTR_TO_JSON(RowRuleId, rowRuleId_);
            DARABONBA_PTR_TO_JSON(RuleName, ruleName_);
            DARABONBA_PTR_TO_JSON(TableName, tableName_);
            DARABONBA_PTR_TO_JSON(UnAuthorizedPredicate, unAuthorizedPredicate_);
          };
          friend void from_json(const Darabonba::Json& j, Rows& obj) { 
            DARABONBA_PTR_FROM_JSON(CatalogUuid, catalogUuid_);
            DARABONBA_PTR_FROM_JSON(Database, database_);
            DARABONBA_PTR_FROM_JSON(DatabaseUuid, databaseUuid_);
            DARABONBA_PTR_FROM_JSON(FilterApplied, filterApplied_);
            DARABONBA_PTR_FROM_JSON(InjectedPredicate, injectedPredicate_);
            DARABONBA_PTR_FROM_JSON(MatchType, matchType_);
            DARABONBA_PTR_FROM_JSON(PermissionStatus, permissionStatus_);
            DARABONBA_PTR_FROM_JSON(RowRuleId, rowRuleId_);
            DARABONBA_PTR_FROM_JSON(RuleName, ruleName_);
            DARABONBA_PTR_FROM_JSON(TableName, tableName_);
            DARABONBA_PTR_FROM_JSON(UnAuthorizedPredicate, unAuthorizedPredicate_);
          };
          Rows() = default ;
          Rows(const Rows &) = default ;
          Rows(Rows &&) = default ;
          Rows(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Rows() = default ;
          Rows& operator=(const Rows &) = default ;
          Rows& operator=(Rows &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->catalogUuid_ == nullptr
        && this->database_ == nullptr && this->databaseUuid_ == nullptr && this->filterApplied_ == nullptr && this->injectedPredicate_ == nullptr && this->matchType_ == nullptr
        && this->permissionStatus_ == nullptr && this->rowRuleId_ == nullptr && this->ruleName_ == nullptr && this->tableName_ == nullptr && this->unAuthorizedPredicate_ == nullptr; };
          // catalogUuid Field Functions 
          bool hasCatalogUuid() const { return this->catalogUuid_ != nullptr;};
          void deleteCatalogUuid() { this->catalogUuid_ = nullptr;};
          inline string getCatalogUuid() const { DARABONBA_PTR_GET_DEFAULT(catalogUuid_, "") };
          inline Rows& setCatalogUuid(string catalogUuid) { DARABONBA_PTR_SET_VALUE(catalogUuid_, catalogUuid) };


          // database Field Functions 
          bool hasDatabase() const { return this->database_ != nullptr;};
          void deleteDatabase() { this->database_ = nullptr;};
          inline string getDatabase() const { DARABONBA_PTR_GET_DEFAULT(database_, "") };
          inline Rows& setDatabase(string database) { DARABONBA_PTR_SET_VALUE(database_, database) };


          // databaseUuid Field Functions 
          bool hasDatabaseUuid() const { return this->databaseUuid_ != nullptr;};
          void deleteDatabaseUuid() { this->databaseUuid_ = nullptr;};
          inline string getDatabaseUuid() const { DARABONBA_PTR_GET_DEFAULT(databaseUuid_, "") };
          inline Rows& setDatabaseUuid(string databaseUuid) { DARABONBA_PTR_SET_VALUE(databaseUuid_, databaseUuid) };


          // filterApplied Field Functions 
          bool hasFilterApplied() const { return this->filterApplied_ != nullptr;};
          void deleteFilterApplied() { this->filterApplied_ = nullptr;};
          inline bool getFilterApplied() const { DARABONBA_PTR_GET_DEFAULT(filterApplied_, false) };
          inline Rows& setFilterApplied(bool filterApplied) { DARABONBA_PTR_SET_VALUE(filterApplied_, filterApplied) };


          // injectedPredicate Field Functions 
          bool hasInjectedPredicate() const { return this->injectedPredicate_ != nullptr;};
          void deleteInjectedPredicate() { this->injectedPredicate_ = nullptr;};
          inline string getInjectedPredicate() const { DARABONBA_PTR_GET_DEFAULT(injectedPredicate_, "") };
          inline Rows& setInjectedPredicate(string injectedPredicate) { DARABONBA_PTR_SET_VALUE(injectedPredicate_, injectedPredicate) };


          // matchType Field Functions 
          bool hasMatchType() const { return this->matchType_ != nullptr;};
          void deleteMatchType() { this->matchType_ = nullptr;};
          inline string getMatchType() const { DARABONBA_PTR_GET_DEFAULT(matchType_, "") };
          inline Rows& setMatchType(string matchType) { DARABONBA_PTR_SET_VALUE(matchType_, matchType) };


          // permissionStatus Field Functions 
          bool hasPermissionStatus() const { return this->permissionStatus_ != nullptr;};
          void deletePermissionStatus() { this->permissionStatus_ = nullptr;};
          inline string getPermissionStatus() const { DARABONBA_PTR_GET_DEFAULT(permissionStatus_, "") };
          inline Rows& setPermissionStatus(string permissionStatus) { DARABONBA_PTR_SET_VALUE(permissionStatus_, permissionStatus) };


          // rowRuleId Field Functions 
          bool hasRowRuleId() const { return this->rowRuleId_ != nullptr;};
          void deleteRowRuleId() { this->rowRuleId_ = nullptr;};
          inline string getRowRuleId() const { DARABONBA_PTR_GET_DEFAULT(rowRuleId_, "") };
          inline Rows& setRowRuleId(string rowRuleId) { DARABONBA_PTR_SET_VALUE(rowRuleId_, rowRuleId) };


          // ruleName Field Functions 
          bool hasRuleName() const { return this->ruleName_ != nullptr;};
          void deleteRuleName() { this->ruleName_ = nullptr;};
          inline string getRuleName() const { DARABONBA_PTR_GET_DEFAULT(ruleName_, "") };
          inline Rows& setRuleName(string ruleName) { DARABONBA_PTR_SET_VALUE(ruleName_, ruleName) };


          // tableName Field Functions 
          bool hasTableName() const { return this->tableName_ != nullptr;};
          void deleteTableName() { this->tableName_ = nullptr;};
          inline string getTableName() const { DARABONBA_PTR_GET_DEFAULT(tableName_, "") };
          inline Rows& setTableName(string tableName) { DARABONBA_PTR_SET_VALUE(tableName_, tableName) };


          // unAuthorizedPredicate Field Functions 
          bool hasUnAuthorizedPredicate() const { return this->unAuthorizedPredicate_ != nullptr;};
          void deleteUnAuthorizedPredicate() { this->unAuthorizedPredicate_ = nullptr;};
          inline string getUnAuthorizedPredicate() const { DARABONBA_PTR_GET_DEFAULT(unAuthorizedPredicate_, "") };
          inline Rows& setUnAuthorizedPredicate(string unAuthorizedPredicate) { DARABONBA_PTR_SET_VALUE(unAuthorizedPredicate_, unAuthorizedPredicate) };


        protected:
          // The catalog UUID to which the protected row belongs.
          shared_ptr<string> catalogUuid_ {};
          // The name of the database to which the protected row belongs.
          shared_ptr<string> database_ {};
          // The database UUID to which the protected row belongs.
          shared_ptr<string> databaseUuid_ {};
          // Indicates whether the filter condition of the rule was injected for the current execution. A value of false indicates that the row was under control but the visitor was fully granted access.
          shared_ptr<bool> filterApplied_ {};
          // The filter predicate injected by the rule at the time. This parameter is empty when access is fully granted, denied, or obligations are not executed. It does not include regular row-level authorization predicates and does not use the final predicate after table-level merging.
          shared_ptr<string> injectedPredicate_ {};
          // The rule match type, such as CONDITION or DIMENSION.
          shared_ptr<string> matchType_ {};
          // The row permission evaluation result for the current execution. For CONDITION, the value is FULL or NONE. For DIMENSION, the value is FULL, PARTIAL, or NONE. An empty value indicates that the permission was not evaluated.
          shared_ptr<string> permissionStatus_ {};
          // The ID of the protected row rule.
          shared_ptr<string> rowRuleId_ {};
          // The name of the protected row rule.
          shared_ptr<string> ruleName_ {};
          // The name of the table to which the protected row belongs.
          shared_ptr<string> tableName_ {};
          // The original rule configuration at the time of authentication. For CONDITION, it is the protection condition. For DIMENSION, it is an array of dimension columns. This is independent of whether the filter was injected. Regular row-level authorization does not have this configuration.
          shared_ptr<string> unAuthorizedPredicate_ {};
        };

        class Columns : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Columns& obj) { 
            DARABONBA_PTR_TO_JSON(AppliedMaskAlgoId, appliedMaskAlgoId_);
            DARABONBA_PTR_TO_JSON(AppliedMaskAlgoName, appliedMaskAlgoName_);
            DARABONBA_ANY_TO_JSON(AppliedMaskFuncParams, appliedMaskFuncParams_);
            DARABONBA_PTR_TO_JSON(AppliedMode, appliedMode_);
            DARABONBA_PTR_TO_JSON(AppliedReason, appliedReason_);
            DARABONBA_PTR_TO_JSON(CatalogUuid, catalogUuid_);
            DARABONBA_PTR_TO_JSON(ColumnName, columnName_);
            DARABONBA_PTR_TO_JSON(DatabaseUuid, databaseUuid_);
            DARABONBA_PTR_TO_JSON(HasWritePermission, hasWritePermission_);
            DARABONBA_PTR_TO_JSON(TableName, tableName_);
            DARABONBA_PTR_TO_JSON(UnauthorizedMaskAlgoId, unauthorizedMaskAlgoId_);
            DARABONBA_PTR_TO_JSON(UnauthorizedMaskAlgoName, unauthorizedMaskAlgoName_);
          };
          friend void from_json(const Darabonba::Json& j, Columns& obj) { 
            DARABONBA_PTR_FROM_JSON(AppliedMaskAlgoId, appliedMaskAlgoId_);
            DARABONBA_PTR_FROM_JSON(AppliedMaskAlgoName, appliedMaskAlgoName_);
            DARABONBA_ANY_FROM_JSON(AppliedMaskFuncParams, appliedMaskFuncParams_);
            DARABONBA_PTR_FROM_JSON(AppliedMode, appliedMode_);
            DARABONBA_PTR_FROM_JSON(AppliedReason, appliedReason_);
            DARABONBA_PTR_FROM_JSON(CatalogUuid, catalogUuid_);
            DARABONBA_PTR_FROM_JSON(ColumnName, columnName_);
            DARABONBA_PTR_FROM_JSON(DatabaseUuid, databaseUuid_);
            DARABONBA_PTR_FROM_JSON(HasWritePermission, hasWritePermission_);
            DARABONBA_PTR_FROM_JSON(TableName, tableName_);
            DARABONBA_PTR_FROM_JSON(UnauthorizedMaskAlgoId, unauthorizedMaskAlgoId_);
            DARABONBA_PTR_FROM_JSON(UnauthorizedMaskAlgoName, unauthorizedMaskAlgoName_);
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
          virtual bool empty() const override { return this->appliedMaskAlgoId_ == nullptr
        && this->appliedMaskAlgoName_ == nullptr && this->appliedMaskFuncParams_ == nullptr && this->appliedMode_ == nullptr && this->appliedReason_ == nullptr && this->catalogUuid_ == nullptr
        && this->columnName_ == nullptr && this->databaseUuid_ == nullptr && this->hasWritePermission_ == nullptr && this->tableName_ == nullptr && this->unauthorizedMaskAlgoId_ == nullptr
        && this->unauthorizedMaskAlgoName_ == nullptr; };
          // appliedMaskAlgoId Field Functions 
          bool hasAppliedMaskAlgoId() const { return this->appliedMaskAlgoId_ != nullptr;};
          void deleteAppliedMaskAlgoId() { this->appliedMaskAlgoId_ = nullptr;};
          inline string getAppliedMaskAlgoId() const { DARABONBA_PTR_GET_DEFAULT(appliedMaskAlgoId_, "") };
          inline Columns& setAppliedMaskAlgoId(string appliedMaskAlgoId) { DARABONBA_PTR_SET_VALUE(appliedMaskAlgoId_, appliedMaskAlgoId) };


          // appliedMaskAlgoName Field Functions 
          bool hasAppliedMaskAlgoName() const { return this->appliedMaskAlgoName_ != nullptr;};
          void deleteAppliedMaskAlgoName() { this->appliedMaskAlgoName_ = nullptr;};
          inline string getAppliedMaskAlgoName() const { DARABONBA_PTR_GET_DEFAULT(appliedMaskAlgoName_, "") };
          inline Columns& setAppliedMaskAlgoName(string appliedMaskAlgoName) { DARABONBA_PTR_SET_VALUE(appliedMaskAlgoName_, appliedMaskAlgoName) };


          // appliedMaskFuncParams Field Functions 
          bool hasAppliedMaskFuncParams() const { return this->appliedMaskFuncParams_ != nullptr;};
          void deleteAppliedMaskFuncParams() { this->appliedMaskFuncParams_ = nullptr;};
          inline           const Darabonba::Json & getAppliedMaskFuncParams() const { DARABONBA_GET(appliedMaskFuncParams_) };
          Darabonba::Json & getAppliedMaskFuncParams() { DARABONBA_GET(appliedMaskFuncParams_) };
          inline Columns& setAppliedMaskFuncParams(const Darabonba::Json & appliedMaskFuncParams) { DARABONBA_SET_VALUE(appliedMaskFuncParams_, appliedMaskFuncParams) };
          inline Columns& setAppliedMaskFuncParams(Darabonba::Json && appliedMaskFuncParams) { DARABONBA_SET_RVALUE(appliedMaskFuncParams_, appliedMaskFuncParams) };


          // appliedMode Field Functions 
          bool hasAppliedMode() const { return this->appliedMode_ != nullptr;};
          void deleteAppliedMode() { this->appliedMode_ = nullptr;};
          inline string getAppliedMode() const { DARABONBA_PTR_GET_DEFAULT(appliedMode_, "") };
          inline Columns& setAppliedMode(string appliedMode) { DARABONBA_PTR_SET_VALUE(appliedMode_, appliedMode) };


          // appliedReason Field Functions 
          bool hasAppliedReason() const { return this->appliedReason_ != nullptr;};
          void deleteAppliedReason() { this->appliedReason_ = nullptr;};
          inline string getAppliedReason() const { DARABONBA_PTR_GET_DEFAULT(appliedReason_, "") };
          inline Columns& setAppliedReason(string appliedReason) { DARABONBA_PTR_SET_VALUE(appliedReason_, appliedReason) };


          // catalogUuid Field Functions 
          bool hasCatalogUuid() const { return this->catalogUuid_ != nullptr;};
          void deleteCatalogUuid() { this->catalogUuid_ = nullptr;};
          inline string getCatalogUuid() const { DARABONBA_PTR_GET_DEFAULT(catalogUuid_, "") };
          inline Columns& setCatalogUuid(string catalogUuid) { DARABONBA_PTR_SET_VALUE(catalogUuid_, catalogUuid) };


          // columnName Field Functions 
          bool hasColumnName() const { return this->columnName_ != nullptr;};
          void deleteColumnName() { this->columnName_ = nullptr;};
          inline string getColumnName() const { DARABONBA_PTR_GET_DEFAULT(columnName_, "") };
          inline Columns& setColumnName(string columnName) { DARABONBA_PTR_SET_VALUE(columnName_, columnName) };


          // databaseUuid Field Functions 
          bool hasDatabaseUuid() const { return this->databaseUuid_ != nullptr;};
          void deleteDatabaseUuid() { this->databaseUuid_ = nullptr;};
          inline string getDatabaseUuid() const { DARABONBA_PTR_GET_DEFAULT(databaseUuid_, "") };
          inline Columns& setDatabaseUuid(string databaseUuid) { DARABONBA_PTR_SET_VALUE(databaseUuid_, databaseUuid) };


          // hasWritePermission Field Functions 
          bool hasHasWritePermission() const { return this->hasWritePermission_ != nullptr;};
          void deleteHasWritePermission() { this->hasWritePermission_ = nullptr;};
          inline bool getHasWritePermission() const { DARABONBA_PTR_GET_DEFAULT(hasWritePermission_, false) };
          inline Columns& setHasWritePermission(bool hasWritePermission) { DARABONBA_PTR_SET_VALUE(hasWritePermission_, hasWritePermission) };


          // tableName Field Functions 
          bool hasTableName() const { return this->tableName_ != nullptr;};
          void deleteTableName() { this->tableName_ = nullptr;};
          inline string getTableName() const { DARABONBA_PTR_GET_DEFAULT(tableName_, "") };
          inline Columns& setTableName(string tableName) { DARABONBA_PTR_SET_VALUE(tableName_, tableName) };


          // unauthorizedMaskAlgoId Field Functions 
          bool hasUnauthorizedMaskAlgoId() const { return this->unauthorizedMaskAlgoId_ != nullptr;};
          void deleteUnauthorizedMaskAlgoId() { this->unauthorizedMaskAlgoId_ = nullptr;};
          inline string getUnauthorizedMaskAlgoId() const { DARABONBA_PTR_GET_DEFAULT(unauthorizedMaskAlgoId_, "") };
          inline Columns& setUnauthorizedMaskAlgoId(string unauthorizedMaskAlgoId) { DARABONBA_PTR_SET_VALUE(unauthorizedMaskAlgoId_, unauthorizedMaskAlgoId) };


          // unauthorizedMaskAlgoName Field Functions 
          bool hasUnauthorizedMaskAlgoName() const { return this->unauthorizedMaskAlgoName_ != nullptr;};
          void deleteUnauthorizedMaskAlgoName() { this->unauthorizedMaskAlgoName_ = nullptr;};
          inline string getUnauthorizedMaskAlgoName() const { DARABONBA_PTR_GET_DEFAULT(unauthorizedMaskAlgoName_, "") };
          inline Columns& setUnauthorizedMaskAlgoName(string unauthorizedMaskAlgoName) { DARABONBA_PTR_SET_VALUE(unauthorizedMaskAlgoName_, unauthorizedMaskAlgoName) };


        protected:
          // The ID of the masking algorithm that took effect at the time. A value of sys_none indicates that plaintext was returned.
          shared_ptr<string> appliedMaskAlgoId_ {};
          // The name of the masking algorithm that took effect at the time.
          shared_ptr<string> appliedMaskAlgoName_ {};
          // The parameters of the masking algorithm that took effect at the time. The algorithm name and parameters use the values at the time of execution. Subsequent changes to the dictionary do not affect the historical display.
          Darabonba::Json appliedMaskFuncParams_ {};
          // The masking timing that took effect at the time. Valid values:
          // - PRE_QUERY: The source did not return plaintext.
          // - POST_QUERY: Masking was performed after the data was loaded into memory.
          // - PLAINTEXT: Plaintext was returned.
          shared_ptr<string> appliedMode_ {};
          // The reason why the current masking algorithm took effect, such as UNAUTHORIZED_BASELINE or READ_GRANT_OVERRIDE. An empty value indicates that read permissions were not evaluated for the current execution, which does not mean that no permissions were granted.
          shared_ptr<string> appliedReason_ {};
          // The catalog UUID to which the sensitive column belongs.
          shared_ptr<string> catalogUuid_ {};
          // The name of the sensitive column.
          shared_ptr<string> columnName_ {};
          // The database UUID to which the sensitive column belongs.
          shared_ptr<string> databaseUuid_ {};
          // Indicates whether the current principal has write permissions on the protected column. A value of true or false indicates that the permission was evaluated for the current execution. An empty value indicates that the permission was not evaluated, such as SELECT statements that do not check write permissions.
          shared_ptr<bool> hasWritePermission_ {};
          // The name of the table to which the sensitive column belongs.
          shared_ptr<string> tableName_ {};
          // The ID of the default masking algorithm when column read authorization is not granted. The configuration at the time is retained even if the authorization is overridden to plaintext.
          shared_ptr<string> unauthorizedMaskAlgoId_ {};
          // The name of the default masking algorithm when column read authorization is not granted.
          shared_ptr<string> unauthorizedMaskAlgoName_ {};
        };

        virtual bool empty() const override { return this->columns_ == nullptr
        && this->rows_ == nullptr; };
        // columns Field Functions 
        bool hasColumns() const { return this->columns_ != nullptr;};
        void deleteColumns() { this->columns_ = nullptr;};
        inline const vector<ProtectedObjects::Columns> & getColumns() const { DARABONBA_PTR_GET_CONST(columns_, vector<ProtectedObjects::Columns>) };
        inline vector<ProtectedObjects::Columns> getColumns() { DARABONBA_PTR_GET(columns_, vector<ProtectedObjects::Columns>) };
        inline ProtectedObjects& setColumns(const vector<ProtectedObjects::Columns> & columns) { DARABONBA_PTR_SET_VALUE(columns_, columns) };
        inline ProtectedObjects& setColumns(vector<ProtectedObjects::Columns> && columns) { DARABONBA_PTR_SET_RVALUE(columns_, columns) };


        // rows Field Functions 
        bool hasRows() const { return this->rows_ != nullptr;};
        void deleteRows() { this->rows_ = nullptr;};
        inline const vector<ProtectedObjects::Rows> & getRows() const { DARABONBA_PTR_GET_CONST(rows_, vector<ProtectedObjects::Rows>) };
        inline vector<ProtectedObjects::Rows> getRows() { DARABONBA_PTR_GET(rows_, vector<ProtectedObjects::Rows>) };
        inline ProtectedObjects& setRows(const vector<ProtectedObjects::Rows> & rows) { DARABONBA_PTR_SET_VALUE(rows_, rows) };
        inline ProtectedObjects& setRows(vector<ProtectedObjects::Rows> && rows) { DARABONBA_PTR_SET_RVALUE(rows_, rows) };


      protected:
        // The snapshot of sensitive columns referenced by the current SQL statement. If AppliedMaskAlgoId is sys_none, it indicates that the statement involves sensitive data but was returned in plaintext based on the authorization at the time.
        shared_ptr<vector<ProtectedObjects::Columns>> columns_ {};
        // The snapshot of protected rows hit by the current SQL statement. This list includes only protected rows with rule IDs. Regular row-level authorization is not included in this list.
        shared_ptr<vector<ProtectedObjects::Rows>> rows_ {};
      };

      virtual bool empty() const override { return this->actorId_ == nullptr
        && this->actorName_ == nullptr && this->actorType_ == nullptr && this->affectedRows_ == nullptr && this->agentOwnerId_ == nullptr && this->apiId_ == nullptr
        && this->apiName_ == nullptr && this->catalogUuid_ == nullptr && this->clientIp_ == nullptr && this->cost_ == nullptr && this->databaseSearchName_ == nullptr
        && this->databaseUuid_ == nullptr && this->error_ == nullptr && this->executedSql_ == nullptr && this->executionStatus_ == nullptr && this->networkType_ == nullptr
        && this->originalSql_ == nullptr && this->protectedObjectInvolved_ == nullptr && this->protectedObjects_ == nullptr && this->queryId_ == nullptr && this->returnedRows_ == nullptr
        && this->scenario_ == nullptr && this->sqlType_ == nullptr && this->startTime_ == nullptr && this->workflowId_ == nullptr; };
      // actorId Field Functions 
      bool hasActorId() const { return this->actorId_ != nullptr;};
      void deleteActorId() { this->actorId_ = nullptr;};
      inline string getActorId() const { DARABONBA_PTR_GET_DEFAULT(actorId_, "") };
      inline Data& setActorId(string actorId) { DARABONBA_PTR_SET_VALUE(actorId_, actorId) };


      // actorName Field Functions 
      bool hasActorName() const { return this->actorName_ != nullptr;};
      void deleteActorName() { this->actorName_ = nullptr;};
      inline string getActorName() const { DARABONBA_PTR_GET_DEFAULT(actorName_, "") };
      inline Data& setActorName(string actorName) { DARABONBA_PTR_SET_VALUE(actorName_, actorName) };


      // actorType Field Functions 
      bool hasActorType() const { return this->actorType_ != nullptr;};
      void deleteActorType() { this->actorType_ = nullptr;};
      inline string getActorType() const { DARABONBA_PTR_GET_DEFAULT(actorType_, "") };
      inline Data& setActorType(string actorType) { DARABONBA_PTR_SET_VALUE(actorType_, actorType) };


      // affectedRows Field Functions 
      bool hasAffectedRows() const { return this->affectedRows_ != nullptr;};
      void deleteAffectedRows() { this->affectedRows_ = nullptr;};
      inline int64_t getAffectedRows() const { DARABONBA_PTR_GET_DEFAULT(affectedRows_, 0L) };
      inline Data& setAffectedRows(int64_t affectedRows) { DARABONBA_PTR_SET_VALUE(affectedRows_, affectedRows) };


      // agentOwnerId Field Functions 
      bool hasAgentOwnerId() const { return this->agentOwnerId_ != nullptr;};
      void deleteAgentOwnerId() { this->agentOwnerId_ = nullptr;};
      inline string getAgentOwnerId() const { DARABONBA_PTR_GET_DEFAULT(agentOwnerId_, "") };
      inline Data& setAgentOwnerId(string agentOwnerId) { DARABONBA_PTR_SET_VALUE(agentOwnerId_, agentOwnerId) };


      // apiId Field Functions 
      bool hasApiId() const { return this->apiId_ != nullptr;};
      void deleteApiId() { this->apiId_ = nullptr;};
      inline string getApiId() const { DARABONBA_PTR_GET_DEFAULT(apiId_, "") };
      inline Data& setApiId(string apiId) { DARABONBA_PTR_SET_VALUE(apiId_, apiId) };


      // apiName Field Functions 
      bool hasApiName() const { return this->apiName_ != nullptr;};
      void deleteApiName() { this->apiName_ = nullptr;};
      inline string getApiName() const { DARABONBA_PTR_GET_DEFAULT(apiName_, "") };
      inline Data& setApiName(string apiName) { DARABONBA_PTR_SET_VALUE(apiName_, apiName) };


      // catalogUuid Field Functions 
      bool hasCatalogUuid() const { return this->catalogUuid_ != nullptr;};
      void deleteCatalogUuid() { this->catalogUuid_ = nullptr;};
      inline string getCatalogUuid() const { DARABONBA_PTR_GET_DEFAULT(catalogUuid_, "") };
      inline Data& setCatalogUuid(string catalogUuid) { DARABONBA_PTR_SET_VALUE(catalogUuid_, catalogUuid) };


      // clientIp Field Functions 
      bool hasClientIp() const { return this->clientIp_ != nullptr;};
      void deleteClientIp() { this->clientIp_ = nullptr;};
      inline string getClientIp() const { DARABONBA_PTR_GET_DEFAULT(clientIp_, "") };
      inline Data& setClientIp(string clientIp) { DARABONBA_PTR_SET_VALUE(clientIp_, clientIp) };


      // cost Field Functions 
      bool hasCost() const { return this->cost_ != nullptr;};
      void deleteCost() { this->cost_ = nullptr;};
      inline int64_t getCost() const { DARABONBA_PTR_GET_DEFAULT(cost_, 0L) };
      inline Data& setCost(int64_t cost) { DARABONBA_PTR_SET_VALUE(cost_, cost) };


      // databaseSearchName Field Functions 
      bool hasDatabaseSearchName() const { return this->databaseSearchName_ != nullptr;};
      void deleteDatabaseSearchName() { this->databaseSearchName_ = nullptr;};
      inline string getDatabaseSearchName() const { DARABONBA_PTR_GET_DEFAULT(databaseSearchName_, "") };
      inline Data& setDatabaseSearchName(string databaseSearchName) { DARABONBA_PTR_SET_VALUE(databaseSearchName_, databaseSearchName) };


      // databaseUuid Field Functions 
      bool hasDatabaseUuid() const { return this->databaseUuid_ != nullptr;};
      void deleteDatabaseUuid() { this->databaseUuid_ = nullptr;};
      inline string getDatabaseUuid() const { DARABONBA_PTR_GET_DEFAULT(databaseUuid_, "") };
      inline Data& setDatabaseUuid(string databaseUuid) { DARABONBA_PTR_SET_VALUE(databaseUuid_, databaseUuid) };


      // error Field Functions 
      bool hasError() const { return this->error_ != nullptr;};
      void deleteError() { this->error_ = nullptr;};
      inline string getError() const { DARABONBA_PTR_GET_DEFAULT(error_, "") };
      inline Data& setError(string error) { DARABONBA_PTR_SET_VALUE(error_, error) };


      // executedSql Field Functions 
      bool hasExecutedSql() const { return this->executedSql_ != nullptr;};
      void deleteExecutedSql() { this->executedSql_ = nullptr;};
      inline string getExecutedSql() const { DARABONBA_PTR_GET_DEFAULT(executedSql_, "") };
      inline Data& setExecutedSql(string executedSql) { DARABONBA_PTR_SET_VALUE(executedSql_, executedSql) };


      // executionStatus Field Functions 
      bool hasExecutionStatus() const { return this->executionStatus_ != nullptr;};
      void deleteExecutionStatus() { this->executionStatus_ = nullptr;};
      inline string getExecutionStatus() const { DARABONBA_PTR_GET_DEFAULT(executionStatus_, "") };
      inline Data& setExecutionStatus(string executionStatus) { DARABONBA_PTR_SET_VALUE(executionStatus_, executionStatus) };


      // networkType Field Functions 
      bool hasNetworkType() const { return this->networkType_ != nullptr;};
      void deleteNetworkType() { this->networkType_ = nullptr;};
      inline string getNetworkType() const { DARABONBA_PTR_GET_DEFAULT(networkType_, "") };
      inline Data& setNetworkType(string networkType) { DARABONBA_PTR_SET_VALUE(networkType_, networkType) };


      // originalSql Field Functions 
      bool hasOriginalSql() const { return this->originalSql_ != nullptr;};
      void deleteOriginalSql() { this->originalSql_ = nullptr;};
      inline string getOriginalSql() const { DARABONBA_PTR_GET_DEFAULT(originalSql_, "") };
      inline Data& setOriginalSql(string originalSql) { DARABONBA_PTR_SET_VALUE(originalSql_, originalSql) };


      // protectedObjectInvolved Field Functions 
      bool hasProtectedObjectInvolved() const { return this->protectedObjectInvolved_ != nullptr;};
      void deleteProtectedObjectInvolved() { this->protectedObjectInvolved_ = nullptr;};
      inline bool getProtectedObjectInvolved() const { DARABONBA_PTR_GET_DEFAULT(protectedObjectInvolved_, false) };
      inline Data& setProtectedObjectInvolved(bool protectedObjectInvolved) { DARABONBA_PTR_SET_VALUE(protectedObjectInvolved_, protectedObjectInvolved) };


      // protectedObjects Field Functions 
      bool hasProtectedObjects() const { return this->protectedObjects_ != nullptr;};
      void deleteProtectedObjects() { this->protectedObjects_ = nullptr;};
      inline const Data::ProtectedObjects & getProtectedObjects() const { DARABONBA_PTR_GET_CONST(protectedObjects_, Data::ProtectedObjects) };
      inline Data::ProtectedObjects getProtectedObjects() { DARABONBA_PTR_GET(protectedObjects_, Data::ProtectedObjects) };
      inline Data& setProtectedObjects(const Data::ProtectedObjects & protectedObjects) { DARABONBA_PTR_SET_VALUE(protectedObjects_, protectedObjects) };
      inline Data& setProtectedObjects(Data::ProtectedObjects && protectedObjects) { DARABONBA_PTR_SET_RVALUE(protectedObjects_, protectedObjects) };


      // queryId Field Functions 
      bool hasQueryId() const { return this->queryId_ != nullptr;};
      void deleteQueryId() { this->queryId_ = nullptr;};
      inline string getQueryId() const { DARABONBA_PTR_GET_DEFAULT(queryId_, "") };
      inline Data& setQueryId(string queryId) { DARABONBA_PTR_SET_VALUE(queryId_, queryId) };


      // returnedRows Field Functions 
      bool hasReturnedRows() const { return this->returnedRows_ != nullptr;};
      void deleteReturnedRows() { this->returnedRows_ = nullptr;};
      inline int64_t getReturnedRows() const { DARABONBA_PTR_GET_DEFAULT(returnedRows_, 0L) };
      inline Data& setReturnedRows(int64_t returnedRows) { DARABONBA_PTR_SET_VALUE(returnedRows_, returnedRows) };


      // scenario Field Functions 
      bool hasScenario() const { return this->scenario_ != nullptr;};
      void deleteScenario() { this->scenario_ = nullptr;};
      inline string getScenario() const { DARABONBA_PTR_GET_DEFAULT(scenario_, "") };
      inline Data& setScenario(string scenario) { DARABONBA_PTR_SET_VALUE(scenario_, scenario) };


      // sqlType Field Functions 
      bool hasSqlType() const { return this->sqlType_ != nullptr;};
      void deleteSqlType() { this->sqlType_ = nullptr;};
      inline string getSqlType() const { DARABONBA_PTR_GET_DEFAULT(sqlType_, "") };
      inline Data& setSqlType(string sqlType) { DARABONBA_PTR_SET_VALUE(sqlType_, sqlType) };


      // startTime Field Functions 
      bool hasStartTime() const { return this->startTime_ != nullptr;};
      void deleteStartTime() { this->startTime_ = nullptr;};
      inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
      inline Data& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


      // workflowId Field Functions 
      bool hasWorkflowId() const { return this->workflowId_ != nullptr;};
      void deleteWorkflowId() { this->workflowId_ = nullptr;};
      inline string getWorkflowId() const { DARABONBA_PTR_GET_DEFAULT(workflowId_, "") };
      inline Data& setWorkflowId(string workflowId) { DARABONBA_PTR_SET_VALUE(workflowId_, workflowId) };


    protected:
      // The ID of the actor. A user ID starts with usr_, and an agent ID starts with agt_.
      shared_ptr<string> actorId_ {};
      // The name of the actor.
      shared_ptr<string> actorName_ {};
      // The type of the actor. Valid values:
      // - HUMAN: User.
      // - AGENT: Agent.
      shared_ptr<string> actorType_ {};
      // The number of affected rows.
      shared_ptr<int64_t> affectedRows_ {};
      // The ID of the user to which the agent belongs. The ID starts with usr_.
      shared_ptr<string> agentOwnerId_ {};
      // The API ID of the data service.
      shared_ptr<string> apiId_ {};
      // The name of the data service API.
      shared_ptr<string> apiName_ {};
      // The catalog UUID to which the current execution belongs.
      shared_ptr<string> catalogUuid_ {};
      // The IP address of the client that initiates the execution, excluding the port. This parameter is empty in workflow scenarios or when it is not recorded.
      shared_ptr<string> clientIp_ {};
      // The execution duration of the SQL statement.
      shared_ptr<int64_t> cost_ {};
      // The search name of the database.
      shared_ptr<string> databaseSearchName_ {};
      // The database UUID to which the current execution belongs.
      shared_ptr<string> databaseUuid_ {};
      // The error message returned when the execution fails.
      shared_ptr<string> error_ {};
      // The actually executed SQL statement.
      shared_ptr<string> executedSql_ {};
      // The execution status. Valid values:
      // - SUCCESS: The execution succeeded.
      // - FAILED: The execution failed.
      // - BLOCKED: The execution was blocked or not actually executed.
      shared_ptr<string> executionStatus_ {};
      // The network type of the client for the current execution. Valid values: public, private, and internal. This parameter is empty when it is not recorded or cannot be identified. It is not inferred based on the client IP address.
      shared_ptr<string> networkType_ {};
      // The original SQL statement.
      shared_ptr<string> originalSql_ {};
      // Indicates whether the current SQL statement involves protected objects. Valid values:
      // - true: The statement involves sensitive data.
      // - false: The statement explicitly does not involve sensitive data.
      // If this parameter is empty, it indicates that no authentication snapshot was available at the time or this field was not recorded in the history. An empty value cannot be considered as not involving sensitive data. Regular row-level authorization is not considered as involving sensitive data.
      shared_ptr<bool> protectedObjectInvolved_ {};
      // The snapshot of protected objects at the time of the current execution, including sensitive columns and protected rows. This parameter is empty when no disposal list is available for auditing. If a list is available but no protected objects exist, Columns and Rows are empty arrays.
      shared_ptr<Data::ProtectedObjects> protectedObjects_ {};
      // The query ID of the current execution.
      shared_ptr<string> queryId_ {};
      // The number of returned rows.
      shared_ptr<int64_t> returnedRows_ {};
      // The execution scenario. Valid values:
      // - AGENT_QUERY: The agent directly executes the SQL statement.
      // - WORKFLOW_QUERY: The SQL statement is asynchronously executed through a workflow.
      shared_ptr<string> scenario_ {};
      // The SQL type.
      shared_ptr<string> sqlType_ {};
      // The start time of the execution. Format: yyyy-MM-dd HH:mm:ss.
      shared_ptr<string> startTime_ {};
      // The workflow ID. This parameter may be empty in non-workflow scenarios.
      shared_ptr<string> workflowId_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMessage_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr && this->totalCount_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<ListAgenticGlobalSqlExecutionHistoriesResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<ListAgenticGlobalSqlExecutionHistoriesResponseBody::Data>) };
    inline vector<ListAgenticGlobalSqlExecutionHistoriesResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<ListAgenticGlobalSqlExecutionHistoriesResponseBody::Data>) };
    inline ListAgenticGlobalSqlExecutionHistoriesResponseBody& setData(const vector<ListAgenticGlobalSqlExecutionHistoriesResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListAgenticGlobalSqlExecutionHistoriesResponseBody& setData(vector<ListAgenticGlobalSqlExecutionHistoriesResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline ListAgenticGlobalSqlExecutionHistoriesResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline ListAgenticGlobalSqlExecutionHistoriesResponseBody& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAgenticGlobalSqlExecutionHistoriesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListAgenticGlobalSqlExecutionHistoriesResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline ListAgenticGlobalSqlExecutionHistoriesResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The list of SQL execution history.
    shared_ptr<vector<ListAgenticGlobalSqlExecutionHistoriesResponseBody::Data>> data_ {};
    // The error code. This parameter is empty when the request is successful.
    shared_ptr<string> errorCode_ {};
    // The error message returned when the call fails.
    shared_ptr<string> errorMessage_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. Valid values:
    // - true: The request is successful.
    // - false: The request fails.
    shared_ptr<bool> success_ {};
    // The total number of entries that meet the conditions.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dms20250414
#endif
