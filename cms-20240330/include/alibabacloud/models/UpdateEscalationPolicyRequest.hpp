// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEESCALATIONPOLICYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEESCALATIONPOLICYREQUEST_HPP_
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
  class UpdateEscalationPolicyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateEscalationPolicyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateEscalationPolicyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    UpdateEscalationPolicyRequest() = default ;
    UpdateEscalationPolicyRequest(const UpdateEscalationPolicyRequest &) = default ;
    UpdateEscalationPolicyRequest(UpdateEscalationPolicyRequest &&) = default ;
    UpdateEscalationPolicyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateEscalationPolicyRequest() = default ;
    UpdateEscalationPolicyRequest& operator=(const UpdateEscalationPolicyRequest &) = default ;
    UpdateEscalationPolicyRequest& operator=(UpdateEscalationPolicyRequest &&) = default ;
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
    inline UpdateEscalationPolicyRequest& setBody(const IncidentEscalationPolicyForModify & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline UpdateEscalationPolicyRequest& setBody(IncidentEscalationPolicyForModify && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline UpdateEscalationPolicyRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The update configuration for the incident escalation policy. For field definitions, see `IncidentEscalationPolicyForModify`.
    shared_ptr<IncidentEscalationPolicyForModify> body_ {};
    // The name of the workspace to which the incident escalation policy to be updated belongs.
    // 
    // This parameter is required.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
