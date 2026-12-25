// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EDITLOGICDATABASESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_EDITLOGICDATABASESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class EditLogicDatabaseShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const EditLogicDatabaseShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Alias, alias_);
      DARABONBA_PTR_TO_JSON(DatabaseIds, databaseIdsShrink_);
      DARABONBA_PTR_TO_JSON(LogicDbId, logicDbId_);
      DARABONBA_PTR_TO_JSON(Tid, tid_);
    };
    friend void from_json(const Darabonba::Json& j, EditLogicDatabaseShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Alias, alias_);
      DARABONBA_PTR_FROM_JSON(DatabaseIds, databaseIdsShrink_);
      DARABONBA_PTR_FROM_JSON(LogicDbId, logicDbId_);
      DARABONBA_PTR_FROM_JSON(Tid, tid_);
    };
    EditLogicDatabaseShrinkRequest() = default ;
    EditLogicDatabaseShrinkRequest(const EditLogicDatabaseShrinkRequest &) = default ;
    EditLogicDatabaseShrinkRequest(EditLogicDatabaseShrinkRequest &&) = default ;
    EditLogicDatabaseShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~EditLogicDatabaseShrinkRequest() = default ;
    EditLogicDatabaseShrinkRequest& operator=(const EditLogicDatabaseShrinkRequest &) = default ;
    EditLogicDatabaseShrinkRequest& operator=(EditLogicDatabaseShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alias_ == nullptr
        && this->databaseIdsShrink_ == nullptr && this->logicDbId_ == nullptr && this->tid_ == nullptr; };
    // alias Field Functions 
    bool hasAlias() const { return this->alias_ != nullptr;};
    void deleteAlias() { this->alias_ = nullptr;};
    inline string getAlias() const { DARABONBA_PTR_GET_DEFAULT(alias_, "") };
    inline EditLogicDatabaseShrinkRequest& setAlias(string alias) { DARABONBA_PTR_SET_VALUE(alias_, alias) };


    // databaseIdsShrink Field Functions 
    bool hasDatabaseIdsShrink() const { return this->databaseIdsShrink_ != nullptr;};
    void deleteDatabaseIdsShrink() { this->databaseIdsShrink_ = nullptr;};
    inline string getDatabaseIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(databaseIdsShrink_, "") };
    inline EditLogicDatabaseShrinkRequest& setDatabaseIdsShrink(string databaseIdsShrink) { DARABONBA_PTR_SET_VALUE(databaseIdsShrink_, databaseIdsShrink) };


    // logicDbId Field Functions 
    bool hasLogicDbId() const { return this->logicDbId_ != nullptr;};
    void deleteLogicDbId() { this->logicDbId_ = nullptr;};
    inline int64_t getLogicDbId() const { DARABONBA_PTR_GET_DEFAULT(logicDbId_, 0L) };
    inline EditLogicDatabaseShrinkRequest& setLogicDbId(int64_t logicDbId) { DARABONBA_PTR_SET_VALUE(logicDbId_, logicDbId) };


    // tid Field Functions 
    bool hasTid() const { return this->tid_ != nullptr;};
    void deleteTid() { this->tid_ = nullptr;};
    inline int64_t getTid() const { DARABONBA_PTR_GET_DEFAULT(tid_, 0L) };
    inline EditLogicDatabaseShrinkRequest& setTid(int64_t tid) { DARABONBA_PTR_SET_VALUE(tid_, tid) };


  protected:
    // - To update the alias of the logical database, enter a new alias.
    // - If you do not need to update the alias, you can call the [GetLogicDatabase](https://help.aliyun.com/document_detail/141872.html) or [GetDBTopology](https://help.aliyun.com/document_detail/211425.html) operation to obtain the value of this parameter.
    // 
    // This parameter is required.
    shared_ptr<string> alias_ {};
    // The physical databases that correspond to the logical database.
    // 
    // This parameter is required.
    shared_ptr<string> databaseIdsShrink_ {};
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
