// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TESTFAILOVERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_TESTFAILOVERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class TestFailoverRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TestFailoverRequest& obj) { 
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
    friend void from_json(const Darabonba::Json& j, TestFailoverRequest& obj) { 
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
    TestFailoverRequest() = default ;
    TestFailoverRequest(const TestFailoverRequest &) = default ;
    TestFailoverRequest(TestFailoverRequest &&) = default ;
    TestFailoverRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TestFailoverRequest() = default ;
    TestFailoverRequest& operator=(const TestFailoverRequest &) = default ;
    TestFailoverRequest& operator=(TestFailoverRequest &&) = default ;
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
    inline TestFailoverRequest& setEipAddressId(string eipAddressId) { DARABONBA_PTR_SET_VALUE(eipAddressId_, eipAddressId) };


    // recoveryCpu Field Functions 
    bool hasRecoveryCpu() const { return this->recoveryCpu_ != nullptr;};
    void deleteRecoveryCpu() { this->recoveryCpu_ = nullptr;};
    inline int32_t getRecoveryCpu() const { DARABONBA_PTR_GET_DEFAULT(recoveryCpu_, 0) };
    inline TestFailoverRequest& setRecoveryCpu(int32_t recoveryCpu) { DARABONBA_PTR_SET_VALUE(recoveryCpu_, recoveryCpu) };


    // recoveryEssdPerformanceLevel Field Functions 
    bool hasRecoveryEssdPerformanceLevel() const { return this->recoveryEssdPerformanceLevel_ != nullptr;};
    void deleteRecoveryEssdPerformanceLevel() { this->recoveryEssdPerformanceLevel_ = nullptr;};
    inline string getRecoveryEssdPerformanceLevel() const { DARABONBA_PTR_GET_DEFAULT(recoveryEssdPerformanceLevel_, "") };
    inline TestFailoverRequest& setRecoveryEssdPerformanceLevel(string recoveryEssdPerformanceLevel) { DARABONBA_PTR_SET_VALUE(recoveryEssdPerformanceLevel_, recoveryEssdPerformanceLevel) };


    // recoveryInstanceName Field Functions 
    bool hasRecoveryInstanceName() const { return this->recoveryInstanceName_ != nullptr;};
    void deleteRecoveryInstanceName() { this->recoveryInstanceName_ = nullptr;};
    inline string getRecoveryInstanceName() const { DARABONBA_PTR_GET_DEFAULT(recoveryInstanceName_, "") };
    inline TestFailoverRequest& setRecoveryInstanceName(string recoveryInstanceName) { DARABONBA_PTR_SET_VALUE(recoveryInstanceName_, recoveryInstanceName) };


    // recoveryInstanceType Field Functions 
    bool hasRecoveryInstanceType() const { return this->recoveryInstanceType_ != nullptr;};
    void deleteRecoveryInstanceType() { this->recoveryInstanceType_ = nullptr;};
    inline string getRecoveryInstanceType() const { DARABONBA_PTR_GET_DEFAULT(recoveryInstanceType_, "") };
    inline TestFailoverRequest& setRecoveryInstanceType(string recoveryInstanceType) { DARABONBA_PTR_SET_VALUE(recoveryInstanceType_, recoveryInstanceType) };


    // recoveryIpAddress Field Functions 
    bool hasRecoveryIpAddress() const { return this->recoveryIpAddress_ != nullptr;};
    void deleteRecoveryIpAddress() { this->recoveryIpAddress_ = nullptr;};
    inline string getRecoveryIpAddress() const { DARABONBA_PTR_GET_DEFAULT(recoveryIpAddress_, "") };
    inline TestFailoverRequest& setRecoveryIpAddress(string recoveryIpAddress) { DARABONBA_PTR_SET_VALUE(recoveryIpAddress_, recoveryIpAddress) };


    // recoveryMemory Field Functions 
    bool hasRecoveryMemory() const { return this->recoveryMemory_ != nullptr;};
    void deleteRecoveryMemory() { this->recoveryMemory_ = nullptr;};
    inline int64_t getRecoveryMemory() const { DARABONBA_PTR_GET_DEFAULT(recoveryMemory_, 0L) };
    inline TestFailoverRequest& setRecoveryMemory(int64_t recoveryMemory) { DARABONBA_PTR_SET_VALUE(recoveryMemory_, recoveryMemory) };


    // recoveryNetwork Field Functions 
    bool hasRecoveryNetwork() const { return this->recoveryNetwork_ != nullptr;};
    void deleteRecoveryNetwork() { this->recoveryNetwork_ = nullptr;};
    inline string getRecoveryNetwork() const { DARABONBA_PTR_GET_DEFAULT(recoveryNetwork_, "") };
    inline TestFailoverRequest& setRecoveryNetwork(string recoveryNetwork) { DARABONBA_PTR_SET_VALUE(recoveryNetwork_, recoveryNetwork) };


    // recoveryPointId Field Functions 
    bool hasRecoveryPointId() const { return this->recoveryPointId_ != nullptr;};
    void deleteRecoveryPointId() { this->recoveryPointId_ = nullptr;};
    inline string getRecoveryPointId() const { DARABONBA_PTR_GET_DEFAULT(recoveryPointId_, "") };
    inline TestFailoverRequest& setRecoveryPointId(string recoveryPointId) { DARABONBA_PTR_SET_VALUE(recoveryPointId_, recoveryPointId) };


    // recoveryPointTime Field Functions 
    bool hasRecoveryPointTime() const { return this->recoveryPointTime_ != nullptr;};
    void deleteRecoveryPointTime() { this->recoveryPointTime_ = nullptr;};
    inline int64_t getRecoveryPointTime() const { DARABONBA_PTR_GET_DEFAULT(recoveryPointTime_, 0L) };
    inline TestFailoverRequest& setRecoveryPointTime(int64_t recoveryPointTime) { DARABONBA_PTR_SET_VALUE(recoveryPointTime_, recoveryPointTime) };


    // recoveryPostScriptContent Field Functions 
    bool hasRecoveryPostScriptContent() const { return this->recoveryPostScriptContent_ != nullptr;};
    void deleteRecoveryPostScriptContent() { this->recoveryPostScriptContent_ = nullptr;};
    inline string getRecoveryPostScriptContent() const { DARABONBA_PTR_GET_DEFAULT(recoveryPostScriptContent_, "") };
    inline TestFailoverRequest& setRecoveryPostScriptContent(string recoveryPostScriptContent) { DARABONBA_PTR_SET_VALUE(recoveryPostScriptContent_, recoveryPostScriptContent) };


    // recoveryPostScriptType Field Functions 
    bool hasRecoveryPostScriptType() const { return this->recoveryPostScriptType_ != nullptr;};
    void deleteRecoveryPostScriptType() { this->recoveryPostScriptType_ = nullptr;};
    inline string getRecoveryPostScriptType() const { DARABONBA_PTR_GET_DEFAULT(recoveryPostScriptType_, "") };
    inline TestFailoverRequest& setRecoveryPostScriptType(string recoveryPostScriptType) { DARABONBA_PTR_SET_VALUE(recoveryPostScriptType_, recoveryPostScriptType) };


    // recoveryReserveIp Field Functions 
    bool hasRecoveryReserveIp() const { return this->recoveryReserveIp_ != nullptr;};
    void deleteRecoveryReserveIp() { this->recoveryReserveIp_ = nullptr;};
    inline bool getRecoveryReserveIp() const { DARABONBA_PTR_GET_DEFAULT(recoveryReserveIp_, false) };
    inline TestFailoverRequest& setRecoveryReserveIp(bool recoveryReserveIp) { DARABONBA_PTR_SET_VALUE(recoveryReserveIp_, recoveryReserveIp) };


    // recoveryUseDhcp Field Functions 
    bool hasRecoveryUseDhcp() const { return this->recoveryUseDhcp_ != nullptr;};
    void deleteRecoveryUseDhcp() { this->recoveryUseDhcp_ = nullptr;};
    inline bool getRecoveryUseDhcp() const { DARABONBA_PTR_GET_DEFAULT(recoveryUseDhcp_, false) };
    inline TestFailoverRequest& setRecoveryUseDhcp(bool recoveryUseDhcp) { DARABONBA_PTR_SET_VALUE(recoveryUseDhcp_, recoveryUseDhcp) };


    // recoveryUseEssd Field Functions 
    bool hasRecoveryUseEssd() const { return this->recoveryUseEssd_ != nullptr;};
    void deleteRecoveryUseEssd() { this->recoveryUseEssd_ = nullptr;};
    inline bool getRecoveryUseEssd() const { DARABONBA_PTR_GET_DEFAULT(recoveryUseEssd_, false) };
    inline TestFailoverRequest& setRecoveryUseEssd(bool recoveryUseEssd) { DARABONBA_PTR_SET_VALUE(recoveryUseEssd_, recoveryUseEssd) };


    // recoveryUseSsd Field Functions 
    bool hasRecoveryUseSsd() const { return this->recoveryUseSsd_ != nullptr;};
    void deleteRecoveryUseSsd() { this->recoveryUseSsd_ = nullptr;};
    inline bool getRecoveryUseSsd() const { DARABONBA_PTR_GET_DEFAULT(recoveryUseSsd_, false) };
    inline TestFailoverRequest& setRecoveryUseSsd(bool recoveryUseSsd) { DARABONBA_PTR_SET_VALUE(recoveryUseSsd_, recoveryUseSsd) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline TestFailoverRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


    // serverId Field Functions 
    bool hasServerId() const { return this->serverId_ != nullptr;};
    void deleteServerId() { this->serverId_ = nullptr;};
    inline string getServerId() const { DARABONBA_PTR_GET_DEFAULT(serverId_, "") };
    inline TestFailoverRequest& setServerId(string serverId) { DARABONBA_PTR_SET_VALUE(serverId_, serverId) };


  protected:
    // Elastic IP Address ID bound to the drill instance
    shared_ptr<string> eipAddressId_ {};
    // Number of CPU cores for the drill instance
    shared_ptr<int32_t> recoveryCpu_ {};
    // PL level of the ESSD disk. Supported PL levels are determined by the minimum cloud disk size.
    shared_ptr<string> recoveryEssdPerformanceLevel_ {};
    // Instance name for the drill
    shared_ptr<string> recoveryInstanceName_ {};
    // Instance type for the drill. If not specified, the system automatically finds an available instance type based on the specified number of CPU cores and memory size.
    shared_ptr<string> recoveryInstanceType_ {};
    // IP address of the drill instance
    shared_ptr<string> recoveryIpAddress_ {};
    // Memory size of the drill instance, in MB
    shared_ptr<int64_t> recoveryMemory_ {};
    // VSwitch ID where the drill instance resides
    shared_ptr<string> recoveryNetwork_ {};
    // Recovery point ID used by the drill instance
    shared_ptr<string> recoveryPointId_ {};
    // Recovery point time. If the recovery point ID is not specified, query available recovery points based on the recovery point time.
    shared_ptr<int64_t> recoveryPointTime_ {};
    // Script to execute after the drill instance starts
    shared_ptr<string> recoveryPostScriptContent_ {};
    // Script type to execute after the drill instance starts. Options: SHELL
    shared_ptr<string> recoveryPostScriptType_ {};
    // Whether the drill instance retains the source machine\"s IP address (requires the VSwitch where the drill runs to include the corresponding CIDR block)
    shared_ptr<bool> recoveryReserveIp_ {};
    // Whether the drill instance uses DHCP to assign an IP address
    shared_ptr<bool> recoveryUseDhcp_ {};
    // Whether the drill instance uses ESSD cloud disks
    shared_ptr<bool> recoveryUseEssd_ {};
    // Whether the drill instance uses SSD cloud disks
    shared_ptr<bool> recoveryUseSsd_ {};
    shared_ptr<string> securityToken_ {};
    // Protected server ID
    shared_ptr<string> serverId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
