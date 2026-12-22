// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SINKAGENTCOREKNOWLEDGEBASEPARAMETERS_HPP_
#define ALIBABACLOUD_MODELS_SINKAGENTCOREKNOWLEDGEBASEPARAMETERS_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class SinkAgentCoreKnowledgeBaseParameters : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SinkAgentCoreKnowledgeBaseParameters& obj) { 
      DARABONBA_PTR_TO_JSON(KnowledgeBaseId, knowledgeBaseId_);
      DARABONBA_PTR_TO_JSON(RoleName, roleName_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, SinkAgentCoreKnowledgeBaseParameters& obj) { 
      DARABONBA_PTR_FROM_JSON(KnowledgeBaseId, knowledgeBaseId_);
      DARABONBA_PTR_FROM_JSON(RoleName, roleName_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    SinkAgentCoreKnowledgeBaseParameters() = default ;
    SinkAgentCoreKnowledgeBaseParameters(const SinkAgentCoreKnowledgeBaseParameters &) = default ;
    SinkAgentCoreKnowledgeBaseParameters(SinkAgentCoreKnowledgeBaseParameters &&) = default ;
    SinkAgentCoreKnowledgeBaseParameters(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SinkAgentCoreKnowledgeBaseParameters() = default ;
    SinkAgentCoreKnowledgeBaseParameters& operator=(const SinkAgentCoreKnowledgeBaseParameters &) = default ;
    SinkAgentCoreKnowledgeBaseParameters& operator=(SinkAgentCoreKnowledgeBaseParameters &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->knowledgeBaseId_ == nullptr
        && this->roleName_ == nullptr && this->workspaceId_ == nullptr; };
    // knowledgeBaseId Field Functions 
    bool hasKnowledgeBaseId() const { return this->knowledgeBaseId_ != nullptr;};
    void deleteKnowledgeBaseId() { this->knowledgeBaseId_ = nullptr;};
    inline string getKnowledgeBaseId() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseId_, "") };
    inline SinkAgentCoreKnowledgeBaseParameters& setKnowledgeBaseId(string knowledgeBaseId) { DARABONBA_PTR_SET_VALUE(knowledgeBaseId_, knowledgeBaseId) };


    // roleName Field Functions 
    bool hasRoleName() const { return this->roleName_ != nullptr;};
    void deleteRoleName() { this->roleName_ = nullptr;};
    inline string getRoleName() const { DARABONBA_PTR_GET_DEFAULT(roleName_, "") };
    inline SinkAgentCoreKnowledgeBaseParameters& setRoleName(string roleName) { DARABONBA_PTR_SET_VALUE(roleName_, roleName) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline SinkAgentCoreKnowledgeBaseParameters& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // The AgentCore knowledge base ID.
    // 
    // This parameter is required.
    shared_ptr<string> knowledgeBaseId_ {};
    // The AgentCore knowledge base role name.
    // 
    // This parameter is required.
    shared_ptr<string> roleName_ {};
    // The AgentCore workspace ID.
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
