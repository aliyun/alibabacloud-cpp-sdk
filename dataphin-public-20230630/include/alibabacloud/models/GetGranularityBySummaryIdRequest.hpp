// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETGRANULARITYBYSUMMARYIDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETGRANULARITYBYSUMMARYIDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class GetGranularityBySummaryIdRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetGranularityBySummaryIdRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Env, env_);
      DARABONBA_PTR_TO_JSON(ModelId, modelId_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(QueryDraft, queryDraft_);
    };
    friend void from_json(const Darabonba::Json& j, GetGranularityBySummaryIdRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Env, env_);
      DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(QueryDraft, queryDraft_);
    };
    GetGranularityBySummaryIdRequest() = default ;
    GetGranularityBySummaryIdRequest(const GetGranularityBySummaryIdRequest &) = default ;
    GetGranularityBySummaryIdRequest(GetGranularityBySummaryIdRequest &&) = default ;
    GetGranularityBySummaryIdRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetGranularityBySummaryIdRequest() = default ;
    GetGranularityBySummaryIdRequest& operator=(const GetGranularityBySummaryIdRequest &) = default ;
    GetGranularityBySummaryIdRequest& operator=(GetGranularityBySummaryIdRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->env_ == nullptr
        && this->modelId_ == nullptr && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->projectId_ == nullptr && this->queryDraft_ == nullptr; };
    // env Field Functions 
    bool hasEnv() const { return this->env_ != nullptr;};
    void deleteEnv() { this->env_ = nullptr;};
    inline string getEnv() const { DARABONBA_PTR_GET_DEFAULT(env_, "") };
    inline GetGranularityBySummaryIdRequest& setEnv(string env) { DARABONBA_PTR_SET_VALUE(env_, env) };


    // modelId Field Functions 
    bool hasModelId() const { return this->modelId_ != nullptr;};
    void deleteModelId() { this->modelId_ = nullptr;};
    inline int64_t getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, 0L) };
    inline GetGranularityBySummaryIdRequest& setModelId(int64_t modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline GetGranularityBySummaryIdRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline GetGranularityBySummaryIdRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline GetGranularityBySummaryIdRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // queryDraft Field Functions 
    bool hasQueryDraft() const { return this->queryDraft_ != nullptr;};
    void deleteQueryDraft() { this->queryDraft_ = nullptr;};
    inline bool getQueryDraft() const { DARABONBA_PTR_GET_DEFAULT(queryDraft_, false) };
    inline GetGranularityBySummaryIdRequest& setQueryDraft(bool queryDraft) { DARABONBA_PTR_SET_VALUE(queryDraft_, queryDraft) };


  protected:
    // Env
    shared_ptr<string> env_ {};
    // ModelId
    // 
    // This parameter is required.
    shared_ptr<int64_t> modelId_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The ID of the operator user.
    shared_ptr<string> opUserId_ {};
    // ProjectId
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
    // QueryDraft
    shared_ptr<bool> queryDraft_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
