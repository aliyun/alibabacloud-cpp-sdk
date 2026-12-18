// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEMEMORYSTOREREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEMEMORYSTOREREQUEST_HPP_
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
  class CreateMemoryStoreRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateMemoryStoreRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(clientToken, clientToken_);
    };
    friend void from_json(const Darabonba::Json& j, CreateMemoryStoreRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(clientToken, clientToken_);
    };
    CreateMemoryStoreRequest() = default ;
    CreateMemoryStoreRequest(const CreateMemoryStoreRequest &) = default ;
    CreateMemoryStoreRequest(CreateMemoryStoreRequest &&) = default ;
    CreateMemoryStoreRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateMemoryStoreRequest() = default ;
    CreateMemoryStoreRequest& operator=(const CreateMemoryStoreRequest &) = default ;
    CreateMemoryStoreRequest& operator=(CreateMemoryStoreRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(description, description_);
        DARABONBA_PTR_TO_JSON(encryption, encryption_);
        DARABONBA_PTR_TO_JSON(extractInstructions, extractInstructions_);
        DARABONBA_PTR_TO_JSON(memoryStoreName, memoryStoreName_);
        DARABONBA_PTR_TO_JSON(source, source_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(description, description_);
        DARABONBA_PTR_FROM_JSON(encryption, encryption_);
        DARABONBA_PTR_FROM_JSON(extractInstructions, extractInstructions_);
        DARABONBA_PTR_FROM_JSON(memoryStoreName, memoryStoreName_);
        DARABONBA_PTR_FROM_JSON(source, source_);
      };
      Body() = default ;
      Body(const Body &) = default ;
      Body(Body &&) = default ;
      Body(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Body() = default ;
      Body& operator=(const Body &) = default ;
      Body& operator=(Body &&) = default ;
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
          // Required when source is specified. Enter the name of the AgentLoop space to which the source belongs. The space must be in the same region as the workspace to which the memory store belongs. The system resolves the trajectory storage location in the background.
          shared_ptr<string> agentSpace_ {};
          // The start time for reading trajectories based on the trajectory reception time, in ISO 8601 format. If this parameter is omitted, the import starts from the creation time of the memory store.
          shared_ptr<string> beginTime_ {};
          // A non-negative integer. If this parameter is omitted, no limit is applied.
          shared_ptr<int32_t> minStepCount_ {};
          // Matches any service name. A trailing asterisk (*) is supported in the name. If this parameter is omitted or an empty array is passed, all services are matched.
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
        // Required when source is specified. Select an AgentLoop AgentSpace and trajectory filter conditions.
        shared_ptr<Source::Resource> resource_ {};
        // Required when source is specified. Set the value to TRAJECTORY, which indicates that AgentLoop trajectories are imported.
        shared_ptr<string> type_ {};
      };

      class Encryption : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Encryption& obj) { 
          DARABONBA_PTR_TO_JSON(keyId, keyId_);
          DARABONBA_PTR_TO_JSON(mode, mode_);
        };
        friend void from_json(const Darabonba::Json& j, Encryption& obj) { 
          DARABONBA_PTR_FROM_JSON(keyId, keyId_);
          DARABONBA_PTR_FROM_JSON(mode, mode_);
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
        virtual bool empty() const override { return this->keyId_ == nullptr
        && this->mode_ == nullptr; };
        // keyId Field Functions 
        bool hasKeyId() const { return this->keyId_ != nullptr;};
        void deleteKeyId() { this->keyId_ = nullptr;};
        inline string getKeyId() const { DARABONBA_PTR_GET_DEFAULT(keyId_, "") };
        inline Encryption& setKeyId(string keyId) { DARABONBA_PTR_SET_VALUE(keyId_, keyId) };


        // mode Field Functions 
        bool hasMode() const { return this->mode_ != nullptr;};
        void deleteMode() { this->mode_ = nullptr;};
        inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
        inline Encryption& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


      protected:
        // The customer key ID.
        shared_ptr<string> keyId_ {};
        // The encryption mode.
        shared_ptr<string> mode_ {};
      };

      virtual bool empty() const override { return this->description_ == nullptr
        && this->encryption_ == nullptr && this->extractInstructions_ == nullptr && this->memoryStoreName_ == nullptr && this->source_ == nullptr; };
      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Body& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // encryption Field Functions 
      bool hasEncryption() const { return this->encryption_ != nullptr;};
      void deleteEncryption() { this->encryption_ = nullptr;};
      inline const Body::Encryption & getEncryption() const { DARABONBA_PTR_GET_CONST(encryption_, Body::Encryption) };
      inline Body::Encryption getEncryption() { DARABONBA_PTR_GET(encryption_, Body::Encryption) };
      inline Body& setEncryption(const Body::Encryption & encryption) { DARABONBA_PTR_SET_VALUE(encryption_, encryption) };
      inline Body& setEncryption(Body::Encryption && encryption) { DARABONBA_PTR_SET_RVALUE(encryption_, encryption) };


      // extractInstructions Field Functions 
      bool hasExtractInstructions() const { return this->extractInstructions_ != nullptr;};
      void deleteExtractInstructions() { this->extractInstructions_ = nullptr;};
      inline string getExtractInstructions() const { DARABONBA_PTR_GET_DEFAULT(extractInstructions_, "") };
      inline Body& setExtractInstructions(string extractInstructions) { DARABONBA_PTR_SET_VALUE(extractInstructions_, extractInstructions) };


      // memoryStoreName Field Functions 
      bool hasMemoryStoreName() const { return this->memoryStoreName_ != nullptr;};
      void deleteMemoryStoreName() { this->memoryStoreName_ = nullptr;};
      inline string getMemoryStoreName() const { DARABONBA_PTR_GET_DEFAULT(memoryStoreName_, "") };
      inline Body& setMemoryStoreName(string memoryStoreName) { DARABONBA_PTR_SET_VALUE(memoryStoreName_, memoryStoreName) };


      // source Field Functions 
      bool hasSource() const { return this->source_ != nullptr;};
      void deleteSource() { this->source_ = nullptr;};
      inline const Body::Source & getSource() const { DARABONBA_PTR_GET_CONST(source_, Body::Source) };
      inline Body::Source getSource() { DARABONBA_PTR_GET(source_, Body::Source) };
      inline Body& setSource(const Body::Source & source) { DARABONBA_PTR_SET_VALUE(source_, source) };
      inline Body& setSource(Body::Source && source) { DARABONBA_PTR_SET_RVALUE(source_, source) };


    protected:
      // The description of the memory store. The description can be up to 1,024 characters in length.
      shared_ptr<string> description_ {};
      // The data encryption settings.
      shared_ptr<Body::Encryption> encryption_ {};
      // The custom extraction instructions. The instructions can be up to 4,096 characters in length.
      shared_ptr<string> extractInstructions_ {};
      // The name of the memory store. The name must be 1 to 64 characters in length and can contain only lowercase letters, digits, and hyphens (-). The name cannot be modified after creation.
      // 
      // This parameter is required.
      shared_ptr<string> memoryStoreName_ {};
      // Optional. Select an AgentLoop AgentSpace in the same region as the memory store. The system continuously imports trajectories in the background based on the configuration.
      shared_ptr<Body::Source> source_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr
        && this->clientToken_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const CreateMemoryStoreRequest::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, CreateMemoryStoreRequest::Body) };
    inline CreateMemoryStoreRequest::Body getBody() { DARABONBA_PTR_GET(body_, CreateMemoryStoreRequest::Body) };
    inline CreateMemoryStoreRequest& setBody(const CreateMemoryStoreRequest::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline CreateMemoryStoreRequest& setBody(CreateMemoryStoreRequest::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateMemoryStoreRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


  protected:
    // The request to create a memory store.
    // 
    // This parameter is required.
    shared_ptr<CreateMemoryStoreRequest::Body> body_ {};
    // The client token.
    shared_ptr<string> clientToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
