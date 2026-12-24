// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATESERVERGROUPATTRIBUTEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATESERVERGROUPATTRIBUTEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Alb20200616
{
namespace Models
{
  class UpdateServerGroupAttributeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateServerGroupAttributeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(ConnectionDrainConfig, connectionDrainConfig_);
      DARABONBA_PTR_TO_JSON(ConnectionSettings, connectionSettings_);
      DARABONBA_PTR_TO_JSON(CrossZoneEnabled, crossZoneEnabled_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(HealthCheckConfig, healthCheckConfig_);
      DARABONBA_PTR_TO_JSON(IpVersionAffinityMode, ipVersionAffinityMode_);
      DARABONBA_PTR_TO_JSON(Ipv6Enabled, ipv6Enabled_);
      DARABONBA_PTR_TO_JSON(Scheduler, scheduler_);
      DARABONBA_PTR_TO_JSON(ServerGroupId, serverGroupId_);
      DARABONBA_PTR_TO_JSON(ServerGroupName, serverGroupName_);
      DARABONBA_PTR_TO_JSON(ServiceName, serviceName_);
      DARABONBA_PTR_TO_JSON(SlowStartConfig, slowStartConfig_);
      DARABONBA_PTR_TO_JSON(StickySessionConfig, stickySessionConfig_);
      DARABONBA_PTR_TO_JSON(UchConfig, uchConfig_);
      DARABONBA_PTR_TO_JSON(UpstreamKeepaliveEnabled, upstreamKeepaliveEnabled_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateServerGroupAttributeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(ConnectionDrainConfig, connectionDrainConfig_);
      DARABONBA_PTR_FROM_JSON(ConnectionSettings, connectionSettings_);
      DARABONBA_PTR_FROM_JSON(CrossZoneEnabled, crossZoneEnabled_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(HealthCheckConfig, healthCheckConfig_);
      DARABONBA_PTR_FROM_JSON(IpVersionAffinityMode, ipVersionAffinityMode_);
      DARABONBA_PTR_FROM_JSON(Ipv6Enabled, ipv6Enabled_);
      DARABONBA_PTR_FROM_JSON(Scheduler, scheduler_);
      DARABONBA_PTR_FROM_JSON(ServerGroupId, serverGroupId_);
      DARABONBA_PTR_FROM_JSON(ServerGroupName, serverGroupName_);
      DARABONBA_PTR_FROM_JSON(ServiceName, serviceName_);
      DARABONBA_PTR_FROM_JSON(SlowStartConfig, slowStartConfig_);
      DARABONBA_PTR_FROM_JSON(StickySessionConfig, stickySessionConfig_);
      DARABONBA_PTR_FROM_JSON(UchConfig, uchConfig_);
      DARABONBA_PTR_FROM_JSON(UpstreamKeepaliveEnabled, upstreamKeepaliveEnabled_);
    };
    UpdateServerGroupAttributeRequest() = default ;
    UpdateServerGroupAttributeRequest(const UpdateServerGroupAttributeRequest &) = default ;
    UpdateServerGroupAttributeRequest(UpdateServerGroupAttributeRequest &&) = default ;
    UpdateServerGroupAttributeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateServerGroupAttributeRequest() = default ;
    UpdateServerGroupAttributeRequest& operator=(const UpdateServerGroupAttributeRequest &) = default ;
    UpdateServerGroupAttributeRequest& operator=(UpdateServerGroupAttributeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class UchConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const UchConfig& obj) { 
        DARABONBA_PTR_TO_JSON(Type, type_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, UchConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(Type, type_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      UchConfig() = default ;
      UchConfig(const UchConfig &) = default ;
      UchConfig(UchConfig &&) = default ;
      UchConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~UchConfig() = default ;
      UchConfig& operator=(const UchConfig &) = default ;
      UchConfig& operator=(UchConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->type_ == nullptr
        && this->value_ == nullptr; };
      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline UchConfig& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline UchConfig& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // The parameter type. Only QueryString is supported.
      // 
      // This parameter is required.
      shared_ptr<string> type_ {};
      // The consistent hashing parameter value.
      // 
      // This parameter is required.
      shared_ptr<string> value_ {};
    };

    class StickySessionConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const StickySessionConfig& obj) { 
        DARABONBA_PTR_TO_JSON(Cookie, cookie_);
        DARABONBA_PTR_TO_JSON(CookieTimeout, cookieTimeout_);
        DARABONBA_PTR_TO_JSON(StickySessionEnabled, stickySessionEnabled_);
        DARABONBA_PTR_TO_JSON(StickySessionType, stickySessionType_);
      };
      friend void from_json(const Darabonba::Json& j, StickySessionConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(Cookie, cookie_);
        DARABONBA_PTR_FROM_JSON(CookieTimeout, cookieTimeout_);
        DARABONBA_PTR_FROM_JSON(StickySessionEnabled, stickySessionEnabled_);
        DARABONBA_PTR_FROM_JSON(StickySessionType, stickySessionType_);
      };
      StickySessionConfig() = default ;
      StickySessionConfig(const StickySessionConfig &) = default ;
      StickySessionConfig(StickySessionConfig &&) = default ;
      StickySessionConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~StickySessionConfig() = default ;
      StickySessionConfig& operator=(const StickySessionConfig &) = default ;
      StickySessionConfig& operator=(StickySessionConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->cookie_ == nullptr
        && this->cookieTimeout_ == nullptr && this->stickySessionEnabled_ == nullptr && this->stickySessionType_ == nullptr; };
      // cookie Field Functions 
      bool hasCookie() const { return this->cookie_ != nullptr;};
      void deleteCookie() { this->cookie_ = nullptr;};
      inline string getCookie() const { DARABONBA_PTR_GET_DEFAULT(cookie_, "") };
      inline StickySessionConfig& setCookie(string cookie) { DARABONBA_PTR_SET_VALUE(cookie_, cookie) };


      // cookieTimeout Field Functions 
      bool hasCookieTimeout() const { return this->cookieTimeout_ != nullptr;};
      void deleteCookieTimeout() { this->cookieTimeout_ = nullptr;};
      inline int32_t getCookieTimeout() const { DARABONBA_PTR_GET_DEFAULT(cookieTimeout_, 0) };
      inline StickySessionConfig& setCookieTimeout(int32_t cookieTimeout) { DARABONBA_PTR_SET_VALUE(cookieTimeout_, cookieTimeout) };


      // stickySessionEnabled Field Functions 
      bool hasStickySessionEnabled() const { return this->stickySessionEnabled_ != nullptr;};
      void deleteStickySessionEnabled() { this->stickySessionEnabled_ = nullptr;};
      inline bool getStickySessionEnabled() const { DARABONBA_PTR_GET_DEFAULT(stickySessionEnabled_, false) };
      inline StickySessionConfig& setStickySessionEnabled(bool stickySessionEnabled) { DARABONBA_PTR_SET_VALUE(stickySessionEnabled_, stickySessionEnabled) };


      // stickySessionType Field Functions 
      bool hasStickySessionType() const { return this->stickySessionType_ != nullptr;};
      void deleteStickySessionType() { this->stickySessionType_ = nullptr;};
      inline string getStickySessionType() const { DARABONBA_PTR_GET_DEFAULT(stickySessionType_, "") };
      inline StickySessionConfig& setStickySessionType(string stickySessionType) { DARABONBA_PTR_SET_VALUE(stickySessionType_, stickySessionType) };


    protected:
      // The cookie that is configured on the server.
      // 
      // The cookie must be 1 to 200 characters in length, and can contain only ASCII letters and digits. It cannot contain commas (,), semicolons (;), or spaces, and cannot start with a dollar sign ($).
      // 
      // > This parameter takes effect only when **StickySessionEnabled** is set to **true** and **StickySessionType** is set to **Server** for the server group.
      shared_ptr<string> cookie_ {};
      // The timeout period of the cookie. Unit: seconds.
      // 
      // Valid values: **1** to **86400**.
      // 
      // > This parameter takes effect only when **StickySessionEnabled** is set to **true** and **StickySessionType** is set to **Insert** for the server group.
      shared_ptr<int32_t> cookieTimeout_ {};
      // Specifies whether to enable session persistence. Valid values:
      // 
      // - **true**: yes.
      // - **false**: no.
      shared_ptr<bool> stickySessionEnabled_ {};
      // The processing method for the Cookie. Valid values:
      // 
      // - **Insert**: inserts a Cookie.
      // When a client accesses for the first time, load balancing inserts a Cookie into the returned request (that is, inserts SERVERID into the HTTP or HTTPS response packet). The next time the client accesses with this Cookie, load balancing forwards the request to the previously recorded backend server.
      // - **Server**: rewrites a Cookie.
      // When load balancing detects a user-defined Cookie, it rewrites the original Cookie. The next time the client accesses with the new Cookie, load balancing forwards the request to the previously recorded backend server.
      // 
      // > This parameter takes effect only when **StickySessionEnabled** is **true** for the current server group.
      shared_ptr<string> stickySessionType_ {};
    };

    class SlowStartConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SlowStartConfig& obj) { 
        DARABONBA_PTR_TO_JSON(SlowStartDuration, slowStartDuration_);
        DARABONBA_PTR_TO_JSON(SlowStartEnabled, slowStartEnabled_);
      };
      friend void from_json(const Darabonba::Json& j, SlowStartConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(SlowStartDuration, slowStartDuration_);
        DARABONBA_PTR_FROM_JSON(SlowStartEnabled, slowStartEnabled_);
      };
      SlowStartConfig() = default ;
      SlowStartConfig(const SlowStartConfig &) = default ;
      SlowStartConfig(SlowStartConfig &&) = default ;
      SlowStartConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SlowStartConfig() = default ;
      SlowStartConfig& operator=(const SlowStartConfig &) = default ;
      SlowStartConfig& operator=(SlowStartConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->slowStartDuration_ == nullptr
        && this->slowStartEnabled_ == nullptr; };
      // slowStartDuration Field Functions 
      bool hasSlowStartDuration() const { return this->slowStartDuration_ != nullptr;};
      void deleteSlowStartDuration() { this->slowStartDuration_ = nullptr;};
      inline int32_t getSlowStartDuration() const { DARABONBA_PTR_GET_DEFAULT(slowStartDuration_, 0) };
      inline SlowStartConfig& setSlowStartDuration(int32_t slowStartDuration) { DARABONBA_PTR_SET_VALUE(slowStartDuration_, slowStartDuration) };


      // slowStartEnabled Field Functions 
      bool hasSlowStartEnabled() const { return this->slowStartEnabled_ != nullptr;};
      void deleteSlowStartEnabled() { this->slowStartEnabled_ = nullptr;};
      inline bool getSlowStartEnabled() const { DARABONBA_PTR_GET_DEFAULT(slowStartEnabled_, false) };
      inline SlowStartConfig& setSlowStartEnabled(bool slowStartEnabled) { DARABONBA_PTR_SET_VALUE(slowStartEnabled_, slowStartEnabled) };


    protected:
      // The slow start duration.
      // 
      // Valid values: **30** to **900**.
      shared_ptr<int32_t> slowStartDuration_ {};
      // Specifies whether to enable slow start.
      // 
      // - **true**: enables slow start.
      // - **false**: disables slow start.
      shared_ptr<bool> slowStartEnabled_ {};
    };

    class HealthCheckConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const HealthCheckConfig& obj) { 
        DARABONBA_PTR_TO_JSON(HealthCheckCodes, healthCheckCodes_);
        DARABONBA_PTR_TO_JSON(HealthCheckConnectPort, healthCheckConnectPort_);
        DARABONBA_PTR_TO_JSON(HealthCheckEnabled, healthCheckEnabled_);
        DARABONBA_PTR_TO_JSON(HealthCheckHost, healthCheckHost_);
        DARABONBA_PTR_TO_JSON(HealthCheckHttpVersion, healthCheckHttpVersion_);
        DARABONBA_PTR_TO_JSON(HealthCheckInterval, healthCheckInterval_);
        DARABONBA_PTR_TO_JSON(HealthCheckMethod, healthCheckMethod_);
        DARABONBA_PTR_TO_JSON(HealthCheckPath, healthCheckPath_);
        DARABONBA_PTR_TO_JSON(HealthCheckProtocol, healthCheckProtocol_);
        DARABONBA_PTR_TO_JSON(HealthCheckTimeout, healthCheckTimeout_);
        DARABONBA_PTR_TO_JSON(HealthyThreshold, healthyThreshold_);
        DARABONBA_PTR_TO_JSON(UnhealthyThreshold, unhealthyThreshold_);
      };
      friend void from_json(const Darabonba::Json& j, HealthCheckConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(HealthCheckCodes, healthCheckCodes_);
        DARABONBA_PTR_FROM_JSON(HealthCheckConnectPort, healthCheckConnectPort_);
        DARABONBA_PTR_FROM_JSON(HealthCheckEnabled, healthCheckEnabled_);
        DARABONBA_PTR_FROM_JSON(HealthCheckHost, healthCheckHost_);
        DARABONBA_PTR_FROM_JSON(HealthCheckHttpVersion, healthCheckHttpVersion_);
        DARABONBA_PTR_FROM_JSON(HealthCheckInterval, healthCheckInterval_);
        DARABONBA_PTR_FROM_JSON(HealthCheckMethod, healthCheckMethod_);
        DARABONBA_PTR_FROM_JSON(HealthCheckPath, healthCheckPath_);
        DARABONBA_PTR_FROM_JSON(HealthCheckProtocol, healthCheckProtocol_);
        DARABONBA_PTR_FROM_JSON(HealthCheckTimeout, healthCheckTimeout_);
        DARABONBA_PTR_FROM_JSON(HealthyThreshold, healthyThreshold_);
        DARABONBA_PTR_FROM_JSON(UnhealthyThreshold, unhealthyThreshold_);
      };
      HealthCheckConfig() = default ;
      HealthCheckConfig(const HealthCheckConfig &) = default ;
      HealthCheckConfig(HealthCheckConfig &&) = default ;
      HealthCheckConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~HealthCheckConfig() = default ;
      HealthCheckConfig& operator=(const HealthCheckConfig &) = default ;
      HealthCheckConfig& operator=(HealthCheckConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->healthCheckCodes_ == nullptr
        && this->healthCheckConnectPort_ == nullptr && this->healthCheckEnabled_ == nullptr && this->healthCheckHost_ == nullptr && this->healthCheckHttpVersion_ == nullptr && this->healthCheckInterval_ == nullptr
        && this->healthCheckMethod_ == nullptr && this->healthCheckPath_ == nullptr && this->healthCheckProtocol_ == nullptr && this->healthCheckTimeout_ == nullptr && this->healthyThreshold_ == nullptr
        && this->unhealthyThreshold_ == nullptr; };
      // healthCheckCodes Field Functions 
      bool hasHealthCheckCodes() const { return this->healthCheckCodes_ != nullptr;};
      void deleteHealthCheckCodes() { this->healthCheckCodes_ = nullptr;};
      inline const vector<string> & getHealthCheckCodes() const { DARABONBA_PTR_GET_CONST(healthCheckCodes_, vector<string>) };
      inline vector<string> getHealthCheckCodes() { DARABONBA_PTR_GET(healthCheckCodes_, vector<string>) };
      inline HealthCheckConfig& setHealthCheckCodes(const vector<string> & healthCheckCodes) { DARABONBA_PTR_SET_VALUE(healthCheckCodes_, healthCheckCodes) };
      inline HealthCheckConfig& setHealthCheckCodes(vector<string> && healthCheckCodes) { DARABONBA_PTR_SET_RVALUE(healthCheckCodes_, healthCheckCodes) };


      // healthCheckConnectPort Field Functions 
      bool hasHealthCheckConnectPort() const { return this->healthCheckConnectPort_ != nullptr;};
      void deleteHealthCheckConnectPort() { this->healthCheckConnectPort_ = nullptr;};
      inline int32_t getHealthCheckConnectPort() const { DARABONBA_PTR_GET_DEFAULT(healthCheckConnectPort_, 0) };
      inline HealthCheckConfig& setHealthCheckConnectPort(int32_t healthCheckConnectPort) { DARABONBA_PTR_SET_VALUE(healthCheckConnectPort_, healthCheckConnectPort) };


      // healthCheckEnabled Field Functions 
      bool hasHealthCheckEnabled() const { return this->healthCheckEnabled_ != nullptr;};
      void deleteHealthCheckEnabled() { this->healthCheckEnabled_ = nullptr;};
      inline bool getHealthCheckEnabled() const { DARABONBA_PTR_GET_DEFAULT(healthCheckEnabled_, false) };
      inline HealthCheckConfig& setHealthCheckEnabled(bool healthCheckEnabled) { DARABONBA_PTR_SET_VALUE(healthCheckEnabled_, healthCheckEnabled) };


      // healthCheckHost Field Functions 
      bool hasHealthCheckHost() const { return this->healthCheckHost_ != nullptr;};
      void deleteHealthCheckHost() { this->healthCheckHost_ = nullptr;};
      inline string getHealthCheckHost() const { DARABONBA_PTR_GET_DEFAULT(healthCheckHost_, "") };
      inline HealthCheckConfig& setHealthCheckHost(string healthCheckHost) { DARABONBA_PTR_SET_VALUE(healthCheckHost_, healthCheckHost) };


      // healthCheckHttpVersion Field Functions 
      bool hasHealthCheckHttpVersion() const { return this->healthCheckHttpVersion_ != nullptr;};
      void deleteHealthCheckHttpVersion() { this->healthCheckHttpVersion_ = nullptr;};
      inline string getHealthCheckHttpVersion() const { DARABONBA_PTR_GET_DEFAULT(healthCheckHttpVersion_, "") };
      inline HealthCheckConfig& setHealthCheckHttpVersion(string healthCheckHttpVersion) { DARABONBA_PTR_SET_VALUE(healthCheckHttpVersion_, healthCheckHttpVersion) };


      // healthCheckInterval Field Functions 
      bool hasHealthCheckInterval() const { return this->healthCheckInterval_ != nullptr;};
      void deleteHealthCheckInterval() { this->healthCheckInterval_ = nullptr;};
      inline int32_t getHealthCheckInterval() const { DARABONBA_PTR_GET_DEFAULT(healthCheckInterval_, 0) };
      inline HealthCheckConfig& setHealthCheckInterval(int32_t healthCheckInterval) { DARABONBA_PTR_SET_VALUE(healthCheckInterval_, healthCheckInterval) };


      // healthCheckMethod Field Functions 
      bool hasHealthCheckMethod() const { return this->healthCheckMethod_ != nullptr;};
      void deleteHealthCheckMethod() { this->healthCheckMethod_ = nullptr;};
      inline string getHealthCheckMethod() const { DARABONBA_PTR_GET_DEFAULT(healthCheckMethod_, "") };
      inline HealthCheckConfig& setHealthCheckMethod(string healthCheckMethod) { DARABONBA_PTR_SET_VALUE(healthCheckMethod_, healthCheckMethod) };


      // healthCheckPath Field Functions 
      bool hasHealthCheckPath() const { return this->healthCheckPath_ != nullptr;};
      void deleteHealthCheckPath() { this->healthCheckPath_ = nullptr;};
      inline string getHealthCheckPath() const { DARABONBA_PTR_GET_DEFAULT(healthCheckPath_, "") };
      inline HealthCheckConfig& setHealthCheckPath(string healthCheckPath) { DARABONBA_PTR_SET_VALUE(healthCheckPath_, healthCheckPath) };


      // healthCheckProtocol Field Functions 
      bool hasHealthCheckProtocol() const { return this->healthCheckProtocol_ != nullptr;};
      void deleteHealthCheckProtocol() { this->healthCheckProtocol_ = nullptr;};
      inline string getHealthCheckProtocol() const { DARABONBA_PTR_GET_DEFAULT(healthCheckProtocol_, "") };
      inline HealthCheckConfig& setHealthCheckProtocol(string healthCheckProtocol) { DARABONBA_PTR_SET_VALUE(healthCheckProtocol_, healthCheckProtocol) };


      // healthCheckTimeout Field Functions 
      bool hasHealthCheckTimeout() const { return this->healthCheckTimeout_ != nullptr;};
      void deleteHealthCheckTimeout() { this->healthCheckTimeout_ = nullptr;};
      inline int32_t getHealthCheckTimeout() const { DARABONBA_PTR_GET_DEFAULT(healthCheckTimeout_, 0) };
      inline HealthCheckConfig& setHealthCheckTimeout(int32_t healthCheckTimeout) { DARABONBA_PTR_SET_VALUE(healthCheckTimeout_, healthCheckTimeout) };


      // healthyThreshold Field Functions 
      bool hasHealthyThreshold() const { return this->healthyThreshold_ != nullptr;};
      void deleteHealthyThreshold() { this->healthyThreshold_ = nullptr;};
      inline int32_t getHealthyThreshold() const { DARABONBA_PTR_GET_DEFAULT(healthyThreshold_, 0) };
      inline HealthCheckConfig& setHealthyThreshold(int32_t healthyThreshold) { DARABONBA_PTR_SET_VALUE(healthyThreshold_, healthyThreshold) };


      // unhealthyThreshold Field Functions 
      bool hasUnhealthyThreshold() const { return this->unhealthyThreshold_ != nullptr;};
      void deleteUnhealthyThreshold() { this->unhealthyThreshold_ = nullptr;};
      inline int32_t getUnhealthyThreshold() const { DARABONBA_PTR_GET_DEFAULT(unhealthyThreshold_, 0) };
      inline HealthCheckConfig& setUnhealthyThreshold(int32_t unhealthyThreshold) { DARABONBA_PTR_SET_VALUE(unhealthyThreshold_, unhealthyThreshold) };


    protected:
      // The list of normal status codes for health checks.
      shared_ptr<vector<string>> healthCheckCodes_ {};
      // The port of the backend server for the health check.
      // 
      // Valid values: **0** to **65535**.
      // 
      // A value of **0** indicates that the port of the backend server is used for the health check.
      // 
      // > The parameter settings take effect only when **HealthCheckEnabled** is **true** for the current server group.
      shared_ptr<int32_t> healthCheckConnectPort_ {};
      // Specifies whether to enable health checks. Valid values:
      // - **true**: enables health checks.
      // - **false**: disables health checks.
      shared_ptr<bool> healthCheckEnabled_ {};
      // The domain name that is used for health checks.
      // 
      // - **Use the internal IP address of the backend server** (default): The internal IP address of the backend server is used as the domain name for health checks.
      // 
      // - **Specify a domain name**: Enter a domain name.
      // 
      //   - The domain name must be 1 to 80 characters in length.
      // 
      //   - It can contain lowercase letters, digits, hyphens (-), and periods (.).
      // 
      //   - It must contain at least one period (.), and cannot start or end with a period (.).
      // 
      //   - The rightmost domain label can contain only letters, and cannot contain digits or hyphens (-).
      // 
      //   - It cannot start or end with a hyphen (-).
      // 
      // > This parameter takes effect only when **HealthCheckProtocol** is set to **HTTP**, **HTTPS**, or **gRPC**.
      shared_ptr<string> healthCheckHost_ {};
      // The HTTP version for health checks. Valid values:
      // 
      // - **HTTP1.0**
      // - **HTTP1.1**
      // 
      // > This parameter takes effect only when **HealthCheckEnabled** is set to true and **HealthCheckProtocol** is set to **HTTP** or **HTTPS** for the server group.
      shared_ptr<string> healthCheckHttpVersion_ {};
      // The time interval for the health check. Unit: seconds. 
      // 
      // Valid values: **1** to **50**.
      // 
      // > The parameter settings take effect only when **HealthCheckEnabled** is **true** for the current server group.
      shared_ptr<int32_t> healthCheckInterval_ {};
      // The HTTP method that is used for health checks. Valid values:
      // 
      // - **GET**: If the length of the response packet exceeds 8 KB, the packet is truncated. However, the truncation does not affect the health check result.
      // 
      // - **POST**: By default, gRPC listeners use the POST method for health checks.
      // 
      // - **HEAD**: By default, HTTP and HTTPS listeners use the HEAD method for health checks.
      // 
      // > This parameter takes effect only when **HealthCheckEnabled** is set to true and **HealthCheckProtocol** is set to **HTTP**, **HTTPS**, or **gRPC** for the server group.
      shared_ptr<string> healthCheckMethod_ {};
      // The path of the forwarding rule for the health check.
      // 
      // The value must be 1 to 80 characters in length and can contain only letters, digits, and the following special characters: `-/.%?#&=` and `_;~!()*[]@$^:\",+`. The URL must start with `/`.
      // 
      // > This parameter takes effect only when **HealthCheckEnabled** is **true** and **HealthCheckProtocol** is set to **HTTP** or **HTTPS** for the current server group.
      shared_ptr<string> healthCheckPath_ {};
      // The health check protocol. Valid values:
      // 
      // - **HTTP**: sends HEAD or GET requests for impersonation of browser access behavior to check whether the server application is healthy.
      // 
      // - **HTTPS**: sends HEAD or GET requests for impersonation of browser access behavior to check whether the server application is healthy. (Data is encrypted, making it more secure than HTTP.)
      // 
      // - **TCP**: sends SYN handshake packets to check whether the server port is alive.
      // 
      // - **gRPC**: sends POST or GET requests to check whether the server application is healthy.
      shared_ptr<string> healthCheckProtocol_ {};
      // The timeout period to accept a response from a health check. If the backend ECS instance does not respond correctly within the specified time, the health check is determined as failed. Unit: seconds.
      // 
      // Valid values: **1** to **300**.
      // 
      // > The parameter settings take effect only when **HealthCheckEnabled** is **true** for the current server group.
      shared_ptr<int32_t> healthCheckTimeout_ {};
      // The number of consecutive successful health checks that must occur before the health check status of a backend server changes from **fail** to **success**.
      // 
      // Valid values: **2** to **10**.
      shared_ptr<int32_t> healthyThreshold_ {};
      // The number of consecutive failed health checks that must occur before the health check status of a backend server changes from **success** to **fail**.
      // 
      // Valid values: **2** to **10**.
      shared_ptr<int32_t> unhealthyThreshold_ {};
    };

    class ConnectionSettings : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ConnectionSettings& obj) { 
        DARABONBA_PTR_TO_JSON(Key, key_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, ConnectionSettings& obj) { 
        DARABONBA_PTR_FROM_JSON(Key, key_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      ConnectionSettings() = default ;
      ConnectionSettings(const ConnectionSettings &) = default ;
      ConnectionSettings(ConnectionSettings &&) = default ;
      ConnectionSettings(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ConnectionSettings() = default ;
      ConnectionSettings& operator=(const ConnectionSettings &) = default ;
      ConnectionSettings& operator=(ConnectionSettings &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->key_ == nullptr
        && this->value_ == nullptr; };
      // key Field Functions 
      bool hasKey() const { return this->key_ != nullptr;};
      void deleteKey() { this->key_ = nullptr;};
      inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
      inline ConnectionSettings& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline ConnectionSettings& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // The name of the supported setting. Maximum length: 256 characters. Valid values: 
      // - **RequestTimeout**: The request timeout period. This specifies the timeout period for Application Load Balancer (ALB) to read a response from the backend server. This timeout period applies only between two consecutive read operations, not the entire response transmission procedure. If the backend server does not respond within the timeout period, the load balancer stops waiting and returns an HTTP 504 error code to the client.
      // 
      // > You can apply for a quota increase to extend the request timeout period to a maximum of 3,600 seconds.
      shared_ptr<string> key_ {};
      // The value of the setting. Maximum length: 1,024 characters. Valid values: 
      // - **RequestTimeout**: 1 to 600. Unit: seconds. Default value: the request timeout period at the listener level.
      shared_ptr<string> value_ {};
    };

    class ConnectionDrainConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ConnectionDrainConfig& obj) { 
        DARABONBA_PTR_TO_JSON(ConnectionDrainEnabled, connectionDrainEnabled_);
        DARABONBA_PTR_TO_JSON(ConnectionDrainTimeout, connectionDrainTimeout_);
      };
      friend void from_json(const Darabonba::Json& j, ConnectionDrainConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(ConnectionDrainEnabled, connectionDrainEnabled_);
        DARABONBA_PTR_FROM_JSON(ConnectionDrainTimeout, connectionDrainTimeout_);
      };
      ConnectionDrainConfig() = default ;
      ConnectionDrainConfig(const ConnectionDrainConfig &) = default ;
      ConnectionDrainConfig(ConnectionDrainConfig &&) = default ;
      ConnectionDrainConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ConnectionDrainConfig() = default ;
      ConnectionDrainConfig& operator=(const ConnectionDrainConfig &) = default ;
      ConnectionDrainConfig& operator=(ConnectionDrainConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->connectionDrainEnabled_ == nullptr
        && this->connectionDrainTimeout_ == nullptr; };
      // connectionDrainEnabled Field Functions 
      bool hasConnectionDrainEnabled() const { return this->connectionDrainEnabled_ != nullptr;};
      void deleteConnectionDrainEnabled() { this->connectionDrainEnabled_ = nullptr;};
      inline bool getConnectionDrainEnabled() const { DARABONBA_PTR_GET_DEFAULT(connectionDrainEnabled_, false) };
      inline ConnectionDrainConfig& setConnectionDrainEnabled(bool connectionDrainEnabled) { DARABONBA_PTR_SET_VALUE(connectionDrainEnabled_, connectionDrainEnabled) };


      // connectionDrainTimeout Field Functions 
      bool hasConnectionDrainTimeout() const { return this->connectionDrainTimeout_ != nullptr;};
      void deleteConnectionDrainTimeout() { this->connectionDrainTimeout_ = nullptr;};
      inline int32_t getConnectionDrainTimeout() const { DARABONBA_PTR_GET_DEFAULT(connectionDrainTimeout_, 0) };
      inline ConnectionDrainConfig& setConnectionDrainTimeout(int32_t connectionDrainTimeout) { DARABONBA_PTR_SET_VALUE(connectionDrainTimeout_, connectionDrainTimeout) };


    protected:
      // Specifies whether to enable connection draining.
      // 
      // - **true**: enables connection draining.
      // - **false**: disables connection draining.
      shared_ptr<bool> connectionDrainEnabled_ {};
      // The connection draining timeout period.
      // 
      // Valid values: **0** to **900**.
      shared_ptr<int32_t> connectionDrainTimeout_ {};
    };

    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->connectionDrainConfig_ == nullptr && this->connectionSettings_ == nullptr && this->crossZoneEnabled_ == nullptr && this->dryRun_ == nullptr && this->healthCheckConfig_ == nullptr
        && this->ipVersionAffinityMode_ == nullptr && this->ipv6Enabled_ == nullptr && this->scheduler_ == nullptr && this->serverGroupId_ == nullptr && this->serverGroupName_ == nullptr
        && this->serviceName_ == nullptr && this->slowStartConfig_ == nullptr && this->stickySessionConfig_ == nullptr && this->uchConfig_ == nullptr && this->upstreamKeepaliveEnabled_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline UpdateServerGroupAttributeRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // connectionDrainConfig Field Functions 
    bool hasConnectionDrainConfig() const { return this->connectionDrainConfig_ != nullptr;};
    void deleteConnectionDrainConfig() { this->connectionDrainConfig_ = nullptr;};
    inline const UpdateServerGroupAttributeRequest::ConnectionDrainConfig & getConnectionDrainConfig() const { DARABONBA_PTR_GET_CONST(connectionDrainConfig_, UpdateServerGroupAttributeRequest::ConnectionDrainConfig) };
    inline UpdateServerGroupAttributeRequest::ConnectionDrainConfig getConnectionDrainConfig() { DARABONBA_PTR_GET(connectionDrainConfig_, UpdateServerGroupAttributeRequest::ConnectionDrainConfig) };
    inline UpdateServerGroupAttributeRequest& setConnectionDrainConfig(const UpdateServerGroupAttributeRequest::ConnectionDrainConfig & connectionDrainConfig) { DARABONBA_PTR_SET_VALUE(connectionDrainConfig_, connectionDrainConfig) };
    inline UpdateServerGroupAttributeRequest& setConnectionDrainConfig(UpdateServerGroupAttributeRequest::ConnectionDrainConfig && connectionDrainConfig) { DARABONBA_PTR_SET_RVALUE(connectionDrainConfig_, connectionDrainConfig) };


    // connectionSettings Field Functions 
    bool hasConnectionSettings() const { return this->connectionSettings_ != nullptr;};
    void deleteConnectionSettings() { this->connectionSettings_ = nullptr;};
    inline const vector<UpdateServerGroupAttributeRequest::ConnectionSettings> & getConnectionSettings() const { DARABONBA_PTR_GET_CONST(connectionSettings_, vector<UpdateServerGroupAttributeRequest::ConnectionSettings>) };
    inline vector<UpdateServerGroupAttributeRequest::ConnectionSettings> getConnectionSettings() { DARABONBA_PTR_GET(connectionSettings_, vector<UpdateServerGroupAttributeRequest::ConnectionSettings>) };
    inline UpdateServerGroupAttributeRequest& setConnectionSettings(const vector<UpdateServerGroupAttributeRequest::ConnectionSettings> & connectionSettings) { DARABONBA_PTR_SET_VALUE(connectionSettings_, connectionSettings) };
    inline UpdateServerGroupAttributeRequest& setConnectionSettings(vector<UpdateServerGroupAttributeRequest::ConnectionSettings> && connectionSettings) { DARABONBA_PTR_SET_RVALUE(connectionSettings_, connectionSettings) };


    // crossZoneEnabled Field Functions 
    bool hasCrossZoneEnabled() const { return this->crossZoneEnabled_ != nullptr;};
    void deleteCrossZoneEnabled() { this->crossZoneEnabled_ = nullptr;};
    inline bool getCrossZoneEnabled() const { DARABONBA_PTR_GET_DEFAULT(crossZoneEnabled_, false) };
    inline UpdateServerGroupAttributeRequest& setCrossZoneEnabled(bool crossZoneEnabled) { DARABONBA_PTR_SET_VALUE(crossZoneEnabled_, crossZoneEnabled) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline UpdateServerGroupAttributeRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // healthCheckConfig Field Functions 
    bool hasHealthCheckConfig() const { return this->healthCheckConfig_ != nullptr;};
    void deleteHealthCheckConfig() { this->healthCheckConfig_ = nullptr;};
    inline const UpdateServerGroupAttributeRequest::HealthCheckConfig & getHealthCheckConfig() const { DARABONBA_PTR_GET_CONST(healthCheckConfig_, UpdateServerGroupAttributeRequest::HealthCheckConfig) };
    inline UpdateServerGroupAttributeRequest::HealthCheckConfig getHealthCheckConfig() { DARABONBA_PTR_GET(healthCheckConfig_, UpdateServerGroupAttributeRequest::HealthCheckConfig) };
    inline UpdateServerGroupAttributeRequest& setHealthCheckConfig(const UpdateServerGroupAttributeRequest::HealthCheckConfig & healthCheckConfig) { DARABONBA_PTR_SET_VALUE(healthCheckConfig_, healthCheckConfig) };
    inline UpdateServerGroupAttributeRequest& setHealthCheckConfig(UpdateServerGroupAttributeRequest::HealthCheckConfig && healthCheckConfig) { DARABONBA_PTR_SET_RVALUE(healthCheckConfig_, healthCheckConfig) };


    // ipVersionAffinityMode Field Functions 
    bool hasIpVersionAffinityMode() const { return this->ipVersionAffinityMode_ != nullptr;};
    void deleteIpVersionAffinityMode() { this->ipVersionAffinityMode_ = nullptr;};
    inline string getIpVersionAffinityMode() const { DARABONBA_PTR_GET_DEFAULT(ipVersionAffinityMode_, "") };
    inline UpdateServerGroupAttributeRequest& setIpVersionAffinityMode(string ipVersionAffinityMode) { DARABONBA_PTR_SET_VALUE(ipVersionAffinityMode_, ipVersionAffinityMode) };


    // ipv6Enabled Field Functions 
    bool hasIpv6Enabled() const { return this->ipv6Enabled_ != nullptr;};
    void deleteIpv6Enabled() { this->ipv6Enabled_ = nullptr;};
    inline bool getIpv6Enabled() const { DARABONBA_PTR_GET_DEFAULT(ipv6Enabled_, false) };
    inline UpdateServerGroupAttributeRequest& setIpv6Enabled(bool ipv6Enabled) { DARABONBA_PTR_SET_VALUE(ipv6Enabled_, ipv6Enabled) };


    // scheduler Field Functions 
    bool hasScheduler() const { return this->scheduler_ != nullptr;};
    void deleteScheduler() { this->scheduler_ = nullptr;};
    inline string getScheduler() const { DARABONBA_PTR_GET_DEFAULT(scheduler_, "") };
    inline UpdateServerGroupAttributeRequest& setScheduler(string scheduler) { DARABONBA_PTR_SET_VALUE(scheduler_, scheduler) };


    // serverGroupId Field Functions 
    bool hasServerGroupId() const { return this->serverGroupId_ != nullptr;};
    void deleteServerGroupId() { this->serverGroupId_ = nullptr;};
    inline string getServerGroupId() const { DARABONBA_PTR_GET_DEFAULT(serverGroupId_, "") };
    inline UpdateServerGroupAttributeRequest& setServerGroupId(string serverGroupId) { DARABONBA_PTR_SET_VALUE(serverGroupId_, serverGroupId) };


    // serverGroupName Field Functions 
    bool hasServerGroupName() const { return this->serverGroupName_ != nullptr;};
    void deleteServerGroupName() { this->serverGroupName_ = nullptr;};
    inline string getServerGroupName() const { DARABONBA_PTR_GET_DEFAULT(serverGroupName_, "") };
    inline UpdateServerGroupAttributeRequest& setServerGroupName(string serverGroupName) { DARABONBA_PTR_SET_VALUE(serverGroupName_, serverGroupName) };


    // serviceName Field Functions 
    bool hasServiceName() const { return this->serviceName_ != nullptr;};
    void deleteServiceName() { this->serviceName_ = nullptr;};
    inline string getServiceName() const { DARABONBA_PTR_GET_DEFAULT(serviceName_, "") };
    inline UpdateServerGroupAttributeRequest& setServiceName(string serviceName) { DARABONBA_PTR_SET_VALUE(serviceName_, serviceName) };


    // slowStartConfig Field Functions 
    bool hasSlowStartConfig() const { return this->slowStartConfig_ != nullptr;};
    void deleteSlowStartConfig() { this->slowStartConfig_ = nullptr;};
    inline const UpdateServerGroupAttributeRequest::SlowStartConfig & getSlowStartConfig() const { DARABONBA_PTR_GET_CONST(slowStartConfig_, UpdateServerGroupAttributeRequest::SlowStartConfig) };
    inline UpdateServerGroupAttributeRequest::SlowStartConfig getSlowStartConfig() { DARABONBA_PTR_GET(slowStartConfig_, UpdateServerGroupAttributeRequest::SlowStartConfig) };
    inline UpdateServerGroupAttributeRequest& setSlowStartConfig(const UpdateServerGroupAttributeRequest::SlowStartConfig & slowStartConfig) { DARABONBA_PTR_SET_VALUE(slowStartConfig_, slowStartConfig) };
    inline UpdateServerGroupAttributeRequest& setSlowStartConfig(UpdateServerGroupAttributeRequest::SlowStartConfig && slowStartConfig) { DARABONBA_PTR_SET_RVALUE(slowStartConfig_, slowStartConfig) };


    // stickySessionConfig Field Functions 
    bool hasStickySessionConfig() const { return this->stickySessionConfig_ != nullptr;};
    void deleteStickySessionConfig() { this->stickySessionConfig_ = nullptr;};
    inline const UpdateServerGroupAttributeRequest::StickySessionConfig & getStickySessionConfig() const { DARABONBA_PTR_GET_CONST(stickySessionConfig_, UpdateServerGroupAttributeRequest::StickySessionConfig) };
    inline UpdateServerGroupAttributeRequest::StickySessionConfig getStickySessionConfig() { DARABONBA_PTR_GET(stickySessionConfig_, UpdateServerGroupAttributeRequest::StickySessionConfig) };
    inline UpdateServerGroupAttributeRequest& setStickySessionConfig(const UpdateServerGroupAttributeRequest::StickySessionConfig & stickySessionConfig) { DARABONBA_PTR_SET_VALUE(stickySessionConfig_, stickySessionConfig) };
    inline UpdateServerGroupAttributeRequest& setStickySessionConfig(UpdateServerGroupAttributeRequest::StickySessionConfig && stickySessionConfig) { DARABONBA_PTR_SET_RVALUE(stickySessionConfig_, stickySessionConfig) };


    // uchConfig Field Functions 
    bool hasUchConfig() const { return this->uchConfig_ != nullptr;};
    void deleteUchConfig() { this->uchConfig_ = nullptr;};
    inline const UpdateServerGroupAttributeRequest::UchConfig & getUchConfig() const { DARABONBA_PTR_GET_CONST(uchConfig_, UpdateServerGroupAttributeRequest::UchConfig) };
    inline UpdateServerGroupAttributeRequest::UchConfig getUchConfig() { DARABONBA_PTR_GET(uchConfig_, UpdateServerGroupAttributeRequest::UchConfig) };
    inline UpdateServerGroupAttributeRequest& setUchConfig(const UpdateServerGroupAttributeRequest::UchConfig & uchConfig) { DARABONBA_PTR_SET_VALUE(uchConfig_, uchConfig) };
    inline UpdateServerGroupAttributeRequest& setUchConfig(UpdateServerGroupAttributeRequest::UchConfig && uchConfig) { DARABONBA_PTR_SET_RVALUE(uchConfig_, uchConfig) };


    // upstreamKeepaliveEnabled Field Functions 
    bool hasUpstreamKeepaliveEnabled() const { return this->upstreamKeepaliveEnabled_ != nullptr;};
    void deleteUpstreamKeepaliveEnabled() { this->upstreamKeepaliveEnabled_ = nullptr;};
    inline bool getUpstreamKeepaliveEnabled() const { DARABONBA_PTR_GET_DEFAULT(upstreamKeepaliveEnabled_, false) };
    inline UpdateServerGroupAttributeRequest& setUpstreamKeepaliveEnabled(bool upstreamKeepaliveEnabled) { DARABONBA_PTR_SET_VALUE(upstreamKeepaliveEnabled_, upstreamKeepaliveEnabled) };


  protected:
    // The client token that is used to ensure the idempotence of the request.
    // 
    // You can use the client to generate the value, but you must make sure that the value is unique among different requests. The client token can contain only ASCII characters.
    // 
    // > If you do not specify this parameter, the system automatically uses the RequestId of the API request as the client token. The RequestId of each API request may be different.
    shared_ptr<string> clientToken_ {};
    // The connection draining configuration.
    // 
    // After you enable connection draining, load balancing enables normal transmission of existing connections within a specified period of time after a backend server is removed or a health check fails.
    // > 
    // > - Basic Edition instances do not support connection draining. Only Standard Edition and WAF-enhanced Edition instances support it.
    // > - Server groups of the server type and IP type support connection draining. Function Compute types do not support it.
    shared_ptr<UpdateServerGroupAttributeRequest::ConnectionDrainConfig> connectionDrainConfig_ {};
    // The server group connection settings.
    shared_ptr<vector<UpdateServerGroupAttributeRequest::ConnectionSettings>> connectionSettings_ {};
    // Specifies whether to enable cross-AZ load balancing for the server group. Valid values:
    // 
    // - **true**: enables cross-AZ load balancing (default).
    // 
    // - **false**: disables cross-AZ load balancing.
    // 
    // > 
    // > - Basic Edition instances do not support attaching server groups with cross-AZ load balancing disabled. Only Standard Edition and WAF-enhanced Edition instances support it.
    // > - Server groups of the server type and IP type support disabling cross-AZ load balancing. Function Compute types do not support it.
    // > - When cross-AZ load balancing is disabled, session persistence cannot be enabled.
    shared_ptr<bool> crossZoneEnabled_ {};
    // Specifies whether to only precheck the request. Valid values:
    // - **true**: prechecks the request without modifying the resources. The system checks whether the required parameters are specified, the request format, and the service limits. If the request fails the precheck, the corresponding error is returned. If the request passes the precheck, the `DryRunOperation` error code is returned.
    // - **false** (default): sends the request. If the request passes the precheck, the HTTP `2xx` status code is returned and the operation is performed.
    shared_ptr<bool> dryRun_ {};
    // The health check configuration struct.
    shared_ptr<UpdateServerGroupAttributeRequest::HealthCheckConfig> healthCheckConfig_ {};
    // The IP version affinity mode. Valid values:
    // - NonAffinity (default): non-affinity mode.
    // - Affinity: affinity mode.  
    // 
    // This parameter takes effect only when Ipv6Enabled is set to true.
    shared_ptr<string> ipVersionAffinityMode_ {};
    // Specifies whether to enable IPv6.
    shared_ptr<bool> ipv6Enabled_ {};
    // The scheduling algorithm. Valid values:
    // 
    // - **Wrr**: weighted round-robin. Backend servers with higher weights receive more requests.
    // - **Wlc**: weighted least connections. Requests are distributed based on the weights and actual loads (number of connections) of backend servers. If the weights are the same, backend servers with fewer connections receive more requests.
    // - **Sch**: consistent hashing. Requests with the same hash factor are scheduled to the same backend server. If the UchConfig parameter is not configured, the default hash factor is the source IP address, and requests from the same source IP address are distributed to the same backend server. If the UchConfig parameter is configured, the hash factor is the URL parameter, and requests with the same URL parameter are distributed to the same backend server.
    shared_ptr<string> scheduler_ {};
    // The ID of the server group.
    // 
    // This parameter is required.
    shared_ptr<string> serverGroupId_ {};
    // The name of the server group. The name must be 2 to 128 characters in length and can contain letters, digits, periods (.), underscores (_), hyphens (-), and spaces. It must start with a letter, a Chinese character, or a digit.
    shared_ptr<string> serverGroupName_ {};
    // The name of the `K8s Service` that corresponds to the server group. This parameter applies only to ALB Ingress scenarios.
    shared_ptr<string> serviceName_ {};
    // The slow start configuration.
    // 
    // After you enable slow start, the number of requests forwarded to newly added backend servers in the backend server group linearly increases within the specified warm-up period.
    // >
    // > - Basic Edition instances do not support slow start. Only Standard Edition and WAF-enhanced Edition instances support it.
    // > - Server groups of the server type and IP type support slow start. Function Compute types do not support it.
    // > - Slow start can only be enabled when the backend scheduling algorithm is the weighted round-robin algorithm.
    shared_ptr<UpdateServerGroupAttributeRequest::SlowStartConfig> slowStartConfig_ {};
    // The session persistence configuration struct.
    shared_ptr<UpdateServerGroupAttributeRequest::StickySessionConfig> stickySessionConfig_ {};
    // The URL consistent hashing parameter settings.
    shared_ptr<UpdateServerGroupAttributeRequest::UchConfig> uchConfig_ {};
    // Specifies whether to enable backend keep-alive.
    // 
    // - **true**: enables backend keep-alive.
    // 
    // - **false**: disables backend keep-alive.
    shared_ptr<bool> upstreamKeepaliveEnabled_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Alb20200616
#endif
