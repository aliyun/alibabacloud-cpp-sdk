// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESESSIONINPUT_HPP_
#define ALIBABACLOUD_MODELS_CREATESESSIONINPUT_HPP_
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
  class CreateSessionInput : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateSessionInput& obj) { 
      DARABONBA_PTR_TO_JSON(allowInternetAccess, allowInternetAccess_);
      DARABONBA_PTR_TO_JSON(autoPauseFileSystemOnly, autoPauseFileSystemOnly_);
      DARABONBA_PTR_TO_JSON(disableSessionIdReuse, disableSessionIdReuse_);
      DARABONBA_PTR_TO_JSON(enableAutoPause, enableAutoPause_);
      DARABONBA_PTR_TO_JSON(enableAutoResume, enableAutoResume_);
      DARABONBA_PTR_TO_JSON(juiceFsConfig, juiceFsConfig_);
      DARABONBA_PTR_TO_JSON(nasConfig, nasConfig_);
      DARABONBA_PTR_TO_JSON(network, network_);
      DARABONBA_PTR_TO_JSON(ossMountConfig, ossMountConfig_);
      DARABONBA_PTR_TO_JSON(pausedExpirationSeconds, pausedExpirationSeconds_);
      DARABONBA_PTR_TO_JSON(polarFsConfig, polarFsConfig_);
      DARABONBA_PTR_TO_JSON(sessionId, sessionId_);
      DARABONBA_PTR_TO_JSON(sessionIdleTimeoutInSeconds, sessionIdleTimeoutInSeconds_);
      DARABONBA_PTR_TO_JSON(sessionTTLInSeconds, sessionTTLInSeconds_);
      DARABONBA_PTR_TO_JSON(snapshotExpirationSeconds, snapshotExpirationSeconds_);
      DARABONBA_PTR_TO_JSON(snapshotId, snapshotId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateSessionInput& obj) { 
      DARABONBA_PTR_FROM_JSON(allowInternetAccess, allowInternetAccess_);
      DARABONBA_PTR_FROM_JSON(autoPauseFileSystemOnly, autoPauseFileSystemOnly_);
      DARABONBA_PTR_FROM_JSON(disableSessionIdReuse, disableSessionIdReuse_);
      DARABONBA_PTR_FROM_JSON(enableAutoPause, enableAutoPause_);
      DARABONBA_PTR_FROM_JSON(enableAutoResume, enableAutoResume_);
      DARABONBA_PTR_FROM_JSON(juiceFsConfig, juiceFsConfig_);
      DARABONBA_PTR_FROM_JSON(nasConfig, nasConfig_);
      DARABONBA_PTR_FROM_JSON(network, network_);
      DARABONBA_PTR_FROM_JSON(ossMountConfig, ossMountConfig_);
      DARABONBA_PTR_FROM_JSON(pausedExpirationSeconds, pausedExpirationSeconds_);
      DARABONBA_PTR_FROM_JSON(polarFsConfig, polarFsConfig_);
      DARABONBA_PTR_FROM_JSON(sessionId, sessionId_);
      DARABONBA_PTR_FROM_JSON(sessionIdleTimeoutInSeconds, sessionIdleTimeoutInSeconds_);
      DARABONBA_PTR_FROM_JSON(sessionTTLInSeconds, sessionTTLInSeconds_);
      DARABONBA_PTR_FROM_JSON(snapshotExpirationSeconds, snapshotExpirationSeconds_);
      DARABONBA_PTR_FROM_JSON(snapshotId, snapshotId_);
    };
    CreateSessionInput() = default ;
    CreateSessionInput(const CreateSessionInput &) = default ;
    CreateSessionInput(CreateSessionInput &&) = default ;
    CreateSessionInput(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateSessionInput() = default ;
    CreateSessionInput& operator=(const CreateSessionInput &) = default ;
    CreateSessionInput& operator=(CreateSessionInput &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->allowInternetAccess_ == nullptr
        && this->autoPauseFileSystemOnly_ == nullptr && this->disableSessionIdReuse_ == nullptr && this->enableAutoPause_ == nullptr && this->enableAutoResume_ == nullptr && this->juiceFsConfig_ == nullptr
        && this->nasConfig_ == nullptr && this->network_ == nullptr && this->ossMountConfig_ == nullptr && this->pausedExpirationSeconds_ == nullptr && this->polarFsConfig_ == nullptr
        && this->sessionId_ == nullptr && this->sessionIdleTimeoutInSeconds_ == nullptr && this->sessionTTLInSeconds_ == nullptr && this->snapshotExpirationSeconds_ == nullptr && this->snapshotId_ == nullptr; };
    // allowInternetAccess Field Functions 
    bool hasAllowInternetAccess() const { return this->allowInternetAccess_ != nullptr;};
    void deleteAllowInternetAccess() { this->allowInternetAccess_ = nullptr;};
    inline bool getAllowInternetAccess() const { DARABONBA_PTR_GET_DEFAULT(allowInternetAccess_, false) };
    inline CreateSessionInput& setAllowInternetAccess(bool allowInternetAccess) { DARABONBA_PTR_SET_VALUE(allowInternetAccess_, allowInternetAccess) };


    // autoPauseFileSystemOnly Field Functions 
    bool hasAutoPauseFileSystemOnly() const { return this->autoPauseFileSystemOnly_ != nullptr;};
    void deleteAutoPauseFileSystemOnly() { this->autoPauseFileSystemOnly_ = nullptr;};
    inline bool getAutoPauseFileSystemOnly() const { DARABONBA_PTR_GET_DEFAULT(autoPauseFileSystemOnly_, false) };
    inline CreateSessionInput& setAutoPauseFileSystemOnly(bool autoPauseFileSystemOnly) { DARABONBA_PTR_SET_VALUE(autoPauseFileSystemOnly_, autoPauseFileSystemOnly) };


    // disableSessionIdReuse Field Functions 
    bool hasDisableSessionIdReuse() const { return this->disableSessionIdReuse_ != nullptr;};
    void deleteDisableSessionIdReuse() { this->disableSessionIdReuse_ = nullptr;};
    inline bool getDisableSessionIdReuse() const { DARABONBA_PTR_GET_DEFAULT(disableSessionIdReuse_, false) };
    inline CreateSessionInput& setDisableSessionIdReuse(bool disableSessionIdReuse) { DARABONBA_PTR_SET_VALUE(disableSessionIdReuse_, disableSessionIdReuse) };


    // enableAutoPause Field Functions 
    bool hasEnableAutoPause() const { return this->enableAutoPause_ != nullptr;};
    void deleteEnableAutoPause() { this->enableAutoPause_ = nullptr;};
    inline bool getEnableAutoPause() const { DARABONBA_PTR_GET_DEFAULT(enableAutoPause_, false) };
    inline CreateSessionInput& setEnableAutoPause(bool enableAutoPause) { DARABONBA_PTR_SET_VALUE(enableAutoPause_, enableAutoPause) };


    // enableAutoResume Field Functions 
    bool hasEnableAutoResume() const { return this->enableAutoResume_ != nullptr;};
    void deleteEnableAutoResume() { this->enableAutoResume_ = nullptr;};
    inline bool getEnableAutoResume() const { DARABONBA_PTR_GET_DEFAULT(enableAutoResume_, false) };
    inline CreateSessionInput& setEnableAutoResume(bool enableAutoResume) { DARABONBA_PTR_SET_VALUE(enableAutoResume_, enableAutoResume) };


    // juiceFsConfig Field Functions 
    bool hasJuiceFsConfig() const { return this->juiceFsConfig_ != nullptr;};
    void deleteJuiceFsConfig() { this->juiceFsConfig_ = nullptr;};
    inline const JuiceFsConfig & getJuiceFsConfig() const { DARABONBA_PTR_GET_CONST(juiceFsConfig_, JuiceFsConfig) };
    inline JuiceFsConfig getJuiceFsConfig() { DARABONBA_PTR_GET(juiceFsConfig_, JuiceFsConfig) };
    inline CreateSessionInput& setJuiceFsConfig(const JuiceFsConfig & juiceFsConfig) { DARABONBA_PTR_SET_VALUE(juiceFsConfig_, juiceFsConfig) };
    inline CreateSessionInput& setJuiceFsConfig(JuiceFsConfig && juiceFsConfig) { DARABONBA_PTR_SET_RVALUE(juiceFsConfig_, juiceFsConfig) };


    // nasConfig Field Functions 
    bool hasNasConfig() const { return this->nasConfig_ != nullptr;};
    void deleteNasConfig() { this->nasConfig_ = nullptr;};
    inline const NASConfig & getNasConfig() const { DARABONBA_PTR_GET_CONST(nasConfig_, NASConfig) };
    inline NASConfig getNasConfig() { DARABONBA_PTR_GET(nasConfig_, NASConfig) };
    inline CreateSessionInput& setNasConfig(const NASConfig & nasConfig) { DARABONBA_PTR_SET_VALUE(nasConfig_, nasConfig) };
    inline CreateSessionInput& setNasConfig(NASConfig && nasConfig) { DARABONBA_PTR_SET_RVALUE(nasConfig_, nasConfig) };


    // network Field Functions 
    bool hasNetwork() const { return this->network_ != nullptr;};
    void deleteNetwork() { this->network_ = nullptr;};
    inline const CreateSessionNetworkConfig & getNetwork() const { DARABONBA_PTR_GET_CONST(network_, CreateSessionNetworkConfig) };
    inline CreateSessionNetworkConfig getNetwork() { DARABONBA_PTR_GET(network_, CreateSessionNetworkConfig) };
    inline CreateSessionInput& setNetwork(const CreateSessionNetworkConfig & network) { DARABONBA_PTR_SET_VALUE(network_, network) };
    inline CreateSessionInput& setNetwork(CreateSessionNetworkConfig && network) { DARABONBA_PTR_SET_RVALUE(network_, network) };


    // ossMountConfig Field Functions 
    bool hasOssMountConfig() const { return this->ossMountConfig_ != nullptr;};
    void deleteOssMountConfig() { this->ossMountConfig_ = nullptr;};
    inline const OSSMountConfig & getOssMountConfig() const { DARABONBA_PTR_GET_CONST(ossMountConfig_, OSSMountConfig) };
    inline OSSMountConfig getOssMountConfig() { DARABONBA_PTR_GET(ossMountConfig_, OSSMountConfig) };
    inline CreateSessionInput& setOssMountConfig(const OSSMountConfig & ossMountConfig) { DARABONBA_PTR_SET_VALUE(ossMountConfig_, ossMountConfig) };
    inline CreateSessionInput& setOssMountConfig(OSSMountConfig && ossMountConfig) { DARABONBA_PTR_SET_RVALUE(ossMountConfig_, ossMountConfig) };


    // pausedExpirationSeconds Field Functions 
    bool hasPausedExpirationSeconds() const { return this->pausedExpirationSeconds_ != nullptr;};
    void deletePausedExpirationSeconds() { this->pausedExpirationSeconds_ = nullptr;};
    inline int64_t getPausedExpirationSeconds() const { DARABONBA_PTR_GET_DEFAULT(pausedExpirationSeconds_, 0L) };
    inline CreateSessionInput& setPausedExpirationSeconds(int64_t pausedExpirationSeconds) { DARABONBA_PTR_SET_VALUE(pausedExpirationSeconds_, pausedExpirationSeconds) };


    // polarFsConfig Field Functions 
    bool hasPolarFsConfig() const { return this->polarFsConfig_ != nullptr;};
    void deletePolarFsConfig() { this->polarFsConfig_ = nullptr;};
    inline const PolarFsConfig & getPolarFsConfig() const { DARABONBA_PTR_GET_CONST(polarFsConfig_, PolarFsConfig) };
    inline PolarFsConfig getPolarFsConfig() { DARABONBA_PTR_GET(polarFsConfig_, PolarFsConfig) };
    inline CreateSessionInput& setPolarFsConfig(const PolarFsConfig & polarFsConfig) { DARABONBA_PTR_SET_VALUE(polarFsConfig_, polarFsConfig) };
    inline CreateSessionInput& setPolarFsConfig(PolarFsConfig && polarFsConfig) { DARABONBA_PTR_SET_RVALUE(polarFsConfig_, polarFsConfig) };


    // sessionId Field Functions 
    bool hasSessionId() const { return this->sessionId_ != nullptr;};
    void deleteSessionId() { this->sessionId_ = nullptr;};
    inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
    inline CreateSessionInput& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


    // sessionIdleTimeoutInSeconds Field Functions 
    bool hasSessionIdleTimeoutInSeconds() const { return this->sessionIdleTimeoutInSeconds_ != nullptr;};
    void deleteSessionIdleTimeoutInSeconds() { this->sessionIdleTimeoutInSeconds_ = nullptr;};
    inline int64_t getSessionIdleTimeoutInSeconds() const { DARABONBA_PTR_GET_DEFAULT(sessionIdleTimeoutInSeconds_, 0L) };
    inline CreateSessionInput& setSessionIdleTimeoutInSeconds(int64_t sessionIdleTimeoutInSeconds) { DARABONBA_PTR_SET_VALUE(sessionIdleTimeoutInSeconds_, sessionIdleTimeoutInSeconds) };


    // sessionTTLInSeconds Field Functions 
    bool hasSessionTTLInSeconds() const { return this->sessionTTLInSeconds_ != nullptr;};
    void deleteSessionTTLInSeconds() { this->sessionTTLInSeconds_ = nullptr;};
    inline int64_t getSessionTTLInSeconds() const { DARABONBA_PTR_GET_DEFAULT(sessionTTLInSeconds_, 0L) };
    inline CreateSessionInput& setSessionTTLInSeconds(int64_t sessionTTLInSeconds) { DARABONBA_PTR_SET_VALUE(sessionTTLInSeconds_, sessionTTLInSeconds) };


    // snapshotExpirationSeconds Field Functions 
    bool hasSnapshotExpirationSeconds() const { return this->snapshotExpirationSeconds_ != nullptr;};
    void deleteSnapshotExpirationSeconds() { this->snapshotExpirationSeconds_ = nullptr;};
    inline int64_t getSnapshotExpirationSeconds() const { DARABONBA_PTR_GET_DEFAULT(snapshotExpirationSeconds_, 0L) };
    inline CreateSessionInput& setSnapshotExpirationSeconds(int64_t snapshotExpirationSeconds) { DARABONBA_PTR_SET_VALUE(snapshotExpirationSeconds_, snapshotExpirationSeconds) };


    // snapshotId Field Functions 
    bool hasSnapshotId() const { return this->snapshotId_ != nullptr;};
    void deleteSnapshotId() { this->snapshotId_ = nullptr;};
    inline string getSnapshotId() const { DARABONBA_PTR_GET_DEFAULT(snapshotId_, "") };
    inline CreateSessionInput& setSnapshotId(string snapshotId) { DARABONBA_PTR_SET_VALUE(snapshotId_, snapshotId) };


  protected:
    // Specifies whether to allow the session to access the Internet.
    shared_ptr<bool> allowInternetAccess_ {};
    // Specifies whether to save only the file system during auto-pause.
    shared_ptr<bool> autoPauseFileSystemOnly_ {};
    // Specifies whether to disable session ID reuse. Default value: false. A value of false indicates that after a session expires, you can continue to send requests with the same session ID. The system treats the request as a new session and binds it to a new instance. A value of true indicates that the session ID cannot be reused after the session expires.
    shared_ptr<bool> disableSessionIdReuse_ {};
    // Specifies whether to enable automatic session pause.
    shared_ptr<bool> enableAutoPause_ {};
    // Specifies whether to enable automatic session resume.
    shared_ptr<bool> enableAutoResume_ {};
    // The JuiceFS mount configuration.
    shared_ptr<JuiceFsConfig> juiceFsConfig_ {};
    // The NAS configuration. If configured, the instance associated with the session can access the specified NAS resources.
    shared_ptr<NASConfig> nasConfig_ {};
    // The network configuration used when creating the session.
    shared_ptr<CreateSessionNetworkConfig> network_ {};
    // The OSS configuration. If configured, the instance associated with the session can access the specified OSS resources.
    shared_ptr<OSSMountConfig> ossMountConfig_ {};
    // The deep hibernation retention period, in seconds.
    shared_ptr<int64_t> pausedExpirationSeconds_ {};
    // The PolarFS configuration. If configured, the instance associated with the session can access the specified PolarFS resources.
    shared_ptr<PolarFsConfig> polarFsConfig_ {};
    // The custom session ID. If you do not specify this parameter, the server generates a session ID. If you specify this parameter, the specified value is used as the session ID. This parameter applies only to the HEADER_FIELD affinity mode. Format requirements: The length is limited to 0 to 64 characters. The first character must be **a-zA-Z0-9_**, and subsequent characters can be **a-zA-Z0-9_-**.
    shared_ptr<string> sessionId_ {};
    // The session idle timeout.
    shared_ptr<int64_t> sessionIdleTimeoutInSeconds_ {};
    // The session TTL.
    shared_ptr<int64_t> sessionTTLInSeconds_ {};
    // The user snapshot retention period, in seconds.
    shared_ptr<int64_t> snapshotExpirationSeconds_ {};
    // The snapshot ID, which is generated by the server as a standard UUID string.
    shared_ptr<string> snapshotId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace FC20230330
#endif
