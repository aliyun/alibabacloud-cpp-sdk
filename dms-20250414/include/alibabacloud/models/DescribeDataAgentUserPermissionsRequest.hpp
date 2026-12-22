// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEDATAAGENTUSERPERMISSIONSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEDATAAGENTUSERPERMISSIONSREQUEST_HPP_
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
  class DescribeDataAgentUserPermissionsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeDataAgentUserPermissionsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DatabaseScopes, databaseScopes_);
      DARABONBA_PTR_TO_JSON(UserKey, userKey_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeDataAgentUserPermissionsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DatabaseScopes, databaseScopes_);
      DARABONBA_PTR_FROM_JSON(UserKey, userKey_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    DescribeDataAgentUserPermissionsRequest() = default ;
    DescribeDataAgentUserPermissionsRequest(const DescribeDataAgentUserPermissionsRequest &) = default ;
    DescribeDataAgentUserPermissionsRequest(DescribeDataAgentUserPermissionsRequest &&) = default ;
    DescribeDataAgentUserPermissionsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeDataAgentUserPermissionsRequest() = default ;
    DescribeDataAgentUserPermissionsRequest& operator=(const DescribeDataAgentUserPermissionsRequest &) = default ;
    DescribeDataAgentUserPermissionsRequest& operator=(DescribeDataAgentUserPermissionsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class DatabaseScopes : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DatabaseScopes& obj) { 
        DARABONBA_PTR_TO_JSON(DatabaseKey, databaseKey_);
        DARABONBA_PTR_TO_JSON(TableNames, tableNames_);
      };
      friend void from_json(const Darabonba::Json& j, DatabaseScopes& obj) { 
        DARABONBA_PTR_FROM_JSON(DatabaseKey, databaseKey_);
        DARABONBA_PTR_FROM_JSON(TableNames, tableNames_);
      };
      DatabaseScopes() = default ;
      DatabaseScopes(const DatabaseScopes &) = default ;
      DatabaseScopes(DatabaseScopes &&) = default ;
      DatabaseScopes(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DatabaseScopes() = default ;
      DatabaseScopes& operator=(const DatabaseScopes &) = default ;
      DatabaseScopes& operator=(DatabaseScopes &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->databaseKey_ == nullptr
        && this->tableNames_ == nullptr; };
      // databaseKey Field Functions 
      bool hasDatabaseKey() const { return this->databaseKey_ != nullptr;};
      void deleteDatabaseKey() { this->databaseKey_ = nullptr;};
      inline string getDatabaseKey() const { DARABONBA_PTR_GET_DEFAULT(databaseKey_, "") };
      inline DatabaseScopes& setDatabaseKey(string databaseKey) { DARABONBA_PTR_SET_VALUE(databaseKey_, databaseKey) };


      // tableNames Field Functions 
      bool hasTableNames() const { return this->tableNames_ != nullptr;};
      void deleteTableNames() { this->tableNames_ = nullptr;};
      inline const vector<string> & getTableNames() const { DARABONBA_PTR_GET_CONST(tableNames_, vector<string>) };
      inline vector<string> getTableNames() { DARABONBA_PTR_GET(tableNames_, vector<string>) };
      inline DatabaseScopes& setTableNames(const vector<string> & tableNames) { DARABONBA_PTR_SET_VALUE(tableNames_, tableNames) };
      inline DatabaseScopes& setTableNames(vector<string> && tableNames) { DARABONBA_PTR_SET_RVALUE(tableNames_, tableNames) };


    protected:
      // The database identifier for this query scope. Wildcard `*` is supported.
      shared_ptr<string> databaseKey_ {};
      // The list of table names to query permissions for in this database. Wildcard `*` is supported. If this parameter is empty, tables are not filtered by name.
      shared_ptr<vector<string>> tableNames_ {};
    };

    virtual bool empty() const override { return this->databaseScopes_ == nullptr
        && this->userKey_ == nullptr && this->workspaceId_ == nullptr; };
    // databaseScopes Field Functions 
    bool hasDatabaseScopes() const { return this->databaseScopes_ != nullptr;};
    void deleteDatabaseScopes() { this->databaseScopes_ = nullptr;};
    inline const vector<DescribeDataAgentUserPermissionsRequest::DatabaseScopes> & getDatabaseScopes() const { DARABONBA_PTR_GET_CONST(databaseScopes_, vector<DescribeDataAgentUserPermissionsRequest::DatabaseScopes>) };
    inline vector<DescribeDataAgentUserPermissionsRequest::DatabaseScopes> getDatabaseScopes() { DARABONBA_PTR_GET(databaseScopes_, vector<DescribeDataAgentUserPermissionsRequest::DatabaseScopes>) };
    inline DescribeDataAgentUserPermissionsRequest& setDatabaseScopes(const vector<DescribeDataAgentUserPermissionsRequest::DatabaseScopes> & databaseScopes) { DARABONBA_PTR_SET_VALUE(databaseScopes_, databaseScopes) };
    inline DescribeDataAgentUserPermissionsRequest& setDatabaseScopes(vector<DescribeDataAgentUserPermissionsRequest::DatabaseScopes> && databaseScopes) { DARABONBA_PTR_SET_RVALUE(databaseScopes_, databaseScopes) };


    // userKey Field Functions 
    bool hasUserKey() const { return this->userKey_ != nullptr;};
    void deleteUserKey() { this->userKey_ = nullptr;};
    inline string getUserKey() const { DARABONBA_PTR_GET_DEFAULT(userKey_, "") };
    inline DescribeDataAgentUserPermissionsRequest& setUserKey(string userKey) { DARABONBA_PTR_SET_VALUE(userKey_, userKey) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline DescribeDataAgentUserPermissionsRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // The query scopes specified by database and table pairs. If this parameter is not specified, the entire workspace is queried. You can specify up to 1,000 database and table scopes, and the total number of table names across all scopes cannot exceed 1,000.
    shared_ptr<vector<DescribeDataAgentUserPermissionsRequest::DatabaseScopes>> databaseScopes_ {};
    // The UID of the account to be queried or the principal identifier of the role. The maximum length is 128 characters. Account identifier example: `209074723538726xxx`. Role identifier example: `209074723538726xxx:rolexxx`. Full name rules override role wildcard rules.
    shared_ptr<string> userKey_ {};
    // The ID of the public workspace. The maximum length is 64 characters.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dms20250414
#endif
