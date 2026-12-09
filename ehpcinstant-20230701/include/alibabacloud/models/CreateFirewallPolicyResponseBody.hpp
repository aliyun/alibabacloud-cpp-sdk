// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEFIREWALLPOLICYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEFIREWALLPOLICYRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EhpcInstant20230701
{
namespace Models
{
  class CreateFirewallPolicyResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateFirewallPolicyResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(FirewallPolicyId, firewallPolicyId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateFirewallPolicyResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(FirewallPolicyId, firewallPolicyId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    CreateFirewallPolicyResponseBody() = default ;
    CreateFirewallPolicyResponseBody(const CreateFirewallPolicyResponseBody &) = default ;
    CreateFirewallPolicyResponseBody(CreateFirewallPolicyResponseBody &&) = default ;
    CreateFirewallPolicyResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateFirewallPolicyResponseBody() = default ;
    CreateFirewallPolicyResponseBody& operator=(const CreateFirewallPolicyResponseBody &) = default ;
    CreateFirewallPolicyResponseBody& operator=(CreateFirewallPolicyResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->firewallPolicyId_ == nullptr
        && this->requestId_ == nullptr; };
    // firewallPolicyId Field Functions 
    bool hasFirewallPolicyId() const { return this->firewallPolicyId_ != nullptr;};
    void deleteFirewallPolicyId() { this->firewallPolicyId_ = nullptr;};
    inline string getFirewallPolicyId() const { DARABONBA_PTR_GET_DEFAULT(firewallPolicyId_, "") };
    inline CreateFirewallPolicyResponseBody& setFirewallPolicyId(string firewallPolicyId) { DARABONBA_PTR_SET_VALUE(firewallPolicyId_, firewallPolicyId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateFirewallPolicyResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The ID of the firewall policy.
    shared_ptr<string> firewallPolicyId_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EhpcInstant20230701
#endif
