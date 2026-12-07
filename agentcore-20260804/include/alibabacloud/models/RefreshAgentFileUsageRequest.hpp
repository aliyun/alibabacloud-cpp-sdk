// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REFRESHAGENTFILEUSAGEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REFRESHAGENTFILEUSAGEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class RefreshAgentFileUsageRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RefreshAgentFileUsageRequest& obj) { 
      DARABONBA_PTR_TO_JSON(serviceEndpointId, serviceEndpointId_);
    };
    friend void from_json(const Darabonba::Json& j, RefreshAgentFileUsageRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(serviceEndpointId, serviceEndpointId_);
    };
    RefreshAgentFileUsageRequest() = default ;
    RefreshAgentFileUsageRequest(const RefreshAgentFileUsageRequest &) = default ;
    RefreshAgentFileUsageRequest(RefreshAgentFileUsageRequest &&) = default ;
    RefreshAgentFileUsageRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RefreshAgentFileUsageRequest() = default ;
    RefreshAgentFileUsageRequest& operator=(const RefreshAgentFileUsageRequest &) = default ;
    RefreshAgentFileUsageRequest& operator=(RefreshAgentFileUsageRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->serviceEndpointId_ == nullptr; };
    // serviceEndpointId Field Functions 
    bool hasServiceEndpointId() const { return this->serviceEndpointId_ != nullptr;};
    void deleteServiceEndpointId() { this->serviceEndpointId_ = nullptr;};
    inline string getServiceEndpointId() const { DARABONBA_PTR_GET_DEFAULT(serviceEndpointId_, "") };
    inline RefreshAgentFileUsageRequest& setServiceEndpointId(string serviceEndpointId) { DARABONBA_PTR_SET_VALUE(serviceEndpointId_, serviceEndpointId) };


  protected:
    // The optional service endpoint ID. If you omit this parameter, the workspace of the current agent is selected. If you specify this parameter, the file space of the endpoint is selected. The refresh results are queried in the same space.
    shared_ptr<string> serviceEndpointId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
