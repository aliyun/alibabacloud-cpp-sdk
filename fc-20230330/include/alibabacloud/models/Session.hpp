// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SESSION_HPP_
#define ALIBABACLOUD_MODELS_SESSION_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/JuiceFsConfig.hpp>
#include <alibabacloud/models/NASConfig.hpp>
#include <alibabacloud/models/CreateSessionNetworkConfig.hpp>
#include <alibabacloud/models/OSSMountConfig.hpp>
#include <alibabacloud/models/PolarFsConfig.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace FC20230330
{
namespace Models
{
  class Session : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const Session& obj) { 
      DARABONBA_PTR_TO_JSON(allowInternetAccess, allowInternetAccess_);
      DARABONBA_PTR_TO_JSON(autoPauseFileSystemOnly, autoPauseFileSystemOnly_);
      DARABONBA_PTR_TO_JSON(containerId, containerId_);
      DARABONBA_PTR_TO_JSON(createdTime, createdTime_);
      DARABONBA_PTR_TO_JSON(disableSessionIdReuse, disableSessionIdReuse_);
      DARABONBA_PTR_TO_JSON(enableAutoPause, enableAutoPause_);
      DARABONBA_PTR_TO_JSON(enableAutoResume, enableAutoResume_);
      DARABONBA_PTR_TO_JSON(functionName, functionName_);
      DARABONBA_PTR_TO_JSON(juiceFsConfig, juiceFsConfig_);
      DARABONBA_PTR_TO_JSON(lastModifiedTime, lastModifiedTime_);
      DARABONBA_PTR_TO_JSON(nasConfig, nasConfig_);
      DARABONBA_PTR_TO_JSON(network, network_);
      DARABONBA_PTR_TO_JSON(ossMountConfig, ossMountConfig_);
      DARABONBA_PTR_TO_JSON(pausedExpirationSeconds, pausedExpirationSeconds_);
      DARABONBA_PTR_TO_JSON(polarFsConfig, polarFsConfig_);
      DARABONBA_PTR_TO_JSON(qualifier, qualifier_);
      DARABONBA_PTR_TO_JSON(sessionAffinityType, sessionAffinityType_);
      DARABONBA_PTR_TO_JSON(sessionId, sessionId_);
      DARABONBA_PTR_TO_JSON(sessionIdleTimeoutInSeconds, sessionIdleTimeoutInSeconds_);
      DARABONBA_PTR_TO_JSON(sessionStatus, sessionStatus_);
      DARABONBA_PTR_TO_JSON(sessionTTLInSeconds, sessionTTLInSeconds_);
      DARABONBA_PTR_TO_JSON(snapshotExpirationSeconds, snapshotExpirationSeconds_);
      DARABONBA_PTR_TO_JSON(trafficAccessToken, trafficAccessToken_);
    };
    friend void from_json(const Darabonba::Json& j, Session& obj) { 
      DARABONBA_PTR_FROM_JSON(allowInternetAccess, allowInternetAccess_);
      DARABONBA_PTR_FROM_JSON(autoPauseFileSystemOnly, autoPauseFileSystemOnly_);
      DARABONBA_PTR_FROM_JSON(containerId, containerId_);
      DARABONBA_PTR_FROM_JSON(createdTime, createdTime_);
      DARABONBA_PTR_FROM_JSON(disableSessionIdReuse, disableSessionIdReuse_);
      DARABONBA_PTR_FROM_JSON(enableAutoPause, enableAutoPause_);
      DARABONBA_PTR_FROM_JSON(enableAutoResume, enableAutoResume_);
      DARABONBA_PTR_FROM_JSON(functionName, functionName_);
      DARABONBA_PTR_FROM_JSON(juiceFsConfig, juiceFsConfig_);
      DARABONBA_PTR_FROM_JSON(lastModifiedTime, lastModifiedTime_);
      DARABONBA_PTR_FROM_JSON(nasConfig, nasConfig_);
      DARABONBA_PTR_FROM_JSON(network, network_);
      DARABONBA_PTR_FROM_JSON(ossMountConfig, ossMountConfig_);
      DARABONBA_PTR_FROM_JSON(pausedExpirationSeconds, pausedExpirationSeconds_);
      DARABONBA_PTR_FROM_JSON(polarFsConfig, polarFsConfig_);
      DARABONBA_PTR_FROM_JSON(qualifier, qualifier_);
      DARABONBA_PTR_FROM_JSON(sessionAffinityType, sessionAffinityType_);
      DARABONBA_PTR_FROM_JSON(sessionId, sessionId_);
      DARABONBA_PTR_FROM_JSON(sessionIdleTimeoutInSeconds, sessionIdleTimeoutInSeconds_);
      DARABONBA_PTR_FROM_JSON(sessionStatus, sessionStatus_);
      DARABONBA_PTR_FROM_JSON(sessionTTLInSeconds, sessionTTLInSeconds_);
      DARABONBA_PTR_FROM_JSON(snapshotExpirationSeconds, snapshotExpirationSeconds_);
      DARABONBA_PTR_FROM_JSON(trafficAccessToken, trafficAccessToken_);
    };
    Session() = default ;
    Session(const Session &) = default ;
    Session(Session &&) = default ;
    Session(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~Session() = default ;
    Session& operator=(const Session &) = default ;
    Session& operator=(Session &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->allowInternetAccess_ == nullptr
        && this->autoPauseFileSystemOnly_ == nullptr && this->containerId_ == nullptr && this->createdTime_ == nullptr && this->disableSessionIdReuse_ == nullptr && this->enableAutoPause_ == nullptr
        && this->enableAutoResume_ == nullptr && this->functionName_ == nullptr && this->juiceFsConfig_ == nullptr && this->lastModifiedTime_ == nullptr && this->nasConfig_ == nullptr
        && this->network_ == nullptr && this->ossMountConfig_ == nullptr && this->pausedExpirationSeconds_ == nullptr && this->polarFsConfig_ == nullptr && this->qualifier_ == nullptr
        && this->sessionAffinityType_ == nullptr && this->sessionId_ == nullptr && this->sessionIdleTimeoutInSeconds_ == nullptr && this->sessionStatus_ == nullptr && this->sessionTTLInSeconds_ == nullptr
        && this->snapshotExpirationSeconds_ == nullptr && this->trafficAccessToken_ == nullptr; };
    // allowInternetAccess Field Functions 
    bool hasAllowInternetAccess() const { return this->allowInternetAccess_ != nullptr;};
    void deleteAllowInternetAccess() { this->allowInternetAccess_ = nullptr;};
    inline bool getAllowInternetAccess() const { DARABONBA_PTR_GET_DEFAULT(allowInternetAccess_, false) };
    inline Session& setAllowInternetAccess(bool allowInternetAccess) { DARABONBA_PTR_SET_VALUE(allowInternetAccess_, allowInternetAccess) };


    // autoPauseFileSystemOnly Field Functions 
    bool hasAutoPauseFileSystemOnly() const { return this->autoPauseFileSystemOnly_ != nullptr;};
    void deleteAutoPauseFileSystemOnly() { this->autoPauseFileSystemOnly_ = nullptr;};
    inline bool getAutoPauseFileSystemOnly() const { DARABONBA_PTR_GET_DEFAULT(autoPauseFileSystemOnly_, false) };
    inline Session& setAutoPauseFileSystemOnly(bool autoPauseFileSystemOnly) { DARABONBA_PTR_SET_VALUE(autoPauseFileSystemOnly_, autoPauseFileSystemOnly) };


    // containerId Field Functions 
    bool hasContainerId() const { return this->containerId_ != nullptr;};
    void deleteContainerId() { this->containerId_ = nullptr;};
    inline string getContainerId() const { DARABONBA_PTR_GET_DEFAULT(containerId_, "") };
    inline Session& setContainerId(string containerId) { DARABONBA_PTR_SET_VALUE(containerId_, containerId) };


    // createdTime Field Functions 
    bool hasCreatedTime() const { return this->createdTime_ != nullptr;};
    void deleteCreatedTime() { this->createdTime_ = nullptr;};
    inline string getCreatedTime() const { DARABONBA_PTR_GET_DEFAULT(createdTime_, "") };
    inline Session& setCreatedTime(string createdTime) { DARABONBA_PTR_SET_VALUE(createdTime_, createdTime) };


    // disableSessionIdReuse Field Functions 
    bool hasDisableSessionIdReuse() const { return this->disableSessionIdReuse_ != nullptr;};
    void deleteDisableSessionIdReuse() { this->disableSessionIdReuse_ = nullptr;};
    inline bool getDisableSessionIdReuse() const { DARABONBA_PTR_GET_DEFAULT(disableSessionIdReuse_, false) };
    inline Session& setDisableSessionIdReuse(bool disableSessionIdReuse) { DARABONBA_PTR_SET_VALUE(disableSessionIdReuse_, disableSessionIdReuse) };


    // enableAutoPause Field Functions 
    bool hasEnableAutoPause() const { return this->enableAutoPause_ != nullptr;};
    void deleteEnableAutoPause() { this->enableAutoPause_ = nullptr;};
    inline bool getEnableAutoPause() const { DARABONBA_PTR_GET_DEFAULT(enableAutoPause_, false) };
    inline Session& setEnableAutoPause(bool enableAutoPause) { DARABONBA_PTR_SET_VALUE(enableAutoPause_, enableAutoPause) };


    // enableAutoResume Field Functions 
    bool hasEnableAutoResume() const { return this->enableAutoResume_ != nullptr;};
    void deleteEnableAutoResume() { this->enableAutoResume_ = nullptr;};
    inline bool getEnableAutoResume() const { DARABONBA_PTR_GET_DEFAULT(enableAutoResume_, false) };
    inline Session& setEnableAutoResume(bool enableAutoResume) { DARABONBA_PTR_SET_VALUE(enableAutoResume_, enableAutoResume) };


    // functionName Field Functions 
    bool hasFunctionName() const { return this->functionName_ != nullptr;};
    void deleteFunctionName() { this->functionName_ = nullptr;};
    inline string getFunctionName() const { DARABONBA_PTR_GET_DEFAULT(functionName_, "") };
    inline Session& setFunctionName(string functionName) { DARABONBA_PTR_SET_VALUE(functionName_, functionName) };


    // juiceFsConfig Field Functions 
    bool hasJuiceFsConfig() const { return this->juiceFsConfig_ != nullptr;};
    void deleteJuiceFsConfig() { this->juiceFsConfig_ = nullptr;};
    inline const JuiceFsConfig & getJuiceFsConfig() const { DARABONBA_PTR_GET_CONST(juiceFsConfig_, JuiceFsConfig) };
    inline JuiceFsConfig getJuiceFsConfig() { DARABONBA_PTR_GET(juiceFsConfig_, JuiceFsConfig) };
    inline Session& setJuiceFsConfig(const JuiceFsConfig & juiceFsConfig) { DARABONBA_PTR_SET_VALUE(juiceFsConfig_, juiceFsConfig) };
    inline Session& setJuiceFsConfig(JuiceFsConfig && juiceFsConfig) { DARABONBA_PTR_SET_RVALUE(juiceFsConfig_, juiceFsConfig) };


    // lastModifiedTime Field Functions 
    bool hasLastModifiedTime() const { return this->lastModifiedTime_ != nullptr;};
    void deleteLastModifiedTime() { this->lastModifiedTime_ = nullptr;};
    inline string getLastModifiedTime() const { DARABONBA_PTR_GET_DEFAULT(lastModifiedTime_, "") };
    inline Session& setLastModifiedTime(string lastModifiedTime) { DARABONBA_PTR_SET_VALUE(lastModifiedTime_, lastModifiedTime) };


    // nasConfig Field Functions 
    bool hasNasConfig() const { return this->nasConfig_ != nullptr;};
    void deleteNasConfig() { this->nasConfig_ = nullptr;};
    inline const NASConfig & getNasConfig() const { DARABONBA_PTR_GET_CONST(nasConfig_, NASConfig) };
    inline NASConfig getNasConfig() { DARABONBA_PTR_GET(nasConfig_, NASConfig) };
    inline Session& setNasConfig(const NASConfig & nasConfig) { DARABONBA_PTR_SET_VALUE(nasConfig_, nasConfig) };
    inline Session& setNasConfig(NASConfig && nasConfig) { DARABONBA_PTR_SET_RVALUE(nasConfig_, nasConfig) };


    // network Field Functions 
    bool hasNetwork() const { return this->network_ != nullptr;};
    void deleteNetwork() { this->network_ = nullptr;};
    inline const CreateSessionNetworkConfig & getNetwork() const { DARABONBA_PTR_GET_CONST(network_, CreateSessionNetworkConfig) };
    inline CreateSessionNetworkConfig getNetwork() { DARABONBA_PTR_GET(network_, CreateSessionNetworkConfig) };
    inline Session& setNetwork(const CreateSessionNetworkConfig & network) { DARABONBA_PTR_SET_VALUE(network_, network) };
    inline Session& setNetwork(CreateSessionNetworkConfig && network) { DARABONBA_PTR_SET_RVALUE(network_, network) };


    // ossMountConfig Field Functions 
    bool hasOssMountConfig() const { return this->ossMountConfig_ != nullptr;};
    void deleteOssMountConfig() { this->ossMountConfig_ = nullptr;};
    inline const OSSMountConfig & getOssMountConfig() const { DARABONBA_PTR_GET_CONST(ossMountConfig_, OSSMountConfig) };
    inline OSSMountConfig getOssMountConfig() { DARABONBA_PTR_GET(ossMountConfig_, OSSMountConfig) };
    inline Session& setOssMountConfig(const OSSMountConfig & ossMountConfig) { DARABONBA_PTR_SET_VALUE(ossMountConfig_, ossMountConfig) };
    inline Session& setOssMountConfig(OSSMountConfig && ossMountConfig) { DARABONBA_PTR_SET_RVALUE(ossMountConfig_, ossMountConfig) };


    // pausedExpirationSeconds Field Functions 
    bool hasPausedExpirationSeconds() const { return this->pausedExpirationSeconds_ != nullptr;};
    void deletePausedExpirationSeconds() { this->pausedExpirationSeconds_ = nullptr;};
    inline int64_t getPausedExpirationSeconds() const { DARABONBA_PTR_GET_DEFAULT(pausedExpirationSeconds_, 0L) };
    inline Session& setPausedExpirationSeconds(int64_t pausedExpirationSeconds) { DARABONBA_PTR_SET_VALUE(pausedExpirationSeconds_, pausedExpirationSeconds) };


    // polarFsConfig Field Functions 
    bool hasPolarFsConfig() const { return this->polarFsConfig_ != nullptr;};
    void deletePolarFsConfig() { this->polarFsConfig_ = nullptr;};
    inline const PolarFsConfig & getPolarFsConfig() const { DARABONBA_PTR_GET_CONST(polarFsConfig_, PolarFsConfig) };
    inline PolarFsConfig getPolarFsConfig() { DARABONBA_PTR_GET(polarFsConfig_, PolarFsConfig) };
    inline Session& setPolarFsConfig(const PolarFsConfig & polarFsConfig) { DARABONBA_PTR_SET_VALUE(polarFsConfig_, polarFsConfig) };
    inline Session& setPolarFsConfig(PolarFsConfig && polarFsConfig) { DARABONBA_PTR_SET_RVALUE(polarFsConfig_, polarFsConfig) };


    // qualifier Field Functions 
    bool hasQualifier() const { return this->qualifier_ != nullptr;};
    void deleteQualifier() { this->qualifier_ = nullptr;};
    inline string getQualifier() const { DARABONBA_PTR_GET_DEFAULT(qualifier_, "") };
    inline Session& setQualifier(string qualifier) { DARABONBA_PTR_SET_VALUE(qualifier_, qualifier) };


    // sessionAffinityType Field Functions 
    bool hasSessionAffinityType() const { return this->sessionAffinityType_ != nullptr;};
    void deleteSessionAffinityType() { this->sessionAffinityType_ = nullptr;};
    inline string getSessionAffinityType() const { DARABONBA_PTR_GET_DEFAULT(sessionAffinityType_, "") };
    inline Session& setSessionAffinityType(string sessionAffinityType) { DARABONBA_PTR_SET_VALUE(sessionAffinityType_, sessionAffinityType) };


    // sessionId Field Functions 
    bool hasSessionId() const { return this->sessionId_ != nullptr;};
    void deleteSessionId() { this->sessionId_ = nullptr;};
    inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
    inline Session& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


    // sessionIdleTimeoutInSeconds Field Functions 
    bool hasSessionIdleTimeoutInSeconds() const { return this->sessionIdleTimeoutInSeconds_ != nullptr;};
    void deleteSessionIdleTimeoutInSeconds() { this->sessionIdleTimeoutInSeconds_ = nullptr;};
    inline int64_t getSessionIdleTimeoutInSeconds() const { DARABONBA_PTR_GET_DEFAULT(sessionIdleTimeoutInSeconds_, 0L) };
    inline Session& setSessionIdleTimeoutInSeconds(int64_t sessionIdleTimeoutInSeconds) { DARABONBA_PTR_SET_VALUE(sessionIdleTimeoutInSeconds_, sessionIdleTimeoutInSeconds) };


    // sessionStatus Field Functions 
    bool hasSessionStatus() const { return this->sessionStatus_ != nullptr;};
    void deleteSessionStatus() { this->sessionStatus_ = nullptr;};
    inline string getSessionStatus() const { DARABONBA_PTR_GET_DEFAULT(sessionStatus_, "") };
    inline Session& setSessionStatus(string sessionStatus) { DARABONBA_PTR_SET_VALUE(sessionStatus_, sessionStatus) };


    // sessionTTLInSeconds Field Functions 
    bool hasSessionTTLInSeconds() const { return this->sessionTTLInSeconds_ != nullptr;};
    void deleteSessionTTLInSeconds() { this->sessionTTLInSeconds_ = nullptr;};
    inline int64_t getSessionTTLInSeconds() const { DARABONBA_PTR_GET_DEFAULT(sessionTTLInSeconds_, 0L) };
    inline Session& setSessionTTLInSeconds(int64_t sessionTTLInSeconds) { DARABONBA_PTR_SET_VALUE(sessionTTLInSeconds_, sessionTTLInSeconds) };


    // snapshotExpirationSeconds Field Functions 
    bool hasSnapshotExpirationSeconds() const { return this->snapshotExpirationSeconds_ != nullptr;};
    void deleteSnapshotExpirationSeconds() { this->snapshotExpirationSeconds_ = nullptr;};
    inline int64_t getSnapshotExpirationSeconds() const { DARABONBA_PTR_GET_DEFAULT(snapshotExpirationSeconds_, 0L) };
    inline Session& setSnapshotExpirationSeconds(int64_t snapshotExpirationSeconds) { DARABONBA_PTR_SET_VALUE(snapshotExpirationSeconds_, snapshotExpirationSeconds) };


    // trafficAccessToken Field Functions 
    bool hasTrafficAccessToken() const { return this->trafficAccessToken_ != nullptr;};
    void deleteTrafficAccessToken() { this->trafficAccessToken_ = nullptr;};
    inline string getTrafficAccessToken() const { DARABONBA_PTR_GET_DEFAULT(trafficAccessToken_, "") };
    inline Session& setTrafficAccessToken(string trafficAccessToken) { DARABONBA_PTR_SET_VALUE(trafficAccessToken_, trafficAccessToken) };


  protected:
    // Specifies whether to allow the session to access the Internet.
    shared_ptr<bool> allowInternetAccess_ {};
    // Specifies whether to save only the file system during auto-pause.
    shared_ptr<bool> autoPauseFileSystemOnly_ {};
    // The instance ID of the function associated with the session.
    shared_ptr<string> containerId_ {};
    // The time when the session was created.
    shared_ptr<string> createdTime_ {};
    // Specifies whether to disable session ID reuse. Default value: false. A value of false indicates that after a session expires, you can continue to send requests with the same session ID, and the system treats it as a new session and binds it to a new instance. A value of true indicates that the session ID cannot be reused after the session expires.
    shared_ptr<bool> disableSessionIdReuse_ {};
    // Specifies whether to enable auto-pause for the session.
    shared_ptr<bool> enableAutoPause_ {};
    // Specifies whether to enable auto-resume for the session.
    shared_ptr<bool> enableAutoResume_ {};
    // The name of the function to which the session belongs.
    shared_ptr<string> functionName_ {};
    // The JuiceFS mount configuration.
    shared_ptr<JuiceFsConfig> juiceFsConfig_ {};
    // The time when the session was last updated.
    shared_ptr<string> lastModifiedTime_ {};
    // The NAS configuration. After this configuration is applied, the instance associated with the session can access specified NAS resources.
    shared_ptr<NASConfig> nasConfig_ {};
    // The network configuration of the session.
    shared_ptr<CreateSessionNetworkConfig> network_ {};
    // The OSS mount configuration, which allows the associated function instance to access specified OSS resources.
    shared_ptr<OSSMountConfig> ossMountConfig_ {};
    // The retention duration for the session in deep hibernation, in seconds. The minimum value is 600. The timing starts each time the session successfully enters deep hibernation. If not configured, this field may not be returned.
    shared_ptr<int64_t> pausedExpirationSeconds_ {};
    // The PolarFS mount configuration, which allows the associated function instance to access specified PolarFS resources.
    shared_ptr<PolarFsConfig> polarFsConfig_ {};
    // The qualifier passed when the session is created. If not specified, the default value LATEST is used.
    shared_ptr<string> qualifier_ {};
    // The session affinity type.
    shared_ptr<string> sessionAffinityType_ {};
    // The unique identifier of the function session.
    shared_ptr<string> sessionId_ {};
    // The idle timeout of the session.
    shared_ptr<int64_t> sessionIdleTimeoutInSeconds_ {};
    // The status of the session. Valid values: Active: The session is valid. Expired: The session has expired.
    shared_ptr<string> sessionStatus_ {};
    // The maximum time-to-live (TTL) of the session.
    shared_ptr<int64_t> sessionTTLInSeconds_ {};
    // The retention duration for subsequent user snapshots saved by the session, in seconds. The minimum value is 600. Updating this policy only affects newly created user snapshots and does not modify the expiration time of existing snapshots.
    shared_ptr<int64_t> snapshotExpirationSeconds_ {};
    // The traffic access token of the session.
    shared_ptr<string> trafficAccessToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace FC20230330
#endif
