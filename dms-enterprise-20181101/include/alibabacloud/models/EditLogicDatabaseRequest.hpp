// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EDITLOGICDATABASEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_EDITLOGICDATABASEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class EditLogicDatabaseRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const EditLogicDatabaseRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Alias, alias_);
      DARABONBA_PTR_TO_JSON(DatabaseIds, databaseIds_);
      DARABONBA_PTR_TO_JSON(LogicDbId, logicDbId_);
      DARABONBA_PTR_TO_JSON(Tid, tid_);
    };
    friend void from_json(const Darabonba::Json& j, EditLogicDatabaseRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Alias, alias_);
      DARABONBA_PTR_FROM_JSON(DatabaseIds, databaseIds_);
      DARABONBA_PTR_FROM_JSON(LogicDbId, logicDbId_);
      DARABONBA_PTR_FROM_JSON(Tid, tid_);
    };
    EditLogicDatabaseRequest() = default ;
    EditLogicDatabaseRequest(const EditLogicDatabaseRequest &) = default ;
    EditLogicDatabaseRequest(EditLogicDatabaseRequest &&) = default ;
    EditLogicDatabaseRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~EditLogicDatabaseRequest() = default ;
    EditLogicDatabaseRequest& operator=(const EditLogicDatabaseRequest &) = default ;
    EditLogicDatabaseRequest& operator=(EditLogicDatabaseRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alias_ == nullptr
        && this->databaseIds_ == nullptr && this->logicDbId_ == nullptr && this->tid_ == nullptr; };
    // alias Field Functions 
    bool hasAlias() const { return this->alias_ != nullptr;};
    void deleteAlias() { this->alias_ = nullptr;};
    inline string getAlias() const { DARABONBA_PTR_GET_DEFAULT(alias_, "") };
    inline EditLogicDatabaseRequest& setAlias(string alias) { DARABONBA_PTR_SET_VALUE(alias_, alias) };


    // databaseIds Field Functions 
    bool hasDatabaseIds() const { return this->databaseIds_ != nullptr;};
    void deleteDatabaseIds() { this->databaseIds_ = nullptr;};
    inline const vector<int64_t> & getDatabaseIds() const { DARABONBA_PTR_GET_CONST(databaseIds_, vector<int64_t>) };
    inline vector<int64_t> getDatabaseIds() { DARABONBA_PTR_GET(databaseIds_, vector<int64_t>) };
    inline EditLogicDatabaseRequest& setDatabaseIds(const vector<int64_t> & databaseIds) { DARABONBA_PTR_SET_VALUE(databaseIds_, databaseIds) };
    inline EditLogicDatabaseRequest& setDatabaseIds(vector<int64_t> && databaseIds) { DARABONBA_PTR_SET_RVALUE(databaseIds_, databaseIds) };


    // logicDbId Field Functions 
    bool hasLogicDbId() const { return this->logicDbId_ != nullptr;};
    void deleteLogicDbId() { this->logicDbId_ = nullptr;};
    inline int64_t getLogicDbId() const { DARABONBA_PTR_GET_DEFAULT(logicDbId_, 0L) };
    inline EditLogicDatabaseRequest& setLogicDbId(int64_t logicDbId) { DARABONBA_PTR_SET_VALUE(logicDbId_, logicDbId) };


    // tid Field Functions 
    bool hasTid() const { return this->tid_ != nullptr;};
    void deleteTid() { this->tid_ = nullptr;};
    inline int64_t getTid() const { DARABONBA_PTR_GET_DEFAULT(tid_, 0L) };
    inline EditLogicDatabaseRequest& setTid(int64_t tid) { DARABONBA_PTR_SET_VALUE(tid_, tid) };


  protected:
    // - To update the alias of the logical database, enter a new alias.
    // - If you do not need to update the alias, you can call the [GetLogicDatabase](https://help.aliyun.com/document_detail/141872.html) or [GetDBTopology](https://help.aliyun.com/document_detail/211425.html) operation to obtain the value of this parameter.
    // 
    // This parameter is required.
    shared_ptr<string> alias_ {};
    // The physical databases that correspond to the logical database.
    // 
    // This parameter is required.
    shared_ptr<vector<int64_t>> databaseIds_ {};
    // The ID of the logical database. You can call the [ListLogicDatabases](https://help.aliyun.com/document_detail/141874.html) operation to obtain the value of this parameter.
    // 
    // This parameter is required.
    shared_ptr<int64_t> logicDbId_ {};
    // The tenant ID. You can call the [GetUserActiveTenant](https://help.aliyun.com/document_detail/198073.html) or [ListUserTenants](https://help.aliyun.com/document_detail/198074.html) operation to obtain the value of this parameter.
    shared_ptr<int64_t> tid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
