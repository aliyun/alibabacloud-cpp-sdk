// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEESCALATIONPOLICYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEESCALATIONPOLICYREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/IncidentEscalationPolicyForModify.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class CreateEscalationPolicyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateEscalationPolicyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, CreateEscalationPolicyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    CreateEscalationPolicyRequest() = default ;
    CreateEscalationPolicyRequest(const CreateEscalationPolicyRequest &) = default ;
    CreateEscalationPolicyRequest(CreateEscalationPolicyRequest &&) = default ;
    CreateEscalationPolicyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateEscalationPolicyRequest() = default ;
    CreateEscalationPolicyRequest& operator=(const CreateEscalationPolicyRequest &) = default ;
    CreateEscalationPolicyRequest& operator=(CreateEscalationPolicyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->body_ == nullptr
        && this->workspace_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const IncidentEscalationPolicyForModify & getBody() const { DARABONBA_PTR_GET_CONST(body_, IncidentEscalationPolicyForModify) };
    inline IncidentEscalationPolicyForModify getBody() { DARABONBA_PTR_GET(body_, IncidentEscalationPolicyForModify) };
    inline CreateEscalationPolicyRequest& setBody(const IncidentEscalationPolicyForModify & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline CreateEscalationPolicyRequest& setBody(IncidentEscalationPolicyForModify && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline CreateEscalationPolicyRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The configuration of the escalation policy, passed as a JSON object that contains the policy name and a list of escalation stages.
    shared_ptr<IncidentEscalationPolicyForModify> body_ {};
    // The name of the CloudMonitor workspace where the escalation policy is to be created. The workspace must belong to the current account.
    // 
    // This parameter is required.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
