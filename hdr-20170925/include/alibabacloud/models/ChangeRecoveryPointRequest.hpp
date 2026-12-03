// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CHANGERECOVERYPOINTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CHANGERECOVERYPOINTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class ChangeRecoveryPointRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ChangeRecoveryPointRequest& obj) { 
      DARABONBA_PTR_TO_JSON(EipAddressId, eipAddressId_);
      DARABONBA_PTR_TO_JSON(RecoveryCpu, recoveryCpu_);
      DARABONBA_PTR_TO_JSON(RecoveryEssdPerformanceLevel, recoveryEssdPerformanceLevel_);
      DARABONBA_PTR_TO_JSON(RecoveryInstanceName, recoveryInstanceName_);
      DARABONBA_PTR_TO_JSON(RecoveryInstanceType, recoveryInstanceType_);
      DARABONBA_PTR_TO_JSON(RecoveryIpAddress, recoveryIpAddress_);
      DARABONBA_PTR_TO_JSON(RecoveryMemory, recoveryMemory_);
      DARABONBA_PTR_TO_JSON(RecoveryNetwork, recoveryNetwork_);
      DARABONBA_PTR_TO_JSON(RecoveryPointId, recoveryPointId_);
      DARABONBA_PTR_TO_JSON(RecoveryPointTime, recoveryPointTime_);
      DARABONBA_PTR_TO_JSON(RecoveryPostScriptContent, recoveryPostScriptContent_);
      DARABONBA_PTR_TO_JSON(RecoveryPostScriptType, recoveryPostScriptType_);
      DARABONBA_PTR_TO_JSON(RecoveryReserveIp, recoveryReserveIp_);
      DARABONBA_PTR_TO_JSON(RecoveryUseDhcp, recoveryUseDhcp_);
      DARABONBA_PTR_TO_JSON(RecoveryUseEssd, recoveryUseEssd_);
      DARABONBA_PTR_TO_JSON(RecoveryUseSsd, recoveryUseSsd_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_TO_JSON(ServerId, serverId_);
    };
    friend void from_json(const Darabonba::Json& j, ChangeRecoveryPointRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(EipAddressId, eipAddressId_);
      DARABONBA_PTR_FROM_JSON(RecoveryCpu, recoveryCpu_);
      DARABONBA_PTR_FROM_JSON(RecoveryEssdPerformanceLevel, recoveryEssdPerformanceLevel_);
      DARABONBA_PTR_FROM_JSON(RecoveryInstanceName, recoveryInstanceName_);
      DARABONBA_PTR_FROM_JSON(RecoveryInstanceType, recoveryInstanceType_);
      DARABONBA_PTR_FROM_JSON(RecoveryIpAddress, recoveryIpAddress_);
      DARABONBA_PTR_FROM_JSON(RecoveryMemory, recoveryMemory_);
      DARABONBA_PTR_FROM_JSON(RecoveryNetwork, recoveryNetwork_);
      DARABONBA_PTR_FROM_JSON(RecoveryPointId, recoveryPointId_);
      DARABONBA_PTR_FROM_JSON(RecoveryPointTime, recoveryPointTime_);
      DARABONBA_PTR_FROM_JSON(RecoveryPostScriptContent, recoveryPostScriptContent_);
      DARABONBA_PTR_FROM_JSON(RecoveryPostScriptType, recoveryPostScriptType_);
      DARABONBA_PTR_FROM_JSON(RecoveryReserveIp, recoveryReserveIp_);
      DARABONBA_PTR_FROM_JSON(RecoveryUseDhcp, recoveryUseDhcp_);
      DARABONBA_PTR_FROM_JSON(RecoveryUseEssd, recoveryUseEssd_);
      DARABONBA_PTR_FROM_JSON(RecoveryUseSsd, recoveryUseSsd_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_FROM_JSON(ServerId, serverId_);
    };
    ChangeRecoveryPointRequest() = default ;
    ChangeRecoveryPointRequest(const ChangeRecoveryPointRequest &) = default ;
    ChangeRecoveryPointRequest(ChangeRecoveryPointRequest &&) = default ;
    ChangeRecoveryPointRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ChangeRecoveryPointRequest() = default ;
    ChangeRecoveryPointRequest& operator=(const ChangeRecoveryPointRequest &) = default ;
    ChangeRecoveryPointRequest& operator=(ChangeRecoveryPointRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->eipAddressId_ == nullptr
        && this->recoveryCpu_ == nullptr && this->recoveryEssdPerformanceLevel_ == nullptr && this->recoveryInstanceName_ == nullptr && this->recoveryInstanceType_ == nullptr && this->recoveryIpAddress_ == nullptr
        && this->recoveryMemory_ == nullptr && this->recoveryNetwork_ == nullptr && this->recoveryPointId_ == nullptr && this->recoveryPointTime_ == nullptr && this->recoveryPostScriptContent_ == nullptr
        && this->recoveryPostScriptType_ == nullptr && this->recoveryReserveIp_ == nullptr && this->recoveryUseDhcp_ == nullptr && this->recoveryUseEssd_ == nullptr && this->recoveryUseSsd_ == nullptr
        && this->securityToken_ == nullptr && this->serverId_ == nullptr; };
    // eipAddressId Field Functions 
    bool hasEipAddressId() const { return this->eipAddressId_ != nullptr;};
    void deleteEipAddressId() { this->eipAddressId_ = nullptr;};
    inline string getEipAddressId() const { DARABONBA_PTR_GET_DEFAULT(eipAddressId_, "") };
    inline ChangeRecoveryPointRequest& setEipAddressId(string eipAddressId) { DARABONBA_PTR_SET_VALUE(eipAddressId_, eipAddressId) };


    // recoveryCpu Field Functions 
    bool hasRecoveryCpu() const { return this->recoveryCpu_ != nullptr;};
    void deleteRecoveryCpu() { this->recoveryCpu_ = nullptr;};
    inline int32_t getRecoveryCpu() const { DARABONBA_PTR_GET_DEFAULT(recoveryCpu_, 0) };
    inline ChangeRecoveryPointRequest& setRecoveryCpu(int32_t recoveryCpu) { DARABONBA_PTR_SET_VALUE(recoveryCpu_, recoveryCpu) };


    // recoveryEssdPerformanceLevel Field Functions 
    bool hasRecoveryEssdPerformanceLevel() const { return this->recoveryEssdPerformanceLevel_ != nullptr;};
    void deleteRecoveryEssdPerformanceLevel() { this->recoveryEssdPerformanceLevel_ = nullptr;};
    inline string getRecoveryEssdPerformanceLevel() const { DARABONBA_PTR_GET_DEFAULT(recoveryEssdPerformanceLevel_, "") };
    inline ChangeRecoveryPointRequest& setRecoveryEssdPerformanceLevel(string recoveryEssdPerformanceLevel) { DARABONBA_PTR_SET_VALUE(recoveryEssdPerformanceLevel_, recoveryEssdPerformanceLevel) };


    // recoveryInstanceName Field Functions 
    bool hasRecoveryInstanceName() const { return this->recoveryInstanceName_ != nullptr;};
    void deleteRecoveryInstanceName() { this->recoveryInstanceName_ = nullptr;};
    inline string getRecoveryInstanceName() const { DARABONBA_PTR_GET_DEFAULT(recoveryInstanceName_, "") };
    inline ChangeRecoveryPointRequest& setRecoveryInstanceName(string recoveryInstanceName) { DARABONBA_PTR_SET_VALUE(recoveryInstanceName_, recoveryInstanceName) };


    // recoveryInstanceType Field Functions 
    bool hasRecoveryInstanceType() const { return this->recoveryInstanceType_ != nullptr;};
    void deleteRecoveryInstanceType() { this->recoveryInstanceType_ = nullptr;};
    inline string getRecoveryInstanceType() const { DARABONBA_PTR_GET_DEFAULT(recoveryInstanceType_, "") };
    inline ChangeRecoveryPointRequest& setRecoveryInstanceType(string recoveryInstanceType) { DARABONBA_PTR_SET_VALUE(recoveryInstanceType_, recoveryInstanceType) };


    // recoveryIpAddress Field Functions 
    bool hasRecoveryIpAddress() const { return this->recoveryIpAddress_ != nullptr;};
    void deleteRecoveryIpAddress() { this->recoveryIpAddress_ = nullptr;};
    inline string getRecoveryIpAddress() const { DARABONBA_PTR_GET_DEFAULT(recoveryIpAddress_, "") };
    inline ChangeRecoveryPointRequest& setRecoveryIpAddress(string recoveryIpAddress) { DARABONBA_PTR_SET_VALUE(recoveryIpAddress_, recoveryIpAddress) };


    // recoveryMemory Field Functions 
    bool hasRecoveryMemory() const { return this->recoveryMemory_ != nullptr;};
    void deleteRecoveryMemory() { this->recoveryMemory_ = nullptr;};
    inline int64_t getRecoveryMemory() const { DARABONBA_PTR_GET_DEFAULT(recoveryMemory_, 0L) };
    inline ChangeRecoveryPointRequest& setRecoveryMemory(int64_t recoveryMemory) { DARABONBA_PTR_SET_VALUE(recoveryMemory_, recoveryMemory) };


    // recoveryNetwork Field Functions 
    bool hasRecoveryNetwork() const { return this->recoveryNetwork_ != nullptr;};
    void deleteRecoveryNetwork() { this->recoveryNetwork_ = nullptr;};
    inline string getRecoveryNetwork() const { DARABONBA_PTR_GET_DEFAULT(recoveryNetwork_, "") };
    inline ChangeRecoveryPointRequest& setRecoveryNetwork(string recoveryNetwork) { DARABONBA_PTR_SET_VALUE(recoveryNetwork_, recoveryNetwork) };


    // recoveryPointId Field Functions 
    bool hasRecoveryPointId() const { return this->recoveryPointId_ != nullptr;};
    void deleteRecoveryPointId() { this->recoveryPointId_ = nullptr;};
    inline string getRecoveryPointId() const { DARABONBA_PTR_GET_DEFAULT(recoveryPointId_, "") };
    inline ChangeRecoveryPointRequest& setRecoveryPointId(string recoveryPointId) { DARABONBA_PTR_SET_VALUE(recoveryPointId_, recoveryPointId) };


    // recoveryPointTime Field Functions 
    bool hasRecoveryPointTime() const { return this->recoveryPointTime_ != nullptr;};
    void deleteRecoveryPointTime() { this->recoveryPointTime_ = nullptr;};
    inline int64_t getRecoveryPointTime() const { DARABONBA_PTR_GET_DEFAULT(recoveryPointTime_, 0L) };
    inline ChangeRecoveryPointRequest& setRecoveryPointTime(int64_t recoveryPointTime) { DARABONBA_PTR_SET_VALUE(recoveryPointTime_, recoveryPointTime) };


    // recoveryPostScriptContent Field Functions 
    bool hasRecoveryPostScriptContent() const { return this->recoveryPostScriptContent_ != nullptr;};
    void deleteRecoveryPostScriptContent() { this->recoveryPostScriptContent_ = nullptr;};
    inline string getRecoveryPostScriptContent() const { DARABONBA_PTR_GET_DEFAULT(recoveryPostScriptContent_, "") };
    inline ChangeRecoveryPointRequest& setRecoveryPostScriptContent(string recoveryPostScriptContent) { DARABONBA_PTR_SET_VALUE(recoveryPostScriptContent_, recoveryPostScriptContent) };


    // recoveryPostScriptType Field Functions 
    bool hasRecoveryPostScriptType() const { return this->recoveryPostScriptType_ != nullptr;};
    void deleteRecoveryPostScriptType() { this->recoveryPostScriptType_ = nullptr;};
    inline string getRecoveryPostScriptType() const { DARABONBA_PTR_GET_DEFAULT(recoveryPostScriptType_, "") };
    inline ChangeRecoveryPointRequest& setRecoveryPostScriptType(string recoveryPostScriptType) { DARABONBA_PTR_SET_VALUE(recoveryPostScriptType_, recoveryPostScriptType) };


    // recoveryReserveIp Field Functions 
    bool hasRecoveryReserveIp() const { return this->recoveryReserveIp_ != nullptr;};
    void deleteRecoveryReserveIp() { this->recoveryReserveIp_ = nullptr;};
    inline bool getRecoveryReserveIp() const { DARABONBA_PTR_GET_DEFAULT(recoveryReserveIp_, false) };
    inline ChangeRecoveryPointRequest& setRecoveryReserveIp(bool recoveryReserveIp) { DARABONBA_PTR_SET_VALUE(recoveryReserveIp_, recoveryReserveIp) };


    // recoveryUseDhcp Field Functions 
    bool hasRecoveryUseDhcp() const { return this->recoveryUseDhcp_ != nullptr;};
    void deleteRecoveryUseDhcp() { this->recoveryUseDhcp_ = nullptr;};
    inline bool getRecoveryUseDhcp() const { DARABONBA_PTR_GET_DEFAULT(recoveryUseDhcp_, false) };
    inline ChangeRecoveryPointRequest& setRecoveryUseDhcp(bool recoveryUseDhcp) { DARABONBA_PTR_SET_VALUE(recoveryUseDhcp_, recoveryUseDhcp) };


    // recoveryUseEssd Field Functions 
    bool hasRecoveryUseEssd() const { return this->recoveryUseEssd_ != nullptr;};
    void deleteRecoveryUseEssd() { this->recoveryUseEssd_ = nullptr;};
    inline bool getRecoveryUseEssd() const { DARABONBA_PTR_GET_DEFAULT(recoveryUseEssd_, false) };
    inline ChangeRecoveryPointRequest& setRecoveryUseEssd(bool recoveryUseEssd) { DARABONBA_PTR_SET_VALUE(recoveryUseEssd_, recoveryUseEssd) };


    // recoveryUseSsd Field Functions 
    bool hasRecoveryUseSsd() const { return this->recoveryUseSsd_ != nullptr;};
    void deleteRecoveryUseSsd() { this->recoveryUseSsd_ = nullptr;};
    inline bool getRecoveryUseSsd() const { DARABONBA_PTR_GET_DEFAULT(recoveryUseSsd_, false) };
    inline ChangeRecoveryPointRequest& setRecoveryUseSsd(bool recoveryUseSsd) { DARABONBA_PTR_SET_VALUE(recoveryUseSsd_, recoveryUseSsd) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline ChangeRecoveryPointRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


    // serverId Field Functions 
    bool hasServerId() const { return this->serverId_ != nullptr;};
    void deleteServerId() { this->serverId_ = nullptr;};
    inline string getServerId() const { DARABONBA_PTR_GET_DEFAULT(serverId_, "") };
    inline ChangeRecoveryPointRequest& setServerId(string serverId) { DARABONBA_PTR_SET_VALUE(serverId_, serverId) };


  protected:
    // The ID of the elastic network interfaces (ENIs) attached to the recovered instance, which acts as a network interface controller (NIC).
    shared_ptr<string> eipAddressId_ {};
    // The number of CPU cores for the recovered instance.
    shared_ptr<int32_t> recoveryCpu_ {};
    // The performance level (PL) of the ESSD. The supported PLs are determined based on the minimum cloud disk size.
    shared_ptr<string> recoveryEssdPerformanceLevel_ {};
    // The name of the recovered instance.
    shared_ptr<string> recoveryInstanceName_ {};
    // The instance type of the recovered instance.
    shared_ptr<string> recoveryInstanceType_ {};
    // The manually specified IP address for the recovered instance.
    shared_ptr<string> recoveryIpAddress_ {};
    // The memory size of the recovered instance.
    shared_ptr<int64_t> recoveryMemory_ {};
    // The ID of the vSwitch to which the recovered instance belongs.
    shared_ptr<string> recoveryNetwork_ {};
    // The ID of the recovery point.
    shared_ptr<string> recoveryPointId_ {};
    // The time of the recovery point.
    shared_ptr<int64_t> recoveryPointTime_ {};
    // The content of the script to be executed after the recovered instance starts.
    shared_ptr<string> recoveryPostScriptContent_ {};
    // The type of the script to be executed after the recovered instance starts.
    shared_ptr<string> recoveryPostScriptType_ {};
    // Specifies whether the recovered instance retains the IP address of the source server.
    shared_ptr<bool> recoveryReserveIp_ {};
    // Specifies whether the recovered instance uses DHCP to allocate IP addresses.
    shared_ptr<bool> recoveryUseDhcp_ {};
    // Specifies whether the recovered instance uses ESSDs.
    shared_ptr<bool> recoveryUseEssd_ {};
    // Specifies whether the recovered instance uses SSDs.
    shared_ptr<bool> recoveryUseSsd_ {};
    shared_ptr<string> securityToken_ {};
    // The ID of the protected server.
    shared_ptr<string> serverId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
