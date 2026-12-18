// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEMEMORYSTORERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DELETEMEMORYSTORERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class DeleteMemoryStoreResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteMemoryStoreResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteMemoryStoreResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    DeleteMemoryStoreResponseBody() = default ;
    DeleteMemoryStoreResponseBody(const DeleteMemoryStoreResponseBody &) = default ;
    DeleteMemoryStoreResponseBody(DeleteMemoryStoreResponseBody &&) = default ;
    DeleteMemoryStoreResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteMemoryStoreResponseBody() = default ;
    DeleteMemoryStoreResponseBody& operator=(const DeleteMemoryStoreResponseBody &) = default ;
    DeleteMemoryStoreResponseBody& operator=(DeleteMemoryStoreResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
        DARABONBA_PTR_TO_JSON(description, description_);
        DARABONBA_PTR_TO_JSON(encryption, encryption_);
        DARABONBA_PTR_TO_JSON(eventCount, eventCount_);
        DARABONBA_PTR_TO_JSON(extractInstructions, extractInstructions_);
        DARABONBA_PTR_TO_JSON(importProgress, importProgress_);
        DARABONBA_PTR_TO_JSON(memoryCount, memoryCount_);
        DARABONBA_PTR_TO_JSON(memoryStoreId, memoryStoreId_);
        DARABONBA_PTR_TO_JSON(memoryStoreName, memoryStoreName_);
        DARABONBA_PTR_TO_JSON(source, source_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
        DARABONBA_PTR_TO_JSON(workspaceId, workspaceId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(description, description_);
        DARABONBA_PTR_FROM_JSON(encryption, encryption_);
        DARABONBA_PTR_FROM_JSON(eventCount, eventCount_);
        DARABONBA_PTR_FROM_JSON(extractInstructions, extractInstructions_);
        DARABONBA_PTR_FROM_JSON(importProgress, importProgress_);
        DARABONBA_PTR_FROM_JSON(memoryCount, memoryCount_);
        DARABONBA_PTR_FROM_JSON(memoryStoreId, memoryStoreId_);
        DARABONBA_PTR_FROM_JSON(memoryStoreName, memoryStoreName_);
        DARABONBA_PTR_FROM_JSON(source, source_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
        DARABONBA_PTR_FROM_JSON(workspaceId, workspaceId_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Source : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Source& obj) { 
          DARABONBA_PTR_TO_JSON(resource, resource_);
          DARABONBA_PTR_TO_JSON(type, type_);
        };
        friend void from_json(const Darabonba::Json& j, Source& obj) { 
          DARABONBA_PTR_FROM_JSON(resource, resource_);
          DARABONBA_PTR_FROM_JSON(type, type_);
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
        class Resource : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Resource& obj) { 
            DARABONBA_PTR_TO_JSON(agentIds, agentIds_);
            DARABONBA_PTR_TO_JSON(agentNames, agentNames_);
            DARABONBA_PTR_TO_JSON(agentSpace, agentSpace_);
            DARABONBA_PTR_TO_JSON(beginTime, beginTime_);
            DARABONBA_PTR_TO_JSON(minStepCount, minStepCount_);
            DARABONBA_PTR_TO_JSON(serviceNames, serviceNames_);
          };
          friend void from_json(const Darabonba::Json& j, Resource& obj) { 
            DARABONBA_PTR_FROM_JSON(agentIds, agentIds_);
            DARABONBA_PTR_FROM_JSON(agentNames, agentNames_);
            DARABONBA_PTR_FROM_JSON(agentSpace, agentSpace_);
            DARABONBA_PTR_FROM_JSON(beginTime, beginTime_);
            DARABONBA_PTR_FROM_JSON(minStepCount, minStepCount_);
            DARABONBA_PTR_FROM_JSON(serviceNames, serviceNames_);
          };
          Resource() = default ;
          Resource(const Resource &) = default ;
          Resource(Resource &&) = default ;
          Resource(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Resource() = default ;
          Resource& operator=(const Resource &) = default ;
          Resource& operator=(Resource &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->agentIds_ == nullptr
        && this->agentNames_ == nullptr && this->agentSpace_ == nullptr && this->beginTime_ == nullptr && this->minStepCount_ == nullptr && this->serviceNames_ == nullptr; };
          // agentIds Field Functions 
          bool hasAgentIds() const { return this->agentIds_ != nullptr;};
          void deleteAgentIds() { this->agentIds_ = nullptr;};
          inline const vector<string> & getAgentIds() const { DARABONBA_PTR_GET_CONST(agentIds_, vector<string>) };
          inline vector<string> getAgentIds() { DARABONBA_PTR_GET(agentIds_, vector<string>) };
          inline Resource& setAgentIds(const vector<string> & agentIds) { DARABONBA_PTR_SET_VALUE(agentIds_, agentIds) };
          inline Resource& setAgentIds(vector<string> && agentIds) { DARABONBA_PTR_SET_RVALUE(agentIds_, agentIds) };


          // agentNames Field Functions 
          bool hasAgentNames() const { return this->agentNames_ != nullptr;};
          void deleteAgentNames() { this->agentNames_ = nullptr;};
          inline const vector<string> & getAgentNames() const { DARABONBA_PTR_GET_CONST(agentNames_, vector<string>) };
          inline vector<string> getAgentNames() { DARABONBA_PTR_GET(agentNames_, vector<string>) };
          inline Resource& setAgentNames(const vector<string> & agentNames) { DARABONBA_PTR_SET_VALUE(agentNames_, agentNames) };
          inline Resource& setAgentNames(vector<string> && agentNames) { DARABONBA_PTR_SET_RVALUE(agentNames_, agentNames) };


          // agentSpace Field Functions 
          bool hasAgentSpace() const { return this->agentSpace_ != nullptr;};
          void deleteAgentSpace() { this->agentSpace_ = nullptr;};
          inline string getAgentSpace() const { DARABONBA_PTR_GET_DEFAULT(agentSpace_, "") };
          inline Resource& setAgentSpace(string agentSpace) { DARABONBA_PTR_SET_VALUE(agentSpace_, agentSpace) };


          // beginTime Field Functions 
          bool hasBeginTime() const { return this->beginTime_ != nullptr;};
          void deleteBeginTime() { this->beginTime_ = nullptr;};
          inline string getBeginTime() const { DARABONBA_PTR_GET_DEFAULT(beginTime_, "") };
          inline Resource& setBeginTime(string beginTime) { DARABONBA_PTR_SET_VALUE(beginTime_, beginTime) };


          // minStepCount Field Functions 
          bool hasMinStepCount() const { return this->minStepCount_ != nullptr;};
          void deleteMinStepCount() { this->minStepCount_ = nullptr;};
          inline int32_t getMinStepCount() const { DARABONBA_PTR_GET_DEFAULT(minStepCount_, 0) };
          inline Resource& setMinStepCount(int32_t minStepCount) { DARABONBA_PTR_SET_VALUE(minStepCount_, minStepCount) };


          // serviceNames Field Functions 
          bool hasServiceNames() const { return this->serviceNames_ != nullptr;};
          void deleteServiceNames() { this->serviceNames_ = nullptr;};
          inline const vector<string> & getServiceNames() const { DARABONBA_PTR_GET_CONST(serviceNames_, vector<string>) };
          inline vector<string> getServiceNames() { DARABONBA_PTR_GET(serviceNames_, vector<string>) };
          inline Resource& setServiceNames(const vector<string> & serviceNames) { DARABONBA_PTR_SET_VALUE(serviceNames_, serviceNames) };
          inline Resource& setServiceNames(vector<string> && serviceNames) { DARABONBA_PTR_SET_RVALUE(serviceNames_, serviceNames) };


        protected:
          // Specifies an exact match for the primary agent name. If this parameter is omitted or an empty array is passed, all agents are imported.
          shared_ptr<vector<string>> agentIds_ {};
          // Matches any agent name in the trajectory. If this parameter is omitted or an empty array is passed, all agents are matched.
          shared_ptr<vector<string>> agentNames_ {};
          // Required when source is specified. Enter the name of the AgentLoop space to which the source belongs. It must be in the same region as the workspace to which the memory store belongs. The backend parses the trajectory storage location.
          shared_ptr<string> agentSpace_ {};
          // Read by trajectory reception time in ISO 8601 format. If this parameter is omitted, the import starts from the creation time of the memory store.
          shared_ptr<string> beginTime_ {};
          // A non-negative integer. If this parameter is omitted, no limit is applied.
          shared_ptr<int32_t> minStepCount_ {};
          // Matches any service name. A single asterisk at the end of the name is supported. If this parameter is omitted or an empty array is passed, all services are matched.
          shared_ptr<vector<string>> serviceNames_ {};
        };

        virtual bool empty() const override { return this->resource_ == nullptr
        && this->type_ == nullptr; };
        // resource Field Functions 
        bool hasResource() const { return this->resource_ != nullptr;};
        void deleteResource() { this->resource_ = nullptr;};
        inline const Source::Resource & getResource() const { DARABONBA_PTR_GET_CONST(resource_, Source::Resource) };
        inline Source::Resource getResource() { DARABONBA_PTR_GET(resource_, Source::Resource) };
        inline Source& setResource(const Source::Resource & resource) { DARABONBA_PTR_SET_VALUE(resource_, resource) };
        inline Source& setResource(Source::Resource && resource) { DARABONBA_PTR_SET_RVALUE(resource_, resource) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Source& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // Required when source is specified. Select the AgentLoop AgentSpace and trajectory filter conditions.
        shared_ptr<Source::Resource> resource_ {};
        // Required when source is specified. Valid values: TRAJECTORY (imports AgentLoop trajectories).
        shared_ptr<string> type_ {};
      };

      class ImportProgress : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ImportProgress& obj) { 
          DARABONBA_PTR_TO_JSON(status, status_);
        };
        friend void from_json(const Darabonba::Json& j, ImportProgress& obj) { 
          DARABONBA_PTR_FROM_JSON(status, status_);
        };
        ImportProgress() = default ;
        ImportProgress(const ImportProgress &) = default ;
        ImportProgress(ImportProgress &&) = default ;
        ImportProgress(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ImportProgress() = default ;
        ImportProgress& operator=(const ImportProgress &) = default ;
        ImportProgress& operator=(ImportProgress &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->status_ == nullptr; };
        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline ImportProgress& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      protected:
        // The import phase. Valid values:
        // - PENDING: Waiting for initialization.
        // - BACKFILLING: Backfilling in progress.
        // - FOLLOWING: Historical data has been transferred to incremental consumption.
        // - RETRYING: Retrying due to dependency errors.
        shared_ptr<string> status_ {};
      };

      class Encryption : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Encryption& obj) { 
          DARABONBA_PTR_TO_JSON(coverageVersion, coverageVersion_);
          DARABONBA_PTR_TO_JSON(keyStatus, keyStatus_);
          DARABONBA_PTR_TO_JSON(maskedKeyId, maskedKeyId_);
          DARABONBA_PTR_TO_JSON(mode, mode_);
          DARABONBA_PTR_TO_JSON(scope, scope_);
        };
        friend void from_json(const Darabonba::Json& j, Encryption& obj) { 
          DARABONBA_PTR_FROM_JSON(coverageVersion, coverageVersion_);
          DARABONBA_PTR_FROM_JSON(keyStatus, keyStatus_);
          DARABONBA_PTR_FROM_JSON(maskedKeyId, maskedKeyId_);
          DARABONBA_PTR_FROM_JSON(mode, mode_);
          DARABONBA_PTR_FROM_JSON(scope, scope_);
        };
        Encryption() = default ;
        Encryption(const Encryption &) = default ;
        Encryption(Encryption &&) = default ;
        Encryption(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Encryption() = default ;
        Encryption& operator=(const Encryption &) = default ;
        Encryption& operator=(Encryption &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->coverageVersion_ == nullptr
        && this->keyStatus_ == nullptr && this->maskedKeyId_ == nullptr && this->mode_ == nullptr && this->scope_ == nullptr; };
        // coverageVersion Field Functions 
        bool hasCoverageVersion() const { return this->coverageVersion_ != nullptr;};
        void deleteCoverageVersion() { this->coverageVersion_ = nullptr;};
        inline string getCoverageVersion() const { DARABONBA_PTR_GET_DEFAULT(coverageVersion_, "") };
        inline Encryption& setCoverageVersion(string coverageVersion) { DARABONBA_PTR_SET_VALUE(coverageVersion_, coverageVersion) };


        // keyStatus Field Functions 
        bool hasKeyStatus() const { return this->keyStatus_ != nullptr;};
        void deleteKeyStatus() { this->keyStatus_ = nullptr;};
        inline string getKeyStatus() const { DARABONBA_PTR_GET_DEFAULT(keyStatus_, "") };
        inline Encryption& setKeyStatus(string keyStatus) { DARABONBA_PTR_SET_VALUE(keyStatus_, keyStatus) };


        // maskedKeyId Field Functions 
        bool hasMaskedKeyId() const { return this->maskedKeyId_ != nullptr;};
        void deleteMaskedKeyId() { this->maskedKeyId_ = nullptr;};
        inline string getMaskedKeyId() const { DARABONBA_PTR_GET_DEFAULT(maskedKeyId_, "") };
        inline Encryption& setMaskedKeyId(string maskedKeyId) { DARABONBA_PTR_SET_VALUE(maskedKeyId_, maskedKeyId) };


        // mode Field Functions 
        bool hasMode() const { return this->mode_ != nullptr;};
        void deleteMode() { this->mode_ = nullptr;};
        inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
        inline Encryption& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


        // scope Field Functions 
        bool hasScope() const { return this->scope_ != nullptr;};
        void deleteScope() { this->scope_ = nullptr;};
        inline string getScope() const { DARABONBA_PTR_GET_DEFAULT(scope_, "") };
        inline Encryption& setScope(string scope) { DARABONBA_PTR_SET_VALUE(scope_, scope) };


      protected:
        // The version of the verified coverage list.
        shared_ptr<string> coverageVersion_ {};
        // The authorization and availability status of the customer key. Refer to the details for the real-time status.
        shared_ptr<string> keyStatus_ {};
        // The masked ID of the customer-managed key.
        shared_ptr<string> maskedKeyId_ {};
        // The encryption mode. Valid values:
        // - NONE: Resource-level KMS encryption is disabled.
        // - PLATFORM_MANAGED: Platform-managed.
        // - CUSTOMER_MANAGED: Customer-managed.
        shared_ptr<string> mode_ {};
        // The verified coverage. This field is omitted in NONE mode. Valid values:
        // - OTS_BASE_TABLES: Independent base tables are verified.
        // - UNVERIFIED: Coverage is pending verification.
        shared_ptr<string> scope_ {};
      };

      virtual bool empty() const override { return this->createdAt_ == nullptr
        && this->description_ == nullptr && this->encryption_ == nullptr && this->eventCount_ == nullptr && this->extractInstructions_ == nullptr && this->importProgress_ == nullptr
        && this->memoryCount_ == nullptr && this->memoryStoreId_ == nullptr && this->memoryStoreName_ == nullptr && this->source_ == nullptr && this->status_ == nullptr
        && this->updatedAt_ == nullptr && this->workspaceId_ == nullptr; };
      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
      inline Data& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Data& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // encryption Field Functions 
      bool hasEncryption() const { return this->encryption_ != nullptr;};
      void deleteEncryption() { this->encryption_ = nullptr;};
      inline const Data::Encryption & getEncryption() const { DARABONBA_PTR_GET_CONST(encryption_, Data::Encryption) };
      inline Data::Encryption getEncryption() { DARABONBA_PTR_GET(encryption_, Data::Encryption) };
      inline Data& setEncryption(const Data::Encryption & encryption) { DARABONBA_PTR_SET_VALUE(encryption_, encryption) };
      inline Data& setEncryption(Data::Encryption && encryption) { DARABONBA_PTR_SET_RVALUE(encryption_, encryption) };


      // eventCount Field Functions 
      bool hasEventCount() const { return this->eventCount_ != nullptr;};
      void deleteEventCount() { this->eventCount_ = nullptr;};
      inline int64_t getEventCount() const { DARABONBA_PTR_GET_DEFAULT(eventCount_, 0L) };
      inline Data& setEventCount(int64_t eventCount) { DARABONBA_PTR_SET_VALUE(eventCount_, eventCount) };


      // extractInstructions Field Functions 
      bool hasExtractInstructions() const { return this->extractInstructions_ != nullptr;};
      void deleteExtractInstructions() { this->extractInstructions_ = nullptr;};
      inline string getExtractInstructions() const { DARABONBA_PTR_GET_DEFAULT(extractInstructions_, "") };
      inline Data& setExtractInstructions(string extractInstructions) { DARABONBA_PTR_SET_VALUE(extractInstructions_, extractInstructions) };


      // importProgress Field Functions 
      bool hasImportProgress() const { return this->importProgress_ != nullptr;};
      void deleteImportProgress() { this->importProgress_ = nullptr;};
      inline const Data::ImportProgress & getImportProgress() const { DARABONBA_PTR_GET_CONST(importProgress_, Data::ImportProgress) };
      inline Data::ImportProgress getImportProgress() { DARABONBA_PTR_GET(importProgress_, Data::ImportProgress) };
      inline Data& setImportProgress(const Data::ImportProgress & importProgress) { DARABONBA_PTR_SET_VALUE(importProgress_, importProgress) };
      inline Data& setImportProgress(Data::ImportProgress && importProgress) { DARABONBA_PTR_SET_RVALUE(importProgress_, importProgress) };


      // memoryCount Field Functions 
      bool hasMemoryCount() const { return this->memoryCount_ != nullptr;};
      void deleteMemoryCount() { this->memoryCount_ = nullptr;};
      inline int64_t getMemoryCount() const { DARABONBA_PTR_GET_DEFAULT(memoryCount_, 0L) };
      inline Data& setMemoryCount(int64_t memoryCount) { DARABONBA_PTR_SET_VALUE(memoryCount_, memoryCount) };


      // memoryStoreId Field Functions 
      bool hasMemoryStoreId() const { return this->memoryStoreId_ != nullptr;};
      void deleteMemoryStoreId() { this->memoryStoreId_ = nullptr;};
      inline string getMemoryStoreId() const { DARABONBA_PTR_GET_DEFAULT(memoryStoreId_, "") };
      inline Data& setMemoryStoreId(string memoryStoreId) { DARABONBA_PTR_SET_VALUE(memoryStoreId_, memoryStoreId) };


      // memoryStoreName Field Functions 
      bool hasMemoryStoreName() const { return this->memoryStoreName_ != nullptr;};
      void deleteMemoryStoreName() { this->memoryStoreName_ = nullptr;};
      inline string getMemoryStoreName() const { DARABONBA_PTR_GET_DEFAULT(memoryStoreName_, "") };
      inline Data& setMemoryStoreName(string memoryStoreName) { DARABONBA_PTR_SET_VALUE(memoryStoreName_, memoryStoreName) };


      // source Field Functions 
      bool hasSource() const { return this->source_ != nullptr;};
      void deleteSource() { this->source_ = nullptr;};
      inline const Data::Source & getSource() const { DARABONBA_PTR_GET_CONST(source_, Data::Source) };
      inline Data::Source getSource() { DARABONBA_PTR_GET(source_, Data::Source) };
      inline Data& setSource(const Data::Source & source) { DARABONBA_PTR_SET_VALUE(source_, source) };
      inline Data& setSource(Data::Source && source) { DARABONBA_PTR_SET_RVALUE(source_, source) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // updatedAt Field Functions 
      bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
      void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
      inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
      inline Data& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


      // workspaceId Field Functions 
      bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
      void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
      inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
      inline Data& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


    protected:
      // The creation time. The time is in RFC 3339 format. The Z at the end of the example indicates the UTC time zone.
      shared_ptr<string> createdAt_ {};
      // The MemoryStore description.
      shared_ptr<string> description_ {};
      // The encryption mode and verified coverage of the current memory store.
      shared_ptr<Data::Encryption> encryption_ {};
      // The number of events. You can query this by calling GetMemoryStore.
      shared_ptr<int64_t> eventCount_ {};
      // The custom extraction instructions.
      shared_ptr<string> extractInstructions_ {};
      // The progress of historical backfill and incremental consumption returned when an SLS source is bound.
      shared_ptr<Data::ImportProgress> importProgress_ {};
      // The number of valid memories. You can query this by calling GetMemoryStore.
      shared_ptr<int64_t> memoryCount_ {};
      // The MemoryStore ID.
      shared_ptr<string> memoryStoreId_ {};
      // The MemoryStore name. It cannot be modified after creation.
      shared_ptr<string> memoryStoreName_ {};
      // The automatic import source bound during creation. This field is returned only for memory stores configured with external imports.
      shared_ptr<Data::Source> source_ {};
      // The lifecycle status of the MemoryStore.
      shared_ptr<string> status_ {};
      // The last update time. The time is in RFC 3339 format. The Z at the end of the example indicates the UTC time zone.
      shared_ptr<string> updatedAt_ {};
      // The AgentCore workspace ID.
      shared_ptr<string> workspaceId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DeleteMemoryStoreResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const DeleteMemoryStoreResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, DeleteMemoryStoreResponseBody::Data) };
    inline DeleteMemoryStoreResponseBody::Data getData() { DARABONBA_PTR_GET(data_, DeleteMemoryStoreResponseBody::Data) };
    inline DeleteMemoryStoreResponseBody& setData(const DeleteMemoryStoreResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline DeleteMemoryStoreResponseBody& setData(DeleteMemoryStoreResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline DeleteMemoryStoreResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DeleteMemoryStoreResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DeleteMemoryStoreResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DeleteMemoryStoreResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The business status code.
    shared_ptr<string> code_ {};
    // The MemoryStore details.
    shared_ptr<DeleteMemoryStoreResponseBody::Data> data_ {};
    // The HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The response message.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
