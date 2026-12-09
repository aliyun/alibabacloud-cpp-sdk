// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEPROTECTIONGROUPSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEPROTECTIONGROUPSRESPONSEBODY_HPP_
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
  class DescribeProtectionGroupsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeProtectionGroupsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ProtectionGroups, protectionGroups_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeProtectionGroupsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ProtectionGroups, protectionGroups_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribeProtectionGroupsResponseBody() = default ;
    DescribeProtectionGroupsResponseBody(const DescribeProtectionGroupsResponseBody &) = default ;
    DescribeProtectionGroupsResponseBody(DescribeProtectionGroupsResponseBody &&) = default ;
    DescribeProtectionGroupsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeProtectionGroupsResponseBody() = default ;
    DescribeProtectionGroupsResponseBody& operator=(const DescribeProtectionGroupsResponseBody &) = default ;
    DescribeProtectionGroupsResponseBody& operator=(DescribeProtectionGroupsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ProtectionGroups : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ProtectionGroups& obj) { 
        DARABONBA_PTR_TO_JSON(ProtectionGroup, protectionGroup_);
      };
      friend void from_json(const Darabonba::Json& j, ProtectionGroups& obj) { 
        DARABONBA_PTR_FROM_JSON(ProtectionGroup, protectionGroup_);
      };
      ProtectionGroups() = default ;
      ProtectionGroups(const ProtectionGroups &) = default ;
      ProtectionGroups(ProtectionGroups &&) = default ;
      ProtectionGroups(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ProtectionGroups() = default ;
      ProtectionGroups& operator=(const ProtectionGroups &) = default ;
      ProtectionGroups& operator=(ProtectionGroups &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ProtectionGroup : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ProtectionGroup& obj) { 
          DARABONBA_PTR_TO_JSON(AllowActions, allowActions_);
          DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
          DARABONBA_PTR_TO_JSON(Direction, direction_);
          DARABONBA_PTR_TO_JSON(DrStorageSetId, drStorageSetId_);
          DARABONBA_PTR_TO_JSON(DrStorageSetName, drStorageSetName_);
          DARABONBA_PTR_TO_JSON(DrillGroupId, drillGroupId_);
          DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
          DARABONBA_PTR_TO_JSON(ErrorParams, errorParams_);
          DARABONBA_PTR_TO_JSON(Events, events_);
          DARABONBA_PTR_TO_JSON(FullSyncProgress, fullSyncProgress_);
          DARABONBA_PTR_TO_JSON(FullSyncRemainingTime, fullSyncRemainingTime_);
          DARABONBA_PTR_TO_JSON(FullSyncStartTime, fullSyncStartTime_);
          DARABONBA_PTR_TO_JSON(GroupId, groupId_);
          DARABONBA_PTR_TO_JSON(LastRto, lastRto_);
          DARABONBA_PTR_TO_JSON(LatestRecoveryPoint, latestRecoveryPoint_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(NumberOfEntities, numberOfEntities_);
          DARABONBA_PTR_TO_JSON(PrimaryZoneId, primaryZoneId_);
          DARABONBA_PTR_TO_JSON(ProductStorageSetId, productStorageSetId_);
          DARABONBA_PTR_TO_JSON(ProductStorageSetName, productStorageSetName_);
          DARABONBA_PTR_TO_JSON(RealRpo, realRpo_);
          DARABONBA_PTR_TO_JSON(ReplicaBandwidth, replicaBandwidth_);
          DARABONBA_PTR_TO_JSON(ReplicationEnabled, replicationEnabled_);
          DARABONBA_PTR_TO_JSON(Rpo, rpo_);
          DARABONBA_PTR_TO_JSON(SecondaryZoneId, secondaryZoneId_);
          DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(TaskId, taskId_);
          DARABONBA_PTR_TO_JSON(TotalTargetInstances, totalTargetInstances_);
        };
        friend void from_json(const Darabonba::Json& j, ProtectionGroup& obj) { 
          DARABONBA_PTR_FROM_JSON(AllowActions, allowActions_);
          DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
          DARABONBA_PTR_FROM_JSON(Direction, direction_);
          DARABONBA_PTR_FROM_JSON(DrStorageSetId, drStorageSetId_);
          DARABONBA_PTR_FROM_JSON(DrStorageSetName, drStorageSetName_);
          DARABONBA_PTR_FROM_JSON(DrillGroupId, drillGroupId_);
          DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
          DARABONBA_PTR_FROM_JSON(ErrorParams, errorParams_);
          DARABONBA_PTR_FROM_JSON(Events, events_);
          DARABONBA_PTR_FROM_JSON(FullSyncProgress, fullSyncProgress_);
          DARABONBA_PTR_FROM_JSON(FullSyncRemainingTime, fullSyncRemainingTime_);
          DARABONBA_PTR_FROM_JSON(FullSyncStartTime, fullSyncStartTime_);
          DARABONBA_PTR_FROM_JSON(GroupId, groupId_);
          DARABONBA_PTR_FROM_JSON(LastRto, lastRto_);
          DARABONBA_PTR_FROM_JSON(LatestRecoveryPoint, latestRecoveryPoint_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(NumberOfEntities, numberOfEntities_);
          DARABONBA_PTR_FROM_JSON(PrimaryZoneId, primaryZoneId_);
          DARABONBA_PTR_FROM_JSON(ProductStorageSetId, productStorageSetId_);
          DARABONBA_PTR_FROM_JSON(ProductStorageSetName, productStorageSetName_);
          DARABONBA_PTR_FROM_JSON(RealRpo, realRpo_);
          DARABONBA_PTR_FROM_JSON(ReplicaBandwidth, replicaBandwidth_);
          DARABONBA_PTR_FROM_JSON(ReplicationEnabled, replicationEnabled_);
          DARABONBA_PTR_FROM_JSON(Rpo, rpo_);
          DARABONBA_PTR_FROM_JSON(SecondaryZoneId, secondaryZoneId_);
          DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
          DARABONBA_PTR_FROM_JSON(TotalTargetInstances, totalTargetInstances_);
        };
        ProtectionGroup() = default ;
        ProtectionGroup(const ProtectionGroup &) = default ;
        ProtectionGroup(ProtectionGroup &&) = default ;
        ProtectionGroup(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ProtectionGroup() = default ;
        ProtectionGroup& operator=(const ProtectionGroup &) = default ;
        ProtectionGroup& operator=(ProtectionGroup &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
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
          // The return code. A value of 200 indicates success. A numeric string indicates the corresponding error code upon failure.
          shared_ptr<string> code_ {};
          // The event type. Valid values: ALARM, SET_IMAGE_ID, SET_INSTANCE_TYPE, RECEIVE_META_DATA, and SET_USER_AKSK.
          shared_ptr<string> eventType_ {};
          // The level of the event. Valid values:
          // - CRITICAL: Critical.
          // - WARNING: Warning.
          // - INFO: Info.
          shared_ptr<string> level_ {};
          // The event detail parameters in JSON string format.
          shared_ptr<string> param_ {};
          // The ID of the associated resource.
          shared_ptr<string> relationId_ {};
        };

        virtual bool empty() const override { return this->allowActions_ == nullptr
        && this->createTime_ == nullptr && this->direction_ == nullptr && this->drStorageSetId_ == nullptr && this->drStorageSetName_ == nullptr && this->drillGroupId_ == nullptr
        && this->errorCode_ == nullptr && this->errorParams_ == nullptr && this->events_ == nullptr && this->fullSyncProgress_ == nullptr && this->fullSyncRemainingTime_ == nullptr
        && this->fullSyncStartTime_ == nullptr && this->groupId_ == nullptr && this->lastRto_ == nullptr && this->latestRecoveryPoint_ == nullptr && this->name_ == nullptr
        && this->numberOfEntities_ == nullptr && this->primaryZoneId_ == nullptr && this->productStorageSetId_ == nullptr && this->productStorageSetName_ == nullptr && this->realRpo_ == nullptr
        && this->replicaBandwidth_ == nullptr && this->replicationEnabled_ == nullptr && this->rpo_ == nullptr && this->secondaryZoneId_ == nullptr && this->sitePairId_ == nullptr
        && this->status_ == nullptr && this->taskId_ == nullptr && this->totalTargetInstances_ == nullptr; };
        // allowActions Field Functions 
        bool hasAllowActions() const { return this->allowActions_ != nullptr;};
        void deleteAllowActions() { this->allowActions_ = nullptr;};
        inline const vector<string> & getAllowActions() const { DARABONBA_PTR_GET_CONST(allowActions_, vector<string>) };
        inline vector<string> getAllowActions() { DARABONBA_PTR_GET(allowActions_, vector<string>) };
        inline ProtectionGroup& setAllowActions(const vector<string> & allowActions) { DARABONBA_PTR_SET_VALUE(allowActions_, allowActions) };
        inline ProtectionGroup& setAllowActions(vector<string> && allowActions) { DARABONBA_PTR_SET_RVALUE(allowActions_, allowActions) };


        // createTime Field Functions 
        bool hasCreateTime() const { return this->createTime_ != nullptr;};
        void deleteCreateTime() { this->createTime_ = nullptr;};
        inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
        inline ProtectionGroup& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


        // direction Field Functions 
        bool hasDirection() const { return this->direction_ != nullptr;};
        void deleteDirection() { this->direction_ = nullptr;};
        inline string getDirection() const { DARABONBA_PTR_GET_DEFAULT(direction_, "") };
        inline ProtectionGroup& setDirection(string direction) { DARABONBA_PTR_SET_VALUE(direction_, direction) };


        // drStorageSetId Field Functions 
        bool hasDrStorageSetId() const { return this->drStorageSetId_ != nullptr;};
        void deleteDrStorageSetId() { this->drStorageSetId_ = nullptr;};
        inline string getDrStorageSetId() const { DARABONBA_PTR_GET_DEFAULT(drStorageSetId_, "") };
        inline ProtectionGroup& setDrStorageSetId(string drStorageSetId) { DARABONBA_PTR_SET_VALUE(drStorageSetId_, drStorageSetId) };


        // drStorageSetName Field Functions 
        bool hasDrStorageSetName() const { return this->drStorageSetName_ != nullptr;};
        void deleteDrStorageSetName() { this->drStorageSetName_ = nullptr;};
        inline string getDrStorageSetName() const { DARABONBA_PTR_GET_DEFAULT(drStorageSetName_, "") };
        inline ProtectionGroup& setDrStorageSetName(string drStorageSetName) { DARABONBA_PTR_SET_VALUE(drStorageSetName_, drStorageSetName) };


        // drillGroupId Field Functions 
        bool hasDrillGroupId() const { return this->drillGroupId_ != nullptr;};
        void deleteDrillGroupId() { this->drillGroupId_ = nullptr;};
        inline string getDrillGroupId() const { DARABONBA_PTR_GET_DEFAULT(drillGroupId_, "") };
        inline ProtectionGroup& setDrillGroupId(string drillGroupId) { DARABONBA_PTR_SET_VALUE(drillGroupId_, drillGroupId) };


        // errorCode Field Functions 
        bool hasErrorCode() const { return this->errorCode_ != nullptr;};
        void deleteErrorCode() { this->errorCode_ = nullptr;};
        inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
        inline ProtectionGroup& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


        // errorParams Field Functions 
        bool hasErrorParams() const { return this->errorParams_ != nullptr;};
        void deleteErrorParams() { this->errorParams_ = nullptr;};
        inline string getErrorParams() const { DARABONBA_PTR_GET_DEFAULT(errorParams_, "") };
        inline ProtectionGroup& setErrorParams(string errorParams) { DARABONBA_PTR_SET_VALUE(errorParams_, errorParams) };


        // events Field Functions 
        bool hasEvents() const { return this->events_ != nullptr;};
        void deleteEvents() { this->events_ = nullptr;};
        inline const vector<ProtectionGroup::Events> & getEvents() const { DARABONBA_PTR_GET_CONST(events_, vector<ProtectionGroup::Events>) };
        inline vector<ProtectionGroup::Events> getEvents() { DARABONBA_PTR_GET(events_, vector<ProtectionGroup::Events>) };
        inline ProtectionGroup& setEvents(const vector<ProtectionGroup::Events> & events) { DARABONBA_PTR_SET_VALUE(events_, events) };
        inline ProtectionGroup& setEvents(vector<ProtectionGroup::Events> && events) { DARABONBA_PTR_SET_RVALUE(events_, events) };


        // fullSyncProgress Field Functions 
        bool hasFullSyncProgress() const { return this->fullSyncProgress_ != nullptr;};
        void deleteFullSyncProgress() { this->fullSyncProgress_ = nullptr;};
        inline int32_t getFullSyncProgress() const { DARABONBA_PTR_GET_DEFAULT(fullSyncProgress_, 0) };
        inline ProtectionGroup& setFullSyncProgress(int32_t fullSyncProgress) { DARABONBA_PTR_SET_VALUE(fullSyncProgress_, fullSyncProgress) };


        // fullSyncRemainingTime Field Functions 
        bool hasFullSyncRemainingTime() const { return this->fullSyncRemainingTime_ != nullptr;};
        void deleteFullSyncRemainingTime() { this->fullSyncRemainingTime_ = nullptr;};
        inline int64_t getFullSyncRemainingTime() const { DARABONBA_PTR_GET_DEFAULT(fullSyncRemainingTime_, 0L) };
        inline ProtectionGroup& setFullSyncRemainingTime(int64_t fullSyncRemainingTime) { DARABONBA_PTR_SET_VALUE(fullSyncRemainingTime_, fullSyncRemainingTime) };


        // fullSyncStartTime Field Functions 
        bool hasFullSyncStartTime() const { return this->fullSyncStartTime_ != nullptr;};
        void deleteFullSyncStartTime() { this->fullSyncStartTime_ = nullptr;};
        inline int64_t getFullSyncStartTime() const { DARABONBA_PTR_GET_DEFAULT(fullSyncStartTime_, 0L) };
        inline ProtectionGroup& setFullSyncStartTime(int64_t fullSyncStartTime) { DARABONBA_PTR_SET_VALUE(fullSyncStartTime_, fullSyncStartTime) };


        // groupId Field Functions 
        bool hasGroupId() const { return this->groupId_ != nullptr;};
        void deleteGroupId() { this->groupId_ = nullptr;};
        inline string getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, "") };
        inline ProtectionGroup& setGroupId(string groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


        // lastRto Field Functions 
        bool hasLastRto() const { return this->lastRto_ != nullptr;};
        void deleteLastRto() { this->lastRto_ = nullptr;};
        inline int32_t getLastRto() const { DARABONBA_PTR_GET_DEFAULT(lastRto_, 0) };
        inline ProtectionGroup& setLastRto(int32_t lastRto) { DARABONBA_PTR_SET_VALUE(lastRto_, lastRto) };


        // latestRecoveryPoint Field Functions 
        bool hasLatestRecoveryPoint() const { return this->latestRecoveryPoint_ != nullptr;};
        void deleteLatestRecoveryPoint() { this->latestRecoveryPoint_ = nullptr;};
        inline int64_t getLatestRecoveryPoint() const { DARABONBA_PTR_GET_DEFAULT(latestRecoveryPoint_, 0L) };
        inline ProtectionGroup& setLatestRecoveryPoint(int64_t latestRecoveryPoint) { DARABONBA_PTR_SET_VALUE(latestRecoveryPoint_, latestRecoveryPoint) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline ProtectionGroup& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // numberOfEntities Field Functions 
        bool hasNumberOfEntities() const { return this->numberOfEntities_ != nullptr;};
        void deleteNumberOfEntities() { this->numberOfEntities_ = nullptr;};
        inline int32_t getNumberOfEntities() const { DARABONBA_PTR_GET_DEFAULT(numberOfEntities_, 0) };
        inline ProtectionGroup& setNumberOfEntities(int32_t numberOfEntities) { DARABONBA_PTR_SET_VALUE(numberOfEntities_, numberOfEntities) };


        // primaryZoneId Field Functions 
        bool hasPrimaryZoneId() const { return this->primaryZoneId_ != nullptr;};
        void deletePrimaryZoneId() { this->primaryZoneId_ = nullptr;};
        inline string getPrimaryZoneId() const { DARABONBA_PTR_GET_DEFAULT(primaryZoneId_, "") };
        inline ProtectionGroup& setPrimaryZoneId(string primaryZoneId) { DARABONBA_PTR_SET_VALUE(primaryZoneId_, primaryZoneId) };


        // productStorageSetId Field Functions 
        bool hasProductStorageSetId() const { return this->productStorageSetId_ != nullptr;};
        void deleteProductStorageSetId() { this->productStorageSetId_ = nullptr;};
        inline string getProductStorageSetId() const { DARABONBA_PTR_GET_DEFAULT(productStorageSetId_, "") };
        inline ProtectionGroup& setProductStorageSetId(string productStorageSetId) { DARABONBA_PTR_SET_VALUE(productStorageSetId_, productStorageSetId) };


        // productStorageSetName Field Functions 
        bool hasProductStorageSetName() const { return this->productStorageSetName_ != nullptr;};
        void deleteProductStorageSetName() { this->productStorageSetName_ = nullptr;};
        inline string getProductStorageSetName() const { DARABONBA_PTR_GET_DEFAULT(productStorageSetName_, "") };
        inline ProtectionGroup& setProductStorageSetName(string productStorageSetName) { DARABONBA_PTR_SET_VALUE(productStorageSetName_, productStorageSetName) };


        // realRpo Field Functions 
        bool hasRealRpo() const { return this->realRpo_ != nullptr;};
        void deleteRealRpo() { this->realRpo_ = nullptr;};
        inline int64_t getRealRpo() const { DARABONBA_PTR_GET_DEFAULT(realRpo_, 0L) };
        inline ProtectionGroup& setRealRpo(int64_t realRpo) { DARABONBA_PTR_SET_VALUE(realRpo_, realRpo) };


        // replicaBandwidth Field Functions 
        bool hasReplicaBandwidth() const { return this->replicaBandwidth_ != nullptr;};
        void deleteReplicaBandwidth() { this->replicaBandwidth_ = nullptr;};
        inline int64_t getReplicaBandwidth() const { DARABONBA_PTR_GET_DEFAULT(replicaBandwidth_, 0L) };
        inline ProtectionGroup& setReplicaBandwidth(int64_t replicaBandwidth) { DARABONBA_PTR_SET_VALUE(replicaBandwidth_, replicaBandwidth) };


        // replicationEnabled Field Functions 
        bool hasReplicationEnabled() const { return this->replicationEnabled_ != nullptr;};
        void deleteReplicationEnabled() { this->replicationEnabled_ = nullptr;};
        inline bool getReplicationEnabled() const { DARABONBA_PTR_GET_DEFAULT(replicationEnabled_, false) };
        inline ProtectionGroup& setReplicationEnabled(bool replicationEnabled) { DARABONBA_PTR_SET_VALUE(replicationEnabled_, replicationEnabled) };


        // rpo Field Functions 
        bool hasRpo() const { return this->rpo_ != nullptr;};
        void deleteRpo() { this->rpo_ = nullptr;};
        inline int64_t getRpo() const { DARABONBA_PTR_GET_DEFAULT(rpo_, 0L) };
        inline ProtectionGroup& setRpo(int64_t rpo) { DARABONBA_PTR_SET_VALUE(rpo_, rpo) };


        // secondaryZoneId Field Functions 
        bool hasSecondaryZoneId() const { return this->secondaryZoneId_ != nullptr;};
        void deleteSecondaryZoneId() { this->secondaryZoneId_ = nullptr;};
        inline string getSecondaryZoneId() const { DARABONBA_PTR_GET_DEFAULT(secondaryZoneId_, "") };
        inline ProtectionGroup& setSecondaryZoneId(string secondaryZoneId) { DARABONBA_PTR_SET_VALUE(secondaryZoneId_, secondaryZoneId) };


        // sitePairId Field Functions 
        bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
        void deleteSitePairId() { this->sitePairId_ = nullptr;};
        inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
        inline ProtectionGroup& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline ProtectionGroup& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // taskId Field Functions 
        bool hasTaskId() const { return this->taskId_ != nullptr;};
        void deleteTaskId() { this->taskId_ = nullptr;};
        inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
        inline ProtectionGroup& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


        // totalTargetInstances Field Functions 
        bool hasTotalTargetInstances() const { return this->totalTargetInstances_ != nullptr;};
        void deleteTotalTargetInstances() { this->totalTargetInstances_ = nullptr;};
        inline int32_t getTotalTargetInstances() const { DARABONBA_PTR_GET_DEFAULT(totalTargetInstances_, 0) };
        inline ProtectionGroup& setTotalTargetInstances(int32_t totalTargetInstances) { DARABONBA_PTR_SET_VALUE(totalTargetInstances_, totalTargetInstances) };


      protected:
        // The list of active operations that can be executed on the site pair. CreateProtectionGroup is returned only when the site pair has secondary zone mappings, vSwitch mappings, and security group mappings. Otherwise, an empty array is returned.
        shared_ptr<vector<string>> allowActions_ {};
        // The creation time in ISO 8601 format.
        shared_ptr<string> createTime_ {};
        // The current replication direction. Valid values:
        // - FORWARD: Forward replication.
        // - REVERSED: Reverse replication.
        shared_ptr<string> direction_ {};
        // The ID of the storage set at the production site.
        shared_ptr<string> drStorageSetId_ {};
        // The name of the storage set at the disaster recovery site.
        shared_ptr<string> drStorageSetName_ {};
        // The ID of the drill group.
        shared_ptr<string> drillGroupId_ {};
        // The error code returned when an exception occurs in the protection group. The error code is an i18n key. Tested values in the production environment include hdr.replicaGroup.ReplicaGroupInInvalidStatus and hdr.replicaGroup.ReplicaGroupNotExist.
        shared_ptr<string> errorCode_ {};
        // The parameters attached to the error code in JSON string format. These parameters are used to fill placeholders in the error message.
        shared_ptr<string> errorParams_ {};
        // The list of events for the protection group. The events are stored as JSON strings in the database and deserialized upon output.
        shared_ptr<vector<ProtectionGroup::Events>> events_ {};
        // The progress of full replication as an integer percentage. Valid values: 0 to 100. This parameter is returned only when the protection group is in the full replication state.
        shared_ptr<int32_t> fullSyncProgress_ {};
        // The estimated remaining time for full replication in seconds. Maximum value: 86400. This parameter is returned only when the protection group is in the full replication state.
        shared_ptr<int64_t> fullSyncRemainingTime_ {};
        // The start time of full replication. The value is a UNIX timestamp in seconds (UTC). This parameter is returned only when the protection group is in the full replication state.
        shared_ptr<int64_t> fullSyncStartTime_ {};
        // The ID of the protection group.
        shared_ptr<string> groupId_ {};
        // The actual recovery time objective (RTO) of the most recent failover or failback in seconds.
        shared_ptr<int32_t> lastRto_ {};
        // The time of the latest recovery point. The value is a UNIX timestamp in seconds (UTC).
        shared_ptr<int64_t> latestRecoveryPoint_ {};
        // The name of the protection group. The name must be 2 to 128 characters in length.
        shared_ptr<string> name_ {};
        // The number of production instances added to the protection group.
        shared_ptr<int32_t> numberOfEntities_ {};
        // The zone ID of the production site.
        shared_ptr<string> primaryZoneId_ {};
        // The ID of the storage set at the production site.
        shared_ptr<string> productStorageSetId_ {};
        // The name of the storage set at the production site.
        shared_ptr<string> productStorageSetName_ {};
        // The actual current RPO of the protection group in seconds. Minimum value: 5.
        shared_ptr<int64_t> realRpo_ {};
        // The maximum replication bandwidth in Mbit/s. Valid values: 80 to 640. The value must be a multiple of 8. Default value: 640.
        shared_ptr<int64_t> replicaBandwidth_ {};
        // Specifies whether replication is enabled. This parameter is derived from the status of the protection group. Valid values:
        // - false: Replication is not enabled. The protection group is in the initial, addingEntities, addingEntitiesError, removingEntities, or removingEntitiesError state. You can call EnableReplicationForGroup to start replication.
        // - true: Replication is enabled. The protection group is in other states, indicating that the replication relationship is established. This includes states such as starting replication, performing full replication, performing incremental replication, replication error, stopping replication, and states related to failover and reverse replication.
        shared_ptr<bool> replicationEnabled_ {};
        // The expected recovery point objective (RPO) of the protection group in seconds. Valid values: 120 to 604800. Default value in the production environment: 900.
        shared_ptr<int64_t> rpo_ {};
        // The zone ID of the disaster recovery site.
        shared_ptr<string> secondaryZoneId_ {};
        // The site pair ID.
        shared_ptr<string> sitePairId_ {};
        // The status of the protection group. Valid values:
        // - initial: Initializing.
        // - addingEntities: Adding instances.
        // - addingEntitiesError: Failed to add instances.
        // - removingEntities: Removing instances.
        // - removingEntitiesError: Failed to remove instances.
        // - enableReplicating: Starting replication.
        // - enableReplicatingError: Failed to start replication.
        // - disableReplicating: Stopping replication.
        // - disableReplicatingError: Failed to stop replication.
        // - fullReplicating: Performing full replication.
        // - replicating: Performing incremental replication.
        // - replicatingError: Replication error.
        // - failovering: Performing failover.
        // - failoverError: Failover error.
        // - failovered: Failover completed.
        // - committing: Confirming failover.
        // - commitError: Failover confirmation error.
        // - committed: Failover confirmation completed.
        // - reversedRegistering: Performing reverse registration (continuous replication only).
        // - reversedRegistered: Reverse registration completed (continuous replication only).
        // - reversedRegisterError: Reverse registration error (continuous replication only).
        // - reversedFullReplicating: Performing reverse full replication.
        // - reversedReplicatingError: Reverse replication error.
        // - reversedReplicating: Performing reverse incremental replication.
        // - reversedEnableReplicating: Starting reverse replication.
        // - reversedEnableReplicatingError: Failed to start reverse replication.
        // - reversedDisableReplicating: Stopping reverse replication.
        // - reversedDisableReplicatingError: Failed to stop reverse replication.
        // - failbacking: Performing failback.
        // - failbacked: Failback completed.
        // - failbackError: Failback failed.
        shared_ptr<string> status_ {};
        // The ID of the task. This parameter is returned when a task is being executed for the protection group. If no task is being executed, this parameter is empty.
        shared_ptr<string> taskId_ {};
        // The total number of target instances created on the disaster recovery side for the protection group.
        shared_ptr<int32_t> totalTargetInstances_ {};
      };

      virtual bool empty() const override { return this->protectionGroup_ == nullptr; };
      // protectionGroup Field Functions 
      bool hasProtectionGroup() const { return this->protectionGroup_ != nullptr;};
      void deleteProtectionGroup() { this->protectionGroup_ = nullptr;};
      inline const vector<ProtectionGroups::ProtectionGroup> & getProtectionGroup() const { DARABONBA_PTR_GET_CONST(protectionGroup_, vector<ProtectionGroups::ProtectionGroup>) };
      inline vector<ProtectionGroups::ProtectionGroup> getProtectionGroup() { DARABONBA_PTR_GET(protectionGroup_, vector<ProtectionGroups::ProtectionGroup>) };
      inline ProtectionGroups& setProtectionGroup(const vector<ProtectionGroups::ProtectionGroup> & protectionGroup) { DARABONBA_PTR_SET_VALUE(protectionGroup_, protectionGroup) };
      inline ProtectionGroups& setProtectionGroup(vector<ProtectionGroups::ProtectionGroup> && protectionGroup) { DARABONBA_PTR_SET_RVALUE(protectionGroup_, protectionGroup) };


    protected:
      // The list of protection groups.
      shared_ptr<vector<ProtectionGroups::ProtectionGroup>> protectionGroup_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->protectionGroups_ == nullptr && this->requestId_ == nullptr
        && this->success_ == nullptr && this->totalCount_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeProtectionGroupsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeProtectionGroupsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeProtectionGroupsResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeProtectionGroupsResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // protectionGroups Field Functions 
    bool hasProtectionGroups() const { return this->protectionGroups_ != nullptr;};
    void deleteProtectionGroups() { this->protectionGroups_ = nullptr;};
    inline const DescribeProtectionGroupsResponseBody::ProtectionGroups & getProtectionGroups() const { DARABONBA_PTR_GET_CONST(protectionGroups_, DescribeProtectionGroupsResponseBody::ProtectionGroups) };
    inline DescribeProtectionGroupsResponseBody::ProtectionGroups getProtectionGroups() { DARABONBA_PTR_GET(protectionGroups_, DescribeProtectionGroupsResponseBody::ProtectionGroups) };
    inline DescribeProtectionGroupsResponseBody& setProtectionGroups(const DescribeProtectionGroupsResponseBody::ProtectionGroups & protectionGroups) { DARABONBA_PTR_SET_VALUE(protectionGroups_, protectionGroups) };
    inline DescribeProtectionGroupsResponseBody& setProtectionGroups(DescribeProtectionGroupsResponseBody::ProtectionGroups && protectionGroups) { DARABONBA_PTR_SET_RVALUE(protectionGroups_, protectionGroups) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeProtectionGroupsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeProtectionGroupsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline DescribeProtectionGroupsResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The return code. A value of 200 indicates success. A numeric string indicates the corresponding error code upon failure.
    shared_ptr<string> code_ {};
    // The returned message. A value of successful indicates success. An error description indicates failure.
    shared_ptr<string> message_ {};
    // The page number of the current page in a paging query. Default value: 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The Settings of the number of entries per page in a paging query. Default value: 10.
    shared_ptr<int32_t> pageSize_ {};
    // The protection groups.
    shared_ptr<DescribeProtectionGroupsResponseBody::ProtectionGroups> protectionGroups_ {};
    // The ID of the request. The ID is generated and passed through by the POP gateway for troubleshooting.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call was successful. If the value is false, the gateway maps the response to an API error based on the Code and Message parameters.
    shared_ptr<bool> success_ {};
    // The total number of records that meet the query conditions.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
