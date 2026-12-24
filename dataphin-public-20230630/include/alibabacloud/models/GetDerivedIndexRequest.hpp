// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETDERIVEDINDEXREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETDERIVEDINDEXREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class GetDerivedIndexRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetDerivedIndexRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Env, env_);
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(QueryDraft, queryDraft_);
    };
    friend void from_json(const Darabonba::Json& j, GetDerivedIndexRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Env, env_);
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(QueryDraft, queryDraft_);
    };
    GetDerivedIndexRequest() = default ;
    GetDerivedIndexRequest(const GetDerivedIndexRequest &) = default ;
    GetDerivedIndexRequest(GetDerivedIndexRequest &&) = default ;
    GetDerivedIndexRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetDerivedIndexRequest() = default ;
    GetDerivedIndexRequest& operator=(const GetDerivedIndexRequest &) = default ;
    GetDerivedIndexRequest& operator=(GetDerivedIndexRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->env_ == nullptr
        && this->id_ == nullptr && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->projectId_ == nullptr && this->queryDraft_ == nullptr; };
    // env Field Functions 
    bool hasEnv() const { return this->env_ != nullptr;};
    void deleteEnv() { this->env_ = nullptr;};
    inline string getEnv() const { DARABONBA_PTR_GET_DEFAULT(env_, "") };
    inline GetDerivedIndexRequest& setEnv(string env) { DARABONBA_PTR_SET_VALUE(env_, env) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
    inline GetDerivedIndexRequest& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline GetDerivedIndexRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline GetDerivedIndexRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline GetDerivedIndexRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // queryDraft Field Functions 
    bool hasQueryDraft() const { return this->queryDraft_ != nullptr;};
    void deleteQueryDraft() { this->queryDraft_ = nullptr;};
    inline bool getQueryDraft() const { DARABONBA_PTR_GET_DEFAULT(queryDraft_, false) };
    inline GetDerivedIndexRequest& setQueryDraft(bool queryDraft) { DARABONBA_PTR_SET_VALUE(queryDraft_, queryDraft) };


  protected:
    // The environment to query. For a dual-environment project, set this parameter to DEV to query the development environment or PROD to query the production environment. For a basic project, set this parameter only to PROD. Default value: PROD.
    shared_ptr<string> env_ {};
    // Required. The ID of the derived metric. You can obtain this value from the Data.Data[].Id field returned by ListDerivedIndex.
    // 
    // This parameter is required.
    shared_ptr<int64_t> id_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The ID of the operator.
    shared_ptr<string> opUserId_ {};
    // Required. The ID of the project to which the target object belongs. The project and environment must be the same as those used when the object was retrieved.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
    // Specifies whether to query the draft. Set this parameter to true to query the current working version. Use this value for objects that are created but not submitted. If this parameter is omitted or set to false, the submitted version in the selected environment is queried.
    shared_ptr<bool> queryDraft_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
