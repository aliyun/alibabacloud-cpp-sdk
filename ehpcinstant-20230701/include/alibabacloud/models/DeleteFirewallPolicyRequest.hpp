// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEFIREWALLPOLICYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEFIREWALLPOLICYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EhpcInstant20230701
{
namespace Models
{
  class DeleteFirewallPolicyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteFirewallPolicyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FirewallPolicyId, firewallPolicyId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteFirewallPolicyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FirewallPolicyId, firewallPolicyId_);
    };
    DeleteFirewallPolicyRequest() = default ;
    DeleteFirewallPolicyRequest(const DeleteFirewallPolicyRequest &) = default ;
    DeleteFirewallPolicyRequest(DeleteFirewallPolicyRequest &&) = default ;
    DeleteFirewallPolicyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteFirewallPolicyRequest() = default ;
    DeleteFirewallPolicyRequest& operator=(const DeleteFirewallPolicyRequest &) = default ;
    DeleteFirewallPolicyRequest& operator=(DeleteFirewallPolicyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->firewallPolicyId_ == nullptr; };
    // firewallPolicyId Field Functions 
    bool hasFirewallPolicyId() const { return this->firewallPolicyId_ != nullptr;};
    void deleteFirewallPolicyId() { this->firewallPolicyId_ = nullptr;};
    inline string getFirewallPolicyId() const { DARABONBA_PTR_GET_DEFAULT(firewallPolicyId_, "") };
    inline DeleteFirewallPolicyRequest& setFirewallPolicyId(string firewallPolicyId) { DARABONBA_PTR_SET_VALUE(firewallPolicyId_, firewallPolicyId) };


  protected:
    // The ID of the firewall policy.
    shared_ptr<string> firewallPolicyId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EhpcInstant20230701
#endif
