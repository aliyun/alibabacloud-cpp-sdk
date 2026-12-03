// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESERVERSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESERVERSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class DescribeServersResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeServersResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Servers, servers_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeServersResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Servers, servers_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribeServersResponseBody() = default ;
    DescribeServersResponseBody(const DescribeServersResponseBody &) = default ;
    DescribeServersResponseBody(DescribeServersResponseBody &&) = default ;
    DescribeServersResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeServersResponseBody() = default ;
    DescribeServersResponseBody& operator=(const DescribeServersResponseBody &) = default ;
    DescribeServersResponseBody& operator=(DescribeServersResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Servers : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Servers& obj) { 
        DARABONBA_PTR_TO_JSON(server, server_);
      };
      friend void from_json(const Darabonba::Json& j, Servers& obj) { 
        DARABONBA_PTR_FROM_JSON(server, server_);
      };
      Servers() = default ;
      Servers(const Servers &) = default ;
      Servers(Servers &&) = default ;
      Servers(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Servers() = default ;
      Servers& operator=(const Servers &) = default ;
      Servers& operator=(Servers &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Server : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Server& obj) { 
          DARABONBA_PTR_TO_JSON(AgentPort, agentPort_);
          DARABONBA_PTR_TO_JSON(AgentVersion, agentVersion_);
          DARABONBA_PTR_TO_JSON(Alias, alias_);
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
          DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
          DARABONBA_PTR_TO_JSON(IpAddress, ipAddress_);
          DARABONBA_PTR_TO_JSON(LatestRecoveryPointTime, latestRecoveryPointTime_);
          DARABONBA_PTR_TO_JSON(Memory, memory_);
          DARABONBA_PTR_TO_JSON(Operations, operations_);
          DARABONBA_PTR_TO_JSON(OriginalInstanceId, originalInstanceId_);
          DARABONBA_PTR_TO_JSON(OsDetail, osDetail_);
          DARABONBA_PTR_TO_JSON(OsType, osType_);
          DARABONBA_PTR_TO_JSON(PrimarySiteId, primarySiteId_);
          DARABONBA_PTR_TO_JSON(RecoveredInstanceId, recoveredInstanceId_);
          DARABONBA_PTR_TO_JSON(RecoveredInstanceName, recoveredInstanceName_);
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
          DARABONBA_PTR_TO_JSON(Rpo, rpo_);
          DARABONBA_PTR_TO_JSON(SecondarySiteId, secondarySiteId_);
          DARABONBA_PTR_TO_JSON(ServerId, serverId_);
          DARABONBA_PTR_TO_JSON(SourceGatewayVersion, sourceGatewayVersion_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(TargetGatewayVersion, targetGatewayVersion_);
          DARABONBA_PTR_TO_JSON(TaskId, taskId_);
          DARABONBA_PTR_TO_JSON(TestFailoverStatus, testFailoverStatus_);
          DARABONBA_PTR_TO_JSON(TestRecoveredInstanceId, testRecoveredInstanceId_);
          DARABONBA_PTR_TO_JSON(TestRecoveredInstanceName, testRecoveredInstanceName_);
          DARABONBA_PTR_TO_JSON(TestRecoveredIpAddress, testRecoveredIpAddress_);
        };
        friend void from_json(const Darabonba::Json& j, Server& obj) { 
          DARABONBA_PTR_FROM_JSON(AgentPort, agentPort_);
          DARABONBA_PTR_FROM_JSON(AgentVersion, agentVersion_);
          DARABONBA_PTR_FROM_JSON(Alias, alias_);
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
          DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
          DARABONBA_PTR_FROM_JSON(IpAddress, ipAddress_);
          DARABONBA_PTR_FROM_JSON(LatestRecoveryPointTime, latestRecoveryPointTime_);
          DARABONBA_PTR_FROM_JSON(Memory, memory_);
          DARABONBA_PTR_FROM_JSON(Operations, operations_);
          DARABONBA_PTR_FROM_JSON(OriginalInstanceId, originalInstanceId_);
          DARABONBA_PTR_FROM_JSON(OsDetail, osDetail_);
          DARABONBA_PTR_FROM_JSON(OsType, osType_);
          DARABONBA_PTR_FROM_JSON(PrimarySiteId, primarySiteId_);
          DARABONBA_PTR_FROM_JSON(RecoveredInstanceId, recoveredInstanceId_);
          DARABONBA_PTR_FROM_JSON(RecoveredInstanceName, recoveredInstanceName_);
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
          DARABONBA_PTR_FROM_JSON(Rpo, rpo_);
          DARABONBA_PTR_FROM_JSON(SecondarySiteId, secondarySiteId_);
          DARABONBA_PTR_FROM_JSON(ServerId, serverId_);
          DARABONBA_PTR_FROM_JSON(SourceGatewayVersion, sourceGatewayVersion_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(TargetGatewayVersion, targetGatewayVersion_);
          DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
          DARABONBA_PTR_FROM_JSON(TestFailoverStatus, testFailoverStatus_);
          DARABONBA_PTR_FROM_JSON(TestRecoveredInstanceId, testRecoveredInstanceId_);
          DARABONBA_PTR_FROM_JSON(TestRecoveredInstanceName, testRecoveredInstanceName_);
          DARABONBA_PTR_FROM_JSON(TestRecoveredIpAddress, testRecoveredIpAddress_);
        };
        Server() = default ;
        Server(const Server &) = default ;
        Server(Server &&) = default ;
        Server(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Server() = default ;
        Server& operator=(const Server &) = default ;
        Server& operator=(Server &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->agentPort_ == nullptr
        && this->agentVersion_ == nullptr && this->alias_ == nullptr && this->connectionStatus_ == nullptr && this->consistent_ == nullptr && this->cpu_ == nullptr
        && this->crashConsistentPointPolicy_ == nullptr && this->disks_ == nullptr && this->errno_ == nullptr && this->fullSyncCurrentSize_ == nullptr && this->fullSyncProgress_ == nullptr
        && this->fullSyncStartTime_ == nullptr && this->fullSyncTotalSize_ == nullptr && this->hostname_ == nullptr && this->incrementalSyncStartTime_ == nullptr && this->instanceId_ == nullptr
        && this->ipAddress_ == nullptr && this->latestRecoveryPointTime_ == nullptr && this->memory_ == nullptr && this->operations_ == nullptr && this->originalInstanceId_ == nullptr
        && this->osDetail_ == nullptr && this->osType_ == nullptr && this->primarySiteId_ == nullptr && this->recoveredInstanceId_ == nullptr && this->recoveredInstanceName_ == nullptr
        && this->recoveredIpAddress_ == nullptr && this->recoveryCpu_ == nullptr && this->recoveryEssdPerformanceLevel_ == nullptr && this->recoveryInstanceName_ == nullptr && this->recoveryInstanceType_ == nullptr
        && this->recoveryIpAddress_ == nullptr && this->recoveryMemory_ == nullptr && this->recoveryNetwork_ == nullptr && this->recoveryPostScriptContent_ == nullptr && this->recoveryPostScriptType_ == nullptr
        && this->recoveryReserveIp_ == nullptr && this->recoveryUseDhcp_ == nullptr && this->recoveryUseEssd_ == nullptr && this->recoveryUseSsd_ == nullptr && this->replicationInfrastructureId_ == nullptr
        && this->replicationInfrastructureType_ == nullptr && this->replicationNetwork_ == nullptr && this->replicationUseDhcp_ == nullptr && this->replicationUseEssd_ == nullptr && this->replicationUseOriginalInstance_ == nullptr
        && this->replicationUseSsd_ == nullptr && this->rpo_ == nullptr && this->secondarySiteId_ == nullptr && this->serverId_ == nullptr && this->sourceGatewayVersion_ == nullptr
        && this->status_ == nullptr && this->targetGatewayVersion_ == nullptr && this->taskId_ == nullptr && this->testFailoverStatus_ == nullptr && this->testRecoveredInstanceId_ == nullptr
        && this->testRecoveredInstanceName_ == nullptr && this->testRecoveredIpAddress_ == nullptr; };
        // agentPort Field Functions 
        bool hasAgentPort() const { return this->agentPort_ != nullptr;};
        void deleteAgentPort() { this->agentPort_ = nullptr;};
        inline int32_t getAgentPort() const { DARABONBA_PTR_GET_DEFAULT(agentPort_, 0) };
        inline Server& setAgentPort(int32_t agentPort) { DARABONBA_PTR_SET_VALUE(agentPort_, agentPort) };


        // agentVersion Field Functions 
        bool hasAgentVersion() const { return this->agentVersion_ != nullptr;};
        void deleteAgentVersion() { this->agentVersion_ = nullptr;};
        inline string getAgentVersion() const { DARABONBA_PTR_GET_DEFAULT(agentVersion_, "") };
        inline Server& setAgentVersion(string agentVersion) { DARABONBA_PTR_SET_VALUE(agentVersion_, agentVersion) };


        // alias Field Functions 
        bool hasAlias() const { return this->alias_ != nullptr;};
        void deleteAlias() { this->alias_ = nullptr;};
        inline string getAlias() const { DARABONBA_PTR_GET_DEFAULT(alias_, "") };
        inline Server& setAlias(string alias) { DARABONBA_PTR_SET_VALUE(alias_, alias) };


        // connectionStatus Field Functions 
        bool hasConnectionStatus() const { return this->connectionStatus_ != nullptr;};
        void deleteConnectionStatus() { this->connectionStatus_ = nullptr;};
        inline string getConnectionStatus() const { DARABONBA_PTR_GET_DEFAULT(connectionStatus_, "") };
        inline Server& setConnectionStatus(string connectionStatus) { DARABONBA_PTR_SET_VALUE(connectionStatus_, connectionStatus) };


        // consistent Field Functions 
        bool hasConsistent() const { return this->consistent_ != nullptr;};
        void deleteConsistent() { this->consistent_ = nullptr;};
        inline bool getConsistent() const { DARABONBA_PTR_GET_DEFAULT(consistent_, false) };
        inline Server& setConsistent(bool consistent) { DARABONBA_PTR_SET_VALUE(consistent_, consistent) };


        // cpu Field Functions 
        bool hasCpu() const { return this->cpu_ != nullptr;};
        void deleteCpu() { this->cpu_ = nullptr;};
        inline int32_t getCpu() const { DARABONBA_PTR_GET_DEFAULT(cpu_, 0) };
        inline Server& setCpu(int32_t cpu) { DARABONBA_PTR_SET_VALUE(cpu_, cpu) };


        // crashConsistentPointPolicy Field Functions 
        bool hasCrashConsistentPointPolicy() const { return this->crashConsistentPointPolicy_ != nullptr;};
        void deleteCrashConsistentPointPolicy() { this->crashConsistentPointPolicy_ = nullptr;};
        inline string getCrashConsistentPointPolicy() const { DARABONBA_PTR_GET_DEFAULT(crashConsistentPointPolicy_, "") };
        inline Server& setCrashConsistentPointPolicy(string crashConsistentPointPolicy) { DARABONBA_PTR_SET_VALUE(crashConsistentPointPolicy_, crashConsistentPointPolicy) };


        // disks Field Functions 
        bool hasDisks() const { return this->disks_ != nullptr;};
        void deleteDisks() { this->disks_ = nullptr;};
        inline string getDisks() const { DARABONBA_PTR_GET_DEFAULT(disks_, "") };
        inline Server& setDisks(string disks) { DARABONBA_PTR_SET_VALUE(disks_, disks) };


        // errno Field Functions 
        bool hasErrno() const { return this->errno_ != nullptr;};
        void deleteErrno() { this->errno_ = nullptr;};
        inline string getErrno() const { DARABONBA_PTR_GET_DEFAULT(errno_, "") };
        inline Server& setErrno(string errno) { DARABONBA_PTR_SET_VALUE(errno_, errno) };


        // fullSyncCurrentSize Field Functions 
        bool hasFullSyncCurrentSize() const { return this->fullSyncCurrentSize_ != nullptr;};
        void deleteFullSyncCurrentSize() { this->fullSyncCurrentSize_ = nullptr;};
        inline int64_t getFullSyncCurrentSize() const { DARABONBA_PTR_GET_DEFAULT(fullSyncCurrentSize_, 0L) };
        inline Server& setFullSyncCurrentSize(int64_t fullSyncCurrentSize) { DARABONBA_PTR_SET_VALUE(fullSyncCurrentSize_, fullSyncCurrentSize) };


        // fullSyncProgress Field Functions 
        bool hasFullSyncProgress() const { return this->fullSyncProgress_ != nullptr;};
        void deleteFullSyncProgress() { this->fullSyncProgress_ = nullptr;};
        inline int32_t getFullSyncProgress() const { DARABONBA_PTR_GET_DEFAULT(fullSyncProgress_, 0) };
        inline Server& setFullSyncProgress(int32_t fullSyncProgress) { DARABONBA_PTR_SET_VALUE(fullSyncProgress_, fullSyncProgress) };


        // fullSyncStartTime Field Functions 
        bool hasFullSyncStartTime() const { return this->fullSyncStartTime_ != nullptr;};
        void deleteFullSyncStartTime() { this->fullSyncStartTime_ = nullptr;};
        inline int64_t getFullSyncStartTime() const { DARABONBA_PTR_GET_DEFAULT(fullSyncStartTime_, 0L) };
        inline Server& setFullSyncStartTime(int64_t fullSyncStartTime) { DARABONBA_PTR_SET_VALUE(fullSyncStartTime_, fullSyncStartTime) };


        // fullSyncTotalSize Field Functions 
        bool hasFullSyncTotalSize() const { return this->fullSyncTotalSize_ != nullptr;};
        void deleteFullSyncTotalSize() { this->fullSyncTotalSize_ = nullptr;};
        inline int64_t getFullSyncTotalSize() const { DARABONBA_PTR_GET_DEFAULT(fullSyncTotalSize_, 0L) };
        inline Server& setFullSyncTotalSize(int64_t fullSyncTotalSize) { DARABONBA_PTR_SET_VALUE(fullSyncTotalSize_, fullSyncTotalSize) };


        // hostname Field Functions 
        bool hasHostname() const { return this->hostname_ != nullptr;};
        void deleteHostname() { this->hostname_ = nullptr;};
        inline string getHostname() const { DARABONBA_PTR_GET_DEFAULT(hostname_, "") };
        inline Server& setHostname(string hostname) { DARABONBA_PTR_SET_VALUE(hostname_, hostname) };


        // incrementalSyncStartTime Field Functions 
        bool hasIncrementalSyncStartTime() const { return this->incrementalSyncStartTime_ != nullptr;};
        void deleteIncrementalSyncStartTime() { this->incrementalSyncStartTime_ = nullptr;};
        inline int64_t getIncrementalSyncStartTime() const { DARABONBA_PTR_GET_DEFAULT(incrementalSyncStartTime_, 0L) };
        inline Server& setIncrementalSyncStartTime(int64_t incrementalSyncStartTime) { DARABONBA_PTR_SET_VALUE(incrementalSyncStartTime_, incrementalSyncStartTime) };


        // instanceId Field Functions 
        bool hasInstanceId() const { return this->instanceId_ != nullptr;};
        void deleteInstanceId() { this->instanceId_ = nullptr;};
        inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
        inline Server& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


        // ipAddress Field Functions 
        bool hasIpAddress() const { return this->ipAddress_ != nullptr;};
        void deleteIpAddress() { this->ipAddress_ = nullptr;};
        inline string getIpAddress() const { DARABONBA_PTR_GET_DEFAULT(ipAddress_, "") };
        inline Server& setIpAddress(string ipAddress) { DARABONBA_PTR_SET_VALUE(ipAddress_, ipAddress) };


        // latestRecoveryPointTime Field Functions 
        bool hasLatestRecoveryPointTime() const { return this->latestRecoveryPointTime_ != nullptr;};
        void deleteLatestRecoveryPointTime() { this->latestRecoveryPointTime_ = nullptr;};
        inline int64_t getLatestRecoveryPointTime() const { DARABONBA_PTR_GET_DEFAULT(latestRecoveryPointTime_, 0L) };
        inline Server& setLatestRecoveryPointTime(int64_t latestRecoveryPointTime) { DARABONBA_PTR_SET_VALUE(latestRecoveryPointTime_, latestRecoveryPointTime) };


        // memory Field Functions 
        bool hasMemory() const { return this->memory_ != nullptr;};
        void deleteMemory() { this->memory_ = nullptr;};
        inline int64_t getMemory() const { DARABONBA_PTR_GET_DEFAULT(memory_, 0L) };
        inline Server& setMemory(int64_t memory) { DARABONBA_PTR_SET_VALUE(memory_, memory) };


        // operations Field Functions 
        bool hasOperations() const { return this->operations_ != nullptr;};
        void deleteOperations() { this->operations_ = nullptr;};
        inline string getOperations() const { DARABONBA_PTR_GET_DEFAULT(operations_, "") };
        inline Server& setOperations(string operations) { DARABONBA_PTR_SET_VALUE(operations_, operations) };


        // originalInstanceId Field Functions 
        bool hasOriginalInstanceId() const { return this->originalInstanceId_ != nullptr;};
        void deleteOriginalInstanceId() { this->originalInstanceId_ = nullptr;};
        inline string getOriginalInstanceId() const { DARABONBA_PTR_GET_DEFAULT(originalInstanceId_, "") };
        inline Server& setOriginalInstanceId(string originalInstanceId) { DARABONBA_PTR_SET_VALUE(originalInstanceId_, originalInstanceId) };


        // osDetail Field Functions 
        bool hasOsDetail() const { return this->osDetail_ != nullptr;};
        void deleteOsDetail() { this->osDetail_ = nullptr;};
        inline string getOsDetail() const { DARABONBA_PTR_GET_DEFAULT(osDetail_, "") };
        inline Server& setOsDetail(string osDetail) { DARABONBA_PTR_SET_VALUE(osDetail_, osDetail) };


        // osType Field Functions 
        bool hasOsType() const { return this->osType_ != nullptr;};
        void deleteOsType() { this->osType_ = nullptr;};
        inline string getOsType() const { DARABONBA_PTR_GET_DEFAULT(osType_, "") };
        inline Server& setOsType(string osType) { DARABONBA_PTR_SET_VALUE(osType_, osType) };


        // primarySiteId Field Functions 
        bool hasPrimarySiteId() const { return this->primarySiteId_ != nullptr;};
        void deletePrimarySiteId() { this->primarySiteId_ = nullptr;};
        inline string getPrimarySiteId() const { DARABONBA_PTR_GET_DEFAULT(primarySiteId_, "") };
        inline Server& setPrimarySiteId(string primarySiteId) { DARABONBA_PTR_SET_VALUE(primarySiteId_, primarySiteId) };


        // recoveredInstanceId Field Functions 
        bool hasRecoveredInstanceId() const { return this->recoveredInstanceId_ != nullptr;};
        void deleteRecoveredInstanceId() { this->recoveredInstanceId_ = nullptr;};
        inline string getRecoveredInstanceId() const { DARABONBA_PTR_GET_DEFAULT(recoveredInstanceId_, "") };
        inline Server& setRecoveredInstanceId(string recoveredInstanceId) { DARABONBA_PTR_SET_VALUE(recoveredInstanceId_, recoveredInstanceId) };


        // recoveredInstanceName Field Functions 
        bool hasRecoveredInstanceName() const { return this->recoveredInstanceName_ != nullptr;};
        void deleteRecoveredInstanceName() { this->recoveredInstanceName_ = nullptr;};
        inline string getRecoveredInstanceName() const { DARABONBA_PTR_GET_DEFAULT(recoveredInstanceName_, "") };
        inline Server& setRecoveredInstanceName(string recoveredInstanceName) { DARABONBA_PTR_SET_VALUE(recoveredInstanceName_, recoveredInstanceName) };


        // recoveredIpAddress Field Functions 
        bool hasRecoveredIpAddress() const { return this->recoveredIpAddress_ != nullptr;};
        void deleteRecoveredIpAddress() { this->recoveredIpAddress_ = nullptr;};
        inline string getRecoveredIpAddress() const { DARABONBA_PTR_GET_DEFAULT(recoveredIpAddress_, "") };
        inline Server& setRecoveredIpAddress(string recoveredIpAddress) { DARABONBA_PTR_SET_VALUE(recoveredIpAddress_, recoveredIpAddress) };


        // recoveryCpu Field Functions 
        bool hasRecoveryCpu() const { return this->recoveryCpu_ != nullptr;};
        void deleteRecoveryCpu() { this->recoveryCpu_ = nullptr;};
        inline int32_t getRecoveryCpu() const { DARABONBA_PTR_GET_DEFAULT(recoveryCpu_, 0) };
        inline Server& setRecoveryCpu(int32_t recoveryCpu) { DARABONBA_PTR_SET_VALUE(recoveryCpu_, recoveryCpu) };


        // recoveryEssdPerformanceLevel Field Functions 
        bool hasRecoveryEssdPerformanceLevel() const { return this->recoveryEssdPerformanceLevel_ != nullptr;};
        void deleteRecoveryEssdPerformanceLevel() { this->recoveryEssdPerformanceLevel_ = nullptr;};
        inline string getRecoveryEssdPerformanceLevel() const { DARABONBA_PTR_GET_DEFAULT(recoveryEssdPerformanceLevel_, "") };
        inline Server& setRecoveryEssdPerformanceLevel(string recoveryEssdPerformanceLevel) { DARABONBA_PTR_SET_VALUE(recoveryEssdPerformanceLevel_, recoveryEssdPerformanceLevel) };


        // recoveryInstanceName Field Functions 
        bool hasRecoveryInstanceName() const { return this->recoveryInstanceName_ != nullptr;};
        void deleteRecoveryInstanceName() { this->recoveryInstanceName_ = nullptr;};
        inline string getRecoveryInstanceName() const { DARABONBA_PTR_GET_DEFAULT(recoveryInstanceName_, "") };
        inline Server& setRecoveryInstanceName(string recoveryInstanceName) { DARABONBA_PTR_SET_VALUE(recoveryInstanceName_, recoveryInstanceName) };


        // recoveryInstanceType Field Functions 
        bool hasRecoveryInstanceType() const { return this->recoveryInstanceType_ != nullptr;};
        void deleteRecoveryInstanceType() { this->recoveryInstanceType_ = nullptr;};
        inline string getRecoveryInstanceType() const { DARABONBA_PTR_GET_DEFAULT(recoveryInstanceType_, "") };
        inline Server& setRecoveryInstanceType(string recoveryInstanceType) { DARABONBA_PTR_SET_VALUE(recoveryInstanceType_, recoveryInstanceType) };


        // recoveryIpAddress Field Functions 
        bool hasRecoveryIpAddress() const { return this->recoveryIpAddress_ != nullptr;};
        void deleteRecoveryIpAddress() { this->recoveryIpAddress_ = nullptr;};
        inline string getRecoveryIpAddress() const { DARABONBA_PTR_GET_DEFAULT(recoveryIpAddress_, "") };
        inline Server& setRecoveryIpAddress(string recoveryIpAddress) { DARABONBA_PTR_SET_VALUE(recoveryIpAddress_, recoveryIpAddress) };


        // recoveryMemory Field Functions 
        bool hasRecoveryMemory() const { return this->recoveryMemory_ != nullptr;};
        void deleteRecoveryMemory() { this->recoveryMemory_ = nullptr;};
        inline int64_t getRecoveryMemory() const { DARABONBA_PTR_GET_DEFAULT(recoveryMemory_, 0L) };
        inline Server& setRecoveryMemory(int64_t recoveryMemory) { DARABONBA_PTR_SET_VALUE(recoveryMemory_, recoveryMemory) };


        // recoveryNetwork Field Functions 
        bool hasRecoveryNetwork() const { return this->recoveryNetwork_ != nullptr;};
        void deleteRecoveryNetwork() { this->recoveryNetwork_ = nullptr;};
        inline string getRecoveryNetwork() const { DARABONBA_PTR_GET_DEFAULT(recoveryNetwork_, "") };
        inline Server& setRecoveryNetwork(string recoveryNetwork) { DARABONBA_PTR_SET_VALUE(recoveryNetwork_, recoveryNetwork) };


        // recoveryPostScriptContent Field Functions 
        bool hasRecoveryPostScriptContent() const { return this->recoveryPostScriptContent_ != nullptr;};
        void deleteRecoveryPostScriptContent() { this->recoveryPostScriptContent_ = nullptr;};
        inline string getRecoveryPostScriptContent() const { DARABONBA_PTR_GET_DEFAULT(recoveryPostScriptContent_, "") };
        inline Server& setRecoveryPostScriptContent(string recoveryPostScriptContent) { DARABONBA_PTR_SET_VALUE(recoveryPostScriptContent_, recoveryPostScriptContent) };


        // recoveryPostScriptType Field Functions 
        bool hasRecoveryPostScriptType() const { return this->recoveryPostScriptType_ != nullptr;};
        void deleteRecoveryPostScriptType() { this->recoveryPostScriptType_ = nullptr;};
        inline string getRecoveryPostScriptType() const { DARABONBA_PTR_GET_DEFAULT(recoveryPostScriptType_, "") };
        inline Server& setRecoveryPostScriptType(string recoveryPostScriptType) { DARABONBA_PTR_SET_VALUE(recoveryPostScriptType_, recoveryPostScriptType) };


        // recoveryReserveIp Field Functions 
        bool hasRecoveryReserveIp() const { return this->recoveryReserveIp_ != nullptr;};
        void deleteRecoveryReserveIp() { this->recoveryReserveIp_ = nullptr;};
        inline bool getRecoveryReserveIp() const { DARABONBA_PTR_GET_DEFAULT(recoveryReserveIp_, false) };
        inline Server& setRecoveryReserveIp(bool recoveryReserveIp) { DARABONBA_PTR_SET_VALUE(recoveryReserveIp_, recoveryReserveIp) };


        // recoveryUseDhcp Field Functions 
        bool hasRecoveryUseDhcp() const { return this->recoveryUseDhcp_ != nullptr;};
        void deleteRecoveryUseDhcp() { this->recoveryUseDhcp_ = nullptr;};
        inline bool getRecoveryUseDhcp() const { DARABONBA_PTR_GET_DEFAULT(recoveryUseDhcp_, false) };
        inline Server& setRecoveryUseDhcp(bool recoveryUseDhcp) { DARABONBA_PTR_SET_VALUE(recoveryUseDhcp_, recoveryUseDhcp) };


        // recoveryUseEssd Field Functions 
        bool hasRecoveryUseEssd() const { return this->recoveryUseEssd_ != nullptr;};
        void deleteRecoveryUseEssd() { this->recoveryUseEssd_ = nullptr;};
        inline bool getRecoveryUseEssd() const { DARABONBA_PTR_GET_DEFAULT(recoveryUseEssd_, false) };
        inline Server& setRecoveryUseEssd(bool recoveryUseEssd) { DARABONBA_PTR_SET_VALUE(recoveryUseEssd_, recoveryUseEssd) };


        // recoveryUseSsd Field Functions 
        bool hasRecoveryUseSsd() const { return this->recoveryUseSsd_ != nullptr;};
        void deleteRecoveryUseSsd() { this->recoveryUseSsd_ = nullptr;};
        inline bool getRecoveryUseSsd() const { DARABONBA_PTR_GET_DEFAULT(recoveryUseSsd_, false) };
        inline Server& setRecoveryUseSsd(bool recoveryUseSsd) { DARABONBA_PTR_SET_VALUE(recoveryUseSsd_, recoveryUseSsd) };


        // replicationInfrastructureId Field Functions 
        bool hasReplicationInfrastructureId() const { return this->replicationInfrastructureId_ != nullptr;};
        void deleteReplicationInfrastructureId() { this->replicationInfrastructureId_ = nullptr;};
        inline string getReplicationInfrastructureId() const { DARABONBA_PTR_GET_DEFAULT(replicationInfrastructureId_, "") };
        inline Server& setReplicationInfrastructureId(string replicationInfrastructureId) { DARABONBA_PTR_SET_VALUE(replicationInfrastructureId_, replicationInfrastructureId) };


        // replicationInfrastructureType Field Functions 
        bool hasReplicationInfrastructureType() const { return this->replicationInfrastructureType_ != nullptr;};
        void deleteReplicationInfrastructureType() { this->replicationInfrastructureType_ = nullptr;};
        inline string getReplicationInfrastructureType() const { DARABONBA_PTR_GET_DEFAULT(replicationInfrastructureType_, "") };
        inline Server& setReplicationInfrastructureType(string replicationInfrastructureType) { DARABONBA_PTR_SET_VALUE(replicationInfrastructureType_, replicationInfrastructureType) };


        // replicationNetwork Field Functions 
        bool hasReplicationNetwork() const { return this->replicationNetwork_ != nullptr;};
        void deleteReplicationNetwork() { this->replicationNetwork_ = nullptr;};
        inline string getReplicationNetwork() const { DARABONBA_PTR_GET_DEFAULT(replicationNetwork_, "") };
        inline Server& setReplicationNetwork(string replicationNetwork) { DARABONBA_PTR_SET_VALUE(replicationNetwork_, replicationNetwork) };


        // replicationUseDhcp Field Functions 
        bool hasReplicationUseDhcp() const { return this->replicationUseDhcp_ != nullptr;};
        void deleteReplicationUseDhcp() { this->replicationUseDhcp_ = nullptr;};
        inline bool getReplicationUseDhcp() const { DARABONBA_PTR_GET_DEFAULT(replicationUseDhcp_, false) };
        inline Server& setReplicationUseDhcp(bool replicationUseDhcp) { DARABONBA_PTR_SET_VALUE(replicationUseDhcp_, replicationUseDhcp) };


        // replicationUseEssd Field Functions 
        bool hasReplicationUseEssd() const { return this->replicationUseEssd_ != nullptr;};
        void deleteReplicationUseEssd() { this->replicationUseEssd_ = nullptr;};
        inline bool getReplicationUseEssd() const { DARABONBA_PTR_GET_DEFAULT(replicationUseEssd_, false) };
        inline Server& setReplicationUseEssd(bool replicationUseEssd) { DARABONBA_PTR_SET_VALUE(replicationUseEssd_, replicationUseEssd) };


        // replicationUseOriginalInstance Field Functions 
        bool hasReplicationUseOriginalInstance() const { return this->replicationUseOriginalInstance_ != nullptr;};
        void deleteReplicationUseOriginalInstance() { this->replicationUseOriginalInstance_ = nullptr;};
        inline bool getReplicationUseOriginalInstance() const { DARABONBA_PTR_GET_DEFAULT(replicationUseOriginalInstance_, false) };
        inline Server& setReplicationUseOriginalInstance(bool replicationUseOriginalInstance) { DARABONBA_PTR_SET_VALUE(replicationUseOriginalInstance_, replicationUseOriginalInstance) };


        // replicationUseSsd Field Functions 
        bool hasReplicationUseSsd() const { return this->replicationUseSsd_ != nullptr;};
        void deleteReplicationUseSsd() { this->replicationUseSsd_ = nullptr;};
        inline bool getReplicationUseSsd() const { DARABONBA_PTR_GET_DEFAULT(replicationUseSsd_, false) };
        inline Server& setReplicationUseSsd(bool replicationUseSsd) { DARABONBA_PTR_SET_VALUE(replicationUseSsd_, replicationUseSsd) };


        // rpo Field Functions 
        bool hasRpo() const { return this->rpo_ != nullptr;};
        void deleteRpo() { this->rpo_ = nullptr;};
        inline int32_t getRpo() const { DARABONBA_PTR_GET_DEFAULT(rpo_, 0) };
        inline Server& setRpo(int32_t rpo) { DARABONBA_PTR_SET_VALUE(rpo_, rpo) };


        // secondarySiteId Field Functions 
        bool hasSecondarySiteId() const { return this->secondarySiteId_ != nullptr;};
        void deleteSecondarySiteId() { this->secondarySiteId_ = nullptr;};
        inline string getSecondarySiteId() const { DARABONBA_PTR_GET_DEFAULT(secondarySiteId_, "") };
        inline Server& setSecondarySiteId(string secondarySiteId) { DARABONBA_PTR_SET_VALUE(secondarySiteId_, secondarySiteId) };


        // serverId Field Functions 
        bool hasServerId() const { return this->serverId_ != nullptr;};
        void deleteServerId() { this->serverId_ = nullptr;};
        inline string getServerId() const { DARABONBA_PTR_GET_DEFAULT(serverId_, "") };
        inline Server& setServerId(string serverId) { DARABONBA_PTR_SET_VALUE(serverId_, serverId) };


        // sourceGatewayVersion Field Functions 
        bool hasSourceGatewayVersion() const { return this->sourceGatewayVersion_ != nullptr;};
        void deleteSourceGatewayVersion() { this->sourceGatewayVersion_ = nullptr;};
        inline string getSourceGatewayVersion() const { DARABONBA_PTR_GET_DEFAULT(sourceGatewayVersion_, "") };
        inline Server& setSourceGatewayVersion(string sourceGatewayVersion) { DARABONBA_PTR_SET_VALUE(sourceGatewayVersion_, sourceGatewayVersion) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline Server& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // targetGatewayVersion Field Functions 
        bool hasTargetGatewayVersion() const { return this->targetGatewayVersion_ != nullptr;};
        void deleteTargetGatewayVersion() { this->targetGatewayVersion_ = nullptr;};
        inline string getTargetGatewayVersion() const { DARABONBA_PTR_GET_DEFAULT(targetGatewayVersion_, "") };
        inline Server& setTargetGatewayVersion(string targetGatewayVersion) { DARABONBA_PTR_SET_VALUE(targetGatewayVersion_, targetGatewayVersion) };


        // taskId Field Functions 
        bool hasTaskId() const { return this->taskId_ != nullptr;};
        void deleteTaskId() { this->taskId_ = nullptr;};
        inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
        inline Server& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


        // testFailoverStatus Field Functions 
        bool hasTestFailoverStatus() const { return this->testFailoverStatus_ != nullptr;};
        void deleteTestFailoverStatus() { this->testFailoverStatus_ = nullptr;};
        inline string getTestFailoverStatus() const { DARABONBA_PTR_GET_DEFAULT(testFailoverStatus_, "") };
        inline Server& setTestFailoverStatus(string testFailoverStatus) { DARABONBA_PTR_SET_VALUE(testFailoverStatus_, testFailoverStatus) };


        // testRecoveredInstanceId Field Functions 
        bool hasTestRecoveredInstanceId() const { return this->testRecoveredInstanceId_ != nullptr;};
        void deleteTestRecoveredInstanceId() { this->testRecoveredInstanceId_ = nullptr;};
        inline string getTestRecoveredInstanceId() const { DARABONBA_PTR_GET_DEFAULT(testRecoveredInstanceId_, "") };
        inline Server& setTestRecoveredInstanceId(string testRecoveredInstanceId) { DARABONBA_PTR_SET_VALUE(testRecoveredInstanceId_, testRecoveredInstanceId) };


        // testRecoveredInstanceName Field Functions 
        bool hasTestRecoveredInstanceName() const { return this->testRecoveredInstanceName_ != nullptr;};
        void deleteTestRecoveredInstanceName() { this->testRecoveredInstanceName_ = nullptr;};
        inline string getTestRecoveredInstanceName() const { DARABONBA_PTR_GET_DEFAULT(testRecoveredInstanceName_, "") };
        inline Server& setTestRecoveredInstanceName(string testRecoveredInstanceName) { DARABONBA_PTR_SET_VALUE(testRecoveredInstanceName_, testRecoveredInstanceName) };


        // testRecoveredIpAddress Field Functions 
        bool hasTestRecoveredIpAddress() const { return this->testRecoveredIpAddress_ != nullptr;};
        void deleteTestRecoveredIpAddress() { this->testRecoveredIpAddress_ = nullptr;};
        inline string getTestRecoveredIpAddress() const { DARABONBA_PTR_GET_DEFAULT(testRecoveredIpAddress_, "") };
        inline Server& setTestRecoveredIpAddress(string testRecoveredIpAddress) { DARABONBA_PTR_SET_VALUE(testRecoveredIpAddress_, testRecoveredIpAddress) };


      protected:
        shared_ptr<int32_t> agentPort_ {};
        shared_ptr<string> agentVersion_ {};
        shared_ptr<string> alias_ {};
        shared_ptr<string> connectionStatus_ {};
        shared_ptr<bool> consistent_ {};
        shared_ptr<int32_t> cpu_ {};
        shared_ptr<string> crashConsistentPointPolicy_ {};
        shared_ptr<string> disks_ {};
        shared_ptr<string> errno_ {};
        shared_ptr<int64_t> fullSyncCurrentSize_ {};
        shared_ptr<int32_t> fullSyncProgress_ {};
        shared_ptr<int64_t> fullSyncStartTime_ {};
        shared_ptr<int64_t> fullSyncTotalSize_ {};
        shared_ptr<string> hostname_ {};
        shared_ptr<int64_t> incrementalSyncStartTime_ {};
        shared_ptr<string> instanceId_ {};
        shared_ptr<string> ipAddress_ {};
        shared_ptr<int64_t> latestRecoveryPointTime_ {};
        shared_ptr<int64_t> memory_ {};
        shared_ptr<string> operations_ {};
        shared_ptr<string> originalInstanceId_ {};
        shared_ptr<string> osDetail_ {};
        shared_ptr<string> osType_ {};
        shared_ptr<string> primarySiteId_ {};
        shared_ptr<string> recoveredInstanceId_ {};
        shared_ptr<string> recoveredInstanceName_ {};
        shared_ptr<string> recoveredIpAddress_ {};
        shared_ptr<int32_t> recoveryCpu_ {};
        shared_ptr<string> recoveryEssdPerformanceLevel_ {};
        shared_ptr<string> recoveryInstanceName_ {};
        shared_ptr<string> recoveryInstanceType_ {};
        shared_ptr<string> recoveryIpAddress_ {};
        shared_ptr<int64_t> recoveryMemory_ {};
        shared_ptr<string> recoveryNetwork_ {};
        shared_ptr<string> recoveryPostScriptContent_ {};
        shared_ptr<string> recoveryPostScriptType_ {};
        shared_ptr<bool> recoveryReserveIp_ {};
        shared_ptr<bool> recoveryUseDhcp_ {};
        shared_ptr<bool> recoveryUseEssd_ {};
        shared_ptr<bool> recoveryUseSsd_ {};
        shared_ptr<string> replicationInfrastructureId_ {};
        shared_ptr<string> replicationInfrastructureType_ {};
        shared_ptr<string> replicationNetwork_ {};
        shared_ptr<bool> replicationUseDhcp_ {};
        shared_ptr<bool> replicationUseEssd_ {};
        shared_ptr<bool> replicationUseOriginalInstance_ {};
        shared_ptr<bool> replicationUseSsd_ {};
        shared_ptr<int32_t> rpo_ {};
        shared_ptr<string> secondarySiteId_ {};
        shared_ptr<string> serverId_ {};
        shared_ptr<string> sourceGatewayVersion_ {};
        shared_ptr<string> status_ {};
        shared_ptr<string> targetGatewayVersion_ {};
        shared_ptr<string> taskId_ {};
        shared_ptr<string> testFailoverStatus_ {};
        shared_ptr<string> testRecoveredInstanceId_ {};
        shared_ptr<string> testRecoveredInstanceName_ {};
        shared_ptr<string> testRecoveredIpAddress_ {};
      };

      virtual bool empty() const override { return this->server_ == nullptr; };
      // server Field Functions 
      bool hasServer() const { return this->server_ != nullptr;};
      void deleteServer() { this->server_ = nullptr;};
      inline const vector<Servers::Server> & getServer() const { DARABONBA_PTR_GET_CONST(server_, vector<Servers::Server>) };
      inline vector<Servers::Server> getServer() { DARABONBA_PTR_GET(server_, vector<Servers::Server>) };
      inline Servers& setServer(const vector<Servers::Server> & server) { DARABONBA_PTR_SET_VALUE(server_, server) };
      inline Servers& setServer(vector<Servers::Server> && server) { DARABONBA_PTR_SET_RVALUE(server_, server) };


    protected:
      shared_ptr<vector<Servers::Server>> server_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->servers_ == nullptr
        && this->success_ == nullptr && this->totalCount_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeServersResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeServersResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeServersResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeServersResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeServersResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // servers Field Functions 
    bool hasServers() const { return this->servers_ != nullptr;};
    void deleteServers() { this->servers_ = nullptr;};
    inline const DescribeServersResponseBody::Servers & getServers() const { DARABONBA_PTR_GET_CONST(servers_, DescribeServersResponseBody::Servers) };
    inline DescribeServersResponseBody::Servers getServers() { DARABONBA_PTR_GET(servers_, DescribeServersResponseBody::Servers) };
    inline DescribeServersResponseBody& setServers(const DescribeServersResponseBody::Servers & servers) { DARABONBA_PTR_SET_VALUE(servers_, servers) };
    inline DescribeServersResponseBody& setServers(DescribeServersResponseBody::Servers && servers) { DARABONBA_PTR_SET_RVALUE(servers_, servers) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeServersResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline DescribeServersResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The status code.
    shared_ptr<string> code_ {};
    // The returned message.
    shared_ptr<string> message_ {};
    // The page number.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page in a paging query.
    shared_ptr<int32_t> pageSize_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    shared_ptr<DescribeServersResponseBody::Servers> servers_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
    // The total number of entries.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
