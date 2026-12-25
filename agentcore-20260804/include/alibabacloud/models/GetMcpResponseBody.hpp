// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMCPRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETMCPRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class GetMcpResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetMcpResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetMcpResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    GetMcpResponseBody() = default ;
    GetMcpResponseBody(const GetMcpResponseBody &) = default ;
    GetMcpResponseBody(GetMcpResponseBody &&) = default ;
    GetMcpResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetMcpResponseBody() = default ;
    GetMcpResponseBody& operator=(const GetMcpResponseBody &) = default ;
    GetMcpResponseBody& operator=(GetMcpResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(addresses, addresses_);
        DARABONBA_PTR_TO_JSON(appliedRevision, appliedRevision_);
        DARABONBA_PTR_TO_JSON(appliedVirtualConfig, appliedVirtualConfig_);
        DARABONBA_PTR_TO_JSON(auth, auth_);
        DARABONBA_PTR_TO_JSON(backendMcpProtocol, backendMcpProtocol_);
        DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
        DARABONBA_PTR_TO_JSON(customTags, customTags_);
        DARABONBA_PTR_TO_JSON(deploymentConfig, deploymentConfig_);
        DARABONBA_PTR_TO_JSON(description, description_);
        DARABONBA_PTR_TO_JSON(endpoint, endpoint_);
        DARABONBA_PTR_TO_JSON(functionName, functionName_);
        DARABONBA_PTR_TO_JSON(lastValidation, lastValidation_);
        DARABONBA_PTR_TO_JSON(lastValidationId, lastValidationId_);
        DARABONBA_PTR_TO_JSON(marketSource, marketSource_);
        DARABONBA_PTR_TO_JSON(mcpServerConfig, mcpServerConfig_);
        DARABONBA_PTR_TO_JSON(mcpServerId, mcpServerId_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(officialTag, officialTag_);
        DARABONBA_PTR_TO_JSON(operation, operation_);
        DARABONBA_PTR_TO_JSON(operationTaskId, operationTaskId_);
        DARABONBA_PTR_TO_JSON(originProbe, originProbe_);
        DARABONBA_PTR_TO_JSON(originProtocolVersion, originProtocolVersion_);
        DARABONBA_PTR_TO_JSON(permissionMode, permissionMode_);
        DARABONBA_PTR_TO_JSON(protocol, protocol_);
        DARABONBA_PTR_TO_JSON(resolvedImageUri, resolvedImageUri_);
        DARABONBA_PTR_TO_JSON(revision, revision_);
        DARABONBA_PTR_TO_JSON(sourceCount, sourceCount_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(statusReason, statusReason_);
        DARABONBA_PTR_TO_JSON(statusReasonCode, statusReasonCode_);
        DARABONBA_PTR_TO_JSON(swaggerConfig, swaggerConfig_);
        DARABONBA_PTR_TO_JSON(template, template_);
        DARABONBA_PTR_TO_JSON(toolCount, toolCount_);
        DARABONBA_PTR_TO_JSON(type, type_);
        DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
        DARABONBA_PTR_TO_JSON(url, url_);
        DARABONBA_PTR_TO_JSON(usageActive, usageActive_);
        DARABONBA_PTR_TO_JSON(virtualConfig, virtualConfig_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(addresses, addresses_);
        DARABONBA_PTR_FROM_JSON(appliedRevision, appliedRevision_);
        DARABONBA_PTR_FROM_JSON(appliedVirtualConfig, appliedVirtualConfig_);
        DARABONBA_PTR_FROM_JSON(auth, auth_);
        DARABONBA_PTR_FROM_JSON(backendMcpProtocol, backendMcpProtocol_);
        DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(customTags, customTags_);
        DARABONBA_PTR_FROM_JSON(deploymentConfig, deploymentConfig_);
        DARABONBA_PTR_FROM_JSON(description, description_);
        DARABONBA_PTR_FROM_JSON(endpoint, endpoint_);
        DARABONBA_PTR_FROM_JSON(functionName, functionName_);
        DARABONBA_PTR_FROM_JSON(lastValidation, lastValidation_);
        DARABONBA_PTR_FROM_JSON(lastValidationId, lastValidationId_);
        DARABONBA_PTR_FROM_JSON(marketSource, marketSource_);
        DARABONBA_PTR_FROM_JSON(mcpServerConfig, mcpServerConfig_);
        DARABONBA_PTR_FROM_JSON(mcpServerId, mcpServerId_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(officialTag, officialTag_);
        DARABONBA_PTR_FROM_JSON(operation, operation_);
        DARABONBA_PTR_FROM_JSON(operationTaskId, operationTaskId_);
        DARABONBA_PTR_FROM_JSON(originProbe, originProbe_);
        DARABONBA_PTR_FROM_JSON(originProtocolVersion, originProtocolVersion_);
        DARABONBA_PTR_FROM_JSON(permissionMode, permissionMode_);
        DARABONBA_PTR_FROM_JSON(protocol, protocol_);
        DARABONBA_PTR_FROM_JSON(resolvedImageUri, resolvedImageUri_);
        DARABONBA_PTR_FROM_JSON(revision, revision_);
        DARABONBA_PTR_FROM_JSON(sourceCount, sourceCount_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(statusReason, statusReason_);
        DARABONBA_PTR_FROM_JSON(statusReasonCode, statusReasonCode_);
        DARABONBA_PTR_FROM_JSON(swaggerConfig, swaggerConfig_);
        DARABONBA_PTR_FROM_JSON(template, template_);
        DARABONBA_PTR_FROM_JSON(toolCount, toolCount_);
        DARABONBA_PTR_FROM_JSON(type, type_);
        DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
        DARABONBA_PTR_FROM_JSON(url, url_);
        DARABONBA_PTR_FROM_JSON(usageActive, usageActive_);
        DARABONBA_PTR_FROM_JSON(virtualConfig, virtualConfig_);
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
      class VirtualConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const VirtualConfig& obj) { 
          DARABONBA_PTR_TO_JSON(sources, sources_);
        };
        friend void from_json(const Darabonba::Json& j, VirtualConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(sources, sources_);
        };
        VirtualConfig() = default ;
        VirtualConfig(const VirtualConfig &) = default ;
        VirtualConfig(VirtualConfig &&) = default ;
        VirtualConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~VirtualConfig() = default ;
        VirtualConfig& operator=(const VirtualConfig &) = default ;
        VirtualConfig& operator=(VirtualConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Sources : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Sources& obj) { 
            DARABONBA_PTR_TO_JSON(mcpServerId, mcpServerId_);
            DARABONBA_PTR_TO_JSON(tools, tools_);
          };
          friend void from_json(const Darabonba::Json& j, Sources& obj) { 
            DARABONBA_PTR_FROM_JSON(mcpServerId, mcpServerId_);
            DARABONBA_PTR_FROM_JSON(tools, tools_);
          };
          Sources() = default ;
          Sources(const Sources &) = default ;
          Sources(Sources &&) = default ;
          Sources(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Sources() = default ;
          Sources& operator=(const Sources &) = default ;
          Sources& operator=(Sources &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Tools : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Tools& obj) { 
              DARABONBA_PTR_TO_JSON(expectedDigest, expectedDigest_);
              DARABONBA_PTR_TO_JSON(name, name_);
            };
            friend void from_json(const Darabonba::Json& j, Tools& obj) { 
              DARABONBA_PTR_FROM_JSON(expectedDigest, expectedDigest_);
              DARABONBA_PTR_FROM_JSON(name, name_);
            };
            Tools() = default ;
            Tools(const Tools &) = default ;
            Tools(Tools &&) = default ;
            Tools(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Tools() = default ;
            Tools& operator=(const Tools &) = default ;
            Tools& operator=(Tools &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->expectedDigest_ == nullptr
        && this->name_ == nullptr; };
            // expectedDigest Field Functions 
            bool hasExpectedDigest() const { return this->expectedDigest_ != nullptr;};
            void deleteExpectedDigest() { this->expectedDigest_ = nullptr;};
            inline string getExpectedDigest() const { DARABONBA_PTR_GET_DEFAULT(expectedDigest_, "") };
            inline Tools& setExpectedDigest(string expectedDigest) { DARABONBA_PTR_SET_VALUE(expectedDigest_, expectedDigest) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline Tools& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          protected:
            // Required for virtual MCPs. The definition digest obtained from the ListMcpTools operation or the validation result of the source MCP. The client passes this value back as is without calculating it. This value is used only to manually update the validation baseline and does not freeze the runtime schema.
            shared_ptr<string> expectedDigest_ {};
            // Required for virtual MCPs. The name of the source tool.
            shared_ptr<string> name_ {};
          };

          virtual bool empty() const override { return this->mcpServerId_ == nullptr
        && this->tools_ == nullptr; };
          // mcpServerId Field Functions 
          bool hasMcpServerId() const { return this->mcpServerId_ != nullptr;};
          void deleteMcpServerId() { this->mcpServerId_ = nullptr;};
          inline string getMcpServerId() const { DARABONBA_PTR_GET_DEFAULT(mcpServerId_, "") };
          inline Sources& setMcpServerId(string mcpServerId) { DARABONBA_PTR_SET_VALUE(mcpServerId_, mcpServerId) };


          // tools Field Functions 
          bool hasTools() const { return this->tools_ != nullptr;};
          void deleteTools() { this->tools_ = nullptr;};
          inline const vector<Sources::Tools> & getTools() const { DARABONBA_PTR_GET_CONST(tools_, vector<Sources::Tools>) };
          inline vector<Sources::Tools> getTools() { DARABONBA_PTR_GET(tools_, vector<Sources::Tools>) };
          inline Sources& setTools(const vector<Sources::Tools> & tools) { DARABONBA_PTR_SET_VALUE(tools_, tools) };
          inline Sources& setTools(vector<Sources::Tools> && tools) { DARABONBA_PTR_SET_RVALUE(tools_, tools) };


        protected:
          // Required for virtual MCPs. The ID of the source MCP in the current workspace.
          shared_ptr<string> mcpServerId_ {};
          // Required for virtual MCPs. The manually selected tools. Specify at least one tool for each source, up to 100 tools across all sources.
          shared_ptr<vector<Sources::Tools>> tools_ {};
        };

        virtual bool empty() const override { return this->sources_ == nullptr; };
        // sources Field Functions 
        bool hasSources() const { return this->sources_ != nullptr;};
        void deleteSources() { this->sources_ = nullptr;};
        inline const vector<VirtualConfig::Sources> & getSources() const { DARABONBA_PTR_GET_CONST(sources_, vector<VirtualConfig::Sources>) };
        inline vector<VirtualConfig::Sources> getSources() { DARABONBA_PTR_GET(sources_, vector<VirtualConfig::Sources>) };
        inline VirtualConfig& setSources(const vector<VirtualConfig::Sources> & sources) { DARABONBA_PTR_SET_VALUE(sources_, sources) };
        inline VirtualConfig& setSources(vector<VirtualConfig::Sources> && sources) { DARABONBA_PTR_SET_RVALUE(sources_, sources) };


      protected:
        // Required for virtual MCPs. Specify 1 to 10 different source MCPs.
        shared_ptr<vector<VirtualConfig::Sources>> sources_ {};
      };

      class Template : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Template& obj) { 
          DARABONBA_PTR_TO_JSON(appliedTemplateVersion, appliedTemplateVersion_);
          DARABONBA_PTR_TO_JSON(latestTemplateVersion, latestTemplateVersion_);
          DARABONBA_PTR_TO_JSON(schemaVersion, schemaVersion_);
          DARABONBA_PTR_TO_JSON(templateInputSchema, templateInputSchema_);
          DARABONBA_PTR_TO_JSON(updateAvailable, updateAvailable_);
        };
        friend void from_json(const Darabonba::Json& j, Template& obj) { 
          DARABONBA_PTR_FROM_JSON(appliedTemplateVersion, appliedTemplateVersion_);
          DARABONBA_PTR_FROM_JSON(latestTemplateVersion, latestTemplateVersion_);
          DARABONBA_PTR_FROM_JSON(schemaVersion, schemaVersion_);
          DARABONBA_PTR_FROM_JSON(templateInputSchema, templateInputSchema_);
          DARABONBA_PTR_FROM_JSON(updateAvailable, updateAvailable_);
        };
        Template() = default ;
        Template(const Template &) = default ;
        Template(Template &&) = default ;
        Template(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Template() = default ;
        Template& operator=(const Template &) = default ;
        Template& operator=(Template &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->appliedTemplateVersion_ == nullptr
        && this->latestTemplateVersion_ == nullptr && this->schemaVersion_ == nullptr && this->templateInputSchema_ == nullptr && this->updateAvailable_ == nullptr; };
        // appliedTemplateVersion Field Functions 
        bool hasAppliedTemplateVersion() const { return this->appliedTemplateVersion_ != nullptr;};
        void deleteAppliedTemplateVersion() { this->appliedTemplateVersion_ = nullptr;};
        inline string getAppliedTemplateVersion() const { DARABONBA_PTR_GET_DEFAULT(appliedTemplateVersion_, "") };
        inline Template& setAppliedTemplateVersion(string appliedTemplateVersion) { DARABONBA_PTR_SET_VALUE(appliedTemplateVersion_, appliedTemplateVersion) };


        // latestTemplateVersion Field Functions 
        bool hasLatestTemplateVersion() const { return this->latestTemplateVersion_ != nullptr;};
        void deleteLatestTemplateVersion() { this->latestTemplateVersion_ = nullptr;};
        inline string getLatestTemplateVersion() const { DARABONBA_PTR_GET_DEFAULT(latestTemplateVersion_, "") };
        inline Template& setLatestTemplateVersion(string latestTemplateVersion) { DARABONBA_PTR_SET_VALUE(latestTemplateVersion_, latestTemplateVersion) };


        // schemaVersion Field Functions 
        bool hasSchemaVersion() const { return this->schemaVersion_ != nullptr;};
        void deleteSchemaVersion() { this->schemaVersion_ = nullptr;};
        inline string getSchemaVersion() const { DARABONBA_PTR_GET_DEFAULT(schemaVersion_, "") };
        inline Template& setSchemaVersion(string schemaVersion) { DARABONBA_PTR_SET_VALUE(schemaVersion_, schemaVersion) };


        // templateInputSchema Field Functions 
        bool hasTemplateInputSchema() const { return this->templateInputSchema_ != nullptr;};
        void deleteTemplateInputSchema() { this->templateInputSchema_ = nullptr;};
        inline string getTemplateInputSchema() const { DARABONBA_PTR_GET_DEFAULT(templateInputSchema_, "") };
        inline Template& setTemplateInputSchema(string templateInputSchema) { DARABONBA_PTR_SET_VALUE(templateInputSchema_, templateInputSchema) };


        // updateAvailable Field Functions 
        bool hasUpdateAvailable() const { return this->updateAvailable_ != nullptr;};
        void deleteUpdateAvailable() { this->updateAvailable_ = nullptr;};
        inline bool getUpdateAvailable() const { DARABONBA_PTR_GET_DEFAULT(updateAvailable_, false) };
        inline Template& setUpdateAvailable(bool updateAvailable) { DARABONBA_PTR_SET_VALUE(updateAvailable_, updateAvailable) };


      protected:
        // The template version currently applied to the MCP.
        shared_ptr<string> appliedTemplateVersion_ {};
        // The latest template version.
        shared_ptr<string> latestTemplateVersion_ {};
        // The version of the template schema.
        shared_ptr<string> schemaVersion_ {};
        // The input schema of the template, represented as a JSON Schema string.
        shared_ptr<string> templateInputSchema_ {};
        // Specifies whether an updated template version is available.
        shared_ptr<bool> updateAvailable_ {};
      };

      class OriginProbe : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const OriginProbe& obj) { 
          DARABONBA_PTR_TO_JSON(lastResult, lastResult_);
        };
        friend void from_json(const Darabonba::Json& j, OriginProbe& obj) { 
          DARABONBA_PTR_FROM_JSON(lastResult, lastResult_);
        };
        OriginProbe() = default ;
        OriginProbe(const OriginProbe &) = default ;
        OriginProbe(OriginProbe &&) = default ;
        OriginProbe(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~OriginProbe() = default ;
        OriginProbe& operator=(const OriginProbe &) = default ;
        OriginProbe& operator=(OriginProbe &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class LastResult : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const LastResult& obj) { 
            DARABONBA_PTR_TO_JSON(actualConfiguration, actualConfiguration_);
            DARABONBA_PTR_TO_JSON(error, error_);
            DARABONBA_PTR_TO_JSON(probedAt, probedAt_);
            DARABONBA_PTR_TO_JSON(stage, stage_);
            DARABONBA_PTR_TO_JSON(status, status_);
          };
          friend void from_json(const Darabonba::Json& j, LastResult& obj) { 
            DARABONBA_PTR_FROM_JSON(actualConfiguration, actualConfiguration_);
            DARABONBA_PTR_FROM_JSON(error, error_);
            DARABONBA_PTR_FROM_JSON(probedAt, probedAt_);
            DARABONBA_PTR_FROM_JSON(stage, stage_);
            DARABONBA_PTR_FROM_JSON(status, status_);
          };
          LastResult() = default ;
          LastResult(const LastResult &) = default ;
          LastResult(LastResult &&) = default ;
          LastResult(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~LastResult() = default ;
          LastResult& operator=(const LastResult &) = default ;
          LastResult& operator=(LastResult &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Error : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Error& obj) { 
              DARABONBA_PTR_TO_JSON(code, code_);
              DARABONBA_PTR_TO_JSON(message, message_);
              DARABONBA_PTR_TO_JSON(retryable, retryable_);
              DARABONBA_PTR_TO_JSON(source, source_);
              DARABONBA_PTR_TO_JSON(stage, stage_);
            };
            friend void from_json(const Darabonba::Json& j, Error& obj) { 
              DARABONBA_PTR_FROM_JSON(code, code_);
              DARABONBA_PTR_FROM_JSON(message, message_);
              DARABONBA_PTR_FROM_JSON(retryable, retryable_);
              DARABONBA_PTR_FROM_JSON(source, source_);
              DARABONBA_PTR_FROM_JSON(stage, stage_);
            };
            Error() = default ;
            Error(const Error &) = default ;
            Error(Error &&) = default ;
            Error(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Error() = default ;
            Error& operator=(const Error &) = default ;
            Error& operator=(Error &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->retryable_ == nullptr && this->source_ == nullptr && this->stage_ == nullptr; };
            // code Field Functions 
            bool hasCode() const { return this->code_ != nullptr;};
            void deleteCode() { this->code_ = nullptr;};
            inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
            inline Error& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


            // message Field Functions 
            bool hasMessage() const { return this->message_ != nullptr;};
            void deleteMessage() { this->message_ = nullptr;};
            inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
            inline Error& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


            // retryable Field Functions 
            bool hasRetryable() const { return this->retryable_ != nullptr;};
            void deleteRetryable() { this->retryable_ = nullptr;};
            inline bool getRetryable() const { DARABONBA_PTR_GET_DEFAULT(retryable_, false) };
            inline Error& setRetryable(bool retryable) { DARABONBA_PTR_SET_VALUE(retryable_, retryable) };


            // source Field Functions 
            bool hasSource() const { return this->source_ != nullptr;};
            void deleteSource() { this->source_ = nullptr;};
            inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
            inline Error& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


            // stage Field Functions 
            bool hasStage() const { return this->stage_ != nullptr;};
            void deleteStage() { this->stage_ = nullptr;};
            inline string getStage() const { DARABONBA_PTR_GET_DEFAULT(stage_, "") };
            inline Error& setStage(string stage) { DARABONBA_PTR_SET_VALUE(stage_, stage) };


          protected:
            // Returns only bounded diagnostic codes and does not return the original error body from the origin.
            shared_ptr<string> code_ {};
            // The trimmed and desensitized necessary diagnostics, which do not include credentials or original responses.
            shared_ptr<string> message_ {};
            // Indicates whether it is suitable to retry according to the restricted policy. It does not trigger automatic retries.
            shared_ptr<bool> retryable_ {};
            // MAGIC, ROUTER, NETWORK, ORIGIN, or UNKNOWN. It is determined solely based on actual evidence.
            shared_ptr<string> source_ {};
            // The detection or release stage where the error occurred.
            shared_ptr<string> stage_ {};
          };

          class ActualConfiguration : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ActualConfiguration& obj) { 
              DARABONBA_PTR_TO_JSON(backendMcpProtocol, backendMcpProtocol_);
              DARABONBA_PTR_TO_JSON(protocol, protocol_);
              DARABONBA_PTR_TO_JSON(protocolVersion, protocolVersion_);
              DARABONBA_PTR_TO_JSON(sessionMode, sessionMode_);
            };
            friend void from_json(const Darabonba::Json& j, ActualConfiguration& obj) { 
              DARABONBA_PTR_FROM_JSON(backendMcpProtocol, backendMcpProtocol_);
              DARABONBA_PTR_FROM_JSON(protocol, protocol_);
              DARABONBA_PTR_FROM_JSON(protocolVersion, protocolVersion_);
              DARABONBA_PTR_FROM_JSON(sessionMode, sessionMode_);
            };
            ActualConfiguration() = default ;
            ActualConfiguration(const ActualConfiguration &) = default ;
            ActualConfiguration(ActualConfiguration &&) = default ;
            ActualConfiguration(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ActualConfiguration() = default ;
            ActualConfiguration& operator=(const ActualConfiguration &) = default ;
            ActualConfiguration& operator=(ActualConfiguration &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->backendMcpProtocol_ == nullptr
        && this->protocol_ == nullptr && this->protocolVersion_ == nullptr && this->sessionMode_ == nullptr; };
            // backendMcpProtocol Field Functions 
            bool hasBackendMcpProtocol() const { return this->backendMcpProtocol_ != nullptr;};
            void deleteBackendMcpProtocol() { this->backendMcpProtocol_ = nullptr;};
            inline string getBackendMcpProtocol() const { DARABONBA_PTR_GET_DEFAULT(backendMcpProtocol_, "") };
            inline ActualConfiguration& setBackendMcpProtocol(string backendMcpProtocol) { DARABONBA_PTR_SET_VALUE(backendMcpProtocol_, backendMcpProtocol) };


            // protocol Field Functions 
            bool hasProtocol() const { return this->protocol_ != nullptr;};
            void deleteProtocol() { this->protocol_ = nullptr;};
            inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
            inline ActualConfiguration& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


            // protocolVersion Field Functions 
            bool hasProtocolVersion() const { return this->protocolVersion_ != nullptr;};
            void deleteProtocolVersion() { this->protocolVersion_ = nullptr;};
            inline string getProtocolVersion() const { DARABONBA_PTR_GET_DEFAULT(protocolVersion_, "") };
            inline ActualConfiguration& setProtocolVersion(string protocolVersion) { DARABONBA_PTR_SET_VALUE(protocolVersion_, protocolVersion) };


            // sessionMode Field Functions 
            bool hasSessionMode() const { return this->sessionMode_ != nullptr;};
            void deleteSessionMode() { this->sessionMode_ = nullptr;};
            inline string getSessionMode() const { DARABONBA_PTR_GET_DEFAULT(sessionMode_, "") };
            inline ActualConfiguration& setSessionMode(string sessionMode) { DARABONBA_PTR_SET_VALUE(sessionMode_, sessionMode) };


          protected:
            // The verified legacy or modern policy. It is empty when unconfirmed.
            shared_ptr<string> backendMcpProtocol_ {};
            // The verified SSE or StreamableHTTP. It is empty when unconfirmed.
            shared_ptr<string> protocol_ {};
            // The actual negotiated or selected and verified date version. It is empty when unconfirmed.
            shared_ptr<string> protocolVersion_ {};
            // STATEFUL, STATELESS, or NOT_APPLICABLE. It is empty when unconfirmed.
            shared_ptr<string> sessionMode_ {};
          };

          virtual bool empty() const override { return this->actualConfiguration_ == nullptr
        && this->error_ == nullptr && this->probedAt_ == nullptr && this->stage_ == nullptr && this->status_ == nullptr; };
          // actualConfiguration Field Functions 
          bool hasActualConfiguration() const { return this->actualConfiguration_ != nullptr;};
          void deleteActualConfiguration() { this->actualConfiguration_ = nullptr;};
          inline const LastResult::ActualConfiguration & getActualConfiguration() const { DARABONBA_PTR_GET_CONST(actualConfiguration_, LastResult::ActualConfiguration) };
          inline LastResult::ActualConfiguration getActualConfiguration() { DARABONBA_PTR_GET(actualConfiguration_, LastResult::ActualConfiguration) };
          inline LastResult& setActualConfiguration(const LastResult::ActualConfiguration & actualConfiguration) { DARABONBA_PTR_SET_VALUE(actualConfiguration_, actualConfiguration) };
          inline LastResult& setActualConfiguration(LastResult::ActualConfiguration && actualConfiguration) { DARABONBA_PTR_SET_RVALUE(actualConfiguration_, actualConfiguration) };


          // error Field Functions 
          bool hasError() const { return this->error_ != nullptr;};
          void deleteError() { this->error_ = nullptr;};
          inline const LastResult::Error & getError() const { DARABONBA_PTR_GET_CONST(error_, LastResult::Error) };
          inline LastResult::Error getError() { DARABONBA_PTR_GET(error_, LastResult::Error) };
          inline LastResult& setError(const LastResult::Error & error) { DARABONBA_PTR_SET_VALUE(error_, error) };
          inline LastResult& setError(LastResult::Error && error) { DARABONBA_PTR_SET_RVALUE(error_, error) };


          // probedAt Field Functions 
          bool hasProbedAt() const { return this->probedAt_ != nullptr;};
          void deleteProbedAt() { this->probedAt_ = nullptr;};
          inline string getProbedAt() const { DARABONBA_PTR_GET_DEFAULT(probedAt_, "") };
          inline LastResult& setProbedAt(string probedAt) { DARABONBA_PTR_SET_VALUE(probedAt_, probedAt) };


          // stage Field Functions 
          bool hasStage() const { return this->stage_ != nullptr;};
          void deleteStage() { this->stage_ = nullptr;};
          inline string getStage() const { DARABONBA_PTR_GET_DEFAULT(stage_, "") };
          inline LastResult& setStage(string stage) { DARABONBA_PTR_SET_VALUE(stage_, stage) };


          // status Field Functions 
          bool hasStatus() const { return this->status_ != nullptr;};
          void deleteStatus() { this->status_ = nullptr;};
          inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
          inline LastResult& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        protected:
          // The actual configuration confirmed by evidence in this verification. It is empty when no confirmed information is available and is not inferred from the expected configuration.
          shared_ptr<LastResult::ActualConfiguration> actualConfiguration_ {};
          // Empty upon success. It only saves the desensitized diagnostics required for this verification.
          shared_ptr<LastResult::Error> error_ {};
          // The time of this origin verification, in ISO 8601 UTC format.
          shared_ptr<string> probedAt_ {};
          // CONNECT, DISCOVER, INITIALIZE, SESSION_CHECK, CLEANUP, or COMPLETE.
          shared_ptr<string> stage_ {};
          // SUCCESS or FAILED. The status is SUCCESS if the protocol and applicable session checks pass. Not declaring any capabilities does not affect the passing status.
          shared_ptr<string> status_ {};
        };

        virtual bool empty() const override { return this->lastResult_ == nullptr; };
        // lastResult Field Functions 
        bool hasLastResult() const { return this->lastResult_ != nullptr;};
        void deleteLastResult() { this->lastResult_ = nullptr;};
        inline const OriginProbe::LastResult & getLastResult() const { DARABONBA_PTR_GET_CONST(lastResult_, OriginProbe::LastResult) };
        inline OriginProbe::LastResult getLastResult() { DARABONBA_PTR_GET(lastResult_, OriginProbe::LastResult) };
        inline OriginProbe& setLastResult(const OriginProbe::LastResult & lastResult) { DARABONBA_PTR_SET_VALUE(lastResult_, lastResult) };
        inline OriginProbe& setLastResult(OriginProbe::LastResult && lastResult) { DARABONBA_PTR_SET_RVALUE(lastResult_, lastResult) };


      protected:
        // Returned only for CODE_PACKAGE. It is cleared when a new task starts and is empty if no verification has been performed or if the old task did not perform verification. If a subsequent release fails, this summary is retained, which does not indicate real-time health or the active version status.
        shared_ptr<OriginProbe::LastResult> lastResult_ {};
      };

      class Operation : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Operation& obj) { 
          DARABONBA_PTR_TO_JSON(error, error_);
          DARABONBA_PTR_TO_JSON(operationId, operationId_);
          DARABONBA_PTR_TO_JSON(stage, stage_);
          DARABONBA_PTR_TO_JSON(status, status_);
          DARABONBA_PTR_TO_JSON(type, type_);
          DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
        };
        friend void from_json(const Darabonba::Json& j, Operation& obj) { 
          DARABONBA_PTR_FROM_JSON(error, error_);
          DARABONBA_PTR_FROM_JSON(operationId, operationId_);
          DARABONBA_PTR_FROM_JSON(stage, stage_);
          DARABONBA_PTR_FROM_JSON(status, status_);
          DARABONBA_PTR_FROM_JSON(type, type_);
          DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
        };
        Operation() = default ;
        Operation(const Operation &) = default ;
        Operation(Operation &&) = default ;
        Operation(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Operation() = default ;
        Operation& operator=(const Operation &) = default ;
        Operation& operator=(Operation &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Error : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Error& obj) { 
            DARABONBA_PTR_TO_JSON(code, code_);
            DARABONBA_PTR_TO_JSON(message, message_);
            DARABONBA_PTR_TO_JSON(retryable, retryable_);
            DARABONBA_PTR_TO_JSON(source, source_);
            DARABONBA_PTR_TO_JSON(stage, stage_);
          };
          friend void from_json(const Darabonba::Json& j, Error& obj) { 
            DARABONBA_PTR_FROM_JSON(code, code_);
            DARABONBA_PTR_FROM_JSON(message, message_);
            DARABONBA_PTR_FROM_JSON(retryable, retryable_);
            DARABONBA_PTR_FROM_JSON(source, source_);
            DARABONBA_PTR_FROM_JSON(stage, stage_);
          };
          Error() = default ;
          Error(const Error &) = default ;
          Error(Error &&) = default ;
          Error(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Error() = default ;
          Error& operator=(const Error &) = default ;
          Error& operator=(Error &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->retryable_ == nullptr && this->source_ == nullptr && this->stage_ == nullptr; };
          // code Field Functions 
          bool hasCode() const { return this->code_ != nullptr;};
          void deleteCode() { this->code_ = nullptr;};
          inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
          inline Error& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


          // message Field Functions 
          bool hasMessage() const { return this->message_ != nullptr;};
          void deleteMessage() { this->message_ = nullptr;};
          inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
          inline Error& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


          // retryable Field Functions 
          bool hasRetryable() const { return this->retryable_ != nullptr;};
          void deleteRetryable() { this->retryable_ = nullptr;};
          inline bool getRetryable() const { DARABONBA_PTR_GET_DEFAULT(retryable_, false) };
          inline Error& setRetryable(bool retryable) { DARABONBA_PTR_SET_VALUE(retryable_, retryable) };


          // source Field Functions 
          bool hasSource() const { return this->source_ != nullptr;};
          void deleteSource() { this->source_ = nullptr;};
          inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
          inline Error& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


          // stage Field Functions 
          bool hasStage() const { return this->stage_ != nullptr;};
          void deleteStage() { this->stage_ = nullptr;};
          inline string getStage() const { DARABONBA_PTR_GET_DEFAULT(stage_, "") };
          inline Error& setStage(string stage) { DARABONBA_PTR_SET_VALUE(stage_, stage) };


        protected:
          // Returns only bounded diagnostic codes and does not return the original error body from the origin.
          shared_ptr<string> code_ {};
          // The trimmed and desensitized necessary diagnostics, which do not include credentials or original responses.
          shared_ptr<string> message_ {};
          // Indicates whether it is suitable to retry according to the restricted policy. It does not trigger automatic retries.
          shared_ptr<bool> retryable_ {};
          // MAGIC, ROUTER, NETWORK, ORIGIN, or UNKNOWN. It is determined solely based on actual evidence.
          shared_ptr<string> source_ {};
          // The detection or release stage where the error occurred.
          shared_ptr<string> stage_ {};
        };

        virtual bool empty() const override { return this->error_ == nullptr
        && this->operationId_ == nullptr && this->stage_ == nullptr && this->status_ == nullptr && this->type_ == nullptr && this->updatedAt_ == nullptr; };
        // error Field Functions 
        bool hasError() const { return this->error_ != nullptr;};
        void deleteError() { this->error_ = nullptr;};
        inline const Operation::Error & getError() const { DARABONBA_PTR_GET_CONST(error_, Operation::Error) };
        inline Operation::Error getError() { DARABONBA_PTR_GET(error_, Operation::Error) };
        inline Operation& setError(const Operation::Error & error) { DARABONBA_PTR_SET_VALUE(error_, error) };
        inline Operation& setError(Operation::Error && error) { DARABONBA_PTR_SET_RVALUE(error_, error) };


        // operationId Field Functions 
        bool hasOperationId() const { return this->operationId_ != nullptr;};
        void deleteOperationId() { this->operationId_ = nullptr;};
        inline string getOperationId() const { DARABONBA_PTR_GET_DEFAULT(operationId_, "") };
        inline Operation& setOperationId(string operationId) { DARABONBA_PTR_SET_VALUE(operationId_, operationId) };


        // stage Field Functions 
        bool hasStage() const { return this->stage_ != nullptr;};
        void deleteStage() { this->stage_ = nullptr;};
        inline string getStage() const { DARABONBA_PTR_GET_DEFAULT(stage_, "") };
        inline Operation& setStage(string stage) { DARABONBA_PTR_SET_VALUE(stage_, stage) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline Operation& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Operation& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        // updatedAt Field Functions 
        bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
        void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
        inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
        inline Operation& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


      protected:
        // The desensitized error of the current release operation. Gateway or formal link failures after the origin passes are expressed by this field.
        shared_ptr<Operation::Error> error_ {};
        // The identifier of the current or most recent release operation.
        shared_ptr<string> operationId_ {};
        // Compute deployment, origin verification, summary saving, gateway release, ingress credential synchronization, formal link verification, or deployment submission. Old tasks retain their original stage semantics.
        shared_ptr<string> stage_ {};
        // PENDING, RUNNING, SUCCEEDED, or FAILED.
        shared_ptr<string> status_ {};
        // Currently PUBLISH.
        shared_ptr<string> type_ {};
        // The time in ISO 8601 UTC format.
        shared_ptr<string> updatedAt_ {};
      };

      class MarketSource : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const MarketSource& obj) { 
          DARABONBA_PTR_TO_JSON(marketItemId, marketItemId_);
        };
        friend void from_json(const Darabonba::Json& j, MarketSource& obj) { 
          DARABONBA_PTR_FROM_JSON(marketItemId, marketItemId_);
        };
        MarketSource() = default ;
        MarketSource(const MarketSource &) = default ;
        MarketSource(MarketSource &&) = default ;
        MarketSource(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~MarketSource() = default ;
        MarketSource& operator=(const MarketSource &) = default ;
        MarketSource& operator=(MarketSource &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->marketItemId_ == nullptr; };
        // marketItemId Field Functions 
        bool hasMarketItemId() const { return this->marketItemId_ != nullptr;};
        void deleteMarketItemId() { this->marketItemId_ = nullptr;};
        inline string getMarketItemId() const { DARABONBA_PTR_GET_DEFAULT(marketItemId_, "") };
        inline MarketSource& setMarketItemId(string marketItemId) { DARABONBA_PTR_SET_VALUE(marketItemId_, marketItemId) };


      protected:
        // The ID of the MCP marketplace template.
        shared_ptr<string> marketItemId_ {};
      };

      class LastValidation : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const LastValidation& obj) { 
          DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
          DARABONBA_PTR_TO_JSON(failureCode, failureCode_);
          DARABONBA_PTR_TO_JSON(failureMessage, failureMessage_);
          DARABONBA_PTR_TO_JSON(finishedAt, finishedAt_);
          DARABONBA_PTR_TO_JSON(items, items_);
          DARABONBA_PTR_TO_JSON(status, status_);
          DARABONBA_PTR_TO_JSON(validationId, validationId_);
        };
        friend void from_json(const Darabonba::Json& j, LastValidation& obj) { 
          DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
          DARABONBA_PTR_FROM_JSON(failureCode, failureCode_);
          DARABONBA_PTR_FROM_JSON(failureMessage, failureMessage_);
          DARABONBA_PTR_FROM_JSON(finishedAt, finishedAt_);
          DARABONBA_PTR_FROM_JSON(items, items_);
          DARABONBA_PTR_FROM_JSON(status, status_);
          DARABONBA_PTR_FROM_JSON(validationId, validationId_);
        };
        LastValidation() = default ;
        LastValidation(const LastValidation &) = default ;
        LastValidation(LastValidation &&) = default ;
        LastValidation(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~LastValidation() = default ;
        LastValidation& operator=(const LastValidation &) = default ;
        LastValidation& operator=(LastValidation &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Items : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Items& obj) { 
            DARABONBA_PTR_TO_JSON(checkedRevision, checkedRevision_);
            DARABONBA_PTR_TO_JSON(sources, sources_);
            DARABONBA_PTR_TO_JSON(virtualMcpServerId, virtualMcpServerId_);
          };
          friend void from_json(const Darabonba::Json& j, Items& obj) { 
            DARABONBA_PTR_FROM_JSON(checkedRevision, checkedRevision_);
            DARABONBA_PTR_FROM_JSON(sources, sources_);
            DARABONBA_PTR_FROM_JSON(virtualMcpServerId, virtualMcpServerId_);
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
          class Sources : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Sources& obj) { 
              DARABONBA_PTR_TO_JSON(affectedVirtualMcps, affectedVirtualMcps_);
              DARABONBA_PTR_TO_JSON(checkedAt, checkedAt_);
              DARABONBA_PTR_TO_JSON(mcpServerId, mcpServerId_);
              DARABONBA_PTR_TO_JSON(reasonCode, reasonCode_);
              DARABONBA_PTR_TO_JSON(status, status_);
              DARABONBA_PTR_TO_JSON(tools, tools_);
            };
            friend void from_json(const Darabonba::Json& j, Sources& obj) { 
              DARABONBA_PTR_FROM_JSON(affectedVirtualMcps, affectedVirtualMcps_);
              DARABONBA_PTR_FROM_JSON(checkedAt, checkedAt_);
              DARABONBA_PTR_FROM_JSON(mcpServerId, mcpServerId_);
              DARABONBA_PTR_FROM_JSON(reasonCode, reasonCode_);
              DARABONBA_PTR_FROM_JSON(status, status_);
              DARABONBA_PTR_FROM_JSON(tools, tools_);
            };
            Sources() = default ;
            Sources(const Sources &) = default ;
            Sources(Sources &&) = default ;
            Sources(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Sources() = default ;
            Sources& operator=(const Sources &) = default ;
            Sources& operator=(Sources &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class Tools : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Tools& obj) { 
                DARABONBA_PTR_TO_JSON(currentDefinition, currentDefinition_);
                DARABONBA_PTR_TO_JSON(currentDigest, currentDigest_);
                DARABONBA_PTR_TO_JSON(name, name_);
                DARABONBA_PTR_TO_JSON(savedDigest, savedDigest_);
                DARABONBA_PTR_TO_JSON(status, status_);
              };
              friend void from_json(const Darabonba::Json& j, Tools& obj) { 
                DARABONBA_PTR_FROM_JSON(currentDefinition, currentDefinition_);
                DARABONBA_PTR_FROM_JSON(currentDigest, currentDigest_);
                DARABONBA_PTR_FROM_JSON(name, name_);
                DARABONBA_PTR_FROM_JSON(savedDigest, savedDigest_);
                DARABONBA_PTR_FROM_JSON(status, status_);
              };
              Tools() = default ;
              Tools(const Tools &) = default ;
              Tools(Tools &&) = default ;
              Tools(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Tools() = default ;
              Tools& operator=(const Tools &) = default ;
              Tools& operator=(Tools &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              class CurrentDefinition : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const CurrentDefinition& obj) { 
                  DARABONBA_PTR_TO_JSON(inputSchema, inputSchema_);
                  DARABONBA_PTR_TO_JSON(outputSchema, outputSchema_);
                  DARABONBA_PTR_TO_JSON(toolDescription, toolDescription_);
                  DARABONBA_PTR_TO_JSON(toolName, toolName_);
                };
                friend void from_json(const Darabonba::Json& j, CurrentDefinition& obj) { 
                  DARABONBA_PTR_FROM_JSON(inputSchema, inputSchema_);
                  DARABONBA_PTR_FROM_JSON(outputSchema, outputSchema_);
                  DARABONBA_PTR_FROM_JSON(toolDescription, toolDescription_);
                  DARABONBA_PTR_FROM_JSON(toolName, toolName_);
                };
                CurrentDefinition() = default ;
                CurrentDefinition(const CurrentDefinition &) = default ;
                CurrentDefinition(CurrentDefinition &&) = default ;
                CurrentDefinition(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~CurrentDefinition() = default ;
                CurrentDefinition& operator=(const CurrentDefinition &) = default ;
                CurrentDefinition& operator=(CurrentDefinition &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                virtual bool empty() const override { return this->inputSchema_ == nullptr
        && this->outputSchema_ == nullptr && this->toolDescription_ == nullptr && this->toolName_ == nullptr; };
                // inputSchema Field Functions 
                bool hasInputSchema() const { return this->inputSchema_ != nullptr;};
                void deleteInputSchema() { this->inputSchema_ = nullptr;};
                inline string getInputSchema() const { DARABONBA_PTR_GET_DEFAULT(inputSchema_, "") };
                inline CurrentDefinition& setInputSchema(string inputSchema) { DARABONBA_PTR_SET_VALUE(inputSchema_, inputSchema) };


                // outputSchema Field Functions 
                bool hasOutputSchema() const { return this->outputSchema_ != nullptr;};
                void deleteOutputSchema() { this->outputSchema_ = nullptr;};
                inline string getOutputSchema() const { DARABONBA_PTR_GET_DEFAULT(outputSchema_, "") };
                inline CurrentDefinition& setOutputSchema(string outputSchema) { DARABONBA_PTR_SET_VALUE(outputSchema_, outputSchema) };


                // toolDescription Field Functions 
                bool hasToolDescription() const { return this->toolDescription_ != nullptr;};
                void deleteToolDescription() { this->toolDescription_ = nullptr;};
                inline string getToolDescription() const { DARABONBA_PTR_GET_DEFAULT(toolDescription_, "") };
                inline CurrentDefinition& setToolDescription(string toolDescription) { DARABONBA_PTR_SET_VALUE(toolDescription_, toolDescription) };


                // toolName Field Functions 
                bool hasToolName() const { return this->toolName_ != nullptr;};
                void deleteToolName() { this->toolName_ = nullptr;};
                inline string getToolName() const { DARABONBA_PTR_GET_DEFAULT(toolName_, "") };
                inline CurrentDefinition& setToolName(string toolName) { DARABONBA_PTR_SET_VALUE(toolName_, toolName) };


              protected:
                // The JSON schema for input parameters.
                shared_ptr<string> inputSchema_ {};
                // The JSON schema for output results.
                shared_ptr<string> outputSchema_ {};
                // The description of the tool.
                shared_ptr<string> toolDescription_ {};
                // The name of the tool.
                shared_ptr<string> toolName_ {};
              };

              virtual bool empty() const override { return this->currentDefinition_ == nullptr
        && this->currentDigest_ == nullptr && this->name_ == nullptr && this->savedDigest_ == nullptr && this->status_ == nullptr; };
              // currentDefinition Field Functions 
              bool hasCurrentDefinition() const { return this->currentDefinition_ != nullptr;};
              void deleteCurrentDefinition() { this->currentDefinition_ = nullptr;};
              inline const Tools::CurrentDefinition & getCurrentDefinition() const { DARABONBA_PTR_GET_CONST(currentDefinition_, Tools::CurrentDefinition) };
              inline Tools::CurrentDefinition getCurrentDefinition() { DARABONBA_PTR_GET(currentDefinition_, Tools::CurrentDefinition) };
              inline Tools& setCurrentDefinition(const Tools::CurrentDefinition & currentDefinition) { DARABONBA_PTR_SET_VALUE(currentDefinition_, currentDefinition) };
              inline Tools& setCurrentDefinition(Tools::CurrentDefinition && currentDefinition) { DARABONBA_PTR_SET_RVALUE(currentDefinition_, currentDefinition) };


              // currentDigest Field Functions 
              bool hasCurrentDigest() const { return this->currentDigest_ != nullptr;};
              void deleteCurrentDigest() { this->currentDigest_ = nullptr;};
              inline string getCurrentDigest() const { DARABONBA_PTR_GET_DEFAULT(currentDigest_, "") };
              inline Tools& setCurrentDigest(string currentDigest) { DARABONBA_PTR_SET_VALUE(currentDigest_, currentDigest) };


              // name Field Functions 
              bool hasName() const { return this->name_ != nullptr;};
              void deleteName() { this->name_ = nullptr;};
              inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
              inline Tools& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


              // savedDigest Field Functions 
              bool hasSavedDigest() const { return this->savedDigest_ != nullptr;};
              void deleteSavedDigest() { this->savedDigest_ = nullptr;};
              inline string getSavedDigest() const { DARABONBA_PTR_GET_DEFAULT(savedDigest_, "") };
              inline Tools& setSavedDigest(string savedDigest) { DARABONBA_PTR_SET_VALUE(savedDigest_, savedDigest) };


              // status Field Functions 
              bool hasStatus() const { return this->status_ != nullptr;};
              void deleteStatus() { this->status_ = nullptr;};
              inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
              inline Tools& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


            protected:
              // The current definition. This field is not returned if the read fails or the tool does not exist.
              shared_ptr<Tools::CurrentDefinition> currentDefinition_ {};
              // The digest of the current definition.
              shared_ptr<string> currentDigest_ {};
              // The name of the source tool.
              shared_ptr<string> name_ {};
              // The digest saved at the time of selection.
              shared_ptr<string> savedDigest_ {};
              // The status of the tool: UNCHANGED, CHANGED, REMOVED, or UNKNOWN. The status is compared with the digest baseline at the time of saving. CHANGED does not necessarily mean that the current schema of the gateway is out of sync. UNKNOWN indicates a read failure and must not be treated as a deletion.
              shared_ptr<string> status_ {};
            };

            virtual bool empty() const override { return this->affectedVirtualMcps_ == nullptr
        && this->checkedAt_ == nullptr && this->mcpServerId_ == nullptr && this->reasonCode_ == nullptr && this->status_ == nullptr && this->tools_ == nullptr; };
            // affectedVirtualMcps Field Functions 
            bool hasAffectedVirtualMcps() const { return this->affectedVirtualMcps_ != nullptr;};
            void deleteAffectedVirtualMcps() { this->affectedVirtualMcps_ = nullptr;};
            inline const vector<string> & getAffectedVirtualMcps() const { DARABONBA_PTR_GET_CONST(affectedVirtualMcps_, vector<string>) };
            inline vector<string> getAffectedVirtualMcps() { DARABONBA_PTR_GET(affectedVirtualMcps_, vector<string>) };
            inline Sources& setAffectedVirtualMcps(const vector<string> & affectedVirtualMcps) { DARABONBA_PTR_SET_VALUE(affectedVirtualMcps_, affectedVirtualMcps) };
            inline Sources& setAffectedVirtualMcps(vector<string> && affectedVirtualMcps) { DARABONBA_PTR_SET_RVALUE(affectedVirtualMcps_, affectedVirtualMcps) };


            // checkedAt Field Functions 
            bool hasCheckedAt() const { return this->checkedAt_ != nullptr;};
            void deleteCheckedAt() { this->checkedAt_ = nullptr;};
            inline string getCheckedAt() const { DARABONBA_PTR_GET_DEFAULT(checkedAt_, "") };
            inline Sources& setCheckedAt(string checkedAt) { DARABONBA_PTR_SET_VALUE(checkedAt_, checkedAt) };


            // mcpServerId Field Functions 
            bool hasMcpServerId() const { return this->mcpServerId_ != nullptr;};
            void deleteMcpServerId() { this->mcpServerId_ = nullptr;};
            inline string getMcpServerId() const { DARABONBA_PTR_GET_DEFAULT(mcpServerId_, "") };
            inline Sources& setMcpServerId(string mcpServerId) { DARABONBA_PTR_SET_VALUE(mcpServerId_, mcpServerId) };


            // reasonCode Field Functions 
            bool hasReasonCode() const { return this->reasonCode_ != nullptr;};
            void deleteReasonCode() { this->reasonCode_ = nullptr;};
            inline string getReasonCode() const { DARABONBA_PTR_GET_DEFAULT(reasonCode_, "") };
            inline Sources& setReasonCode(string reasonCode) { DARABONBA_PTR_SET_VALUE(reasonCode_, reasonCode) };


            // status Field Functions 
            bool hasStatus() const { return this->status_ != nullptr;};
            void deleteStatus() { this->status_ = nullptr;};
            inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
            inline Sources& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


            // tools Field Functions 
            bool hasTools() const { return this->tools_ != nullptr;};
            void deleteTools() { this->tools_ = nullptr;};
            inline const vector<Sources::Tools> & getTools() const { DARABONBA_PTR_GET_CONST(tools_, vector<Sources::Tools>) };
            inline vector<Sources::Tools> getTools() { DARABONBA_PTR_GET(tools_, vector<Sources::Tools>) };
            inline Sources& setTools(const vector<Sources::Tools> & tools) { DARABONBA_PTR_SET_VALUE(tools_, tools) };
            inline Sources& setTools(vector<Sources::Tools> && tools) { DARABONBA_PTR_SET_RVALUE(tools_, tools) };


          protected:
            // The IDs of the virtual MCPs that reference this source. This field is for display purposes only.
            shared_ptr<vector<string>> affectedVirtualMcps_ {};
            // The time when the source was checked, in UTC ISO 8601 format.
            shared_ptr<string> checkedAt_ {};
            // The ID of the source MCP.
            shared_ptr<string> mcpServerId_ {};
            // The reason code indicating why the source is unreadable. A read failure is not treated as a tool deletion.
            shared_ptr<string> reasonCode_ {};
            // The read status of the source. Valid values: AVAILABLE and UNKNOWN.
            shared_ptr<string> status_ {};
            // The validation results of the selected tools.
            shared_ptr<vector<Sources::Tools>> tools_ {};
          };

          virtual bool empty() const override { return this->checkedRevision_ == nullptr
        && this->sources_ == nullptr && this->virtualMcpServerId_ == nullptr; };
          // checkedRevision Field Functions 
          bool hasCheckedRevision() const { return this->checkedRevision_ != nullptr;};
          void deleteCheckedRevision() { this->checkedRevision_ = nullptr;};
          inline int64_t getCheckedRevision() const { DARABONBA_PTR_GET_DEFAULT(checkedRevision_, 0L) };
          inline Items& setCheckedRevision(int64_t checkedRevision) { DARABONBA_PTR_SET_VALUE(checkedRevision_, checkedRevision) };


          // sources Field Functions 
          bool hasSources() const { return this->sources_ != nullptr;};
          void deleteSources() { this->sources_ = nullptr;};
          inline const vector<Items::Sources> & getSources() const { DARABONBA_PTR_GET_CONST(sources_, vector<Items::Sources>) };
          inline vector<Items::Sources> getSources() { DARABONBA_PTR_GET(sources_, vector<Items::Sources>) };
          inline Items& setSources(const vector<Items::Sources> & sources) { DARABONBA_PTR_SET_VALUE(sources_, sources) };
          inline Items& setSources(vector<Items::Sources> && sources) { DARABONBA_PTR_SET_RVALUE(sources_, sources) };


          // virtualMcpServerId Field Functions 
          bool hasVirtualMcpServerId() const { return this->virtualMcpServerId_ != nullptr;};
          void deleteVirtualMcpServerId() { this->virtualMcpServerId_ = nullptr;};
          inline string getVirtualMcpServerId() const { DARABONBA_PTR_GET_DEFAULT(virtualMcpServerId_, "") };
          inline Items& setVirtualMcpServerId(string virtualMcpServerId) { DARABONBA_PTR_SET_VALUE(virtualMcpServerId_, virtualMcpServerId) };


        protected:
          // The virtual MCP revision number read by the server when the validation is submitted.
          shared_ptr<int64_t> checkedRevision_ {};
          // The results returned by source.
          shared_ptr<vector<Items::Sources>> sources_ {};
          // The ID of the checked virtual MCP, used to associate with the mcpIds in the request.
          shared_ptr<string> virtualMcpServerId_ {};
        };

        virtual bool empty() const override { return this->createdAt_ == nullptr
        && this->failureCode_ == nullptr && this->failureMessage_ == nullptr && this->finishedAt_ == nullptr && this->items_ == nullptr && this->status_ == nullptr
        && this->validationId_ == nullptr; };
        // createdAt Field Functions 
        bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
        void deleteCreatedAt() { this->createdAt_ = nullptr;};
        inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
        inline LastValidation& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


        // failureCode Field Functions 
        bool hasFailureCode() const { return this->failureCode_ != nullptr;};
        void deleteFailureCode() { this->failureCode_ = nullptr;};
        inline string getFailureCode() const { DARABONBA_PTR_GET_DEFAULT(failureCode_, "") };
        inline LastValidation& setFailureCode(string failureCode) { DARABONBA_PTR_SET_VALUE(failureCode_, failureCode) };


        // failureMessage Field Functions 
        bool hasFailureMessage() const { return this->failureMessage_ != nullptr;};
        void deleteFailureMessage() { this->failureMessage_ = nullptr;};
        inline string getFailureMessage() const { DARABONBA_PTR_GET_DEFAULT(failureMessage_, "") };
        inline LastValidation& setFailureMessage(string failureMessage) { DARABONBA_PTR_SET_VALUE(failureMessage_, failureMessage) };


        // finishedAt Field Functions 
        bool hasFinishedAt() const { return this->finishedAt_ != nullptr;};
        void deleteFinishedAt() { this->finishedAt_ = nullptr;};
        inline string getFinishedAt() const { DARABONBA_PTR_GET_DEFAULT(finishedAt_, "") };
        inline LastValidation& setFinishedAt(string finishedAt) { DARABONBA_PTR_SET_VALUE(finishedAt_, finishedAt) };


        // items Field Functions 
        bool hasItems() const { return this->items_ != nullptr;};
        void deleteItems() { this->items_ = nullptr;};
        inline const vector<LastValidation::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<LastValidation::Items>) };
        inline vector<LastValidation::Items> getItems() { DARABONBA_PTR_GET(items_, vector<LastValidation::Items>) };
        inline LastValidation& setItems(const vector<LastValidation::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
        inline LastValidation& setItems(vector<LastValidation::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline LastValidation& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // validationId Field Functions 
        bool hasValidationId() const { return this->validationId_ != nullptr;};
        void deleteValidationId() { this->validationId_ = nullptr;};
        inline string getValidationId() const { DARABONBA_PTR_GET_DEFAULT(validationId_, "") };
        inline LastValidation& setValidationId(string validationId) { DARABONBA_PTR_SET_VALUE(validationId_, validationId) };


      protected:
        // The time when the validation was submitted, in UTC ISO 8601 format.
        shared_ptr<string> createdAt_ {};
        // Returned only when the status is FAILED. Valid values:
        // - Workspace.NotFound: The workspace no longer exists during execution.
        // - ValidationFailed: An exception occurred during task execution.
        // Source MCP read failures are returned through items.sources.reasonCode, and the corresponding task status is PARTIAL_FAILED.
        shared_ptr<string> failureCode_ {};
        // The secure reason description returned only when the status is FAILED. It does not contain internal exceptions, credentials, or upstream raw responses. When querying a failed task, the API itself still returns a success response. You must read data.status and this field to obtain the failure details.
        shared_ptr<string> failureMessage_ {};
        // Returned only when the status is COMPLETED, PARTIAL_FAILED, FAILED, or CANCELED. The time is in UTC ISO 8601 format. This field is not returned when the status is PENDING, RUNNING, or PAUSED.
        shared_ptr<string> finishedAt_ {};
        // The itemized validation report for the selected tools. It does not automatically modify the selection or enumerate new unselected tools. New candidate tools are obtained through the ListMcpTools operation of the source MCP.
        shared_ptr<vector<LastValidation::Items>> items_ {};
        // The status of the validation task. Valid values:
        // - PENDING: Waiting to be executed.
        // - RUNNING: Executing, including waiting for retries.
        // - PAUSED: Paused and not yet finished.
        // - COMPLETED: The check is finished, but CHANGED or REMOVED items may still exist.
        // - PARTIAL_FAILED: UNKNOWN items exist, and all sources may be unreadable. Successful items are not guaranteed.
        // - FAILED: The task execution failed.
        // - CANCELED: The task is canceled.
        // The terminal states are COMPLETED, PARTIAL_FAILED, FAILED, and CANCELED. The internal SUCCESS state is mapped to COMPLETED or PARTIAL_FAILED and is not directly returned.
        shared_ptr<string> status_ {};
        // The ID of the validation task.
        shared_ptr<string> validationId_ {};
      };

      class DeploymentConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DeploymentConfig& obj) { 
          DARABONBA_PTR_TO_JSON(accessControl, accessControl_);
          DARABONBA_PTR_TO_JSON(agentIdentityConfiguration, agentIdentityConfiguration_);
          DARABONBA_PTR_TO_JSON(artifactType, artifactType_);
          DARABONBA_PTR_TO_JSON(codeConfiguration, codeConfiguration_);
          DARABONBA_PTR_TO_JSON(containerConfiguration, containerConfiguration_);
          DARABONBA_PTR_TO_JSON(hookConfiguration, hookConfiguration_);
          DARABONBA_PTR_TO_JSON(logConfiguration, logConfiguration_);
          DARABONBA_PTR_TO_JSON(mcpConfiguration, mcpConfiguration_);
          DARABONBA_PTR_TO_JSON(nasConfiguration, nasConfiguration_);
          DARABONBA_PTR_TO_JSON(networkConfiguration, networkConfiguration_);
          DARABONBA_PTR_TO_JSON(ossMountConfiguration, ossMountConfiguration_);
          DARABONBA_PTR_TO_JSON(parameterTransformConfiguration, parameterTransformConfiguration_);
          DARABONBA_PTR_TO_JSON(proxyConfiguration, proxyConfiguration_);
          DARABONBA_PTR_TO_JSON(runtimeConfiguration, runtimeConfiguration_);
        };
        friend void from_json(const Darabonba::Json& j, DeploymentConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(accessControl, accessControl_);
          DARABONBA_PTR_FROM_JSON(agentIdentityConfiguration, agentIdentityConfiguration_);
          DARABONBA_PTR_FROM_JSON(artifactType, artifactType_);
          DARABONBA_PTR_FROM_JSON(codeConfiguration, codeConfiguration_);
          DARABONBA_PTR_FROM_JSON(containerConfiguration, containerConfiguration_);
          DARABONBA_PTR_FROM_JSON(hookConfiguration, hookConfiguration_);
          DARABONBA_PTR_FROM_JSON(logConfiguration, logConfiguration_);
          DARABONBA_PTR_FROM_JSON(mcpConfiguration, mcpConfiguration_);
          DARABONBA_PTR_FROM_JSON(nasConfiguration, nasConfiguration_);
          DARABONBA_PTR_FROM_JSON(networkConfiguration, networkConfiguration_);
          DARABONBA_PTR_FROM_JSON(ossMountConfiguration, ossMountConfiguration_);
          DARABONBA_PTR_FROM_JSON(parameterTransformConfiguration, parameterTransformConfiguration_);
          DARABONBA_PTR_FROM_JSON(proxyConfiguration, proxyConfiguration_);
          DARABONBA_PTR_FROM_JSON(runtimeConfiguration, runtimeConfiguration_);
        };
        DeploymentConfig() = default ;
        DeploymentConfig(const DeploymentConfig &) = default ;
        DeploymentConfig(DeploymentConfig &&) = default ;
        DeploymentConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DeploymentConfig() = default ;
        DeploymentConfig& operator=(const DeploymentConfig &) = default ;
        DeploymentConfig& operator=(DeploymentConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class RuntimeConfiguration : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const RuntimeConfiguration& obj) { 
            DARABONBA_PTR_TO_JSON(cpu, cpu_);
            DARABONBA_PTR_TO_JSON(diskSize, diskSize_);
            DARABONBA_PTR_TO_JSON(environmentVariables, environmentVariables_);
            DARABONBA_PTR_TO_JSON(executionRoleArn, executionRoleArn_);
            DARABONBA_PTR_TO_JSON(instanceConcurrency, instanceConcurrency_);
            DARABONBA_PTR_TO_JSON(memory, memory_);
            DARABONBA_PTR_TO_JSON(port, port_);
            DARABONBA_PTR_TO_JSON(timeout, timeout_);
          };
          friend void from_json(const Darabonba::Json& j, RuntimeConfiguration& obj) { 
            DARABONBA_PTR_FROM_JSON(cpu, cpu_);
            DARABONBA_PTR_FROM_JSON(diskSize, diskSize_);
            DARABONBA_PTR_FROM_JSON(environmentVariables, environmentVariables_);
            DARABONBA_PTR_FROM_JSON(executionRoleArn, executionRoleArn_);
            DARABONBA_PTR_FROM_JSON(instanceConcurrency, instanceConcurrency_);
            DARABONBA_PTR_FROM_JSON(memory, memory_);
            DARABONBA_PTR_FROM_JSON(port, port_);
            DARABONBA_PTR_FROM_JSON(timeout, timeout_);
          };
          RuntimeConfiguration() = default ;
          RuntimeConfiguration(const RuntimeConfiguration &) = default ;
          RuntimeConfiguration(RuntimeConfiguration &&) = default ;
          RuntimeConfiguration(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~RuntimeConfiguration() = default ;
          RuntimeConfiguration& operator=(const RuntimeConfiguration &) = default ;
          RuntimeConfiguration& operator=(RuntimeConfiguration &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->cpu_ == nullptr
        && this->diskSize_ == nullptr && this->environmentVariables_ == nullptr && this->executionRoleArn_ == nullptr && this->instanceConcurrency_ == nullptr && this->memory_ == nullptr
        && this->port_ == nullptr && this->timeout_ == nullptr; };
          // cpu Field Functions 
          bool hasCpu() const { return this->cpu_ != nullptr;};
          void deleteCpu() { this->cpu_ = nullptr;};
          inline double getCpu() const { DARABONBA_PTR_GET_DEFAULT(cpu_, 0.0) };
          inline RuntimeConfiguration& setCpu(double cpu) { DARABONBA_PTR_SET_VALUE(cpu_, cpu) };


          // diskSize Field Functions 
          bool hasDiskSize() const { return this->diskSize_ != nullptr;};
          void deleteDiskSize() { this->diskSize_ = nullptr;};
          inline int32_t getDiskSize() const { DARABONBA_PTR_GET_DEFAULT(diskSize_, 0) };
          inline RuntimeConfiguration& setDiskSize(int32_t diskSize) { DARABONBA_PTR_SET_VALUE(diskSize_, diskSize) };


          // environmentVariables Field Functions 
          bool hasEnvironmentVariables() const { return this->environmentVariables_ != nullptr;};
          void deleteEnvironmentVariables() { this->environmentVariables_ = nullptr;};
          inline const map<string, string> & getEnvironmentVariables() const { DARABONBA_PTR_GET_CONST(environmentVariables_, map<string, string>) };
          inline map<string, string> getEnvironmentVariables() { DARABONBA_PTR_GET(environmentVariables_, map<string, string>) };
          inline RuntimeConfiguration& setEnvironmentVariables(const map<string, string> & environmentVariables) { DARABONBA_PTR_SET_VALUE(environmentVariables_, environmentVariables) };
          inline RuntimeConfiguration& setEnvironmentVariables(map<string, string> && environmentVariables) { DARABONBA_PTR_SET_RVALUE(environmentVariables_, environmentVariables) };


          // executionRoleArn Field Functions 
          bool hasExecutionRoleArn() const { return this->executionRoleArn_ != nullptr;};
          void deleteExecutionRoleArn() { this->executionRoleArn_ = nullptr;};
          inline string getExecutionRoleArn() const { DARABONBA_PTR_GET_DEFAULT(executionRoleArn_, "") };
          inline RuntimeConfiguration& setExecutionRoleArn(string executionRoleArn) { DARABONBA_PTR_SET_VALUE(executionRoleArn_, executionRoleArn) };


          // instanceConcurrency Field Functions 
          bool hasInstanceConcurrency() const { return this->instanceConcurrency_ != nullptr;};
          void deleteInstanceConcurrency() { this->instanceConcurrency_ = nullptr;};
          inline int32_t getInstanceConcurrency() const { DARABONBA_PTR_GET_DEFAULT(instanceConcurrency_, 0) };
          inline RuntimeConfiguration& setInstanceConcurrency(int32_t instanceConcurrency) { DARABONBA_PTR_SET_VALUE(instanceConcurrency_, instanceConcurrency) };


          // memory Field Functions 
          bool hasMemory() const { return this->memory_ != nullptr;};
          void deleteMemory() { this->memory_ = nullptr;};
          inline int32_t getMemory() const { DARABONBA_PTR_GET_DEFAULT(memory_, 0) };
          inline RuntimeConfiguration& setMemory(int32_t memory) { DARABONBA_PTR_SET_VALUE(memory_, memory) };


          // port Field Functions 
          bool hasPort() const { return this->port_ != nullptr;};
          void deletePort() { this->port_ = nullptr;};
          inline int32_t getPort() const { DARABONBA_PTR_GET_DEFAULT(port_, 0) };
          inline RuntimeConfiguration& setPort(int32_t port) { DARABONBA_PTR_SET_VALUE(port_, port) };


          // timeout Field Functions 
          bool hasTimeout() const { return this->timeout_ != nullptr;};
          void deleteTimeout() { this->timeout_ = nullptr;};
          inline int32_t getTimeout() const { DARABONBA_PTR_GET_DEFAULT(timeout_, 0) };
          inline RuntimeConfiguration& setTimeout(int32_t timeout) { DARABONBA_PTR_SET_VALUE(timeout_, timeout) };


        protected:
          // The CPU specification, in cores. Default value: 0.25.
          shared_ptr<double> cpu_ {};
          // The temporary disk size, in MB. Valid values: 512 and 10240.
          shared_ptr<int32_t> diskSize_ {};
          // The environment variables.
          shared_ptr<map<string, string>> environmentVariables_ {};
          // The ARN of the RAM role used when user code accesses downstream Alibaba Cloud resources.
          shared_ptr<string> executionRoleArn_ {};
          // The maximum number of concurrent requests per instance. Default value: 200.
          shared_ptr<int32_t> instanceConcurrency_ {};
          // The memory specification, in MB. Default value: 512.
          shared_ptr<int32_t> memory_ {};
          // The service port. Default value: 9000.
          shared_ptr<int32_t> port_ {};
          // The function timeout period, in seconds. Default value: 300.
          shared_ptr<int32_t> timeout_ {};
        };

        class ProxyConfiguration : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const ProxyConfiguration& obj) { 
            DARABONBA_PTR_TO_JSON(enabled, enabled_);
          };
          friend void from_json(const Darabonba::Json& j, ProxyConfiguration& obj) { 
            DARABONBA_PTR_FROM_JSON(enabled, enabled_);
          };
          ProxyConfiguration() = default ;
          ProxyConfiguration(const ProxyConfiguration &) = default ;
          ProxyConfiguration(ProxyConfiguration &&) = default ;
          ProxyConfiguration(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~ProxyConfiguration() = default ;
          ProxyConfiguration& operator=(const ProxyConfiguration &) = default ;
          ProxyConfiguration& operator=(ProxyConfiguration &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->enabled_ == nullptr; };
          // enabled Field Functions 
          bool hasEnabled() const { return this->enabled_ != nullptr;};
          void deleteEnabled() { this->enabled_ = nullptr;};
          inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
          inline ProxyConfiguration& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


        protected:
          // Specifies whether the MCP proxy is enabled.
          shared_ptr<bool> enabled_ {};
        };

        class ParameterTransformConfiguration : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const ParameterTransformConfiguration& obj) { 
            DARABONBA_PTR_TO_JSON(enabled, enabled_);
            DARABONBA_PTR_TO_JSON(ruleSetId, ruleSetId_);
            DARABONBA_PTR_TO_JSON(version, version_);
          };
          friend void from_json(const Darabonba::Json& j, ParameterTransformConfiguration& obj) { 
            DARABONBA_PTR_FROM_JSON(enabled, enabled_);
            DARABONBA_PTR_FROM_JSON(ruleSetId, ruleSetId_);
            DARABONBA_PTR_FROM_JSON(version, version_);
          };
          ParameterTransformConfiguration() = default ;
          ParameterTransformConfiguration(const ParameterTransformConfiguration &) = default ;
          ParameterTransformConfiguration(ParameterTransformConfiguration &&) = default ;
          ParameterTransformConfiguration(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~ParameterTransformConfiguration() = default ;
          ParameterTransformConfiguration& operator=(const ParameterTransformConfiguration &) = default ;
          ParameterTransformConfiguration& operator=(ParameterTransformConfiguration &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->enabled_ == nullptr
        && this->ruleSetId_ == nullptr && this->version_ == nullptr; };
          // enabled Field Functions 
          bool hasEnabled() const { return this->enabled_ != nullptr;};
          void deleteEnabled() { this->enabled_ = nullptr;};
          inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
          inline ParameterTransformConfiguration& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


          // ruleSetId Field Functions 
          bool hasRuleSetId() const { return this->ruleSetId_ != nullptr;};
          void deleteRuleSetId() { this->ruleSetId_ = nullptr;};
          inline string getRuleSetId() const { DARABONBA_PTR_GET_DEFAULT(ruleSetId_, "") };
          inline ParameterTransformConfiguration& setRuleSetId(string ruleSetId) { DARABONBA_PTR_SET_VALUE(ruleSetId_, ruleSetId) };


          // version Field Functions 
          bool hasVersion() const { return this->version_ != nullptr;};
          void deleteVersion() { this->version_ = nullptr;};
          inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
          inline ParameterTransformConfiguration& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


        protected:
          // Specifies whether parameter transformation and result enhancement are enabled.
          shared_ptr<bool> enabled_ {};
          // The reserved reference to the parameter transformation and result enhancement rule set.
          shared_ptr<string> ruleSetId_ {};
          // The version of the transformation rule.
          shared_ptr<string> version_ {};
        };

        class OssMountConfiguration : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const OssMountConfiguration& obj) { 
            DARABONBA_PTR_TO_JSON(mountPoints, mountPoints_);
          };
          friend void from_json(const Darabonba::Json& j, OssMountConfiguration& obj) { 
            DARABONBA_PTR_FROM_JSON(mountPoints, mountPoints_);
          };
          OssMountConfiguration() = default ;
          OssMountConfiguration(const OssMountConfiguration &) = default ;
          OssMountConfiguration(OssMountConfiguration &&) = default ;
          OssMountConfiguration(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~OssMountConfiguration() = default ;
          OssMountConfiguration& operator=(const OssMountConfiguration &) = default ;
          OssMountConfiguration& operator=(OssMountConfiguration &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class MountPoints : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const MountPoints& obj) { 
              DARABONBA_PTR_TO_JSON(bucketName, bucketName_);
              DARABONBA_PTR_TO_JSON(bucketPath, bucketPath_);
              DARABONBA_PTR_TO_JSON(endpoint, endpoint_);
              DARABONBA_PTR_TO_JSON(mountDir, mountDir_);
              DARABONBA_PTR_TO_JSON(readOnly, readOnly_);
            };
            friend void from_json(const Darabonba::Json& j, MountPoints& obj) { 
              DARABONBA_PTR_FROM_JSON(bucketName, bucketName_);
              DARABONBA_PTR_FROM_JSON(bucketPath, bucketPath_);
              DARABONBA_PTR_FROM_JSON(endpoint, endpoint_);
              DARABONBA_PTR_FROM_JSON(mountDir, mountDir_);
              DARABONBA_PTR_FROM_JSON(readOnly, readOnly_);
            };
            MountPoints() = default ;
            MountPoints(const MountPoints &) = default ;
            MountPoints(MountPoints &&) = default ;
            MountPoints(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~MountPoints() = default ;
            MountPoints& operator=(const MountPoints &) = default ;
            MountPoints& operator=(MountPoints &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->bucketName_ == nullptr
        && this->bucketPath_ == nullptr && this->endpoint_ == nullptr && this->mountDir_ == nullptr && this->readOnly_ == nullptr; };
            // bucketName Field Functions 
            bool hasBucketName() const { return this->bucketName_ != nullptr;};
            void deleteBucketName() { this->bucketName_ = nullptr;};
            inline string getBucketName() const { DARABONBA_PTR_GET_DEFAULT(bucketName_, "") };
            inline MountPoints& setBucketName(string bucketName) { DARABONBA_PTR_SET_VALUE(bucketName_, bucketName) };


            // bucketPath Field Functions 
            bool hasBucketPath() const { return this->bucketPath_ != nullptr;};
            void deleteBucketPath() { this->bucketPath_ = nullptr;};
            inline string getBucketPath() const { DARABONBA_PTR_GET_DEFAULT(bucketPath_, "") };
            inline MountPoints& setBucketPath(string bucketPath) { DARABONBA_PTR_SET_VALUE(bucketPath_, bucketPath) };


            // endpoint Field Functions 
            bool hasEndpoint() const { return this->endpoint_ != nullptr;};
            void deleteEndpoint() { this->endpoint_ = nullptr;};
            inline string getEndpoint() const { DARABONBA_PTR_GET_DEFAULT(endpoint_, "") };
            inline MountPoints& setEndpoint(string endpoint) { DARABONBA_PTR_SET_VALUE(endpoint_, endpoint) };


            // mountDir Field Functions 
            bool hasMountDir() const { return this->mountDir_ != nullptr;};
            void deleteMountDir() { this->mountDir_ = nullptr;};
            inline string getMountDir() const { DARABONBA_PTR_GET_DEFAULT(mountDir_, "") };
            inline MountPoints& setMountDir(string mountDir) { DARABONBA_PTR_SET_VALUE(mountDir_, mountDir) };


            // readOnly Field Functions 
            bool hasReadOnly() const { return this->readOnly_ != nullptr;};
            void deleteReadOnly() { this->readOnly_ = nullptr;};
            inline bool getReadOnly() const { DARABONBA_PTR_GET_DEFAULT(readOnly_, false) };
            inline MountPoints& setReadOnly(bool readOnly) { DARABONBA_PTR_SET_VALUE(readOnly_, readOnly) };


          protected:
            // The name of the OSS bucket.
            shared_ptr<string> bucketName_ {};
            // The path in the OSS bucket.
            shared_ptr<string> bucketPath_ {};
            // The OSS service endpoint.
            shared_ptr<string> endpoint_ {};
            // The local mount directory.
            shared_ptr<string> mountDir_ {};
            // Specifies whether the mount point is read-only.
            shared_ptr<bool> readOnly_ {};
          };

          virtual bool empty() const override { return this->mountPoints_ == nullptr; };
          // mountPoints Field Functions 
          bool hasMountPoints() const { return this->mountPoints_ != nullptr;};
          void deleteMountPoints() { this->mountPoints_ = nullptr;};
          inline const vector<OssMountConfiguration::MountPoints> & getMountPoints() const { DARABONBA_PTR_GET_CONST(mountPoints_, vector<OssMountConfiguration::MountPoints>) };
          inline vector<OssMountConfiguration::MountPoints> getMountPoints() { DARABONBA_PTR_GET(mountPoints_, vector<OssMountConfiguration::MountPoints>) };
          inline OssMountConfiguration& setMountPoints(const vector<OssMountConfiguration::MountPoints> & mountPoints) { DARABONBA_PTR_SET_VALUE(mountPoints_, mountPoints) };
          inline OssMountConfiguration& setMountPoints(vector<OssMountConfiguration::MountPoints> && mountPoints) { DARABONBA_PTR_SET_RVALUE(mountPoints_, mountPoints) };


        protected:
          // The list of OSS mount points.
          shared_ptr<vector<OssMountConfiguration::MountPoints>> mountPoints_ {};
        };

        class NetworkConfiguration : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const NetworkConfiguration& obj) { 
            DARABONBA_PTR_TO_JSON(networkMode, networkMode_);
            DARABONBA_PTR_TO_JSON(securityGroupId, securityGroupId_);
            DARABONBA_PTR_TO_JSON(vSwitchIds, vSwitchIds_);
            DARABONBA_PTR_TO_JSON(vpcId, vpcId_);
          };
          friend void from_json(const Darabonba::Json& j, NetworkConfiguration& obj) { 
            DARABONBA_PTR_FROM_JSON(networkMode, networkMode_);
            DARABONBA_PTR_FROM_JSON(securityGroupId, securityGroupId_);
            DARABONBA_PTR_FROM_JSON(vSwitchIds, vSwitchIds_);
            DARABONBA_PTR_FROM_JSON(vpcId, vpcId_);
          };
          NetworkConfiguration() = default ;
          NetworkConfiguration(const NetworkConfiguration &) = default ;
          NetworkConfiguration(NetworkConfiguration &&) = default ;
          NetworkConfiguration(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~NetworkConfiguration() = default ;
          NetworkConfiguration& operator=(const NetworkConfiguration &) = default ;
          NetworkConfiguration& operator=(NetworkConfiguration &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->networkMode_ == nullptr
        && this->securityGroupId_ == nullptr && this->vSwitchIds_ == nullptr && this->vpcId_ == nullptr; };
          // networkMode Field Functions 
          bool hasNetworkMode() const { return this->networkMode_ != nullptr;};
          void deleteNetworkMode() { this->networkMode_ = nullptr;};
          inline string getNetworkMode() const { DARABONBA_PTR_GET_DEFAULT(networkMode_, "") };
          inline NetworkConfiguration& setNetworkMode(string networkMode) { DARABONBA_PTR_SET_VALUE(networkMode_, networkMode) };


          // securityGroupId Field Functions 
          bool hasSecurityGroupId() const { return this->securityGroupId_ != nullptr;};
          void deleteSecurityGroupId() { this->securityGroupId_ = nullptr;};
          inline string getSecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(securityGroupId_, "") };
          inline NetworkConfiguration& setSecurityGroupId(string securityGroupId) { DARABONBA_PTR_SET_VALUE(securityGroupId_, securityGroupId) };


          // vSwitchIds Field Functions 
          bool hasVSwitchIds() const { return this->vSwitchIds_ != nullptr;};
          void deleteVSwitchIds() { this->vSwitchIds_ = nullptr;};
          inline const vector<string> & getVSwitchIds() const { DARABONBA_PTR_GET_CONST(vSwitchIds_, vector<string>) };
          inline vector<string> getVSwitchIds() { DARABONBA_PTR_GET(vSwitchIds_, vector<string>) };
          inline NetworkConfiguration& setVSwitchIds(const vector<string> & vSwitchIds) { DARABONBA_PTR_SET_VALUE(vSwitchIds_, vSwitchIds) };
          inline NetworkConfiguration& setVSwitchIds(vector<string> && vSwitchIds) { DARABONBA_PTR_SET_RVALUE(vSwitchIds_, vSwitchIds) };


          // vpcId Field Functions 
          bool hasVpcId() const { return this->vpcId_ != nullptr;};
          void deleteVpcId() { this->vpcId_ = nullptr;};
          inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
          inline NetworkConfiguration& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


        protected:
          // The network mode.
          shared_ptr<string> networkMode_ {};
          // The security group ID.
          shared_ptr<string> securityGroupId_ {};
          // The list of vSwitch IDs.
          shared_ptr<vector<string>> vSwitchIds_ {};
          // The VPC ID.
          shared_ptr<string> vpcId_ {};
        };

        class NasConfiguration : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const NasConfiguration& obj) { 
            DARABONBA_PTR_TO_JSON(groupId, groupId_);
            DARABONBA_PTR_TO_JSON(mountPoints, mountPoints_);
            DARABONBA_PTR_TO_JSON(userId, userId_);
          };
          friend void from_json(const Darabonba::Json& j, NasConfiguration& obj) { 
            DARABONBA_PTR_FROM_JSON(groupId, groupId_);
            DARABONBA_PTR_FROM_JSON(mountPoints, mountPoints_);
            DARABONBA_PTR_FROM_JSON(userId, userId_);
          };
          NasConfiguration() = default ;
          NasConfiguration(const NasConfiguration &) = default ;
          NasConfiguration(NasConfiguration &&) = default ;
          NasConfiguration(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~NasConfiguration() = default ;
          NasConfiguration& operator=(const NasConfiguration &) = default ;
          NasConfiguration& operator=(NasConfiguration &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class MountPoints : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const MountPoints& obj) { 
              DARABONBA_PTR_TO_JSON(enableTls, enableTls_);
              DARABONBA_PTR_TO_JSON(mountDir, mountDir_);
              DARABONBA_PTR_TO_JSON(serverAddr, serverAddr_);
            };
            friend void from_json(const Darabonba::Json& j, MountPoints& obj) { 
              DARABONBA_PTR_FROM_JSON(enableTls, enableTls_);
              DARABONBA_PTR_FROM_JSON(mountDir, mountDir_);
              DARABONBA_PTR_FROM_JSON(serverAddr, serverAddr_);
            };
            MountPoints() = default ;
            MountPoints(const MountPoints &) = default ;
            MountPoints(MountPoints &&) = default ;
            MountPoints(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~MountPoints() = default ;
            MountPoints& operator=(const MountPoints &) = default ;
            MountPoints& operator=(MountPoints &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->enableTls_ == nullptr
        && this->mountDir_ == nullptr && this->serverAddr_ == nullptr; };
            // enableTls Field Functions 
            bool hasEnableTls() const { return this->enableTls_ != nullptr;};
            void deleteEnableTls() { this->enableTls_ = nullptr;};
            inline bool getEnableTls() const { DARABONBA_PTR_GET_DEFAULT(enableTls_, false) };
            inline MountPoints& setEnableTls(bool enableTls) { DARABONBA_PTR_SET_VALUE(enableTls_, enableTls) };


            // mountDir Field Functions 
            bool hasMountDir() const { return this->mountDir_ != nullptr;};
            void deleteMountDir() { this->mountDir_ = nullptr;};
            inline string getMountDir() const { DARABONBA_PTR_GET_DEFAULT(mountDir_, "") };
            inline MountPoints& setMountDir(string mountDir) { DARABONBA_PTR_SET_VALUE(mountDir_, mountDir) };


            // serverAddr Field Functions 
            bool hasServerAddr() const { return this->serverAddr_ != nullptr;};
            void deleteServerAddr() { this->serverAddr_ = nullptr;};
            inline string getServerAddr() const { DARABONBA_PTR_GET_DEFAULT(serverAddr_, "") };
            inline MountPoints& setServerAddr(string serverAddr) { DARABONBA_PTR_SET_VALUE(serverAddr_, serverAddr) };


          protected:
            // Specifies whether to enable TLS.
            shared_ptr<bool> enableTls_ {};
            // The local mount directory.
            shared_ptr<string> mountDir_ {};
            // The NAS service address.
            shared_ptr<string> serverAddr_ {};
          };

          virtual bool empty() const override { return this->groupId_ == nullptr
        && this->mountPoints_ == nullptr && this->userId_ == nullptr; };
          // groupId Field Functions 
          bool hasGroupId() const { return this->groupId_ != nullptr;};
          void deleteGroupId() { this->groupId_ = nullptr;};
          inline int32_t getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, 0) };
          inline NasConfiguration& setGroupId(int32_t groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


          // mountPoints Field Functions 
          bool hasMountPoints() const { return this->mountPoints_ != nullptr;};
          void deleteMountPoints() { this->mountPoints_ = nullptr;};
          inline const vector<NasConfiguration::MountPoints> & getMountPoints() const { DARABONBA_PTR_GET_CONST(mountPoints_, vector<NasConfiguration::MountPoints>) };
          inline vector<NasConfiguration::MountPoints> getMountPoints() { DARABONBA_PTR_GET(mountPoints_, vector<NasConfiguration::MountPoints>) };
          inline NasConfiguration& setMountPoints(const vector<NasConfiguration::MountPoints> & mountPoints) { DARABONBA_PTR_SET_VALUE(mountPoints_, mountPoints) };
          inline NasConfiguration& setMountPoints(vector<NasConfiguration::MountPoints> && mountPoints) { DARABONBA_PTR_SET_RVALUE(mountPoints_, mountPoints) };


          // userId Field Functions 
          bool hasUserId() const { return this->userId_ != nullptr;};
          void deleteUserId() { this->userId_ = nullptr;};
          inline int32_t getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, 0) };
          inline NasConfiguration& setUserId(int32_t userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


        protected:
          // The user group ID.
          shared_ptr<int32_t> groupId_ {};
          // The list of NAS mount points.
          shared_ptr<vector<NasConfiguration::MountPoints>> mountPoints_ {};
          // The user ID.
          shared_ptr<int32_t> userId_ {};
        };

        class McpConfiguration : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const McpConfiguration& obj) { 
            DARABONBA_PTR_TO_JSON(endpointPath, endpointPath_);
            DARABONBA_PTR_TO_JSON(sessionConcurrencyPerInstance, sessionConcurrencyPerInstance_);
            DARABONBA_PTR_TO_JSON(sessionIdleTimeoutSeconds, sessionIdleTimeoutSeconds_);
            DARABONBA_PTR_TO_JSON(sessionMaxLifetimeSeconds, sessionMaxLifetimeSeconds_);
            DARABONBA_PTR_TO_JSON(sessionMode, sessionMode_);
          };
          friend void from_json(const Darabonba::Json& j, McpConfiguration& obj) { 
            DARABONBA_PTR_FROM_JSON(endpointPath, endpointPath_);
            DARABONBA_PTR_FROM_JSON(sessionConcurrencyPerInstance, sessionConcurrencyPerInstance_);
            DARABONBA_PTR_FROM_JSON(sessionIdleTimeoutSeconds, sessionIdleTimeoutSeconds_);
            DARABONBA_PTR_FROM_JSON(sessionMaxLifetimeSeconds, sessionMaxLifetimeSeconds_);
            DARABONBA_PTR_FROM_JSON(sessionMode, sessionMode_);
          };
          McpConfiguration() = default ;
          McpConfiguration(const McpConfiguration &) = default ;
          McpConfiguration(McpConfiguration &&) = default ;
          McpConfiguration(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~McpConfiguration() = default ;
          McpConfiguration& operator=(const McpConfiguration &) = default ;
          McpConfiguration& operator=(McpConfiguration &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->endpointPath_ == nullptr
        && this->sessionConcurrencyPerInstance_ == nullptr && this->sessionIdleTimeoutSeconds_ == nullptr && this->sessionMaxLifetimeSeconds_ == nullptr && this->sessionMode_ == nullptr; };
          // endpointPath Field Functions 
          bool hasEndpointPath() const { return this->endpointPath_ != nullptr;};
          void deleteEndpointPath() { this->endpointPath_ = nullptr;};
          inline string getEndpointPath() const { DARABONBA_PTR_GET_DEFAULT(endpointPath_, "") };
          inline McpConfiguration& setEndpointPath(string endpointPath) { DARABONBA_PTR_SET_VALUE(endpointPath_, endpointPath) };


          // sessionConcurrencyPerInstance Field Functions 
          bool hasSessionConcurrencyPerInstance() const { return this->sessionConcurrencyPerInstance_ != nullptr;};
          void deleteSessionConcurrencyPerInstance() { this->sessionConcurrencyPerInstance_ = nullptr;};
          inline int32_t getSessionConcurrencyPerInstance() const { DARABONBA_PTR_GET_DEFAULT(sessionConcurrencyPerInstance_, 0) };
          inline McpConfiguration& setSessionConcurrencyPerInstance(int32_t sessionConcurrencyPerInstance) { DARABONBA_PTR_SET_VALUE(sessionConcurrencyPerInstance_, sessionConcurrencyPerInstance) };


          // sessionIdleTimeoutSeconds Field Functions 
          bool hasSessionIdleTimeoutSeconds() const { return this->sessionIdleTimeoutSeconds_ != nullptr;};
          void deleteSessionIdleTimeoutSeconds() { this->sessionIdleTimeoutSeconds_ = nullptr;};
          inline int32_t getSessionIdleTimeoutSeconds() const { DARABONBA_PTR_GET_DEFAULT(sessionIdleTimeoutSeconds_, 0) };
          inline McpConfiguration& setSessionIdleTimeoutSeconds(int32_t sessionIdleTimeoutSeconds) { DARABONBA_PTR_SET_VALUE(sessionIdleTimeoutSeconds_, sessionIdleTimeoutSeconds) };


          // sessionMaxLifetimeSeconds Field Functions 
          bool hasSessionMaxLifetimeSeconds() const { return this->sessionMaxLifetimeSeconds_ != nullptr;};
          void deleteSessionMaxLifetimeSeconds() { this->sessionMaxLifetimeSeconds_ = nullptr;};
          inline int32_t getSessionMaxLifetimeSeconds() const { DARABONBA_PTR_GET_DEFAULT(sessionMaxLifetimeSeconds_, 0) };
          inline McpConfiguration& setSessionMaxLifetimeSeconds(int32_t sessionMaxLifetimeSeconds) { DARABONBA_PTR_SET_VALUE(sessionMaxLifetimeSeconds_, sessionMaxLifetimeSeconds) };


          // sessionMode Field Functions 
          bool hasSessionMode() const { return this->sessionMode_ != nullptr;};
          void deleteSessionMode() { this->sessionMode_ = nullptr;};
          inline string getSessionMode() const { DARABONBA_PTR_GET_DEFAULT(sessionMode_, "") };
          inline McpConfiguration& setSessionMode(string sessionMode) { DARABONBA_PTR_SET_VALUE(sessionMode_, sessionMode) };


        protected:
          // The MCP endpoint path, such as /mcp or /sse.
          shared_ptr<string> endpointPath_ {};
          // The number of concurrent sessions per instance. This value is currently fixed at 1.
          shared_ptr<int32_t> sessionConcurrencyPerInstance_ {};
          // The session idle timeout in seconds. Default value: 1800.
          shared_ptr<int32_t> sessionIdleTimeoutSeconds_ {};
          // The maximum session lifetime in seconds. Default value: 21600.
          shared_ptr<int32_t> sessionMaxLifetimeSeconds_ {};
          // Applies only to StreamableHTTP. The default value is STATEFUL upon creation. If omitted during an update, the original value is retained. STATELESS disables Function Compute session affinity, and the stdio gateway does not enable stateful mode. Native HTTP services must support stateless MCP.
          shared_ptr<string> sessionMode_ {};
        };

        class LogConfiguration : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const LogConfiguration& obj) { 
            DARABONBA_PTR_TO_JSON(enableInstanceMetrics, enableInstanceMetrics_);
            DARABONBA_PTR_TO_JSON(enableRequestMetrics, enableRequestMetrics_);
            DARABONBA_PTR_TO_JSON(logBeginRule, logBeginRule_);
            DARABONBA_PTR_TO_JSON(logstore, logstore_);
            DARABONBA_PTR_TO_JSON(project, project_);
          };
          friend void from_json(const Darabonba::Json& j, LogConfiguration& obj) { 
            DARABONBA_PTR_FROM_JSON(enableInstanceMetrics, enableInstanceMetrics_);
            DARABONBA_PTR_FROM_JSON(enableRequestMetrics, enableRequestMetrics_);
            DARABONBA_PTR_FROM_JSON(logBeginRule, logBeginRule_);
            DARABONBA_PTR_FROM_JSON(logstore, logstore_);
            DARABONBA_PTR_FROM_JSON(project, project_);
          };
          LogConfiguration() = default ;
          LogConfiguration(const LogConfiguration &) = default ;
          LogConfiguration(LogConfiguration &&) = default ;
          LogConfiguration(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~LogConfiguration() = default ;
          LogConfiguration& operator=(const LogConfiguration &) = default ;
          LogConfiguration& operator=(LogConfiguration &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->enableInstanceMetrics_ == nullptr
        && this->enableRequestMetrics_ == nullptr && this->logBeginRule_ == nullptr && this->logstore_ == nullptr && this->project_ == nullptr; };
          // enableInstanceMetrics Field Functions 
          bool hasEnableInstanceMetrics() const { return this->enableInstanceMetrics_ != nullptr;};
          void deleteEnableInstanceMetrics() { this->enableInstanceMetrics_ = nullptr;};
          inline bool getEnableInstanceMetrics() const { DARABONBA_PTR_GET_DEFAULT(enableInstanceMetrics_, false) };
          inline LogConfiguration& setEnableInstanceMetrics(bool enableInstanceMetrics) { DARABONBA_PTR_SET_VALUE(enableInstanceMetrics_, enableInstanceMetrics) };


          // enableRequestMetrics Field Functions 
          bool hasEnableRequestMetrics() const { return this->enableRequestMetrics_ != nullptr;};
          void deleteEnableRequestMetrics() { this->enableRequestMetrics_ = nullptr;};
          inline bool getEnableRequestMetrics() const { DARABONBA_PTR_GET_DEFAULT(enableRequestMetrics_, false) };
          inline LogConfiguration& setEnableRequestMetrics(bool enableRequestMetrics) { DARABONBA_PTR_SET_VALUE(enableRequestMetrics_, enableRequestMetrics) };


          // logBeginRule Field Functions 
          bool hasLogBeginRule() const { return this->logBeginRule_ != nullptr;};
          void deleteLogBeginRule() { this->logBeginRule_ = nullptr;};
          inline string getLogBeginRule() const { DARABONBA_PTR_GET_DEFAULT(logBeginRule_, "") };
          inline LogConfiguration& setLogBeginRule(string logBeginRule) { DARABONBA_PTR_SET_VALUE(logBeginRule_, logBeginRule) };


          // logstore Field Functions 
          bool hasLogstore() const { return this->logstore_ != nullptr;};
          void deleteLogstore() { this->logstore_ = nullptr;};
          inline string getLogstore() const { DARABONBA_PTR_GET_DEFAULT(logstore_, "") };
          inline LogConfiguration& setLogstore(string logstore) { DARABONBA_PTR_SET_VALUE(logstore_, logstore) };


          // project Field Functions 
          bool hasProject() const { return this->project_ != nullptr;};
          void deleteProject() { this->project_ = nullptr;};
          inline string getProject() const { DARABONBA_PTR_GET_DEFAULT(project_, "") };
          inline LogConfiguration& setProject(string project) { DARABONBA_PTR_SET_VALUE(project_, project) };


        protected:
          // Specifies whether to collect instance metrics.
          shared_ptr<bool> enableInstanceMetrics_ {};
          // Specifies whether to collect request metrics.
          shared_ptr<bool> enableRequestMetrics_ {};
          // The Function Compute log splitting start rule.
          shared_ptr<string> logBeginRule_ {};
          // The name of the Logstore.
          shared_ptr<string> logstore_ {};
          // The name of the Log Service project.
          shared_ptr<string> project_ {};
        };

        class HookConfiguration : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const HookConfiguration& obj) { 
            DARABONBA_PTR_TO_JSON(hooks, hooks_);
          };
          friend void from_json(const Darabonba::Json& j, HookConfiguration& obj) { 
            DARABONBA_PTR_FROM_JSON(hooks, hooks_);
          };
          HookConfiguration() = default ;
          HookConfiguration(const HookConfiguration &) = default ;
          HookConfiguration(HookConfiguration &&) = default ;
          HookConfiguration(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~HookConfiguration() = default ;
          HookConfiguration& operator=(const HookConfiguration &) = default ;
          HookConfiguration& operator=(HookConfiguration &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Hooks : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Hooks& obj) { 
              DARABONBA_PTR_TO_JSON(apiVersion, apiVersion_);
              DARABONBA_PTR_TO_JSON(description, description_);
              DARABONBA_PTR_TO_JSON(enabled, enabled_);
              DARABONBA_PTR_TO_JSON(event, event_);
              DARABONBA_PTR_TO_JSON(headers, headers_);
              DARABONBA_PTR_TO_JSON(timeout, timeout_);
              DARABONBA_PTR_TO_JSON(url, url_);
            };
            friend void from_json(const Darabonba::Json& j, Hooks& obj) { 
              DARABONBA_PTR_FROM_JSON(apiVersion, apiVersion_);
              DARABONBA_PTR_FROM_JSON(description, description_);
              DARABONBA_PTR_FROM_JSON(enabled, enabled_);
              DARABONBA_PTR_FROM_JSON(event, event_);
              DARABONBA_PTR_FROM_JSON(headers, headers_);
              DARABONBA_PTR_FROM_JSON(timeout, timeout_);
              DARABONBA_PTR_FROM_JSON(url, url_);
            };
            Hooks() = default ;
            Hooks(const Hooks &) = default ;
            Hooks(Hooks &&) = default ;
            Hooks(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Hooks() = default ;
            Hooks& operator=(const Hooks &) = default ;
            Hooks& operator=(Hooks &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->apiVersion_ == nullptr
        && this->description_ == nullptr && this->enabled_ == nullptr && this->event_ == nullptr && this->headers_ == nullptr && this->timeout_ == nullptr
        && this->url_ == nullptr; };
            // apiVersion Field Functions 
            bool hasApiVersion() const { return this->apiVersion_ != nullptr;};
            void deleteApiVersion() { this->apiVersion_ = nullptr;};
            inline string getApiVersion() const { DARABONBA_PTR_GET_DEFAULT(apiVersion_, "") };
            inline Hooks& setApiVersion(string apiVersion) { DARABONBA_PTR_SET_VALUE(apiVersion_, apiVersion) };


            // description Field Functions 
            bool hasDescription() const { return this->description_ != nullptr;};
            void deleteDescription() { this->description_ = nullptr;};
            inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
            inline Hooks& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


            // enabled Field Functions 
            bool hasEnabled() const { return this->enabled_ != nullptr;};
            void deleteEnabled() { this->enabled_ = nullptr;};
            inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
            inline Hooks& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


            // event Field Functions 
            bool hasEvent() const { return this->event_ != nullptr;};
            void deleteEvent() { this->event_ = nullptr;};
            inline string getEvent() const { DARABONBA_PTR_GET_DEFAULT(event_, "") };
            inline Hooks& setEvent(string event) { DARABONBA_PTR_SET_VALUE(event_, event) };


            // headers Field Functions 
            bool hasHeaders() const { return this->headers_ != nullptr;};
            void deleteHeaders() { this->headers_ = nullptr;};
            inline const map<string, string> & getHeaders() const { DARABONBA_PTR_GET_CONST(headers_, map<string, string>) };
            inline map<string, string> getHeaders() { DARABONBA_PTR_GET(headers_, map<string, string>) };
            inline Hooks& setHeaders(const map<string, string> & headers) { DARABONBA_PTR_SET_VALUE(headers_, headers) };
            inline Hooks& setHeaders(map<string, string> && headers) { DARABONBA_PTR_SET_RVALUE(headers_, headers) };


            // timeout Field Functions 
            bool hasTimeout() const { return this->timeout_ != nullptr;};
            void deleteTimeout() { this->timeout_ = nullptr;};
            inline int32_t getTimeout() const { DARABONBA_PTR_GET_DEFAULT(timeout_, 0) };
            inline Hooks& setTimeout(int32_t timeout) { DARABONBA_PTR_SET_VALUE(timeout_, timeout) };


            // url Field Functions 
            bool hasUrl() const { return this->url_ != nullptr;};
            void deleteUrl() { this->url_ = nullptr;};
            inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
            inline Hooks& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


          protected:
            // The API version of the hook.
            shared_ptr<string> apiVersion_ {};
            // The description of the hook.
            shared_ptr<string> description_ {};
            // Specifies whether the hook is enabled.
            shared_ptr<bool> enabled_ {};
            // The event that triggers the hook.
            shared_ptr<string> event_ {};
            // The request headers of the hook.
            shared_ptr<map<string, string>> headers_ {};
            // The timeout period of the hook, in milliseconds.
            shared_ptr<int32_t> timeout_ {};
            // The callback URL of the hook.
            shared_ptr<string> url_ {};
          };

          virtual bool empty() const override { return this->hooks_ == nullptr; };
          // hooks Field Functions 
          bool hasHooks() const { return this->hooks_ != nullptr;};
          void deleteHooks() { this->hooks_ = nullptr;};
          inline const vector<HookConfiguration::Hooks> & getHooks() const { DARABONBA_PTR_GET_CONST(hooks_, vector<HookConfiguration::Hooks>) };
          inline vector<HookConfiguration::Hooks> getHooks() { DARABONBA_PTR_GET(hooks_, vector<HookConfiguration::Hooks>) };
          inline HookConfiguration& setHooks(const vector<HookConfiguration::Hooks> & hooks) { DARABONBA_PTR_SET_VALUE(hooks_, hooks) };
          inline HookConfiguration& setHooks(vector<HookConfiguration::Hooks> && hooks) { DARABONBA_PTR_SET_RVALUE(hooks_, hooks) };


        protected:
          // The ordered list of hooks. The system executes the PRE_LIST_TOOLS, PRE_CALL_TOOL, POST_LIST_TOOLS, and POST_CALL_TOOL hooks in the array order.
          shared_ptr<vector<HookConfiguration::Hooks>> hooks_ {};
        };

        class ContainerConfiguration : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const ContainerConfiguration& obj) { 
            DARABONBA_PTR_TO_JSON(acrInstanceId, acrInstanceId_);
            DARABONBA_PTR_TO_JSON(command, command_);
            DARABONBA_PTR_TO_JSON(entrypoint, entrypoint_);
            DARABONBA_PTR_TO_JSON(image, image_);
            DARABONBA_PTR_TO_JSON(imageRegistryType, imageRegistryType_);
            DARABONBA_PTR_TO_JSON(mcpRuntimeMode, mcpRuntimeMode_);
            DARABONBA_PTR_TO_JSON(registryConfig, registryConfig_);
            DARABONBA_PTR_TO_JSON(sourceType, sourceType_);
          };
          friend void from_json(const Darabonba::Json& j, ContainerConfiguration& obj) { 
            DARABONBA_PTR_FROM_JSON(acrInstanceId, acrInstanceId_);
            DARABONBA_PTR_FROM_JSON(command, command_);
            DARABONBA_PTR_FROM_JSON(entrypoint, entrypoint_);
            DARABONBA_PTR_FROM_JSON(image, image_);
            DARABONBA_PTR_FROM_JSON(imageRegistryType, imageRegistryType_);
            DARABONBA_PTR_FROM_JSON(mcpRuntimeMode, mcpRuntimeMode_);
            DARABONBA_PTR_FROM_JSON(registryConfig, registryConfig_);
            DARABONBA_PTR_FROM_JSON(sourceType, sourceType_);
          };
          ContainerConfiguration() = default ;
          ContainerConfiguration(const ContainerConfiguration &) = default ;
          ContainerConfiguration(ContainerConfiguration &&) = default ;
          ContainerConfiguration(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~ContainerConfiguration() = default ;
          ContainerConfiguration& operator=(const ContainerConfiguration &) = default ;
          ContainerConfiguration& operator=(ContainerConfiguration &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class RegistryConfig : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const RegistryConfig& obj) { 
              DARABONBA_PTR_TO_JSON(authConfig, authConfig_);
              DARABONBA_PTR_TO_JSON(certConfig, certConfig_);
              DARABONBA_PTR_TO_JSON(networkConfig, networkConfig_);
            };
            friend void from_json(const Darabonba::Json& j, RegistryConfig& obj) { 
              DARABONBA_PTR_FROM_JSON(authConfig, authConfig_);
              DARABONBA_PTR_FROM_JSON(certConfig, certConfig_);
              DARABONBA_PTR_FROM_JSON(networkConfig, networkConfig_);
            };
            RegistryConfig() = default ;
            RegistryConfig(const RegistryConfig &) = default ;
            RegistryConfig(RegistryConfig &&) = default ;
            RegistryConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~RegistryConfig() = default ;
            RegistryConfig& operator=(const RegistryConfig &) = default ;
            RegistryConfig& operator=(RegistryConfig &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class NetworkConfig : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const NetworkConfig& obj) { 
                DARABONBA_PTR_TO_JSON(securityGroupId, securityGroupId_);
                DARABONBA_PTR_TO_JSON(vSwitchId, vSwitchId_);
                DARABONBA_PTR_TO_JSON(vpcId, vpcId_);
              };
              friend void from_json(const Darabonba::Json& j, NetworkConfig& obj) { 
                DARABONBA_PTR_FROM_JSON(securityGroupId, securityGroupId_);
                DARABONBA_PTR_FROM_JSON(vSwitchId, vSwitchId_);
                DARABONBA_PTR_FROM_JSON(vpcId, vpcId_);
              };
              NetworkConfig() = default ;
              NetworkConfig(const NetworkConfig &) = default ;
              NetworkConfig(NetworkConfig &&) = default ;
              NetworkConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~NetworkConfig() = default ;
              NetworkConfig& operator=(const NetworkConfig &) = default ;
              NetworkConfig& operator=(NetworkConfig &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->securityGroupId_ == nullptr
        && this->vSwitchId_ == nullptr && this->vpcId_ == nullptr; };
              // securityGroupId Field Functions 
              bool hasSecurityGroupId() const { return this->securityGroupId_ != nullptr;};
              void deleteSecurityGroupId() { this->securityGroupId_ = nullptr;};
              inline string getSecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(securityGroupId_, "") };
              inline NetworkConfig& setSecurityGroupId(string securityGroupId) { DARABONBA_PTR_SET_VALUE(securityGroupId_, securityGroupId) };


              // vSwitchId Field Functions 
              bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
              void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
              inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
              inline NetworkConfig& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


              // vpcId Field Functions 
              bool hasVpcId() const { return this->vpcId_ != nullptr;};
              void deleteVpcId() { this->vpcId_ = nullptr;};
              inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
              inline NetworkConfig& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


            protected:
              // The ID of the security group used to pull images.
              shared_ptr<string> securityGroupId_ {};
              // The ID of the vSwitch used to pull images.
              shared_ptr<string> vSwitchId_ {};
              // The ID of the VPC where the image registry is located.
              shared_ptr<string> vpcId_ {};
            };

            class CertConfig : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const CertConfig& obj) { 
                DARABONBA_PTR_TO_JSON(insecure, insecure_);
                DARABONBA_PTR_TO_JSON(rootCaCertBase64, rootCaCertBase64_);
              };
              friend void from_json(const Darabonba::Json& j, CertConfig& obj) { 
                DARABONBA_PTR_FROM_JSON(insecure, insecure_);
                DARABONBA_PTR_FROM_JSON(rootCaCertBase64, rootCaCertBase64_);
              };
              CertConfig() = default ;
              CertConfig(const CertConfig &) = default ;
              CertConfig(CertConfig &&) = default ;
              CertConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~CertConfig() = default ;
              CertConfig& operator=(const CertConfig &) = default ;
              CertConfig& operator=(CertConfig &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->insecure_ == nullptr
        && this->rootCaCertBase64_ == nullptr; };
              // insecure Field Functions 
              bool hasInsecure() const { return this->insecure_ != nullptr;};
              void deleteInsecure() { this->insecure_ = nullptr;};
              inline bool getInsecure() const { DARABONBA_PTR_GET_DEFAULT(insecure_, false) };
              inline CertConfig& setInsecure(bool insecure) { DARABONBA_PTR_SET_VALUE(insecure_, insecure) };


              // rootCaCertBase64 Field Functions 
              bool hasRootCaCertBase64() const { return this->rootCaCertBase64_ != nullptr;};
              void deleteRootCaCertBase64() { this->rootCaCertBase64_ = nullptr;};
              inline string getRootCaCertBase64() const { DARABONBA_PTR_GET_DEFAULT(rootCaCertBase64_, "") };
              inline CertConfig& setRootCaCertBase64(string rootCaCertBase64) { DARABONBA_PTR_SET_VALUE(rootCaCertBase64_, rootCaCertBase64) };


            protected:
              // Specifies whether to skip the verification of the image registry TLS certificate. Valid values:
              // - true: The verification is skipped.
              // - false: The verification is not skipped.
              // Default value: false.
              shared_ptr<bool> insecure_ {};
              // The Base64-encoded root CA certificate of the image registry, used to verify self-signed certificates.
              shared_ptr<string> rootCaCertBase64_ {};
            };

            class AuthConfig : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const AuthConfig& obj) { 
                DARABONBA_PTR_TO_JSON(password, password_);
                DARABONBA_PTR_TO_JSON(userName, userName_);
              };
              friend void from_json(const Darabonba::Json& j, AuthConfig& obj) { 
                DARABONBA_PTR_FROM_JSON(password, password_);
                DARABONBA_PTR_FROM_JSON(userName, userName_);
              };
              AuthConfig() = default ;
              AuthConfig(const AuthConfig &) = default ;
              AuthConfig(AuthConfig &&) = default ;
              AuthConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~AuthConfig() = default ;
              AuthConfig& operator=(const AuthConfig &) = default ;
              AuthConfig& operator=(AuthConfig &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->password_ == nullptr
        && this->userName_ == nullptr; };
              // password Field Functions 
              bool hasPassword() const { return this->password_ != nullptr;};
              void deletePassword() { this->password_ = nullptr;};
              inline string getPassword() const { DARABONBA_PTR_GET_DEFAULT(password_, "") };
              inline AuthConfig& setPassword(string password) { DARABONBA_PTR_SET_VALUE(password_, password) };


              // userName Field Functions 
              bool hasUserName() const { return this->userName_ != nullptr;};
              void deleteUserName() { this->userName_ = nullptr;};
              inline string getUserName() const { DARABONBA_PTR_GET_DEFAULT(userName_, "") };
              inline AuthConfig& setUserName(string userName) { DARABONBA_PTR_SET_VALUE(userName_, userName) };


            protected:
              // The image registry password. The password is encrypted and stored on the server, and is not returned in query responses. Omit this field during updates to retain the existing password.
              shared_ptr<string> password_ {};
              // The image registry username.
              shared_ptr<string> userName_ {};
            };

            virtual bool empty() const override { return this->authConfig_ == nullptr
        && this->certConfig_ == nullptr && this->networkConfig_ == nullptr; };
            // authConfig Field Functions 
            bool hasAuthConfig() const { return this->authConfig_ != nullptr;};
            void deleteAuthConfig() { this->authConfig_ = nullptr;};
            inline const RegistryConfig::AuthConfig & getAuthConfig() const { DARABONBA_PTR_GET_CONST(authConfig_, RegistryConfig::AuthConfig) };
            inline RegistryConfig::AuthConfig getAuthConfig() { DARABONBA_PTR_GET(authConfig_, RegistryConfig::AuthConfig) };
            inline RegistryConfig& setAuthConfig(const RegistryConfig::AuthConfig & authConfig) { DARABONBA_PTR_SET_VALUE(authConfig_, authConfig) };
            inline RegistryConfig& setAuthConfig(RegistryConfig::AuthConfig && authConfig) { DARABONBA_PTR_SET_RVALUE(authConfig_, authConfig) };


            // certConfig Field Functions 
            bool hasCertConfig() const { return this->certConfig_ != nullptr;};
            void deleteCertConfig() { this->certConfig_ = nullptr;};
            inline const RegistryConfig::CertConfig & getCertConfig() const { DARABONBA_PTR_GET_CONST(certConfig_, RegistryConfig::CertConfig) };
            inline RegistryConfig::CertConfig getCertConfig() { DARABONBA_PTR_GET(certConfig_, RegistryConfig::CertConfig) };
            inline RegistryConfig& setCertConfig(const RegistryConfig::CertConfig & certConfig) { DARABONBA_PTR_SET_VALUE(certConfig_, certConfig) };
            inline RegistryConfig& setCertConfig(RegistryConfig::CertConfig && certConfig) { DARABONBA_PTR_SET_RVALUE(certConfig_, certConfig) };


            // networkConfig Field Functions 
            bool hasNetworkConfig() const { return this->networkConfig_ != nullptr;};
            void deleteNetworkConfig() { this->networkConfig_ = nullptr;};
            inline const RegistryConfig::NetworkConfig & getNetworkConfig() const { DARABONBA_PTR_GET_CONST(networkConfig_, RegistryConfig::NetworkConfig) };
            inline RegistryConfig::NetworkConfig getNetworkConfig() { DARABONBA_PTR_GET(networkConfig_, RegistryConfig::NetworkConfig) };
            inline RegistryConfig& setNetworkConfig(const RegistryConfig::NetworkConfig & networkConfig) { DARABONBA_PTR_SET_VALUE(networkConfig_, networkConfig) };
            inline RegistryConfig& setNetworkConfig(RegistryConfig::NetworkConfig && networkConfig) { DARABONBA_PTR_SET_RVALUE(networkConfig_, networkConfig) };


          protected:
            // The image registry authentication configuration. Specify this field when the image registry requires username and password authentication.
            shared_ptr<RegistryConfig::AuthConfig> authConfig_ {};
            // The TLS certificate verification configuration for the image registry.
            shared_ptr<RegistryConfig::CertConfig> certConfig_ {};
            // The network configuration for image pulling. Specify this field only when the image registry is accessible only within a VPC. Function Compute (FC) pulls images through this network.
            shared_ptr<RegistryConfig::NetworkConfig> networkConfig_ {};
          };

          virtual bool empty() const override { return this->acrInstanceId_ == nullptr
        && this->command_ == nullptr && this->entrypoint_ == nullptr && this->image_ == nullptr && this->imageRegistryType_ == nullptr && this->mcpRuntimeMode_ == nullptr
        && this->registryConfig_ == nullptr && this->sourceType_ == nullptr; };
          // acrInstanceId Field Functions 
          bool hasAcrInstanceId() const { return this->acrInstanceId_ != nullptr;};
          void deleteAcrInstanceId() { this->acrInstanceId_ = nullptr;};
          inline string getAcrInstanceId() const { DARABONBA_PTR_GET_DEFAULT(acrInstanceId_, "") };
          inline ContainerConfiguration& setAcrInstanceId(string acrInstanceId) { DARABONBA_PTR_SET_VALUE(acrInstanceId_, acrInstanceId) };


          // command Field Functions 
          bool hasCommand() const { return this->command_ != nullptr;};
          void deleteCommand() { this->command_ = nullptr;};
          inline const vector<string> & getCommand() const { DARABONBA_PTR_GET_CONST(command_, vector<string>) };
          inline vector<string> getCommand() { DARABONBA_PTR_GET(command_, vector<string>) };
          inline ContainerConfiguration& setCommand(const vector<string> & command) { DARABONBA_PTR_SET_VALUE(command_, command) };
          inline ContainerConfiguration& setCommand(vector<string> && command) { DARABONBA_PTR_SET_RVALUE(command_, command) };


          // entrypoint Field Functions 
          bool hasEntrypoint() const { return this->entrypoint_ != nullptr;};
          void deleteEntrypoint() { this->entrypoint_ = nullptr;};
          inline const vector<string> & getEntrypoint() const { DARABONBA_PTR_GET_CONST(entrypoint_, vector<string>) };
          inline vector<string> getEntrypoint() { DARABONBA_PTR_GET(entrypoint_, vector<string>) };
          inline ContainerConfiguration& setEntrypoint(const vector<string> & entrypoint) { DARABONBA_PTR_SET_VALUE(entrypoint_, entrypoint) };
          inline ContainerConfiguration& setEntrypoint(vector<string> && entrypoint) { DARABONBA_PTR_SET_RVALUE(entrypoint_, entrypoint) };


          // image Field Functions 
          bool hasImage() const { return this->image_ != nullptr;};
          void deleteImage() { this->image_ = nullptr;};
          inline string getImage() const { DARABONBA_PTR_GET_DEFAULT(image_, "") };
          inline ContainerConfiguration& setImage(string image) { DARABONBA_PTR_SET_VALUE(image_, image) };


          // imageRegistryType Field Functions 
          bool hasImageRegistryType() const { return this->imageRegistryType_ != nullptr;};
          void deleteImageRegistryType() { this->imageRegistryType_ = nullptr;};
          inline string getImageRegistryType() const { DARABONBA_PTR_GET_DEFAULT(imageRegistryType_, "") };
          inline ContainerConfiguration& setImageRegistryType(string imageRegistryType) { DARABONBA_PTR_SET_VALUE(imageRegistryType_, imageRegistryType) };


          // mcpRuntimeMode Field Functions 
          bool hasMcpRuntimeMode() const { return this->mcpRuntimeMode_ != nullptr;};
          void deleteMcpRuntimeMode() { this->mcpRuntimeMode_ = nullptr;};
          inline string getMcpRuntimeMode() const { DARABONBA_PTR_GET_DEFAULT(mcpRuntimeMode_, "") };
          inline ContainerConfiguration& setMcpRuntimeMode(string mcpRuntimeMode) { DARABONBA_PTR_SET_VALUE(mcpRuntimeMode_, mcpRuntimeMode) };


          // registryConfig Field Functions 
          bool hasRegistryConfig() const { return this->registryConfig_ != nullptr;};
          void deleteRegistryConfig() { this->registryConfig_ = nullptr;};
          inline const ContainerConfiguration::RegistryConfig & getRegistryConfig() const { DARABONBA_PTR_GET_CONST(registryConfig_, ContainerConfiguration::RegistryConfig) };
          inline ContainerConfiguration::RegistryConfig getRegistryConfig() { DARABONBA_PTR_GET(registryConfig_, ContainerConfiguration::RegistryConfig) };
          inline ContainerConfiguration& setRegistryConfig(const ContainerConfiguration::RegistryConfig & registryConfig) { DARABONBA_PTR_SET_VALUE(registryConfig_, registryConfig) };
          inline ContainerConfiguration& setRegistryConfig(ContainerConfiguration::RegistryConfig && registryConfig) { DARABONBA_PTR_SET_RVALUE(registryConfig_, registryConfig) };


          // sourceType Field Functions 
          bool hasSourceType() const { return this->sourceType_ != nullptr;};
          void deleteSourceType() { this->sourceType_ = nullptr;};
          inline string getSourceType() const { DARABONBA_PTR_GET_DEFAULT(sourceType_, "") };
          inline ContainerConfiguration& setSourceType(string sourceType) { DARABONBA_PTR_SET_VALUE(sourceType_, sourceType) };


        protected:
          // The ACR instance ID.
          shared_ptr<string> acrInstanceId_ {};
          // The startup command.
          shared_ptr<vector<string>> command_ {};
          // The container entrypoint parameters.
          shared_ptr<vector<string>> entrypoint_ {};
          // The container image URI.
          shared_ptr<string> image_ {};
          // The image registry type.
          shared_ptr<string> imageRegistryType_ {};
          // The MCP runtime mode. Custom containers must currently expose the standard MCP themselves. Set the value to SELF_HOSTED.
          shared_ptr<string> mcpRuntimeMode_ {};
          // The custom image registry configuration. This configuration takes effect only when ImageRegistryType is set to CUSTOM. It is used to configure image pull authentication, TLS certificate verification, and the private network for image pulling.
          shared_ptr<ContainerConfiguration::RegistryConfig> registryConfig_ {};
          // The container source type. Currently fixed to CONTAINER_IMAGE.
          shared_ptr<string> sourceType_ {};
        };

        class CodeConfiguration : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const CodeConfiguration& obj) { 
            DARABONBA_PTR_TO_JSON(codePackageToken, codePackageToken_);
            DARABONBA_PTR_TO_JSON(command, command_);
            DARABONBA_PTR_TO_JSON(language, language_);
            DARABONBA_PTR_TO_JSON(ossBucketName, ossBucketName_);
            DARABONBA_PTR_TO_JSON(ossObjectName, ossObjectName_);
          };
          friend void from_json(const Darabonba::Json& j, CodeConfiguration& obj) { 
            DARABONBA_PTR_FROM_JSON(codePackageToken, codePackageToken_);
            DARABONBA_PTR_FROM_JSON(command, command_);
            DARABONBA_PTR_FROM_JSON(language, language_);
            DARABONBA_PTR_FROM_JSON(ossBucketName, ossBucketName_);
            DARABONBA_PTR_FROM_JSON(ossObjectName, ossObjectName_);
          };
          CodeConfiguration() = default ;
          CodeConfiguration(const CodeConfiguration &) = default ;
          CodeConfiguration(CodeConfiguration &&) = default ;
          CodeConfiguration(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~CodeConfiguration() = default ;
          CodeConfiguration& operator=(const CodeConfiguration &) = default ;
          CodeConfiguration& operator=(CodeConfiguration &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->codePackageToken_ == nullptr
        && this->command_ == nullptr && this->language_ == nullptr && this->ossBucketName_ == nullptr && this->ossObjectName_ == nullptr; };
          // codePackageToken Field Functions 
          bool hasCodePackageToken() const { return this->codePackageToken_ != nullptr;};
          void deleteCodePackageToken() { this->codePackageToken_ = nullptr;};
          inline string getCodePackageToken() const { DARABONBA_PTR_GET_DEFAULT(codePackageToken_, "") };
          inline CodeConfiguration& setCodePackageToken(string codePackageToken) { DARABONBA_PTR_SET_VALUE(codePackageToken_, codePackageToken) };


          // command Field Functions 
          bool hasCommand() const { return this->command_ != nullptr;};
          void deleteCommand() { this->command_ = nullptr;};
          inline const vector<string> & getCommand() const { DARABONBA_PTR_GET_CONST(command_, vector<string>) };
          inline vector<string> getCommand() { DARABONBA_PTR_GET(command_, vector<string>) };
          inline CodeConfiguration& setCommand(const vector<string> & command) { DARABONBA_PTR_SET_VALUE(command_, command) };
          inline CodeConfiguration& setCommand(vector<string> && command) { DARABONBA_PTR_SET_RVALUE(command_, command) };


          // language Field Functions 
          bool hasLanguage() const { return this->language_ != nullptr;};
          void deleteLanguage() { this->language_ = nullptr;};
          inline string getLanguage() const { DARABONBA_PTR_GET_DEFAULT(language_, "") };
          inline CodeConfiguration& setLanguage(string language) { DARABONBA_PTR_SET_VALUE(language_, language) };


          // ossBucketName Field Functions 
          bool hasOssBucketName() const { return this->ossBucketName_ != nullptr;};
          void deleteOssBucketName() { this->ossBucketName_ = nullptr;};
          inline string getOssBucketName() const { DARABONBA_PTR_GET_DEFAULT(ossBucketName_, "") };
          inline CodeConfiguration& setOssBucketName(string ossBucketName) { DARABONBA_PTR_SET_VALUE(ossBucketName_, ossBucketName) };


          // ossObjectName Field Functions 
          bool hasOssObjectName() const { return this->ossObjectName_ != nullptr;};
          void deleteOssObjectName() { this->ossObjectName_ = nullptr;};
          inline string getOssObjectName() const { DARABONBA_PTR_GET_DEFAULT(ossObjectName_, "") };
          inline CodeConfiguration& setOssObjectName(string ossObjectName) { DARABONBA_PTR_SET_VALUE(ossObjectName_, ossObjectName) };


        protected:
          // The temporary code package token returned by GetMcpCodePackageUploadUrl. It is used to create or update a code deployment after a presigned upload is completed.
          shared_ptr<string> codePackageToken_ {};
          // The complete startup command, passed sequentially by parameter boundaries. For example, when using supergateway to start a stdio MCP, pass supergateway, --stdio, the complete subcommand, and the remaining parameters.
          shared_ptr<vector<string>> command_ {};
          // The code package runtime. Valid values: python3.13, nodejs22, and java17.
          shared_ptr<string> language_ {};
          // The name of the OSS bucket that belongs to the current Alibaba Cloud account, is in the same region as the workspace, and starts with agentcore-. This prefix matches the default oss:GetObject authorization scope of AliyunServiceRoleForAgentCore. This parameter must be provided together with ossObjectName and is mutually exclusive with codePackageToken. Explicitly specifying this parameter during an update triggers a new deployment generation. The value is returned as-is in queries, and the platform does not store a copy.
          shared_ptr<string> ossBucketName_ {};
          // The relative object key of the ZIP code package in the customer-owned OSS bucket in the same region. The key must end with .zip and cannot start with / or \. This parameter must be provided together with ossBucketName. Explicitly specifying this parameter during an update triggers a new deployment generation. The value is returned as-is in queries.
          shared_ptr<string> ossObjectName_ {};
        };

        class AgentIdentityConfiguration : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const AgentIdentityConfiguration& obj) { 
            DARABONBA_PTR_TO_JSON(authorizationEnabled, authorizationEnabled_);
            DARABONBA_PTR_TO_JSON(credentialProviderArn, credentialProviderArn_);
            DARABONBA_PTR_TO_JSON(credentialProviderType, credentialProviderType_);
            DARABONBA_PTR_TO_JSON(enabled, enabled_);
          };
          friend void from_json(const Darabonba::Json& j, AgentIdentityConfiguration& obj) { 
            DARABONBA_PTR_FROM_JSON(authorizationEnabled, authorizationEnabled_);
            DARABONBA_PTR_FROM_JSON(credentialProviderArn, credentialProviderArn_);
            DARABONBA_PTR_FROM_JSON(credentialProviderType, credentialProviderType_);
            DARABONBA_PTR_FROM_JSON(enabled, enabled_);
          };
          AgentIdentityConfiguration() = default ;
          AgentIdentityConfiguration(const AgentIdentityConfiguration &) = default ;
          AgentIdentityConfiguration(AgentIdentityConfiguration &&) = default ;
          AgentIdentityConfiguration(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~AgentIdentityConfiguration() = default ;
          AgentIdentityConfiguration& operator=(const AgentIdentityConfiguration &) = default ;
          AgentIdentityConfiguration& operator=(AgentIdentityConfiguration &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->authorizationEnabled_ == nullptr
        && this->credentialProviderArn_ == nullptr && this->credentialProviderType_ == nullptr && this->enabled_ == nullptr; };
          // authorizationEnabled Field Functions 
          bool hasAuthorizationEnabled() const { return this->authorizationEnabled_ != nullptr;};
          void deleteAuthorizationEnabled() { this->authorizationEnabled_ = nullptr;};
          inline bool getAuthorizationEnabled() const { DARABONBA_PTR_GET_DEFAULT(authorizationEnabled_, false) };
          inline AgentIdentityConfiguration& setAuthorizationEnabled(bool authorizationEnabled) { DARABONBA_PTR_SET_VALUE(authorizationEnabled_, authorizationEnabled) };


          // credentialProviderArn Field Functions 
          bool hasCredentialProviderArn() const { return this->credentialProviderArn_ != nullptr;};
          void deleteCredentialProviderArn() { this->credentialProviderArn_ = nullptr;};
          inline string getCredentialProviderArn() const { DARABONBA_PTR_GET_DEFAULT(credentialProviderArn_, "") };
          inline AgentIdentityConfiguration& setCredentialProviderArn(string credentialProviderArn) { DARABONBA_PTR_SET_VALUE(credentialProviderArn_, credentialProviderArn) };


          // credentialProviderType Field Functions 
          bool hasCredentialProviderType() const { return this->credentialProviderType_ != nullptr;};
          void deleteCredentialProviderType() { this->credentialProviderType_ = nullptr;};
          inline string getCredentialProviderType() const { DARABONBA_PTR_GET_DEFAULT(credentialProviderType_, "") };
          inline AgentIdentityConfiguration& setCredentialProviderType(string credentialProviderType) { DARABONBA_PTR_SET_VALUE(credentialProviderType_, credentialProviderType) };


          // enabled Field Functions 
          bool hasEnabled() const { return this->enabled_ != nullptr;};
          void deleteEnabled() { this->enabled_ = nullptr;};
          inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
          inline AgentIdentityConfiguration& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


        protected:
          // Specifies whether authorization is enabled.
          shared_ptr<bool> authorizationEnabled_ {};
          // The ARN of the credential provider.
          shared_ptr<string> credentialProviderArn_ {};
          // The type of the credential provider.
          shared_ptr<string> credentialProviderType_ {};
          // Specifies whether Agent identity is enabled.
          shared_ptr<bool> enabled_ {};
        };

        class AccessControl : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const AccessControl& obj) { 
            DARABONBA_PTR_TO_JSON(credentialId, credentialId_);
            DARABONBA_PTR_TO_JSON(enabled, enabled_);
            DARABONBA_PTR_TO_JSON(mode, mode_);
          };
          friend void from_json(const Darabonba::Json& j, AccessControl& obj) { 
            DARABONBA_PTR_FROM_JSON(credentialId, credentialId_);
            DARABONBA_PTR_FROM_JSON(enabled, enabled_);
            DARABONBA_PTR_FROM_JSON(mode, mode_);
          };
          AccessControl() = default ;
          AccessControl(const AccessControl &) = default ;
          AccessControl(AccessControl &&) = default ;
          AccessControl(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~AccessControl() = default ;
          AccessControl& operator=(const AccessControl &) = default ;
          AccessControl& operator=(AccessControl &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->credentialId_ == nullptr
        && this->enabled_ == nullptr && this->mode_ == nullptr; };
          // credentialId Field Functions 
          bool hasCredentialId() const { return this->credentialId_ != nullptr;};
          void deleteCredentialId() { this->credentialId_ = nullptr;};
          inline string getCredentialId() const { DARABONBA_PTR_GET_DEFAULT(credentialId_, "") };
          inline AccessControl& setCredentialId(string credentialId) { DARABONBA_PTR_SET_VALUE(credentialId_, credentialId) };


          // enabled Field Functions 
          bool hasEnabled() const { return this->enabled_ != nullptr;};
          void deleteEnabled() { this->enabled_ = nullptr;};
          inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
          inline AccessControl& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


          // mode Field Functions 
          bool hasMode() const { return this->mode_ != nullptr;};
          void deleteMode() { this->mode_ = nullptr;};
          inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
          inline AccessControl& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


        protected:
          // The ID of the AgentCore credential referenced when mode is set to CREDENTIAL.
          shared_ptr<string> credentialId_ {};
          // Specifies whether to enable entry access control.
          shared_ptr<bool> enabled_ {};
          // The access control mode. ANONYMOUS indicates anonymous access, and CREDENTIAL indicates the use of AgentCore access credentials.
          shared_ptr<string> mode_ {};
        };

        virtual bool empty() const override { return this->accessControl_ == nullptr
        && this->agentIdentityConfiguration_ == nullptr && this->artifactType_ == nullptr && this->codeConfiguration_ == nullptr && this->containerConfiguration_ == nullptr && this->hookConfiguration_ == nullptr
        && this->logConfiguration_ == nullptr && this->mcpConfiguration_ == nullptr && this->nasConfiguration_ == nullptr && this->networkConfiguration_ == nullptr && this->ossMountConfiguration_ == nullptr
        && this->parameterTransformConfiguration_ == nullptr && this->proxyConfiguration_ == nullptr && this->runtimeConfiguration_ == nullptr; };
        // accessControl Field Functions 
        bool hasAccessControl() const { return this->accessControl_ != nullptr;};
        void deleteAccessControl() { this->accessControl_ = nullptr;};
        inline const DeploymentConfig::AccessControl & getAccessControl() const { DARABONBA_PTR_GET_CONST(accessControl_, DeploymentConfig::AccessControl) };
        inline DeploymentConfig::AccessControl getAccessControl() { DARABONBA_PTR_GET(accessControl_, DeploymentConfig::AccessControl) };
        inline DeploymentConfig& setAccessControl(const DeploymentConfig::AccessControl & accessControl) { DARABONBA_PTR_SET_VALUE(accessControl_, accessControl) };
        inline DeploymentConfig& setAccessControl(DeploymentConfig::AccessControl && accessControl) { DARABONBA_PTR_SET_RVALUE(accessControl_, accessControl) };


        // agentIdentityConfiguration Field Functions 
        bool hasAgentIdentityConfiguration() const { return this->agentIdentityConfiguration_ != nullptr;};
        void deleteAgentIdentityConfiguration() { this->agentIdentityConfiguration_ = nullptr;};
        inline const DeploymentConfig::AgentIdentityConfiguration & getAgentIdentityConfiguration() const { DARABONBA_PTR_GET_CONST(agentIdentityConfiguration_, DeploymentConfig::AgentIdentityConfiguration) };
        inline DeploymentConfig::AgentIdentityConfiguration getAgentIdentityConfiguration() { DARABONBA_PTR_GET(agentIdentityConfiguration_, DeploymentConfig::AgentIdentityConfiguration) };
        inline DeploymentConfig& setAgentIdentityConfiguration(const DeploymentConfig::AgentIdentityConfiguration & agentIdentityConfiguration) { DARABONBA_PTR_SET_VALUE(agentIdentityConfiguration_, agentIdentityConfiguration) };
        inline DeploymentConfig& setAgentIdentityConfiguration(DeploymentConfig::AgentIdentityConfiguration && agentIdentityConfiguration) { DARABONBA_PTR_SET_RVALUE(agentIdentityConfiguration_, agentIdentityConfiguration) };


        // artifactType Field Functions 
        bool hasArtifactType() const { return this->artifactType_ != nullptr;};
        void deleteArtifactType() { this->artifactType_ = nullptr;};
        inline string getArtifactType() const { DARABONBA_PTR_GET_DEFAULT(artifactType_, "") };
        inline DeploymentConfig& setArtifactType(string artifactType) { DARABONBA_PTR_SET_VALUE(artifactType_, artifactType) };


        // codeConfiguration Field Functions 
        bool hasCodeConfiguration() const { return this->codeConfiguration_ != nullptr;};
        void deleteCodeConfiguration() { this->codeConfiguration_ = nullptr;};
        inline const DeploymentConfig::CodeConfiguration & getCodeConfiguration() const { DARABONBA_PTR_GET_CONST(codeConfiguration_, DeploymentConfig::CodeConfiguration) };
        inline DeploymentConfig::CodeConfiguration getCodeConfiguration() { DARABONBA_PTR_GET(codeConfiguration_, DeploymentConfig::CodeConfiguration) };
        inline DeploymentConfig& setCodeConfiguration(const DeploymentConfig::CodeConfiguration & codeConfiguration) { DARABONBA_PTR_SET_VALUE(codeConfiguration_, codeConfiguration) };
        inline DeploymentConfig& setCodeConfiguration(DeploymentConfig::CodeConfiguration && codeConfiguration) { DARABONBA_PTR_SET_RVALUE(codeConfiguration_, codeConfiguration) };


        // containerConfiguration Field Functions 
        bool hasContainerConfiguration() const { return this->containerConfiguration_ != nullptr;};
        void deleteContainerConfiguration() { this->containerConfiguration_ = nullptr;};
        inline const DeploymentConfig::ContainerConfiguration & getContainerConfiguration() const { DARABONBA_PTR_GET_CONST(containerConfiguration_, DeploymentConfig::ContainerConfiguration) };
        inline DeploymentConfig::ContainerConfiguration getContainerConfiguration() { DARABONBA_PTR_GET(containerConfiguration_, DeploymentConfig::ContainerConfiguration) };
        inline DeploymentConfig& setContainerConfiguration(const DeploymentConfig::ContainerConfiguration & containerConfiguration) { DARABONBA_PTR_SET_VALUE(containerConfiguration_, containerConfiguration) };
        inline DeploymentConfig& setContainerConfiguration(DeploymentConfig::ContainerConfiguration && containerConfiguration) { DARABONBA_PTR_SET_RVALUE(containerConfiguration_, containerConfiguration) };


        // hookConfiguration Field Functions 
        bool hasHookConfiguration() const { return this->hookConfiguration_ != nullptr;};
        void deleteHookConfiguration() { this->hookConfiguration_ = nullptr;};
        inline const DeploymentConfig::HookConfiguration & getHookConfiguration() const { DARABONBA_PTR_GET_CONST(hookConfiguration_, DeploymentConfig::HookConfiguration) };
        inline DeploymentConfig::HookConfiguration getHookConfiguration() { DARABONBA_PTR_GET(hookConfiguration_, DeploymentConfig::HookConfiguration) };
        inline DeploymentConfig& setHookConfiguration(const DeploymentConfig::HookConfiguration & hookConfiguration) { DARABONBA_PTR_SET_VALUE(hookConfiguration_, hookConfiguration) };
        inline DeploymentConfig& setHookConfiguration(DeploymentConfig::HookConfiguration && hookConfiguration) { DARABONBA_PTR_SET_RVALUE(hookConfiguration_, hookConfiguration) };


        // logConfiguration Field Functions 
        bool hasLogConfiguration() const { return this->logConfiguration_ != nullptr;};
        void deleteLogConfiguration() { this->logConfiguration_ = nullptr;};
        inline const DeploymentConfig::LogConfiguration & getLogConfiguration() const { DARABONBA_PTR_GET_CONST(logConfiguration_, DeploymentConfig::LogConfiguration) };
        inline DeploymentConfig::LogConfiguration getLogConfiguration() { DARABONBA_PTR_GET(logConfiguration_, DeploymentConfig::LogConfiguration) };
        inline DeploymentConfig& setLogConfiguration(const DeploymentConfig::LogConfiguration & logConfiguration) { DARABONBA_PTR_SET_VALUE(logConfiguration_, logConfiguration) };
        inline DeploymentConfig& setLogConfiguration(DeploymentConfig::LogConfiguration && logConfiguration) { DARABONBA_PTR_SET_RVALUE(logConfiguration_, logConfiguration) };


        // mcpConfiguration Field Functions 
        bool hasMcpConfiguration() const { return this->mcpConfiguration_ != nullptr;};
        void deleteMcpConfiguration() { this->mcpConfiguration_ = nullptr;};
        inline const DeploymentConfig::McpConfiguration & getMcpConfiguration() const { DARABONBA_PTR_GET_CONST(mcpConfiguration_, DeploymentConfig::McpConfiguration) };
        inline DeploymentConfig::McpConfiguration getMcpConfiguration() { DARABONBA_PTR_GET(mcpConfiguration_, DeploymentConfig::McpConfiguration) };
        inline DeploymentConfig& setMcpConfiguration(const DeploymentConfig::McpConfiguration & mcpConfiguration) { DARABONBA_PTR_SET_VALUE(mcpConfiguration_, mcpConfiguration) };
        inline DeploymentConfig& setMcpConfiguration(DeploymentConfig::McpConfiguration && mcpConfiguration) { DARABONBA_PTR_SET_RVALUE(mcpConfiguration_, mcpConfiguration) };


        // nasConfiguration Field Functions 
        bool hasNasConfiguration() const { return this->nasConfiguration_ != nullptr;};
        void deleteNasConfiguration() { this->nasConfiguration_ = nullptr;};
        inline const DeploymentConfig::NasConfiguration & getNasConfiguration() const { DARABONBA_PTR_GET_CONST(nasConfiguration_, DeploymentConfig::NasConfiguration) };
        inline DeploymentConfig::NasConfiguration getNasConfiguration() { DARABONBA_PTR_GET(nasConfiguration_, DeploymentConfig::NasConfiguration) };
        inline DeploymentConfig& setNasConfiguration(const DeploymentConfig::NasConfiguration & nasConfiguration) { DARABONBA_PTR_SET_VALUE(nasConfiguration_, nasConfiguration) };
        inline DeploymentConfig& setNasConfiguration(DeploymentConfig::NasConfiguration && nasConfiguration) { DARABONBA_PTR_SET_RVALUE(nasConfiguration_, nasConfiguration) };


        // networkConfiguration Field Functions 
        bool hasNetworkConfiguration() const { return this->networkConfiguration_ != nullptr;};
        void deleteNetworkConfiguration() { this->networkConfiguration_ = nullptr;};
        inline const DeploymentConfig::NetworkConfiguration & getNetworkConfiguration() const { DARABONBA_PTR_GET_CONST(networkConfiguration_, DeploymentConfig::NetworkConfiguration) };
        inline DeploymentConfig::NetworkConfiguration getNetworkConfiguration() { DARABONBA_PTR_GET(networkConfiguration_, DeploymentConfig::NetworkConfiguration) };
        inline DeploymentConfig& setNetworkConfiguration(const DeploymentConfig::NetworkConfiguration & networkConfiguration) { DARABONBA_PTR_SET_VALUE(networkConfiguration_, networkConfiguration) };
        inline DeploymentConfig& setNetworkConfiguration(DeploymentConfig::NetworkConfiguration && networkConfiguration) { DARABONBA_PTR_SET_RVALUE(networkConfiguration_, networkConfiguration) };


        // ossMountConfiguration Field Functions 
        bool hasOssMountConfiguration() const { return this->ossMountConfiguration_ != nullptr;};
        void deleteOssMountConfiguration() { this->ossMountConfiguration_ = nullptr;};
        inline const DeploymentConfig::OssMountConfiguration & getOssMountConfiguration() const { DARABONBA_PTR_GET_CONST(ossMountConfiguration_, DeploymentConfig::OssMountConfiguration) };
        inline DeploymentConfig::OssMountConfiguration getOssMountConfiguration() { DARABONBA_PTR_GET(ossMountConfiguration_, DeploymentConfig::OssMountConfiguration) };
        inline DeploymentConfig& setOssMountConfiguration(const DeploymentConfig::OssMountConfiguration & ossMountConfiguration) { DARABONBA_PTR_SET_VALUE(ossMountConfiguration_, ossMountConfiguration) };
        inline DeploymentConfig& setOssMountConfiguration(DeploymentConfig::OssMountConfiguration && ossMountConfiguration) { DARABONBA_PTR_SET_RVALUE(ossMountConfiguration_, ossMountConfiguration) };


        // parameterTransformConfiguration Field Functions 
        bool hasParameterTransformConfiguration() const { return this->parameterTransformConfiguration_ != nullptr;};
        void deleteParameterTransformConfiguration() { this->parameterTransformConfiguration_ = nullptr;};
        inline const DeploymentConfig::ParameterTransformConfiguration & getParameterTransformConfiguration() const { DARABONBA_PTR_GET_CONST(parameterTransformConfiguration_, DeploymentConfig::ParameterTransformConfiguration) };
        inline DeploymentConfig::ParameterTransformConfiguration getParameterTransformConfiguration() { DARABONBA_PTR_GET(parameterTransformConfiguration_, DeploymentConfig::ParameterTransformConfiguration) };
        inline DeploymentConfig& setParameterTransformConfiguration(const DeploymentConfig::ParameterTransformConfiguration & parameterTransformConfiguration) { DARABONBA_PTR_SET_VALUE(parameterTransformConfiguration_, parameterTransformConfiguration) };
        inline DeploymentConfig& setParameterTransformConfiguration(DeploymentConfig::ParameterTransformConfiguration && parameterTransformConfiguration) { DARABONBA_PTR_SET_RVALUE(parameterTransformConfiguration_, parameterTransformConfiguration) };


        // proxyConfiguration Field Functions 
        bool hasProxyConfiguration() const { return this->proxyConfiguration_ != nullptr;};
        void deleteProxyConfiguration() { this->proxyConfiguration_ = nullptr;};
        inline const DeploymentConfig::ProxyConfiguration & getProxyConfiguration() const { DARABONBA_PTR_GET_CONST(proxyConfiguration_, DeploymentConfig::ProxyConfiguration) };
        inline DeploymentConfig::ProxyConfiguration getProxyConfiguration() { DARABONBA_PTR_GET(proxyConfiguration_, DeploymentConfig::ProxyConfiguration) };
        inline DeploymentConfig& setProxyConfiguration(const DeploymentConfig::ProxyConfiguration & proxyConfiguration) { DARABONBA_PTR_SET_VALUE(proxyConfiguration_, proxyConfiguration) };
        inline DeploymentConfig& setProxyConfiguration(DeploymentConfig::ProxyConfiguration && proxyConfiguration) { DARABONBA_PTR_SET_RVALUE(proxyConfiguration_, proxyConfiguration) };


        // runtimeConfiguration Field Functions 
        bool hasRuntimeConfiguration() const { return this->runtimeConfiguration_ != nullptr;};
        void deleteRuntimeConfiguration() { this->runtimeConfiguration_ = nullptr;};
        inline const DeploymentConfig::RuntimeConfiguration & getRuntimeConfiguration() const { DARABONBA_PTR_GET_CONST(runtimeConfiguration_, DeploymentConfig::RuntimeConfiguration) };
        inline DeploymentConfig::RuntimeConfiguration getRuntimeConfiguration() { DARABONBA_PTR_GET(runtimeConfiguration_, DeploymentConfig::RuntimeConfiguration) };
        inline DeploymentConfig& setRuntimeConfiguration(const DeploymentConfig::RuntimeConfiguration & runtimeConfiguration) { DARABONBA_PTR_SET_VALUE(runtimeConfiguration_, runtimeConfiguration) };
        inline DeploymentConfig& setRuntimeConfiguration(DeploymentConfig::RuntimeConfiguration && runtimeConfiguration) { DARABONBA_PTR_SET_RVALUE(runtimeConfiguration_, runtimeConfiguration) };


      protected:
        // The MCP entry access control.
        shared_ptr<DeploymentConfig::AccessControl> accessControl_ {};
        // The Agent identity configuration.
        shared_ptr<DeploymentConfig::AgentIdentityConfiguration> agentIdentityConfiguration_ {};
        // The artifact type. Code indicates a ZIP code package, and Container indicates a custom container.
        shared_ptr<string> artifactType_ {};
        // The code package configuration.
        shared_ptr<DeploymentConfig::CodeConfiguration> codeConfiguration_ {};
        // The custom container configuration.
        shared_ptr<DeploymentConfig::ContainerConfiguration> containerConfiguration_ {};
        // The hook configuration.
        shared_ptr<DeploymentConfig::HookConfiguration> hookConfiguration_ {};
        // The log configuration.
        shared_ptr<DeploymentConfig::LogConfiguration> logConfiguration_ {};
        // The MCP session configuration.
        shared_ptr<DeploymentConfig::McpConfiguration> mcpConfiguration_ {};
        // The NAS storage configuration.
        shared_ptr<DeploymentConfig::NasConfiguration> nasConfiguration_ {};
        // The network configuration.
        shared_ptr<DeploymentConfig::NetworkConfiguration> networkConfiguration_ {};
        // The OSS mount configuration.
        shared_ptr<DeploymentConfig::OssMountConfiguration> ossMountConfiguration_ {};
        // The parameter transformation and result enhancement configuration.
        shared_ptr<DeploymentConfig::ParameterTransformConfiguration> parameterTransformConfiguration_ {};
        // The MCP proxy configuration.
        shared_ptr<DeploymentConfig::ProxyConfiguration> proxyConfiguration_ {};
        // The runtime and resource configuration.
        shared_ptr<DeploymentConfig::RuntimeConfiguration> runtimeConfiguration_ {};
      };

      class Auth : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Auth& obj) { 
          DARABONBA_PTR_TO_JSON(codePackage, codePackage_);
          DARABONBA_PTR_TO_JSON(directProxy, directProxy_);
          DARABONBA_PTR_TO_JSON(enabled, enabled_);
          DARABONBA_PTR_TO_JSON(httpToMcp, httpToMcp_);
        };
        friend void from_json(const Darabonba::Json& j, Auth& obj) { 
          DARABONBA_PTR_FROM_JSON(codePackage, codePackage_);
          DARABONBA_PTR_FROM_JSON(directProxy, directProxy_);
          DARABONBA_PTR_FROM_JSON(enabled, enabled_);
          DARABONBA_PTR_FROM_JSON(httpToMcp, httpToMcp_);
        };
        Auth() = default ;
        Auth(const Auth &) = default ;
        Auth(Auth &&) = default ;
        Auth(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Auth() = default ;
        Auth& operator=(const Auth &) = default ;
        Auth& operator=(Auth &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class HttpToMcp : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const HttpToMcp& obj) { 
            DARABONBA_PTR_TO_JSON(credential, credential_);
            DARABONBA_PTR_TO_JSON(id, id_);
            DARABONBA_PTR_TO_JSON(name, name_);
            DARABONBA_PTR_TO_JSON(position, position_);
            DARABONBA_PTR_TO_JSON(type, type_);
          };
          friend void from_json(const Darabonba::Json& j, HttpToMcp& obj) { 
            DARABONBA_PTR_FROM_JSON(credential, credential_);
            DARABONBA_PTR_FROM_JSON(id, id_);
            DARABONBA_PTR_FROM_JSON(name, name_);
            DARABONBA_PTR_FROM_JSON(position, position_);
            DARABONBA_PTR_FROM_JSON(type, type_);
          };
          HttpToMcp() = default ;
          HttpToMcp(const HttpToMcp &) = default ;
          HttpToMcp(HttpToMcp &&) = default ;
          HttpToMcp(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~HttpToMcp() = default ;
          HttpToMcp& operator=(const HttpToMcp &) = default ;
          HttpToMcp& operator=(HttpToMcp &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->credential_ == nullptr
        && this->id_ == nullptr && this->name_ == nullptr && this->position_ == nullptr && this->type_ == nullptr; };
          // credential Field Functions 
          bool hasCredential() const { return this->credential_ != nullptr;};
          void deleteCredential() { this->credential_ = nullptr;};
          inline string getCredential() const { DARABONBA_PTR_GET_DEFAULT(credential_, "") };
          inline HttpToMcp& setCredential(string credential) { DARABONBA_PTR_SET_VALUE(credential_, credential) };


          // id Field Functions 
          bool hasId() const { return this->id_ != nullptr;};
          void deleteId() { this->id_ = nullptr;};
          inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
          inline HttpToMcp& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline HttpToMcp& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // position Field Functions 
          bool hasPosition() const { return this->position_ != nullptr;};
          void deletePosition() { this->position_ = nullptr;};
          inline string getPosition() const { DARABONBA_PTR_GET_DEFAULT(position_, "") };
          inline HttpToMcp& setPosition(string position) { DARABONBA_PTR_SET_VALUE(position_, position) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline HttpToMcp& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // The authentication credential.
          shared_ptr<string> credential_ {};
          // The ID of the authentication scheme.
          shared_ptr<string> id_ {};
          // The name.
          shared_ptr<string> name_ {};
          // The location of the credential.
          shared_ptr<string> position_ {};
          // The type.
          shared_ptr<string> type_ {};
        };

        class DirectProxy : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const DirectProxy& obj) { 
            DARABONBA_PTR_TO_JSON(name, name_);
            DARABONBA_PTR_TO_JSON(value, value_);
          };
          friend void from_json(const Darabonba::Json& j, DirectProxy& obj) { 
            DARABONBA_PTR_FROM_JSON(name, name_);
            DARABONBA_PTR_FROM_JSON(value, value_);
          };
          DirectProxy() = default ;
          DirectProxy(const DirectProxy &) = default ;
          DirectProxy(DirectProxy &&) = default ;
          DirectProxy(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~DirectProxy() = default ;
          DirectProxy& operator=(const DirectProxy &) = default ;
          DirectProxy& operator=(DirectProxy &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->name_ == nullptr
        && this->value_ == nullptr; };
          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline DirectProxy& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // value Field Functions 
          bool hasValue() const { return this->value_ != nullptr;};
          void deleteValue() { this->value_ = nullptr;};
          inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
          inline DirectProxy& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


        protected:
          // The name.
          shared_ptr<string> name_ {};
          // The value of the authentication parameter.
          shared_ptr<string> value_ {};
        };

        class CodePackage : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const CodePackage& obj) { 
            DARABONBA_PTR_TO_JSON(apiKey, apiKey_);
            DARABONBA_PTR_TO_JSON(headerName, headerName_);
          };
          friend void from_json(const Darabonba::Json& j, CodePackage& obj) { 
            DARABONBA_PTR_FROM_JSON(apiKey, apiKey_);
            DARABONBA_PTR_FROM_JSON(headerName, headerName_);
          };
          CodePackage() = default ;
          CodePackage(const CodePackage &) = default ;
          CodePackage(CodePackage &&) = default ;
          CodePackage(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~CodePackage() = default ;
          CodePackage& operator=(const CodePackage &) = default ;
          CodePackage& operator=(CodePackage &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->apiKey_ == nullptr
        && this->headerName_ == nullptr; };
          // apiKey Field Functions 
          bool hasApiKey() const { return this->apiKey_ != nullptr;};
          void deleteApiKey() { this->apiKey_ = nullptr;};
          inline string getApiKey() const { DARABONBA_PTR_GET_DEFAULT(apiKey_, "") };
          inline CodePackage& setApiKey(string apiKey) { DARABONBA_PTR_SET_VALUE(apiKey_, apiKey) };


          // headerName Field Functions 
          bool hasHeaderName() const { return this->headerName_ != nullptr;};
          void deleteHeaderName() { this->headerName_ = nullptr;};
          inline string getHeaderName() const { DARABONBA_PTR_GET_DEFAULT(headerName_, "") };
          inline CodePackage& setHeaderName(string headerName) { DARABONBA_PTR_SET_VALUE(headerName_, headerName) };


        protected:
          // The API key used to verify MCP callers.
          shared_ptr<string> apiKey_ {};
          // The name of the request header that carries the API key.
          shared_ptr<string> headerName_ {};
        };

        virtual bool empty() const override { return this->codePackage_ == nullptr
        && this->directProxy_ == nullptr && this->enabled_ == nullptr && this->httpToMcp_ == nullptr; };
        // codePackage Field Functions 
        bool hasCodePackage() const { return this->codePackage_ != nullptr;};
        void deleteCodePackage() { this->codePackage_ = nullptr;};
        inline const Auth::CodePackage & getCodePackage() const { DARABONBA_PTR_GET_CONST(codePackage_, Auth::CodePackage) };
        inline Auth::CodePackage getCodePackage() { DARABONBA_PTR_GET(codePackage_, Auth::CodePackage) };
        inline Auth& setCodePackage(const Auth::CodePackage & codePackage) { DARABONBA_PTR_SET_VALUE(codePackage_, codePackage) };
        inline Auth& setCodePackage(Auth::CodePackage && codePackage) { DARABONBA_PTR_SET_RVALUE(codePackage_, codePackage) };


        // directProxy Field Functions 
        bool hasDirectProxy() const { return this->directProxy_ != nullptr;};
        void deleteDirectProxy() { this->directProxy_ = nullptr;};
        inline const Auth::DirectProxy & getDirectProxy() const { DARABONBA_PTR_GET_CONST(directProxy_, Auth::DirectProxy) };
        inline Auth::DirectProxy getDirectProxy() { DARABONBA_PTR_GET(directProxy_, Auth::DirectProxy) };
        inline Auth& setDirectProxy(const Auth::DirectProxy & directProxy) { DARABONBA_PTR_SET_VALUE(directProxy_, directProxy) };
        inline Auth& setDirectProxy(Auth::DirectProxy && directProxy) { DARABONBA_PTR_SET_RVALUE(directProxy_, directProxy) };


        // enabled Field Functions 
        bool hasEnabled() const { return this->enabled_ != nullptr;};
        void deleteEnabled() { this->enabled_ = nullptr;};
        inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
        inline Auth& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


        // httpToMcp Field Functions 
        bool hasHttpToMcp() const { return this->httpToMcp_ != nullptr;};
        void deleteHttpToMcp() { this->httpToMcp_ = nullptr;};
        inline const vector<Auth::HttpToMcp> & getHttpToMcp() const { DARABONBA_PTR_GET_CONST(httpToMcp_, vector<Auth::HttpToMcp>) };
        inline vector<Auth::HttpToMcp> getHttpToMcp() { DARABONBA_PTR_GET(httpToMcp_, vector<Auth::HttpToMcp>) };
        inline Auth& setHttpToMcp(const vector<Auth::HttpToMcp> & httpToMcp) { DARABONBA_PTR_SET_VALUE(httpToMcp_, httpToMcp) };
        inline Auth& setHttpToMcp(vector<Auth::HttpToMcp> && httpToMcp) { DARABONBA_PTR_SET_RVALUE(httpToMcp_, httpToMcp) };


      protected:
        // The caller API key authentication configuration for the code-deployed MCP.
        shared_ptr<Auth::CodePackage> codePackage_ {};
        // The authentication configuration for the direct proxy.
        shared_ptr<Auth::DirectProxy> directProxy_ {};
        // Specifies whether the configuration is enabled.
        shared_ptr<bool> enabled_ {};
        // The list of authentication configurations for HTTP_TO_MCP.
        shared_ptr<vector<Auth::HttpToMcp>> httpToMcp_ {};
      };

      class AppliedVirtualConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const AppliedVirtualConfig& obj) { 
          DARABONBA_PTR_TO_JSON(sources, sources_);
        };
        friend void from_json(const Darabonba::Json& j, AppliedVirtualConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(sources, sources_);
        };
        AppliedVirtualConfig() = default ;
        AppliedVirtualConfig(const AppliedVirtualConfig &) = default ;
        AppliedVirtualConfig(AppliedVirtualConfig &&) = default ;
        AppliedVirtualConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~AppliedVirtualConfig() = default ;
        AppliedVirtualConfig& operator=(const AppliedVirtualConfig &) = default ;
        AppliedVirtualConfig& operator=(AppliedVirtualConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Sources : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Sources& obj) { 
            DARABONBA_PTR_TO_JSON(mcpServerId, mcpServerId_);
            DARABONBA_PTR_TO_JSON(tools, tools_);
          };
          friend void from_json(const Darabonba::Json& j, Sources& obj) { 
            DARABONBA_PTR_FROM_JSON(mcpServerId, mcpServerId_);
            DARABONBA_PTR_FROM_JSON(tools, tools_);
          };
          Sources() = default ;
          Sources(const Sources &) = default ;
          Sources(Sources &&) = default ;
          Sources(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Sources() = default ;
          Sources& operator=(const Sources &) = default ;
          Sources& operator=(Sources &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Tools : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Tools& obj) { 
              DARABONBA_PTR_TO_JSON(expectedDigest, expectedDigest_);
              DARABONBA_PTR_TO_JSON(name, name_);
            };
            friend void from_json(const Darabonba::Json& j, Tools& obj) { 
              DARABONBA_PTR_FROM_JSON(expectedDigest, expectedDigest_);
              DARABONBA_PTR_FROM_JSON(name, name_);
            };
            Tools() = default ;
            Tools(const Tools &) = default ;
            Tools(Tools &&) = default ;
            Tools(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Tools() = default ;
            Tools& operator=(const Tools &) = default ;
            Tools& operator=(Tools &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->expectedDigest_ == nullptr
        && this->name_ == nullptr; };
            // expectedDigest Field Functions 
            bool hasExpectedDigest() const { return this->expectedDigest_ != nullptr;};
            void deleteExpectedDigest() { this->expectedDigest_ = nullptr;};
            inline string getExpectedDigest() const { DARABONBA_PTR_GET_DEFAULT(expectedDigest_, "") };
            inline Tools& setExpectedDigest(string expectedDigest) { DARABONBA_PTR_SET_VALUE(expectedDigest_, expectedDigest) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline Tools& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          protected:
            // Required for virtual MCPs. The definition digest obtained from the ListMcpTools operation or the validation result of the source MCP. The client passes this value back as is without calculating it. This value is used only to manually update the validation baseline and does not freeze the runtime schema.
            shared_ptr<string> expectedDigest_ {};
            // Required for virtual MCPs. The name of the source tool.
            shared_ptr<string> name_ {};
          };

          virtual bool empty() const override { return this->mcpServerId_ == nullptr
        && this->tools_ == nullptr; };
          // mcpServerId Field Functions 
          bool hasMcpServerId() const { return this->mcpServerId_ != nullptr;};
          void deleteMcpServerId() { this->mcpServerId_ = nullptr;};
          inline string getMcpServerId() const { DARABONBA_PTR_GET_DEFAULT(mcpServerId_, "") };
          inline Sources& setMcpServerId(string mcpServerId) { DARABONBA_PTR_SET_VALUE(mcpServerId_, mcpServerId) };


          // tools Field Functions 
          bool hasTools() const { return this->tools_ != nullptr;};
          void deleteTools() { this->tools_ = nullptr;};
          inline const vector<Sources::Tools> & getTools() const { DARABONBA_PTR_GET_CONST(tools_, vector<Sources::Tools>) };
          inline vector<Sources::Tools> getTools() { DARABONBA_PTR_GET(tools_, vector<Sources::Tools>) };
          inline Sources& setTools(const vector<Sources::Tools> & tools) { DARABONBA_PTR_SET_VALUE(tools_, tools) };
          inline Sources& setTools(vector<Sources::Tools> && tools) { DARABONBA_PTR_SET_RVALUE(tools_, tools) };


        protected:
          // Required for virtual MCPs. The ID of the source MCP in the current workspace.
          shared_ptr<string> mcpServerId_ {};
          // Required for virtual MCPs. The manually selected tools. Specify at least one tool for each source, up to 100 tools across all sources.
          shared_ptr<vector<Sources::Tools>> tools_ {};
        };

        virtual bool empty() const override { return this->sources_ == nullptr; };
        // sources Field Functions 
        bool hasSources() const { return this->sources_ != nullptr;};
        void deleteSources() { this->sources_ = nullptr;};
        inline const vector<AppliedVirtualConfig::Sources> & getSources() const { DARABONBA_PTR_GET_CONST(sources_, vector<AppliedVirtualConfig::Sources>) };
        inline vector<AppliedVirtualConfig::Sources> getSources() { DARABONBA_PTR_GET(sources_, vector<AppliedVirtualConfig::Sources>) };
        inline AppliedVirtualConfig& setSources(const vector<AppliedVirtualConfig::Sources> & sources) { DARABONBA_PTR_SET_VALUE(sources_, sources) };
        inline AppliedVirtualConfig& setSources(vector<AppliedVirtualConfig::Sources> && sources) { DARABONBA_PTR_SET_RVALUE(sources_, sources) };


      protected:
        // Required for virtual MCPs. Specify 1 to 10 different source MCPs.
        shared_ptr<vector<AppliedVirtualConfig::Sources>> sources_ {};
      };

      virtual bool empty() const override { return this->addresses_ == nullptr
        && this->appliedRevision_ == nullptr && this->appliedVirtualConfig_ == nullptr && this->auth_ == nullptr && this->backendMcpProtocol_ == nullptr && this->createdAt_ == nullptr
        && this->customTags_ == nullptr && this->deploymentConfig_ == nullptr && this->description_ == nullptr && this->endpoint_ == nullptr && this->functionName_ == nullptr
        && this->lastValidation_ == nullptr && this->lastValidationId_ == nullptr && this->marketSource_ == nullptr && this->mcpServerConfig_ == nullptr && this->mcpServerId_ == nullptr
        && this->name_ == nullptr && this->officialTag_ == nullptr && this->operation_ == nullptr && this->operationTaskId_ == nullptr && this->originProbe_ == nullptr
        && this->originProtocolVersion_ == nullptr && this->permissionMode_ == nullptr && this->protocol_ == nullptr && this->resolvedImageUri_ == nullptr && this->revision_ == nullptr
        && this->sourceCount_ == nullptr && this->status_ == nullptr && this->statusReason_ == nullptr && this->statusReasonCode_ == nullptr && this->swaggerConfig_ == nullptr
        && this->template_ == nullptr && this->toolCount_ == nullptr && this->type_ == nullptr && this->updatedAt_ == nullptr && this->url_ == nullptr
        && this->usageActive_ == nullptr && this->virtualConfig_ == nullptr; };
      // addresses Field Functions 
      bool hasAddresses() const { return this->addresses_ != nullptr;};
      void deleteAddresses() { this->addresses_ = nullptr;};
      inline const vector<string> & getAddresses() const { DARABONBA_PTR_GET_CONST(addresses_, vector<string>) };
      inline vector<string> getAddresses() { DARABONBA_PTR_GET(addresses_, vector<string>) };
      inline Data& setAddresses(const vector<string> & addresses) { DARABONBA_PTR_SET_VALUE(addresses_, addresses) };
      inline Data& setAddresses(vector<string> && addresses) { DARABONBA_PTR_SET_RVALUE(addresses_, addresses) };


      // appliedRevision Field Functions 
      bool hasAppliedRevision() const { return this->appliedRevision_ != nullptr;};
      void deleteAppliedRevision() { this->appliedRevision_ = nullptr;};
      inline int64_t getAppliedRevision() const { DARABONBA_PTR_GET_DEFAULT(appliedRevision_, 0L) };
      inline Data& setAppliedRevision(int64_t appliedRevision) { DARABONBA_PTR_SET_VALUE(appliedRevision_, appliedRevision) };


      // appliedVirtualConfig Field Functions 
      bool hasAppliedVirtualConfig() const { return this->appliedVirtualConfig_ != nullptr;};
      void deleteAppliedVirtualConfig() { this->appliedVirtualConfig_ = nullptr;};
      inline const Data::AppliedVirtualConfig & getAppliedVirtualConfig() const { DARABONBA_PTR_GET_CONST(appliedVirtualConfig_, Data::AppliedVirtualConfig) };
      inline Data::AppliedVirtualConfig getAppliedVirtualConfig() { DARABONBA_PTR_GET(appliedVirtualConfig_, Data::AppliedVirtualConfig) };
      inline Data& setAppliedVirtualConfig(const Data::AppliedVirtualConfig & appliedVirtualConfig) { DARABONBA_PTR_SET_VALUE(appliedVirtualConfig_, appliedVirtualConfig) };
      inline Data& setAppliedVirtualConfig(Data::AppliedVirtualConfig && appliedVirtualConfig) { DARABONBA_PTR_SET_RVALUE(appliedVirtualConfig_, appliedVirtualConfig) };


      // auth Field Functions 
      bool hasAuth() const { return this->auth_ != nullptr;};
      void deleteAuth() { this->auth_ = nullptr;};
      inline const Data::Auth & getAuth() const { DARABONBA_PTR_GET_CONST(auth_, Data::Auth) };
      inline Data::Auth getAuth() { DARABONBA_PTR_GET(auth_, Data::Auth) };
      inline Data& setAuth(const Data::Auth & auth) { DARABONBA_PTR_SET_VALUE(auth_, auth) };
      inline Data& setAuth(Data::Auth && auth) { DARABONBA_PTR_SET_RVALUE(auth_, auth) };


      // backendMcpProtocol Field Functions 
      bool hasBackendMcpProtocol() const { return this->backendMcpProtocol_ != nullptr;};
      void deleteBackendMcpProtocol() { this->backendMcpProtocol_ = nullptr;};
      inline string getBackendMcpProtocol() const { DARABONBA_PTR_GET_DEFAULT(backendMcpProtocol_, "") };
      inline Data& setBackendMcpProtocol(string backendMcpProtocol) { DARABONBA_PTR_SET_VALUE(backendMcpProtocol_, backendMcpProtocol) };


      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
      inline Data& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // customTags Field Functions 
      bool hasCustomTags() const { return this->customTags_ != nullptr;};
      void deleteCustomTags() { this->customTags_ = nullptr;};
      inline const vector<string> & getCustomTags() const { DARABONBA_PTR_GET_CONST(customTags_, vector<string>) };
      inline vector<string> getCustomTags() { DARABONBA_PTR_GET(customTags_, vector<string>) };
      inline Data& setCustomTags(const vector<string> & customTags) { DARABONBA_PTR_SET_VALUE(customTags_, customTags) };
      inline Data& setCustomTags(vector<string> && customTags) { DARABONBA_PTR_SET_RVALUE(customTags_, customTags) };


      // deploymentConfig Field Functions 
      bool hasDeploymentConfig() const { return this->deploymentConfig_ != nullptr;};
      void deleteDeploymentConfig() { this->deploymentConfig_ = nullptr;};
      inline const Data::DeploymentConfig & getDeploymentConfig() const { DARABONBA_PTR_GET_CONST(deploymentConfig_, Data::DeploymentConfig) };
      inline Data::DeploymentConfig getDeploymentConfig() { DARABONBA_PTR_GET(deploymentConfig_, Data::DeploymentConfig) };
      inline Data& setDeploymentConfig(const Data::DeploymentConfig & deploymentConfig) { DARABONBA_PTR_SET_VALUE(deploymentConfig_, deploymentConfig) };
      inline Data& setDeploymentConfig(Data::DeploymentConfig && deploymentConfig) { DARABONBA_PTR_SET_RVALUE(deploymentConfig_, deploymentConfig) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Data& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // endpoint Field Functions 
      bool hasEndpoint() const { return this->endpoint_ != nullptr;};
      void deleteEndpoint() { this->endpoint_ = nullptr;};
      inline string getEndpoint() const { DARABONBA_PTR_GET_DEFAULT(endpoint_, "") };
      inline Data& setEndpoint(string endpoint) { DARABONBA_PTR_SET_VALUE(endpoint_, endpoint) };


      // functionName Field Functions 
      bool hasFunctionName() const { return this->functionName_ != nullptr;};
      void deleteFunctionName() { this->functionName_ = nullptr;};
      inline string getFunctionName() const { DARABONBA_PTR_GET_DEFAULT(functionName_, "") };
      inline Data& setFunctionName(string functionName) { DARABONBA_PTR_SET_VALUE(functionName_, functionName) };


      // lastValidation Field Functions 
      bool hasLastValidation() const { return this->lastValidation_ != nullptr;};
      void deleteLastValidation() { this->lastValidation_ = nullptr;};
      inline const Data::LastValidation & getLastValidation() const { DARABONBA_PTR_GET_CONST(lastValidation_, Data::LastValidation) };
      inline Data::LastValidation getLastValidation() { DARABONBA_PTR_GET(lastValidation_, Data::LastValidation) };
      inline Data& setLastValidation(const Data::LastValidation & lastValidation) { DARABONBA_PTR_SET_VALUE(lastValidation_, lastValidation) };
      inline Data& setLastValidation(Data::LastValidation && lastValidation) { DARABONBA_PTR_SET_RVALUE(lastValidation_, lastValidation) };


      // lastValidationId Field Functions 
      bool hasLastValidationId() const { return this->lastValidationId_ != nullptr;};
      void deleteLastValidationId() { this->lastValidationId_ = nullptr;};
      inline string getLastValidationId() const { DARABONBA_PTR_GET_DEFAULT(lastValidationId_, "") };
      inline Data& setLastValidationId(string lastValidationId) { DARABONBA_PTR_SET_VALUE(lastValidationId_, lastValidationId) };


      // marketSource Field Functions 
      bool hasMarketSource() const { return this->marketSource_ != nullptr;};
      void deleteMarketSource() { this->marketSource_ = nullptr;};
      inline const Data::MarketSource & getMarketSource() const { DARABONBA_PTR_GET_CONST(marketSource_, Data::MarketSource) };
      inline Data::MarketSource getMarketSource() { DARABONBA_PTR_GET(marketSource_, Data::MarketSource) };
      inline Data& setMarketSource(const Data::MarketSource & marketSource) { DARABONBA_PTR_SET_VALUE(marketSource_, marketSource) };
      inline Data& setMarketSource(Data::MarketSource && marketSource) { DARABONBA_PTR_SET_RVALUE(marketSource_, marketSource) };


      // mcpServerConfig Field Functions 
      bool hasMcpServerConfig() const { return this->mcpServerConfig_ != nullptr;};
      void deleteMcpServerConfig() { this->mcpServerConfig_ = nullptr;};
      inline string getMcpServerConfig() const { DARABONBA_PTR_GET_DEFAULT(mcpServerConfig_, "") };
      inline Data& setMcpServerConfig(string mcpServerConfig) { DARABONBA_PTR_SET_VALUE(mcpServerConfig_, mcpServerConfig) };


      // mcpServerId Field Functions 
      bool hasMcpServerId() const { return this->mcpServerId_ != nullptr;};
      void deleteMcpServerId() { this->mcpServerId_ = nullptr;};
      inline string getMcpServerId() const { DARABONBA_PTR_GET_DEFAULT(mcpServerId_, "") };
      inline Data& setMcpServerId(string mcpServerId) { DARABONBA_PTR_SET_VALUE(mcpServerId_, mcpServerId) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Data& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // officialTag Field Functions 
      bool hasOfficialTag() const { return this->officialTag_ != nullptr;};
      void deleteOfficialTag() { this->officialTag_ = nullptr;};
      inline string getOfficialTag() const { DARABONBA_PTR_GET_DEFAULT(officialTag_, "") };
      inline Data& setOfficialTag(string officialTag) { DARABONBA_PTR_SET_VALUE(officialTag_, officialTag) };


      // operation Field Functions 
      bool hasOperation() const { return this->operation_ != nullptr;};
      void deleteOperation() { this->operation_ = nullptr;};
      inline const Data::Operation & getOperation() const { DARABONBA_PTR_GET_CONST(operation_, Data::Operation) };
      inline Data::Operation getOperation() { DARABONBA_PTR_GET(operation_, Data::Operation) };
      inline Data& setOperation(const Data::Operation & operation) { DARABONBA_PTR_SET_VALUE(operation_, operation) };
      inline Data& setOperation(Data::Operation && operation) { DARABONBA_PTR_SET_RVALUE(operation_, operation) };


      // operationTaskId Field Functions 
      bool hasOperationTaskId() const { return this->operationTaskId_ != nullptr;};
      void deleteOperationTaskId() { this->operationTaskId_ = nullptr;};
      inline string getOperationTaskId() const { DARABONBA_PTR_GET_DEFAULT(operationTaskId_, "") };
      inline Data& setOperationTaskId(string operationTaskId) { DARABONBA_PTR_SET_VALUE(operationTaskId_, operationTaskId) };


      // originProbe Field Functions 
      bool hasOriginProbe() const { return this->originProbe_ != nullptr;};
      void deleteOriginProbe() { this->originProbe_ = nullptr;};
      inline const Data::OriginProbe & getOriginProbe() const { DARABONBA_PTR_GET_CONST(originProbe_, Data::OriginProbe) };
      inline Data::OriginProbe getOriginProbe() { DARABONBA_PTR_GET(originProbe_, Data::OriginProbe) };
      inline Data& setOriginProbe(const Data::OriginProbe & originProbe) { DARABONBA_PTR_SET_VALUE(originProbe_, originProbe) };
      inline Data& setOriginProbe(Data::OriginProbe && originProbe) { DARABONBA_PTR_SET_RVALUE(originProbe_, originProbe) };


      // originProtocolVersion Field Functions 
      bool hasOriginProtocolVersion() const { return this->originProtocolVersion_ != nullptr;};
      void deleteOriginProtocolVersion() { this->originProtocolVersion_ = nullptr;};
      inline string getOriginProtocolVersion() const { DARABONBA_PTR_GET_DEFAULT(originProtocolVersion_, "") };
      inline Data& setOriginProtocolVersion(string originProtocolVersion) { DARABONBA_PTR_SET_VALUE(originProtocolVersion_, originProtocolVersion) };


      // permissionMode Field Functions 
      bool hasPermissionMode() const { return this->permissionMode_ != nullptr;};
      void deletePermissionMode() { this->permissionMode_ = nullptr;};
      inline string getPermissionMode() const { DARABONBA_PTR_GET_DEFAULT(permissionMode_, "") };
      inline Data& setPermissionMode(string permissionMode) { DARABONBA_PTR_SET_VALUE(permissionMode_, permissionMode) };


      // protocol Field Functions 
      bool hasProtocol() const { return this->protocol_ != nullptr;};
      void deleteProtocol() { this->protocol_ = nullptr;};
      inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
      inline Data& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


      // resolvedImageUri Field Functions 
      bool hasResolvedImageUri() const { return this->resolvedImageUri_ != nullptr;};
      void deleteResolvedImageUri() { this->resolvedImageUri_ = nullptr;};
      inline string getResolvedImageUri() const { DARABONBA_PTR_GET_DEFAULT(resolvedImageUri_, "") };
      inline Data& setResolvedImageUri(string resolvedImageUri) { DARABONBA_PTR_SET_VALUE(resolvedImageUri_, resolvedImageUri) };


      // revision Field Functions 
      bool hasRevision() const { return this->revision_ != nullptr;};
      void deleteRevision() { this->revision_ = nullptr;};
      inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
      inline Data& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


      // sourceCount Field Functions 
      bool hasSourceCount() const { return this->sourceCount_ != nullptr;};
      void deleteSourceCount() { this->sourceCount_ = nullptr;};
      inline int32_t getSourceCount() const { DARABONBA_PTR_GET_DEFAULT(sourceCount_, 0) };
      inline Data& setSourceCount(int32_t sourceCount) { DARABONBA_PTR_SET_VALUE(sourceCount_, sourceCount) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // statusReason Field Functions 
      bool hasStatusReason() const { return this->statusReason_ != nullptr;};
      void deleteStatusReason() { this->statusReason_ = nullptr;};
      inline string getStatusReason() const { DARABONBA_PTR_GET_DEFAULT(statusReason_, "") };
      inline Data& setStatusReason(string statusReason) { DARABONBA_PTR_SET_VALUE(statusReason_, statusReason) };


      // statusReasonCode Field Functions 
      bool hasStatusReasonCode() const { return this->statusReasonCode_ != nullptr;};
      void deleteStatusReasonCode() { this->statusReasonCode_ = nullptr;};
      inline string getStatusReasonCode() const { DARABONBA_PTR_GET_DEFAULT(statusReasonCode_, "") };
      inline Data& setStatusReasonCode(string statusReasonCode) { DARABONBA_PTR_SET_VALUE(statusReasonCode_, statusReasonCode) };


      // swaggerConfig Field Functions 
      bool hasSwaggerConfig() const { return this->swaggerConfig_ != nullptr;};
      void deleteSwaggerConfig() { this->swaggerConfig_ = nullptr;};
      inline string getSwaggerConfig() const { DARABONBA_PTR_GET_DEFAULT(swaggerConfig_, "") };
      inline Data& setSwaggerConfig(string swaggerConfig) { DARABONBA_PTR_SET_VALUE(swaggerConfig_, swaggerConfig) };


      // template Field Functions 
      bool hasTemplate() const { return this->template_ != nullptr;};
      void deleteTemplate() { this->template_ = nullptr;};
      inline const Data::Template & getTemplate() const { DARABONBA_PTR_GET_CONST(template_, Data::Template) };
      inline Data::Template getTemplate() { DARABONBA_PTR_GET(template_, Data::Template) };
      inline Data& setTemplate(const Data::Template & _template) { DARABONBA_PTR_SET_VALUE(template_, _template) };
      inline Data& setTemplate(Data::Template && _template) { DARABONBA_PTR_SET_RVALUE(template_, _template) };


      // toolCount Field Functions 
      bool hasToolCount() const { return this->toolCount_ != nullptr;};
      void deleteToolCount() { this->toolCount_ = nullptr;};
      inline int32_t getToolCount() const { DARABONBA_PTR_GET_DEFAULT(toolCount_, 0) };
      inline Data& setToolCount(int32_t toolCount) { DARABONBA_PTR_SET_VALUE(toolCount_, toolCount) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Data& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      // updatedAt Field Functions 
      bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
      void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
      inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
      inline Data& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


      // url Field Functions 
      bool hasUrl() const { return this->url_ != nullptr;};
      void deleteUrl() { this->url_ = nullptr;};
      inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
      inline Data& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


      // usageActive Field Functions 
      bool hasUsageActive() const { return this->usageActive_ != nullptr;};
      void deleteUsageActive() { this->usageActive_ = nullptr;};
      inline bool getUsageActive() const { DARABONBA_PTR_GET_DEFAULT(usageActive_, false) };
      inline Data& setUsageActive(bool usageActive) { DARABONBA_PTR_SET_VALUE(usageActive_, usageActive) };


      // virtualConfig Field Functions 
      bool hasVirtualConfig() const { return this->virtualConfig_ != nullptr;};
      void deleteVirtualConfig() { this->virtualConfig_ = nullptr;};
      inline const Data::VirtualConfig & getVirtualConfig() const { DARABONBA_PTR_GET_CONST(virtualConfig_, Data::VirtualConfig) };
      inline Data::VirtualConfig getVirtualConfig() { DARABONBA_PTR_GET(virtualConfig_, Data::VirtualConfig) };
      inline Data& setVirtualConfig(const Data::VirtualConfig & virtualConfig) { DARABONBA_PTR_SET_VALUE(virtualConfig_, virtualConfig) };
      inline Data& setVirtualConfig(Data::VirtualConfig && virtualConfig) { DARABONBA_PTR_SET_RVALUE(virtualConfig_, virtualConfig) };


    protected:
      // The list of MCP service addresses.
      shared_ptr<vector<string>> addresses_ {};
      // The applied revision number.
      shared_ptr<int64_t> appliedRevision_ {};
      // The applied sources and tool selection.
      shared_ptr<Data::AppliedVirtualConfig> appliedVirtualConfig_ {};
      // The backend authentication configuration. enabled specifies whether the configuration is enabled. directProxy specifies the custom authentication header for the direct proxy. httpToMcp specifies the list of OpenAPI credentials for HTTP_TO_MCP.
      shared_ptr<Data::Auth> auth_ {};
      // The saved legacy or modern backend policy, which is separate from the transport indicated by the protocol and does not indicate verification. This field is not saved for newly created CODE_PACKAGE. For historical CODE_PACKAGE, the existing value does not control Function Compute session affinity or gateway protocol. For the actual protocol, refer to OriginProbe.LastResult.ActualConfiguration.BackendMcpProtocol. This field returns null for historically unspecified values and HTTP_TO_MCP.
      shared_ptr<string> backendMcpProtocol_ {};
      // The time when the MCP was created, in ISO 8601 UTC format.
      shared_ptr<string> createdAt_ {};
      // The custom tags. Multiple tags are supported.
      shared_ptr<vector<string>> customTags_ {};
      // The deployment configuration for code-deployed MCP.
      shared_ptr<Data::DeploymentConfig> deploymentConfig_ {};
      // The description.
      shared_ptr<string> description_ {};
      // The MCP endpoint that can be called by users or agents. It is empty before deployment is completed.
      shared_ptr<string> endpoint_ {};
      // The name of the Function Compute function corresponding to the CODE_PACKAGE MCP. This field is empty before the deployment is complete, and is also empty for other types.
      shared_ptr<string> functionName_ {};
      // The validation progress, end time, failure cause, and tool details for the current target assembly. For batch submissions, the items field contains only the results for the current MCP. After a new assembly is saved, the old validation details are no longer returned.
      shared_ptr<Data::LastValidation> lastValidation_ {};
      // The ID of the last tool validation for the current target assembly.
      shared_ptr<string> lastValidationId_ {};
      // The MCP source marketplace template.
      shared_ptr<Data::MarketSource> marketSource_ {};
      // The server-side configuration of the MCP.
      shared_ptr<string> mcpServerConfig_ {};
      // The MCP service ID.
      shared_ptr<string> mcpServerId_ {};
      // The name.
      shared_ptr<string> name_ {};
      // The official usage tag, which is managed by the server.
      shared_ptr<string> officialTag_ {};
      // Reuses the read-only progress of existing release tasks. It does not change the primary status of the resource and is empty when there is no historical operation information.
      shared_ptr<Data::Operation> operation_ {};
      // The ID of the most recent virtual MCP publishing task. You can use this ID to query and locate the results of the asynchronous publishing task.
      shared_ptr<string> operationTaskId_ {};
      // Returns the minimal origin verification summary of the most recent task only for code deployment. It is empty for direct connection and HTTP to MCP. Queries do not trigger probing.
      shared_ptr<Data::OriginProbe> originProbe_ {};
      // The optional saved metadata for the origin MCP protocol date display, in YYYY-MM-DD format. It can be specified during creation and modified during updates. If omitted during an update, the current value is retained. This field only saves and displays information. It is not a software version, does not restrict the external gateway protocol, does not control backend requests, and does not indicate that real-time verification has passed. It returns null if omitted during creation and not updated, if historically missing, or for HTTP_TO_MCP. There is no default value.
      shared_ptr<string> originProtocolVersion_ {};
      // PUBLIC indicates public access. CONTROLLED indicates that access is controlled based on permission rules.
      shared_ptr<string> permissionMode_ {};
      // The MCP protocol.
      shared_ptr<string> protocol_ {};
      // Read-only. Records the image URI and digest retrieved from Function Compute (FC) for the active deployment. The deployment still uses the tag specified in deploymentConfig.containerConfiguration.image. This field is not used as an input parameter for deployment. It is empty if the deployment is not yet active or the image digest has not been obtained.
      shared_ptr<string> resolvedImageUri_ {};
      // The target revision number.
      shared_ptr<int64_t> revision_ {};
      // The number of selected sources.
      shared_ptr<int32_t> sourceCount_ {};
      // The status.
      shared_ptr<string> status_ {};
      // The reason for the status.
      shared_ptr<string> statusReason_ {};
      // The security reason code for the virtual MCP publishing failure.
      shared_ptr<string> statusReasonCode_ {};
      // The Swagger configuration.
      shared_ptr<string> swaggerConfig_ {};
      // The template schema for the bound version of the usage MCP. This field is not returned for regular MCPs.
      shared_ptr<Data::Template> template_ {};
      // The number of selected tools.
      shared_ptr<int32_t> toolCount_ {};
      // The type.
      shared_ptr<string> type_ {};
      // The last update time of the MCP, in ISO 8601 UTC format.
      shared_ptr<string> updatedAt_ {};
      // The access address of the MCP service.
      shared_ptr<string> url_ {};
      // Specifies whether the MCP is still subject to the usage constraints of the official template.
      shared_ptr<bool> usageActive_ {};
      // The target sources and tool selection.
      shared_ptr<Data::VirtualConfig> virtualConfig_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetMcpResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetMcpResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetMcpResponseBody::Data) };
    inline GetMcpResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetMcpResponseBody::Data) };
    inline GetMcpResponseBody& setData(const GetMcpResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetMcpResponseBody& setData(GetMcpResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline GetMcpResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetMcpResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetMcpResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetMcpResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The business status code.
    shared_ptr<string> code_ {};
    // The returned data.
    shared_ptr<GetMcpResponseBody::Data> data_ {};
    // The HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The response message.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request was successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
