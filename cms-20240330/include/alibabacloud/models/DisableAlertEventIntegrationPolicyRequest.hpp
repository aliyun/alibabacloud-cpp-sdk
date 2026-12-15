// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DISABLEALERTEVENTINTEGRATIONPOLICYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DISABLEALERTEVENTINTEGRATIONPOLICYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class DisableAlertEventIntegrationPolicyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DisableAlertEventIntegrationPolicyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, DisableAlertEventIntegrationPolicyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    DisableAlertEventIntegrationPolicyRequest() = default ;
    DisableAlertEventIntegrationPolicyRequest(const DisableAlertEventIntegrationPolicyRequest &) = default ;
    DisableAlertEventIntegrationPolicyRequest(DisableAlertEventIntegrationPolicyRequest &&) = default ;
    DisableAlertEventIntegrationPolicyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DisableAlertEventIntegrationPolicyRequest() = default ;
    DisableAlertEventIntegrationPolicyRequest& operator=(const DisableAlertEventIntegrationPolicyRequest &) = default ;
    DisableAlertEventIntegrationPolicyRequest& operator=(DisableAlertEventIntegrationPolicyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->workspace_ == nullptr; };
    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline DisableAlertEventIntegrationPolicyRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The name of the workspace.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
