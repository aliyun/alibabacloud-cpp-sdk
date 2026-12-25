// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETLOADBALANCERHTTPLISTENERATTRIBUTESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SETLOADBALANCERHTTPLISTENERATTRIBUTESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ens20171110
{
namespace Models
{
  class SetLoadBalancerHTTPListenerAttributeShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetLoadBalancerHTTPListenerAttributeShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AclIds, aclIdsShrink_);
      DARABONBA_PTR_TO_JSON(AclStatus, aclStatus_);
      DARABONBA_PTR_TO_JSON(AclType, aclType_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(HealthCheck, healthCheck_);
      DARABONBA_PTR_TO_JSON(HealthCheckConnectPort, healthCheckConnectPort_);
      DARABONBA_PTR_TO_JSON(HealthCheckDomain, healthCheckDomain_);
      DARABONBA_PTR_TO_JSON(HealthCheckHttpCode, healthCheckHttpCode_);
      DARABONBA_PTR_TO_JSON(HealthCheckInterval, healthCheckInterval_);
      DARABONBA_PTR_TO_JSON(HealthCheckMethod, healthCheckMethod_);
      DARABONBA_PTR_TO_JSON(HealthCheckTimeout, healthCheckTimeout_);
      DARABONBA_PTR_TO_JSON(HealthCheckURI, healthCheckURI_);
      DARABONBA_PTR_TO_JSON(HealthyThreshold, healthyThreshold_);
      DARABONBA_PTR_TO_JSON(IdleTimeout, idleTimeout_);
      DARABONBA_PTR_TO_JSON(ListenerPort, listenerPort_);
      DARABONBA_PTR_TO_JSON(LoadBalancerId, loadBalancerId_);
      DARABONBA_PTR_TO_JSON(RequestTimeout, requestTimeout_);
      DARABONBA_PTR_TO_JSON(Scheduler, scheduler_);
      DARABONBA_PTR_TO_JSON(UnhealthyThreshold, unhealthyThreshold_);
      DARABONBA_PTR_TO_JSON(XForwardedFor, XForwardedFor_);
    };
    friend void from_json(const Darabonba::Json& j, SetLoadBalancerHTTPListenerAttributeShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AclIds, aclIdsShrink_);
      DARABONBA_PTR_FROM_JSON(AclStatus, aclStatus_);
      DARABONBA_PTR_FROM_JSON(AclType, aclType_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(HealthCheck, healthCheck_);
      DARABONBA_PTR_FROM_JSON(HealthCheckConnectPort, healthCheckConnectPort_);
      DARABONBA_PTR_FROM_JSON(HealthCheckDomain, healthCheckDomain_);
      DARABONBA_PTR_FROM_JSON(HealthCheckHttpCode, healthCheckHttpCode_);
      DARABONBA_PTR_FROM_JSON(HealthCheckInterval, healthCheckInterval_);
      DARABONBA_PTR_FROM_JSON(HealthCheckMethod, healthCheckMethod_);
      DARABONBA_PTR_FROM_JSON(HealthCheckTimeout, healthCheckTimeout_);
      DARABONBA_PTR_FROM_JSON(HealthCheckURI, healthCheckURI_);
      DARABONBA_PTR_FROM_JSON(HealthyThreshold, healthyThreshold_);
      DARABONBA_PTR_FROM_JSON(IdleTimeout, idleTimeout_);
      DARABONBA_PTR_FROM_JSON(ListenerPort, listenerPort_);
      DARABONBA_PTR_FROM_JSON(LoadBalancerId, loadBalancerId_);
      DARABONBA_PTR_FROM_JSON(RequestTimeout, requestTimeout_);
      DARABONBA_PTR_FROM_JSON(Scheduler, scheduler_);
      DARABONBA_PTR_FROM_JSON(UnhealthyThreshold, unhealthyThreshold_);
      DARABONBA_PTR_FROM_JSON(XForwardedFor, XForwardedFor_);
    };
    SetLoadBalancerHTTPListenerAttributeShrinkRequest() = default ;
    SetLoadBalancerHTTPListenerAttributeShrinkRequest(const SetLoadBalancerHTTPListenerAttributeShrinkRequest &) = default ;
    SetLoadBalancerHTTPListenerAttributeShrinkRequest(SetLoadBalancerHTTPListenerAttributeShrinkRequest &&) = default ;
    SetLoadBalancerHTTPListenerAttributeShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetLoadBalancerHTTPListenerAttributeShrinkRequest() = default ;
    SetLoadBalancerHTTPListenerAttributeShrinkRequest& operator=(const SetLoadBalancerHTTPListenerAttributeShrinkRequest &) = default ;
    SetLoadBalancerHTTPListenerAttributeShrinkRequest& operator=(SetLoadBalancerHTTPListenerAttributeShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->aclIdsShrink_ == nullptr
        && this->aclStatus_ == nullptr && this->aclType_ == nullptr && this->description_ == nullptr && this->healthCheck_ == nullptr && this->healthCheckConnectPort_ == nullptr
        && this->healthCheckDomain_ == nullptr && this->healthCheckHttpCode_ == nullptr && this->healthCheckInterval_ == nullptr && this->healthCheckMethod_ == nullptr && this->healthCheckTimeout_ == nullptr
        && this->healthCheckURI_ == nullptr && this->healthyThreshold_ == nullptr && this->idleTimeout_ == nullptr && this->listenerPort_ == nullptr && this->loadBalancerId_ == nullptr
        && this->requestTimeout_ == nullptr && this->scheduler_ == nullptr && this->unhealthyThreshold_ == nullptr && this->XForwardedFor_ == nullptr; };
    // aclIdsShrink Field Functions 
    bool hasAclIdsShrink() const { return this->aclIdsShrink_ != nullptr;};
    void deleteAclIdsShrink() { this->aclIdsShrink_ = nullptr;};
    inline string getAclIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(aclIdsShrink_, "") };
    inline SetLoadBalancerHTTPListenerAttributeShrinkRequest& setAclIdsShrink(string aclIdsShrink) { DARABONBA_PTR_SET_VALUE(aclIdsShrink_, aclIdsShrink) };


    // aclStatus Field Functions 
    bool hasAclStatus() const { return this->aclStatus_ != nullptr;};
    void deleteAclStatus() { this->aclStatus_ = nullptr;};
    inline string getAclStatus() const { DARABONBA_PTR_GET_DEFAULT(aclStatus_, "") };
    inline SetLoadBalancerHTTPListenerAttributeShrinkRequest& setAclStatus(string aclStatus) { DARABONBA_PTR_SET_VALUE(aclStatus_, aclStatus) };


    // aclType Field Functions 
    bool hasAclType() const { return this->aclType_ != nullptr;};
    void deleteAclType() { this->aclType_ = nullptr;};
    inline string getAclType() const { DARABONBA_PTR_GET_DEFAULT(aclType_, "") };
    inline SetLoadBalancerHTTPListenerAttributeShrinkRequest& setAclType(string aclType) { DARABONBA_PTR_SET_VALUE(aclType_, aclType) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline SetLoadBalancerHTTPListenerAttributeShrinkRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // healthCheck Field Functions 
    bool hasHealthCheck() const { return this->healthCheck_ != nullptr;};
    void deleteHealthCheck() { this->healthCheck_ = nullptr;};
    inline string getHealthCheck() const { DARABONBA_PTR_GET_DEFAULT(healthCheck_, "") };
    inline SetLoadBalancerHTTPListenerAttributeShrinkRequest& setHealthCheck(string healthCheck) { DARABONBA_PTR_SET_VALUE(healthCheck_, healthCheck) };


    // healthCheckConnectPort Field Functions 
    bool hasHealthCheckConnectPort() const { return this->healthCheckConnectPort_ != nullptr;};
    void deleteHealthCheckConnectPort() { this->healthCheckConnectPort_ = nullptr;};
    inline int32_t getHealthCheckConnectPort() const { DARABONBA_PTR_GET_DEFAULT(healthCheckConnectPort_, 0) };
    inline SetLoadBalancerHTTPListenerAttributeShrinkRequest& setHealthCheckConnectPort(int32_t healthCheckConnectPort) { DARABONBA_PTR_SET_VALUE(healthCheckConnectPort_, healthCheckConnectPort) };


    // healthCheckDomain Field Functions 
    bool hasHealthCheckDomain() const { return this->healthCheckDomain_ != nullptr;};
    void deleteHealthCheckDomain() { this->healthCheckDomain_ = nullptr;};
    inline string getHealthCheckDomain() const { DARABONBA_PTR_GET_DEFAULT(healthCheckDomain_, "") };
    inline SetLoadBalancerHTTPListenerAttributeShrinkRequest& setHealthCheckDomain(string healthCheckDomain) { DARABONBA_PTR_SET_VALUE(healthCheckDomain_, healthCheckDomain) };


    // healthCheckHttpCode Field Functions 
    bool hasHealthCheckHttpCode() const { return this->healthCheckHttpCode_ != nullptr;};
    void deleteHealthCheckHttpCode() { this->healthCheckHttpCode_ = nullptr;};
    inline string getHealthCheckHttpCode() const { DARABONBA_PTR_GET_DEFAULT(healthCheckHttpCode_, "") };
    inline SetLoadBalancerHTTPListenerAttributeShrinkRequest& setHealthCheckHttpCode(string healthCheckHttpCode) { DARABONBA_PTR_SET_VALUE(healthCheckHttpCode_, healthCheckHttpCode) };


    // healthCheckInterval Field Functions 
    bool hasHealthCheckInterval() const { return this->healthCheckInterval_ != nullptr;};
    void deleteHealthCheckInterval() { this->healthCheckInterval_ = nullptr;};
    inline int32_t getHealthCheckInterval() const { DARABONBA_PTR_GET_DEFAULT(healthCheckInterval_, 0) };
    inline SetLoadBalancerHTTPListenerAttributeShrinkRequest& setHealthCheckInterval(int32_t healthCheckInterval) { DARABONBA_PTR_SET_VALUE(healthCheckInterval_, healthCheckInterval) };


    // healthCheckMethod Field Functions 
    bool hasHealthCheckMethod() const { return this->healthCheckMethod_ != nullptr;};
    void deleteHealthCheckMethod() { this->healthCheckMethod_ = nullptr;};
    inline string getHealthCheckMethod() const { DARABONBA_PTR_GET_DEFAULT(healthCheckMethod_, "") };
    inline SetLoadBalancerHTTPListenerAttributeShrinkRequest& setHealthCheckMethod(string healthCheckMethod) { DARABONBA_PTR_SET_VALUE(healthCheckMethod_, healthCheckMethod) };


    // healthCheckTimeout Field Functions 
    bool hasHealthCheckTimeout() const { return this->healthCheckTimeout_ != nullptr;};
    void deleteHealthCheckTimeout() { this->healthCheckTimeout_ = nullptr;};
    inline int32_t getHealthCheckTimeout() const { DARABONBA_PTR_GET_DEFAULT(healthCheckTimeout_, 0) };
    inline SetLoadBalancerHTTPListenerAttributeShrinkRequest& setHealthCheckTimeout(int32_t healthCheckTimeout) { DARABONBA_PTR_SET_VALUE(healthCheckTimeout_, healthCheckTimeout) };


    // healthCheckURI Field Functions 
    bool hasHealthCheckURI() const { return this->healthCheckURI_ != nullptr;};
    void deleteHealthCheckURI() { this->healthCheckURI_ = nullptr;};
    inline string getHealthCheckURI() const { DARABONBA_PTR_GET_DEFAULT(healthCheckURI_, "") };
    inline SetLoadBalancerHTTPListenerAttributeShrinkRequest& setHealthCheckURI(string healthCheckURI) { DARABONBA_PTR_SET_VALUE(healthCheckURI_, healthCheckURI) };


    // healthyThreshold Field Functions 
    bool hasHealthyThreshold() const { return this->healthyThreshold_ != nullptr;};
    void deleteHealthyThreshold() { this->healthyThreshold_ = nullptr;};
    inline int32_t getHealthyThreshold() const { DARABONBA_PTR_GET_DEFAULT(healthyThreshold_, 0) };
    inline SetLoadBalancerHTTPListenerAttributeShrinkRequest& setHealthyThreshold(int32_t healthyThreshold) { DARABONBA_PTR_SET_VALUE(healthyThreshold_, healthyThreshold) };


    // idleTimeout Field Functions 
    bool hasIdleTimeout() const { return this->idleTimeout_ != nullptr;};
    void deleteIdleTimeout() { this->idleTimeout_ = nullptr;};
    inline int32_t getIdleTimeout() const { DARABONBA_PTR_GET_DEFAULT(idleTimeout_, 0) };
    inline SetLoadBalancerHTTPListenerAttributeShrinkRequest& setIdleTimeout(int32_t idleTimeout) { DARABONBA_PTR_SET_VALUE(idleTimeout_, idleTimeout) };


    // listenerPort Field Functions 
    bool hasListenerPort() const { return this->listenerPort_ != nullptr;};
    void deleteListenerPort() { this->listenerPort_ = nullptr;};
    inline int32_t getListenerPort() const { DARABONBA_PTR_GET_DEFAULT(listenerPort_, 0) };
    inline SetLoadBalancerHTTPListenerAttributeShrinkRequest& setListenerPort(int32_t listenerPort) { DARABONBA_PTR_SET_VALUE(listenerPort_, listenerPort) };


    // loadBalancerId Field Functions 
    bool hasLoadBalancerId() const { return this->loadBalancerId_ != nullptr;};
    void deleteLoadBalancerId() { this->loadBalancerId_ = nullptr;};
    inline string getLoadBalancerId() const { DARABONBA_PTR_GET_DEFAULT(loadBalancerId_, "") };
    inline SetLoadBalancerHTTPListenerAttributeShrinkRequest& setLoadBalancerId(string loadBalancerId) { DARABONBA_PTR_SET_VALUE(loadBalancerId_, loadBalancerId) };


    // requestTimeout Field Functions 
    bool hasRequestTimeout() const { return this->requestTimeout_ != nullptr;};
    void deleteRequestTimeout() { this->requestTimeout_ = nullptr;};
    inline int32_t getRequestTimeout() const { DARABONBA_PTR_GET_DEFAULT(requestTimeout_, 0) };
    inline SetLoadBalancerHTTPListenerAttributeShrinkRequest& setRequestTimeout(int32_t requestTimeout) { DARABONBA_PTR_SET_VALUE(requestTimeout_, requestTimeout) };


    // scheduler Field Functions 
    bool hasScheduler() const { return this->scheduler_ != nullptr;};
    void deleteScheduler() { this->scheduler_ = nullptr;};
    inline string getScheduler() const { DARABONBA_PTR_GET_DEFAULT(scheduler_, "") };
    inline SetLoadBalancerHTTPListenerAttributeShrinkRequest& setScheduler(string scheduler) { DARABONBA_PTR_SET_VALUE(scheduler_, scheduler) };


    // unhealthyThreshold Field Functions 
    bool hasUnhealthyThreshold() const { return this->unhealthyThreshold_ != nullptr;};
    void deleteUnhealthyThreshold() { this->unhealthyThreshold_ = nullptr;};
    inline int32_t getUnhealthyThreshold() const { DARABONBA_PTR_GET_DEFAULT(unhealthyThreshold_, 0) };
    inline SetLoadBalancerHTTPListenerAttributeShrinkRequest& setUnhealthyThreshold(int32_t unhealthyThreshold) { DARABONBA_PTR_SET_VALUE(unhealthyThreshold_, unhealthyThreshold) };


    // XForwardedFor Field Functions 
    bool hasXForwardedFor() const { return this->XForwardedFor_ != nullptr;};
    void deleteXForwardedFor() { this->XForwardedFor_ = nullptr;};
    inline string getXForwardedFor() const { DARABONBA_PTR_GET_DEFAULT(XForwardedFor_, "") };
    inline SetLoadBalancerHTTPListenerAttributeShrinkRequest& setXForwardedFor(string XForwardedFor) { DARABONBA_PTR_SET_VALUE(XForwardedFor_, XForwardedFor) };


  protected:
    // The complete list of access control policy group IDs to associate. Specify this parameter only when `AclStatus` is set to `on`. You must specify 1 to 3 different policy group IDs. This list replaces the original associations instead of appending to them.
    shared_ptr<string> aclIdsShrink_ {};
    // The access control status. `on`: enables or updates access control. You must specify both `AclType` and `AclIds`. `off`: disables access control and dissociates all policy groups. Do not specify `AclType` or `AclIds`. If none of the three parameters are specified, the original access control configuration remains unchanged.
    shared_ptr<string> aclStatus_ {};
    // The access control type. `white`: whitelist, which allows only access from sources that match the policy group entries. `black`: blacklist, which denies access from sources that match the policy group entries. Specify this parameter only when `AclStatus` is set to `on`. This parameter is required when `AclStatus` is set to `on`.
    shared_ptr<string> aclType_ {};
    // The listener name. The name must be **1** to **80** characters in length.
    // 
    // > The name cannot start with `http://` or `https://`.
    shared_ptr<string> description_ {};
    // Specifies whether to enable health checks. Valid values:
    // - **on**: enabled.
    // - **off**: disabled.
    shared_ptr<string> healthCheck_ {};
    // The port used for health checks. Valid values: **1** to **65535**. If this parameter is not configured in Settings, the backend service port (BackendServerPort) is used.
    // 
    // > This parameter takes effect only when HealthCheck is set to on.
    shared_ptr<int32_t> healthCheckConnectPort_ {};
    // The domain name used for health checks.
    // 
    // > This parameter takes effect only when HealthCheck is set to on.
    shared_ptr<string> healthCheckDomain_ {};
    // The HTTP status code that indicates a successful health check. Valid values:
    // 
    // - **http_2xx** (default).
    // - **http_3xx**.
    // - **http_4xx**.
    // - **http_5xx**.
    // 
    // > This parameter takes effect only when HealthCheck is set to on.
    shared_ptr<string> healthCheckHttpCode_ {};
    // The interval between two consecutive health checks. Valid values: **1** to **50**. Unit: seconds.
    // 
    // > This parameter takes effect only when HealthCheck is set to on.
    shared_ptr<int32_t> healthCheckInterval_ {};
    // The health check method for the HTTP listener. Valid values:
    // 
    // - **head**.
    // - **get**.
    // 
    // > This parameter takes effect only when HealthCheck is set to on.
    shared_ptr<string> healthCheckMethod_ {};
    // The amount of time to wait for a response from a health check. If the backend ECS instance does not respond within the specified time, the health check fails.
    // - Default value: 5 seconds.
    // - Valid values: **1** to **300**.
    // - Unit: seconds.
    // > - This parameter takes effect only when HealthCheck is set to on.
    // >- If the value of HealthCheckTimeout is less than the value of HealthCheckInterval, HealthCheckTimeout becomes ineffective and the timeout period equals the value of HealthCheckInterval.
    shared_ptr<int32_t> healthCheckTimeout_ {};
    // The URI used for health checks. The URI must be **1** to **80** characters in length.
    // 
    // > - The URI cannot be only `/` but must start with `/`.
    // >- This parameter takes effect only when HealthCheck is set to on.
    shared_ptr<string> healthCheckURI_ {};
    // The number of consecutive successful health checks required before a backend server is declared healthy (changing the status from fail to success). Valid values: **2** to **10**.
    // > This parameter takes effect only when HealthCheck is set to on.
    shared_ptr<int32_t> healthyThreshold_ {};
    // The idle connection timeout period. Default value: 15 seconds. Valid values: **1** to **60**. Unit: seconds.
    // 
    // > If no access request is received within the timeout period, the load balancing instance temporarily breaks the current connection and re-establishes a new connection when the next request arrives.
    shared_ptr<int32_t> idleTimeout_ {};
    // The listener port whose attributes you want to modify. Valid values: **1** to **65535**.
    // 
    // This parameter is required.
    shared_ptr<int32_t> listenerPort_ {};
    // The ID of the load balancing instance.
    // 
    // This parameter is required.
    shared_ptr<string> loadBalancerId_ {};
    // The request timeout period. Default value: 60 seconds. Valid values: **1** to **180**. Unit: seconds.
    // 
    // > If no response is received from the backend server within the timeout period, the load balancing instance stops waiting and returns an HTTP 504 error code to the client.
    shared_ptr<int32_t> requestTimeout_ {};
    // The scheduling algorithm. Valid values:
    // - **wrr**: Backend servers with higher weights are polled more frequently.
    // - **wlc**: Requests are distributed based on the weight and actual load (number of connections) of each backend server. When the weights are the same, backend servers with fewer connections are polled more frequently.
    // - **rr**: Requests are distributed to backend servers in sequence.
    // - **sch**: Consistent hashing based on source IP addresses. Requests from the same source IP address are distributed to the same backend server.
    // - **qch**: Consistent hashing based on QUIC Connection IDs. Requests with the same QUIC Connection ID are distributed to the same backend server.
    // - **iqch**: Consistent hashing based on specific three bytes of the iQUIC CID. Requests with the same 2nd to 4th bytes are distributed to the same backend server.
    shared_ptr<string> scheduler_ {};
    // The number of consecutive failed health checks required before a backend server is declared unhealthy (changing the status from success to fail). Valid values: **2** to **10**.
    // > This parameter takes effect only when HealthCheck is set to on.
    shared_ptr<int32_t> unhealthyThreshold_ {};
    // Specifies whether to use the X-Forwarded-For header to retrieve the originating IP address of the client. Valid values:
    // - **on** (default): enabled.
    // - **off**: disabled.
    shared_ptr<string> XForwardedFor_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ens20171110
#endif
