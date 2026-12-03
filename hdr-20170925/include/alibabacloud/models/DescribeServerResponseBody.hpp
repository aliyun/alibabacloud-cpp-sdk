// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESERVERRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESERVERRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class DescribeServerResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeServerResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AgentPort, agentPort_);
      DARABONBA_PTR_TO_JSON(AgentVersion, agentVersion_);
      DARABONBA_PTR_TO_JSON(Alias, alias_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(ConnectionStatus, connectionStatus_);
      DARABONBA_PTR_TO_JSON(Consistent, consistent_);
      DARABONBA_PTR_TO_JSON(Cpu, cpu_);
      DARABONBA_PTR_TO_JSON(CrashConsistentPointPolicy, crashConsistentPointPolicy_);
      DARABONBA_PTR_TO_JSON(Disks, disks_);
      DARABONBA_PTR_TO_JSON(Errno, errno_);
      DARABONBA_PTR_TO_JSON(FullSyncCurrentSize, fullSyncCurrentSize_);
      DARABONBA_PTR_TO_JSON(FullSyncProgress, fullSyncProgress_);
      DARABONBA_PTR_TO_JSON(FullSyncStartTime, fullSyncStartTime_);
      DARABONBA_PTR_TO_JSON(FullSyncTotalSize, fullSyncTotalSize_);
      DARABONBA_PTR_TO_JSON(Hostname, hostname_);
      DARABONBA_PTR_TO_JSON(IncrementalSyncStartTime, incrementalSyncStartTime_);
      DARABONBA_PTR_TO_JSON(IpAddress, ipAddress_);
      DARABONBA_PTR_TO_JSON(LatestRecoveryPointTime, latestRecoveryPointTime_);
      DARABONBA_PTR_TO_JSON(Memory, memory_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(Operations, operations_);
      DARABONBA_PTR_TO_JSON(OriginalInstanceId, originalInstanceId_);
      DARABONBA_PTR_TO_JSON(OsDetail, osDetail_);
      DARABONBA_PTR_TO_JSON(OsType, osType_);
      DARABONBA_PTR_TO_JSON(PrimarySiteId, primarySiteId_);
      DARABONBA_PTR_TO_JSON(RecoveredInstanceId, recoveredInstanceId_);
      DARABONBA_PTR_TO_JSON(RecoveredIpAddress, recoveredIpAddress_);
      DARABONBA_PTR_TO_JSON(RecoveryCpu, recoveryCpu_);
      DARABONBA_PTR_TO_JSON(RecoveryEssdPerformanceLevel, recoveryEssdPerformanceLevel_);
      DARABONBA_PTR_TO_JSON(RecoveryInstanceName, recoveryInstanceName_);
      DARABONBA_PTR_TO_JSON(RecoveryInstanceType, recoveryInstanceType_);
      DARABONBA_PTR_TO_JSON(RecoveryIpAddress, recoveryIpAddress_);
      DARABONBA_PTR_TO_JSON(RecoveryMemory, recoveryMemory_);
      DARABONBA_PTR_TO_JSON(RecoveryNetwork, recoveryNetwork_);
      DARABONBA_PTR_TO_JSON(RecoveryPostScriptContent, recoveryPostScriptContent_);
      DARABONBA_PTR_TO_JSON(RecoveryPostScriptType, recoveryPostScriptType_);
      DARABONBA_PTR_TO_JSON(RecoveryReserveIp, recoveryReserveIp_);
      DARABONBA_PTR_TO_JSON(RecoveryUseDhcp, recoveryUseDhcp_);
      DARABONBA_PTR_TO_JSON(RecoveryUseEssd, recoveryUseEssd_);
      DARABONBA_PTR_TO_JSON(RecoveryUseSsd, recoveryUseSsd_);
      DARABONBA_PTR_TO_JSON(ReplicationInfrastructureId, replicationInfrastructureId_);
      DARABONBA_PTR_TO_JSON(ReplicationInfrastructureType, replicationInfrastructureType_);
      DARABONBA_PTR_TO_JSON(ReplicationNetwork, replicationNetwork_);
      DARABONBA_PTR_TO_JSON(ReplicationUseDhcp, replicationUseDhcp_);
      DARABONBA_PTR_TO_JSON(ReplicationUseEssd, replicationUseEssd_);
      DARABONBA_PTR_TO_JSON(ReplicationUseOriginalInstance, replicationUseOriginalInstance_);
      DARABONBA_PTR_TO_JSON(ReplicationUseSsd, replicationUseSsd_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Rpo, rpo_);
      DARABONBA_PTR_TO_JSON(SecondarySiteId, secondarySiteId_);
      DARABONBA_PTR_TO_JSON(ServerId, serverId_);
      DARABONBA_PTR_TO_JSON(SourceGatewayVersion, sourceGatewayVersion_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TargetGatewayVersion, targetGatewayVersion_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
      DARABONBA_PTR_TO_JSON(TestFailoverStatus, testFailoverStatus_);
      DARABONBA_PTR_TO_JSON(TestRecoveredInstanceId, testRecoveredInstanceId_);
      DARABONBA_PTR_TO_JSON(TestRecoveredInstanceName, testRecoveredInstanceName_);
      DARABONBA_PTR_TO_JSON(TestRecoveredIpAddress, testRecoveredIpAddress_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeServerResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentPort, agentPort_);
      DARABONBA_PTR_FROM_JSON(AgentVersion, agentVersion_);
      DARABONBA_PTR_FROM_JSON(Alias, alias_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(ConnectionStatus, connectionStatus_);
      DARABONBA_PTR_FROM_JSON(Consistent, consistent_);
      DARABONBA_PTR_FROM_JSON(Cpu, cpu_);
      DARABONBA_PTR_FROM_JSON(CrashConsistentPointPolicy, crashConsistentPointPolicy_);
      DARABONBA_PTR_FROM_JSON(Disks, disks_);
      DARABONBA_PTR_FROM_JSON(Errno, errno_);
      DARABONBA_PTR_FROM_JSON(FullSyncCurrentSize, fullSyncCurrentSize_);
      DARABONBA_PTR_FROM_JSON(FullSyncProgress, fullSyncProgress_);
      DARABONBA_PTR_FROM_JSON(FullSyncStartTime, fullSyncStartTime_);
      DARABONBA_PTR_FROM_JSON(FullSyncTotalSize, fullSyncTotalSize_);
      DARABONBA_PTR_FROM_JSON(Hostname, hostname_);
      DARABONBA_PTR_FROM_JSON(IncrementalSyncStartTime, incrementalSyncStartTime_);
      DARABONBA_PTR_FROM_JSON(IpAddress, ipAddress_);
      DARABONBA_PTR_FROM_JSON(LatestRecoveryPointTime, latestRecoveryPointTime_);
      DARABONBA_PTR_FROM_JSON(Memory, memory_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(Operations, operations_);
      DARABONBA_PTR_FROM_JSON(OriginalInstanceId, originalInstanceId_);
      DARABONBA_PTR_FROM_JSON(OsDetail, osDetail_);
      DARABONBA_PTR_FROM_JSON(OsType, osType_);
      DARABONBA_PTR_FROM_JSON(PrimarySiteId, primarySiteId_);
      DARABONBA_PTR_FROM_JSON(RecoveredInstanceId, recoveredInstanceId_);
      DARABONBA_PTR_FROM_JSON(RecoveredIpAddress, recoveredIpAddress_);
      DARABONBA_PTR_FROM_JSON(RecoveryCpu, recoveryCpu_);
      DARABONBA_PTR_FROM_JSON(RecoveryEssdPerformanceLevel, recoveryEssdPerformanceLevel_);
      DARABONBA_PTR_FROM_JSON(RecoveryInstanceName, recoveryInstanceName_);
      DARABONBA_PTR_FROM_JSON(RecoveryInstanceType, recoveryInstanceType_);
      DARABONBA_PTR_FROM_JSON(RecoveryIpAddress, recoveryIpAddress_);
      DARABONBA_PTR_FROM_JSON(RecoveryMemory, recoveryMemory_);
      DARABONBA_PTR_FROM_JSON(RecoveryNetwork, recoveryNetwork_);
      DARABONBA_PTR_FROM_JSON(RecoveryPostScriptContent, recoveryPostScriptContent_);
      DARABONBA_PTR_FROM_JSON(RecoveryPostScriptType, recoveryPostScriptType_);
      DARABONBA_PTR_FROM_JSON(RecoveryReserveIp, recoveryReserveIp_);
      DARABONBA_PTR_FROM_JSON(RecoveryUseDhcp, recoveryUseDhcp_);
      DARABONBA_PTR_FROM_JSON(RecoveryUseEssd, recoveryUseEssd_);
      DARABONBA_PTR_FROM_JSON(RecoveryUseSsd, recoveryUseSsd_);
      DARABONBA_PTR_FROM_JSON(ReplicationInfrastructureId, replicationInfrastructureId_);
      DARABONBA_PTR_FROM_JSON(ReplicationInfrastructureType, replicationInfrastructureType_);
      DARABONBA_PTR_FROM_JSON(ReplicationNetwork, replicationNetwork_);
      DARABONBA_PTR_FROM_JSON(ReplicationUseDhcp, replicationUseDhcp_);
      DARABONBA_PTR_FROM_JSON(ReplicationUseEssd, replicationUseEssd_);
      DARABONBA_PTR_FROM_JSON(ReplicationUseOriginalInstance, replicationUseOriginalInstance_);
      DARABONBA_PTR_FROM_JSON(ReplicationUseSsd, replicationUseSsd_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Rpo, rpo_);
      DARABONBA_PTR_FROM_JSON(SecondarySiteId, secondarySiteId_);
      DARABONBA_PTR_FROM_JSON(ServerId, serverId_);
      DARABONBA_PTR_FROM_JSON(SourceGatewayVersion, sourceGatewayVersion_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TargetGatewayVersion, targetGatewayVersion_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
      DARABONBA_PTR_FROM_JSON(TestFailoverStatus, testFailoverStatus_);
      DARABONBA_PTR_FROM_JSON(TestRecoveredInstanceId, testRecoveredInstanceId_);
      DARABONBA_PTR_FROM_JSON(TestRecoveredInstanceName, testRecoveredInstanceName_);
      DARABONBA_PTR_FROM_JSON(TestRecoveredIpAddress, testRecoveredIpAddress_);
    };
    DescribeServerResponseBody() = default ;
    DescribeServerResponseBody(const DescribeServerResponseBody &) = default ;
    DescribeServerResponseBody(DescribeServerResponseBody &&) = default ;
    DescribeServerResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeServerResponseBody() = default ;
    DescribeServerResponseBody& operator=(const DescribeServerResponseBody &) = default ;
    DescribeServerResponseBody& operator=(DescribeServerResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentPort_ == nullptr
        && this->agentVersion_ == nullptr && this->alias_ == nullptr && this->code_ == nullptr && this->connectionStatus_ == nullptr && this->consistent_ == nullptr
        && this->cpu_ == nullptr && this->crashConsistentPointPolicy_ == nullptr && this->disks_ == nullptr && this->errno_ == nullptr && this->fullSyncCurrentSize_ == nullptr
        && this->fullSyncProgress_ == nullptr && this->fullSyncStartTime_ == nullptr && this->fullSyncTotalSize_ == nullptr && this->hostname_ == nullptr && this->incrementalSyncStartTime_ == nullptr
        && this->ipAddress_ == nullptr && this->latestRecoveryPointTime_ == nullptr && this->memory_ == nullptr && this->message_ == nullptr && this->operations_ == nullptr
        && this->originalInstanceId_ == nullptr && this->osDetail_ == nullptr && this->osType_ == nullptr && this->primarySiteId_ == nullptr && this->recoveredInstanceId_ == nullptr
        && this->recoveredIpAddress_ == nullptr && this->recoveryCpu_ == nullptr && this->recoveryEssdPerformanceLevel_ == nullptr && this->recoveryInstanceName_ == nullptr && this->recoveryInstanceType_ == nullptr
        && this->recoveryIpAddress_ == nullptr && this->recoveryMemory_ == nullptr && this->recoveryNetwork_ == nullptr && this->recoveryPostScriptContent_ == nullptr && this->recoveryPostScriptType_ == nullptr
        && this->recoveryReserveIp_ == nullptr && this->recoveryUseDhcp_ == nullptr && this->recoveryUseEssd_ == nullptr && this->recoveryUseSsd_ == nullptr && this->replicationInfrastructureId_ == nullptr
        && this->replicationInfrastructureType_ == nullptr && this->replicationNetwork_ == nullptr && this->replicationUseDhcp_ == nullptr && this->replicationUseEssd_ == nullptr && this->replicationUseOriginalInstance_ == nullptr
        && this->replicationUseSsd_ == nullptr && this->requestId_ == nullptr && this->rpo_ == nullptr && this->secondarySiteId_ == nullptr && this->serverId_ == nullptr
        && this->sourceGatewayVersion_ == nullptr && this->status_ == nullptr && this->success_ == nullptr && this->targetGatewayVersion_ == nullptr && this->taskId_ == nullptr
        && this->testFailoverStatus_ == nullptr && this->testRecoveredInstanceId_ == nullptr && this->testRecoveredInstanceName_ == nullptr && this->testRecoveredIpAddress_ == nullptr; };
    // agentPort Field Functions 
    bool hasAgentPort() const { return this->agentPort_ != nullptr;};
    void deleteAgentPort() { this->agentPort_ = nullptr;};
    inline int32_t getAgentPort() const { DARABONBA_PTR_GET_DEFAULT(agentPort_, 0) };
    inline DescribeServerResponseBody& setAgentPort(int32_t agentPort) { DARABONBA_PTR_SET_VALUE(agentPort_, agentPort) };


    // agentVersion Field Functions 
    bool hasAgentVersion() const { return this->agentVersion_ != nullptr;};
    void deleteAgentVersion() { this->agentVersion_ = nullptr;};
    inline string getAgentVersion() const { DARABONBA_PTR_GET_DEFAULT(agentVersion_, "") };
    inline DescribeServerResponseBody& setAgentVersion(string agentVersion) { DARABONBA_PTR_SET_VALUE(agentVersion_, agentVersion) };


    // alias Field Functions 
    bool hasAlias() const { return this->alias_ != nullptr;};
    void deleteAlias() { this->alias_ = nullptr;};
    inline string getAlias() const { DARABONBA_PTR_GET_DEFAULT(alias_, "") };
    inline DescribeServerResponseBody& setAlias(string alias) { DARABONBA_PTR_SET_VALUE(alias_, alias) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeServerResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // connectionStatus Field Functions 
    bool hasConnectionStatus() const { return this->connectionStatus_ != nullptr;};
    void deleteConnectionStatus() { this->connectionStatus_ = nullptr;};
    inline string getConnectionStatus() const { DARABONBA_PTR_GET_DEFAULT(connectionStatus_, "") };
    inline DescribeServerResponseBody& setConnectionStatus(string connectionStatus) { DARABONBA_PTR_SET_VALUE(connectionStatus_, connectionStatus) };


    // consistent Field Functions 
    bool hasConsistent() const { return this->consistent_ != nullptr;};
    void deleteConsistent() { this->consistent_ = nullptr;};
    inline bool getConsistent() const { DARABONBA_PTR_GET_DEFAULT(consistent_, false) };
    inline DescribeServerResponseBody& setConsistent(bool consistent) { DARABONBA_PTR_SET_VALUE(consistent_, consistent) };


    // cpu Field Functions 
    bool hasCpu() const { return this->cpu_ != nullptr;};
    void deleteCpu() { this->cpu_ = nullptr;};
    inline int32_t getCpu() const { DARABONBA_PTR_GET_DEFAULT(cpu_, 0) };
    inline DescribeServerResponseBody& setCpu(int32_t cpu) { DARABONBA_PTR_SET_VALUE(cpu_, cpu) };


    // crashConsistentPointPolicy Field Functions 
    bool hasCrashConsistentPointPolicy() const { return this->crashConsistentPointPolicy_ != nullptr;};
    void deleteCrashConsistentPointPolicy() { this->crashConsistentPointPolicy_ = nullptr;};
    inline string getCrashConsistentPointPolicy() const { DARABONBA_PTR_GET_DEFAULT(crashConsistentPointPolicy_, "") };
    inline DescribeServerResponseBody& setCrashConsistentPointPolicy(string crashConsistentPointPolicy) { DARABONBA_PTR_SET_VALUE(crashConsistentPointPolicy_, crashConsistentPointPolicy) };


    // disks Field Functions 
    bool hasDisks() const { return this->disks_ != nullptr;};
    void deleteDisks() { this->disks_ = nullptr;};
    inline string getDisks() const { DARABONBA_PTR_GET_DEFAULT(disks_, "") };
    inline DescribeServerResponseBody& setDisks(string disks) { DARABONBA_PTR_SET_VALUE(disks_, disks) };


    // errno Field Functions 
    bool hasErrno() const { return this->errno_ != nullptr;};
    void deleteErrno() { this->errno_ = nullptr;};
    inline string getErrno() const { DARABONBA_PTR_GET_DEFAULT(errno_, "") };
    inline DescribeServerResponseBody& setErrno(string errno) { DARABONBA_PTR_SET_VALUE(errno_, errno) };


    // fullSyncCurrentSize Field Functions 
    bool hasFullSyncCurrentSize() const { return this->fullSyncCurrentSize_ != nullptr;};
    void deleteFullSyncCurrentSize() { this->fullSyncCurrentSize_ = nullptr;};
    inline int64_t getFullSyncCurrentSize() const { DARABONBA_PTR_GET_DEFAULT(fullSyncCurrentSize_, 0L) };
    inline DescribeServerResponseBody& setFullSyncCurrentSize(int64_t fullSyncCurrentSize) { DARABONBA_PTR_SET_VALUE(fullSyncCurrentSize_, fullSyncCurrentSize) };


    // fullSyncProgress Field Functions 
    bool hasFullSyncProgress() const { return this->fullSyncProgress_ != nullptr;};
    void deleteFullSyncProgress() { this->fullSyncProgress_ = nullptr;};
    inline int32_t getFullSyncProgress() const { DARABONBA_PTR_GET_DEFAULT(fullSyncProgress_, 0) };
    inline DescribeServerResponseBody& setFullSyncProgress(int32_t fullSyncProgress) { DARABONBA_PTR_SET_VALUE(fullSyncProgress_, fullSyncProgress) };


    // fullSyncStartTime Field Functions 
    bool hasFullSyncStartTime() const { return this->fullSyncStartTime_ != nullptr;};
    void deleteFullSyncStartTime() { this->fullSyncStartTime_ = nullptr;};
    inline int64_t getFullSyncStartTime() const { DARABONBA_PTR_GET_DEFAULT(fullSyncStartTime_, 0L) };
    inline DescribeServerResponseBody& setFullSyncStartTime(int64_t fullSyncStartTime) { DARABONBA_PTR_SET_VALUE(fullSyncStartTime_, fullSyncStartTime) };


    // fullSyncTotalSize Field Functions 
    bool hasFullSyncTotalSize() const { return this->fullSyncTotalSize_ != nullptr;};
    void deleteFullSyncTotalSize() { this->fullSyncTotalSize_ = nullptr;};
    inline int64_t getFullSyncTotalSize() const { DARABONBA_PTR_GET_DEFAULT(fullSyncTotalSize_, 0L) };
    inline DescribeServerResponseBody& setFullSyncTotalSize(int64_t fullSyncTotalSize) { DARABONBA_PTR_SET_VALUE(fullSyncTotalSize_, fullSyncTotalSize) };


    // hostname Field Functions 
    bool hasHostname() const { return this->hostname_ != nullptr;};
    void deleteHostname() { this->hostname_ = nullptr;};
    inline string getHostname() const { DARABONBA_PTR_GET_DEFAULT(hostname_, "") };
    inline DescribeServerResponseBody& setHostname(string hostname) { DARABONBA_PTR_SET_VALUE(hostname_, hostname) };


    // incrementalSyncStartTime Field Functions 
    bool hasIncrementalSyncStartTime() const { return this->incrementalSyncStartTime_ != nullptr;};
    void deleteIncrementalSyncStartTime() { this->incrementalSyncStartTime_ = nullptr;};
    inline int64_t getIncrementalSyncStartTime() const { DARABONBA_PTR_GET_DEFAULT(incrementalSyncStartTime_, 0L) };
    inline DescribeServerResponseBody& setIncrementalSyncStartTime(int64_t incrementalSyncStartTime) { DARABONBA_PTR_SET_VALUE(incrementalSyncStartTime_, incrementalSyncStartTime) };


    // ipAddress Field Functions 
    bool hasIpAddress() const { return this->ipAddress_ != nullptr;};
    void deleteIpAddress() { this->ipAddress_ = nullptr;};
    inline string getIpAddress() const { DARABONBA_PTR_GET_DEFAULT(ipAddress_, "") };
    inline DescribeServerResponseBody& setIpAddress(string ipAddress) { DARABONBA_PTR_SET_VALUE(ipAddress_, ipAddress) };


    // latestRecoveryPointTime Field Functions 
    bool hasLatestRecoveryPointTime() const { return this->latestRecoveryPointTime_ != nullptr;};
    void deleteLatestRecoveryPointTime() { this->latestRecoveryPointTime_ = nullptr;};
    inline string getLatestRecoveryPointTime() const { DARABONBA_PTR_GET_DEFAULT(latestRecoveryPointTime_, "") };
    inline DescribeServerResponseBody& setLatestRecoveryPointTime(string latestRecoveryPointTime) { DARABONBA_PTR_SET_VALUE(latestRecoveryPointTime_, latestRecoveryPointTime) };


    // memory Field Functions 
    bool hasMemory() const { return this->memory_ != nullptr;};
    void deleteMemory() { this->memory_ = nullptr;};
    inline int64_t getMemory() const { DARABONBA_PTR_GET_DEFAULT(memory_, 0L) };
    inline DescribeServerResponseBody& setMemory(int64_t memory) { DARABONBA_PTR_SET_VALUE(memory_, memory) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeServerResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // operations Field Functions 
    bool hasOperations() const { return this->operations_ != nullptr;};
    void deleteOperations() { this->operations_ = nullptr;};
    inline string getOperations() const { DARABONBA_PTR_GET_DEFAULT(operations_, "") };
    inline DescribeServerResponseBody& setOperations(string operations) { DARABONBA_PTR_SET_VALUE(operations_, operations) };


    // originalInstanceId Field Functions 
    bool hasOriginalInstanceId() const { return this->originalInstanceId_ != nullptr;};
    void deleteOriginalInstanceId() { this->originalInstanceId_ = nullptr;};
    inline string getOriginalInstanceId() const { DARABONBA_PTR_GET_DEFAULT(originalInstanceId_, "") };
    inline DescribeServerResponseBody& setOriginalInstanceId(string originalInstanceId) { DARABONBA_PTR_SET_VALUE(originalInstanceId_, originalInstanceId) };


    // osDetail Field Functions 
    bool hasOsDetail() const { return this->osDetail_ != nullptr;};
    void deleteOsDetail() { this->osDetail_ = nullptr;};
    inline string getOsDetail() const { DARABONBA_PTR_GET_DEFAULT(osDetail_, "") };
    inline DescribeServerResponseBody& setOsDetail(string osDetail) { DARABONBA_PTR_SET_VALUE(osDetail_, osDetail) };


    // osType Field Functions 
    bool hasOsType() const { return this->osType_ != nullptr;};
    void deleteOsType() { this->osType_ = nullptr;};
    inline string getOsType() const { DARABONBA_PTR_GET_DEFAULT(osType_, "") };
    inline DescribeServerResponseBody& setOsType(string osType) { DARABONBA_PTR_SET_VALUE(osType_, osType) };


    // primarySiteId Field Functions 
    bool hasPrimarySiteId() const { return this->primarySiteId_ != nullptr;};
    void deletePrimarySiteId() { this->primarySiteId_ = nullptr;};
    inline string getPrimarySiteId() const { DARABONBA_PTR_GET_DEFAULT(primarySiteId_, "") };
    inline DescribeServerResponseBody& setPrimarySiteId(string primarySiteId) { DARABONBA_PTR_SET_VALUE(primarySiteId_, primarySiteId) };


    // recoveredInstanceId Field Functions 
    bool hasRecoveredInstanceId() const { return this->recoveredInstanceId_ != nullptr;};
    void deleteRecoveredInstanceId() { this->recoveredInstanceId_ = nullptr;};
    inline string getRecoveredInstanceId() const { DARABONBA_PTR_GET_DEFAULT(recoveredInstanceId_, "") };
    inline DescribeServerResponseBody& setRecoveredInstanceId(string recoveredInstanceId) { DARABONBA_PTR_SET_VALUE(recoveredInstanceId_, recoveredInstanceId) };


    // recoveredIpAddress Field Functions 
    bool hasRecoveredIpAddress() const { return this->recoveredIpAddress_ != nullptr;};
    void deleteRecoveredIpAddress() { this->recoveredIpAddress_ = nullptr;};
    inline string getRecoveredIpAddress() const { DARABONBA_PTR_GET_DEFAULT(recoveredIpAddress_, "") };
    inline DescribeServerResponseBody& setRecoveredIpAddress(string recoveredIpAddress) { DARABONBA_PTR_SET_VALUE(recoveredIpAddress_, recoveredIpAddress) };


    // recoveryCpu Field Functions 
    bool hasRecoveryCpu() const { return this->recoveryCpu_ != nullptr;};
    void deleteRecoveryCpu() { this->recoveryCpu_ = nullptr;};
    inline int32_t getRecoveryCpu() const { DARABONBA_PTR_GET_DEFAULT(recoveryCpu_, 0) };
    inline DescribeServerResponseBody& setRecoveryCpu(int32_t recoveryCpu) { DARABONBA_PTR_SET_VALUE(recoveryCpu_, recoveryCpu) };


    // recoveryEssdPerformanceLevel Field Functions 
    bool hasRecoveryEssdPerformanceLevel() const { return this->recoveryEssdPerformanceLevel_ != nullptr;};
    void deleteRecoveryEssdPerformanceLevel() { this->recoveryEssdPerformanceLevel_ = nullptr;};
    inline string getRecoveryEssdPerformanceLevel() const { DARABONBA_PTR_GET_DEFAULT(recoveryEssdPerformanceLevel_, "") };
    inline DescribeServerResponseBody& setRecoveryEssdPerformanceLevel(string recoveryEssdPerformanceLevel) { DARABONBA_PTR_SET_VALUE(recoveryEssdPerformanceLevel_, recoveryEssdPerformanceLevel) };


    // recoveryInstanceName Field Functions 
    bool hasRecoveryInstanceName() const { return this->recoveryInstanceName_ != nullptr;};
    void deleteRecoveryInstanceName() { this->recoveryInstanceName_ = nullptr;};
    inline string getRecoveryInstanceName() const { DARABONBA_PTR_GET_DEFAULT(recoveryInstanceName_, "") };
    inline DescribeServerResponseBody& setRecoveryInstanceName(string recoveryInstanceName) { DARABONBA_PTR_SET_VALUE(recoveryInstanceName_, recoveryInstanceName) };


    // recoveryInstanceType Field Functions 
    bool hasRecoveryInstanceType() const { return this->recoveryInstanceType_ != nullptr;};
    void deleteRecoveryInstanceType() { this->recoveryInstanceType_ = nullptr;};
    inline string getRecoveryInstanceType() const { DARABONBA_PTR_GET_DEFAULT(recoveryInstanceType_, "") };
    inline DescribeServerResponseBody& setRecoveryInstanceType(string recoveryInstanceType) { DARABONBA_PTR_SET_VALUE(recoveryInstanceType_, recoveryInstanceType) };


    // recoveryIpAddress Field Functions 
    bool hasRecoveryIpAddress() const { return this->recoveryIpAddress_ != nullptr;};
    void deleteRecoveryIpAddress() { this->recoveryIpAddress_ = nullptr;};
    inline string getRecoveryIpAddress() const { DARABONBA_PTR_GET_DEFAULT(recoveryIpAddress_, "") };
    inline DescribeServerResponseBody& setRecoveryIpAddress(string recoveryIpAddress) { DARABONBA_PTR_SET_VALUE(recoveryIpAddress_, recoveryIpAddress) };


    // recoveryMemory Field Functions 
    bool hasRecoveryMemory() const { return this->recoveryMemory_ != nullptr;};
    void deleteRecoveryMemory() { this->recoveryMemory_ = nullptr;};
    inline int64_t getRecoveryMemory() const { DARABONBA_PTR_GET_DEFAULT(recoveryMemory_, 0L) };
    inline DescribeServerResponseBody& setRecoveryMemory(int64_t recoveryMemory) { DARABONBA_PTR_SET_VALUE(recoveryMemory_, recoveryMemory) };


    // recoveryNetwork Field Functions 
    bool hasRecoveryNetwork() const { return this->recoveryNetwork_ != nullptr;};
    void deleteRecoveryNetwork() { this->recoveryNetwork_ = nullptr;};
    inline string getRecoveryNetwork() const { DARABONBA_PTR_GET_DEFAULT(recoveryNetwork_, "") };
    inline DescribeServerResponseBody& setRecoveryNetwork(string recoveryNetwork) { DARABONBA_PTR_SET_VALUE(recoveryNetwork_, recoveryNetwork) };


    // recoveryPostScriptContent Field Functions 
    bool hasRecoveryPostScriptContent() const { return this->recoveryPostScriptContent_ != nullptr;};
    void deleteRecoveryPostScriptContent() { this->recoveryPostScriptContent_ = nullptr;};
    inline string getRecoveryPostScriptContent() const { DARABONBA_PTR_GET_DEFAULT(recoveryPostScriptContent_, "") };
    inline DescribeServerResponseBody& setRecoveryPostScriptContent(string recoveryPostScriptContent) { DARABONBA_PTR_SET_VALUE(recoveryPostScriptContent_, recoveryPostScriptContent) };


    // recoveryPostScriptType Field Functions 
    bool hasRecoveryPostScriptType() const { return this->recoveryPostScriptType_ != nullptr;};
    void deleteRecoveryPostScriptType() { this->recoveryPostScriptType_ = nullptr;};
    inline string getRecoveryPostScriptType() const { DARABONBA_PTR_GET_DEFAULT(recoveryPostScriptType_, "") };
    inline DescribeServerResponseBody& setRecoveryPostScriptType(string recoveryPostScriptType) { DARABONBA_PTR_SET_VALUE(recoveryPostScriptType_, recoveryPostScriptType) };


    // recoveryReserveIp Field Functions 
    bool hasRecoveryReserveIp() const { return this->recoveryReserveIp_ != nullptr;};
    void deleteRecoveryReserveIp() { this->recoveryReserveIp_ = nullptr;};
    inline bool getRecoveryReserveIp() const { DARABONBA_PTR_GET_DEFAULT(recoveryReserveIp_, false) };
    inline DescribeServerResponseBody& setRecoveryReserveIp(bool recoveryReserveIp) { DARABONBA_PTR_SET_VALUE(recoveryReserveIp_, recoveryReserveIp) };


    // recoveryUseDhcp Field Functions 
    bool hasRecoveryUseDhcp() const { return this->recoveryUseDhcp_ != nullptr;};
    void deleteRecoveryUseDhcp() { this->recoveryUseDhcp_ = nullptr;};
    inline bool getRecoveryUseDhcp() const { DARABONBA_PTR_GET_DEFAULT(recoveryUseDhcp_, false) };
    inline DescribeServerResponseBody& setRecoveryUseDhcp(bool recoveryUseDhcp) { DARABONBA_PTR_SET_VALUE(recoveryUseDhcp_, recoveryUseDhcp) };


    // recoveryUseEssd Field Functions 
    bool hasRecoveryUseEssd() const { return this->recoveryUseEssd_ != nullptr;};
    void deleteRecoveryUseEssd() { this->recoveryUseEssd_ = nullptr;};
    inline bool getRecoveryUseEssd() const { DARABONBA_PTR_GET_DEFAULT(recoveryUseEssd_, false) };
    inline DescribeServerResponseBody& setRecoveryUseEssd(bool recoveryUseEssd) { DARABONBA_PTR_SET_VALUE(recoveryUseEssd_, recoveryUseEssd) };


    // recoveryUseSsd Field Functions 
    bool hasRecoveryUseSsd() const { return this->recoveryUseSsd_ != nullptr;};
    void deleteRecoveryUseSsd() { this->recoveryUseSsd_ = nullptr;};
    inline bool getRecoveryUseSsd() const { DARABONBA_PTR_GET_DEFAULT(recoveryUseSsd_, false) };
    inline DescribeServerResponseBody& setRecoveryUseSsd(bool recoveryUseSsd) { DARABONBA_PTR_SET_VALUE(recoveryUseSsd_, recoveryUseSsd) };


    // replicationInfrastructureId Field Functions 
    bool hasReplicationInfrastructureId() const { return this->replicationInfrastructureId_ != nullptr;};
    void deleteReplicationInfrastructureId() { this->replicationInfrastructureId_ = nullptr;};
    inline string getReplicationInfrastructureId() const { DARABONBA_PTR_GET_DEFAULT(replicationInfrastructureId_, "") };
    inline DescribeServerResponseBody& setReplicationInfrastructureId(string replicationInfrastructureId) { DARABONBA_PTR_SET_VALUE(replicationInfrastructureId_, replicationInfrastructureId) };


    // replicationInfrastructureType Field Functions 
    bool hasReplicationInfrastructureType() const { return this->replicationInfrastructureType_ != nullptr;};
    void deleteReplicationInfrastructureType() { this->replicationInfrastructureType_ = nullptr;};
    inline string getReplicationInfrastructureType() const { DARABONBA_PTR_GET_DEFAULT(replicationInfrastructureType_, "") };
    inline DescribeServerResponseBody& setReplicationInfrastructureType(string replicationInfrastructureType) { DARABONBA_PTR_SET_VALUE(replicationInfrastructureType_, replicationInfrastructureType) };


    // replicationNetwork Field Functions 
    bool hasReplicationNetwork() const { return this->replicationNetwork_ != nullptr;};
    void deleteReplicationNetwork() { this->replicationNetwork_ = nullptr;};
    inline string getReplicationNetwork() const { DARABONBA_PTR_GET_DEFAULT(replicationNetwork_, "") };
    inline DescribeServerResponseBody& setReplicationNetwork(string replicationNetwork) { DARABONBA_PTR_SET_VALUE(replicationNetwork_, replicationNetwork) };


    // replicationUseDhcp Field Functions 
    bool hasReplicationUseDhcp() const { return this->replicationUseDhcp_ != nullptr;};
    void deleteReplicationUseDhcp() { this->replicationUseDhcp_ = nullptr;};
    inline bool getReplicationUseDhcp() const { DARABONBA_PTR_GET_DEFAULT(replicationUseDhcp_, false) };
    inline DescribeServerResponseBody& setReplicationUseDhcp(bool replicationUseDhcp) { DARABONBA_PTR_SET_VALUE(replicationUseDhcp_, replicationUseDhcp) };


    // replicationUseEssd Field Functions 
    bool hasReplicationUseEssd() const { return this->replicationUseEssd_ != nullptr;};
    void deleteReplicationUseEssd() { this->replicationUseEssd_ = nullptr;};
    inline bool getReplicationUseEssd() const { DARABONBA_PTR_GET_DEFAULT(replicationUseEssd_, false) };
    inline DescribeServerResponseBody& setReplicationUseEssd(bool replicationUseEssd) { DARABONBA_PTR_SET_VALUE(replicationUseEssd_, replicationUseEssd) };


    // replicationUseOriginalInstance Field Functions 
    bool hasReplicationUseOriginalInstance() const { return this->replicationUseOriginalInstance_ != nullptr;};
    void deleteReplicationUseOriginalInstance() { this->replicationUseOriginalInstance_ = nullptr;};
    inline bool getReplicationUseOriginalInstance() const { DARABONBA_PTR_GET_DEFAULT(replicationUseOriginalInstance_, false) };
    inline DescribeServerResponseBody& setReplicationUseOriginalInstance(bool replicationUseOriginalInstance) { DARABONBA_PTR_SET_VALUE(replicationUseOriginalInstance_, replicationUseOriginalInstance) };


    // replicationUseSsd Field Functions 
    bool hasReplicationUseSsd() const { return this->replicationUseSsd_ != nullptr;};
    void deleteReplicationUseSsd() { this->replicationUseSsd_ = nullptr;};
    inline bool getReplicationUseSsd() const { DARABONBA_PTR_GET_DEFAULT(replicationUseSsd_, false) };
    inline DescribeServerResponseBody& setReplicationUseSsd(bool replicationUseSsd) { DARABONBA_PTR_SET_VALUE(replicationUseSsd_, replicationUseSsd) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeServerResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // rpo Field Functions 
    bool hasRpo() const { return this->rpo_ != nullptr;};
    void deleteRpo() { this->rpo_ = nullptr;};
    inline int32_t getRpo() const { DARABONBA_PTR_GET_DEFAULT(rpo_, 0) };
    inline DescribeServerResponseBody& setRpo(int32_t rpo) { DARABONBA_PTR_SET_VALUE(rpo_, rpo) };


    // secondarySiteId Field Functions 
    bool hasSecondarySiteId() const { return this->secondarySiteId_ != nullptr;};
    void deleteSecondarySiteId() { this->secondarySiteId_ = nullptr;};
    inline string getSecondarySiteId() const { DARABONBA_PTR_GET_DEFAULT(secondarySiteId_, "") };
    inline DescribeServerResponseBody& setSecondarySiteId(string secondarySiteId) { DARABONBA_PTR_SET_VALUE(secondarySiteId_, secondarySiteId) };


    // serverId Field Functions 
    bool hasServerId() const { return this->serverId_ != nullptr;};
    void deleteServerId() { this->serverId_ = nullptr;};
    inline string getServerId() const { DARABONBA_PTR_GET_DEFAULT(serverId_, "") };
    inline DescribeServerResponseBody& setServerId(string serverId) { DARABONBA_PTR_SET_VALUE(serverId_, serverId) };


    // sourceGatewayVersion Field Functions 
    bool hasSourceGatewayVersion() const { return this->sourceGatewayVersion_ != nullptr;};
    void deleteSourceGatewayVersion() { this->sourceGatewayVersion_ = nullptr;};
    inline string getSourceGatewayVersion() const { DARABONBA_PTR_GET_DEFAULT(sourceGatewayVersion_, "") };
    inline DescribeServerResponseBody& setSourceGatewayVersion(string sourceGatewayVersion) { DARABONBA_PTR_SET_VALUE(sourceGatewayVersion_, sourceGatewayVersion) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline DescribeServerResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeServerResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // targetGatewayVersion Field Functions 
    bool hasTargetGatewayVersion() const { return this->targetGatewayVersion_ != nullptr;};
    void deleteTargetGatewayVersion() { this->targetGatewayVersion_ = nullptr;};
    inline string getTargetGatewayVersion() const { DARABONBA_PTR_GET_DEFAULT(targetGatewayVersion_, "") };
    inline DescribeServerResponseBody& setTargetGatewayVersion(string targetGatewayVersion) { DARABONBA_PTR_SET_VALUE(targetGatewayVersion_, targetGatewayVersion) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline DescribeServerResponseBody& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    // testFailoverStatus Field Functions 
    bool hasTestFailoverStatus() const { return this->testFailoverStatus_ != nullptr;};
    void deleteTestFailoverStatus() { this->testFailoverStatus_ = nullptr;};
    inline string getTestFailoverStatus() const { DARABONBA_PTR_GET_DEFAULT(testFailoverStatus_, "") };
    inline DescribeServerResponseBody& setTestFailoverStatus(string testFailoverStatus) { DARABONBA_PTR_SET_VALUE(testFailoverStatus_, testFailoverStatus) };


    // testRecoveredInstanceId Field Functions 
    bool hasTestRecoveredInstanceId() const { return this->testRecoveredInstanceId_ != nullptr;};
    void deleteTestRecoveredInstanceId() { this->testRecoveredInstanceId_ = nullptr;};
    inline string getTestRecoveredInstanceId() const { DARABONBA_PTR_GET_DEFAULT(testRecoveredInstanceId_, "") };
    inline DescribeServerResponseBody& setTestRecoveredInstanceId(string testRecoveredInstanceId) { DARABONBA_PTR_SET_VALUE(testRecoveredInstanceId_, testRecoveredInstanceId) };


    // testRecoveredInstanceName Field Functions 
    bool hasTestRecoveredInstanceName() const { return this->testRecoveredInstanceName_ != nullptr;};
    void deleteTestRecoveredInstanceName() { this->testRecoveredInstanceName_ = nullptr;};
    inline string getTestRecoveredInstanceName() const { DARABONBA_PTR_GET_DEFAULT(testRecoveredInstanceName_, "") };
    inline DescribeServerResponseBody& setTestRecoveredInstanceName(string testRecoveredInstanceName) { DARABONBA_PTR_SET_VALUE(testRecoveredInstanceName_, testRecoveredInstanceName) };


    // testRecoveredIpAddress Field Functions 
    bool hasTestRecoveredIpAddress() const { return this->testRecoveredIpAddress_ != nullptr;};
    void deleteTestRecoveredIpAddress() { this->testRecoveredIpAddress_ = nullptr;};
    inline string getTestRecoveredIpAddress() const { DARABONBA_PTR_GET_DEFAULT(testRecoveredIpAddress_, "") };
    inline DescribeServerResponseBody& setTestRecoveredIpAddress(string testRecoveredIpAddress) { DARABONBA_PTR_SET_VALUE(testRecoveredIpAddress_, testRecoveredIpAddress) };


  protected:
    // The client agent port.
    shared_ptr<int32_t> agentPort_ {};
    // The client version.
    shared_ptr<string> agentVersion_ {};
    // The alias.
    shared_ptr<string> alias_ {};
    // The status code.
    shared_ptr<string> code_ {};
    // The connection status.
    shared_ptr<string> connectionStatus_ {};
    // Indicates whether the instance is in a consistent state.
    shared_ptr<bool> consistent_ {};
    // The number of CPU cores.
    shared_ptr<int32_t> cpu_ {};
    // The recovery point policy.
    shared_ptr<string> crashConsistentPointPolicy_ {};
    // The disk list.
    shared_ptr<string> disks_ {};
    // The error cause.
    shared_ptr<string> errno_ {};
    // The completed size of full replication, in bytes.
    shared_ptr<int64_t> fullSyncCurrentSize_ {};
    // The progress percentage of full replication.
    shared_ptr<int32_t> fullSyncProgress_ {};
    // The start time of full replication.
    shared_ptr<int64_t> fullSyncStartTime_ {};
    // The total size of full replication, in bytes.
    shared_ptr<int64_t> fullSyncTotalSize_ {};
    // The hostname.
    shared_ptr<string> hostname_ {};
    // The start time of incremental replication.
    shared_ptr<int64_t> incrementalSyncStartTime_ {};
    // The IP address of the protected server.
    shared_ptr<string> ipAddress_ {};
    // The time when the latest recovery point was created.
    shared_ptr<string> latestRecoveryPointTime_ {};
    // The memory size.
    shared_ptr<int64_t> memory_ {};
    // The returned message.
    shared_ptr<string> message_ {};
    // The supported operations.
    shared_ptr<string> operations_ {};
    // The source instance ID.
    shared_ptr<string> originalInstanceId_ {};
    // The operating system details.
    shared_ptr<string> osDetail_ {};
    // The operating system type.
    shared_ptr<string> osType_ {};
    // The ID of the primary site.
    shared_ptr<string> primarySiteId_ {};
    // The ID of the failover instance.
    shared_ptr<string> recoveredInstanceId_ {};
    // The IP address of the failover instance.
    shared_ptr<string> recoveredIpAddress_ {};
    // The number of CPU cores of the failover instance.
    shared_ptr<int32_t> recoveryCpu_ {};
    // The performance level of the ESSD used by the drill or failover instance.
    shared_ptr<string> recoveryEssdPerformanceLevel_ {};
    // The name of the instance used for failover.
    shared_ptr<string> recoveryInstanceName_ {};
    // The instance type used for failover.
    shared_ptr<string> recoveryInstanceType_ {};
    // The manually configured IP address of the failover instance.
    shared_ptr<string> recoveryIpAddress_ {};
    // The memory size of the instance used for failover.
    shared_ptr<int64_t> recoveryMemory_ {};
    // The vSwitch ID of the failover instance.
    shared_ptr<string> recoveryNetwork_ {};
    // The content of the script executed after the failover instance is started.
    shared_ptr<string> recoveryPostScriptContent_ {};
    // The type of the script executed after the drill instance is started. Valid value: SHELL.
    shared_ptr<string> recoveryPostScriptType_ {};
    // Specifies whether the drill instance retains the IP address of the source server. The vSwitch where the drill is performed must contain the corresponding CIDR block.
    shared_ptr<bool> recoveryReserveIp_ {};
    // Specifies whether DHCP is used to automatically assign an IP address during recovery.
    shared_ptr<bool> recoveryUseDhcp_ {};
    // Specifies whether ESSDs are used as the cloud disk type for the failover instance.
    shared_ptr<bool> recoveryUseEssd_ {};
    // Specifies whether standard SSDs are used as the cloud disk type for the failover instance.
    shared_ptr<bool> recoveryUseSsd_ {};
    // The infrastructure ID of the destination site.
    shared_ptr<string> replicationInfrastructureId_ {};
    // The infrastructure type used for replication.
    shared_ptr<string> replicationInfrastructureType_ {};
    // The vSwitch ID of the replication network.
    shared_ptr<string> replicationNetwork_ {};
    // Specifies whether DHCP is used for replication.
    shared_ptr<bool> replicationUseDhcp_ {};
    // Specifies whether ESSDs are used for the shadow instance.
    shared_ptr<bool> replicationUseEssd_ {};
    // Specifies whether the source server is used for reverse replication.
    shared_ptr<bool> replicationUseOriginalInstance_ {};
    // Specifies whether standard SSDs are used for the shadow instance.
    shared_ptr<bool> replicationUseSsd_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The recovery point objective, in seconds.
    shared_ptr<int32_t> rpo_ {};
    // The ID of the secondary site.
    shared_ptr<string> secondarySiteId_ {};
    // The ID of the protected server.
    shared_ptr<string> serverId_ {};
    // The gateway version of the primary site.
    shared_ptr<string> sourceGatewayVersion_ {};
    // The instance status.
    shared_ptr<string> status_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
    // The gateway version of the destination.
    shared_ptr<string> targetGatewayVersion_ {};
    // The task ID.
    shared_ptr<string> taskId_ {};
    // The status of disaster recovery drills.
    shared_ptr<string> testFailoverStatus_ {};
    // The ID of the instance used for disaster recovery drills.
    shared_ptr<string> testRecoveredInstanceId_ {};
    // The name of the instance used for disaster recovery drills.
    shared_ptr<string> testRecoveredInstanceName_ {};
    // The IP address of the instance used for disaster recovery drills.
    shared_ptr<string> testRecoveredIpAddress_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
