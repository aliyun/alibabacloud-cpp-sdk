// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESERVERGROUPREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATESERVERGROUPREQUEST_HPP_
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
  class CreateServerGroupRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateServerGroupRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(ConnectionDrainConfig, connectionDrainConfig_);
      DARABONBA_PTR_TO_JSON(ConnectionSettings, connectionSettings_);
      DARABONBA_PTR_TO_JSON(CrossZoneEnabled, crossZoneEnabled_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(HealthCheckConfig, healthCheckConfig_);
      DARABONBA_PTR_TO_JSON(IpVersionAffinityMode, ipVersionAffinityMode_);
      DARABONBA_PTR_TO_JSON(Ipv6Enabled, ipv6Enabled_);
      DARABONBA_PTR_TO_JSON(Protocol, protocol_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(Scheduler, scheduler_);
      DARABONBA_PTR_TO_JSON(ServerGroupName, serverGroupName_);
      DARABONBA_PTR_TO_JSON(ServerGroupType, serverGroupType_);
      DARABONBA_PTR_TO_JSON(ServiceName, serviceName_);
      DARABONBA_PTR_TO_JSON(SlowStartConfig, slowStartConfig_);
      DARABONBA_PTR_TO_JSON(StickySessionConfig, stickySessionConfig_);
      DARABONBA_PTR_TO_JSON(Tag, tag_);
      DARABONBA_PTR_TO_JSON(UchConfig, uchConfig_);
      DARABONBA_PTR_TO_JSON(UpstreamKeepaliveEnabled, upstreamKeepaliveEnabled_);
      DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateServerGroupRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(ConnectionDrainConfig, connectionDrainConfig_);
      DARABONBA_PTR_FROM_JSON(ConnectionSettings, connectionSettings_);
      DARABONBA_PTR_FROM_JSON(CrossZoneEnabled, crossZoneEnabled_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(HealthCheckConfig, healthCheckConfig_);
      DARABONBA_PTR_FROM_JSON(IpVersionAffinityMode, ipVersionAffinityMode_);
      DARABONBA_PTR_FROM_JSON(Ipv6Enabled, ipv6Enabled_);
      DARABONBA_PTR_FROM_JSON(Protocol, protocol_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(Scheduler, scheduler_);
      DARABONBA_PTR_FROM_JSON(ServerGroupName, serverGroupName_);
      DARABONBA_PTR_FROM_JSON(ServerGroupType, serverGroupType_);
      DARABONBA_PTR_FROM_JSON(ServiceName, serviceName_);
      DARABONBA_PTR_FROM_JSON(SlowStartConfig, slowStartConfig_);
      DARABONBA_PTR_FROM_JSON(StickySessionConfig, stickySessionConfig_);
      DARABONBA_PTR_FROM_JSON(Tag, tag_);
      DARABONBA_PTR_FROM_JSON(UchConfig, uchConfig_);
      DARABONBA_PTR_FROM_JSON(UpstreamKeepaliveEnabled, upstreamKeepaliveEnabled_);
      DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
    };
    CreateServerGroupRequest() = default ;
    CreateServerGroupRequest(const CreateServerGroupRequest &) = default ;
    CreateServerGroupRequest(CreateServerGroupRequest &&) = default ;
    CreateServerGroupRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateServerGroupRequest() = default ;
    CreateServerGroupRequest& operator=(const CreateServerGroupRequest &) = default ;
    CreateServerGroupRequest& operator=(CreateServerGroupRequest &&) = default ;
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
      // The parameter type. Set the value to **QueryString**.
      // 
      // This parameter is required.
      shared_ptr<string> type_ {};
      // The consistent hashing parameter value.
      // 
      // This parameter is required.
      shared_ptr<string> value_ {};
    };

    class Tag : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Tag& obj) { 
        DARABONBA_PTR_TO_JSON(Key, key_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, Tag& obj) { 
        DARABONBA_PTR_FROM_JSON(Key, key_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      Tag() = default ;
      Tag(const Tag &) = default ;
      Tag(Tag &&) = default ;
      Tag(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Tag() = default ;
      Tag& operator=(const Tag &) = default ;
      Tag& operator=(Tag &&) = default ;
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
      inline Tag& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline Tag& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // The tag key. The key can be up to 128 characters in length, and cannot start with `aliyun` or `acs:`, or contain `http://` or `https://`.
      shared_ptr<string> key_ {};
      // The tag value. The value can be up to 128 characters in length, and cannot start with `aliyun` or `acs:`, or contain `http://` or `https://`.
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
      // The cookie configured on the server.
      // 
      // The cookie must be 1 to 200 characters in length, and can contain only ASCII letters and digits. It cannot contain commas (,), semicolons (;), or spaces, and cannot start with a dollar sign ($).
      // 
      // > This parameter takes effect only when **StickySessionEnabled** is set to **true** and **StickySessionType** is set to **server**.
      shared_ptr<string> cookie_ {};
      // The timeout period of the cookie. Unit: seconds.
      // 
      // Valid values: **1** to **86400**.
      // 
      // Default value: **1000**.
      // 
      // > This parameter takes effect only when **StickySessionEnabled** is set to **true** and **StickySessionType** is set to **Insert**.
      shared_ptr<int32_t> cookieTimeout_ {};
      // Specifies whether to enable session persistence. Valid values:
      // 
      // - **true**: enables session persistence.
      // - **false**: disables session persistence.
      // 
      // > This parameter takes effect only when **ServerGroupType** is set to **Instance** or **Ip**.
      shared_ptr<bool> stickySessionEnabled_ {};
      // The method used to handle cookies. Valid values:
      // 
      // - **Insert** (default): inserts a cookie.
      // When a client accesses the server for the first time, load balancing inserts a cookie (that is, inserts SERVERID into the HTTP or HTTPS response message). The next time the client accesses the server with this cookie, load balancing forwards the request to the previously recorded backend server.
      // 
      // - **Server**: rewrites a cookie.
      // When load balancing detects a user-defined cookie, it rewrites the original cookie. The next time the client accesses the server with the new cookie, load balancing forwards the request to the previously recorded backend server.
      // 
      // > This parameter takes effect only when **StickySessionEnabled** is set to **true**.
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
      // 
      // Default value: **30**.
      shared_ptr<int32_t> slowStartDuration_ {};
      // Specifies whether to enable slow start. Valid values:
      // 
      // - **true**: enables slow start.
      // - **false**: disables slow start (default).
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
      // The list of status codes that indicate a successful health check.
      shared_ptr<vector<string>> healthCheckCodes_ {};
      // The port of the backend server used for health checks.
      // 
      // Valid values: **0** to **65535**.
      // 
      // Default value: **0**, which indicates that the port of the backend server is used for health checks.
      shared_ptr<int32_t> healthCheckConnectPort_ {};
      // Specifies whether to enable health checks. Valid values:
      // 
      // - **true**: enables health checks.
      // 
      // - **false**: disables health checks.
      // 
      // > By default, health checks are enabled when **ServerGroupType** is set to **Instance** or **Ip**, and disabled when **ServerGroupType** is set to **Fc**.
      // 
      // This parameter is required.
      shared_ptr<bool> healthCheckEnabled_ {};
      // The domain name used for health checks. Valid values:
      // 
      // - **Internal IP address of the backend server** (default): uses the internal IP address of the backend server as the domain name for health checks.
      // 
      // - **Custom domain name**: specifies a domain name.
      // 
      //   - The domain name must be 1 to 80 characters in length.
      // 
      //   - It can contain lowercase letters, digits, hyphens (-), and periods (.).
      // 
      //   - It must contain at least one period (.), and the period (.) cannot be at the beginning or end.
      // 
      //   - The rightmost domain label can contain only letters, and cannot contain digits or hyphens (-).
      // 
      //   - The hyphen (-) cannot be at the beginning or end.
      // 
      // > This parameter takes effect only when **HealthCheckProtocol** is set to **HTTP**, **HTTPS**, or **gRPC**.
      shared_ptr<string> healthCheckHost_ {};
      // The HTTP version used for health checks. Valid values: **HTTP1.0** and **HTTP1.1** (default).
      // 
      // > This parameter takes effect only when **HealthCheckProtocol** is set to **HTTP** or **HTTPS**.
      shared_ptr<string> healthCheckHttpVersion_ {};
      // The interval between two consecutive health checks. Unit: seconds.
      // 
      // Valid values: **1** to **50**.
      // 
      // Default value: **2**.
      shared_ptr<int32_t> healthCheckInterval_ {};
      // The HTTP method used for health checks. Valid values:
      // 
      // - **GET**: if the length of the response message exceeds 8 KB, it is truncated, but this does not affect the health check result.
      // 
      // - **POST**: the default method for gRPC listener health checks.
      // 
      // - **HEAD** (default): the default method for HTTP and HTTPS listener health checks.
      // 
      // > This parameter takes effect only when **HealthCheckProtocol** is set to **HTTP**, **HTTPS**, or **gRPC**.
      shared_ptr<string> healthCheckMethod_ {};
      // The path used for health checks.
      // 
      // The path must be 1 to 80 characters in length, and can contain only letters, digits, and the following special characters: `-/.%?#&=` and extended characters `_;~!()*[]@$^:\",+`. The URL must start with a forward slash (/).
      // 
      // > This parameter takes effect only when **HealthCheckProtocol** is set to **HTTP** or **HTTPS**.
      shared_ptr<string> healthCheckPath_ {};
      // The protocol used for health checks. Valid values:
      // 
      // - **HTTP**: sends HEAD or GET requests to perform impersonation of browser access and check whether the server application is healthy.
      // 
      // - **HTTPS**: sends HEAD or GET requests to perform impersonation of browser access and check whether the server application is healthy (data encryption, which makes it more secure than HTTP).
      // 
      // - **TCP**: sends SYN handshake messages to check whether the server port is alive.
      // 
      // - **gRPC**: sends POST or GET requests to check whether the server application is healthy.
      shared_ptr<string> healthCheckProtocol_ {};
      // The timeout period for a health check response. If the backend server does not respond within the specified timeout period, the health check fails. Unit: seconds.
      // 
      // Valid values: **1** to **300**.
      // 
      // Default value: **5**.
      shared_ptr<int32_t> healthCheckTimeout_ {};
      // The number of consecutive successful health checks required to change the health check status of a backend server from **Failed** to **Successful**.
      // 
      // Valid values: **2** to **10**.
      // 
      // Default value: **3**.
      shared_ptr<int32_t> healthyThreshold_ {};
      // The number of consecutive failed health checks required to change the health check status of a backend server from **Successful** to **Failed**.
      // 
      // Valid values: **2** to **10**.
      // 
      // Default value: **3**.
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
      shared_ptr<string> key_ {};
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
      // Specifies whether to enable connection draining. Valid values:
      // 
      // - **true**: enables connection draining.
      // - **false**: disables connection draining (default).
      shared_ptr<bool> connectionDrainEnabled_ {};
      // The connection draining timeout period.
      // 
      // Valid values: **0** to **900**.
      // 
      // Default value: **300**.
      shared_ptr<int32_t> connectionDrainTimeout_ {};
    };

    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->connectionDrainConfig_ == nullptr && this->connectionSettings_ == nullptr && this->crossZoneEnabled_ == nullptr && this->dryRun_ == nullptr && this->healthCheckConfig_ == nullptr
        && this->ipVersionAffinityMode_ == nullptr && this->ipv6Enabled_ == nullptr && this->protocol_ == nullptr && this->resourceGroupId_ == nullptr && this->scheduler_ == nullptr
        && this->serverGroupName_ == nullptr && this->serverGroupType_ == nullptr && this->serviceName_ == nullptr && this->slowStartConfig_ == nullptr && this->stickySessionConfig_ == nullptr
        && this->tag_ == nullptr && this->uchConfig_ == nullptr && this->upstreamKeepaliveEnabled_ == nullptr && this->vpcId_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateServerGroupRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // connectionDrainConfig Field Functions 
    bool hasConnectionDrainConfig() const { return this->connectionDrainConfig_ != nullptr;};
    void deleteConnectionDrainConfig() { this->connectionDrainConfig_ = nullptr;};
    inline const CreateServerGroupRequest::ConnectionDrainConfig & getConnectionDrainConfig() const { DARABONBA_PTR_GET_CONST(connectionDrainConfig_, CreateServerGroupRequest::ConnectionDrainConfig) };
    inline CreateServerGroupRequest::ConnectionDrainConfig getConnectionDrainConfig() { DARABONBA_PTR_GET(connectionDrainConfig_, CreateServerGroupRequest::ConnectionDrainConfig) };
    inline CreateServerGroupRequest& setConnectionDrainConfig(const CreateServerGroupRequest::ConnectionDrainConfig & connectionDrainConfig) { DARABONBA_PTR_SET_VALUE(connectionDrainConfig_, connectionDrainConfig) };
    inline CreateServerGroupRequest& setConnectionDrainConfig(CreateServerGroupRequest::ConnectionDrainConfig && connectionDrainConfig) { DARABONBA_PTR_SET_RVALUE(connectionDrainConfig_, connectionDrainConfig) };


    // connectionSettings Field Functions 
    bool hasConnectionSettings() const { return this->connectionSettings_ != nullptr;};
    void deleteConnectionSettings() { this->connectionSettings_ = nullptr;};
    inline const vector<CreateServerGroupRequest::ConnectionSettings> & getConnectionSettings() const { DARABONBA_PTR_GET_CONST(connectionSettings_, vector<CreateServerGroupRequest::ConnectionSettings>) };
    inline vector<CreateServerGroupRequest::ConnectionSettings> getConnectionSettings() { DARABONBA_PTR_GET(connectionSettings_, vector<CreateServerGroupRequest::ConnectionSettings>) };
    inline CreateServerGroupRequest& setConnectionSettings(const vector<CreateServerGroupRequest::ConnectionSettings> & connectionSettings) { DARABONBA_PTR_SET_VALUE(connectionSettings_, connectionSettings) };
    inline CreateServerGroupRequest& setConnectionSettings(vector<CreateServerGroupRequest::ConnectionSettings> && connectionSettings) { DARABONBA_PTR_SET_RVALUE(connectionSettings_, connectionSettings) };


    // crossZoneEnabled Field Functions 
    bool hasCrossZoneEnabled() const { return this->crossZoneEnabled_ != nullptr;};
    void deleteCrossZoneEnabled() { this->crossZoneEnabled_ = nullptr;};
    inline bool getCrossZoneEnabled() const { DARABONBA_PTR_GET_DEFAULT(crossZoneEnabled_, false) };
    inline CreateServerGroupRequest& setCrossZoneEnabled(bool crossZoneEnabled) { DARABONBA_PTR_SET_VALUE(crossZoneEnabled_, crossZoneEnabled) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline CreateServerGroupRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // healthCheckConfig Field Functions 
    bool hasHealthCheckConfig() const { return this->healthCheckConfig_ != nullptr;};
    void deleteHealthCheckConfig() { this->healthCheckConfig_ = nullptr;};
    inline const CreateServerGroupRequest::HealthCheckConfig & getHealthCheckConfig() const { DARABONBA_PTR_GET_CONST(healthCheckConfig_, CreateServerGroupRequest::HealthCheckConfig) };
    inline CreateServerGroupRequest::HealthCheckConfig getHealthCheckConfig() { DARABONBA_PTR_GET(healthCheckConfig_, CreateServerGroupRequest::HealthCheckConfig) };
    inline CreateServerGroupRequest& setHealthCheckConfig(const CreateServerGroupRequest::HealthCheckConfig & healthCheckConfig) { DARABONBA_PTR_SET_VALUE(healthCheckConfig_, healthCheckConfig) };
    inline CreateServerGroupRequest& setHealthCheckConfig(CreateServerGroupRequest::HealthCheckConfig && healthCheckConfig) { DARABONBA_PTR_SET_RVALUE(healthCheckConfig_, healthCheckConfig) };


    // ipVersionAffinityMode Field Functions 
    bool hasIpVersionAffinityMode() const { return this->ipVersionAffinityMode_ != nullptr;};
    void deleteIpVersionAffinityMode() { this->ipVersionAffinityMode_ = nullptr;};
    inline string getIpVersionAffinityMode() const { DARABONBA_PTR_GET_DEFAULT(ipVersionAffinityMode_, "") };
    inline CreateServerGroupRequest& setIpVersionAffinityMode(string ipVersionAffinityMode) { DARABONBA_PTR_SET_VALUE(ipVersionAffinityMode_, ipVersionAffinityMode) };


    // ipv6Enabled Field Functions 
    bool hasIpv6Enabled() const { return this->ipv6Enabled_ != nullptr;};
    void deleteIpv6Enabled() { this->ipv6Enabled_ = nullptr;};
    inline bool getIpv6Enabled() const { DARABONBA_PTR_GET_DEFAULT(ipv6Enabled_, false) };
    inline CreateServerGroupRequest& setIpv6Enabled(bool ipv6Enabled) { DARABONBA_PTR_SET_VALUE(ipv6Enabled_, ipv6Enabled) };


    // protocol Field Functions 
    bool hasProtocol() const { return this->protocol_ != nullptr;};
    void deleteProtocol() { this->protocol_ = nullptr;};
    inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
    inline CreateServerGroupRequest& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline CreateServerGroupRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // scheduler Field Functions 
    bool hasScheduler() const { return this->scheduler_ != nullptr;};
    void deleteScheduler() { this->scheduler_ = nullptr;};
    inline string getScheduler() const { DARABONBA_PTR_GET_DEFAULT(scheduler_, "") };
    inline CreateServerGroupRequest& setScheduler(string scheduler) { DARABONBA_PTR_SET_VALUE(scheduler_, scheduler) };


    // serverGroupName Field Functions 
    bool hasServerGroupName() const { return this->serverGroupName_ != nullptr;};
    void deleteServerGroupName() { this->serverGroupName_ = nullptr;};
    inline string getServerGroupName() const { DARABONBA_PTR_GET_DEFAULT(serverGroupName_, "") };
    inline CreateServerGroupRequest& setServerGroupName(string serverGroupName) { DARABONBA_PTR_SET_VALUE(serverGroupName_, serverGroupName) };


    // serverGroupType Field Functions 
    bool hasServerGroupType() const { return this->serverGroupType_ != nullptr;};
    void deleteServerGroupType() { this->serverGroupType_ = nullptr;};
    inline string getServerGroupType() const { DARABONBA_PTR_GET_DEFAULT(serverGroupType_, "") };
    inline CreateServerGroupRequest& setServerGroupType(string serverGroupType) { DARABONBA_PTR_SET_VALUE(serverGroupType_, serverGroupType) };


    // serviceName Field Functions 
    bool hasServiceName() const { return this->serviceName_ != nullptr;};
    void deleteServiceName() { this->serviceName_ = nullptr;};
    inline string getServiceName() const { DARABONBA_PTR_GET_DEFAULT(serviceName_, "") };
    inline CreateServerGroupRequest& setServiceName(string serviceName) { DARABONBA_PTR_SET_VALUE(serviceName_, serviceName) };


    // slowStartConfig Field Functions 
    bool hasSlowStartConfig() const { return this->slowStartConfig_ != nullptr;};
    void deleteSlowStartConfig() { this->slowStartConfig_ = nullptr;};
    inline const CreateServerGroupRequest::SlowStartConfig & getSlowStartConfig() const { DARABONBA_PTR_GET_CONST(slowStartConfig_, CreateServerGroupRequest::SlowStartConfig) };
    inline CreateServerGroupRequest::SlowStartConfig getSlowStartConfig() { DARABONBA_PTR_GET(slowStartConfig_, CreateServerGroupRequest::SlowStartConfig) };
    inline CreateServerGroupRequest& setSlowStartConfig(const CreateServerGroupRequest::SlowStartConfig & slowStartConfig) { DARABONBA_PTR_SET_VALUE(slowStartConfig_, slowStartConfig) };
    inline CreateServerGroupRequest& setSlowStartConfig(CreateServerGroupRequest::SlowStartConfig && slowStartConfig) { DARABONBA_PTR_SET_RVALUE(slowStartConfig_, slowStartConfig) };


    // stickySessionConfig Field Functions 
    bool hasStickySessionConfig() const { return this->stickySessionConfig_ != nullptr;};
    void deleteStickySessionConfig() { this->stickySessionConfig_ = nullptr;};
    inline const CreateServerGroupRequest::StickySessionConfig & getStickySessionConfig() const { DARABONBA_PTR_GET_CONST(stickySessionConfig_, CreateServerGroupRequest::StickySessionConfig) };
    inline CreateServerGroupRequest::StickySessionConfig getStickySessionConfig() { DARABONBA_PTR_GET(stickySessionConfig_, CreateServerGroupRequest::StickySessionConfig) };
    inline CreateServerGroupRequest& setStickySessionConfig(const CreateServerGroupRequest::StickySessionConfig & stickySessionConfig) { DARABONBA_PTR_SET_VALUE(stickySessionConfig_, stickySessionConfig) };
    inline CreateServerGroupRequest& setStickySessionConfig(CreateServerGroupRequest::StickySessionConfig && stickySessionConfig) { DARABONBA_PTR_SET_RVALUE(stickySessionConfig_, stickySessionConfig) };


    // tag Field Functions 
    bool hasTag() const { return this->tag_ != nullptr;};
    void deleteTag() { this->tag_ = nullptr;};
    inline const vector<CreateServerGroupRequest::Tag> & getTag() const { DARABONBA_PTR_GET_CONST(tag_, vector<CreateServerGroupRequest::Tag>) };
    inline vector<CreateServerGroupRequest::Tag> getTag() { DARABONBA_PTR_GET(tag_, vector<CreateServerGroupRequest::Tag>) };
    inline CreateServerGroupRequest& setTag(const vector<CreateServerGroupRequest::Tag> & tag) { DARABONBA_PTR_SET_VALUE(tag_, tag) };
    inline CreateServerGroupRequest& setTag(vector<CreateServerGroupRequest::Tag> && tag) { DARABONBA_PTR_SET_RVALUE(tag_, tag) };


    // uchConfig Field Functions 
    bool hasUchConfig() const { return this->uchConfig_ != nullptr;};
    void deleteUchConfig() { this->uchConfig_ = nullptr;};
    inline const CreateServerGroupRequest::UchConfig & getUchConfig() const { DARABONBA_PTR_GET_CONST(uchConfig_, CreateServerGroupRequest::UchConfig) };
    inline CreateServerGroupRequest::UchConfig getUchConfig() { DARABONBA_PTR_GET(uchConfig_, CreateServerGroupRequest::UchConfig) };
    inline CreateServerGroupRequest& setUchConfig(const CreateServerGroupRequest::UchConfig & uchConfig) { DARABONBA_PTR_SET_VALUE(uchConfig_, uchConfig) };
    inline CreateServerGroupRequest& setUchConfig(CreateServerGroupRequest::UchConfig && uchConfig) { DARABONBA_PTR_SET_RVALUE(uchConfig_, uchConfig) };


    // upstreamKeepaliveEnabled Field Functions 
    bool hasUpstreamKeepaliveEnabled() const { return this->upstreamKeepaliveEnabled_ != nullptr;};
    void deleteUpstreamKeepaliveEnabled() { this->upstreamKeepaliveEnabled_ = nullptr;};
    inline bool getUpstreamKeepaliveEnabled() const { DARABONBA_PTR_GET_DEFAULT(upstreamKeepaliveEnabled_, false) };
    inline CreateServerGroupRequest& setUpstreamKeepaliveEnabled(bool upstreamKeepaliveEnabled) { DARABONBA_PTR_SET_VALUE(upstreamKeepaliveEnabled_, upstreamKeepaliveEnabled) };


    // vpcId Field Functions 
    bool hasVpcId() const { return this->vpcId_ != nullptr;};
    void deleteVpcId() { this->vpcId_ = nullptr;};
    inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
    inline CreateServerGroupRequest& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


  protected:
    // The client token that is used to ensure the idempotence of the request.
    // 
    // You can use the client to generate the value, but you must ensure that it is unique among different requests. The client token can contain only ASCII characters.
    // 
    // > If you do not specify this parameter, the system automatically uses the **RequestId** of the API request as the **ClientToken**. The **RequestId** of each API request may be different.
    shared_ptr<string> clientToken_ {};
    // The graceful connection break configuration.
    // 
    // After graceful connection break is enabled, load balancing allows existing connections to be transmitted normally within a specified period of time after a backend server is removed or a health check failed.
    // 
    // >
    // > - Basic Edition instances do not support graceful connection break. Only Standard Edition and WAF-enhanced Edition instances support this feature.
    // > - Server type and IP type server groups support graceful connection break. Function Compute type server groups do not support this feature.
    shared_ptr<CreateServerGroupRequest::ConnectionDrainConfig> connectionDrainConfig_ {};
    shared_ptr<vector<CreateServerGroupRequest::ConnectionSettings>> connectionSettings_ {};
    // Specifies whether to enable cross-zone load balancing for the server group. Valid values:
    // 
    // - **true**: enables cross-zone load balancing (default).
    // 
    // - **false**: disables cross-zone load balancing.
    // 
    // > 
    // > - Basic Edition instances do not support associating with server groups that have cross-zone load balancing disabled. Only Standard Edition and WAF-enhanced Edition instances support this feature.
    // > - Server type and IP type server groups support disabling cross-zone load balancing. Function Compute type server groups do not support this feature.
    // > - Session persistence cannot be enabled when cross-zone load balancing is disabled.
    shared_ptr<bool> crossZoneEnabled_ {};
    // Specifies whether to only precheck the request. Valid values:
    // 
    // - **true**: prechecks the request without creating the server group. The system checks whether the required parameters are specified, the request format, and the service limits. If the request fails the precheck, the corresponding error is returned. If the request passes the precheck, the DryRunOperation error code is returned.
    // - **false** (default): sends the normal request. After the request passes the precheck, an HTTP 2xx status code is returned and the operation is performed.
    shared_ptr<bool> dryRun_ {};
    // The health check configuration.
    // 
    // This parameter is required.
    shared_ptr<CreateServerGroupRequest::HealthCheckConfig> healthCheckConfig_ {};
    // The IP version affinity mode. Valid values:
    // - NonAffinity: non-affinity mode. This is the default value.
    // - Affinity: affinity mode.  
    // 
    // This parameter takes effect only when Ipv6Enabled is set to true.
    shared_ptr<string> ipVersionAffinityMode_ {};
    // Specifies whether the IP protocol version used by load balancing to forward traffic to the backend server group supports IPv6. Valid values:
    // - **false** (default): IPv6 is not supported. The IPv4 type supports adding only IPv4 backend servers.
    // - **true**: the dual-stack type is used. Both IPv4 and IPv6 backend servers can be added.
    shared_ptr<bool> ipv6Enabled_ {};
    // The backend protocol. Valid values:
    // 
    // - **HTTP** (default): supports associating with HTTPS, HTTP, and QUIC listeners.
    // 
    // - **HTTPS**: supports associating with HTTP and HTTPS listeners.
    // 
    // - **gRPC**: associates with HTTPS listeners.
    // 
    // > You do not need to configure the backend protocol when **ServerGroupType** is set to **Fc**.
    shared_ptr<string> protocol_ {};
    // The ID of the resource group.
    shared_ptr<string> resourceGroupId_ {};
    // The scheduling algorithm. Valid values:
    // 
    // - **Wrr** (default): weighted round-robin. Backend servers with higher weights are more likely to be polled.
    // 
    // - **Wlc**: weighted least connections. In addition to polling based on the weight of each backend server, this algorithm also considers the actual load (number of connections) of the backend servers. When the weights are the same, backend servers with fewer current connections are more likely to be polled.
    // 
    // - **Sch**: consistent hashing. Requests with the same hash factor calculation result are scheduled to the same backend server. If the **UchConfig** parameter is not configured, the default hash factor is the source IP address, and requests from the same source IP address are distributed to the same backend server. If the **UchConfig** parameter is configured, the hash factor is the URL parameter, and requests with the same URL parameter are distributed to the same backend server.
    // 
    // 
    // > This parameter takes effect only when **ServerGroupType** is set to **Instance** or **Ip**.
    shared_ptr<string> scheduler_ {};
    // The name of the server group. The name must be 2 to 128 characters in length, and must start with a letter, Chinese character, or digit. It can contain digits, periods (.), underscores (_), hyphens (-), and spaces.
    // 
    // This parameter is required.
    shared_ptr<string> serverGroupName_ {};
    // The type of the server group. Valid values:
    // 
    // - **Instance** (default): server type. This type of server group supports adding **Ecs**, **Eni**, and **Eci** instances.
    // 
    // - **Ip**: IP address type. This type of server group supports adding backend servers by IP address.
    // 
    // - **Fc**: Function Compute type. This type of server group supports adding Function Compute backend servers.
    shared_ptr<string> serverGroupType_ {};
    // The name of the `K8s Service` that corresponds to the server group. This parameter is applicable only to ALB Ingress scenarios.
    shared_ptr<string> serviceName_ {};
    // The slow start configuration.
    // 
    // After slow start is enabled, newly added backend servers in the server group are warmed up within the specified time period, and the number of requests forwarded to the servers increases linearly.
    // 
    // > 
    // > - Basic Edition instances do not support slow start. Only Standard Edition and WAF-enhanced Edition instances support this feature.
    // > - Server type and IP backend server groups support slow start. Function Compute backend server groups do not support this feature.
    // > - Slow start can be enabled only when the backend scheduling algorithm is weighted round-robin.
    shared_ptr<CreateServerGroupRequest::SlowStartConfig> slowStartConfig_ {};
    // The session persistence configuration.
    // 
    // > This parameter takes effect only when **ServerGroupType** is set to **Instance** or **Ip**.
    shared_ptr<CreateServerGroupRequest::StickySessionConfig> stickySessionConfig_ {};
    // The tags.
    shared_ptr<vector<CreateServerGroupRequest::Tag>> tag_ {};
    // The URL consistent hashing parameter settings.
    shared_ptr<CreateServerGroupRequest::UchConfig> uchConfig_ {};
    // Specifies whether to enable backend keep-alive. Valid values:
    // 
    // - **true**: enables backend keep-alive.
    // - **false** (default): disables backend keep-alive.
    shared_ptr<bool> upstreamKeepaliveEnabled_ {};
    // The VPC-connected instance ID. Only servers in this VPC can be added to the server group.
    // 
    // > This parameter takes effect only when **ServerGroupType** is set to **Instance** or **Ip**.
    shared_ptr<string> vpcId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Alb20200616
#endif
