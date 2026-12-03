// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_FAILBACKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_FAILBACKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class FailbackRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const FailbackRequest& obj) { 
      DARABONBA_PTR_TO_JSON(RecoveryCpu, recoveryCpu_);
      DARABONBA_PTR_TO_JSON(RecoveryInfrastructureId, recoveryInfrastructureId_);
      DARABONBA_PTR_TO_JSON(RecoveryInstanceName, recoveryInstanceName_);
      DARABONBA_PTR_TO_JSON(RecoveryInstanceType, recoveryInstanceType_);
      DARABONBA_PTR_TO_JSON(RecoveryIpAddress, recoveryIpAddress_);
      DARABONBA_PTR_TO_JSON(RecoveryMemory, recoveryMemory_);
      DARABONBA_PTR_TO_JSON(RecoveryNetwork, recoveryNetwork_);
      DARABONBA_PTR_TO_JSON(RecoveryPointId, recoveryPointId_);
      DARABONBA_PTR_TO_JSON(RecoveryPostScriptContent, recoveryPostScriptContent_);
      DARABONBA_PTR_TO_JSON(RecoveryPostScriptType, recoveryPostScriptType_);
      DARABONBA_PTR_TO_JSON(RecoveryReserveIp, recoveryReserveIp_);
      DARABONBA_PTR_TO_JSON(RecoveryUseDhcp, recoveryUseDhcp_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_TO_JSON(ServerId, serverId_);
    };
    friend void from_json(const Darabonba::Json& j, FailbackRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(RecoveryCpu, recoveryCpu_);
      DARABONBA_PTR_FROM_JSON(RecoveryInfrastructureId, recoveryInfrastructureId_);
      DARABONBA_PTR_FROM_JSON(RecoveryInstanceName, recoveryInstanceName_);
      DARABONBA_PTR_FROM_JSON(RecoveryInstanceType, recoveryInstanceType_);
      DARABONBA_PTR_FROM_JSON(RecoveryIpAddress, recoveryIpAddress_);
      DARABONBA_PTR_FROM_JSON(RecoveryMemory, recoveryMemory_);
      DARABONBA_PTR_FROM_JSON(RecoveryNetwork, recoveryNetwork_);
      DARABONBA_PTR_FROM_JSON(RecoveryPointId, recoveryPointId_);
      DARABONBA_PTR_FROM_JSON(RecoveryPostScriptContent, recoveryPostScriptContent_);
      DARABONBA_PTR_FROM_JSON(RecoveryPostScriptType, recoveryPostScriptType_);
      DARABONBA_PTR_FROM_JSON(RecoveryReserveIp, recoveryReserveIp_);
      DARABONBA_PTR_FROM_JSON(RecoveryUseDhcp, recoveryUseDhcp_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_FROM_JSON(ServerId, serverId_);
    };
    FailbackRequest() = default ;
    FailbackRequest(const FailbackRequest &) = default ;
    FailbackRequest(FailbackRequest &&) = default ;
    FailbackRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~FailbackRequest() = default ;
    FailbackRequest& operator=(const FailbackRequest &) = default ;
    FailbackRequest& operator=(FailbackRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->recoveryCpu_ == nullptr
        && this->recoveryInfrastructureId_ == nullptr && this->recoveryInstanceName_ == nullptr && this->recoveryInstanceType_ == nullptr && this->recoveryIpAddress_ == nullptr && this->recoveryMemory_ == nullptr
        && this->recoveryNetwork_ == nullptr && this->recoveryPointId_ == nullptr && this->recoveryPostScriptContent_ == nullptr && this->recoveryPostScriptType_ == nullptr && this->recoveryReserveIp_ == nullptr
        && this->recoveryUseDhcp_ == nullptr && this->securityToken_ == nullptr && this->serverId_ == nullptr; };
    // recoveryCpu Field Functions 
    bool hasRecoveryCpu() const { return this->recoveryCpu_ != nullptr;};
    void deleteRecoveryCpu() { this->recoveryCpu_ = nullptr;};
    inline int32_t getRecoveryCpu() const { DARABONBA_PTR_GET_DEFAULT(recoveryCpu_, 0) };
    inline FailbackRequest& setRecoveryCpu(int32_t recoveryCpu) { DARABONBA_PTR_SET_VALUE(recoveryCpu_, recoveryCpu) };


    // recoveryInfrastructureId Field Functions 
    bool hasRecoveryInfrastructureId() const { return this->recoveryInfrastructureId_ != nullptr;};
    void deleteRecoveryInfrastructureId() { this->recoveryInfrastructureId_ = nullptr;};
    inline string getRecoveryInfrastructureId() const { DARABONBA_PTR_GET_DEFAULT(recoveryInfrastructureId_, "") };
    inline FailbackRequest& setRecoveryInfrastructureId(string recoveryInfrastructureId) { DARABONBA_PTR_SET_VALUE(recoveryInfrastructureId_, recoveryInfrastructureId) };


    // recoveryInstanceName Field Functions 
    bool hasRecoveryInstanceName() const { return this->recoveryInstanceName_ != nullptr;};
    void deleteRecoveryInstanceName() { this->recoveryInstanceName_ = nullptr;};
    inline string getRecoveryInstanceName() const { DARABONBA_PTR_GET_DEFAULT(recoveryInstanceName_, "") };
    inline FailbackRequest& setRecoveryInstanceName(string recoveryInstanceName) { DARABONBA_PTR_SET_VALUE(recoveryInstanceName_, recoveryInstanceName) };


    // recoveryInstanceType Field Functions 
    bool hasRecoveryInstanceType() const { return this->recoveryInstanceType_ != nullptr;};
    void deleteRecoveryInstanceType() { this->recoveryInstanceType_ = nullptr;};
    inline string getRecoveryInstanceType() const { DARABONBA_PTR_GET_DEFAULT(recoveryInstanceType_, "") };
    inline FailbackRequest& setRecoveryInstanceType(string recoveryInstanceType) { DARABONBA_PTR_SET_VALUE(recoveryInstanceType_, recoveryInstanceType) };


    // recoveryIpAddress Field Functions 
    bool hasRecoveryIpAddress() const { return this->recoveryIpAddress_ != nullptr;};
    void deleteRecoveryIpAddress() { this->recoveryIpAddress_ = nullptr;};
    inline string getRecoveryIpAddress() const { DARABONBA_PTR_GET_DEFAULT(recoveryIpAddress_, "") };
    inline FailbackRequest& setRecoveryIpAddress(string recoveryIpAddress) { DARABONBA_PTR_SET_VALUE(recoveryIpAddress_, recoveryIpAddress) };


    // recoveryMemory Field Functions 
    bool hasRecoveryMemory() const { return this->recoveryMemory_ != nullptr;};
    void deleteRecoveryMemory() { this->recoveryMemory_ = nullptr;};
    inline int64_t getRecoveryMemory() const { DARABONBA_PTR_GET_DEFAULT(recoveryMemory_, 0L) };
    inline FailbackRequest& setRecoveryMemory(int64_t recoveryMemory) { DARABONBA_PTR_SET_VALUE(recoveryMemory_, recoveryMemory) };


    // recoveryNetwork Field Functions 
    bool hasRecoveryNetwork() const { return this->recoveryNetwork_ != nullptr;};
    void deleteRecoveryNetwork() { this->recoveryNetwork_ = nullptr;};
    inline string getRecoveryNetwork() const { DARABONBA_PTR_GET_DEFAULT(recoveryNetwork_, "") };
    inline FailbackRequest& setRecoveryNetwork(string recoveryNetwork) { DARABONBA_PTR_SET_VALUE(recoveryNetwork_, recoveryNetwork) };


    // recoveryPointId Field Functions 
    bool hasRecoveryPointId() const { return this->recoveryPointId_ != nullptr;};
    void deleteRecoveryPointId() { this->recoveryPointId_ = nullptr;};
    inline string getRecoveryPointId() const { DARABONBA_PTR_GET_DEFAULT(recoveryPointId_, "") };
    inline FailbackRequest& setRecoveryPointId(string recoveryPointId) { DARABONBA_PTR_SET_VALUE(recoveryPointId_, recoveryPointId) };


    // recoveryPostScriptContent Field Functions 
    bool hasRecoveryPostScriptContent() const { return this->recoveryPostScriptContent_ != nullptr;};
    void deleteRecoveryPostScriptContent() { this->recoveryPostScriptContent_ = nullptr;};
    inline string getRecoveryPostScriptContent() const { DARABONBA_PTR_GET_DEFAULT(recoveryPostScriptContent_, "") };
    inline FailbackRequest& setRecoveryPostScriptContent(string recoveryPostScriptContent) { DARABONBA_PTR_SET_VALUE(recoveryPostScriptContent_, recoveryPostScriptContent) };


    // recoveryPostScriptType Field Functions 
    bool hasRecoveryPostScriptType() const { return this->recoveryPostScriptType_ != nullptr;};
    void deleteRecoveryPostScriptType() { this->recoveryPostScriptType_ = nullptr;};
    inline string getRecoveryPostScriptType() const { DARABONBA_PTR_GET_DEFAULT(recoveryPostScriptType_, "") };
    inline FailbackRequest& setRecoveryPostScriptType(string recoveryPostScriptType) { DARABONBA_PTR_SET_VALUE(recoveryPostScriptType_, recoveryPostScriptType) };


    // recoveryReserveIp Field Functions 
    bool hasRecoveryReserveIp() const { return this->recoveryReserveIp_ != nullptr;};
    void deleteRecoveryReserveIp() { this->recoveryReserveIp_ = nullptr;};
    inline bool getRecoveryReserveIp() const { DARABONBA_PTR_GET_DEFAULT(recoveryReserveIp_, false) };
    inline FailbackRequest& setRecoveryReserveIp(bool recoveryReserveIp) { DARABONBA_PTR_SET_VALUE(recoveryReserveIp_, recoveryReserveIp) };


    // recoveryUseDhcp Field Functions 
    bool hasRecoveryUseDhcp() const { return this->recoveryUseDhcp_ != nullptr;};
    void deleteRecoveryUseDhcp() { this->recoveryUseDhcp_ = nullptr;};
    inline bool getRecoveryUseDhcp() const { DARABONBA_PTR_GET_DEFAULT(recoveryUseDhcp_, false) };
    inline FailbackRequest& setRecoveryUseDhcp(bool recoveryUseDhcp) { DARABONBA_PTR_SET_VALUE(recoveryUseDhcp_, recoveryUseDhcp) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline FailbackRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


    // serverId Field Functions 
    bool hasServerId() const { return this->serverId_ != nullptr;};
    void deleteServerId() { this->serverId_ = nullptr;};
    inline string getServerId() const { DARABONBA_PTR_GET_DEFAULT(serverId_, "") };
    inline FailbackRequest& setServerId(string serverId) { DARABONBA_PTR_SET_VALUE(serverId_, serverId) };


  protected:
    // Number of CPU cores for the disaster recovery instance
    shared_ptr<int32_t> recoveryCpu_ {};
    // Recovery site infrastructure ID
    shared_ptr<string> recoveryInfrastructureId_ {};
    // Instance name for disaster recovery
    shared_ptr<string> recoveryInstanceName_ {};
    // Instance type for disaster recovery. If not specified, the system automatically selects an available instance type based on the number of CPU cores and memory size.
    shared_ptr<string> recoveryInstanceType_ {};
    // Manually set the IP address for the failback instance
    shared_ptr<string> recoveryIpAddress_ {};
    // Memory size for the disaster recovery instance, in MB
    shared_ptr<int64_t> recoveryMemory_ {};
    // VSwitch ID of the failback instance
    shared_ptr<string> recoveryNetwork_ {};
    // Recovery point ID
    shared_ptr<string> recoveryPointId_ {};
    // Script content to run after the failback instance starts
    shared_ptr<string> recoveryPostScriptContent_ {};
    // Script type to run after the failback instance starts
    shared_ptr<string> recoveryPostScriptType_ {};
    // Retain the original IP address for the failback instance
    shared_ptr<bool> recoveryReserveIp_ {};
    // Use DHCP to assign an IP address to the failback instance
    shared_ptr<bool> recoveryUseDhcp_ {};
    shared_ptr<string> securityToken_ {};
    // Protected server ID
    shared_ptr<string> serverId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
