// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEPROTECTIONENTITIESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEPROTECTIONENTITIESRESPONSEBODY_HPP_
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
  class DescribeProtectionEntitiesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeProtectionEntitiesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ProtectionEntities, protectionEntities_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeProtectionEntitiesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ProtectionEntities, protectionEntities_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribeProtectionEntitiesResponseBody() = default ;
    DescribeProtectionEntitiesResponseBody(const DescribeProtectionEntitiesResponseBody &) = default ;
    DescribeProtectionEntitiesResponseBody(DescribeProtectionEntitiesResponseBody &&) = default ;
    DescribeProtectionEntitiesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeProtectionEntitiesResponseBody() = default ;
    DescribeProtectionEntitiesResponseBody& operator=(const DescribeProtectionEntitiesResponseBody &) = default ;
    DescribeProtectionEntitiesResponseBody& operator=(DescribeProtectionEntitiesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ProtectionEntities : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ProtectionEntities& obj) { 
        DARABONBA_PTR_TO_JSON(ProtectionEntity, protectionEntity_);
      };
      friend void from_json(const Darabonba::Json& j, ProtectionEntities& obj) { 
        DARABONBA_PTR_FROM_JSON(ProtectionEntity, protectionEntity_);
      };
      ProtectionEntities() = default ;
      ProtectionEntities(const ProtectionEntities &) = default ;
      ProtectionEntities(ProtectionEntities &&) = default ;
      ProtectionEntities(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ProtectionEntities() = default ;
      ProtectionEntities& operator=(const ProtectionEntities &) = default ;
      ProtectionEntities& operator=(ProtectionEntities &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ProtectionEntity : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ProtectionEntity& obj) { 
          DARABONBA_PTR_TO_JSON(ActualRpo, actualRpo_);
          DARABONBA_PTR_TO_JSON(AllowActions, allowActions_);
          DARABONBA_PTR_TO_JSON(CdrExtendDTO, cdrExtendDTO_);
          DARABONBA_PTR_TO_JSON(DeletionProtection, deletionProtection_);
          DARABONBA_PTR_TO_JSON(Direction, direction_);
          DARABONBA_PTR_TO_JSON(DiskCount, diskCount_);
          DARABONBA_PTR_TO_JSON(DiskSize, diskSize_);
          DARABONBA_PTR_TO_JSON(DrChargeType, drChargeType_);
          DARABONBA_PTR_TO_JSON(DrInstanceId, drInstanceId_);
          DARABONBA_PTR_TO_JSON(DrInstanceName, drInstanceName_);
          DARABONBA_PTR_TO_JSON(DrillInstanceId, drillInstanceId_);
          DARABONBA_PTR_TO_JSON(DrillInstanceName, drillInstanceName_);
          DARABONBA_PTR_TO_JSON(DrillStatus, drillStatus_);
          DARABONBA_PTR_TO_JSON(EntityId, entityId_);
          DARABONBA_PTR_TO_JSON(Errno, errno_);
          DARABONBA_PTR_TO_JSON(Events, events_);
          DARABONBA_PTR_TO_JSON(ExpectRpo, expectRpo_);
          DARABONBA_PTR_TO_JSON(FailoverStrategy, failoverStrategy_);
          DARABONBA_PTR_TO_JSON(FullSyncCurrentSize, fullSyncCurrentSize_);
          DARABONBA_PTR_TO_JSON(FullSyncProgress, fullSyncProgress_);
          DARABONBA_PTR_TO_JSON(FullSyncStartTime, fullSyncStartTime_);
          DARABONBA_PTR_TO_JSON(FullSyncTotalSize, fullSyncTotalSize_);
          DARABONBA_PTR_TO_JSON(GroupId, groupId_);
          DARABONBA_PTR_TO_JSON(ProductChargeType, productChargeType_);
          DARABONBA_PTR_TO_JSON(ProductInstanceId, productInstanceId_);
          DARABONBA_PTR_TO_JSON(ProductInstanceName, productInstanceName_);
          DARABONBA_PTR_TO_JSON(ProtectionInstanceId, protectionInstanceId_);
          DARABONBA_PTR_TO_JSON(RecoveredInstanceId, recoveredInstanceId_);
          DARABONBA_PTR_TO_JSON(RecoveredInstanceName, recoveredInstanceName_);
          DARABONBA_PTR_TO_JSON(ReplicationHealth, replicationHealth_);
          DARABONBA_PTR_TO_JSON(ReplicationInstanceId, replicationInstanceId_);
          DARABONBA_PTR_TO_JSON(ReplicationInstanceName, replicationInstanceName_);
          DARABONBA_PTR_TO_JSON(ReplicationStrategy, replicationStrategy_);
          DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
          DARABONBA_PTR_TO_JSON(SourceInstanceId, sourceInstanceId_);
          DARABONBA_PTR_TO_JSON(SourceInstanceName, sourceInstanceName_);
          DARABONBA_PTR_TO_JSON(StartProtectTimestamp, startProtectTimestamp_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(TargetInstanceId, targetInstanceId_);
          DARABONBA_PTR_TO_JSON(TargetInstanceName, targetInstanceName_);
          DARABONBA_PTR_TO_JSON(TaskId, taskId_);
          DARABONBA_PTR_TO_JSON(TestRecoveredInstanceId, testRecoveredInstanceId_);
          DARABONBA_PTR_TO_JSON(TestRecoveredInstanceName, testRecoveredInstanceName_);
          DARABONBA_PTR_TO_JSON(Type, type_);
        };
        friend void from_json(const Darabonba::Json& j, ProtectionEntity& obj) { 
          DARABONBA_PTR_FROM_JSON(ActualRpo, actualRpo_);
          DARABONBA_PTR_FROM_JSON(AllowActions, allowActions_);
          DARABONBA_PTR_FROM_JSON(CdrExtendDTO, cdrExtendDTO_);
          DARABONBA_PTR_FROM_JSON(DeletionProtection, deletionProtection_);
          DARABONBA_PTR_FROM_JSON(Direction, direction_);
          DARABONBA_PTR_FROM_JSON(DiskCount, diskCount_);
          DARABONBA_PTR_FROM_JSON(DiskSize, diskSize_);
          DARABONBA_PTR_FROM_JSON(DrChargeType, drChargeType_);
          DARABONBA_PTR_FROM_JSON(DrInstanceId, drInstanceId_);
          DARABONBA_PTR_FROM_JSON(DrInstanceName, drInstanceName_);
          DARABONBA_PTR_FROM_JSON(DrillInstanceId, drillInstanceId_);
          DARABONBA_PTR_FROM_JSON(DrillInstanceName, drillInstanceName_);
          DARABONBA_PTR_FROM_JSON(DrillStatus, drillStatus_);
          DARABONBA_PTR_FROM_JSON(EntityId, entityId_);
          DARABONBA_PTR_FROM_JSON(Errno, errno_);
          DARABONBA_PTR_FROM_JSON(Events, events_);
          DARABONBA_PTR_FROM_JSON(ExpectRpo, expectRpo_);
          DARABONBA_PTR_FROM_JSON(FailoverStrategy, failoverStrategy_);
          DARABONBA_PTR_FROM_JSON(FullSyncCurrentSize, fullSyncCurrentSize_);
          DARABONBA_PTR_FROM_JSON(FullSyncProgress, fullSyncProgress_);
          DARABONBA_PTR_FROM_JSON(FullSyncStartTime, fullSyncStartTime_);
          DARABONBA_PTR_FROM_JSON(FullSyncTotalSize, fullSyncTotalSize_);
          DARABONBA_PTR_FROM_JSON(GroupId, groupId_);
          DARABONBA_PTR_FROM_JSON(ProductChargeType, productChargeType_);
          DARABONBA_PTR_FROM_JSON(ProductInstanceId, productInstanceId_);
          DARABONBA_PTR_FROM_JSON(ProductInstanceName, productInstanceName_);
          DARABONBA_PTR_FROM_JSON(ProtectionInstanceId, protectionInstanceId_);
          DARABONBA_PTR_FROM_JSON(RecoveredInstanceId, recoveredInstanceId_);
          DARABONBA_PTR_FROM_JSON(RecoveredInstanceName, recoveredInstanceName_);
          DARABONBA_PTR_FROM_JSON(ReplicationHealth, replicationHealth_);
          DARABONBA_PTR_FROM_JSON(ReplicationInstanceId, replicationInstanceId_);
          DARABONBA_PTR_FROM_JSON(ReplicationInstanceName, replicationInstanceName_);
          DARABONBA_PTR_FROM_JSON(ReplicationStrategy, replicationStrategy_);
          DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
          DARABONBA_PTR_FROM_JSON(SourceInstanceId, sourceInstanceId_);
          DARABONBA_PTR_FROM_JSON(SourceInstanceName, sourceInstanceName_);
          DARABONBA_PTR_FROM_JSON(StartProtectTimestamp, startProtectTimestamp_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(TargetInstanceId, targetInstanceId_);
          DARABONBA_PTR_FROM_JSON(TargetInstanceName, targetInstanceName_);
          DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
          DARABONBA_PTR_FROM_JSON(TestRecoveredInstanceId, testRecoveredInstanceId_);
          DARABONBA_PTR_FROM_JSON(TestRecoveredInstanceName, testRecoveredInstanceName_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
        };
        ProtectionEntity() = default ;
        ProtectionEntity(const ProtectionEntity &) = default ;
        ProtectionEntity(ProtectionEntity &&) = default ;
        ProtectionEntity(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ProtectionEntity() = default ;
        ProtectionEntity& operator=(const ProtectionEntity &) = default ;
        ProtectionEntity& operator=(ProtectionEntity &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class ReplicationStrategy : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const ReplicationStrategy& obj) { 
            DARABONBA_PTR_TO_JSON(AppConsistencyPolicy, appConsistencyPolicy_);
            DARABONBA_PTR_TO_JSON(ConsistentType, consistentType_);
            DARABONBA_PTR_TO_JSON(CrashConsistencyPolicy, crashConsistencyPolicy_);
          };
          friend void from_json(const Darabonba::Json& j, ReplicationStrategy& obj) { 
            DARABONBA_PTR_FROM_JSON(AppConsistencyPolicy, appConsistencyPolicy_);
            DARABONBA_PTR_FROM_JSON(ConsistentType, consistentType_);
            DARABONBA_PTR_FROM_JSON(CrashConsistencyPolicy, crashConsistencyPolicy_);
          };
          ReplicationStrategy() = default ;
          ReplicationStrategy(const ReplicationStrategy &) = default ;
          ReplicationStrategy(ReplicationStrategy &&) = default ;
          ReplicationStrategy(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~ReplicationStrategy() = default ;
          ReplicationStrategy& operator=(const ReplicationStrategy &) = default ;
          ReplicationStrategy& operator=(ReplicationStrategy &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->appConsistencyPolicy_ == nullptr
        && this->consistentType_ == nullptr && this->crashConsistencyPolicy_ == nullptr; };
          // appConsistencyPolicy Field Functions 
          bool hasAppConsistencyPolicy() const { return this->appConsistencyPolicy_ != nullptr;};
          void deleteAppConsistencyPolicy() { this->appConsistencyPolicy_ = nullptr;};
          inline string getAppConsistencyPolicy() const { DARABONBA_PTR_GET_DEFAULT(appConsistencyPolicy_, "") };
          inline ReplicationStrategy& setAppConsistencyPolicy(string appConsistencyPolicy) { DARABONBA_PTR_SET_VALUE(appConsistencyPolicy_, appConsistencyPolicy) };


          // consistentType Field Functions 
          bool hasConsistentType() const { return this->consistentType_ != nullptr;};
          void deleteConsistentType() { this->consistentType_ = nullptr;};
          inline string getConsistentType() const { DARABONBA_PTR_GET_DEFAULT(consistentType_, "") };
          inline ReplicationStrategy& setConsistentType(string consistentType) { DARABONBA_PTR_SET_VALUE(consistentType_, consistentType) };


          // crashConsistencyPolicy Field Functions 
          bool hasCrashConsistencyPolicy() const { return this->crashConsistencyPolicy_ != nullptr;};
          void deleteCrashConsistencyPolicy() { this->crashConsistencyPolicy_ = nullptr;};
          inline string getCrashConsistencyPolicy() const { DARABONBA_PTR_GET_DEFAULT(crashConsistencyPolicy_, "") };
          inline ReplicationStrategy& setCrashConsistencyPolicy(string crashConsistencyPolicy) { DARABONBA_PTR_SET_VALUE(crashConsistencyPolicy_, crashConsistencyPolicy) };


        protected:
          // The application consistency policy. This field is returned only for continuous replication disaster recovery (hdr_cdp).
          shared_ptr<string> appConsistencyPolicy_ {};
          // The consistency type. This field is returned only for continuous replication disaster recovery (hdr_cdp).
          shared_ptr<string> consistentType_ {};
          // The crash consistency policy. This field is returned only for continuous replication disaster recovery (hdr_cdp).
          shared_ptr<string> crashConsistencyPolicy_ {};
        };

        class FailoverStrategy : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const FailoverStrategy& obj) { 
            DARABONBA_PTR_TO_JSON(UserData, userData_);
          };
          friend void from_json(const Darabonba::Json& j, FailoverStrategy& obj) { 
            DARABONBA_PTR_FROM_JSON(UserData, userData_);
          };
          FailoverStrategy() = default ;
          FailoverStrategy(const FailoverStrategy &) = default ;
          FailoverStrategy(FailoverStrategy &&) = default ;
          FailoverStrategy(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~FailoverStrategy() = default ;
          FailoverStrategy& operator=(const FailoverStrategy &) = default ;
          FailoverStrategy& operator=(FailoverStrategy &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->userData_ == nullptr; };
          // userData Field Functions 
          bool hasUserData() const { return this->userData_ != nullptr;};
          void deleteUserData() { this->userData_ = nullptr;};
          inline string getUserData() const { DARABONBA_PTR_GET_DEFAULT(userData_, "") };
          inline FailoverStrategy& setUserData(string userData) { DARABONBA_PTR_SET_VALUE(userData_, userData) };


        protected:
          // The custom user data of the ECS instance at the disaster recovery site, which must be Base64-encoded. This field is returned only for continuous replication disaster recovery (hdr_cdp).
          shared_ptr<string> userData_ {};
        };

        class Events : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Events& obj) { 
            DARABONBA_PTR_TO_JSON(Code, code_);
            DARABONBA_PTR_TO_JSON(EventType, eventType_);
            DARABONBA_PTR_TO_JSON(Level, level_);
            DARABONBA_PTR_TO_JSON(Param, param_);
            DARABONBA_PTR_TO_JSON(RelationId, relationId_);
          };
          friend void from_json(const Darabonba::Json& j, Events& obj) { 
            DARABONBA_PTR_FROM_JSON(Code, code_);
            DARABONBA_PTR_FROM_JSON(EventType, eventType_);
            DARABONBA_PTR_FROM_JSON(Level, level_);
            DARABONBA_PTR_FROM_JSON(Param, param_);
            DARABONBA_PTR_FROM_JSON(RelationId, relationId_);
          };
          Events() = default ;
          Events(const Events &) = default ;
          Events(Events &&) = default ;
          Events(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Events() = default ;
          Events& operator=(const Events &) = default ;
          Events& operator=(Events &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->code_ == nullptr
        && this->eventType_ == nullptr && this->level_ == nullptr && this->param_ == nullptr && this->relationId_ == nullptr; };
          // code Field Functions 
          bool hasCode() const { return this->code_ != nullptr;};
          void deleteCode() { this->code_ = nullptr;};
          inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
          inline Events& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


          // eventType Field Functions 
          bool hasEventType() const { return this->eventType_ != nullptr;};
          void deleteEventType() { this->eventType_ = nullptr;};
          inline string getEventType() const { DARABONBA_PTR_GET_DEFAULT(eventType_, "") };
          inline Events& setEventType(string eventType) { DARABONBA_PTR_SET_VALUE(eventType_, eventType) };


          // level Field Functions 
          bool hasLevel() const { return this->level_ != nullptr;};
          void deleteLevel() { this->level_ = nullptr;};
          inline string getLevel() const { DARABONBA_PTR_GET_DEFAULT(level_, "") };
          inline Events& setLevel(string level) { DARABONBA_PTR_SET_VALUE(level_, level) };


          // param Field Functions 
          bool hasParam() const { return this->param_ != nullptr;};
          void deleteParam() { this->param_ = nullptr;};
          inline string getParam() const { DARABONBA_PTR_GET_DEFAULT(param_, "") };
          inline Events& setParam(string param) { DARABONBA_PTR_SET_VALUE(param_, param) };


          // relationId Field Functions 
          bool hasRelationId() const { return this->relationId_ != nullptr;};
          void deleteRelationId() { this->relationId_ = nullptr;};
          inline string getRelationId() const { DARABONBA_PTR_GET_DEFAULT(relationId_, "") };
          inline Events& setRelationId(string relationId) { DARABONBA_PTR_SET_VALUE(relationId_, relationId) };


        protected:
          // The error code or status code corresponding to the event. For ALARM events, this is the HDR business error code. For other event types, this field may be empty.
          shared_ptr<string> code_ {};
          // The event type. Valid values:
          // - ALARM: Alert event.
          // - SET_IMAGE_ID: Set recovery image.
          // - SET_INSTANCE_TYPE: Set recovery instance type.
          // - RECEIVE_META_DATA: Receive instance metadata.
          // - SET_USER_AKSK: Set access credentials.
          shared_ptr<string> eventType_ {};
          // The event level. Valid values:
          // - CRITICAL: Critical.
          // - WARNING: Warning.
          // - INFO: Information.
          shared_ptr<string> level_ {};
          // The event detail parameters in JSON string format. The content varies depending on the event type.
          shared_ptr<string> param_ {};
          // The ID of the resource associated with the event. The target resource varies depending on the event type.
          shared_ptr<string> relationId_ {};
        };

        class CdrExtendDTO : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const CdrExtendDTO& obj) { 
            DARABONBA_PTR_TO_JSON(ProtectionInstanceId, protectionInstanceId_);
            DARABONBA_PTR_TO_JSON(RecoveryCpu, recoveryCpu_);
            DARABONBA_PTR_TO_JSON(RecoveryDiskCategory, recoveryDiskCategory_);
            DARABONBA_PTR_TO_JSON(RecoveryEipAddressId, recoveryEipAddressId_);
            DARABONBA_PTR_TO_JSON(RecoveryInstanceName, recoveryInstanceName_);
            DARABONBA_PTR_TO_JSON(RecoveryInstanceType, recoveryInstanceType_);
            DARABONBA_PTR_TO_JSON(RecoveryMemory, recoveryMemory_);
            DARABONBA_PTR_TO_JSON(RecoveryPointId, recoveryPointId_);
            DARABONBA_PTR_TO_JSON(RecoveryPointTime, recoveryPointTime_);
            DARABONBA_PTR_TO_JSON(RecoveryPostScriptContent, recoveryPostScriptContent_);
            DARABONBA_PTR_TO_JSON(RecoveryPostScriptType, recoveryPostScriptType_);
            DARABONBA_PTR_TO_JSON(RecoveryStorageSetId, recoveryStorageSetId_);
            DARABONBA_PTR_TO_JSON(RecoveryStorageSetPartitionNumber, recoveryStorageSetPartitionNumber_);
            DARABONBA_PTR_TO_JSON(ReplicationUseOriginalInstance, replicationUseOriginalInstance_);
          };
          friend void from_json(const Darabonba::Json& j, CdrExtendDTO& obj) { 
            DARABONBA_PTR_FROM_JSON(ProtectionInstanceId, protectionInstanceId_);
            DARABONBA_PTR_FROM_JSON(RecoveryCpu, recoveryCpu_);
            DARABONBA_PTR_FROM_JSON(RecoveryDiskCategory, recoveryDiskCategory_);
            DARABONBA_PTR_FROM_JSON(RecoveryEipAddressId, recoveryEipAddressId_);
            DARABONBA_PTR_FROM_JSON(RecoveryInstanceName, recoveryInstanceName_);
            DARABONBA_PTR_FROM_JSON(RecoveryInstanceType, recoveryInstanceType_);
            DARABONBA_PTR_FROM_JSON(RecoveryMemory, recoveryMemory_);
            DARABONBA_PTR_FROM_JSON(RecoveryPointId, recoveryPointId_);
            DARABONBA_PTR_FROM_JSON(RecoveryPointTime, recoveryPointTime_);
            DARABONBA_PTR_FROM_JSON(RecoveryPostScriptContent, recoveryPostScriptContent_);
            DARABONBA_PTR_FROM_JSON(RecoveryPostScriptType, recoveryPostScriptType_);
            DARABONBA_PTR_FROM_JSON(RecoveryStorageSetId, recoveryStorageSetId_);
            DARABONBA_PTR_FROM_JSON(RecoveryStorageSetPartitionNumber, recoveryStorageSetPartitionNumber_);
            DARABONBA_PTR_FROM_JSON(ReplicationUseOriginalInstance, replicationUseOriginalInstance_);
          };
          CdrExtendDTO() = default ;
          CdrExtendDTO(const CdrExtendDTO &) = default ;
          CdrExtendDTO(CdrExtendDTO &&) = default ;
          CdrExtendDTO(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~CdrExtendDTO() = default ;
          CdrExtendDTO& operator=(const CdrExtendDTO &) = default ;
          CdrExtendDTO& operator=(CdrExtendDTO &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->protectionInstanceId_ == nullptr
        && this->recoveryCpu_ == nullptr && this->recoveryDiskCategory_ == nullptr && this->recoveryEipAddressId_ == nullptr && this->recoveryInstanceName_ == nullptr && this->recoveryInstanceType_ == nullptr
        && this->recoveryMemory_ == nullptr && this->recoveryPointId_ == nullptr && this->recoveryPointTime_ == nullptr && this->recoveryPostScriptContent_ == nullptr && this->recoveryPostScriptType_ == nullptr
        && this->recoveryStorageSetId_ == nullptr && this->recoveryStorageSetPartitionNumber_ == nullptr && this->replicationUseOriginalInstance_ == nullptr; };
          // protectionInstanceId Field Functions 
          bool hasProtectionInstanceId() const { return this->protectionInstanceId_ != nullptr;};
          void deleteProtectionInstanceId() { this->protectionInstanceId_ = nullptr;};
          inline string getProtectionInstanceId() const { DARABONBA_PTR_GET_DEFAULT(protectionInstanceId_, "") };
          inline CdrExtendDTO& setProtectionInstanceId(string protectionInstanceId) { DARABONBA_PTR_SET_VALUE(protectionInstanceId_, protectionInstanceId) };


          // recoveryCpu Field Functions 
          bool hasRecoveryCpu() const { return this->recoveryCpu_ != nullptr;};
          void deleteRecoveryCpu() { this->recoveryCpu_ = nullptr;};
          inline int32_t getRecoveryCpu() const { DARABONBA_PTR_GET_DEFAULT(recoveryCpu_, 0) };
          inline CdrExtendDTO& setRecoveryCpu(int32_t recoveryCpu) { DARABONBA_PTR_SET_VALUE(recoveryCpu_, recoveryCpu) };


          // recoveryDiskCategory Field Functions 
          bool hasRecoveryDiskCategory() const { return this->recoveryDiskCategory_ != nullptr;};
          void deleteRecoveryDiskCategory() { this->recoveryDiskCategory_ = nullptr;};
          inline string getRecoveryDiskCategory() const { DARABONBA_PTR_GET_DEFAULT(recoveryDiskCategory_, "") };
          inline CdrExtendDTO& setRecoveryDiskCategory(string recoveryDiskCategory) { DARABONBA_PTR_SET_VALUE(recoveryDiskCategory_, recoveryDiskCategory) };


          // recoveryEipAddressId Field Functions 
          bool hasRecoveryEipAddressId() const { return this->recoveryEipAddressId_ != nullptr;};
          void deleteRecoveryEipAddressId() { this->recoveryEipAddressId_ = nullptr;};
          inline string getRecoveryEipAddressId() const { DARABONBA_PTR_GET_DEFAULT(recoveryEipAddressId_, "") };
          inline CdrExtendDTO& setRecoveryEipAddressId(string recoveryEipAddressId) { DARABONBA_PTR_SET_VALUE(recoveryEipAddressId_, recoveryEipAddressId) };


          // recoveryInstanceName Field Functions 
          bool hasRecoveryInstanceName() const { return this->recoveryInstanceName_ != nullptr;};
          void deleteRecoveryInstanceName() { this->recoveryInstanceName_ = nullptr;};
          inline string getRecoveryInstanceName() const { DARABONBA_PTR_GET_DEFAULT(recoveryInstanceName_, "") };
          inline CdrExtendDTO& setRecoveryInstanceName(string recoveryInstanceName) { DARABONBA_PTR_SET_VALUE(recoveryInstanceName_, recoveryInstanceName) };


          // recoveryInstanceType Field Functions 
          bool hasRecoveryInstanceType() const { return this->recoveryInstanceType_ != nullptr;};
          void deleteRecoveryInstanceType() { this->recoveryInstanceType_ = nullptr;};
          inline string getRecoveryInstanceType() const { DARABONBA_PTR_GET_DEFAULT(recoveryInstanceType_, "") };
          inline CdrExtendDTO& setRecoveryInstanceType(string recoveryInstanceType) { DARABONBA_PTR_SET_VALUE(recoveryInstanceType_, recoveryInstanceType) };


          // recoveryMemory Field Functions 
          bool hasRecoveryMemory() const { return this->recoveryMemory_ != nullptr;};
          void deleteRecoveryMemory() { this->recoveryMemory_ = nullptr;};
          inline int64_t getRecoveryMemory() const { DARABONBA_PTR_GET_DEFAULT(recoveryMemory_, 0L) };
          inline CdrExtendDTO& setRecoveryMemory(int64_t recoveryMemory) { DARABONBA_PTR_SET_VALUE(recoveryMemory_, recoveryMemory) };


          // recoveryPointId Field Functions 
          bool hasRecoveryPointId() const { return this->recoveryPointId_ != nullptr;};
          void deleteRecoveryPointId() { this->recoveryPointId_ = nullptr;};
          inline string getRecoveryPointId() const { DARABONBA_PTR_GET_DEFAULT(recoveryPointId_, "") };
          inline CdrExtendDTO& setRecoveryPointId(string recoveryPointId) { DARABONBA_PTR_SET_VALUE(recoveryPointId_, recoveryPointId) };


          // recoveryPointTime Field Functions 
          bool hasRecoveryPointTime() const { return this->recoveryPointTime_ != nullptr;};
          void deleteRecoveryPointTime() { this->recoveryPointTime_ = nullptr;};
          inline int64_t getRecoveryPointTime() const { DARABONBA_PTR_GET_DEFAULT(recoveryPointTime_, 0L) };
          inline CdrExtendDTO& setRecoveryPointTime(int64_t recoveryPointTime) { DARABONBA_PTR_SET_VALUE(recoveryPointTime_, recoveryPointTime) };


          // recoveryPostScriptContent Field Functions 
          bool hasRecoveryPostScriptContent() const { return this->recoveryPostScriptContent_ != nullptr;};
          void deleteRecoveryPostScriptContent() { this->recoveryPostScriptContent_ = nullptr;};
          inline string getRecoveryPostScriptContent() const { DARABONBA_PTR_GET_DEFAULT(recoveryPostScriptContent_, "") };
          inline CdrExtendDTO& setRecoveryPostScriptContent(string recoveryPostScriptContent) { DARABONBA_PTR_SET_VALUE(recoveryPostScriptContent_, recoveryPostScriptContent) };


          // recoveryPostScriptType Field Functions 
          bool hasRecoveryPostScriptType() const { return this->recoveryPostScriptType_ != nullptr;};
          void deleteRecoveryPostScriptType() { this->recoveryPostScriptType_ = nullptr;};
          inline string getRecoveryPostScriptType() const { DARABONBA_PTR_GET_DEFAULT(recoveryPostScriptType_, "") };
          inline CdrExtendDTO& setRecoveryPostScriptType(string recoveryPostScriptType) { DARABONBA_PTR_SET_VALUE(recoveryPostScriptType_, recoveryPostScriptType) };


          // recoveryStorageSetId Field Functions 
          bool hasRecoveryStorageSetId() const { return this->recoveryStorageSetId_ != nullptr;};
          void deleteRecoveryStorageSetId() { this->recoveryStorageSetId_ = nullptr;};
          inline string getRecoveryStorageSetId() const { DARABONBA_PTR_GET_DEFAULT(recoveryStorageSetId_, "") };
          inline CdrExtendDTO& setRecoveryStorageSetId(string recoveryStorageSetId) { DARABONBA_PTR_SET_VALUE(recoveryStorageSetId_, recoveryStorageSetId) };


          // recoveryStorageSetPartitionNumber Field Functions 
          bool hasRecoveryStorageSetPartitionNumber() const { return this->recoveryStorageSetPartitionNumber_ != nullptr;};
          void deleteRecoveryStorageSetPartitionNumber() { this->recoveryStorageSetPartitionNumber_ = nullptr;};
          inline int32_t getRecoveryStorageSetPartitionNumber() const { DARABONBA_PTR_GET_DEFAULT(recoveryStorageSetPartitionNumber_, 0) };
          inline CdrExtendDTO& setRecoveryStorageSetPartitionNumber(int32_t recoveryStorageSetPartitionNumber) { DARABONBA_PTR_SET_VALUE(recoveryStorageSetPartitionNumber_, recoveryStorageSetPartitionNumber) };


          // replicationUseOriginalInstance Field Functions 
          bool hasReplicationUseOriginalInstance() const { return this->replicationUseOriginalInstance_ != nullptr;};
          void deleteReplicationUseOriginalInstance() { this->replicationUseOriginalInstance_ = nullptr;};
          inline bool getReplicationUseOriginalInstance() const { DARABONBA_PTR_GET_DEFAULT(replicationUseOriginalInstance_, false) };
          inline CdrExtendDTO& setReplicationUseOriginalInstance(bool replicationUseOriginalInstance) { DARABONBA_PTR_SET_VALUE(replicationUseOriginalInstance_, replicationUseOriginalInstance) };


        protected:
          // The protection instance ID used to filter the results. If this parameter is specified and no results are found, the ProtectionInstanceNotExist error code is returned.
          shared_ptr<string> protectionInstanceId_ {};
          // The number of vCPUs of the ECS instance at the disaster recovery site.
          shared_ptr<int32_t> recoveryCpu_ {};
          // The cloud disk category of the ECS instance at the disaster recovery site. Valid values: cloud, cloud_efficiency, cloud_ssd, cloud_pperf, cloud_sperf, cloud_essd, local_ssd_pro, local_hdd_pro, ephemeral, and ephemeral_ssd.
          shared_ptr<string> recoveryDiskCategory_ {};
          // The elastic IP address (EIP) instance ID attached to the ECS instance at the disaster recovery site. This field is empty if no EIP is specified.
          shared_ptr<string> recoveryEipAddressId_ {};
          // The name of the ECS instance at the disaster recovery site.
          shared_ptr<string> recoveryInstanceName_ {};
          // The instance type of the ECS instance at the disaster recovery site.
          shared_ptr<string> recoveryInstanceType_ {};
          // The memory size of the ECS instance at the disaster recovery site, in MB.
          shared_ptr<int64_t> recoveryMemory_ {};
          // The ID of the recovery point.
          shared_ptr<string> recoveryPointId_ {};
          // The time of the recovery point. The value is a UNIX timestamp in seconds (UTC).
          shared_ptr<int64_t> recoveryPointTime_ {};
          // The content of the script to execute after recovery. This field is empty if the script type is NONE.
          shared_ptr<string> recoveryPostScriptContent_ {};
          // The type of script to execute after the ECS instance at the disaster recovery site is recovered. Valid values:
          // - NONE: No script is executed.
          // - BAT: Windows batch script.
          // - POWERSHELL: PowerShell script.
          // - SHELL: Shell script.
          shared_ptr<string> recoveryPostScriptType_ {};
          // The ID of the storage set at the disaster recovery site.
          shared_ptr<string> recoveryStorageSetId_ {};
          // The number of partitions in the storage set at the disaster recovery site.
          shared_ptr<int32_t> recoveryStorageSetPartitionNumber_ {};
          // Specifies whether to reuse the original ECS instance at the production site for replication. Valid values:
          // - true: Reuses the original instance.
          // - false: Creates a new disaster recovery instance.
          shared_ptr<bool> replicationUseOriginalInstance_ {};
        };

        virtual bool empty() const override { return this->actualRpo_ == nullptr
        && this->allowActions_ == nullptr && this->cdrExtendDTO_ == nullptr && this->deletionProtection_ == nullptr && this->direction_ == nullptr && this->diskCount_ == nullptr
        && this->diskSize_ == nullptr && this->drChargeType_ == nullptr && this->drInstanceId_ == nullptr && this->drInstanceName_ == nullptr && this->drillInstanceId_ == nullptr
        && this->drillInstanceName_ == nullptr && this->drillStatus_ == nullptr && this->entityId_ == nullptr && this->errno_ == nullptr && this->events_ == nullptr
        && this->expectRpo_ == nullptr && this->failoverStrategy_ == nullptr && this->fullSyncCurrentSize_ == nullptr && this->fullSyncProgress_ == nullptr && this->fullSyncStartTime_ == nullptr
        && this->fullSyncTotalSize_ == nullptr && this->groupId_ == nullptr && this->productChargeType_ == nullptr && this->productInstanceId_ == nullptr && this->productInstanceName_ == nullptr
        && this->protectionInstanceId_ == nullptr && this->recoveredInstanceId_ == nullptr && this->recoveredInstanceName_ == nullptr && this->replicationHealth_ == nullptr && this->replicationInstanceId_ == nullptr
        && this->replicationInstanceName_ == nullptr && this->replicationStrategy_ == nullptr && this->sitePairId_ == nullptr && this->sourceInstanceId_ == nullptr && this->sourceInstanceName_ == nullptr
        && this->startProtectTimestamp_ == nullptr && this->status_ == nullptr && this->targetInstanceId_ == nullptr && this->targetInstanceName_ == nullptr && this->taskId_ == nullptr
        && this->testRecoveredInstanceId_ == nullptr && this->testRecoveredInstanceName_ == nullptr && this->type_ == nullptr; };
        // actualRpo Field Functions 
        bool hasActualRpo() const { return this->actualRpo_ != nullptr;};
        void deleteActualRpo() { this->actualRpo_ = nullptr;};
        inline int32_t getActualRpo() const { DARABONBA_PTR_GET_DEFAULT(actualRpo_, 0) };
        inline ProtectionEntity& setActualRpo(int32_t actualRpo) { DARABONBA_PTR_SET_VALUE(actualRpo_, actualRpo) };


        // allowActions Field Functions 
        bool hasAllowActions() const { return this->allowActions_ != nullptr;};
        void deleteAllowActions() { this->allowActions_ = nullptr;};
        inline const vector<string> & getAllowActions() const { DARABONBA_PTR_GET_CONST(allowActions_, vector<string>) };
        inline vector<string> getAllowActions() { DARABONBA_PTR_GET(allowActions_, vector<string>) };
        inline ProtectionEntity& setAllowActions(const vector<string> & allowActions) { DARABONBA_PTR_SET_VALUE(allowActions_, allowActions) };
        inline ProtectionEntity& setAllowActions(vector<string> && allowActions) { DARABONBA_PTR_SET_RVALUE(allowActions_, allowActions) };


        // cdrExtendDTO Field Functions 
        bool hasCdrExtendDTO() const { return this->cdrExtendDTO_ != nullptr;};
        void deleteCdrExtendDTO() { this->cdrExtendDTO_ = nullptr;};
        inline const ProtectionEntity::CdrExtendDTO & getCdrExtendDTO() const { DARABONBA_PTR_GET_CONST(cdrExtendDTO_, ProtectionEntity::CdrExtendDTO) };
        inline ProtectionEntity::CdrExtendDTO getCdrExtendDTO() { DARABONBA_PTR_GET(cdrExtendDTO_, ProtectionEntity::CdrExtendDTO) };
        inline ProtectionEntity& setCdrExtendDTO(const ProtectionEntity::CdrExtendDTO & cdrExtendDTO) { DARABONBA_PTR_SET_VALUE(cdrExtendDTO_, cdrExtendDTO) };
        inline ProtectionEntity& setCdrExtendDTO(ProtectionEntity::CdrExtendDTO && cdrExtendDTO) { DARABONBA_PTR_SET_RVALUE(cdrExtendDTO_, cdrExtendDTO) };


        // deletionProtection Field Functions 
        bool hasDeletionProtection() const { return this->deletionProtection_ != nullptr;};
        void deleteDeletionProtection() { this->deletionProtection_ = nullptr;};
        inline bool getDeletionProtection() const { DARABONBA_PTR_GET_DEFAULT(deletionProtection_, false) };
        inline ProtectionEntity& setDeletionProtection(bool deletionProtection) { DARABONBA_PTR_SET_VALUE(deletionProtection_, deletionProtection) };


        // direction Field Functions 
        bool hasDirection() const { return this->direction_ != nullptr;};
        void deleteDirection() { this->direction_ = nullptr;};
        inline string getDirection() const { DARABONBA_PTR_GET_DEFAULT(direction_, "") };
        inline ProtectionEntity& setDirection(string direction) { DARABONBA_PTR_SET_VALUE(direction_, direction) };


        // diskCount Field Functions 
        bool hasDiskCount() const { return this->diskCount_ != nullptr;};
        void deleteDiskCount() { this->diskCount_ = nullptr;};
        inline int32_t getDiskCount() const { DARABONBA_PTR_GET_DEFAULT(diskCount_, 0) };
        inline ProtectionEntity& setDiskCount(int32_t diskCount) { DARABONBA_PTR_SET_VALUE(diskCount_, diskCount) };


        // diskSize Field Functions 
        bool hasDiskSize() const { return this->diskSize_ != nullptr;};
        void deleteDiskSize() { this->diskSize_ = nullptr;};
        inline int32_t getDiskSize() const { DARABONBA_PTR_GET_DEFAULT(diskSize_, 0) };
        inline ProtectionEntity& setDiskSize(int32_t diskSize) { DARABONBA_PTR_SET_VALUE(diskSize_, diskSize) };


        // drChargeType Field Functions 
        bool hasDrChargeType() const { return this->drChargeType_ != nullptr;};
        void deleteDrChargeType() { this->drChargeType_ = nullptr;};
        inline string getDrChargeType() const { DARABONBA_PTR_GET_DEFAULT(drChargeType_, "") };
        inline ProtectionEntity& setDrChargeType(string drChargeType) { DARABONBA_PTR_SET_VALUE(drChargeType_, drChargeType) };


        // drInstanceId Field Functions 
        bool hasDrInstanceId() const { return this->drInstanceId_ != nullptr;};
        void deleteDrInstanceId() { this->drInstanceId_ = nullptr;};
        inline string getDrInstanceId() const { DARABONBA_PTR_GET_DEFAULT(drInstanceId_, "") };
        inline ProtectionEntity& setDrInstanceId(string drInstanceId) { DARABONBA_PTR_SET_VALUE(drInstanceId_, drInstanceId) };


        // drInstanceName Field Functions 
        bool hasDrInstanceName() const { return this->drInstanceName_ != nullptr;};
        void deleteDrInstanceName() { this->drInstanceName_ = nullptr;};
        inline string getDrInstanceName() const { DARABONBA_PTR_GET_DEFAULT(drInstanceName_, "") };
        inline ProtectionEntity& setDrInstanceName(string drInstanceName) { DARABONBA_PTR_SET_VALUE(drInstanceName_, drInstanceName) };


        // drillInstanceId Field Functions 
        bool hasDrillInstanceId() const { return this->drillInstanceId_ != nullptr;};
        void deleteDrillInstanceId() { this->drillInstanceId_ = nullptr;};
        inline string getDrillInstanceId() const { DARABONBA_PTR_GET_DEFAULT(drillInstanceId_, "") };
        inline ProtectionEntity& setDrillInstanceId(string drillInstanceId) { DARABONBA_PTR_SET_VALUE(drillInstanceId_, drillInstanceId) };


        // drillInstanceName Field Functions 
        bool hasDrillInstanceName() const { return this->drillInstanceName_ != nullptr;};
        void deleteDrillInstanceName() { this->drillInstanceName_ = nullptr;};
        inline string getDrillInstanceName() const { DARABONBA_PTR_GET_DEFAULT(drillInstanceName_, "") };
        inline ProtectionEntity& setDrillInstanceName(string drillInstanceName) { DARABONBA_PTR_SET_VALUE(drillInstanceName_, drillInstanceName) };


        // drillStatus Field Functions 
        bool hasDrillStatus() const { return this->drillStatus_ != nullptr;};
        void deleteDrillStatus() { this->drillStatus_ = nullptr;};
        inline string getDrillStatus() const { DARABONBA_PTR_GET_DEFAULT(drillStatus_, "") };
        inline ProtectionEntity& setDrillStatus(string drillStatus) { DARABONBA_PTR_SET_VALUE(drillStatus_, drillStatus) };


        // entityId Field Functions 
        bool hasEntityId() const { return this->entityId_ != nullptr;};
        void deleteEntityId() { this->entityId_ = nullptr;};
        inline string getEntityId() const { DARABONBA_PTR_GET_DEFAULT(entityId_, "") };
        inline ProtectionEntity& setEntityId(string entityId) { DARABONBA_PTR_SET_VALUE(entityId_, entityId) };


        // errno Field Functions 
        bool hasErrno() const { return this->errno_ != nullptr;};
        void deleteErrno() { this->errno_ = nullptr;};
        inline string getErrno() const { DARABONBA_PTR_GET_DEFAULT(errno_, "") };
        inline ProtectionEntity& setErrno(string errno) { DARABONBA_PTR_SET_VALUE(errno_, errno) };


        // events Field Functions 
        bool hasEvents() const { return this->events_ != nullptr;};
        void deleteEvents() { this->events_ = nullptr;};
        inline const vector<ProtectionEntity::Events> & getEvents() const { DARABONBA_PTR_GET_CONST(events_, vector<ProtectionEntity::Events>) };
        inline vector<ProtectionEntity::Events> getEvents() { DARABONBA_PTR_GET(events_, vector<ProtectionEntity::Events>) };
        inline ProtectionEntity& setEvents(const vector<ProtectionEntity::Events> & events) { DARABONBA_PTR_SET_VALUE(events_, events) };
        inline ProtectionEntity& setEvents(vector<ProtectionEntity::Events> && events) { DARABONBA_PTR_SET_RVALUE(events_, events) };


        // expectRpo Field Functions 
        bool hasExpectRpo() const { return this->expectRpo_ != nullptr;};
        void deleteExpectRpo() { this->expectRpo_ = nullptr;};
        inline int32_t getExpectRpo() const { DARABONBA_PTR_GET_DEFAULT(expectRpo_, 0) };
        inline ProtectionEntity& setExpectRpo(int32_t expectRpo) { DARABONBA_PTR_SET_VALUE(expectRpo_, expectRpo) };


        // failoverStrategy Field Functions 
        bool hasFailoverStrategy() const { return this->failoverStrategy_ != nullptr;};
        void deleteFailoverStrategy() { this->failoverStrategy_ = nullptr;};
        inline const ProtectionEntity::FailoverStrategy & getFailoverStrategy() const { DARABONBA_PTR_GET_CONST(failoverStrategy_, ProtectionEntity::FailoverStrategy) };
        inline ProtectionEntity::FailoverStrategy getFailoverStrategy() { DARABONBA_PTR_GET(failoverStrategy_, ProtectionEntity::FailoverStrategy) };
        inline ProtectionEntity& setFailoverStrategy(const ProtectionEntity::FailoverStrategy & failoverStrategy) { DARABONBA_PTR_SET_VALUE(failoverStrategy_, failoverStrategy) };
        inline ProtectionEntity& setFailoverStrategy(ProtectionEntity::FailoverStrategy && failoverStrategy) { DARABONBA_PTR_SET_RVALUE(failoverStrategy_, failoverStrategy) };


        // fullSyncCurrentSize Field Functions 
        bool hasFullSyncCurrentSize() const { return this->fullSyncCurrentSize_ != nullptr;};
        void deleteFullSyncCurrentSize() { this->fullSyncCurrentSize_ = nullptr;};
        inline int64_t getFullSyncCurrentSize() const { DARABONBA_PTR_GET_DEFAULT(fullSyncCurrentSize_, 0L) };
        inline ProtectionEntity& setFullSyncCurrentSize(int64_t fullSyncCurrentSize) { DARABONBA_PTR_SET_VALUE(fullSyncCurrentSize_, fullSyncCurrentSize) };


        // fullSyncProgress Field Functions 
        bool hasFullSyncProgress() const { return this->fullSyncProgress_ != nullptr;};
        void deleteFullSyncProgress() { this->fullSyncProgress_ = nullptr;};
        inline int32_t getFullSyncProgress() const { DARABONBA_PTR_GET_DEFAULT(fullSyncProgress_, 0) };
        inline ProtectionEntity& setFullSyncProgress(int32_t fullSyncProgress) { DARABONBA_PTR_SET_VALUE(fullSyncProgress_, fullSyncProgress) };


        // fullSyncStartTime Field Functions 
        bool hasFullSyncStartTime() const { return this->fullSyncStartTime_ != nullptr;};
        void deleteFullSyncStartTime() { this->fullSyncStartTime_ = nullptr;};
        inline int64_t getFullSyncStartTime() const { DARABONBA_PTR_GET_DEFAULT(fullSyncStartTime_, 0L) };
        inline ProtectionEntity& setFullSyncStartTime(int64_t fullSyncStartTime) { DARABONBA_PTR_SET_VALUE(fullSyncStartTime_, fullSyncStartTime) };


        // fullSyncTotalSize Field Functions 
        bool hasFullSyncTotalSize() const { return this->fullSyncTotalSize_ != nullptr;};
        void deleteFullSyncTotalSize() { this->fullSyncTotalSize_ = nullptr;};
        inline int64_t getFullSyncTotalSize() const { DARABONBA_PTR_GET_DEFAULT(fullSyncTotalSize_, 0L) };
        inline ProtectionEntity& setFullSyncTotalSize(int64_t fullSyncTotalSize) { DARABONBA_PTR_SET_VALUE(fullSyncTotalSize_, fullSyncTotalSize) };


        // groupId Field Functions 
        bool hasGroupId() const { return this->groupId_ != nullptr;};
        void deleteGroupId() { this->groupId_ = nullptr;};
        inline string getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, "") };
        inline ProtectionEntity& setGroupId(string groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


        // productChargeType Field Functions 
        bool hasProductChargeType() const { return this->productChargeType_ != nullptr;};
        void deleteProductChargeType() { this->productChargeType_ = nullptr;};
        inline string getProductChargeType() const { DARABONBA_PTR_GET_DEFAULT(productChargeType_, "") };
        inline ProtectionEntity& setProductChargeType(string productChargeType) { DARABONBA_PTR_SET_VALUE(productChargeType_, productChargeType) };


        // productInstanceId Field Functions 
        bool hasProductInstanceId() const { return this->productInstanceId_ != nullptr;};
        void deleteProductInstanceId() { this->productInstanceId_ = nullptr;};
        inline string getProductInstanceId() const { DARABONBA_PTR_GET_DEFAULT(productInstanceId_, "") };
        inline ProtectionEntity& setProductInstanceId(string productInstanceId) { DARABONBA_PTR_SET_VALUE(productInstanceId_, productInstanceId) };


        // productInstanceName Field Functions 
        bool hasProductInstanceName() const { return this->productInstanceName_ != nullptr;};
        void deleteProductInstanceName() { this->productInstanceName_ = nullptr;};
        inline string getProductInstanceName() const { DARABONBA_PTR_GET_DEFAULT(productInstanceName_, "") };
        inline ProtectionEntity& setProductInstanceName(string productInstanceName) { DARABONBA_PTR_SET_VALUE(productInstanceName_, productInstanceName) };


        // protectionInstanceId Field Functions 
        bool hasProtectionInstanceId() const { return this->protectionInstanceId_ != nullptr;};
        void deleteProtectionInstanceId() { this->protectionInstanceId_ = nullptr;};
        inline string getProtectionInstanceId() const { DARABONBA_PTR_GET_DEFAULT(protectionInstanceId_, "") };
        inline ProtectionEntity& setProtectionInstanceId(string protectionInstanceId) { DARABONBA_PTR_SET_VALUE(protectionInstanceId_, protectionInstanceId) };


        // recoveredInstanceId Field Functions 
        bool hasRecoveredInstanceId() const { return this->recoveredInstanceId_ != nullptr;};
        void deleteRecoveredInstanceId() { this->recoveredInstanceId_ = nullptr;};
        inline string getRecoveredInstanceId() const { DARABONBA_PTR_GET_DEFAULT(recoveredInstanceId_, "") };
        inline ProtectionEntity& setRecoveredInstanceId(string recoveredInstanceId) { DARABONBA_PTR_SET_VALUE(recoveredInstanceId_, recoveredInstanceId) };


        // recoveredInstanceName Field Functions 
        bool hasRecoveredInstanceName() const { return this->recoveredInstanceName_ != nullptr;};
        void deleteRecoveredInstanceName() { this->recoveredInstanceName_ = nullptr;};
        inline string getRecoveredInstanceName() const { DARABONBA_PTR_GET_DEFAULT(recoveredInstanceName_, "") };
        inline ProtectionEntity& setRecoveredInstanceName(string recoveredInstanceName) { DARABONBA_PTR_SET_VALUE(recoveredInstanceName_, recoveredInstanceName) };


        // replicationHealth Field Functions 
        bool hasReplicationHealth() const { return this->replicationHealth_ != nullptr;};
        void deleteReplicationHealth() { this->replicationHealth_ = nullptr;};
        inline string getReplicationHealth() const { DARABONBA_PTR_GET_DEFAULT(replicationHealth_, "") };
        inline ProtectionEntity& setReplicationHealth(string replicationHealth) { DARABONBA_PTR_SET_VALUE(replicationHealth_, replicationHealth) };


        // replicationInstanceId Field Functions 
        bool hasReplicationInstanceId() const { return this->replicationInstanceId_ != nullptr;};
        void deleteReplicationInstanceId() { this->replicationInstanceId_ = nullptr;};
        inline string getReplicationInstanceId() const { DARABONBA_PTR_GET_DEFAULT(replicationInstanceId_, "") };
        inline ProtectionEntity& setReplicationInstanceId(string replicationInstanceId) { DARABONBA_PTR_SET_VALUE(replicationInstanceId_, replicationInstanceId) };


        // replicationInstanceName Field Functions 
        bool hasReplicationInstanceName() const { return this->replicationInstanceName_ != nullptr;};
        void deleteReplicationInstanceName() { this->replicationInstanceName_ = nullptr;};
        inline string getReplicationInstanceName() const { DARABONBA_PTR_GET_DEFAULT(replicationInstanceName_, "") };
        inline ProtectionEntity& setReplicationInstanceName(string replicationInstanceName) { DARABONBA_PTR_SET_VALUE(replicationInstanceName_, replicationInstanceName) };


        // replicationStrategy Field Functions 
        bool hasReplicationStrategy() const { return this->replicationStrategy_ != nullptr;};
        void deleteReplicationStrategy() { this->replicationStrategy_ = nullptr;};
        inline const ProtectionEntity::ReplicationStrategy & getReplicationStrategy() const { DARABONBA_PTR_GET_CONST(replicationStrategy_, ProtectionEntity::ReplicationStrategy) };
        inline ProtectionEntity::ReplicationStrategy getReplicationStrategy() { DARABONBA_PTR_GET(replicationStrategy_, ProtectionEntity::ReplicationStrategy) };
        inline ProtectionEntity& setReplicationStrategy(const ProtectionEntity::ReplicationStrategy & replicationStrategy) { DARABONBA_PTR_SET_VALUE(replicationStrategy_, replicationStrategy) };
        inline ProtectionEntity& setReplicationStrategy(ProtectionEntity::ReplicationStrategy && replicationStrategy) { DARABONBA_PTR_SET_RVALUE(replicationStrategy_, replicationStrategy) };


        // sitePairId Field Functions 
        bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
        void deleteSitePairId() { this->sitePairId_ = nullptr;};
        inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
        inline ProtectionEntity& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


        // sourceInstanceId Field Functions 
        bool hasSourceInstanceId() const { return this->sourceInstanceId_ != nullptr;};
        void deleteSourceInstanceId() { this->sourceInstanceId_ = nullptr;};
        inline string getSourceInstanceId() const { DARABONBA_PTR_GET_DEFAULT(sourceInstanceId_, "") };
        inline ProtectionEntity& setSourceInstanceId(string sourceInstanceId) { DARABONBA_PTR_SET_VALUE(sourceInstanceId_, sourceInstanceId) };


        // sourceInstanceName Field Functions 
        bool hasSourceInstanceName() const { return this->sourceInstanceName_ != nullptr;};
        void deleteSourceInstanceName() { this->sourceInstanceName_ = nullptr;};
        inline string getSourceInstanceName() const { DARABONBA_PTR_GET_DEFAULT(sourceInstanceName_, "") };
        inline ProtectionEntity& setSourceInstanceName(string sourceInstanceName) { DARABONBA_PTR_SET_VALUE(sourceInstanceName_, sourceInstanceName) };


        // startProtectTimestamp Field Functions 
        bool hasStartProtectTimestamp() const { return this->startProtectTimestamp_ != nullptr;};
        void deleteStartProtectTimestamp() { this->startProtectTimestamp_ = nullptr;};
        inline string getStartProtectTimestamp() const { DARABONBA_PTR_GET_DEFAULT(startProtectTimestamp_, "") };
        inline ProtectionEntity& setStartProtectTimestamp(string startProtectTimestamp) { DARABONBA_PTR_SET_VALUE(startProtectTimestamp_, startProtectTimestamp) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline ProtectionEntity& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // targetInstanceId Field Functions 
        bool hasTargetInstanceId() const { return this->targetInstanceId_ != nullptr;};
        void deleteTargetInstanceId() { this->targetInstanceId_ = nullptr;};
        inline string getTargetInstanceId() const { DARABONBA_PTR_GET_DEFAULT(targetInstanceId_, "") };
        inline ProtectionEntity& setTargetInstanceId(string targetInstanceId) { DARABONBA_PTR_SET_VALUE(targetInstanceId_, targetInstanceId) };


        // targetInstanceName Field Functions 
        bool hasTargetInstanceName() const { return this->targetInstanceName_ != nullptr;};
        void deleteTargetInstanceName() { this->targetInstanceName_ = nullptr;};
        inline string getTargetInstanceName() const { DARABONBA_PTR_GET_DEFAULT(targetInstanceName_, "") };
        inline ProtectionEntity& setTargetInstanceName(string targetInstanceName) { DARABONBA_PTR_SET_VALUE(targetInstanceName_, targetInstanceName) };


        // taskId Field Functions 
        bool hasTaskId() const { return this->taskId_ != nullptr;};
        void deleteTaskId() { this->taskId_ = nullptr;};
        inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
        inline ProtectionEntity& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


        // testRecoveredInstanceId Field Functions 
        bool hasTestRecoveredInstanceId() const { return this->testRecoveredInstanceId_ != nullptr;};
        void deleteTestRecoveredInstanceId() { this->testRecoveredInstanceId_ = nullptr;};
        inline string getTestRecoveredInstanceId() const { DARABONBA_PTR_GET_DEFAULT(testRecoveredInstanceId_, "") };
        inline ProtectionEntity& setTestRecoveredInstanceId(string testRecoveredInstanceId) { DARABONBA_PTR_SET_VALUE(testRecoveredInstanceId_, testRecoveredInstanceId) };


        // testRecoveredInstanceName Field Functions 
        bool hasTestRecoveredInstanceName() const { return this->testRecoveredInstanceName_ != nullptr;};
        void deleteTestRecoveredInstanceName() { this->testRecoveredInstanceName_ = nullptr;};
        inline string getTestRecoveredInstanceName() const { DARABONBA_PTR_GET_DEFAULT(testRecoveredInstanceName_, "") };
        inline ProtectionEntity& setTestRecoveredInstanceName(string testRecoveredInstanceName) { DARABONBA_PTR_SET_VALUE(testRecoveredInstanceName_, testRecoveredInstanceName) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline ProtectionEntity& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // The actual RPO, in seconds.
        shared_ptr<int32_t> actualRpo_ {};
        // The list of operations that can be executed on the protection instance. This list is determined by the protection instance status and the drill status. The values are the enumeration names of ProtectionInstanceAction. Common values include enableReplication (start replication), disableReplication (stop replication), testFailover (drill switch), testCleanup (drill cleanup), forcedFailover (forced fault switch), commitFailover (commit fault switch), failback (fault switchback), commitFailback (commit fault switchback), changeRecoveryPoint (change recovery point), reversedEnableReplication (start reverse replication), restart (restart), and unregister (unregister). An empty array is returned if no operations can be executed.
        shared_ptr<vector<string>> allowActions_ {};
        // The extended information for continuous replication disaster recovery (hdr_cdp). This field is empty for cloud disk asynchronous replication (hdr_ebs).
        shared_ptr<ProtectionEntity::CdrExtendDTO> cdrExtendDTO_ {};
        // Indicates whether release protection is enabled for the production instance. Valid values:
        // - true: Release protection is enabled. The protection instance cannot be removed from the protection group.
        // - false: Release protection is disabled.
        shared_ptr<bool> deletionProtection_ {};
        // The current replication direction. Valid values:
        // - FORWARD: Forward replication from the production site to the disaster recovery site.
        // - REVERSED: Reverse replication from the disaster recovery site to the production site.
        shared_ptr<string> direction_ {};
        // The number of protected cloud disks.
        shared_ptr<int32_t> diskCount_ {};
        // The total capacity of the protected cloud disks, in GB.
        shared_ptr<int32_t> diskSize_ {};
        // The billing type of the disaster recovery site.
        shared_ptr<string> drChargeType_ {};
        // The ECS instance ID at the disaster recovery site.
        shared_ptr<string> drInstanceId_ {};
        // The name of the ECS instance at the disaster recovery site.
        shared_ptr<string> drInstanceName_ {};
        // The drill ECS instance ID at the disaster recovery site.
        shared_ptr<string> drillInstanceId_ {};
        // The name of the drill ECS instance at the disaster recovery site.
        shared_ptr<string> drillInstanceName_ {};
        // The drill ECS instance status. Valid values:
        // - testFailovering: Drill switch in progress.
        // - testFailovered: Drill switch completed.
        // - testFailoverError: Drill switch failed.
        // - testCleanuping: Drill cleanup in progress.
        // - testCleanupError: Drill cleanup failed.
        // This field is empty if no drill has been performed.
        shared_ptr<string> drillStatus_ {};
        // **[Deprecated]** Use ProtectionInstanceId instead.
        shared_ptr<string> entityId_ {};
        // The error code. This field is returned when the protection instance is in an abnormal state and is used to locate faults in the replication task.
        shared_ptr<string> errno_ {};
        // The list of events for the protection instance, which records recent alerts and configuration change events for the instance. An empty array is returned if no events exist.
        shared_ptr<vector<ProtectionEntity::Events>> events_ {};
        // The expected recovery point objective (RPO), in seconds.
        shared_ptr<int32_t> expectRpo_ {};
        // The recovery policy. This field is returned only for continuous replication disaster recovery (hdr_cdp) and is empty for cloud disk asynchronous replication (hdr_ebs).
        shared_ptr<ProtectionEntity::FailoverStrategy> failoverStrategy_ {};
        // The size of replicated data, in bytes.
        shared_ptr<int64_t> fullSyncCurrentSize_ {};
        // The progress of full replication, as an integer percentage ranging from 0 to 100. This field is returned only when the instance is in the full replication state.
        shared_ptr<int32_t> fullSyncProgress_ {};
        // The start time of full replication. The value is a UNIX timestamp in seconds (UTC). This field is returned only when the instance is in the full replication state.
        shared_ptr<int64_t> fullSyncStartTime_ {};
        // The total size of full replication, in bytes.
        shared_ptr<int64_t> fullSyncTotalSize_ {};
        // The protection group ID used to filter the results.
        shared_ptr<string> groupId_ {};
        // The billing type of the production site.
        shared_ptr<string> productChargeType_ {};
        // The ECS instance ID at the production site, which is the protected instance.
        shared_ptr<string> productInstanceId_ {};
        // The name of the ECS instance at the production site.
        shared_ptr<string> productInstanceName_ {};
        // The protection instance ID used to filter the results. If this parameter is specified and no results are found, the ProtectionInstanceNotExist error code is returned.
        shared_ptr<string> protectionInstanceId_ {};
        // **[Deprecated]** Use DrInstanceId instead.
        shared_ptr<string> recoveredInstanceId_ {};
        // **[Deprecated]** Use DrInstanceName instead.
        shared_ptr<string> recoveredInstanceName_ {};
        // The replication health status. Valid values:
        // - healthy: Normal.
        shared_ptr<string> replicationHealth_ {};
        // The replication instance ID at the disaster recovery site. This field is returned only for continuous replication disaster recovery (hdr_cdp).
        shared_ptr<string> replicationInstanceId_ {};
        // The name of the replication instance at the disaster recovery site. This field is returned only for continuous replication disaster recovery (hdr_cdp).
        shared_ptr<string> replicationInstanceName_ {};
        // The replication policy. This field is returned only for continuous replication disaster recovery (hdr_cdp) and is empty for cloud disk asynchronous replication (hdr_ebs).
        shared_ptr<ProtectionEntity::ReplicationStrategy> replicationStrategy_ {};
        // The ID of the site pair.
        shared_ptr<string> sitePairId_ {};
        // **[Deprecated]** Use ProductInstanceId instead.
        shared_ptr<string> sourceInstanceId_ {};
        // **[Deprecated]** Use ProductInstanceName instead.
        shared_ptr<string> sourceInstanceName_ {};
        // The time when protection was enabled. The value is a UNIX timestamp in seconds (UTC).
        shared_ptr<string> startProtectTimestamp_ {};
        // The protection instance status. Valid values:
        // - preparing: Preparing.
        // - agentInstalling: Installing the agent.
        // - agentInstalled: Agent installed.
        // - agentInstallError: Agent installation failed.
        // - registering: Registering.
        // - registered: Registered.
        // - registerError: Registration failed.
        // - initialized: Initialized.
        // - enableReplicating: Starting replication.
        // - enableReplicatingError: Failed to start replication.
        // - initialFullSync: Performing full replication.
        // - replicating: Performing incremental replication.
        // - replicatingError: Replication fault.
        // - disableReplicating: Stopping replication.
        // - disableReplicatingError: Failed to stop replication.
        // - failovering: Fault switch in progress.
        // - failovered: Fault switch completed.
        // - failoverError: Fault switch failed.
        // - committing: Committing.
        // - committed: Committed.
        // - commitError: Commit failed.
        // - failbackCommitting: Committing fault switchback.
        // - failbackCommitError: Fault switchback commit failed.
        // - reversedRegistering: Performing reverse registration.
        // - reversedRegistered: Reverse registration completed.
        // - reversedRegisterError: Reverse registration failed.
        // - reversedInitialized: Reverse initialization completed.
        // - reversedEnableReplicating: Starting reverse replication.
        // - reversedEnableReplicatingError: Failed to start reverse replication.
        // - reversedInitialFullSync: Performing reverse full replication.
        // - reversedReplicating: Performing reverse incremental replication.
        // - reversedReplicatingError: Reverse replication fault.
        // - reversedDisableReplicating: Stopping reverse replication.
        // - reversedDisableReplicatingError: Failed to stop reverse replication.
        // - failbacking: Performing fault switchback.
        // - failbacked: Fault switchback completed.
        // - failbackError: Fault switchback failed.
        // - unregistering: Unregistering.
        // - unregisterError: Unregistration failed.
        // - repairReplicating: Repairing replication.
        // - repairReplicatingError: Replication repair failed.
        shared_ptr<string> status_ {};
        // The recovery instance ID at the disaster recovery site. This field is returned only for continuous replication disaster recovery (hdr_cdp) and is empty for cloud disk asynchronous replication (hdr_ebs).
        shared_ptr<string> targetInstanceId_ {};
        // The name of the recovery instance at the disaster recovery site. This field is returned only for continuous replication disaster recovery (hdr_cdp).
        shared_ptr<string> targetInstanceName_ {};
        // The ID of the task that is currently being executed on the protection instance. This field is empty if no task is being executed.
        shared_ptr<string> taskId_ {};
        // **[Deprecated]** Use DrillInstanceId instead.
        shared_ptr<string> testRecoveredInstanceId_ {};
        // **[Deprecated]** Use DrillInstanceName instead.
        shared_ptr<string> testRecoveredInstanceName_ {};
        // The instance protection type. This field is not used in the current version and the returned value has no business meaning.
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->protectionEntity_ == nullptr; };
      // protectionEntity Field Functions 
      bool hasProtectionEntity() const { return this->protectionEntity_ != nullptr;};
      void deleteProtectionEntity() { this->protectionEntity_ = nullptr;};
      inline const vector<ProtectionEntities::ProtectionEntity> & getProtectionEntity() const { DARABONBA_PTR_GET_CONST(protectionEntity_, vector<ProtectionEntities::ProtectionEntity>) };
      inline vector<ProtectionEntities::ProtectionEntity> getProtectionEntity() { DARABONBA_PTR_GET(protectionEntity_, vector<ProtectionEntities::ProtectionEntity>) };
      inline ProtectionEntities& setProtectionEntity(const vector<ProtectionEntities::ProtectionEntity> & protectionEntity) { DARABONBA_PTR_SET_VALUE(protectionEntity_, protectionEntity) };
      inline ProtectionEntities& setProtectionEntity(vector<ProtectionEntities::ProtectionEntity> && protectionEntity) { DARABONBA_PTR_SET_RVALUE(protectionEntity_, protectionEntity) };


    protected:
      // The list of protection instances.
      shared_ptr<vector<ProtectionEntities::ProtectionEntity>> protectionEntity_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->protectionEntities_ == nullptr && this->requestId_ == nullptr
        && this->success_ == nullptr && this->totalCount_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeProtectionEntitiesResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeProtectionEntitiesResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeProtectionEntitiesResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeProtectionEntitiesResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // protectionEntities Field Functions 
    bool hasProtectionEntities() const { return this->protectionEntities_ != nullptr;};
    void deleteProtectionEntities() { this->protectionEntities_ = nullptr;};
    inline const DescribeProtectionEntitiesResponseBody::ProtectionEntities & getProtectionEntities() const { DARABONBA_PTR_GET_CONST(protectionEntities_, DescribeProtectionEntitiesResponseBody::ProtectionEntities) };
    inline DescribeProtectionEntitiesResponseBody::ProtectionEntities getProtectionEntities() { DARABONBA_PTR_GET(protectionEntities_, DescribeProtectionEntitiesResponseBody::ProtectionEntities) };
    inline DescribeProtectionEntitiesResponseBody& setProtectionEntities(const DescribeProtectionEntitiesResponseBody::ProtectionEntities & protectionEntities) { DARABONBA_PTR_SET_VALUE(protectionEntities_, protectionEntities) };
    inline DescribeProtectionEntitiesResponseBody& setProtectionEntities(DescribeProtectionEntitiesResponseBody::ProtectionEntities && protectionEntities) { DARABONBA_PTR_SET_RVALUE(protectionEntities_, protectionEntities) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeProtectionEntitiesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeProtectionEntitiesResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline DescribeProtectionEntitiesResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The error code or status code corresponding to the event. For ALARM events, this is the HDR business error code. For other event types, this field may be empty.
    shared_ptr<string> code_ {};
    // The returned message. The value is successful if the call succeeds, or an error description if the call fails.
    shared_ptr<string> message_ {};
    // The current page number for paging in the paged query. Default value: 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The paging Settings for the number of entries per page in the paged query. Default value: 10.
    shared_ptr<int32_t> pageSize_ {};
    // The protection instances.
    shared_ptr<DescribeProtectionEntitiesResponseBody::ProtectionEntities> protectionEntities_ {};
    // The request ID. This ID is generated and passed through by the POP gateway for troubleshooting.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call was successful. If the value is false, the gateway maps the response to an API error based on the Code and Message fields.
    shared_ptr<bool> success_ {};
    // The total number of records that meet the query conditions.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
