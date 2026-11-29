// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCONTEXTSTORERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETCONTEXTSTORERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class GetContextStoreResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetContextStoreResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(agentSpace, agentSpace_);
      DARABONBA_PTR_TO_JSON(config, config_);
      DARABONBA_PTR_TO_JSON(contextStoreName, contextStoreName_);
      DARABONBA_PTR_TO_JSON(contextType, contextType_);
      DARABONBA_PTR_TO_JSON(createTime, createTime_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(regionId, regionId_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(updateTime, updateTime_);
    };
    friend void from_json(const Darabonba::Json& j, GetContextStoreResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(agentSpace, agentSpace_);
      DARABONBA_PTR_FROM_JSON(config, config_);
      DARABONBA_PTR_FROM_JSON(contextStoreName, contextStoreName_);
      DARABONBA_PTR_FROM_JSON(contextType, contextType_);
      DARABONBA_PTR_FROM_JSON(createTime, createTime_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(regionId, regionId_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(updateTime, updateTime_);
    };
    GetContextStoreResponseBody() = default ;
    GetContextStoreResponseBody(const GetContextStoreResponseBody &) = default ;
    GetContextStoreResponseBody(GetContextStoreResponseBody &&) = default ;
    GetContextStoreResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetContextStoreResponseBody() = default ;
    GetContextStoreResponseBody& operator=(const GetContextStoreResponseBody &) = default ;
    GetContextStoreResponseBody& operator=(GetContextStoreResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Config : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Config& obj) { 
        DARABONBA_PTR_TO_JSON(audit, audit_);
        DARABONBA_PTR_TO_JSON(auditLogStore, auditLogStore_);
        DARABONBA_PTR_TO_JSON(extractionPolicies, extractionPolicies_);
        DARABONBA_PTR_TO_JSON(extractionPolicy, extractionPolicy_);
        DARABONBA_PTR_TO_JSON(innerSource, innerSource_);
        DARABONBA_PTR_TO_JSON(metadataField, metadataField_);
        DARABONBA_PTR_TO_JSON(miningInterval, miningInterval_);
        DARABONBA_PTR_TO_JSON(miningTaskName, miningTaskName_);
        DARABONBA_PTR_TO_JSON(observability, observability_);
        DARABONBA_PTR_TO_JSON(outputDataset, outputDataset_);
        DARABONBA_PTR_TO_JSON(runtimeRecallEnabled, runtimeRecallEnabled_);
        DARABONBA_PTR_TO_JSON(runtimeRecallRevision, runtimeRecallRevision_);
        DARABONBA_PTR_TO_JSON(scopePolicy, scopePolicy_);
        DARABONBA_PTR_TO_JSON(serviceNames, serviceNames_);
        DARABONBA_PTR_TO_JSON(source, source_);
        DARABONBA_PTR_TO_JSON(sourceStatus, sourceStatus_);
        DARABONBA_PTR_TO_JSON(storageModes, storageModes_);
        DARABONBA_PTR_TO_JSON(storagePolicy, storagePolicy_);
        DARABONBA_PTR_TO_JSON(strategyVersion, strategyVersion_);
      };
      friend void from_json(const Darabonba::Json& j, Config& obj) { 
        DARABONBA_PTR_FROM_JSON(audit, audit_);
        DARABONBA_PTR_FROM_JSON(auditLogStore, auditLogStore_);
        DARABONBA_PTR_FROM_JSON(extractionPolicies, extractionPolicies_);
        DARABONBA_PTR_FROM_JSON(extractionPolicy, extractionPolicy_);
        DARABONBA_PTR_FROM_JSON(innerSource, innerSource_);
        DARABONBA_PTR_FROM_JSON(metadataField, metadataField_);
        DARABONBA_PTR_FROM_JSON(miningInterval, miningInterval_);
        DARABONBA_PTR_FROM_JSON(miningTaskName, miningTaskName_);
        DARABONBA_PTR_FROM_JSON(observability, observability_);
        DARABONBA_PTR_FROM_JSON(outputDataset, outputDataset_);
        DARABONBA_PTR_FROM_JSON(runtimeRecallEnabled, runtimeRecallEnabled_);
        DARABONBA_PTR_FROM_JSON(runtimeRecallRevision, runtimeRecallRevision_);
        DARABONBA_PTR_FROM_JSON(scopePolicy, scopePolicy_);
        DARABONBA_PTR_FROM_JSON(serviceNames, serviceNames_);
        DARABONBA_PTR_FROM_JSON(source, source_);
        DARABONBA_PTR_FROM_JSON(sourceStatus, sourceStatus_);
        DARABONBA_PTR_FROM_JSON(storageModes, storageModes_);
        DARABONBA_PTR_FROM_JSON(storagePolicy, storagePolicy_);
        DARABONBA_PTR_FROM_JSON(strategyVersion, strategyVersion_);
      };
      Config() = default ;
      Config(const Config &) = default ;
      Config(Config &&) = default ;
      Config(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Config() = default ;
      Config& operator=(const Config &) = default ;
      Config& operator=(Config &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class StoragePolicy : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const StoragePolicy& obj) { 
          DARABONBA_PTR_TO_JSON(allowedActions, allowedActions_);
          DARABONBA_PTR_TO_JSON(dedupe, dedupe_);
          DARABONBA_PTR_TO_JSON(humanEditProtection, humanEditProtection_);
          DARABONBA_PTR_TO_JSON(mergeKey, mergeKey_);
          DARABONBA_PTR_TO_JSON(mode, mode_);
          DARABONBA_PTR_TO_JSON(similarityThreshold, similarityThreshold_);
          DARABONBA_PTR_TO_JSON(ttlDays, ttlDays_);
        };
        friend void from_json(const Darabonba::Json& j, StoragePolicy& obj) { 
          DARABONBA_PTR_FROM_JSON(allowedActions, allowedActions_);
          DARABONBA_PTR_FROM_JSON(dedupe, dedupe_);
          DARABONBA_PTR_FROM_JSON(humanEditProtection, humanEditProtection_);
          DARABONBA_PTR_FROM_JSON(mergeKey, mergeKey_);
          DARABONBA_PTR_FROM_JSON(mode, mode_);
          DARABONBA_PTR_FROM_JSON(similarityThreshold, similarityThreshold_);
          DARABONBA_PTR_FROM_JSON(ttlDays, ttlDays_);
        };
        StoragePolicy() = default ;
        StoragePolicy(const StoragePolicy &) = default ;
        StoragePolicy(StoragePolicy &&) = default ;
        StoragePolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~StoragePolicy() = default ;
        StoragePolicy& operator=(const StoragePolicy &) = default ;
        StoragePolicy& operator=(StoragePolicy &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->allowedActions_ == nullptr
        && this->dedupe_ == nullptr && this->humanEditProtection_ == nullptr && this->mergeKey_ == nullptr && this->mode_ == nullptr && this->similarityThreshold_ == nullptr
        && this->ttlDays_ == nullptr; };
        // allowedActions Field Functions 
        bool hasAllowedActions() const { return this->allowedActions_ != nullptr;};
        void deleteAllowedActions() { this->allowedActions_ = nullptr;};
        inline const vector<string> & getAllowedActions() const { DARABONBA_PTR_GET_CONST(allowedActions_, vector<string>) };
        inline vector<string> getAllowedActions() { DARABONBA_PTR_GET(allowedActions_, vector<string>) };
        inline StoragePolicy& setAllowedActions(const vector<string> & allowedActions) { DARABONBA_PTR_SET_VALUE(allowedActions_, allowedActions) };
        inline StoragePolicy& setAllowedActions(vector<string> && allowedActions) { DARABONBA_PTR_SET_RVALUE(allowedActions_, allowedActions) };


        // dedupe Field Functions 
        bool hasDedupe() const { return this->dedupe_ != nullptr;};
        void deleteDedupe() { this->dedupe_ = nullptr;};
        inline bool getDedupe() const { DARABONBA_PTR_GET_DEFAULT(dedupe_, false) };
        inline StoragePolicy& setDedupe(bool dedupe) { DARABONBA_PTR_SET_VALUE(dedupe_, dedupe) };


        // humanEditProtection Field Functions 
        bool hasHumanEditProtection() const { return this->humanEditProtection_ != nullptr;};
        void deleteHumanEditProtection() { this->humanEditProtection_ = nullptr;};
        inline bool getHumanEditProtection() const { DARABONBA_PTR_GET_DEFAULT(humanEditProtection_, false) };
        inline StoragePolicy& setHumanEditProtection(bool humanEditProtection) { DARABONBA_PTR_SET_VALUE(humanEditProtection_, humanEditProtection) };


        // mergeKey Field Functions 
        bool hasMergeKey() const { return this->mergeKey_ != nullptr;};
        void deleteMergeKey() { this->mergeKey_ = nullptr;};
        inline string getMergeKey() const { DARABONBA_PTR_GET_DEFAULT(mergeKey_, "") };
        inline StoragePolicy& setMergeKey(string mergeKey) { DARABONBA_PTR_SET_VALUE(mergeKey_, mergeKey) };


        // mode Field Functions 
        bool hasMode() const { return this->mode_ != nullptr;};
        void deleteMode() { this->mode_ = nullptr;};
        inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
        inline StoragePolicy& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


        // similarityThreshold Field Functions 
        bool hasSimilarityThreshold() const { return this->similarityThreshold_ != nullptr;};
        void deleteSimilarityThreshold() { this->similarityThreshold_ = nullptr;};
        inline double getSimilarityThreshold() const { DARABONBA_PTR_GET_DEFAULT(similarityThreshold_, 0.0) };
        inline StoragePolicy& setSimilarityThreshold(double similarityThreshold) { DARABONBA_PTR_SET_VALUE(similarityThreshold_, similarityThreshold) };


        // ttlDays Field Functions 
        bool hasTtlDays() const { return this->ttlDays_ != nullptr;};
        void deleteTtlDays() { this->ttlDays_ = nullptr;};
        inline int32_t getTtlDays() const { DARABONBA_PTR_GET_DEFAULT(ttlDays_, 0) };
        inline StoragePolicy& setTtlDays(int32_t ttlDays) { DARABONBA_PTR_SET_VALUE(ttlDays_, ttlDays) };


      protected:
        // The allowed storage actions. Default value: all actions, including ADD, UPDATE, MERGE, and DELETE.
        shared_ptr<vector<string>> allowedActions_ {};
        // Specifies whether to enable deduplication in event mode. Default value: true.
        shared_ptr<bool> dedupe_ {};
        // Specifies whether to enable human edit protection. Default value: true. When enabled, automatic extraction does not overwrite manually modified memories.
        shared_ptr<bool> humanEditProtection_ {};
        // The merge key for the upsert mode. Valid values: factKey, semantic, and both. Default value: semantic.
        shared_ptr<string> mergeKey_ {};
        // The storage mode. Valid values: event (event append) and upsert (merge and update). Default value: upsert.
        shared_ptr<string> mode_ {};
        // The similarity threshold for semantic merging. Valid values: 0 to 1. Default value: 0.4.
        shared_ptr<double> similarityThreshold_ {};
        // The number of days before memories expire. A value of 0 indicates that memories do not expire.
        shared_ptr<int32_t> ttlDays_ {};
      };

      class SourceStatus : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SourceStatus& obj) { 
          DARABONBA_ANY_TO_JSON(checkpoint, checkpoint_);
          DARABONBA_PTR_TO_JSON(currentWindow, currentWindow_);
          DARABONBA_PTR_TO_JSON(lastError, lastError_);
          DARABONBA_PTR_TO_JSON(lastRunId, lastRunId_);
          DARABONBA_PTR_TO_JSON(lastWindowAt, lastWindowAt_);
          DARABONBA_PTR_TO_JSON(retryCount, retryCount_);
          DARABONBA_PTR_TO_JSON(state, state_);
        };
        friend void from_json(const Darabonba::Json& j, SourceStatus& obj) { 
          DARABONBA_ANY_FROM_JSON(checkpoint, checkpoint_);
          DARABONBA_PTR_FROM_JSON(currentWindow, currentWindow_);
          DARABONBA_PTR_FROM_JSON(lastError, lastError_);
          DARABONBA_PTR_FROM_JSON(lastRunId, lastRunId_);
          DARABONBA_PTR_FROM_JSON(lastWindowAt, lastWindowAt_);
          DARABONBA_PTR_FROM_JSON(retryCount, retryCount_);
          DARABONBA_PTR_FROM_JSON(state, state_);
        };
        SourceStatus() = default ;
        SourceStatus(const SourceStatus &) = default ;
        SourceStatus(SourceStatus &&) = default ;
        SourceStatus(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~SourceStatus() = default ;
        SourceStatus& operator=(const SourceStatus &) = default ;
        SourceStatus& operator=(SourceStatus &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->checkpoint_ == nullptr
        && this->currentWindow_ == nullptr && this->lastError_ == nullptr && this->lastRunId_ == nullptr && this->lastWindowAt_ == nullptr && this->retryCount_ == nullptr
        && this->state_ == nullptr; };
        // checkpoint Field Functions 
        bool hasCheckpoint() const { return this->checkpoint_ != nullptr;};
        void deleteCheckpoint() { this->checkpoint_ = nullptr;};
        inline         const Darabonba::Json & getCheckpoint() const { DARABONBA_GET(checkpoint_) };
        Darabonba::Json & getCheckpoint() { DARABONBA_GET(checkpoint_) };
        inline SourceStatus& setCheckpoint(const Darabonba::Json & checkpoint) { DARABONBA_SET_VALUE(checkpoint_, checkpoint) };
        inline SourceStatus& setCheckpoint(Darabonba::Json && checkpoint) { DARABONBA_SET_RVALUE(checkpoint_, checkpoint) };


        // currentWindow Field Functions 
        bool hasCurrentWindow() const { return this->currentWindow_ != nullptr;};
        void deleteCurrentWindow() { this->currentWindow_ = nullptr;};
        inline const map<string, string> & getCurrentWindow() const { DARABONBA_PTR_GET_CONST(currentWindow_, map<string, string>) };
        inline map<string, string> getCurrentWindow() { DARABONBA_PTR_GET(currentWindow_, map<string, string>) };
        inline SourceStatus& setCurrentWindow(const map<string, string> & currentWindow) { DARABONBA_PTR_SET_VALUE(currentWindow_, currentWindow) };
        inline SourceStatus& setCurrentWindow(map<string, string> && currentWindow) { DARABONBA_PTR_SET_RVALUE(currentWindow_, currentWindow) };


        // lastError Field Functions 
        bool hasLastError() const { return this->lastError_ != nullptr;};
        void deleteLastError() { this->lastError_ = nullptr;};
        inline string getLastError() const { DARABONBA_PTR_GET_DEFAULT(lastError_, "") };
        inline SourceStatus& setLastError(string lastError) { DARABONBA_PTR_SET_VALUE(lastError_, lastError) };


        // lastRunId Field Functions 
        bool hasLastRunId() const { return this->lastRunId_ != nullptr;};
        void deleteLastRunId() { this->lastRunId_ = nullptr;};
        inline string getLastRunId() const { DARABONBA_PTR_GET_DEFAULT(lastRunId_, "") };
        inline SourceStatus& setLastRunId(string lastRunId) { DARABONBA_PTR_SET_VALUE(lastRunId_, lastRunId) };


        // lastWindowAt Field Functions 
        bool hasLastWindowAt() const { return this->lastWindowAt_ != nullptr;};
        void deleteLastWindowAt() { this->lastWindowAt_ = nullptr;};
        inline string getLastWindowAt() const { DARABONBA_PTR_GET_DEFAULT(lastWindowAt_, "") };
        inline SourceStatus& setLastWindowAt(string lastWindowAt) { DARABONBA_PTR_SET_VALUE(lastWindowAt_, lastWindowAt) };


        // retryCount Field Functions 
        bool hasRetryCount() const { return this->retryCount_ != nullptr;};
        void deleteRetryCount() { this->retryCount_ = nullptr;};
        inline int32_t getRetryCount() const { DARABONBA_PTR_GET_DEFAULT(retryCount_, 0) };
        inline SourceStatus& setRetryCount(int32_t retryCount) { DARABONBA_PTR_SET_VALUE(retryCount_, retryCount) };


        // state Field Functions 
        bool hasState() const { return this->state_ != nullptr;};
        void deleteState() { this->state_ = nullptr;};
        inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
        inline SourceStatus& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


      protected:
        // The processing progress. For memory trajectory, the format is {processTimeNs, watermarkMs}. For dataset, the format is {seq}. For manual, the format is {}. The seq for experience dataset follow uses an exact int64 decimal string.
        Darabonba::Json checkpoint_ {};
        // The current reserved sequence window for experience dataset follow, formatted as {after, until, runId}. All sequence numbers are decimal strings. A failure does not advance the submitted checkpoint.
        shared_ptr<map<string, string>> currentWindow_ {};
        // The last desensitized error message. This field is empty when the status is normal.
        shared_ptr<string> lastError_ {};
        // The run ID of the last successful automatic application to the native experience library. This field is for audit purposes only.
        shared_ptr<string> lastRunId_ {};
        // The time when the window was last processed, in ISO 8601 UTC format.
        shared_ptr<string> lastWindowAt_ {};
        // The number of consecutive retries.
        shared_ptr<int32_t> retryCount_ {};
        // The state of the data source. Valid values: Validating, Ready, Running, Retrying, Paused, SourceSchemaChanged, and Failed.
        shared_ptr<string> state_ {};
      };

      class Source : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Source& obj) { 
          DARABONBA_PTR_TO_JSON(agentSpace, agentSpace_);
          DARABONBA_ANY_TO_JSON(binding, binding_);
          DARABONBA_PTR_TO_JSON(dataset, dataset_);
          DARABONBA_PTR_TO_JSON(datasetName, datasetName_);
          DARABONBA_PTR_TO_JSON(format, format_);
          DARABONBA_PTR_TO_JSON(maxRecords, maxRecords_);
          DARABONBA_PTR_TO_JSON(startTime, startTime_);
          DARABONBA_PTR_TO_JSON(trajectory, trajectory_);
          DARABONBA_PTR_TO_JSON(type, type_);
          DARABONBA_PTR_TO_JSON(versionPolicy, versionPolicy_);
        };
        friend void from_json(const Darabonba::Json& j, Source& obj) { 
          DARABONBA_PTR_FROM_JSON(agentSpace, agentSpace_);
          DARABONBA_ANY_FROM_JSON(binding, binding_);
          DARABONBA_PTR_FROM_JSON(dataset, dataset_);
          DARABONBA_PTR_FROM_JSON(datasetName, datasetName_);
          DARABONBA_PTR_FROM_JSON(format, format_);
          DARABONBA_PTR_FROM_JSON(maxRecords, maxRecords_);
          DARABONBA_PTR_FROM_JSON(startTime, startTime_);
          DARABONBA_PTR_FROM_JSON(trajectory, trajectory_);
          DARABONBA_PTR_FROM_JSON(type, type_);
          DARABONBA_PTR_FROM_JSON(versionPolicy, versionPolicy_);
        };
        Source() = default ;
        Source(const Source &) = default ;
        Source(Source &&) = default ;
        Source(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Source() = default ;
        Source& operator=(const Source &) = default ;
        Source& operator=(Source &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class VersionPolicy : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const VersionPolicy& obj) { 
            DARABONBA_PTR_TO_JSON(mode, mode_);
            DARABONBA_PTR_TO_JSON(startSeq, startSeq_);
          };
          friend void from_json(const Darabonba::Json& j, VersionPolicy& obj) { 
            DARABONBA_PTR_FROM_JSON(mode, mode_);
            DARABONBA_PTR_FROM_JSON(startSeq, startSeq_);
          };
          VersionPolicy() = default ;
          VersionPolicy(const VersionPolicy &) = default ;
          VersionPolicy(VersionPolicy &&) = default ;
          VersionPolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~VersionPolicy() = default ;
          VersionPolicy& operator=(const VersionPolicy &) = default ;
          VersionPolicy& operator=(VersionPolicy &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->mode_ == nullptr
        && this->startSeq_ == nullptr; };
          // mode Field Functions 
          bool hasMode() const { return this->mode_ != nullptr;};
          void deleteMode() { this->mode_ = nullptr;};
          inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
          inline VersionPolicy& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


          // startSeq Field Functions 
          bool hasStartSeq() const { return this->startSeq_ != nullptr;};
          void deleteStartSeq() { this->startSeq_ = nullptr;};
          inline string getStartSeq() const { DARABONBA_PTR_GET_DEFAULT(startSeq_, "") };
          inline VersionPolicy& setStartSeq(string startSeq) { DARABONBA_PTR_SET_VALUE(startSeq_, startSeq) };


        protected:
          // The continuous consumption mode, which is fixed to follow.
          shared_ptr<string> mode_ {};
          // The initial consumed append sequence number, which is a decimal string of a non-negative int64 value. Default value: 0. The __dataset_seq field is used, and the business timestamp is not used as the consumption checkpoint.
          shared_ptr<string> startSeq_ {};
        };

        class Trajectory : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Trajectory& obj) { 
            DARABONBA_PTR_TO_JSON(filter, filter_);
            DARABONBA_PTR_TO_JSON(logstore, logstore_);
            DARABONBA_PTR_TO_JSON(pollIntervalSeconds, pollIntervalSeconds_);
            DARABONBA_PTR_TO_JSON(scopeMapping, scopeMapping_);
            DARABONBA_PTR_TO_JSON(scopeMappingVersion, scopeMappingVersion_);
            DARABONBA_PTR_TO_JSON(startTime, startTime_);
          };
          friend void from_json(const Darabonba::Json& j, Trajectory& obj) { 
            DARABONBA_PTR_FROM_JSON(filter, filter_);
            DARABONBA_PTR_FROM_JSON(logstore, logstore_);
            DARABONBA_PTR_FROM_JSON(pollIntervalSeconds, pollIntervalSeconds_);
            DARABONBA_PTR_FROM_JSON(scopeMapping, scopeMapping_);
            DARABONBA_PTR_FROM_JSON(scopeMappingVersion, scopeMappingVersion_);
            DARABONBA_PTR_FROM_JSON(startTime, startTime_);
          };
          Trajectory() = default ;
          Trajectory(const Trajectory &) = default ;
          Trajectory(Trajectory &&) = default ;
          Trajectory(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Trajectory() = default ;
          Trajectory& operator=(const Trajectory &) = default ;
          Trajectory& operator=(Trajectory &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class ScopeMapping : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ScopeMapping& obj) { 
              DARABONBA_PTR_TO_JSON(agentId, agentId_);
              DARABONBA_PTR_TO_JSON(appId, appId_);
              DARABONBA_PTR_TO_JSON(runId, runId_);
              DARABONBA_PTR_TO_JSON(userId, userId_);
            };
            friend void from_json(const Darabonba::Json& j, ScopeMapping& obj) { 
              DARABONBA_PTR_FROM_JSON(agentId, agentId_);
              DARABONBA_PTR_FROM_JSON(appId, appId_);
              DARABONBA_PTR_FROM_JSON(runId, runId_);
              DARABONBA_PTR_FROM_JSON(userId, userId_);
            };
            ScopeMapping() = default ;
            ScopeMapping(const ScopeMapping &) = default ;
            ScopeMapping(ScopeMapping &&) = default ;
            ScopeMapping(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ScopeMapping() = default ;
            ScopeMapping& operator=(const ScopeMapping &) = default ;
            ScopeMapping& operator=(ScopeMapping &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->agentId_ == nullptr
        && this->appId_ == nullptr && this->runId_ == nullptr && this->userId_ == nullptr; };
            // agentId Field Functions 
            bool hasAgentId() const { return this->agentId_ != nullptr;};
            void deleteAgentId() { this->agentId_ = nullptr;};
            inline string getAgentId() const { DARABONBA_PTR_GET_DEFAULT(agentId_, "") };
            inline ScopeMapping& setAgentId(string agentId) { DARABONBA_PTR_SET_VALUE(agentId_, agentId) };


            // appId Field Functions 
            bool hasAppId() const { return this->appId_ != nullptr;};
            void deleteAppId() { this->appId_ = nullptr;};
            inline string getAppId() const { DARABONBA_PTR_GET_DEFAULT(appId_, "") };
            inline ScopeMapping& setAppId(string appId) { DARABONBA_PTR_SET_VALUE(appId_, appId) };


            // runId Field Functions 
            bool hasRunId() const { return this->runId_ != nullptr;};
            void deleteRunId() { this->runId_ = nullptr;};
            inline string getRunId() const { DARABONBA_PTR_GET_DEFAULT(runId_, "") };
            inline ScopeMapping& setRunId(string runId) { DARABONBA_PTR_SET_VALUE(runId_, runId) };


            // userId Field Functions 
            bool hasUserId() const { return this->userId_ != nullptr;};
            void deleteUserId() { this->userId_ = nullptr;};
            inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
            inline ScopeMapping& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


          protected:
            // The JSONPath of agentId. Default value: $.agent_name.
            shared_ptr<string> agentId_ {};
            // The JSONPath of appId. Default value: $.service_names[0].
            shared_ptr<string> appId_ {};
            // The JSONPath of runId. By default, this field is not mapped to prevent memory isolation by a single trajectory.
            shared_ptr<string> runId_ {};
            // The JSONPath of userId. By default, version 1 does not map this field, and version 2 sequentially retrieves user.id and enduser.id from agent attributes.
            shared_ptr<string> userId_ {};
          };

          class Filter : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Filter& obj) { 
              DARABONBA_PTR_TO_JSON(agentNames, agentNames_);
              DARABONBA_PTR_TO_JSON(excludeDegraded, excludeDegraded_);
              DARABONBA_PTR_TO_JSON(minStepCount, minStepCount_);
              DARABONBA_PTR_TO_JSON(query, query_);
              DARABONBA_PTR_TO_JSON(serviceNames, serviceNames_);
            };
            friend void from_json(const Darabonba::Json& j, Filter& obj) { 
              DARABONBA_PTR_FROM_JSON(agentNames, agentNames_);
              DARABONBA_PTR_FROM_JSON(excludeDegraded, excludeDegraded_);
              DARABONBA_PTR_FROM_JSON(minStepCount, minStepCount_);
              DARABONBA_PTR_FROM_JSON(query, query_);
              DARABONBA_PTR_FROM_JSON(serviceNames, serviceNames_);
            };
            Filter() = default ;
            Filter(const Filter &) = default ;
            Filter(Filter &&) = default ;
            Filter(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Filter() = default ;
            Filter& operator=(const Filter &) = default ;
            Filter& operator=(Filter &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->agentNames_ == nullptr
        && this->excludeDegraded_ == nullptr && this->minStepCount_ == nullptr && this->query_ == nullptr && this->serviceNames_ == nullptr; };
            // agentNames Field Functions 
            bool hasAgentNames() const { return this->agentNames_ != nullptr;};
            void deleteAgentNames() { this->agentNames_ = nullptr;};
            inline const vector<string> & getAgentNames() const { DARABONBA_PTR_GET_CONST(agentNames_, vector<string>) };
            inline vector<string> getAgentNames() { DARABONBA_PTR_GET(agentNames_, vector<string>) };
            inline Filter& setAgentNames(const vector<string> & agentNames) { DARABONBA_PTR_SET_VALUE(agentNames_, agentNames) };
            inline Filter& setAgentNames(vector<string> && agentNames) { DARABONBA_PTR_SET_RVALUE(agentNames_, agentNames) };


            // excludeDegraded Field Functions 
            bool hasExcludeDegraded() const { return this->excludeDegraded_ != nullptr;};
            void deleteExcludeDegraded() { this->excludeDegraded_ = nullptr;};
            inline bool getExcludeDegraded() const { DARABONBA_PTR_GET_DEFAULT(excludeDegraded_, false) };
            inline Filter& setExcludeDegraded(bool excludeDegraded) { DARABONBA_PTR_SET_VALUE(excludeDegraded_, excludeDegraded) };


            // minStepCount Field Functions 
            bool hasMinStepCount() const { return this->minStepCount_ != nullptr;};
            void deleteMinStepCount() { this->minStepCount_ = nullptr;};
            inline int32_t getMinStepCount() const { DARABONBA_PTR_GET_DEFAULT(minStepCount_, 0) };
            inline Filter& setMinStepCount(int32_t minStepCount) { DARABONBA_PTR_SET_VALUE(minStepCount_, minStepCount) };


            // query Field Functions 
            bool hasQuery() const { return this->query_ != nullptr;};
            void deleteQuery() { this->query_ = nullptr;};
            inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
            inline Filter& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


            // serviceNames Field Functions 
            bool hasServiceNames() const { return this->serviceNames_ != nullptr;};
            void deleteServiceNames() { this->serviceNames_ = nullptr;};
            inline const vector<string> & getServiceNames() const { DARABONBA_PTR_GET_CONST(serviceNames_, vector<string>) };
            inline vector<string> getServiceNames() { DARABONBA_PTR_GET(serviceNames_, vector<string>) };
            inline Filter& setServiceNames(const vector<string> & serviceNames) { DARABONBA_PTR_SET_VALUE(serviceNames_, serviceNames) };
            inline Filter& setServiceNames(vector<string> && serviceNames) { DARABONBA_PTR_SET_RVALUE(serviceNames_, serviceNames) };


          protected:
            // The list of agent names. An explicitly empty list returns a 400 error.
            shared_ptr<vector<string>> agentNames_ {};
            // Specifies whether to exclude degraded trajectories. Default value: false, which indicates that degraded trajectories are included.
            shared_ptr<bool> excludeDegraded_ {};
            // The minimum number of steps, which must be greater than or equal to 0.
            shared_ptr<int32_t> minStepCount_ {};
            // The native SLS query statement, which is combined with the preceding conditions using AND.
            shared_ptr<string> query_ {};
            // The list of service names. A single trailing asterisk (*) is supported. An explicitly empty list returns a 400 error.
            shared_ptr<vector<string>> serviceNames_ {};
          };

          virtual bool empty() const override { return this->filter_ == nullptr
        && this->logstore_ == nullptr && this->pollIntervalSeconds_ == nullptr && this->scopeMapping_ == nullptr && this->scopeMappingVersion_ == nullptr && this->startTime_ == nullptr; };
          // filter Field Functions 
          bool hasFilter() const { return this->filter_ != nullptr;};
          void deleteFilter() { this->filter_ = nullptr;};
          inline const Trajectory::Filter & getFilter() const { DARABONBA_PTR_GET_CONST(filter_, Trajectory::Filter) };
          inline Trajectory::Filter getFilter() { DARABONBA_PTR_GET(filter_, Trajectory::Filter) };
          inline Trajectory& setFilter(const Trajectory::Filter & filter) { DARABONBA_PTR_SET_VALUE(filter_, filter) };
          inline Trajectory& setFilter(Trajectory::Filter && filter) { DARABONBA_PTR_SET_RVALUE(filter_, filter) };


          // logstore Field Functions 
          bool hasLogstore() const { return this->logstore_ != nullptr;};
          void deleteLogstore() { this->logstore_ = nullptr;};
          inline string getLogstore() const { DARABONBA_PTR_GET_DEFAULT(logstore_, "") };
          inline Trajectory& setLogstore(string logstore) { DARABONBA_PTR_SET_VALUE(logstore_, logstore) };


          // pollIntervalSeconds Field Functions 
          bool hasPollIntervalSeconds() const { return this->pollIntervalSeconds_ != nullptr;};
          void deletePollIntervalSeconds() { this->pollIntervalSeconds_ = nullptr;};
          inline int32_t getPollIntervalSeconds() const { DARABONBA_PTR_GET_DEFAULT(pollIntervalSeconds_, 0) };
          inline Trajectory& setPollIntervalSeconds(int32_t pollIntervalSeconds) { DARABONBA_PTR_SET_VALUE(pollIntervalSeconds_, pollIntervalSeconds) };


          // scopeMapping Field Functions 
          bool hasScopeMapping() const { return this->scopeMapping_ != nullptr;};
          void deleteScopeMapping() { this->scopeMapping_ = nullptr;};
          inline const Trajectory::ScopeMapping & getScopeMapping() const { DARABONBA_PTR_GET_CONST(scopeMapping_, Trajectory::ScopeMapping) };
          inline Trajectory::ScopeMapping getScopeMapping() { DARABONBA_PTR_GET(scopeMapping_, Trajectory::ScopeMapping) };
          inline Trajectory& setScopeMapping(const Trajectory::ScopeMapping & scopeMapping) { DARABONBA_PTR_SET_VALUE(scopeMapping_, scopeMapping) };
          inline Trajectory& setScopeMapping(Trajectory::ScopeMapping && scopeMapping) { DARABONBA_PTR_SET_RVALUE(scopeMapping_, scopeMapping) };


          // scopeMappingVersion Field Functions 
          bool hasScopeMappingVersion() const { return this->scopeMappingVersion_ != nullptr;};
          void deleteScopeMappingVersion() { this->scopeMappingVersion_ = nullptr;};
          inline int32_t getScopeMappingVersion() const { DARABONBA_PTR_GET_DEFAULT(scopeMappingVersion_, 0) };
          inline Trajectory& setScopeMappingVersion(int32_t scopeMappingVersion) { DARABONBA_PTR_SET_VALUE(scopeMappingVersion_, scopeMappingVersion) };


          // startTime Field Functions 
          bool hasStartTime() const { return this->startTime_ != nullptr;};
          void deleteStartTime() { this->startTime_ = nullptr;};
          inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
          inline Trajectory& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


        protected:
          // The trajectory filter conditions. Conditions are combined with AND, and items within a list are combined with OR.
          shared_ptr<Trajectory::Filter> filter_ {};
          // The name of the trajectory Logstore. Default value: agent-trajectory. This parameter cannot be changed after creation.
          shared_ptr<string> logstore_ {};
          // The polling interval in seconds. Valid values: 60 to 3600. Default value: 300.
          shared_ptr<int32_t> pollIntervalSeconds_ {};
          // The scope field mapping. Dot paths, array subscripts, and quoted property keys are supported. An empty string indicates no mapping.
          shared_ptr<Trajectory::ScopeMapping> scopeMapping_ {};
          // The default mapping version for trajectory identity. A value of 1 retains legacy rules, and a value of 2 reads user.id or enduser.id from agent attributes. The version is frozen upon creation.
          shared_ptr<int32_t> scopeMappingVersion_ {};
          // The start time for trajectory consumption, in ISO 8601 UTC format. If not specified, the creation time is used by default.
          // 
          // Use the UTC time format: yyyy-MM-ddTHH:mm:ssZ
          shared_ptr<string> startTime_ {};
        };

        class Dataset : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Dataset& obj) { 
            DARABONBA_PTR_TO_JSON(customFields, customFields_);
            DARABONBA_PTR_TO_JSON(datasetName, datasetName_);
            DARABONBA_PTR_TO_JSON(filter, filter_);
            DARABONBA_PTR_TO_JSON(pollIntervalSeconds, pollIntervalSeconds_);
            DARABONBA_PTR_TO_JSON(schemaContract, schemaContract_);
            DARABONBA_PTR_TO_JSON(versionPolicy, versionPolicy_);
          };
          friend void from_json(const Darabonba::Json& j, Dataset& obj) { 
            DARABONBA_PTR_FROM_JSON(customFields, customFields_);
            DARABONBA_PTR_FROM_JSON(datasetName, datasetName_);
            DARABONBA_PTR_FROM_JSON(filter, filter_);
            DARABONBA_PTR_FROM_JSON(pollIntervalSeconds, pollIntervalSeconds_);
            DARABONBA_PTR_FROM_JSON(schemaContract, schemaContract_);
            DARABONBA_PTR_FROM_JSON(versionPolicy, versionPolicy_);
          };
          Dataset() = default ;
          Dataset(const Dataset &) = default ;
          Dataset(Dataset &&) = default ;
          Dataset(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Dataset() = default ;
          Dataset& operator=(const Dataset &) = default ;
          Dataset& operator=(Dataset &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class VersionPolicy : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const VersionPolicy& obj) { 
              DARABONBA_PTR_TO_JSON(mode, mode_);
              DARABONBA_PTR_TO_JSON(startSeq, startSeq_);
              DARABONBA_PTR_TO_JSON(version, version_);
            };
            friend void from_json(const Darabonba::Json& j, VersionPolicy& obj) { 
              DARABONBA_PTR_FROM_JSON(mode, mode_);
              DARABONBA_PTR_FROM_JSON(startSeq, startSeq_);
              DARABONBA_PTR_FROM_JSON(version, version_);
            };
            VersionPolicy() = default ;
            VersionPolicy(const VersionPolicy &) = default ;
            VersionPolicy(VersionPolicy &&) = default ;
            VersionPolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~VersionPolicy() = default ;
            VersionPolicy& operator=(const VersionPolicy &) = default ;
            VersionPolicy& operator=(VersionPolicy &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->mode_ == nullptr
        && this->startSeq_ == nullptr && this->version_ == nullptr; };
            // mode Field Functions 
            bool hasMode() const { return this->mode_ != nullptr;};
            void deleteMode() { this->mode_ = nullptr;};
            inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
            inline VersionPolicy& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


            // startSeq Field Functions 
            bool hasStartSeq() const { return this->startSeq_ != nullptr;};
            void deleteStartSeq() { this->startSeq_ = nullptr;};
            inline int64_t getStartSeq() const { DARABONBA_PTR_GET_DEFAULT(startSeq_, 0L) };
            inline VersionPolicy& setStartSeq(int64_t startSeq) { DARABONBA_PTR_SET_VALUE(startSeq_, startSeq) };


            // version Field Functions 
            bool hasVersion() const { return this->version_ != nullptr;};
            void deleteVersion() { this->version_ = nullptr;};
            inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
            inline VersionPolicy& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


          protected:
            // The version consumption mode. Valid values: follow: Consumes data incrementally based on __dataset_seq. fixed: Consumes the specified ACTIVE version in full at once.
            shared_ptr<string> mode_ {};
            // The starting __dataset_seq for the follow mode.
            shared_ptr<int64_t> startSeq_ {};
            // The Dataset version specified for the fixed mode.
            shared_ptr<string> version_ {};
          };

          class Filter : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Filter& obj) { 
              DARABONBA_PTR_TO_JSON(where, where_);
            };
            friend void from_json(const Darabonba::Json& j, Filter& obj) { 
              DARABONBA_PTR_FROM_JSON(where, where_);
            };
            Filter() = default ;
            Filter(const Filter &) = default ;
            Filter(Filter &&) = default ;
            Filter(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Filter() = default ;
            Filter& operator=(const Filter &) = default ;
            Filter& operator=(Filter &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->where_ == nullptr; };
            // where Field Functions 
            bool hasWhere() const { return this->where_ != nullptr;};
            void deleteWhere() { this->where_ = nullptr;};
            inline string getWhere() const { DARABONBA_PTR_GET_DEFAULT(where_, "") };
            inline Filter& setWhere(string where) { DARABONBA_PTR_SET_VALUE(where_, where) };


          protected:
            // The subset of the pipeline where clause, which is pushed down to SQL.
            shared_ptr<string> where_ {};
          };

          class CustomFields : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const CustomFields& obj) { 
              DARABONBA_PTR_TO_JSON(description, description_);
              DARABONBA_PTR_TO_JSON(sensitive, sensitive_);
              DARABONBA_PTR_TO_JSON(sourceField, sourceField_);
              DARABONBA_PTR_TO_JSON(target, target_);
              DARABONBA_PTR_TO_JSON(usage, usage_);
            };
            friend void from_json(const Darabonba::Json& j, CustomFields& obj) { 
              DARABONBA_PTR_FROM_JSON(description, description_);
              DARABONBA_PTR_FROM_JSON(sensitive, sensitive_);
              DARABONBA_PTR_FROM_JSON(sourceField, sourceField_);
              DARABONBA_PTR_FROM_JSON(target, target_);
              DARABONBA_PTR_FROM_JSON(usage, usage_);
            };
            CustomFields() = default ;
            CustomFields(const CustomFields &) = default ;
            CustomFields(CustomFields &&) = default ;
            CustomFields(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~CustomFields() = default ;
            CustomFields& operator=(const CustomFields &) = default ;
            CustomFields& operator=(CustomFields &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->description_ == nullptr
        && this->sensitive_ == nullptr && this->sourceField_ == nullptr && this->target_ == nullptr && this->usage_ == nullptr; };
            // description Field Functions 
            bool hasDescription() const { return this->description_ != nullptr;};
            void deleteDescription() { this->description_ = nullptr;};
            inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
            inline CustomFields& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


            // sensitive Field Functions 
            bool hasSensitive() const { return this->sensitive_ != nullptr;};
            void deleteSensitive() { this->sensitive_ = nullptr;};
            inline bool getSensitive() const { DARABONBA_PTR_GET_DEFAULT(sensitive_, false) };
            inline CustomFields& setSensitive(bool sensitive) { DARABONBA_PTR_SET_VALUE(sensitive_, sensitive) };


            // sourceField Field Functions 
            bool hasSourceField() const { return this->sourceField_ != nullptr;};
            void deleteSourceField() { this->sourceField_ = nullptr;};
            inline string getSourceField() const { DARABONBA_PTR_GET_DEFAULT(sourceField_, "") };
            inline CustomFields& setSourceField(string sourceField) { DARABONBA_PTR_SET_VALUE(sourceField_, sourceField) };


            // target Field Functions 
            bool hasTarget() const { return this->target_ != nullptr;};
            void deleteTarget() { this->target_ = nullptr;};
            inline string getTarget() const { DARABONBA_PTR_GET_DEFAULT(target_, "") };
            inline CustomFields& setTarget(string target) { DARABONBA_PTR_SET_VALUE(target_, target) };


            // usage Field Functions 
            bool hasUsage() const { return this->usage_ != nullptr;};
            void deleteUsage() { this->usage_ = nullptr;};
            inline string getUsage() const { DARABONBA_PTR_GET_DEFAULT(usage_, "") };
            inline CustomFields& setUsage(string usage) { DARABONBA_PTR_SET_VALUE(usage_, usage) };


          protected:
            // The description of the field. This parameter is required when usage is set to extraction-input. The description is appended to the extraction prompt.
            shared_ptr<string> description_ {};
            // Specifies whether the field is sensitive.
            shared_ptr<bool> sensitive_ {};
            // The name of the source field.
            shared_ptr<string> sourceField_ {};
            // The target path for writing, such as metadata.customerTier.
            shared_ptr<string> target_ {};
            // The usage of the field. Valid values: extraction-input: Participates in extraction. ignore: Ignored.
            shared_ptr<string> usage_ {};
          };

          virtual bool empty() const override { return this->customFields_ == nullptr
        && this->datasetName_ == nullptr && this->filter_ == nullptr && this->pollIntervalSeconds_ == nullptr && this->schemaContract_ == nullptr && this->versionPolicy_ == nullptr; };
          // customFields Field Functions 
          bool hasCustomFields() const { return this->customFields_ != nullptr;};
          void deleteCustomFields() { this->customFields_ = nullptr;};
          inline const vector<Dataset::CustomFields> & getCustomFields() const { DARABONBA_PTR_GET_CONST(customFields_, vector<Dataset::CustomFields>) };
          inline vector<Dataset::CustomFields> getCustomFields() { DARABONBA_PTR_GET(customFields_, vector<Dataset::CustomFields>) };
          inline Dataset& setCustomFields(const vector<Dataset::CustomFields> & customFields) { DARABONBA_PTR_SET_VALUE(customFields_, customFields) };
          inline Dataset& setCustomFields(vector<Dataset::CustomFields> && customFields) { DARABONBA_PTR_SET_RVALUE(customFields_, customFields) };


          // datasetName Field Functions 
          bool hasDatasetName() const { return this->datasetName_ != nullptr;};
          void deleteDatasetName() { this->datasetName_ = nullptr;};
          inline string getDatasetName() const { DARABONBA_PTR_GET_DEFAULT(datasetName_, "") };
          inline Dataset& setDatasetName(string datasetName) { DARABONBA_PTR_SET_VALUE(datasetName_, datasetName) };


          // filter Field Functions 
          bool hasFilter() const { return this->filter_ != nullptr;};
          void deleteFilter() { this->filter_ = nullptr;};
          inline const Dataset::Filter & getFilter() const { DARABONBA_PTR_GET_CONST(filter_, Dataset::Filter) };
          inline Dataset::Filter getFilter() { DARABONBA_PTR_GET(filter_, Dataset::Filter) };
          inline Dataset& setFilter(const Dataset::Filter & filter) { DARABONBA_PTR_SET_VALUE(filter_, filter) };
          inline Dataset& setFilter(Dataset::Filter && filter) { DARABONBA_PTR_SET_RVALUE(filter_, filter) };


          // pollIntervalSeconds Field Functions 
          bool hasPollIntervalSeconds() const { return this->pollIntervalSeconds_ != nullptr;};
          void deletePollIntervalSeconds() { this->pollIntervalSeconds_ = nullptr;};
          inline int32_t getPollIntervalSeconds() const { DARABONBA_PTR_GET_DEFAULT(pollIntervalSeconds_, 0) };
          inline Dataset& setPollIntervalSeconds(int32_t pollIntervalSeconds) { DARABONBA_PTR_SET_VALUE(pollIntervalSeconds_, pollIntervalSeconds) };


          // schemaContract Field Functions 
          bool hasSchemaContract() const { return this->schemaContract_ != nullptr;};
          void deleteSchemaContract() { this->schemaContract_ = nullptr;};
          inline string getSchemaContract() const { DARABONBA_PTR_GET_DEFAULT(schemaContract_, "") };
          inline Dataset& setSchemaContract(string schemaContract) { DARABONBA_PTR_SET_VALUE(schemaContract_, schemaContract) };


          // versionPolicy Field Functions 
          bool hasVersionPolicy() const { return this->versionPolicy_ != nullptr;};
          void deleteVersionPolicy() { this->versionPolicy_ = nullptr;};
          inline const Dataset::VersionPolicy & getVersionPolicy() const { DARABONBA_PTR_GET_CONST(versionPolicy_, Dataset::VersionPolicy) };
          inline Dataset::VersionPolicy getVersionPolicy() { DARABONBA_PTR_GET(versionPolicy_, Dataset::VersionPolicy) };
          inline Dataset& setVersionPolicy(const Dataset::VersionPolicy & versionPolicy) { DARABONBA_PTR_SET_VALUE(versionPolicy_, versionPolicy) };
          inline Dataset& setVersionPolicy(Dataset::VersionPolicy && versionPolicy) { DARABONBA_PTR_SET_RVALUE(versionPolicy_, versionPolicy) };


        protected:
          // The list of custom field declarations.
          shared_ptr<vector<Dataset::CustomFields>> customFields_ {};
          // The name of the Dataset in the same AgentSpace. The name cannot be changed after creation.
          shared_ptr<string> datasetName_ {};
          // The row filter condition.
          shared_ptr<Dataset::Filter> filter_ {};
          // The polling interval in seconds. Valid values: 60 to 3600. Default value: 300.
          shared_ptr<int32_t> pollIntervalSeconds_ {};
          // The row schema contract of the Dataset. The value is fixed to MemorySourceV1 in the current phase.
          shared_ptr<string> schemaContract_ {};
          // The version consumption policy of the Dataset.
          shared_ptr<Dataset::VersionPolicy> versionPolicy_ {};
        };

        virtual bool empty() const override { return this->agentSpace_ == nullptr
        && this->binding_ == nullptr && this->dataset_ == nullptr && this->datasetName_ == nullptr && this->format_ == nullptr && this->maxRecords_ == nullptr
        && this->startTime_ == nullptr && this->trajectory_ == nullptr && this->type_ == nullptr && this->versionPolicy_ == nullptr; };
        // agentSpace Field Functions 
        bool hasAgentSpace() const { return this->agentSpace_ != nullptr;};
        void deleteAgentSpace() { this->agentSpace_ = nullptr;};
        inline string getAgentSpace() const { DARABONBA_PTR_GET_DEFAULT(agentSpace_, "") };
        inline Source& setAgentSpace(string agentSpace) { DARABONBA_PTR_SET_VALUE(agentSpace_, agentSpace) };


        // binding Field Functions 
        bool hasBinding() const { return this->binding_ != nullptr;};
        void deleteBinding() { this->binding_ = nullptr;};
        inline         const Darabonba::Json & getBinding() const { DARABONBA_GET(binding_) };
        Darabonba::Json & getBinding() { DARABONBA_GET(binding_) };
        inline Source& setBinding(const Darabonba::Json & binding) { DARABONBA_SET_VALUE(binding_, binding) };
        inline Source& setBinding(Darabonba::Json && binding) { DARABONBA_SET_RVALUE(binding_, binding) };


        // dataset Field Functions 
        bool hasDataset() const { return this->dataset_ != nullptr;};
        void deleteDataset() { this->dataset_ = nullptr;};
        inline const Source::Dataset & getDataset() const { DARABONBA_PTR_GET_CONST(dataset_, Source::Dataset) };
        inline Source::Dataset getDataset() { DARABONBA_PTR_GET(dataset_, Source::Dataset) };
        inline Source& setDataset(const Source::Dataset & dataset) { DARABONBA_PTR_SET_VALUE(dataset_, dataset) };
        inline Source& setDataset(Source::Dataset && dataset) { DARABONBA_PTR_SET_RVALUE(dataset_, dataset) };


        // datasetName Field Functions 
        bool hasDatasetName() const { return this->datasetName_ != nullptr;};
        void deleteDatasetName() { this->datasetName_ = nullptr;};
        inline string getDatasetName() const { DARABONBA_PTR_GET_DEFAULT(datasetName_, "") };
        inline Source& setDatasetName(string datasetName) { DARABONBA_PTR_SET_VALUE(datasetName_, datasetName) };


        // format Field Functions 
        bool hasFormat() const { return this->format_ != nullptr;};
        void deleteFormat() { this->format_ = nullptr;};
        inline string getFormat() const { DARABONBA_PTR_GET_DEFAULT(format_, "") };
        inline Source& setFormat(string format) { DARABONBA_PTR_SET_VALUE(format_, format) };


        // maxRecords Field Functions 
        bool hasMaxRecords() const { return this->maxRecords_ != nullptr;};
        void deleteMaxRecords() { this->maxRecords_ = nullptr;};
        inline int32_t getMaxRecords() const { DARABONBA_PTR_GET_DEFAULT(maxRecords_, 0) };
        inline Source& setMaxRecords(int32_t maxRecords) { DARABONBA_PTR_SET_VALUE(maxRecords_, maxRecords) };


        // startTime Field Functions 
        bool hasStartTime() const { return this->startTime_ != nullptr;};
        void deleteStartTime() { this->startTime_ = nullptr;};
        inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
        inline Source& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


        // trajectory Field Functions 
        bool hasTrajectory() const { return this->trajectory_ != nullptr;};
        void deleteTrajectory() { this->trajectory_ = nullptr;};
        inline const Source::Trajectory & getTrajectory() const { DARABONBA_PTR_GET_CONST(trajectory_, Source::Trajectory) };
        inline Source::Trajectory getTrajectory() { DARABONBA_PTR_GET(trajectory_, Source::Trajectory) };
        inline Source& setTrajectory(const Source::Trajectory & trajectory) { DARABONBA_PTR_SET_VALUE(trajectory_, trajectory) };
        inline Source& setTrajectory(Source::Trajectory && trajectory) { DARABONBA_PTR_SET_RVALUE(trajectory_, trajectory) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Source& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        // versionPolicy Field Functions 
        bool hasVersionPolicy() const { return this->versionPolicy_ != nullptr;};
        void deleteVersionPolicy() { this->versionPolicy_ = nullptr;};
        inline const Source::VersionPolicy & getVersionPolicy() const { DARABONBA_PTR_GET_CONST(versionPolicy_, Source::VersionPolicy) };
        inline Source::VersionPolicy getVersionPolicy() { DARABONBA_PTR_GET(versionPolicy_, Source::VersionPolicy) };
        inline Source& setVersionPolicy(const Source::VersionPolicy & versionPolicy) { DARABONBA_PTR_SET_VALUE(versionPolicy_, versionPolicy) };
        inline Source& setVersionPolicy(Source::VersionPolicy && versionPolicy) { DARABONBA_PTR_SET_RVALUE(versionPolicy_, versionPolicy) };


      protected:
        // The AgentSpace where the trace data source is located, which is the same as the AgentSpace to which it belonged upon creation.
        shared_ptr<string> agentSpace_ {};
        // The DatasetBinding v1 shared with the optimization task, which retains fixed column validation, supplementary column usage, and all or window selection.
        Darabonba::Json binding_ {};
        // The Dataset datasource config for the memory type. This parameter is required when the memory type is used and source.type is set to dataset.
        shared_ptr<Source::Dataset> dataset_ {};
        // The name of the source dataset for the experience type in the current AgentSpace.
        shared_ptr<string> datasetName_ {};
        // The input format of the dataset. For the experience store, the dataset source is atif.
        shared_ptr<string> format_ {};
        // The maximum number of records read in a single dataset read operation. Valid values: 1 to 1000.
        shared_ptr<int32_t> maxRecords_ {};
        // The start time for data backfilling, in ISO 8601 UTC format.
        // 
        // Use the UTC time format: yyyy-MM-ddTHH:mm:ssZ
        shared_ptr<string> startTime_ {};
        // The trajectory datasource config for the memory type. This parameter is required when the type is memory and source.type is trajectory.
        shared_ptr<Source::Trajectory> trajectory_ {};
        // The source type, which can be trajectory or dataset. For the experience type, if this parameter is not specified, trajectory is used. If dataset is used, the datasetName, format, and binding at this level are used. The default is manual. If versionPolicy.mode is set to follow, continuous processing is performed and automatically applied to the experience store. For the memory type, if this parameter is not specified, manual is used, meaning only AddContexts writes are allowed. Otherwise, the trajectory or dataset sub-configuration with the same name is used. This parameter cannot be changed after creation.
        shared_ptr<string> type_ {};
        // The continuous consumption configuration for the native experience store dataset. The default is manual. The follow mode only allows binding.selection.mode=all and consumes data by append sequence number. This parameter cannot be changed after creation.
        shared_ptr<Source::VersionPolicy> versionPolicy_ {};
      };

      class ScopePolicy : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ScopePolicy& obj) { 
          DARABONBA_PTR_TO_JSON(requiredAnyOf, requiredAnyOf_);
        };
        friend void from_json(const Darabonba::Json& j, ScopePolicy& obj) { 
          DARABONBA_PTR_FROM_JSON(requiredAnyOf, requiredAnyOf_);
        };
        ScopePolicy() = default ;
        ScopePolicy(const ScopePolicy &) = default ;
        ScopePolicy(ScopePolicy &&) = default ;
        ScopePolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ScopePolicy() = default ;
        ScopePolicy& operator=(const ScopePolicy &) = default ;
        ScopePolicy& operator=(ScopePolicy &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->requiredAnyOf_ == nullptr; };
        // requiredAnyOf Field Functions 
        bool hasRequiredAnyOf() const { return this->requiredAnyOf_ != nullptr;};
        void deleteRequiredAnyOf() { this->requiredAnyOf_ = nullptr;};
        inline const vector<string> & getRequiredAnyOf() const { DARABONBA_PTR_GET_CONST(requiredAnyOf_, vector<string>) };
        inline vector<string> getRequiredAnyOf() { DARABONBA_PTR_GET(requiredAnyOf_, vector<string>) };
        inline ScopePolicy& setRequiredAnyOf(const vector<string> & requiredAnyOf) { DARABONBA_PTR_SET_VALUE(requiredAnyOf_, requiredAnyOf) };
        inline ScopePolicy& setRequiredAnyOf(vector<string> && requiredAnyOf) { DARABONBA_PTR_SET_RVALUE(requiredAnyOf_, requiredAnyOf) };


      protected:
        // Specifies that at least one of the scope fields must be non-empty. Valid values for the elements: userId, agentId, appId, and runId.
        shared_ptr<vector<string>> requiredAnyOf_ {};
      };

      class OutputDataset : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const OutputDataset& obj) { 
          DARABONBA_PTR_TO_JSON(agentSpace, agentSpace_);
          DARABONBA_PTR_TO_JSON(datasetName, datasetName_);
          DARABONBA_PTR_TO_JSON(schemaContract, schemaContract_);
          DARABONBA_PTR_TO_JSON(schemaVersion, schemaVersion_);
        };
        friend void from_json(const Darabonba::Json& j, OutputDataset& obj) { 
          DARABONBA_PTR_FROM_JSON(agentSpace, agentSpace_);
          DARABONBA_PTR_FROM_JSON(datasetName, datasetName_);
          DARABONBA_PTR_FROM_JSON(schemaContract, schemaContract_);
          DARABONBA_PTR_FROM_JSON(schemaVersion, schemaVersion_);
        };
        OutputDataset() = default ;
        OutputDataset(const OutputDataset &) = default ;
        OutputDataset(OutputDataset &&) = default ;
        OutputDataset(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~OutputDataset() = default ;
        OutputDataset& operator=(const OutputDataset &) = default ;
        OutputDataset& operator=(OutputDataset &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->agentSpace_ == nullptr
        && this->datasetName_ == nullptr && this->schemaContract_ == nullptr && this->schemaVersion_ == nullptr; };
        // agentSpace Field Functions 
        bool hasAgentSpace() const { return this->agentSpace_ != nullptr;};
        void deleteAgentSpace() { this->agentSpace_ = nullptr;};
        inline string getAgentSpace() const { DARABONBA_PTR_GET_DEFAULT(agentSpace_, "") };
        inline OutputDataset& setAgentSpace(string agentSpace) { DARABONBA_PTR_SET_VALUE(agentSpace_, agentSpace) };


        // datasetName Field Functions 
        bool hasDatasetName() const { return this->datasetName_ != nullptr;};
        void deleteDatasetName() { this->datasetName_ = nullptr;};
        inline string getDatasetName() const { DARABONBA_PTR_GET_DEFAULT(datasetName_, "") };
        inline OutputDataset& setDatasetName(string datasetName) { DARABONBA_PTR_SET_VALUE(datasetName_, datasetName) };


        // schemaContract Field Functions 
        bool hasSchemaContract() const { return this->schemaContract_ != nullptr;};
        void deleteSchemaContract() { this->schemaContract_ = nullptr;};
        inline string getSchemaContract() const { DARABONBA_PTR_GET_DEFAULT(schemaContract_, "") };
        inline OutputDataset& setSchemaContract(string schemaContract) { DARABONBA_PTR_SET_VALUE(schemaContract_, schemaContract) };


        // schemaVersion Field Functions 
        bool hasSchemaVersion() const { return this->schemaVersion_ != nullptr;};
        void deleteSchemaVersion() { this->schemaVersion_ = nullptr;};
        inline int32_t getSchemaVersion() const { DARABONBA_PTR_GET_DEFAULT(schemaVersion_, 0) };
        inline OutputDataset& setSchemaVersion(int32_t schemaVersion) { DARABONBA_PTR_SET_VALUE(schemaVersion_, schemaVersion) };


      protected:
        // The AgentSpace where the dataset is located.
        shared_ptr<string> agentSpace_ {};
        // The name of the dataset.
        shared_ptr<string> datasetName_ {};
        // The row schema contract of the dataset.
        shared_ptr<string> schemaContract_ {};
        // The schema version.
        shared_ptr<int32_t> schemaVersion_ {};
      };

      class Observability : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Observability& obj) { 
          DARABONBA_PTR_TO_JSON(auditLogstore, auditLogstore_);
          DARABONBA_PTR_TO_JSON(eventsLogstore, eventsLogstore_);
          DARABONBA_PTR_TO_JSON(project, project_);
        };
        friend void from_json(const Darabonba::Json& j, Observability& obj) { 
          DARABONBA_PTR_FROM_JSON(auditLogstore, auditLogstore_);
          DARABONBA_PTR_FROM_JSON(eventsLogstore, eventsLogstore_);
          DARABONBA_PTR_FROM_JSON(project, project_);
        };
        Observability() = default ;
        Observability(const Observability &) = default ;
        Observability(Observability &&) = default ;
        Observability(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Observability() = default ;
        Observability& operator=(const Observability &) = default ;
        Observability& operator=(Observability &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->auditLogstore_ == nullptr
        && this->eventsLogstore_ == nullptr && this->project_ == nullptr; };
        // auditLogstore Field Functions 
        bool hasAuditLogstore() const { return this->auditLogstore_ != nullptr;};
        void deleteAuditLogstore() { this->auditLogstore_ = nullptr;};
        inline string getAuditLogstore() const { DARABONBA_PTR_GET_DEFAULT(auditLogstore_, "") };
        inline Observability& setAuditLogstore(string auditLogstore) { DARABONBA_PTR_SET_VALUE(auditLogstore_, auditLogstore) };


        // eventsLogstore Field Functions 
        bool hasEventsLogstore() const { return this->eventsLogstore_ != nullptr;};
        void deleteEventsLogstore() { this->eventsLogstore_ = nullptr;};
        inline string getEventsLogstore() const { DARABONBA_PTR_GET_DEFAULT(eventsLogstore_, "") };
        inline Observability& setEventsLogstore(string eventsLogstore) { DARABONBA_PTR_SET_VALUE(eventsLogstore_, eventsLogstore) };


        // project Field Functions 
        bool hasProject() const { return this->project_ != nullptr;};
        void deleteProject() { this->project_ = nullptr;};
        inline string getProject() const { DARABONBA_PTR_GET_DEFAULT(project_, "") };
        inline Observability& setProject(string project) { DARABONBA_PTR_SET_VALUE(project_, project) };


      protected:
        // The name of the audit Logstore.
        shared_ptr<string> auditLogstore_ {};
        // The name of the event Logstore.
        shared_ptr<string> eventsLogstore_ {};
        // The Simple Log Service (SLS) project where both resources are located, which is the project bound to the AgentSpace.
        shared_ptr<string> project_ {};
      };

      class InnerSource : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const InnerSource& obj) { 
          DARABONBA_PTR_TO_JSON(logstore, logstore_);
          DARABONBA_PTR_TO_JSON(project, project_);
        };
        friend void from_json(const Darabonba::Json& j, InnerSource& obj) { 
          DARABONBA_PTR_FROM_JSON(logstore, logstore_);
          DARABONBA_PTR_FROM_JSON(project, project_);
        };
        InnerSource() = default ;
        InnerSource(const InnerSource &) = default ;
        InnerSource(InnerSource &&) = default ;
        InnerSource(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~InnerSource() = default ;
        InnerSource& operator=(const InnerSource &) = default ;
        InnerSource& operator=(InnerSource &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->logstore_ == nullptr
        && this->project_ == nullptr; };
        // logstore Field Functions 
        bool hasLogstore() const { return this->logstore_ != nullptr;};
        void deleteLogstore() { this->logstore_ = nullptr;};
        inline string getLogstore() const { DARABONBA_PTR_GET_DEFAULT(logstore_, "") };
        inline InnerSource& setLogstore(string logstore) { DARABONBA_PTR_SET_VALUE(logstore_, logstore) };


        // project Field Functions 
        bool hasProject() const { return this->project_ != nullptr;};
        void deleteProject() { this->project_ = nullptr;};
        inline string getProject() const { DARABONBA_PTR_GET_DEFAULT(project_, "") };
        inline InnerSource& setProject(string project) { DARABONBA_PTR_SET_VALUE(project_, project) };


      protected:
        // The name of the event Logstore.
        shared_ptr<string> logstore_ {};
        // The name of the SLS project.
        shared_ptr<string> project_ {};
      };

      class ExtractionPolicy : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ExtractionPolicy& obj) { 
          DARABONBA_PTR_TO_JSON(categories, categories_);
          DARABONBA_PTR_TO_JSON(customInstructions, customInstructions_);
          DARABONBA_PTR_TO_JSON(excludeRules, excludeRules_);
          DARABONBA_PTR_TO_JSON(model, model_);
          DARABONBA_PTR_TO_JSON(preset, preset_);
        };
        friend void from_json(const Darabonba::Json& j, ExtractionPolicy& obj) { 
          DARABONBA_PTR_FROM_JSON(categories, categories_);
          DARABONBA_PTR_FROM_JSON(customInstructions, customInstructions_);
          DARABONBA_PTR_FROM_JSON(excludeRules, excludeRules_);
          DARABONBA_PTR_FROM_JSON(model, model_);
          DARABONBA_PTR_FROM_JSON(preset, preset_);
        };
        ExtractionPolicy() = default ;
        ExtractionPolicy(const ExtractionPolicy &) = default ;
        ExtractionPolicy(ExtractionPolicy &&) = default ;
        ExtractionPolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ExtractionPolicy() = default ;
        ExtractionPolicy& operator=(const ExtractionPolicy &) = default ;
        ExtractionPolicy& operator=(ExtractionPolicy &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Model : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Model& obj) { 
            DARABONBA_PTR_TO_JSON(name, name_);
          };
          friend void from_json(const Darabonba::Json& j, Model& obj) { 
            DARABONBA_PTR_FROM_JSON(name, name_);
          };
          Model() = default ;
          Model(const Model &) = default ;
          Model(Model &&) = default ;
          Model(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Model() = default ;
          Model& operator=(const Model &) = default ;
          Model& operator=(Model &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->name_ == nullptr; };
          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline Model& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        protected:
          // The name of the extraction model. Currently, only qwen3.8-flash is supported, and internal platform credentials are used.
          shared_ptr<string> name_ {};
        };

        virtual bool empty() const override { return this->categories_ == nullptr
        && this->customInstructions_ == nullptr && this->excludeRules_ == nullptr && this->model_ == nullptr && this->preset_ == nullptr; };
        // categories Field Functions 
        bool hasCategories() const { return this->categories_ != nullptr;};
        void deleteCategories() { this->categories_ = nullptr;};
        inline const vector<string> & getCategories() const { DARABONBA_PTR_GET_CONST(categories_, vector<string>) };
        inline vector<string> getCategories() { DARABONBA_PTR_GET(categories_, vector<string>) };
        inline ExtractionPolicy& setCategories(const vector<string> & categories) { DARABONBA_PTR_SET_VALUE(categories_, categories) };
        inline ExtractionPolicy& setCategories(vector<string> && categories) { DARABONBA_PTR_SET_RVALUE(categories_, categories) };


        // customInstructions Field Functions 
        bool hasCustomInstructions() const { return this->customInstructions_ != nullptr;};
        void deleteCustomInstructions() { this->customInstructions_ = nullptr;};
        inline string getCustomInstructions() const { DARABONBA_PTR_GET_DEFAULT(customInstructions_, "") };
        inline ExtractionPolicy& setCustomInstructions(string customInstructions) { DARABONBA_PTR_SET_VALUE(customInstructions_, customInstructions) };


        // excludeRules Field Functions 
        bool hasExcludeRules() const { return this->excludeRules_ != nullptr;};
        void deleteExcludeRules() { this->excludeRules_ = nullptr;};
        inline const vector<string> & getExcludeRules() const { DARABONBA_PTR_GET_CONST(excludeRules_, vector<string>) };
        inline vector<string> getExcludeRules() { DARABONBA_PTR_GET(excludeRules_, vector<string>) };
        inline ExtractionPolicy& setExcludeRules(const vector<string> & excludeRules) { DARABONBA_PTR_SET_VALUE(excludeRules_, excludeRules) };
        inline ExtractionPolicy& setExcludeRules(vector<string> && excludeRules) { DARABONBA_PTR_SET_RVALUE(excludeRules_, excludeRules) };


        // model Field Functions 
        bool hasModel() const { return this->model_ != nullptr;};
        void deleteModel() { this->model_ = nullptr;};
        inline const ExtractionPolicy::Model & getModel() const { DARABONBA_PTR_GET_CONST(model_, ExtractionPolicy::Model) };
        inline ExtractionPolicy::Model getModel() { DARABONBA_PTR_GET(model_, ExtractionPolicy::Model) };
        inline ExtractionPolicy& setModel(const ExtractionPolicy::Model & model) { DARABONBA_PTR_SET_VALUE(model_, model) };
        inline ExtractionPolicy& setModel(ExtractionPolicy::Model && model) { DARABONBA_PTR_SET_RVALUE(model_, model) };


        // preset Field Functions 
        bool hasPreset() const { return this->preset_ != nullptr;};
        void deletePreset() { this->preset_ = nullptr;};
        inline string getPreset() const { DARABONBA_PTR_GET_DEFAULT(preset_, "") };
        inline ExtractionPolicy& setPreset(string preset) { DARABONBA_PTR_SET_VALUE(preset_, preset) };


      protected:
        // The list of memory categories.
        shared_ptr<vector<string>> categories_ {};
        // The custom extraction instruction. This parameter is required when preset is set to custom. The length must be 1 to 8,000 characters.
        shared_ptr<string> customInstructions_ {};
        // The list of exclusion rules. Content that matches the rules is not extracted.
        shared_ptr<vector<string>> excludeRules_ {};
        // The configuration of the extraction model.
        shared_ptr<ExtractionPolicy::Model> model_ {};
        // The preset policy. Valid values: fact, toc-profile, tob-digital-twin, and custom. Default value: fact.
        shared_ptr<string> preset_ {};
      };

      class ExtractionPolicies : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ExtractionPolicies& obj) { 
          DARABONBA_PTR_TO_JSON(categories, categories_);
          DARABONBA_PTR_TO_JSON(customInstructions, customInstructions_);
          DARABONBA_PTR_TO_JSON(enabled, enabled_);
          DARABONBA_PTR_TO_JSON(excludeRules, excludeRules_);
          DARABONBA_PTR_TO_JSON(model, model_);
          DARABONBA_PTR_TO_JSON(name, name_);
          DARABONBA_PTR_TO_JSON(preset, preset_);
          DARABONBA_PTR_TO_JSON(storagePolicy, storagePolicy_);
          DARABONBA_PTR_TO_JSON(strategyId, strategyId_);
        };
        friend void from_json(const Darabonba::Json& j, ExtractionPolicies& obj) { 
          DARABONBA_PTR_FROM_JSON(categories, categories_);
          DARABONBA_PTR_FROM_JSON(customInstructions, customInstructions_);
          DARABONBA_PTR_FROM_JSON(enabled, enabled_);
          DARABONBA_PTR_FROM_JSON(excludeRules, excludeRules_);
          DARABONBA_PTR_FROM_JSON(model, model_);
          DARABONBA_PTR_FROM_JSON(name, name_);
          DARABONBA_PTR_FROM_JSON(preset, preset_);
          DARABONBA_PTR_FROM_JSON(storagePolicy, storagePolicy_);
          DARABONBA_PTR_FROM_JSON(strategyId, strategyId_);
        };
        ExtractionPolicies() = default ;
        ExtractionPolicies(const ExtractionPolicies &) = default ;
        ExtractionPolicies(ExtractionPolicies &&) = default ;
        ExtractionPolicies(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ExtractionPolicies() = default ;
        ExtractionPolicies& operator=(const ExtractionPolicies &) = default ;
        ExtractionPolicies& operator=(ExtractionPolicies &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class StoragePolicy : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const StoragePolicy& obj) { 
            DARABONBA_PTR_TO_JSON(allowedActions, allowedActions_);
            DARABONBA_PTR_TO_JSON(dedupe, dedupe_);
            DARABONBA_PTR_TO_JSON(humanEditProtection, humanEditProtection_);
            DARABONBA_PTR_TO_JSON(mergeKey, mergeKey_);
            DARABONBA_PTR_TO_JSON(mode, mode_);
            DARABONBA_PTR_TO_JSON(similarityThreshold, similarityThreshold_);
            DARABONBA_PTR_TO_JSON(ttlDays, ttlDays_);
          };
          friend void from_json(const Darabonba::Json& j, StoragePolicy& obj) { 
            DARABONBA_PTR_FROM_JSON(allowedActions, allowedActions_);
            DARABONBA_PTR_FROM_JSON(dedupe, dedupe_);
            DARABONBA_PTR_FROM_JSON(humanEditProtection, humanEditProtection_);
            DARABONBA_PTR_FROM_JSON(mergeKey, mergeKey_);
            DARABONBA_PTR_FROM_JSON(mode, mode_);
            DARABONBA_PTR_FROM_JSON(similarityThreshold, similarityThreshold_);
            DARABONBA_PTR_FROM_JSON(ttlDays, ttlDays_);
          };
          StoragePolicy() = default ;
          StoragePolicy(const StoragePolicy &) = default ;
          StoragePolicy(StoragePolicy &&) = default ;
          StoragePolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~StoragePolicy() = default ;
          StoragePolicy& operator=(const StoragePolicy &) = default ;
          StoragePolicy& operator=(StoragePolicy &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->allowedActions_ == nullptr
        && this->dedupe_ == nullptr && this->humanEditProtection_ == nullptr && this->mergeKey_ == nullptr && this->mode_ == nullptr && this->similarityThreshold_ == nullptr
        && this->ttlDays_ == nullptr; };
          // allowedActions Field Functions 
          bool hasAllowedActions() const { return this->allowedActions_ != nullptr;};
          void deleteAllowedActions() { this->allowedActions_ = nullptr;};
          inline const vector<string> & getAllowedActions() const { DARABONBA_PTR_GET_CONST(allowedActions_, vector<string>) };
          inline vector<string> getAllowedActions() { DARABONBA_PTR_GET(allowedActions_, vector<string>) };
          inline StoragePolicy& setAllowedActions(const vector<string> & allowedActions) { DARABONBA_PTR_SET_VALUE(allowedActions_, allowedActions) };
          inline StoragePolicy& setAllowedActions(vector<string> && allowedActions) { DARABONBA_PTR_SET_RVALUE(allowedActions_, allowedActions) };


          // dedupe Field Functions 
          bool hasDedupe() const { return this->dedupe_ != nullptr;};
          void deleteDedupe() { this->dedupe_ = nullptr;};
          inline bool getDedupe() const { DARABONBA_PTR_GET_DEFAULT(dedupe_, false) };
          inline StoragePolicy& setDedupe(bool dedupe) { DARABONBA_PTR_SET_VALUE(dedupe_, dedupe) };


          // humanEditProtection Field Functions 
          bool hasHumanEditProtection() const { return this->humanEditProtection_ != nullptr;};
          void deleteHumanEditProtection() { this->humanEditProtection_ = nullptr;};
          inline bool getHumanEditProtection() const { DARABONBA_PTR_GET_DEFAULT(humanEditProtection_, false) };
          inline StoragePolicy& setHumanEditProtection(bool humanEditProtection) { DARABONBA_PTR_SET_VALUE(humanEditProtection_, humanEditProtection) };


          // mergeKey Field Functions 
          bool hasMergeKey() const { return this->mergeKey_ != nullptr;};
          void deleteMergeKey() { this->mergeKey_ = nullptr;};
          inline string getMergeKey() const { DARABONBA_PTR_GET_DEFAULT(mergeKey_, "") };
          inline StoragePolicy& setMergeKey(string mergeKey) { DARABONBA_PTR_SET_VALUE(mergeKey_, mergeKey) };


          // mode Field Functions 
          bool hasMode() const { return this->mode_ != nullptr;};
          void deleteMode() { this->mode_ = nullptr;};
          inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
          inline StoragePolicy& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


          // similarityThreshold Field Functions 
          bool hasSimilarityThreshold() const { return this->similarityThreshold_ != nullptr;};
          void deleteSimilarityThreshold() { this->similarityThreshold_ = nullptr;};
          inline double getSimilarityThreshold() const { DARABONBA_PTR_GET_DEFAULT(similarityThreshold_, 0.0) };
          inline StoragePolicy& setSimilarityThreshold(double similarityThreshold) { DARABONBA_PTR_SET_VALUE(similarityThreshold_, similarityThreshold) };


          // ttlDays Field Functions 
          bool hasTtlDays() const { return this->ttlDays_ != nullptr;};
          void deleteTtlDays() { this->ttlDays_ = nullptr;};
          inline int32_t getTtlDays() const { DARABONBA_PTR_GET_DEFAULT(ttlDays_, 0) };
          inline StoragePolicy& setTtlDays(int32_t ttlDays) { DARABONBA_PTR_SET_VALUE(ttlDays_, ttlDays) };


        protected:
          // The allowed storage actions. Default value: all actions, including ADD, UPDATE, MERGE, and DELETE.
          shared_ptr<vector<string>> allowedActions_ {};
          // Specifies whether to enable deduplication in event mode. Default value: true.
          shared_ptr<bool> dedupe_ {};
          // Specifies whether to enable human edit protection. Default value: true. When enabled, automatic extraction does not overwrite manually modified memories.
          shared_ptr<bool> humanEditProtection_ {};
          // The merge key for the upsert mode. Valid values: factKey, semantic, and both. Default value: semantic.
          shared_ptr<string> mergeKey_ {};
          // The storage mode. Valid values: event (event append) and upsert (merge and update). Default value: upsert.
          shared_ptr<string> mode_ {};
          // The similarity threshold for semantic merging. Valid values: 0 to 1. Default value: 0.4.
          shared_ptr<double> similarityThreshold_ {};
          // The number of days before memories expire. A value of 0 indicates that memories do not expire.
          shared_ptr<int32_t> ttlDays_ {};
        };

        class Model : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Model& obj) { 
            DARABONBA_PTR_TO_JSON(name, name_);
          };
          friend void from_json(const Darabonba::Json& j, Model& obj) { 
            DARABONBA_PTR_FROM_JSON(name, name_);
          };
          Model() = default ;
          Model(const Model &) = default ;
          Model(Model &&) = default ;
          Model(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Model() = default ;
          Model& operator=(const Model &) = default ;
          Model& operator=(Model &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->name_ == nullptr; };
          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline Model& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        protected:
          // The name of the extraction model. Currently, only qwen3.8-flash is supported, and internal platform credentials are used.
          shared_ptr<string> name_ {};
        };

        virtual bool empty() const override { return this->categories_ == nullptr
        && this->customInstructions_ == nullptr && this->enabled_ == nullptr && this->excludeRules_ == nullptr && this->model_ == nullptr && this->name_ == nullptr
        && this->preset_ == nullptr && this->storagePolicy_ == nullptr && this->strategyId_ == nullptr; };
        // categories Field Functions 
        bool hasCategories() const { return this->categories_ != nullptr;};
        void deleteCategories() { this->categories_ = nullptr;};
        inline const vector<string> & getCategories() const { DARABONBA_PTR_GET_CONST(categories_, vector<string>) };
        inline vector<string> getCategories() { DARABONBA_PTR_GET(categories_, vector<string>) };
        inline ExtractionPolicies& setCategories(const vector<string> & categories) { DARABONBA_PTR_SET_VALUE(categories_, categories) };
        inline ExtractionPolicies& setCategories(vector<string> && categories) { DARABONBA_PTR_SET_RVALUE(categories_, categories) };


        // customInstructions Field Functions 
        bool hasCustomInstructions() const { return this->customInstructions_ != nullptr;};
        void deleteCustomInstructions() { this->customInstructions_ = nullptr;};
        inline string getCustomInstructions() const { DARABONBA_PTR_GET_DEFAULT(customInstructions_, "") };
        inline ExtractionPolicies& setCustomInstructions(string customInstructions) { DARABONBA_PTR_SET_VALUE(customInstructions_, customInstructions) };


        // enabled Field Functions 
        bool hasEnabled() const { return this->enabled_ != nullptr;};
        void deleteEnabled() { this->enabled_ = nullptr;};
        inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
        inline ExtractionPolicies& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


        // excludeRules Field Functions 
        bool hasExcludeRules() const { return this->excludeRules_ != nullptr;};
        void deleteExcludeRules() { this->excludeRules_ = nullptr;};
        inline const vector<string> & getExcludeRules() const { DARABONBA_PTR_GET_CONST(excludeRules_, vector<string>) };
        inline vector<string> getExcludeRules() { DARABONBA_PTR_GET(excludeRules_, vector<string>) };
        inline ExtractionPolicies& setExcludeRules(const vector<string> & excludeRules) { DARABONBA_PTR_SET_VALUE(excludeRules_, excludeRules) };
        inline ExtractionPolicies& setExcludeRules(vector<string> && excludeRules) { DARABONBA_PTR_SET_RVALUE(excludeRules_, excludeRules) };


        // model Field Functions 
        bool hasModel() const { return this->model_ != nullptr;};
        void deleteModel() { this->model_ = nullptr;};
        inline const ExtractionPolicies::Model & getModel() const { DARABONBA_PTR_GET_CONST(model_, ExtractionPolicies::Model) };
        inline ExtractionPolicies::Model getModel() { DARABONBA_PTR_GET(model_, ExtractionPolicies::Model) };
        inline ExtractionPolicies& setModel(const ExtractionPolicies::Model & model) { DARABONBA_PTR_SET_VALUE(model_, model) };
        inline ExtractionPolicies& setModel(ExtractionPolicies::Model && model) { DARABONBA_PTR_SET_RVALUE(model_, model) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline ExtractionPolicies& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // preset Field Functions 
        bool hasPreset() const { return this->preset_ != nullptr;};
        void deletePreset() { this->preset_ = nullptr;};
        inline string getPreset() const { DARABONBA_PTR_GET_DEFAULT(preset_, "") };
        inline ExtractionPolicies& setPreset(string preset) { DARABONBA_PTR_SET_VALUE(preset_, preset) };


        // storagePolicy Field Functions 
        bool hasStoragePolicy() const { return this->storagePolicy_ != nullptr;};
        void deleteStoragePolicy() { this->storagePolicy_ = nullptr;};
        inline const ExtractionPolicies::StoragePolicy & getStoragePolicy() const { DARABONBA_PTR_GET_CONST(storagePolicy_, ExtractionPolicies::StoragePolicy) };
        inline ExtractionPolicies::StoragePolicy getStoragePolicy() { DARABONBA_PTR_GET(storagePolicy_, ExtractionPolicies::StoragePolicy) };
        inline ExtractionPolicies& setStoragePolicy(const ExtractionPolicies::StoragePolicy & storagePolicy) { DARABONBA_PTR_SET_VALUE(storagePolicy_, storagePolicy) };
        inline ExtractionPolicies& setStoragePolicy(ExtractionPolicies::StoragePolicy && storagePolicy) { DARABONBA_PTR_SET_RVALUE(storagePolicy_, storagePolicy) };


        // strategyId Field Functions 
        bool hasStrategyId() const { return this->strategyId_ != nullptr;};
        void deleteStrategyId() { this->strategyId_ = nullptr;};
        inline string getStrategyId() const { DARABONBA_PTR_GET_DEFAULT(strategyId_, "") };
        inline ExtractionPolicies& setStrategyId(string strategyId) { DARABONBA_PTR_SET_VALUE(strategyId_, strategyId) };


      protected:
        // The list of memory categories.
        shared_ptr<vector<string>> categories_ {};
        // The custom extraction instruction. This parameter is required when preset is set to custom. The length must be 1 to 8,000 characters.
        shared_ptr<string> customInstructions_ {};
        // Specifies whether to execute this policy for new input. Default value: true. Disabling the policy does not delete historical memories.
        shared_ptr<bool> enabled_ {};
        // The list of exclusion rules. Content that matches the rules is not extracted.
        shared_ptr<vector<string>> excludeRules_ {};
        // The configuration of the extraction model.
        shared_ptr<ExtractionPolicies::Model> model_ {};
        // The display name of the extraction policy.
        shared_ptr<string> name_ {};
        // The preset policy. Valid values: fact, toc-profile, tob-digital-twin, and custom. Default value: fact.
        shared_ptr<string> preset_ {};
        // The independent storage rules for this policy. If omitted, the original value is retained. A new policy uses the default value. Repeatedly confirmed memories refresh the validity period by default.
        shared_ptr<ExtractionPolicies::StoragePolicy> storagePolicy_ {};
        // The stable ID of the extraction policy. The ID must start with a letter and can contain only letters, digits, underscores, and hyphens. It can be up to 64 characters in length. The ID is unique within the same context library and remains unchanged when the name or instructions are modified.
        // 
        // This parameter is required.
        shared_ptr<string> strategyId_ {};
      };

      class AuditLogStore : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const AuditLogStore& obj) { 
          DARABONBA_PTR_TO_JSON(logstore, logstore_);
          DARABONBA_PTR_TO_JSON(project, project_);
        };
        friend void from_json(const Darabonba::Json& j, AuditLogStore& obj) { 
          DARABONBA_PTR_FROM_JSON(logstore, logstore_);
          DARABONBA_PTR_FROM_JSON(project, project_);
        };
        AuditLogStore() = default ;
        AuditLogStore(const AuditLogStore &) = default ;
        AuditLogStore(AuditLogStore &&) = default ;
        AuditLogStore(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~AuditLogStore() = default ;
        AuditLogStore& operator=(const AuditLogStore &) = default ;
        AuditLogStore& operator=(AuditLogStore &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->logstore_ == nullptr
        && this->project_ == nullptr; };
        // logstore Field Functions 
        bool hasLogstore() const { return this->logstore_ != nullptr;};
        void deleteLogstore() { this->logstore_ = nullptr;};
        inline string getLogstore() const { DARABONBA_PTR_GET_DEFAULT(logstore_, "") };
        inline AuditLogStore& setLogstore(string logstore) { DARABONBA_PTR_SET_VALUE(logstore_, logstore) };


        // project Field Functions 
        bool hasProject() const { return this->project_ != nullptr;};
        void deleteProject() { this->project_ = nullptr;};
        inline string getProject() const { DARABONBA_PTR_GET_DEFAULT(project_, "") };
        inline AuditLogStore& setProject(string project) { DARABONBA_PTR_SET_VALUE(project_, project) };


      protected:
        // The name of the Logstore for the audit logs of the experience store.
        shared_ptr<string> logstore_ {};
        // The name of the SLS project where the audit logs for the experience store are stored.
        shared_ptr<string> project_ {};
      };

      class Audit : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Audit& obj) { 
          DARABONBA_PTR_TO_JSON(droppedCandidates, droppedCandidates_);
          DARABONBA_PTR_TO_JSON(queryMode, queryMode_);
          DARABONBA_PTR_TO_JSON(retentionDays, retentionDays_);
        };
        friend void from_json(const Darabonba::Json& j, Audit& obj) { 
          DARABONBA_PTR_FROM_JSON(droppedCandidates, droppedCandidates_);
          DARABONBA_PTR_FROM_JSON(queryMode, queryMode_);
          DARABONBA_PTR_FROM_JSON(retentionDays, retentionDays_);
        };
        Audit() = default ;
        Audit(const Audit &) = default ;
        Audit(Audit &&) = default ;
        Audit(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Audit() = default ;
        Audit& operator=(const Audit &) = default ;
        Audit& operator=(Audit &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->droppedCandidates_ == nullptr
        && this->queryMode_ == nullptr && this->retentionDays_ == nullptr; };
        // droppedCandidates Field Functions 
        bool hasDroppedCandidates() const { return this->droppedCandidates_ != nullptr;};
        void deleteDroppedCandidates() { this->droppedCandidates_ = nullptr;};
        inline bool getDroppedCandidates() const { DARABONBA_PTR_GET_DEFAULT(droppedCandidates_, false) };
        inline Audit& setDroppedCandidates(bool droppedCandidates) { DARABONBA_PTR_SET_VALUE(droppedCandidates_, droppedCandidates) };


        // queryMode Field Functions 
        bool hasQueryMode() const { return this->queryMode_ != nullptr;};
        void deleteQueryMode() { this->queryMode_ = nullptr;};
        inline string getQueryMode() const { DARABONBA_PTR_GET_DEFAULT(queryMode_, "") };
        inline Audit& setQueryMode(string queryMode) { DARABONBA_PTR_SET_VALUE(queryMode_, queryMode) };


        // retentionDays Field Functions 
        bool hasRetentionDays() const { return this->retentionDays_ != nullptr;};
        void deleteRetentionDays() { this->retentionDays_ = nullptr;};
        inline int32_t getRetentionDays() const { DARABONBA_PTR_GET_DEFAULT(retentionDays_, 0) };
        inline Audit& setRetentionDays(int32_t retentionDays) { DARABONBA_PTR_SET_VALUE(retentionDays_, retentionDays) };


      protected:
        // Specifies whether to write item events for candidates dropped during recall. Default value: false.
        shared_ptr<bool> droppedCandidates_ {};
        // The recording method for recalled queries. Valid values: raw (plaintext) and hash (HMAC only). Default value: raw.
        shared_ptr<string> queryMode_ {};
        // The number of days to retain audit logs. Valid values: 1 to 180. Default value: 30.
        shared_ptr<int32_t> retentionDays_ {};
      };

      virtual bool empty() const override { return this->audit_ == nullptr
        && this->auditLogStore_ == nullptr && this->extractionPolicies_ == nullptr && this->extractionPolicy_ == nullptr && this->innerSource_ == nullptr && this->metadataField_ == nullptr
        && this->miningInterval_ == nullptr && this->miningTaskName_ == nullptr && this->observability_ == nullptr && this->outputDataset_ == nullptr && this->runtimeRecallEnabled_ == nullptr
        && this->runtimeRecallRevision_ == nullptr && this->scopePolicy_ == nullptr && this->serviceNames_ == nullptr && this->source_ == nullptr && this->sourceStatus_ == nullptr
        && this->storageModes_ == nullptr && this->storagePolicy_ == nullptr && this->strategyVersion_ == nullptr; };
      // audit Field Functions 
      bool hasAudit() const { return this->audit_ != nullptr;};
      void deleteAudit() { this->audit_ = nullptr;};
      inline const Config::Audit & getAudit() const { DARABONBA_PTR_GET_CONST(audit_, Config::Audit) };
      inline Config::Audit getAudit() { DARABONBA_PTR_GET(audit_, Config::Audit) };
      inline Config& setAudit(const Config::Audit & audit) { DARABONBA_PTR_SET_VALUE(audit_, audit) };
      inline Config& setAudit(Config::Audit && audit) { DARABONBA_PTR_SET_RVALUE(audit_, audit) };


      // auditLogStore Field Functions 
      bool hasAuditLogStore() const { return this->auditLogStore_ != nullptr;};
      void deleteAuditLogStore() { this->auditLogStore_ = nullptr;};
      inline const Config::AuditLogStore & getAuditLogStore() const { DARABONBA_PTR_GET_CONST(auditLogStore_, Config::AuditLogStore) };
      inline Config::AuditLogStore getAuditLogStore() { DARABONBA_PTR_GET(auditLogStore_, Config::AuditLogStore) };
      inline Config& setAuditLogStore(const Config::AuditLogStore & auditLogStore) { DARABONBA_PTR_SET_VALUE(auditLogStore_, auditLogStore) };
      inline Config& setAuditLogStore(Config::AuditLogStore && auditLogStore) { DARABONBA_PTR_SET_RVALUE(auditLogStore_, auditLogStore) };


      // extractionPolicies Field Functions 
      bool hasExtractionPolicies() const { return this->extractionPolicies_ != nullptr;};
      void deleteExtractionPolicies() { this->extractionPolicies_ = nullptr;};
      inline const vector<Config::ExtractionPolicies> & getExtractionPolicies() const { DARABONBA_PTR_GET_CONST(extractionPolicies_, vector<Config::ExtractionPolicies>) };
      inline vector<Config::ExtractionPolicies> getExtractionPolicies() { DARABONBA_PTR_GET(extractionPolicies_, vector<Config::ExtractionPolicies>) };
      inline Config& setExtractionPolicies(const vector<Config::ExtractionPolicies> & extractionPolicies) { DARABONBA_PTR_SET_VALUE(extractionPolicies_, extractionPolicies) };
      inline Config& setExtractionPolicies(vector<Config::ExtractionPolicies> && extractionPolicies) { DARABONBA_PTR_SET_RVALUE(extractionPolicies_, extractionPolicies) };


      // extractionPolicy Field Functions 
      bool hasExtractionPolicy() const { return this->extractionPolicy_ != nullptr;};
      void deleteExtractionPolicy() { this->extractionPolicy_ = nullptr;};
      inline const Config::ExtractionPolicy & getExtractionPolicy() const { DARABONBA_PTR_GET_CONST(extractionPolicy_, Config::ExtractionPolicy) };
      inline Config::ExtractionPolicy getExtractionPolicy() { DARABONBA_PTR_GET(extractionPolicy_, Config::ExtractionPolicy) };
      inline Config& setExtractionPolicy(const Config::ExtractionPolicy & extractionPolicy) { DARABONBA_PTR_SET_VALUE(extractionPolicy_, extractionPolicy) };
      inline Config& setExtractionPolicy(Config::ExtractionPolicy && extractionPolicy) { DARABONBA_PTR_SET_RVALUE(extractionPolicy_, extractionPolicy) };


      // innerSource Field Functions 
      bool hasInnerSource() const { return this->innerSource_ != nullptr;};
      void deleteInnerSource() { this->innerSource_ = nullptr;};
      inline const Config::InnerSource & getInnerSource() const { DARABONBA_PTR_GET_CONST(innerSource_, Config::InnerSource) };
      inline Config::InnerSource getInnerSource() { DARABONBA_PTR_GET(innerSource_, Config::InnerSource) };
      inline Config& setInnerSource(const Config::InnerSource & innerSource) { DARABONBA_PTR_SET_VALUE(innerSource_, innerSource) };
      inline Config& setInnerSource(Config::InnerSource && innerSource) { DARABONBA_PTR_SET_RVALUE(innerSource_, innerSource) };


      // metadataField Field Functions 
      bool hasMetadataField() const { return this->metadataField_ != nullptr;};
      void deleteMetadataField() { this->metadataField_ = nullptr;};
      inline const map<string, string> & getMetadataField() const { DARABONBA_PTR_GET_CONST(metadataField_, map<string, string>) };
      inline map<string, string> getMetadataField() { DARABONBA_PTR_GET(metadataField_, map<string, string>) };
      inline Config& setMetadataField(const map<string, string> & metadataField) { DARABONBA_PTR_SET_VALUE(metadataField_, metadataField) };
      inline Config& setMetadataField(map<string, string> && metadataField) { DARABONBA_PTR_SET_RVALUE(metadataField_, metadataField) };


      // miningInterval Field Functions 
      bool hasMiningInterval() const { return this->miningInterval_ != nullptr;};
      void deleteMiningInterval() { this->miningInterval_ = nullptr;};
      inline string getMiningInterval() const { DARABONBA_PTR_GET_DEFAULT(miningInterval_, "") };
      inline Config& setMiningInterval(string miningInterval) { DARABONBA_PTR_SET_VALUE(miningInterval_, miningInterval) };


      // miningTaskName Field Functions 
      bool hasMiningTaskName() const { return this->miningTaskName_ != nullptr;};
      void deleteMiningTaskName() { this->miningTaskName_ = nullptr;};
      inline string getMiningTaskName() const { DARABONBA_PTR_GET_DEFAULT(miningTaskName_, "") };
      inline Config& setMiningTaskName(string miningTaskName) { DARABONBA_PTR_SET_VALUE(miningTaskName_, miningTaskName) };


      // observability Field Functions 
      bool hasObservability() const { return this->observability_ != nullptr;};
      void deleteObservability() { this->observability_ = nullptr;};
      inline const Config::Observability & getObservability() const { DARABONBA_PTR_GET_CONST(observability_, Config::Observability) };
      inline Config::Observability getObservability() { DARABONBA_PTR_GET(observability_, Config::Observability) };
      inline Config& setObservability(const Config::Observability & observability) { DARABONBA_PTR_SET_VALUE(observability_, observability) };
      inline Config& setObservability(Config::Observability && observability) { DARABONBA_PTR_SET_RVALUE(observability_, observability) };


      // outputDataset Field Functions 
      bool hasOutputDataset() const { return this->outputDataset_ != nullptr;};
      void deleteOutputDataset() { this->outputDataset_ = nullptr;};
      inline const Config::OutputDataset & getOutputDataset() const { DARABONBA_PTR_GET_CONST(outputDataset_, Config::OutputDataset) };
      inline Config::OutputDataset getOutputDataset() { DARABONBA_PTR_GET(outputDataset_, Config::OutputDataset) };
      inline Config& setOutputDataset(const Config::OutputDataset & outputDataset) { DARABONBA_PTR_SET_VALUE(outputDataset_, outputDataset) };
      inline Config& setOutputDataset(Config::OutputDataset && outputDataset) { DARABONBA_PTR_SET_RVALUE(outputDataset_, outputDataset) };


      // runtimeRecallEnabled Field Functions 
      bool hasRuntimeRecallEnabled() const { return this->runtimeRecallEnabled_ != nullptr;};
      void deleteRuntimeRecallEnabled() { this->runtimeRecallEnabled_ = nullptr;};
      inline bool getRuntimeRecallEnabled() const { DARABONBA_PTR_GET_DEFAULT(runtimeRecallEnabled_, false) };
      inline Config& setRuntimeRecallEnabled(bool runtimeRecallEnabled) { DARABONBA_PTR_SET_VALUE(runtimeRecallEnabled_, runtimeRecallEnabled) };


      // runtimeRecallRevision Field Functions 
      bool hasRuntimeRecallRevision() const { return this->runtimeRecallRevision_ != nullptr;};
      void deleteRuntimeRecallRevision() { this->runtimeRecallRevision_ = nullptr;};
      inline int64_t getRuntimeRecallRevision() const { DARABONBA_PTR_GET_DEFAULT(runtimeRecallRevision_, 0L) };
      inline Config& setRuntimeRecallRevision(int64_t runtimeRecallRevision) { DARABONBA_PTR_SET_VALUE(runtimeRecallRevision_, runtimeRecallRevision) };


      // scopePolicy Field Functions 
      bool hasScopePolicy() const { return this->scopePolicy_ != nullptr;};
      void deleteScopePolicy() { this->scopePolicy_ = nullptr;};
      inline const Config::ScopePolicy & getScopePolicy() const { DARABONBA_PTR_GET_CONST(scopePolicy_, Config::ScopePolicy) };
      inline Config::ScopePolicy getScopePolicy() { DARABONBA_PTR_GET(scopePolicy_, Config::ScopePolicy) };
      inline Config& setScopePolicy(const Config::ScopePolicy & scopePolicy) { DARABONBA_PTR_SET_VALUE(scopePolicy_, scopePolicy) };
      inline Config& setScopePolicy(Config::ScopePolicy && scopePolicy) { DARABONBA_PTR_SET_RVALUE(scopePolicy_, scopePolicy) };


      // serviceNames Field Functions 
      bool hasServiceNames() const { return this->serviceNames_ != nullptr;};
      void deleteServiceNames() { this->serviceNames_ = nullptr;};
      inline const vector<string> & getServiceNames() const { DARABONBA_PTR_GET_CONST(serviceNames_, vector<string>) };
      inline vector<string> getServiceNames() { DARABONBA_PTR_GET(serviceNames_, vector<string>) };
      inline Config& setServiceNames(const vector<string> & serviceNames) { DARABONBA_PTR_SET_VALUE(serviceNames_, serviceNames) };
      inline Config& setServiceNames(vector<string> && serviceNames) { DARABONBA_PTR_SET_RVALUE(serviceNames_, serviceNames) };


      // source Field Functions 
      bool hasSource() const { return this->source_ != nullptr;};
      void deleteSource() { this->source_ = nullptr;};
      inline const Config::Source & getSource() const { DARABONBA_PTR_GET_CONST(source_, Config::Source) };
      inline Config::Source getSource() { DARABONBA_PTR_GET(source_, Config::Source) };
      inline Config& setSource(const Config::Source & source) { DARABONBA_PTR_SET_VALUE(source_, source) };
      inline Config& setSource(Config::Source && source) { DARABONBA_PTR_SET_RVALUE(source_, source) };


      // sourceStatus Field Functions 
      bool hasSourceStatus() const { return this->sourceStatus_ != nullptr;};
      void deleteSourceStatus() { this->sourceStatus_ = nullptr;};
      inline const Config::SourceStatus & getSourceStatus() const { DARABONBA_PTR_GET_CONST(sourceStatus_, Config::SourceStatus) };
      inline Config::SourceStatus getSourceStatus() { DARABONBA_PTR_GET(sourceStatus_, Config::SourceStatus) };
      inline Config& setSourceStatus(const Config::SourceStatus & sourceStatus) { DARABONBA_PTR_SET_VALUE(sourceStatus_, sourceStatus) };
      inline Config& setSourceStatus(Config::SourceStatus && sourceStatus) { DARABONBA_PTR_SET_RVALUE(sourceStatus_, sourceStatus) };


      // storageModes Field Functions 
      bool hasStorageModes() const { return this->storageModes_ != nullptr;};
      void deleteStorageModes() { this->storageModes_ = nullptr;};
      inline const vector<string> & getStorageModes() const { DARABONBA_PTR_GET_CONST(storageModes_, vector<string>) };
      inline vector<string> getStorageModes() { DARABONBA_PTR_GET(storageModes_, vector<string>) };
      inline Config& setStorageModes(const vector<string> & storageModes) { DARABONBA_PTR_SET_VALUE(storageModes_, storageModes) };
      inline Config& setStorageModes(vector<string> && storageModes) { DARABONBA_PTR_SET_RVALUE(storageModes_, storageModes) };


      // storagePolicy Field Functions 
      bool hasStoragePolicy() const { return this->storagePolicy_ != nullptr;};
      void deleteStoragePolicy() { this->storagePolicy_ = nullptr;};
      inline const Config::StoragePolicy & getStoragePolicy() const { DARABONBA_PTR_GET_CONST(storagePolicy_, Config::StoragePolicy) };
      inline Config::StoragePolicy getStoragePolicy() { DARABONBA_PTR_GET(storagePolicy_, Config::StoragePolicy) };
      inline Config& setStoragePolicy(const Config::StoragePolicy & storagePolicy) { DARABONBA_PTR_SET_VALUE(storagePolicy_, storagePolicy) };
      inline Config& setStoragePolicy(Config::StoragePolicy && storagePolicy) { DARABONBA_PTR_SET_RVALUE(storagePolicy_, storagePolicy) };


      // strategyVersion Field Functions 
      bool hasStrategyVersion() const { return this->strategyVersion_ != nullptr;};
      void deleteStrategyVersion() { this->strategyVersion_ = nullptr;};
      inline int32_t getStrategyVersion() const { DARABONBA_PTR_GET_DEFAULT(strategyVersion_, 0) };
      inline Config& setStrategyVersion(int32_t strategyVersion) { DARABONBA_PTR_SET_VALUE(strategyVersion_, strategyVersion) };


    protected:
      // The audit configuration.
      shared_ptr<Config::Audit> audit_ {};
      // The location of the Simple Log Service (SLS) audit logs for the experience store, which is read by the console by using the existing GetLogs permission.
      shared_ptr<Config::AuditLogStore> auditLogStore_ {};
      // The extraction policies. You can configure 1 to 10 policies. The strategyVersion indicates the snapshot version of the global configuration.
      shared_ptr<vector<Config::ExtractionPolicies>> extractionPolicies_ {};
      // The extraction policy for the memory type.
      shared_ptr<Config::ExtractionPolicy> extractionPolicy_ {};
      // The coordinates of the system-assigned event Logstore for the memory type, which is located in the SLS project bound to the AgentSpace.
      shared_ptr<Config::InnerSource> innerSource_ {};
      // The metadata field mapping. The key is the business field, and the value is the storage field.
      shared_ptr<map<string, string>> metadataField_ {};
      // The experience mining interval. Valid values: 1h, 6h, 12h, and 1d. Default value: 1d.
      shared_ptr<string> miningInterval_ {};
      // The name of the internal running task associated with the server. Continuous databases use this for read-only viewing of consumption records, while manual databases can run limited mining. This name is not inferred by the client and cannot replace the ingestion and recall criteria of the native experience database.
      shared_ptr<string> miningTaskName_ {};
      // The observability resource coordinates for the memory type.
      shared_ptr<Config::Observability> observability_ {};
      // The location of the memory output dataset for the memory type.
      shared_ptr<Config::OutputDataset> outputDataset_ {};
      // Specifies whether runtime recall is allowed for the experience store. This parameter is returned only for the experience type.
      shared_ptr<bool> runtimeRecallEnabled_ {};
      // The version of the runtime recall property, which is read-only. When you update the switch, a concurrency check is performed by using expectedRuntimeRecallRevision.
      shared_ptr<int64_t> runtimeRecallRevision_ {};
      // The scope constraint policy.
      shared_ptr<Config::ScopePolicy> scopePolicy_ {};
      // The list of service names, which are used together with source.agentSpace to locate the trace data source. The list cannot be changed in the current phase.
      shared_ptr<vector<string>> serviceNames_ {};
      // The datasource config provided by the user, which serves only as the root identity of the data source.
      shared_ptr<Config::Source> source_ {};
      // The running status of the data source for the memory type and experience dataset follow. The experience library submits a checkpoint only after it is published and automatically applied. Pausing and restarting retain the checkpoint.
      shared_ptr<Config::SourceStatus> sourceStatus_ {};
      // The actual storage modes of each policy. A hybrid library includes both event and upsert modes.
      shared_ptr<vector<string>> storageModes_ {};
      // The storage policy for the memory type.
      shared_ptr<Config::StoragePolicy> storagePolicy_ {};
      // The currently effective strategy version number for the memory type.
      shared_ptr<int32_t> strategyVersion_ {};
    };

    virtual bool empty() const override { return this->agentSpace_ == nullptr
        && this->config_ == nullptr && this->contextStoreName_ == nullptr && this->contextType_ == nullptr && this->createTime_ == nullptr && this->description_ == nullptr
        && this->regionId_ == nullptr && this->requestId_ == nullptr && this->status_ == nullptr && this->updateTime_ == nullptr; };
    // agentSpace Field Functions 
    bool hasAgentSpace() const { return this->agentSpace_ != nullptr;};
    void deleteAgentSpace() { this->agentSpace_ = nullptr;};
    inline string getAgentSpace() const { DARABONBA_PTR_GET_DEFAULT(agentSpace_, "") };
    inline GetContextStoreResponseBody& setAgentSpace(string agentSpace) { DARABONBA_PTR_SET_VALUE(agentSpace_, agentSpace) };


    // config Field Functions 
    bool hasConfig() const { return this->config_ != nullptr;};
    void deleteConfig() { this->config_ = nullptr;};
    inline const GetContextStoreResponseBody::Config & getConfig() const { DARABONBA_PTR_GET_CONST(config_, GetContextStoreResponseBody::Config) };
    inline GetContextStoreResponseBody::Config getConfig() { DARABONBA_PTR_GET(config_, GetContextStoreResponseBody::Config) };
    inline GetContextStoreResponseBody& setConfig(const GetContextStoreResponseBody::Config & config) { DARABONBA_PTR_SET_VALUE(config_, config) };
    inline GetContextStoreResponseBody& setConfig(GetContextStoreResponseBody::Config && config) { DARABONBA_PTR_SET_RVALUE(config_, config) };


    // contextStoreName Field Functions 
    bool hasContextStoreName() const { return this->contextStoreName_ != nullptr;};
    void deleteContextStoreName() { this->contextStoreName_ = nullptr;};
    inline string getContextStoreName() const { DARABONBA_PTR_GET_DEFAULT(contextStoreName_, "") };
    inline GetContextStoreResponseBody& setContextStoreName(string contextStoreName) { DARABONBA_PTR_SET_VALUE(contextStoreName_, contextStoreName) };


    // contextType Field Functions 
    bool hasContextType() const { return this->contextType_ != nullptr;};
    void deleteContextType() { this->contextType_ = nullptr;};
    inline string getContextType() const { DARABONBA_PTR_GET_DEFAULT(contextType_, "") };
    inline GetContextStoreResponseBody& setContextType(string contextType) { DARABONBA_PTR_SET_VALUE(contextType_, contextType) };


    // createTime Field Functions 
    bool hasCreateTime() const { return this->createTime_ != nullptr;};
    void deleteCreateTime() { this->createTime_ = nullptr;};
    inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
    inline GetContextStoreResponseBody& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline GetContextStoreResponseBody& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline GetContextStoreResponseBody& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetContextStoreResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline GetContextStoreResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // updateTime Field Functions 
    bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
    void deleteUpdateTime() { this->updateTime_ = nullptr;};
    inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
    inline GetContextStoreResponseBody& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


  protected:
    // The name of the AgentSpace to which the context store belongs.
    shared_ptr<string> agentSpace_ {};
    // The configuration of the context store.
    shared_ptr<GetContextStoreResponseBody::Config> config_ {};
    // The name of the context store.
    shared_ptr<string> contextStoreName_ {};
    // The type of the context store, such as experience for experience store and memory for memory store.
    shared_ptr<string> contextType_ {};
    // The time when the context library was created, in ISO 8601 UTC format.
    // 
    // Use the UTC time format: yyyy-MM-ddTHH:mm:ssZ
    shared_ptr<string> createTime_ {};
    // The description of the context store.
    shared_ptr<string> description_ {};
    // The region ID of the context store.
    shared_ptr<string> regionId_ {};
    // The request ID, which is used to locate the request during troubleshooting.
    shared_ptr<string> requestId_ {};
    // The status of the context store, such as ACTIVE, INITIALIZING, or FAILED.
    shared_ptr<string> status_ {};
    // The time when the context library was last updated, in ISO 8601 UTC format.
    // 
    // Use the UTC time format: yyyy-MM-ddTHH:mm:ssZ
    shared_ptr<string> updateTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
