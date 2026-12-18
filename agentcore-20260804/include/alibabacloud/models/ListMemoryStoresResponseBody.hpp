// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTMEMORYSTORESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTMEMORYSTORESRESPONSEBODY_HPP_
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
  class ListMemoryStoresResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListMemoryStoresResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(customerManagedEncryptionAvailable, customerManagedEncryptionAvailable_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(items, items_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListMemoryStoresResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(customerManagedEncryptionAvailable, customerManagedEncryptionAvailable_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(items, items_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
    };
    ListMemoryStoresResponseBody() = default ;
    ListMemoryStoresResponseBody(const ListMemoryStoresResponseBody &) = default ;
    ListMemoryStoresResponseBody(ListMemoryStoresResponseBody &&) = default ;
    ListMemoryStoresResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListMemoryStoresResponseBody() = default ;
    ListMemoryStoresResponseBody& operator=(const ListMemoryStoresResponseBody &) = default ;
    ListMemoryStoresResponseBody& operator=(ListMemoryStoresResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
        DARABONBA_PTR_TO_JSON(description, description_);
        DARABONBA_PTR_TO_JSON(encryption, encryption_);
        DARABONBA_PTR_TO_JSON(extractInstructions, extractInstructions_);
        DARABONBA_PTR_TO_JSON(importProgress, importProgress_);
        DARABONBA_PTR_TO_JSON(memoryStoreId, memoryStoreId_);
        DARABONBA_PTR_TO_JSON(memoryStoreName, memoryStoreName_);
        DARABONBA_PTR_TO_JSON(source, source_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
        DARABONBA_PTR_TO_JSON(workspaceId, workspaceId_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(description, description_);
        DARABONBA_PTR_FROM_JSON(encryption, encryption_);
        DARABONBA_PTR_FROM_JSON(extractInstructions, extractInstructions_);
        DARABONBA_PTR_FROM_JSON(importProgress, importProgress_);
        DARABONBA_PTR_FROM_JSON(memoryStoreId, memoryStoreId_);
        DARABONBA_PTR_FROM_JSON(memoryStoreName, memoryStoreName_);
        DARABONBA_PTR_FROM_JSON(source, source_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
        DARABONBA_PTR_FROM_JSON(workspaceId, workspaceId_);
      };
      Items() = default ;
      Items(const Items &) = default ;
      Items(Items &&) = default ;
      Items(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Items() = default ;
      Items& operator=(const Items &) = default ;
      Items& operator=(Items &&) = default ;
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
          // Exact match for the primary agent name. If this parameter is omitted or an empty array is passed, all agents are imported.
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
        // Required when source is specified. Valid value: TRAJECTORY (imports AgentLoop trajectories).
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
        // PENDING indicates waiting for initialization. BACKFILLING indicates backfilling is in progress. FOLLOWING indicates that historical data has transitioned to incremental consumption. RETRYING indicates that a retry is in progress due to a dependency error.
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
        // The masked identifier of the customer-managed key.
        shared_ptr<string> maskedKeyId_ {};
        // The encryption mode. Valid values: NONE (resource-level KMS encryption is disabled), PLATFORM_MANAGED (platform-managed), and CUSTOMER_MANAGED (customer-managed).
        shared_ptr<string> mode_ {};
        // The verified coverage. This field is omitted in NONE mode. Valid values: OTS_BASE_TABLES (independent base tables are verified) and UNVERIFIED (coverage is pending verification).
        shared_ptr<string> scope_ {};
      };

      virtual bool empty() const override { return this->createdAt_ == nullptr
        && this->description_ == nullptr && this->encryption_ == nullptr && this->extractInstructions_ == nullptr && this->importProgress_ == nullptr && this->memoryStoreId_ == nullptr
        && this->memoryStoreName_ == nullptr && this->source_ == nullptr && this->status_ == nullptr && this->updatedAt_ == nullptr && this->workspaceId_ == nullptr; };
      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
      inline Items& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Items& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // encryption Field Functions 
      bool hasEncryption() const { return this->encryption_ != nullptr;};
      void deleteEncryption() { this->encryption_ = nullptr;};
      inline const Items::Encryption & getEncryption() const { DARABONBA_PTR_GET_CONST(encryption_, Items::Encryption) };
      inline Items::Encryption getEncryption() { DARABONBA_PTR_GET(encryption_, Items::Encryption) };
      inline Items& setEncryption(const Items::Encryption & encryption) { DARABONBA_PTR_SET_VALUE(encryption_, encryption) };
      inline Items& setEncryption(Items::Encryption && encryption) { DARABONBA_PTR_SET_RVALUE(encryption_, encryption) };


      // extractInstructions Field Functions 
      bool hasExtractInstructions() const { return this->extractInstructions_ != nullptr;};
      void deleteExtractInstructions() { this->extractInstructions_ = nullptr;};
      inline string getExtractInstructions() const { DARABONBA_PTR_GET_DEFAULT(extractInstructions_, "") };
      inline Items& setExtractInstructions(string extractInstructions) { DARABONBA_PTR_SET_VALUE(extractInstructions_, extractInstructions) };


      // importProgress Field Functions 
      bool hasImportProgress() const { return this->importProgress_ != nullptr;};
      void deleteImportProgress() { this->importProgress_ = nullptr;};
      inline const Items::ImportProgress & getImportProgress() const { DARABONBA_PTR_GET_CONST(importProgress_, Items::ImportProgress) };
      inline Items::ImportProgress getImportProgress() { DARABONBA_PTR_GET(importProgress_, Items::ImportProgress) };
      inline Items& setImportProgress(const Items::ImportProgress & importProgress) { DARABONBA_PTR_SET_VALUE(importProgress_, importProgress) };
      inline Items& setImportProgress(Items::ImportProgress && importProgress) { DARABONBA_PTR_SET_RVALUE(importProgress_, importProgress) };


      // memoryStoreId Field Functions 
      bool hasMemoryStoreId() const { return this->memoryStoreId_ != nullptr;};
      void deleteMemoryStoreId() { this->memoryStoreId_ = nullptr;};
      inline string getMemoryStoreId() const { DARABONBA_PTR_GET_DEFAULT(memoryStoreId_, "") };
      inline Items& setMemoryStoreId(string memoryStoreId) { DARABONBA_PTR_SET_VALUE(memoryStoreId_, memoryStoreId) };


      // memoryStoreName Field Functions 
      bool hasMemoryStoreName() const { return this->memoryStoreName_ != nullptr;};
      void deleteMemoryStoreName() { this->memoryStoreName_ = nullptr;};
      inline string getMemoryStoreName() const { DARABONBA_PTR_GET_DEFAULT(memoryStoreName_, "") };
      inline Items& setMemoryStoreName(string memoryStoreName) { DARABONBA_PTR_SET_VALUE(memoryStoreName_, memoryStoreName) };


      // source Field Functions 
      bool hasSource() const { return this->source_ != nullptr;};
      void deleteSource() { this->source_ = nullptr;};
      inline const Items::Source & getSource() const { DARABONBA_PTR_GET_CONST(source_, Items::Source) };
      inline Items::Source getSource() { DARABONBA_PTR_GET(source_, Items::Source) };
      inline Items& setSource(const Items::Source & source) { DARABONBA_PTR_SET_VALUE(source_, source) };
      inline Items& setSource(Items::Source && source) { DARABONBA_PTR_SET_RVALUE(source_, source) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Items& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // updatedAt Field Functions 
      bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
      void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
      inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
      inline Items& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


      // workspaceId Field Functions 
      bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
      void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
      inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
      inline Items& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


    protected:
      // The creation time. The time is in RFC 3339 format. The Z at the end of the example indicates the UTC time zone.
      shared_ptr<string> createdAt_ {};
      // The description of the MemoryStore.
      shared_ptr<string> description_ {};
      // The encryption mode and verified coverage of the current memory store.
      shared_ptr<Items::Encryption> encryption_ {};
      // The custom extraction instructions.
      shared_ptr<string> extractInstructions_ {};
      // The progress of historical backfill and incremental consumption when an SLS source is bound.
      shared_ptr<Items::ImportProgress> importProgress_ {};
      // The MemoryStore ID.
      shared_ptr<string> memoryStoreId_ {};
      // The name of the MemoryStore. It cannot be modified after creation.
      shared_ptr<string> memoryStoreName_ {};
      // The automatic import source bound during creation. This field is returned only for memory stores configured with external imports.
      shared_ptr<Items::Source> source_ {};
      // The lifecycle status of the MemoryStore.
      shared_ptr<string> status_ {};
      // The last updated time. The time is in RFC 3339 format. The Z at the end of the example indicates the UTC time zone.
      shared_ptr<string> updatedAt_ {};
      // The AgentCore workspace ID.
      shared_ptr<string> workspaceId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->customerManagedEncryptionAvailable_ == nullptr && this->httpStatusCode_ == nullptr && this->items_ == nullptr && this->maxResults_ == nullptr && this->message_ == nullptr
        && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr && this->totalCount_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListMemoryStoresResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // customerManagedEncryptionAvailable Field Functions 
    bool hasCustomerManagedEncryptionAvailable() const { return this->customerManagedEncryptionAvailable_ != nullptr;};
    void deleteCustomerManagedEncryptionAvailable() { this->customerManagedEncryptionAvailable_ = nullptr;};
    inline bool getCustomerManagedEncryptionAvailable() const { DARABONBA_PTR_GET_DEFAULT(customerManagedEncryptionAvailable_, false) };
    inline ListMemoryStoresResponseBody& setCustomerManagedEncryptionAvailable(bool customerManagedEncryptionAvailable) { DARABONBA_PTR_SET_VALUE(customerManagedEncryptionAvailable_, customerManagedEncryptionAvailable) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline ListMemoryStoresResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<ListMemoryStoresResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<ListMemoryStoresResponseBody::Items>) };
    inline vector<ListMemoryStoresResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<ListMemoryStoresResponseBody::Items>) };
    inline ListMemoryStoresResponseBody& setItems(const vector<ListMemoryStoresResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline ListMemoryStoresResponseBody& setItems(vector<ListMemoryStoresResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListMemoryStoresResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListMemoryStoresResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListMemoryStoresResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListMemoryStoresResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListMemoryStoresResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline ListMemoryStoresResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The business status code.
    shared_ptr<string> code_ {};
    // Indicates whether the current workspace allows the creation of Memory V2 instances that use customer-managed keys.
    shared_ptr<bool> customerManagedEncryptionAvailable_ {};
    // The HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The list of MemoryStores.
    shared_ptr<vector<ListMemoryStoresResponseBody::Items>> items_ {};
    // The maximum number of records per page.
    shared_ptr<int32_t> maxResults_ {};
    // The response message.
    shared_ptr<string> message_ {};
    // The pagination token for the next page.
    shared_ptr<string> nextToken_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
    // The total number of records.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
