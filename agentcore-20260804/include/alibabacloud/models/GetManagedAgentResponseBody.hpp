// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMANAGEDAGENTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETMANAGEDAGENTRESPONSEBODY_HPP_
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
  class GetManagedAgentResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetManagedAgentResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetManagedAgentResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    GetManagedAgentResponseBody() = default ;
    GetManagedAgentResponseBody(const GetManagedAgentResponseBody &) = default ;
    GetManagedAgentResponseBody(GetManagedAgentResponseBody &&) = default ;
    GetManagedAgentResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetManagedAgentResponseBody() = default ;
    GetManagedAgentResponseBody& operator=(const GetManagedAgentResponseBody &) = default ;
    GetManagedAgentResponseBody& operator=(GetManagedAgentResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(accessMode, accessMode_);
        DARABONBA_PTR_TO_JSON(accessScope, accessScope_);
        DARABONBA_PTR_TO_JSON(agentId, agentId_);
        DARABONBA_PTR_TO_JSON(agenticFsMounts, agenticFsMounts_);
        DARABONBA_PTR_TO_JSON(configuredSkills, configuredSkills_);
        DARABONBA_PTR_TO_JSON(contextConfiguration, contextConfiguration_);
        DARABONBA_PTR_TO_JSON(createMode, createMode_);
        DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
        DARABONBA_PTR_TO_JSON(deployType, deployType_);
        DARABONBA_PTR_TO_JSON(description, description_);
        DARABONBA_PTR_TO_JSON(effectiveContextConfiguration, effectiveContextConfiguration_);
        DARABONBA_PTR_TO_JSON(environment, environment_);
        DARABONBA_PTR_TO_JSON(harness, harness_);
        DARABONBA_PTR_TO_JSON(hitl, hitl_);
        DARABONBA_PTR_TO_JSON(instruction, instruction_);
        DARABONBA_PTR_TO_JSON(latestSpecVersion, latestSpecVersion_);
        DARABONBA_PTR_TO_JSON(latestVersionStatus, latestVersionStatus_);
        DARABONBA_PTR_TO_JSON(memory, memory_);
        DARABONBA_PTR_TO_JSON(model, model_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(network, network_);
        DARABONBA_PTR_TO_JSON(ossMounts, ossMounts_);
        DARABONBA_PTR_TO_JSON(promptVariables, promptVariables_);
        DARABONBA_PTR_TO_JSON(regionId, regionId_);
        DARABONBA_PTR_TO_JSON(runtime, runtime_);
        DARABONBA_PTR_TO_JSON(sandboxPhaseCounts, sandboxPhaseCounts_);
        DARABONBA_PTR_TO_JSON(skills, skills_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(subAgents, subAgents_);
        DARABONBA_PTR_TO_JSON(template, template_);
        DARABONBA_PTR_TO_JSON(tools, tools_);
        DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
        DARABONBA_PTR_TO_JSON(workspaceId, workspaceId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(accessMode, accessMode_);
        DARABONBA_PTR_FROM_JSON(accessScope, accessScope_);
        DARABONBA_PTR_FROM_JSON(agentId, agentId_);
        DARABONBA_PTR_FROM_JSON(agenticFsMounts, agenticFsMounts_);
        DARABONBA_PTR_FROM_JSON(configuredSkills, configuredSkills_);
        DARABONBA_PTR_FROM_JSON(contextConfiguration, contextConfiguration_);
        DARABONBA_PTR_FROM_JSON(createMode, createMode_);
        DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(deployType, deployType_);
        DARABONBA_PTR_FROM_JSON(description, description_);
        DARABONBA_PTR_FROM_JSON(effectiveContextConfiguration, effectiveContextConfiguration_);
        DARABONBA_PTR_FROM_JSON(environment, environment_);
        DARABONBA_PTR_FROM_JSON(harness, harness_);
        DARABONBA_PTR_FROM_JSON(hitl, hitl_);
        DARABONBA_PTR_FROM_JSON(instruction, instruction_);
        DARABONBA_PTR_FROM_JSON(latestSpecVersion, latestSpecVersion_);
        DARABONBA_PTR_FROM_JSON(latestVersionStatus, latestVersionStatus_);
        DARABONBA_PTR_FROM_JSON(memory, memory_);
        DARABONBA_PTR_FROM_JSON(model, model_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(network, network_);
        DARABONBA_PTR_FROM_JSON(ossMounts, ossMounts_);
        DARABONBA_PTR_FROM_JSON(promptVariables, promptVariables_);
        DARABONBA_PTR_FROM_JSON(regionId, regionId_);
        DARABONBA_PTR_FROM_JSON(runtime, runtime_);
        DARABONBA_PTR_FROM_JSON(sandboxPhaseCounts, sandboxPhaseCounts_);
        DARABONBA_PTR_FROM_JSON(skills, skills_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(subAgents, subAgents_);
        DARABONBA_PTR_FROM_JSON(template, template_);
        DARABONBA_PTR_FROM_JSON(tools, tools_);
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
      class Tools : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Tools& obj) { 
          DARABONBA_PTR_TO_JSON(name, name_);
          DARABONBA_PTR_TO_JSON(type, type_);
        };
        friend void from_json(const Darabonba::Json& j, Tools& obj) { 
          DARABONBA_PTR_FROM_JSON(name, name_);
          DARABONBA_PTR_FROM_JSON(type, type_);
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
        virtual bool empty() const override { return this->name_ == nullptr
        && this->type_ == nullptr; };
        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Tools& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Tools& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // The name of the tool.
        // 
        // This parameter is required.
        shared_ptr<string> name_ {};
        // The type of the tool.
        // 
        // This parameter is required.
        shared_ptr<string> type_ {};
      };

      class Template : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Template& obj) { 
          DARABONBA_PTR_TO_JSON(aiRegistry, aiRegistry_);
        };
        friend void from_json(const Darabonba::Json& j, Template& obj) { 
          DARABONBA_PTR_FROM_JSON(aiRegistry, aiRegistry_);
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
        class AiRegistry : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const AiRegistry& obj) { 
            DARABONBA_PTR_TO_JSON(name, name_);
            DARABONBA_PTR_TO_JSON(version, version_);
          };
          friend void from_json(const Darabonba::Json& j, AiRegistry& obj) { 
            DARABONBA_PTR_FROM_JSON(name, name_);
            DARABONBA_PTR_FROM_JSON(version, version_);
          };
          AiRegistry() = default ;
          AiRegistry(const AiRegistry &) = default ;
          AiRegistry(AiRegistry &&) = default ;
          AiRegistry(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~AiRegistry() = default ;
          AiRegistry& operator=(const AiRegistry &) = default ;
          AiRegistry& operator=(AiRegistry &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->name_ == nullptr
        && this->version_ == nullptr; };
          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline AiRegistry& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // version Field Functions 
          bool hasVersion() const { return this->version_ != nullptr;};
          void deleteVersion() { this->version_ = nullptr;};
          inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
          inline AiRegistry& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


        protected:
          // The name of the template in the AI registry.
          // 
          // This parameter is required.
          shared_ptr<string> name_ {};
          // The version of the template in the AI registry.
          shared_ptr<string> version_ {};
        };

        virtual bool empty() const override { return this->aiRegistry_ == nullptr; };
        // aiRegistry Field Functions 
        bool hasAiRegistry() const { return this->aiRegistry_ != nullptr;};
        void deleteAiRegistry() { this->aiRegistry_ = nullptr;};
        inline const Template::AiRegistry & getAiRegistry() const { DARABONBA_PTR_GET_CONST(aiRegistry_, Template::AiRegistry) };
        inline Template::AiRegistry getAiRegistry() { DARABONBA_PTR_GET(aiRegistry_, Template::AiRegistry) };
        inline Template& setAiRegistry(const Template::AiRegistry & aiRegistry) { DARABONBA_PTR_SET_VALUE(aiRegistry_, aiRegistry) };
        inline Template& setAiRegistry(Template::AiRegistry && aiRegistry) { DARABONBA_PTR_SET_RVALUE(aiRegistry_, aiRegistry) };


      protected:
        // The AI registry template configuration.
        shared_ptr<Template::AiRegistry> aiRegistry_ {};
      };

      class SubAgents : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SubAgents& obj) { 
          DARABONBA_PTR_TO_JSON(instruction, instruction_);
          DARABONBA_PTR_TO_JSON(name, name_);
          DARABONBA_PTR_TO_JSON(skills, skills_);
        };
        friend void from_json(const Darabonba::Json& j, SubAgents& obj) { 
          DARABONBA_PTR_FROM_JSON(instruction, instruction_);
          DARABONBA_PTR_FROM_JSON(name, name_);
          DARABONBA_PTR_FROM_JSON(skills, skills_);
        };
        SubAgents() = default ;
        SubAgents(const SubAgents &) = default ;
        SubAgents(SubAgents &&) = default ;
        SubAgents(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~SubAgents() = default ;
        SubAgents& operator=(const SubAgents &) = default ;
        SubAgents& operator=(SubAgents &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Skills : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Skills& obj) { 
            DARABONBA_PTR_TO_JSON(name, name_);
            DARABONBA_PTR_TO_JSON(version, version_);
          };
          friend void from_json(const Darabonba::Json& j, Skills& obj) { 
            DARABONBA_PTR_FROM_JSON(name, name_);
            DARABONBA_PTR_FROM_JSON(version, version_);
          };
          Skills() = default ;
          Skills(const Skills &) = default ;
          Skills(Skills &&) = default ;
          Skills(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Skills() = default ;
          Skills& operator=(const Skills &) = default ;
          Skills& operator=(Skills &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->name_ == nullptr
        && this->version_ == nullptr; };
          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline Skills& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // version Field Functions 
          bool hasVersion() const { return this->version_ != nullptr;};
          void deleteVersion() { this->version_ = nullptr;};
          inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
          inline Skills& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


        protected:
          // The name of the skill.
          shared_ptr<string> name_ {};
          // The version of the skill.
          shared_ptr<string> version_ {};
        };

        virtual bool empty() const override { return this->instruction_ == nullptr
        && this->name_ == nullptr && this->skills_ == nullptr; };
        // instruction Field Functions 
        bool hasInstruction() const { return this->instruction_ != nullptr;};
        void deleteInstruction() { this->instruction_ = nullptr;};
        inline string getInstruction() const { DARABONBA_PTR_GET_DEFAULT(instruction_, "") };
        inline SubAgents& setInstruction(string instruction) { DARABONBA_PTR_SET_VALUE(instruction_, instruction) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline SubAgents& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // skills Field Functions 
        bool hasSkills() const { return this->skills_ != nullptr;};
        void deleteSkills() { this->skills_ = nullptr;};
        inline const vector<SubAgents::Skills> & getSkills() const { DARABONBA_PTR_GET_CONST(skills_, vector<SubAgents::Skills>) };
        inline vector<SubAgents::Skills> getSkills() { DARABONBA_PTR_GET(skills_, vector<SubAgents::Skills>) };
        inline SubAgents& setSkills(const vector<SubAgents::Skills> & skills) { DARABONBA_PTR_SET_VALUE(skills_, skills) };
        inline SubAgents& setSkills(vector<SubAgents::Skills> && skills) { DARABONBA_PTR_SET_RVALUE(skills_, skills) };


      protected:
        // The instruction of the sub-agent.
        // 
        // This parameter is required.
        shared_ptr<string> instruction_ {};
        // The name of the sub-agent.
        // 
        // This parameter is required.
        shared_ptr<string> name_ {};
        // The list of sub-agent skills.
        shared_ptr<vector<SubAgents::Skills>> skills_ {};
      };

      class Skills : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Skills& obj) { 
          DARABONBA_PTR_TO_JSON(appliedVersion, appliedVersion_);
          DARABONBA_PTR_TO_JSON(fromTemplate, fromTemplate_);
          DARABONBA_PTR_TO_JSON(name, name_);
          DARABONBA_PTR_TO_JSON(resolvedVersion, resolvedVersion_);
          DARABONBA_PTR_TO_JSON(sourceType, sourceType_);
          DARABONBA_PTR_TO_JSON(version, version_);
          DARABONBA_PTR_TO_JSON(versionSelector, versionSelector_);
        };
        friend void from_json(const Darabonba::Json& j, Skills& obj) { 
          DARABONBA_PTR_FROM_JSON(appliedVersion, appliedVersion_);
          DARABONBA_PTR_FROM_JSON(fromTemplate, fromTemplate_);
          DARABONBA_PTR_FROM_JSON(name, name_);
          DARABONBA_PTR_FROM_JSON(resolvedVersion, resolvedVersion_);
          DARABONBA_PTR_FROM_JSON(sourceType, sourceType_);
          DARABONBA_PTR_FROM_JSON(version, version_);
          DARABONBA_PTR_FROM_JSON(versionSelector, versionSelector_);
        };
        Skills() = default ;
        Skills(const Skills &) = default ;
        Skills(Skills &&) = default ;
        Skills(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Skills() = default ;
        Skills& operator=(const Skills &) = default ;
        Skills& operator=(Skills &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class VersionSelector : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const VersionSelector& obj) { 
            DARABONBA_PTR_TO_JSON(type, type_);
            DARABONBA_PTR_TO_JSON(value, value_);
          };
          friend void from_json(const Darabonba::Json& j, VersionSelector& obj) { 
            DARABONBA_PTR_FROM_JSON(type, type_);
            DARABONBA_PTR_FROM_JSON(value, value_);
          };
          VersionSelector() = default ;
          VersionSelector(const VersionSelector &) = default ;
          VersionSelector(VersionSelector &&) = default ;
          VersionSelector(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~VersionSelector() = default ;
          VersionSelector& operator=(const VersionSelector &) = default ;
          VersionSelector& operator=(VersionSelector &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->type_ == nullptr
        && this->value_ == nullptr; };
          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline VersionSelector& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


          // value Field Functions 
          bool hasValue() const { return this->value_ != nullptr;};
          void deleteValue() { this->value_ = nullptr;};
          inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
          inline VersionSelector& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


        protected:
          // The type of the version selector. Valid values: LABEL (selects by tag) and VERSION (selects by specific version).
          shared_ptr<string> type_ {};
          // The value of the selector. For LABEL, it is the tag name (such as latest). For VERSION, it is the specific version number.
          shared_ptr<string> value_ {};
        };

        virtual bool empty() const override { return this->appliedVersion_ == nullptr
        && this->fromTemplate_ == nullptr && this->name_ == nullptr && this->resolvedVersion_ == nullptr && this->sourceType_ == nullptr && this->version_ == nullptr
        && this->versionSelector_ == nullptr; };
        // appliedVersion Field Functions 
        bool hasAppliedVersion() const { return this->appliedVersion_ != nullptr;};
        void deleteAppliedVersion() { this->appliedVersion_ = nullptr;};
        inline string getAppliedVersion() const { DARABONBA_PTR_GET_DEFAULT(appliedVersion_, "") };
        inline Skills& setAppliedVersion(string appliedVersion) { DARABONBA_PTR_SET_VALUE(appliedVersion_, appliedVersion) };


        // fromTemplate Field Functions 
        bool hasFromTemplate() const { return this->fromTemplate_ != nullptr;};
        void deleteFromTemplate() { this->fromTemplate_ = nullptr;};
        inline bool getFromTemplate() const { DARABONBA_PTR_GET_DEFAULT(fromTemplate_, false) };
        inline Skills& setFromTemplate(bool fromTemplate) { DARABONBA_PTR_SET_VALUE(fromTemplate_, fromTemplate) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Skills& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // resolvedVersion Field Functions 
        bool hasResolvedVersion() const { return this->resolvedVersion_ != nullptr;};
        void deleteResolvedVersion() { this->resolvedVersion_ = nullptr;};
        inline string getResolvedVersion() const { DARABONBA_PTR_GET_DEFAULT(resolvedVersion_, "") };
        inline Skills& setResolvedVersion(string resolvedVersion) { DARABONBA_PTR_SET_VALUE(resolvedVersion_, resolvedVersion) };


        // sourceType Field Functions 
        bool hasSourceType() const { return this->sourceType_ != nullptr;};
        void deleteSourceType() { this->sourceType_ = nullptr;};
        inline string getSourceType() const { DARABONBA_PTR_GET_DEFAULT(sourceType_, "") };
        inline Skills& setSourceType(string sourceType) { DARABONBA_PTR_SET_VALUE(sourceType_, sourceType) };


        // version Field Functions 
        bool hasVersion() const { return this->version_ != nullptr;};
        void deleteVersion() { this->version_ = nullptr;};
        inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
        inline Skills& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


        // versionSelector Field Functions 
        bool hasVersionSelector() const { return this->versionSelector_ != nullptr;};
        void deleteVersionSelector() { this->versionSelector_ = nullptr;};
        inline const Skills::VersionSelector & getVersionSelector() const { DARABONBA_PTR_GET_CONST(versionSelector_, Skills::VersionSelector) };
        inline Skills::VersionSelector getVersionSelector() { DARABONBA_PTR_GET(versionSelector_, Skills::VersionSelector) };
        inline Skills& setVersionSelector(const Skills::VersionSelector & versionSelector) { DARABONBA_PTR_SET_VALUE(versionSelector_, versionSelector) };
        inline Skills& setVersionSelector(Skills::VersionSelector && versionSelector) { DARABONBA_PTR_SET_RVALUE(versionSelector_, versionSelector) };


      protected:
        // The effective version at runtime. This field is read-only.
        shared_ptr<string> appliedVersion_ {};
        // Indicates whether the skill is from a fixed template. This field is read-only, and template items cannot be removed.
        shared_ptr<bool> fromTemplate_ {};
        // The name of the skill.
        shared_ptr<string> name_ {};
        // The current target version. This field is read-only.
        shared_ptr<string> resolvedVersion_ {};
        // The source type of the skill. Valid values: REFERENCE (references an AI Registry asset) and STATIC (statically provided with the deployment artifact).
        shared_ptr<string> sourceType_ {};
        // The current target version for compatibility with legacy clients. New clients use resolvedVersion and determine the effective runtime version based on appliedVersion.
        shared_ptr<string> version_ {};
        // The version selector for the skill reference. Supports LABEL for tags and VERSION for specific versions. If omitted, LABEL/latest is used. Selectors are not provided for STATIC sources.
        shared_ptr<Skills::VersionSelector> versionSelector_ {};
      };

      class Runtime : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Runtime& obj) { 
          DARABONBA_PTR_TO_JSON(compute, compute_);
          DARABONBA_PTR_TO_JSON(hpa, hpa_);
          DARABONBA_PTR_TO_JSON(sessionPolicy, sessionPolicy_);
        };
        friend void from_json(const Darabonba::Json& j, Runtime& obj) { 
          DARABONBA_PTR_FROM_JSON(compute, compute_);
          DARABONBA_PTR_FROM_JSON(hpa, hpa_);
          DARABONBA_PTR_FROM_JSON(sessionPolicy, sessionPolicy_);
        };
        Runtime() = default ;
        Runtime(const Runtime &) = default ;
        Runtime(Runtime &&) = default ;
        Runtime(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Runtime() = default ;
        Runtime& operator=(const Runtime &) = default ;
        Runtime& operator=(Runtime &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class SessionPolicy : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const SessionPolicy& obj) { 
            DARABONBA_PTR_TO_JSON(headerName, headerName_);
            DARABONBA_PTR_TO_JSON(type, type_);
          };
          friend void from_json(const Darabonba::Json& j, SessionPolicy& obj) { 
            DARABONBA_PTR_FROM_JSON(headerName, headerName_);
            DARABONBA_PTR_FROM_JSON(type, type_);
          };
          SessionPolicy() = default ;
          SessionPolicy(const SessionPolicy &) = default ;
          SessionPolicy(SessionPolicy &&) = default ;
          SessionPolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~SessionPolicy() = default ;
          SessionPolicy& operator=(const SessionPolicy &) = default ;
          SessionPolicy& operator=(SessionPolicy &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->headerName_ == nullptr
        && this->type_ == nullptr; };
          // headerName Field Functions 
          bool hasHeaderName() const { return this->headerName_ != nullptr;};
          void deleteHeaderName() { this->headerName_ = nullptr;};
          inline string getHeaderName() const { DARABONBA_PTR_GET_DEFAULT(headerName_, "") };
          inline SessionPolicy& setHeaderName(string headerName) { DARABONBA_PTR_SET_VALUE(headerName_, headerName) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline SessionPolicy& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // The name of the HTTP header used for session affinity. This takes effect when sessionPolicy.type is set to ISOLATED_HEADER_FIELD.
          shared_ptr<string> headerName_ {};
          // The session policy type.
          // 
          // This parameter is required.
          shared_ptr<string> type_ {};
        };

        class Hpa : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Hpa& obj) { 
            DARABONBA_PTR_TO_JSON(enabled, enabled_);
            DARABONBA_PTR_TO_JSON(maxConcurrentSessionsPerSandbox, maxConcurrentSessionsPerSandbox_);
            DARABONBA_PTR_TO_JSON(maxSandboxCount, maxSandboxCount_);
            DARABONBA_PTR_TO_JSON(minSandboxCount, minSandboxCount_);
            DARABONBA_PTR_TO_JSON(sessionTtlSeconds, sessionTtlSeconds_);
          };
          friend void from_json(const Darabonba::Json& j, Hpa& obj) { 
            DARABONBA_PTR_FROM_JSON(enabled, enabled_);
            DARABONBA_PTR_FROM_JSON(maxConcurrentSessionsPerSandbox, maxConcurrentSessionsPerSandbox_);
            DARABONBA_PTR_FROM_JSON(maxSandboxCount, maxSandboxCount_);
            DARABONBA_PTR_FROM_JSON(minSandboxCount, minSandboxCount_);
            DARABONBA_PTR_FROM_JSON(sessionTtlSeconds, sessionTtlSeconds_);
          };
          Hpa() = default ;
          Hpa(const Hpa &) = default ;
          Hpa(Hpa &&) = default ;
          Hpa(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Hpa() = default ;
          Hpa& operator=(const Hpa &) = default ;
          Hpa& operator=(Hpa &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->enabled_ == nullptr
        && this->maxConcurrentSessionsPerSandbox_ == nullptr && this->maxSandboxCount_ == nullptr && this->minSandboxCount_ == nullptr && this->sessionTtlSeconds_ == nullptr; };
          // enabled Field Functions 
          bool hasEnabled() const { return this->enabled_ != nullptr;};
          void deleteEnabled() { this->enabled_ = nullptr;};
          inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
          inline Hpa& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


          // maxConcurrentSessionsPerSandbox Field Functions 
          bool hasMaxConcurrentSessionsPerSandbox() const { return this->maxConcurrentSessionsPerSandbox_ != nullptr;};
          void deleteMaxConcurrentSessionsPerSandbox() { this->maxConcurrentSessionsPerSandbox_ = nullptr;};
          inline int32_t getMaxConcurrentSessionsPerSandbox() const { DARABONBA_PTR_GET_DEFAULT(maxConcurrentSessionsPerSandbox_, 0) };
          inline Hpa& setMaxConcurrentSessionsPerSandbox(int32_t maxConcurrentSessionsPerSandbox) { DARABONBA_PTR_SET_VALUE(maxConcurrentSessionsPerSandbox_, maxConcurrentSessionsPerSandbox) };


          // maxSandboxCount Field Functions 
          bool hasMaxSandboxCount() const { return this->maxSandboxCount_ != nullptr;};
          void deleteMaxSandboxCount() { this->maxSandboxCount_ = nullptr;};
          inline int32_t getMaxSandboxCount() const { DARABONBA_PTR_GET_DEFAULT(maxSandboxCount_, 0) };
          inline Hpa& setMaxSandboxCount(int32_t maxSandboxCount) { DARABONBA_PTR_SET_VALUE(maxSandboxCount_, maxSandboxCount) };


          // minSandboxCount Field Functions 
          bool hasMinSandboxCount() const { return this->minSandboxCount_ != nullptr;};
          void deleteMinSandboxCount() { this->minSandboxCount_ = nullptr;};
          inline int32_t getMinSandboxCount() const { DARABONBA_PTR_GET_DEFAULT(minSandboxCount_, 0) };
          inline Hpa& setMinSandboxCount(int32_t minSandboxCount) { DARABONBA_PTR_SET_VALUE(minSandboxCount_, minSandboxCount) };


          // sessionTtlSeconds Field Functions 
          bool hasSessionTtlSeconds() const { return this->sessionTtlSeconds_ != nullptr;};
          void deleteSessionTtlSeconds() { this->sessionTtlSeconds_ = nullptr;};
          inline int32_t getSessionTtlSeconds() const { DARABONBA_PTR_GET_DEFAULT(sessionTtlSeconds_, 0) };
          inline Hpa& setSessionTtlSeconds(int32_t sessionTtlSeconds) { DARABONBA_PTR_SET_VALUE(sessionTtlSeconds_, sessionTtlSeconds) };


        protected:
          // Specifies whether elastic auto-scaling is enabled in the current configuration.
          shared_ptr<bool> enabled_ {};
          // The maximum number of concurrent sessions per instance in the current configuration.
          shared_ptr<int32_t> maxConcurrentSessionsPerSandbox_ {};
          // The upper limit of the number of instances in the current configuration.
          shared_ptr<int32_t> maxSandboxCount_ {};
          // The lower limit of the number of instances in the current configuration.
          shared_ptr<int32_t> minSandboxCount_ {};
          // The maximum idle time for a session in the current configuration, in seconds.
          shared_ptr<int32_t> sessionTtlSeconds_ {};
        };

        class Compute : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Compute& obj) { 
            DARABONBA_PTR_TO_JSON(computeClass, computeClass_);
          };
          friend void from_json(const Darabonba::Json& j, Compute& obj) { 
            DARABONBA_PTR_FROM_JSON(computeClass, computeClass_);
          };
          Compute() = default ;
          Compute(const Compute &) = default ;
          Compute(Compute &&) = default ;
          Compute(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Compute() = default ;
          Compute& operator=(const Compute &) = default ;
          Compute& operator=(Compute &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->computeClass_ == nullptr; };
          // computeClass Field Functions 
          bool hasComputeClass() const { return this->computeClass_ != nullptr;};
          void deleteComputeClass() { this->computeClass_ = nullptr;};
          inline string getComputeClass() const { DARABONBA_PTR_GET_DEFAULT(computeClass_, "") };
          inline Compute& setComputeClass(string computeClass) { DARABONBA_PTR_SET_VALUE(computeClass_, computeClass) };


        protected:
          // The compute class.
          // 
          // This parameter is required.
          shared_ptr<string> computeClass_ {};
        };

        virtual bool empty() const override { return this->compute_ == nullptr
        && this->hpa_ == nullptr && this->sessionPolicy_ == nullptr; };
        // compute Field Functions 
        bool hasCompute() const { return this->compute_ != nullptr;};
        void deleteCompute() { this->compute_ = nullptr;};
        inline const Runtime::Compute & getCompute() const { DARABONBA_PTR_GET_CONST(compute_, Runtime::Compute) };
        inline Runtime::Compute getCompute() { DARABONBA_PTR_GET(compute_, Runtime::Compute) };
        inline Runtime& setCompute(const Runtime::Compute & compute) { DARABONBA_PTR_SET_VALUE(compute_, compute) };
        inline Runtime& setCompute(Runtime::Compute && compute) { DARABONBA_PTR_SET_RVALUE(compute_, compute) };


        // hpa Field Functions 
        bool hasHpa() const { return this->hpa_ != nullptr;};
        void deleteHpa() { this->hpa_ = nullptr;};
        inline const Runtime::Hpa & getHpa() const { DARABONBA_PTR_GET_CONST(hpa_, Runtime::Hpa) };
        inline Runtime::Hpa getHpa() { DARABONBA_PTR_GET(hpa_, Runtime::Hpa) };
        inline Runtime& setHpa(const Runtime::Hpa & hpa) { DARABONBA_PTR_SET_VALUE(hpa_, hpa) };
        inline Runtime& setHpa(Runtime::Hpa && hpa) { DARABONBA_PTR_SET_RVALUE(hpa_, hpa) };


        // sessionPolicy Field Functions 
        bool hasSessionPolicy() const { return this->sessionPolicy_ != nullptr;};
        void deleteSessionPolicy() { this->sessionPolicy_ = nullptr;};
        inline const Runtime::SessionPolicy & getSessionPolicy() const { DARABONBA_PTR_GET_CONST(sessionPolicy_, Runtime::SessionPolicy) };
        inline Runtime::SessionPolicy getSessionPolicy() { DARABONBA_PTR_GET(sessionPolicy_, Runtime::SessionPolicy) };
        inline Runtime& setSessionPolicy(const Runtime::SessionPolicy & sessionPolicy) { DARABONBA_PTR_SET_VALUE(sessionPolicy_, sessionPolicy) };
        inline Runtime& setSessionPolicy(Runtime::SessionPolicy && sessionPolicy) { DARABONBA_PTR_SET_RVALUE(sessionPolicy_, sessionPolicy) };


      protected:
        // The compute configuration.
        // 
        // This parameter is required.
        shared_ptr<Runtime::Compute> compute_ {};
        // The sandbox auto-scaling and session configuration.
        shared_ptr<Runtime::Hpa> hpa_ {};
        // The session policy configuration.
        // 
        // This parameter is required.
        shared_ptr<Runtime::SessionPolicy> sessionPolicy_ {};
      };

      class PromptVariables : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const PromptVariables& obj) { 
          DARABONBA_PTR_TO_JSON(defaultValue, defaultValue_);
          DARABONBA_PTR_TO_JSON(description, description_);
          DARABONBA_PTR_TO_JSON(name, name_);
        };
        friend void from_json(const Darabonba::Json& j, PromptVariables& obj) { 
          DARABONBA_PTR_FROM_JSON(defaultValue, defaultValue_);
          DARABONBA_PTR_FROM_JSON(description, description_);
          DARABONBA_PTR_FROM_JSON(name, name_);
        };
        PromptVariables() = default ;
        PromptVariables(const PromptVariables &) = default ;
        PromptVariables(PromptVariables &&) = default ;
        PromptVariables(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~PromptVariables() = default ;
        PromptVariables& operator=(const PromptVariables &) = default ;
        PromptVariables& operator=(PromptVariables &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->defaultValue_ == nullptr
        && this->description_ == nullptr && this->name_ == nullptr; };
        // defaultValue Field Functions 
        bool hasDefaultValue() const { return this->defaultValue_ != nullptr;};
        void deleteDefaultValue() { this->defaultValue_ = nullptr;};
        inline string getDefaultValue() const { DARABONBA_PTR_GET_DEFAULT(defaultValue_, "") };
        inline PromptVariables& setDefaultValue(string defaultValue) { DARABONBA_PTR_SET_VALUE(defaultValue_, defaultValue) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline PromptVariables& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline PromptVariables& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      protected:
        // The default value.
        shared_ptr<string> defaultValue_ {};
        // The variable description.
        shared_ptr<string> description_ {};
        // The variable name.
        shared_ptr<string> name_ {};
      };

      class OssMounts : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const OssMounts& obj) { 
          DARABONBA_PTR_TO_JSON(bucketName, bucketName_);
          DARABONBA_PTR_TO_JSON(mountPath, mountPath_);
          DARABONBA_PTR_TO_JSON(path, path_);
          DARABONBA_PTR_TO_JSON(readOnly, readOnly_);
        };
        friend void from_json(const Darabonba::Json& j, OssMounts& obj) { 
          DARABONBA_PTR_FROM_JSON(bucketName, bucketName_);
          DARABONBA_PTR_FROM_JSON(mountPath, mountPath_);
          DARABONBA_PTR_FROM_JSON(path, path_);
          DARABONBA_PTR_FROM_JSON(readOnly, readOnly_);
        };
        OssMounts() = default ;
        OssMounts(const OssMounts &) = default ;
        OssMounts(OssMounts &&) = default ;
        OssMounts(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~OssMounts() = default ;
        OssMounts& operator=(const OssMounts &) = default ;
        OssMounts& operator=(OssMounts &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->bucketName_ == nullptr
        && this->mountPath_ == nullptr && this->path_ == nullptr && this->readOnly_ == nullptr; };
        // bucketName Field Functions 
        bool hasBucketName() const { return this->bucketName_ != nullptr;};
        void deleteBucketName() { this->bucketName_ = nullptr;};
        inline string getBucketName() const { DARABONBA_PTR_GET_DEFAULT(bucketName_, "") };
        inline OssMounts& setBucketName(string bucketName) { DARABONBA_PTR_SET_VALUE(bucketName_, bucketName) };


        // mountPath Field Functions 
        bool hasMountPath() const { return this->mountPath_ != nullptr;};
        void deleteMountPath() { this->mountPath_ = nullptr;};
        inline string getMountPath() const { DARABONBA_PTR_GET_DEFAULT(mountPath_, "") };
        inline OssMounts& setMountPath(string mountPath) { DARABONBA_PTR_SET_VALUE(mountPath_, mountPath) };


        // path Field Functions 
        bool hasPath() const { return this->path_ != nullptr;};
        void deletePath() { this->path_ = nullptr;};
        inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
        inline OssMounts& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


        // readOnly Field Functions 
        bool hasReadOnly() const { return this->readOnly_ != nullptr;};
        void deleteReadOnly() { this->readOnly_ = nullptr;};
        inline bool getReadOnly() const { DARABONBA_PTR_GET_DEFAULT(readOnly_, false) };
        inline OssMounts& setReadOnly(bool readOnly) { DARABONBA_PTR_SET_VALUE(readOnly_, readOnly) };


      protected:
        // The name of the OSS bucket. This is required for each mount item and validated by the backend.
        shared_ptr<string> bucketName_ {};
        // The absolute mount path in the container, such as /data/train. Mount targets must not be duplicated or form parent-child overwrites, and must avoid platform-reserved directories.
        shared_ptr<string> mountPath_ {};
        // The non-empty relative directory prefix in the currently configured bucket.
        shared_ptr<string> path_ {};
        // Specifies whether the mount is read-only. If not specified, the default value is false.
        shared_ptr<bool> readOnly_ {};
      };

      class Network : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Network& obj) { 
          DARABONBA_PTR_TO_JSON(accessInternet, accessInternet_);
          DARABONBA_PTR_TO_JSON(accessVpc, accessVpc_);
        };
        friend void from_json(const Darabonba::Json& j, Network& obj) { 
          DARABONBA_PTR_FROM_JSON(accessInternet, accessInternet_);
          DARABONBA_PTR_FROM_JSON(accessVpc, accessVpc_);
        };
        Network() = default ;
        Network(const Network &) = default ;
        Network(Network &&) = default ;
        Network(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Network() = default ;
        Network& operator=(const Network &) = default ;
        Network& operator=(Network &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class AccessVpc : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const AccessVpc& obj) { 
            DARABONBA_PTR_TO_JSON(enabled, enabled_);
          };
          friend void from_json(const Darabonba::Json& j, AccessVpc& obj) { 
            DARABONBA_PTR_FROM_JSON(enabled, enabled_);
          };
          AccessVpc() = default ;
          AccessVpc(const AccessVpc &) = default ;
          AccessVpc(AccessVpc &&) = default ;
          AccessVpc(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~AccessVpc() = default ;
          AccessVpc& operator=(const AccessVpc &) = default ;
          AccessVpc& operator=(AccessVpc &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->enabled_ == nullptr; };
          // enabled Field Functions 
          bool hasEnabled() const { return this->enabled_ != nullptr;};
          void deleteEnabled() { this->enabled_ = nullptr;};
          inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
          inline AccessVpc& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


        protected:
          // Specifies whether VPC access is allowed.
          shared_ptr<bool> enabled_ {};
        };

        class AccessInternet : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const AccessInternet& obj) { 
            DARABONBA_PTR_TO_JSON(enabled, enabled_);
          };
          friend void from_json(const Darabonba::Json& j, AccessInternet& obj) { 
            DARABONBA_PTR_FROM_JSON(enabled, enabled_);
          };
          AccessInternet() = default ;
          AccessInternet(const AccessInternet &) = default ;
          AccessInternet(AccessInternet &&) = default ;
          AccessInternet(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~AccessInternet() = default ;
          AccessInternet& operator=(const AccessInternet &) = default ;
          AccessInternet& operator=(AccessInternet &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->enabled_ == nullptr; };
          // enabled Field Functions 
          bool hasEnabled() const { return this->enabled_ != nullptr;};
          void deleteEnabled() { this->enabled_ = nullptr;};
          inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
          inline AccessInternet& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


        protected:
          // Specifies whether Internet access is allowed.
          shared_ptr<bool> enabled_ {};
        };

        virtual bool empty() const override { return this->accessInternet_ == nullptr
        && this->accessVpc_ == nullptr; };
        // accessInternet Field Functions 
        bool hasAccessInternet() const { return this->accessInternet_ != nullptr;};
        void deleteAccessInternet() { this->accessInternet_ = nullptr;};
        inline const Network::AccessInternet & getAccessInternet() const { DARABONBA_PTR_GET_CONST(accessInternet_, Network::AccessInternet) };
        inline Network::AccessInternet getAccessInternet() { DARABONBA_PTR_GET(accessInternet_, Network::AccessInternet) };
        inline Network& setAccessInternet(const Network::AccessInternet & accessInternet) { DARABONBA_PTR_SET_VALUE(accessInternet_, accessInternet) };
        inline Network& setAccessInternet(Network::AccessInternet && accessInternet) { DARABONBA_PTR_SET_RVALUE(accessInternet_, accessInternet) };


        // accessVpc Field Functions 
        bool hasAccessVpc() const { return this->accessVpc_ != nullptr;};
        void deleteAccessVpc() { this->accessVpc_ = nullptr;};
        inline const Network::AccessVpc & getAccessVpc() const { DARABONBA_PTR_GET_CONST(accessVpc_, Network::AccessVpc) };
        inline Network::AccessVpc getAccessVpc() { DARABONBA_PTR_GET(accessVpc_, Network::AccessVpc) };
        inline Network& setAccessVpc(const Network::AccessVpc & accessVpc) { DARABONBA_PTR_SET_VALUE(accessVpc_, accessVpc) };
        inline Network& setAccessVpc(Network::AccessVpc && accessVpc) { DARABONBA_PTR_SET_RVALUE(accessVpc_, accessVpc) };


      protected:
        // The public network access configuration.
        shared_ptr<Network::AccessInternet> accessInternet_ {};
        // The VPC access configuration.
        shared_ptr<Network::AccessVpc> accessVpc_ {};
      };

      class Model : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Model& obj) { 
          DARABONBA_PTR_TO_JSON(modelConnectionId, modelConnectionId_);
          DARABONBA_PTR_TO_JSON(modelName, modelName_);
          DARABONBA_PTR_TO_JSON(quota, quota_);
          DARABONBA_PTR_TO_JSON(thinkingLevel, thinkingLevel_);
        };
        friend void from_json(const Darabonba::Json& j, Model& obj) { 
          DARABONBA_PTR_FROM_JSON(modelConnectionId, modelConnectionId_);
          DARABONBA_PTR_FROM_JSON(modelName, modelName_);
          DARABONBA_PTR_FROM_JSON(quota, quota_);
          DARABONBA_PTR_FROM_JSON(thinkingLevel, thinkingLevel_);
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
        class Quota : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Quota& obj) { 
            DARABONBA_PTR_TO_JSON(enabled, enabled_);
            DARABONBA_PTR_TO_JSON(limitType, limitType_);
            DARABONBA_PTR_TO_JSON(overLimit, overLimit_);
            DARABONBA_PTR_TO_JSON(periodType, periodType_);
            DARABONBA_PTR_TO_JSON(ruleStatus, ruleStatus_);
            DARABONBA_PTR_TO_JSON(usageLimit, usageLimit_);
            DARABONBA_PTR_TO_JSON(usedAmount, usedAmount_);
          };
          friend void from_json(const Darabonba::Json& j, Quota& obj) { 
            DARABONBA_PTR_FROM_JSON(enabled, enabled_);
            DARABONBA_PTR_FROM_JSON(limitType, limitType_);
            DARABONBA_PTR_FROM_JSON(overLimit, overLimit_);
            DARABONBA_PTR_FROM_JSON(periodType, periodType_);
            DARABONBA_PTR_FROM_JSON(ruleStatus, ruleStatus_);
            DARABONBA_PTR_FROM_JSON(usageLimit, usageLimit_);
            DARABONBA_PTR_FROM_JSON(usedAmount, usedAmount_);
          };
          Quota() = default ;
          Quota(const Quota &) = default ;
          Quota(Quota &&) = default ;
          Quota(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Quota() = default ;
          Quota& operator=(const Quota &) = default ;
          Quota& operator=(Quota &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->enabled_ == nullptr
        && this->limitType_ == nullptr && this->overLimit_ == nullptr && this->periodType_ == nullptr && this->ruleStatus_ == nullptr && this->usageLimit_ == nullptr
        && this->usedAmount_ == nullptr; };
          // enabled Field Functions 
          bool hasEnabled() const { return this->enabled_ != nullptr;};
          void deleteEnabled() { this->enabled_ = nullptr;};
          inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
          inline Quota& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


          // limitType Field Functions 
          bool hasLimitType() const { return this->limitType_ != nullptr;};
          void deleteLimitType() { this->limitType_ = nullptr;};
          inline string getLimitType() const { DARABONBA_PTR_GET_DEFAULT(limitType_, "") };
          inline Quota& setLimitType(string limitType) { DARABONBA_PTR_SET_VALUE(limitType_, limitType) };


          // overLimit Field Functions 
          bool hasOverLimit() const { return this->overLimit_ != nullptr;};
          void deleteOverLimit() { this->overLimit_ = nullptr;};
          inline bool getOverLimit() const { DARABONBA_PTR_GET_DEFAULT(overLimit_, false) };
          inline Quota& setOverLimit(bool overLimit) { DARABONBA_PTR_SET_VALUE(overLimit_, overLimit) };


          // periodType Field Functions 
          bool hasPeriodType() const { return this->periodType_ != nullptr;};
          void deletePeriodType() { this->periodType_ = nullptr;};
          inline string getPeriodType() const { DARABONBA_PTR_GET_DEFAULT(periodType_, "") };
          inline Quota& setPeriodType(string periodType) { DARABONBA_PTR_SET_VALUE(periodType_, periodType) };


          // ruleStatus Field Functions 
          bool hasRuleStatus() const { return this->ruleStatus_ != nullptr;};
          void deleteRuleStatus() { this->ruleStatus_ = nullptr;};
          inline string getRuleStatus() const { DARABONBA_PTR_GET_DEFAULT(ruleStatus_, "") };
          inline Quota& setRuleStatus(string ruleStatus) { DARABONBA_PTR_SET_VALUE(ruleStatus_, ruleStatus) };


          // usageLimit Field Functions 
          bool hasUsageLimit() const { return this->usageLimit_ != nullptr;};
          void deleteUsageLimit() { this->usageLimit_ = nullptr;};
          inline int64_t getUsageLimit() const { DARABONBA_PTR_GET_DEFAULT(usageLimit_, 0L) };
          inline Quota& setUsageLimit(int64_t usageLimit) { DARABONBA_PTR_SET_VALUE(usageLimit_, usageLimit) };


          // usedAmount Field Functions 
          bool hasUsedAmount() const { return this->usedAmount_ != nullptr;};
          void deleteUsedAmount() { this->usedAmount_ = nullptr;};
          inline int64_t getUsedAmount() const { DARABONBA_PTR_GET_DEFAULT(usedAmount_, 0L) };
          inline Quota& setUsedAmount(int64_t usedAmount) { DARABONBA_PTR_SET_VALUE(usedAmount_, usedAmount) };


        protected:
          // Specifies whether the quota is enabled. This field is not returned if no quota is configured.
          shared_ptr<bool> enabled_ {};
          // The quota limit type. Currently, only token is supported.
          shared_ptr<string> limitType_ {};
          // Specifies whether the quota is exceeded in the current cycle. This field is read-only and returned by the backend.
          shared_ptr<bool> overLimit_ {};
          // The quota statistical period. A value of day indicates daily, and month indicates monthly.
          shared_ptr<string> periodType_ {};
          // The gateway quota rule status. This field is read-only and returned by the backend.
          shared_ptr<string> ruleStatus_ {};
          // The maximum number of tokens allowed to be consumed in a single cycle.
          shared_ptr<int64_t> usageLimit_ {};
          // The number of tokens consumed in the current cycle. This field is read-only and returned by the backend.
          shared_ptr<int64_t> usedAmount_ {};
        };

        virtual bool empty() const override { return this->modelConnectionId_ == nullptr
        && this->modelName_ == nullptr && this->quota_ == nullptr && this->thinkingLevel_ == nullptr; };
        // modelConnectionId Field Functions 
        bool hasModelConnectionId() const { return this->modelConnectionId_ != nullptr;};
        void deleteModelConnectionId() { this->modelConnectionId_ = nullptr;};
        inline string getModelConnectionId() const { DARABONBA_PTR_GET_DEFAULT(modelConnectionId_, "") };
        inline Model& setModelConnectionId(string modelConnectionId) { DARABONBA_PTR_SET_VALUE(modelConnectionId_, modelConnectionId) };


        // modelName Field Functions 
        bool hasModelName() const { return this->modelName_ != nullptr;};
        void deleteModelName() { this->modelName_ = nullptr;};
        inline string getModelName() const { DARABONBA_PTR_GET_DEFAULT(modelName_, "") };
        inline Model& setModelName(string modelName) { DARABONBA_PTR_SET_VALUE(modelName_, modelName) };


        // quota Field Functions 
        bool hasQuota() const { return this->quota_ != nullptr;};
        void deleteQuota() { this->quota_ = nullptr;};
        inline const Model::Quota & getQuota() const { DARABONBA_PTR_GET_CONST(quota_, Model::Quota) };
        inline Model::Quota getQuota() { DARABONBA_PTR_GET(quota_, Model::Quota) };
        inline Model& setQuota(const Model::Quota & quota) { DARABONBA_PTR_SET_VALUE(quota_, quota) };
        inline Model& setQuota(Model::Quota && quota) { DARABONBA_PTR_SET_RVALUE(quota_, quota) };


        // thinkingLevel Field Functions 
        bool hasThinkingLevel() const { return this->thinkingLevel_ != nullptr;};
        void deleteThinkingLevel() { this->thinkingLevel_ = nullptr;};
        inline string getThinkingLevel() const { DARABONBA_PTR_GET_DEFAULT(thinkingLevel_, "") };
        inline Model& setThinkingLevel(string thinkingLevel) { DARABONBA_PTR_SET_VALUE(thinkingLevel_, thinkingLevel) };


      protected:
        // The model connection ID.
        shared_ptr<string> modelConnectionId_ {};
        // The upstream model name.
        shared_ptr<string> modelName_ {};
        // The model token quota configuration and usage status for the current cycle. This field is empty if no quota is configured.
        shared_ptr<Model::Quota> quota_ {};
        // The thinking level. Valid values: off, low, medium, high, xhigh, and max. If not set, the default thinking level (default) is used. In the response, this field may be missing, null, or an empty string, all of which indicate default. The specific effect depends on the support of the selected Harness and model.
        shared_ptr<string> thinkingLevel_ {};
      };

      class Memory : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Memory& obj) { 
          DARABONBA_PTR_TO_JSON(scope, scope_);
        };
        friend void from_json(const Darabonba::Json& j, Memory& obj) { 
          DARABONBA_PTR_FROM_JSON(scope, scope_);
        };
        Memory() = default ;
        Memory(const Memory &) = default ;
        Memory(Memory &&) = default ;
        Memory(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Memory() = default ;
        Memory& operator=(const Memory &) = default ;
        Memory& operator=(Memory &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Scope : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Scope& obj) { 
            DARABONBA_PTR_TO_JSON(mapping, mapping_);
            DARABONBA_PTR_TO_JSON(mode, mode_);
          };
          friend void from_json(const Darabonba::Json& j, Scope& obj) { 
            DARABONBA_PTR_FROM_JSON(mapping, mapping_);
            DARABONBA_PTR_FROM_JSON(mode, mode_);
          };
          Scope() = default ;
          Scope(const Scope &) = default ;
          Scope(Scope &&) = default ;
          Scope(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Scope() = default ;
          Scope& operator=(const Scope &) = default ;
          Scope& operator=(Scope &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Mapping : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Mapping& obj) { 
              DARABONBA_PTR_TO_JSON(agentId, agentId_);
              DARABONBA_PTR_TO_JSON(sessionId, sessionId_);
              DARABONBA_PTR_TO_JSON(teamId, teamId_);
              DARABONBA_PTR_TO_JSON(userId, userId_);
            };
            friend void from_json(const Darabonba::Json& j, Mapping& obj) { 
              DARABONBA_PTR_FROM_JSON(agentId, agentId_);
              DARABONBA_PTR_FROM_JSON(sessionId, sessionId_);
              DARABONBA_PTR_FROM_JSON(teamId, teamId_);
              DARABONBA_PTR_FROM_JSON(userId, userId_);
            };
            Mapping() = default ;
            Mapping(const Mapping &) = default ;
            Mapping(Mapping &&) = default ;
            Mapping(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Mapping() = default ;
            Mapping& operator=(const Mapping &) = default ;
            Mapping& operator=(Mapping &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->agentId_ == nullptr
        && this->sessionId_ == nullptr && this->teamId_ == nullptr && this->userId_ == nullptr; };
            // agentId Field Functions 
            bool hasAgentId() const { return this->agentId_ != nullptr;};
            void deleteAgentId() { this->agentId_ = nullptr;};
            inline string getAgentId() const { DARABONBA_PTR_GET_DEFAULT(agentId_, "") };
            inline Mapping& setAgentId(string agentId) { DARABONBA_PTR_SET_VALUE(agentId_, agentId) };


            // sessionId Field Functions 
            bool hasSessionId() const { return this->sessionId_ != nullptr;};
            void deleteSessionId() { this->sessionId_ = nullptr;};
            inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
            inline Mapping& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


            // teamId Field Functions 
            bool hasTeamId() const { return this->teamId_ != nullptr;};
            void deleteTeamId() { this->teamId_ = nullptr;};
            inline string getTeamId() const { DARABONBA_PTR_GET_DEFAULT(teamId_, "") };
            inline Mapping& setTeamId(string teamId) { DARABONBA_PTR_SET_VALUE(teamId_, teamId) };


            // userId Field Functions 
            bool hasUserId() const { return this->userId_ != nullptr;};
            void deleteUserId() { this->userId_ = nullptr;};
            inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
            inline Mapping& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


          protected:
            // The optional single-value JSONPath that starts with $ and is up to 256 bytes in length. It is used to extract the memory-isolated agentId from the request body. If it is not configured or not matched, it is omitted.
            shared_ptr<string> agentId_ {};
            // The reserved field that is not consumed by the current runtime. The sessionId is automatically managed by the system. It is an optional single-value JSONPath that starts with $ and is up to 256 bytes in length. The control plane verifies the format, retains the storage and return, and does not project it to the runtime configuration.
            shared_ptr<string> sessionId_ {};
            // The optional single-value JSONPath that starts with $ and is up to 256 bytes in length. It is used to extract the memory-isolated teamId from the request body. If it is not configured or not matched, it is omitted.
            shared_ptr<string> teamId_ {};
            // The optional single-value JSONPath that starts with $ and is up to 256 bytes in length. It is used to extract the memory-isolated userId from the request body. If it is not configured or not matched, it is omitted.
            shared_ptr<string> userId_ {};
          };

          virtual bool empty() const override { return this->mapping_ == nullptr
        && this->mode_ == nullptr; };
          // mapping Field Functions 
          bool hasMapping() const { return this->mapping_ != nullptr;};
          void deleteMapping() { this->mapping_ = nullptr;};
          inline const Scope::Mapping & getMapping() const { DARABONBA_PTR_GET_CONST(mapping_, Scope::Mapping) };
          inline Scope::Mapping getMapping() { DARABONBA_PTR_GET(mapping_, Scope::Mapping) };
          inline Scope& setMapping(const Scope::Mapping & mapping) { DARABONBA_PTR_SET_VALUE(mapping_, mapping) };
          inline Scope& setMapping(Scope::Mapping && mapping) { DARABONBA_PTR_SET_RVALUE(mapping_, mapping) };


          // mode Field Functions 
          bool hasMode() const { return this->mode_ != nullptr;};
          void deleteMode() { this->mode_ = nullptr;};
          inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
          inline Scope& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


        protected:
          // This parameter is valid only when mode is set to custom_mapping. It is prohibited to pass this parameter in other modes, including custom. It extracts agentId, userId, and teamId from the request body by using a single-value JSONPath. sessionId is a reserved field that is not consumed by the current runtime and is automatically managed by the system. If this parameter is omitted, set to null, or set to {}, it is processed according to the none default mode.
          shared_ptr<Scope::Mapping> mapping_ {};
          // The memory scope policy mode. Valid values:
          // - none: the default mode.
          // - agent_identity: user authentication.
          // - appflow: IM integration.
          // - custom: explicit parameter passing.
          // - custom_mapping: parameter specification.
          shared_ptr<string> mode_ {};
        };

        virtual bool empty() const override { return this->scope_ == nullptr; };
        // scope Field Functions 
        bool hasScope() const { return this->scope_ != nullptr;};
        void deleteScope() { this->scope_ = nullptr;};
        inline const Memory::Scope & getScope() const { DARABONBA_PTR_GET_CONST(scope_, Memory::Scope) };
        inline Memory::Scope getScope() { DARABONBA_PTR_GET(scope_, Memory::Scope) };
        inline Memory& setScope(const Memory::Scope & scope) { DARABONBA_PTR_SET_VALUE(scope_, scope) };
        inline Memory& setScope(Memory::Scope && scope) { DARABONBA_PTR_SET_RVALUE(scope_, scope) };


      protected:
        // The memory scope configuration of the managed agent, which is projected to spec.memory.scope in agent.yaml.
        shared_ptr<Memory::Scope> scope_ {};
      };

      class Hitl : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Hitl& obj) { 
          DARABONBA_PTR_TO_JSON(askUser, askUser_);
        };
        friend void from_json(const Darabonba::Json& j, Hitl& obj) { 
          DARABONBA_PTR_FROM_JSON(askUser, askUser_);
        };
        Hitl() = default ;
        Hitl(const Hitl &) = default ;
        Hitl(Hitl &&) = default ;
        Hitl(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Hitl() = default ;
        Hitl& operator=(const Hitl &) = default ;
        Hitl& operator=(Hitl &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class AskUser : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const AskUser& obj) { 
            DARABONBA_PTR_TO_JSON(enabled, enabled_);
          };
          friend void from_json(const Darabonba::Json& j, AskUser& obj) { 
            DARABONBA_PTR_FROM_JSON(enabled, enabled_);
          };
          AskUser() = default ;
          AskUser(const AskUser &) = default ;
          AskUser(AskUser &&) = default ;
          AskUser(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~AskUser() = default ;
          AskUser& operator=(const AskUser &) = default ;
          AskUser& operator=(AskUser &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->enabled_ == nullptr; };
          // enabled Field Functions 
          bool hasEnabled() const { return this->enabled_ != nullptr;};
          void deleteEnabled() { this->enabled_ = nullptr;};
          inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
          inline AskUser& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


        protected:
          // Specifies whether to allow the agent to confirm details or collect required information through a form when executing a task. A value of true indicates that the feature is enabled. A value of false indicates that the feature is explicitly disabled. If this parameter is omitted or set to null, it means unspecified and cannot be automatically converted to false.
          shared_ptr<bool> enabled_ {};
        };

        virtual bool empty() const override { return this->askUser_ == nullptr; };
        // askUser Field Functions 
        bool hasAskUser() const { return this->askUser_ != nullptr;};
        void deleteAskUser() { this->askUser_ = nullptr;};
        inline const Hitl::AskUser & getAskUser() const { DARABONBA_PTR_GET_CONST(askUser_, Hitl::AskUser) };
        inline Hitl::AskUser getAskUser() { DARABONBA_PTR_GET(askUser_, Hitl::AskUser) };
        inline Hitl& setAskUser(const Hitl::AskUser & askUser) { DARABONBA_PTR_SET_VALUE(askUser_, askUser) };
        inline Hitl& setAskUser(Hitl::AskUser && askUser) { DARABONBA_PTR_SET_RVALUE(askUser_, askUser) };


      protected:
        // The optional Agent questioning configuration. An empty object or null is allowed. The default value of enabled is not automatically populated.
        shared_ptr<Hitl::AskUser> askUser_ {};
      };

      class Harness : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Harness& obj) { 
          DARABONBA_PTR_TO_JSON(configuration, configuration_);
          DARABONBA_PTR_TO_JSON(outdatedInstanceCount, outdatedInstanceCount_);
          DARABONBA_PTR_TO_JSON(type, type_);
          DARABONBA_PTR_TO_JSON(version, version_);
        };
        friend void from_json(const Darabonba::Json& j, Harness& obj) { 
          DARABONBA_PTR_FROM_JSON(configuration, configuration_);
          DARABONBA_PTR_FROM_JSON(outdatedInstanceCount, outdatedInstanceCount_);
          DARABONBA_PTR_FROM_JSON(type, type_);
          DARABONBA_PTR_FROM_JSON(version, version_);
        };
        Harness() = default ;
        Harness(const Harness &) = default ;
        Harness(Harness &&) = default ;
        Harness(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Harness() = default ;
        Harness& operator=(const Harness &) = default ;
        Harness& operator=(Harness &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Configuration : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Configuration& obj) { 
            DARABONBA_PTR_TO_JSON(connectorServiceAccountKey, connectorServiceAccountKey_);
            DARABONBA_PTR_TO_JSON(connectorServiceAccountName, connectorServiceAccountName_);
          };
          friend void from_json(const Darabonba::Json& j, Configuration& obj) { 
            DARABONBA_PTR_FROM_JSON(connectorServiceAccountKey, connectorServiceAccountKey_);
            DARABONBA_PTR_FROM_JSON(connectorServiceAccountName, connectorServiceAccountName_);
          };
          Configuration() = default ;
          Configuration(const Configuration &) = default ;
          Configuration(Configuration &&) = default ;
          Configuration(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Configuration() = default ;
          Configuration& operator=(const Configuration &) = default ;
          Configuration& operator=(Configuration &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->connectorServiceAccountKey_ == nullptr
        && this->connectorServiceAccountName_ == nullptr; };
          // connectorServiceAccountKey Field Functions 
          bool hasConnectorServiceAccountKey() const { return this->connectorServiceAccountKey_ != nullptr;};
          void deleteConnectorServiceAccountKey() { this->connectorServiceAccountKey_ = nullptr;};
          inline string getConnectorServiceAccountKey() const { DARABONBA_PTR_GET_DEFAULT(connectorServiceAccountKey_, "") };
          inline Configuration& setConnectorServiceAccountKey(string connectorServiceAccountKey) { DARABONBA_PTR_SET_VALUE(connectorServiceAccountKey_, connectorServiceAccountKey) };


          // connectorServiceAccountName Field Functions 
          bool hasConnectorServiceAccountName() const { return this->connectorServiceAccountName_ != nullptr;};
          void deleteConnectorServiceAccountName() { this->connectorServiceAccountName_ = nullptr;};
          inline string getConnectorServiceAccountName() const { DARABONBA_PTR_GET_DEFAULT(connectorServiceAccountName_, "") };
          inline Configuration& setConnectorServiceAccountName(string connectorServiceAccountName) { DARABONBA_PTR_SET_VALUE(connectorServiceAccountName_, connectorServiceAccountName) };


        protected:
          // The record ID of the connector account key bound to qodercli, not the original service account key.
          shared_ptr<string> connectorServiceAccountKey_ {};
          // The name of the connector account bound to qodercli.
          shared_ptr<string> connectorServiceAccountName_ {};
        };

        virtual bool empty() const override { return this->configuration_ == nullptr
        && this->outdatedInstanceCount_ == nullptr && this->type_ == nullptr && this->version_ == nullptr; };
        // configuration Field Functions 
        bool hasConfiguration() const { return this->configuration_ != nullptr;};
        void deleteConfiguration() { this->configuration_ = nullptr;};
        inline const Harness::Configuration & getConfiguration() const { DARABONBA_PTR_GET_CONST(configuration_, Harness::Configuration) };
        inline Harness::Configuration getConfiguration() { DARABONBA_PTR_GET(configuration_, Harness::Configuration) };
        inline Harness& setConfiguration(const Harness::Configuration & configuration) { DARABONBA_PTR_SET_VALUE(configuration_, configuration) };
        inline Harness& setConfiguration(Harness::Configuration && configuration) { DARABONBA_PTR_SET_RVALUE(configuration_, configuration) };


        // outdatedInstanceCount Field Functions 
        bool hasOutdatedInstanceCount() const { return this->outdatedInstanceCount_ != nullptr;};
        void deleteOutdatedInstanceCount() { this->outdatedInstanceCount_ = nullptr;};
        inline int64_t getOutdatedInstanceCount() const { DARABONBA_PTR_GET_DEFAULT(outdatedInstanceCount_, 0L) };
        inline Harness& setOutdatedInstanceCount(int64_t outdatedInstanceCount) { DARABONBA_PTR_SET_VALUE(outdatedInstanceCount_, outdatedInstanceCount) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Harness& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        // version Field Functions 
        bool hasVersion() const { return this->version_ != nullptr;};
        void deleteVersion() { this->version_ = nullptr;};
        inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
        inline Harness& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


      protected:
        // The runtime framework configuration.
        shared_ptr<Harness::Configuration> configuration_ {};
        // The total number of instances that are not aligned with the tag of the pool target image.
        shared_ptr<int64_t> outdatedInstanceCount_ {};
        // The type of the runtime framework.
        shared_ptr<string> type_ {};
        // The Harness version corresponding to the pool target image.
        shared_ptr<string> version_ {};
      };

      class Environment : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Environment& obj) { 
          DARABONBA_PTR_TO_JSON(credentialReferences, credentialReferences_);
          DARABONBA_PTR_TO_JSON(variables, variables_);
        };
        friend void from_json(const Darabonba::Json& j, Environment& obj) { 
          DARABONBA_PTR_FROM_JSON(credentialReferences, credentialReferences_);
          DARABONBA_PTR_FROM_JSON(variables, variables_);
        };
        Environment() = default ;
        Environment(const Environment &) = default ;
        Environment(Environment &&) = default ;
        Environment(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Environment() = default ;
        Environment& operator=(const Environment &) = default ;
        Environment& operator=(Environment &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Variables : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Variables& obj) { 
            DARABONBA_PTR_TO_JSON(name, name_);
            DARABONBA_PTR_TO_JSON(value, value_);
          };
          friend void from_json(const Darabonba::Json& j, Variables& obj) { 
            DARABONBA_PTR_FROM_JSON(name, name_);
            DARABONBA_PTR_FROM_JSON(value, value_);
          };
          Variables() = default ;
          Variables(const Variables &) = default ;
          Variables(Variables &&) = default ;
          Variables(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Variables() = default ;
          Variables& operator=(const Variables &) = default ;
          Variables& operator=(Variables &&) = default ;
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
          inline Variables& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // value Field Functions 
          bool hasValue() const { return this->value_ != nullptr;};
          void deleteValue() { this->value_ = nullptr;};
          inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
          inline Variables& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


        protected:
          // The name of the environment variable.
          // 
          // This parameter is required.
          shared_ptr<string> name_ {};
          // The value of the environment variable.
          // 
          // This parameter is required.
          shared_ptr<string> value_ {};
        };

        class CredentialReferences : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const CredentialReferences& obj) { 
            DARABONBA_PTR_TO_JSON(credentialId, credentialId_);
          };
          friend void from_json(const Darabonba::Json& j, CredentialReferences& obj) { 
            DARABONBA_PTR_FROM_JSON(credentialId, credentialId_);
          };
          CredentialReferences() = default ;
          CredentialReferences(const CredentialReferences &) = default ;
          CredentialReferences(CredentialReferences &&) = default ;
          CredentialReferences(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~CredentialReferences() = default ;
          CredentialReferences& operator=(const CredentialReferences &) = default ;
          CredentialReferences& operator=(CredentialReferences &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->credentialId_ == nullptr; };
          // credentialId Field Functions 
          bool hasCredentialId() const { return this->credentialId_ != nullptr;};
          void deleteCredentialId() { this->credentialId_ = nullptr;};
          inline string getCredentialId() const { DARABONBA_PTR_GET_DEFAULT(credentialId_, "") };
          inline CredentialReferences& setCredentialId(string credentialId) { DARABONBA_PTR_SET_VALUE(credentialId_, credentialId) };


        protected:
          // The credential ID.
          // 
          // This parameter is required.
          shared_ptr<string> credentialId_ {};
        };

        virtual bool empty() const override { return this->credentialReferences_ == nullptr
        && this->variables_ == nullptr; };
        // credentialReferences Field Functions 
        bool hasCredentialReferences() const { return this->credentialReferences_ != nullptr;};
        void deleteCredentialReferences() { this->credentialReferences_ = nullptr;};
        inline const vector<Environment::CredentialReferences> & getCredentialReferences() const { DARABONBA_PTR_GET_CONST(credentialReferences_, vector<Environment::CredentialReferences>) };
        inline vector<Environment::CredentialReferences> getCredentialReferences() { DARABONBA_PTR_GET(credentialReferences_, vector<Environment::CredentialReferences>) };
        inline Environment& setCredentialReferences(const vector<Environment::CredentialReferences> & credentialReferences) { DARABONBA_PTR_SET_VALUE(credentialReferences_, credentialReferences) };
        inline Environment& setCredentialReferences(vector<Environment::CredentialReferences> && credentialReferences) { DARABONBA_PTR_SET_RVALUE(credentialReferences_, credentialReferences) };


        // variables Field Functions 
        bool hasVariables() const { return this->variables_ != nullptr;};
        void deleteVariables() { this->variables_ = nullptr;};
        inline const vector<Environment::Variables> & getVariables() const { DARABONBA_PTR_GET_CONST(variables_, vector<Environment::Variables>) };
        inline vector<Environment::Variables> getVariables() { DARABONBA_PTR_GET(variables_, vector<Environment::Variables>) };
        inline Environment& setVariables(const vector<Environment::Variables> & variables) { DARABONBA_PTR_SET_VALUE(variables_, variables) };
        inline Environment& setVariables(vector<Environment::Variables> && variables) { DARABONBA_PTR_SET_RVALUE(variables_, variables) };


      protected:
        // The list of credential references.
        shared_ptr<vector<Environment::CredentialReferences>> credentialReferences_ {};
        // The list of environment variables.
        shared_ptr<vector<Environment::Variables>> variables_ {};
      };

      class EffectiveContextConfiguration : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const EffectiveContextConfiguration& obj) { 
          DARABONBA_PTR_TO_JSON(bindings, bindings_);
          DARABONBA_PTR_TO_JSON(enabled, enabled_);
        };
        friend void from_json(const Darabonba::Json& j, EffectiveContextConfiguration& obj) { 
          DARABONBA_PTR_FROM_JSON(bindings, bindings_);
          DARABONBA_PTR_FROM_JSON(enabled, enabled_);
        };
        EffectiveContextConfiguration() = default ;
        EffectiveContextConfiguration(const EffectiveContextConfiguration &) = default ;
        EffectiveContextConfiguration(EffectiveContextConfiguration &&) = default ;
        EffectiveContextConfiguration(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~EffectiveContextConfiguration() = default ;
        EffectiveContextConfiguration& operator=(const EffectiveContextConfiguration &) = default ;
        EffectiveContextConfiguration& operator=(EffectiveContextConfiguration &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Bindings : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Bindings& obj) { 
            DARABONBA_PTR_TO_JSON(resourceId, resourceId_);
            DARABONBA_PTR_TO_JSON(type, type_);
          };
          friend void from_json(const Darabonba::Json& j, Bindings& obj) { 
            DARABONBA_PTR_FROM_JSON(resourceId, resourceId_);
            DARABONBA_PTR_FROM_JSON(type, type_);
          };
          Bindings() = default ;
          Bindings(const Bindings &) = default ;
          Bindings(Bindings &&) = default ;
          Bindings(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Bindings() = default ;
          Bindings& operator=(const Bindings &) = default ;
          Bindings& operator=(Bindings &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->resourceId_ == nullptr
        && this->type_ == nullptr; };
          // resourceId Field Functions 
          bool hasResourceId() const { return this->resourceId_ != nullptr;};
          void deleteResourceId() { this->resourceId_ = nullptr;};
          inline string getResourceId() const { DARABONBA_PTR_GET_DEFAULT(resourceId_, "") };
          inline Bindings& setResourceId(string resourceId) { DARABONBA_PTR_SET_VALUE(resourceId_, resourceId) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline Bindings& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // The ID of the context resource in the current workspace.
          shared_ptr<string> resourceId_ {};
          // Read-only string. The currently known types are KNOWLEDGE_BASE (knowledge base) and DATA_CONNECTOR (data connector). The response may be extended with new types. The client should retain unknown values and should not fail to parse the entire response due to unknown types. New request types are subject to the actual support scope of the server.
          shared_ptr<string> type_ {};
        };

        virtual bool empty() const override { return this->bindings_ == nullptr
        && this->enabled_ == nullptr; };
        // bindings Field Functions 
        bool hasBindings() const { return this->bindings_ != nullptr;};
        void deleteBindings() { this->bindings_ = nullptr;};
        inline const vector<EffectiveContextConfiguration::Bindings> & getBindings() const { DARABONBA_PTR_GET_CONST(bindings_, vector<EffectiveContextConfiguration::Bindings>) };
        inline vector<EffectiveContextConfiguration::Bindings> getBindings() { DARABONBA_PTR_GET(bindings_, vector<EffectiveContextConfiguration::Bindings>) };
        inline EffectiveContextConfiguration& setBindings(const vector<EffectiveContextConfiguration::Bindings> & bindings) { DARABONBA_PTR_SET_VALUE(bindings_, bindings) };
        inline EffectiveContextConfiguration& setBindings(vector<EffectiveContextConfiguration::Bindings> && bindings) { DARABONBA_PTR_SET_RVALUE(bindings_, bindings) };


        // enabled Field Functions 
        bool hasEnabled() const { return this->enabled_ != nullptr;};
        void deleteEnabled() { this->enabled_ = nullptr;};
        inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
        inline EffectiveContextConfiguration& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      protected:
        // Read-only resource references. This field may be omitted when no selection is made. A disabled configuration can still retain a non-empty selection. You cannot determine whether it is enabled solely based on whether the array is empty.
        shared_ptr<vector<EffectiveContextConfiguration::Bindings>> bindings_ {};
        // Read-only. When the configuration object is returned, it indicates the enabling status of the configuration. A value of false indicates that the configuration is disabled. A missing entire configuration object indicates that the response does not provide the configuration and cannot be treated as false.
        shared_ptr<bool> enabled_ {};
      };

      class ContextConfiguration : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ContextConfiguration& obj) { 
          DARABONBA_PTR_TO_JSON(bindings, bindings_);
          DARABONBA_PTR_TO_JSON(enabled, enabled_);
        };
        friend void from_json(const Darabonba::Json& j, ContextConfiguration& obj) { 
          DARABONBA_PTR_FROM_JSON(bindings, bindings_);
          DARABONBA_PTR_FROM_JSON(enabled, enabled_);
        };
        ContextConfiguration() = default ;
        ContextConfiguration(const ContextConfiguration &) = default ;
        ContextConfiguration(ContextConfiguration &&) = default ;
        ContextConfiguration(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ContextConfiguration() = default ;
        ContextConfiguration& operator=(const ContextConfiguration &) = default ;
        ContextConfiguration& operator=(ContextConfiguration &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Bindings : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Bindings& obj) { 
            DARABONBA_PTR_TO_JSON(resourceId, resourceId_);
            DARABONBA_PTR_TO_JSON(type, type_);
          };
          friend void from_json(const Darabonba::Json& j, Bindings& obj) { 
            DARABONBA_PTR_FROM_JSON(resourceId, resourceId_);
            DARABONBA_PTR_FROM_JSON(type, type_);
          };
          Bindings() = default ;
          Bindings(const Bindings &) = default ;
          Bindings(Bindings &&) = default ;
          Bindings(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Bindings() = default ;
          Bindings& operator=(const Bindings &) = default ;
          Bindings& operator=(Bindings &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->resourceId_ == nullptr
        && this->type_ == nullptr; };
          // resourceId Field Functions 
          bool hasResourceId() const { return this->resourceId_ != nullptr;};
          void deleteResourceId() { this->resourceId_ = nullptr;};
          inline string getResourceId() const { DARABONBA_PTR_GET_DEFAULT(resourceId_, "") };
          inline Bindings& setResourceId(string resourceId) { DARABONBA_PTR_SET_VALUE(resourceId_, resourceId) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline Bindings& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // The ID of the context resource in the current workspace.
          shared_ptr<string> resourceId_ {};
          // Read-only string. The currently known types are KNOWLEDGE_BASE (knowledge base) and DATA_CONNECTOR (data connector). The response may be extended with new types. The client should retain unknown values and should not fail to parse the entire response due to unknown types. New request types are subject to the actual support scope of the server.
          shared_ptr<string> type_ {};
        };

        virtual bool empty() const override { return this->bindings_ == nullptr
        && this->enabled_ == nullptr; };
        // bindings Field Functions 
        bool hasBindings() const { return this->bindings_ != nullptr;};
        void deleteBindings() { this->bindings_ = nullptr;};
        inline const vector<ContextConfiguration::Bindings> & getBindings() const { DARABONBA_PTR_GET_CONST(bindings_, vector<ContextConfiguration::Bindings>) };
        inline vector<ContextConfiguration::Bindings> getBindings() { DARABONBA_PTR_GET(bindings_, vector<ContextConfiguration::Bindings>) };
        inline ContextConfiguration& setBindings(const vector<ContextConfiguration::Bindings> & bindings) { DARABONBA_PTR_SET_VALUE(bindings_, bindings) };
        inline ContextConfiguration& setBindings(vector<ContextConfiguration::Bindings> && bindings) { DARABONBA_PTR_SET_RVALUE(bindings_, bindings) };


        // enabled Field Functions 
        bool hasEnabled() const { return this->enabled_ != nullptr;};
        void deleteEnabled() { this->enabled_ = nullptr;};
        inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
        inline ContextConfiguration& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      protected:
        // Read-only resource references. This field may be omitted when no selection is made. A disabled configuration can still retain a non-empty selection. You cannot determine whether it is enabled solely based on whether the array is empty.
        shared_ptr<vector<ContextConfiguration::Bindings>> bindings_ {};
        // Read-only. When the configuration object is returned, it indicates the enabling status of the configuration. A value of false indicates that the configuration is disabled. A missing entire configuration object indicates that the response does not provide the configuration and cannot be treated as false.
        shared_ptr<bool> enabled_ {};
      };

      class ConfiguredSkills : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ConfiguredSkills& obj) { 
          DARABONBA_PTR_TO_JSON(name, name_);
          DARABONBA_PTR_TO_JSON(sourceType, sourceType_);
          DARABONBA_PTR_TO_JSON(version, version_);
          DARABONBA_PTR_TO_JSON(versionSelector, versionSelector_);
        };
        friend void from_json(const Darabonba::Json& j, ConfiguredSkills& obj) { 
          DARABONBA_PTR_FROM_JSON(name, name_);
          DARABONBA_PTR_FROM_JSON(sourceType, sourceType_);
          DARABONBA_PTR_FROM_JSON(version, version_);
          DARABONBA_PTR_FROM_JSON(versionSelector, versionSelector_);
        };
        ConfiguredSkills() = default ;
        ConfiguredSkills(const ConfiguredSkills &) = default ;
        ConfiguredSkills(ConfiguredSkills &&) = default ;
        ConfiguredSkills(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ConfiguredSkills() = default ;
        ConfiguredSkills& operator=(const ConfiguredSkills &) = default ;
        ConfiguredSkills& operator=(ConfiguredSkills &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class VersionSelector : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const VersionSelector& obj) { 
            DARABONBA_PTR_TO_JSON(type, type_);
            DARABONBA_PTR_TO_JSON(value, value_);
          };
          friend void from_json(const Darabonba::Json& j, VersionSelector& obj) { 
            DARABONBA_PTR_FROM_JSON(type, type_);
            DARABONBA_PTR_FROM_JSON(value, value_);
          };
          VersionSelector() = default ;
          VersionSelector(const VersionSelector &) = default ;
          VersionSelector(VersionSelector &&) = default ;
          VersionSelector(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~VersionSelector() = default ;
          VersionSelector& operator=(const VersionSelector &) = default ;
          VersionSelector& operator=(VersionSelector &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->type_ == nullptr
        && this->value_ == nullptr; };
          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline VersionSelector& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


          // value Field Functions 
          bool hasValue() const { return this->value_ != nullptr;};
          void deleteValue() { this->value_ = nullptr;};
          inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
          inline VersionSelector& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


        protected:
          // The type of the version selector. Valid values: LABEL (selects by tag) and VERSION (selects by specific version).
          shared_ptr<string> type_ {};
          // The value of the selector. For LABEL, it is the tag name (such as latest). For VERSION, it is the specific version number.
          shared_ptr<string> value_ {};
        };

        virtual bool empty() const override { return this->name_ == nullptr
        && this->sourceType_ == nullptr && this->version_ == nullptr && this->versionSelector_ == nullptr; };
        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline ConfiguredSkills& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // sourceType Field Functions 
        bool hasSourceType() const { return this->sourceType_ != nullptr;};
        void deleteSourceType() { this->sourceType_ = nullptr;};
        inline string getSourceType() const { DARABONBA_PTR_GET_DEFAULT(sourceType_, "") };
        inline ConfiguredSkills& setSourceType(string sourceType) { DARABONBA_PTR_SET_VALUE(sourceType_, sourceType) };


        // version Field Functions 
        bool hasVersion() const { return this->version_ != nullptr;};
        void deleteVersion() { this->version_ = nullptr;};
        inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
        inline ConfiguredSkills& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


        // versionSelector Field Functions 
        bool hasVersionSelector() const { return this->versionSelector_ != nullptr;};
        void deleteVersionSelector() { this->versionSelector_ = nullptr;};
        inline const ConfiguredSkills::VersionSelector & getVersionSelector() const { DARABONBA_PTR_GET_CONST(versionSelector_, ConfiguredSkills::VersionSelector) };
        inline ConfiguredSkills::VersionSelector getVersionSelector() { DARABONBA_PTR_GET(versionSelector_, ConfiguredSkills::VersionSelector) };
        inline ConfiguredSkills& setVersionSelector(const ConfiguredSkills::VersionSelector & versionSelector) { DARABONBA_PTR_SET_VALUE(versionSelector_, versionSelector) };
        inline ConfiguredSkills& setVersionSelector(ConfiguredSkills::VersionSelector && versionSelector) { DARABONBA_PTR_SET_RVALUE(versionSelector_, versionSelector) };


      protected:
        // The name of the skill in Workspace AI Registry.
        // 
        // This parameter is required.
        shared_ptr<string> name_ {};
        // The source type of the skill. Valid values: REFERENCE (references an AI Registry asset) and STATIC (statically provided with the deployment artifact).
        shared_ptr<string> sourceType_ {};
        // The legacy compatibility field. New requests use sourceType and versionSelector.
        shared_ptr<string> version_ {};
        // The version selector for the skill reference. Supports LABEL for tags and VERSION for specific versions. If omitted, LABEL/latest is used. Selectors are not provided for STATIC sources.
        shared_ptr<ConfiguredSkills::VersionSelector> versionSelector_ {};
      };

      class AgenticFsMounts : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const AgenticFsMounts& obj) { 
          DARABONBA_PTR_TO_JSON(accessPointId, accessPointId_);
          DARABONBA_PTR_TO_JSON(fileSystemId, fileSystemId_);
          DARABONBA_PTR_TO_JSON(mountPath, mountPath_);
          DARABONBA_PTR_TO_JSON(path, path_);
          DARABONBA_PTR_TO_JSON(readOnly, readOnly_);
          DARABONBA_PTR_TO_JSON(server, server_);
        };
        friend void from_json(const Darabonba::Json& j, AgenticFsMounts& obj) { 
          DARABONBA_PTR_FROM_JSON(accessPointId, accessPointId_);
          DARABONBA_PTR_FROM_JSON(fileSystemId, fileSystemId_);
          DARABONBA_PTR_FROM_JSON(mountPath, mountPath_);
          DARABONBA_PTR_FROM_JSON(path, path_);
          DARABONBA_PTR_FROM_JSON(readOnly, readOnly_);
          DARABONBA_PTR_FROM_JSON(server, server_);
        };
        AgenticFsMounts() = default ;
        AgenticFsMounts(const AgenticFsMounts &) = default ;
        AgenticFsMounts(AgenticFsMounts &&) = default ;
        AgenticFsMounts(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~AgenticFsMounts() = default ;
        AgenticFsMounts& operator=(const AgenticFsMounts &) = default ;
        AgenticFsMounts& operator=(AgenticFsMounts &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->accessPointId_ == nullptr
        && this->fileSystemId_ == nullptr && this->mountPath_ == nullptr && this->path_ == nullptr && this->readOnly_ == nullptr && this->server_ == nullptr; };
        // accessPointId Field Functions 
        bool hasAccessPointId() const { return this->accessPointId_ != nullptr;};
        void deleteAccessPointId() { this->accessPointId_ = nullptr;};
        inline string getAccessPointId() const { DARABONBA_PTR_GET_DEFAULT(accessPointId_, "") };
        inline AgenticFsMounts& setAccessPointId(string accessPointId) { DARABONBA_PTR_SET_VALUE(accessPointId_, accessPointId) };


        // fileSystemId Field Functions 
        bool hasFileSystemId() const { return this->fileSystemId_ != nullptr;};
        void deleteFileSystemId() { this->fileSystemId_ = nullptr;};
        inline string getFileSystemId() const { DARABONBA_PTR_GET_DEFAULT(fileSystemId_, "") };
        inline AgenticFsMounts& setFileSystemId(string fileSystemId) { DARABONBA_PTR_SET_VALUE(fileSystemId_, fileSystemId) };


        // mountPath Field Functions 
        bool hasMountPath() const { return this->mountPath_ != nullptr;};
        void deleteMountPath() { this->mountPath_ = nullptr;};
        inline string getMountPath() const { DARABONBA_PTR_GET_DEFAULT(mountPath_, "") };
        inline AgenticFsMounts& setMountPath(string mountPath) { DARABONBA_PTR_SET_VALUE(mountPath_, mountPath) };


        // path Field Functions 
        bool hasPath() const { return this->path_ != nullptr;};
        void deletePath() { this->path_ = nullptr;};
        inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
        inline AgenticFsMounts& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


        // readOnly Field Functions 
        bool hasReadOnly() const { return this->readOnly_ != nullptr;};
        void deleteReadOnly() { this->readOnly_ = nullptr;};
        inline bool getReadOnly() const { DARABONBA_PTR_GET_DEFAULT(readOnly_, false) };
        inline AgenticFsMounts& setReadOnly(bool readOnly) { DARABONBA_PTR_SET_VALUE(readOnly_, readOnly) };


        // server Field Functions 
        bool hasServer() const { return this->server_ != nullptr;};
        void deleteServer() { this->server_ = nullptr;};
        inline string getServer() const { DARABONBA_PTR_GET_DEFAULT(server_, "") };
        inline AgenticFsMounts& setServer(string server) { DARABONBA_PTR_SET_VALUE(server_, server) };


      protected:
        // The ID of the NAS access point. This parameter is optional and must be provided in pairs with fileSystemId. It must correspond to the server and is used for editing echo and RAM authorization.
        shared_ptr<string> accessPointId_ {};
        // The ID of the NAS file system. This parameter is optional and must be provided in pairs with accessPointId. It must correspond to the server and is used for editing echo and RAM authorization.
        shared_ptr<string> fileSystemId_ {};
        // The absolute mount path in the container, such as /data/train. Mount targets must not be duplicated or form parent-child overwrites, and must avoid platform-reserved directories.
        shared_ptr<string> mountPath_ {};
        // The existing non-empty relative directory under the access point. This parameter is required and verified by the backend for each mount item. The root directory, absolute paths, or parent directory segments are not allowed.
        shared_ptr<string> path_ {};
        // Specifies whether the mount is read-only. If omitted, the default value is false. This is not the read-only policy of the RAM role.
        shared_ptr<bool> readOnly_ {};
        // The domain name of the access point. This parameter is required and verified by the backend for each mount item. It does not contain the protocol, port, or path, and takes the DomainName from the NAS ListAccessPoints response.
        shared_ptr<string> server_ {};
      };

      virtual bool empty() const override { return this->accessMode_ == nullptr
        && this->accessScope_ == nullptr && this->agentId_ == nullptr && this->agenticFsMounts_ == nullptr && this->configuredSkills_ == nullptr && this->contextConfiguration_ == nullptr
        && this->createMode_ == nullptr && this->createdAt_ == nullptr && this->deployType_ == nullptr && this->description_ == nullptr && this->effectiveContextConfiguration_ == nullptr
        && this->environment_ == nullptr && this->harness_ == nullptr && this->hitl_ == nullptr && this->instruction_ == nullptr && this->latestSpecVersion_ == nullptr
        && this->latestVersionStatus_ == nullptr && this->memory_ == nullptr && this->model_ == nullptr && this->name_ == nullptr && this->network_ == nullptr
        && this->ossMounts_ == nullptr && this->promptVariables_ == nullptr && this->regionId_ == nullptr && this->runtime_ == nullptr && this->sandboxPhaseCounts_ == nullptr
        && this->skills_ == nullptr && this->status_ == nullptr && this->subAgents_ == nullptr && this->template_ == nullptr && this->tools_ == nullptr
        && this->updatedAt_ == nullptr && this->workspaceId_ == nullptr; };
      // accessMode Field Functions 
      bool hasAccessMode() const { return this->accessMode_ != nullptr;};
      void deleteAccessMode() { this->accessMode_ = nullptr;};
      inline string getAccessMode() const { DARABONBA_PTR_GET_DEFAULT(accessMode_, "") };
      inline Data& setAccessMode(string accessMode) { DARABONBA_PTR_SET_VALUE(accessMode_, accessMode) };


      // accessScope Field Functions 
      bool hasAccessScope() const { return this->accessScope_ != nullptr;};
      void deleteAccessScope() { this->accessScope_ = nullptr;};
      inline string getAccessScope() const { DARABONBA_PTR_GET_DEFAULT(accessScope_, "") };
      inline Data& setAccessScope(string accessScope) { DARABONBA_PTR_SET_VALUE(accessScope_, accessScope) };


      // agentId Field Functions 
      bool hasAgentId() const { return this->agentId_ != nullptr;};
      void deleteAgentId() { this->agentId_ = nullptr;};
      inline string getAgentId() const { DARABONBA_PTR_GET_DEFAULT(agentId_, "") };
      inline Data& setAgentId(string agentId) { DARABONBA_PTR_SET_VALUE(agentId_, agentId) };


      // agenticFsMounts Field Functions 
      bool hasAgenticFsMounts() const { return this->agenticFsMounts_ != nullptr;};
      void deleteAgenticFsMounts() { this->agenticFsMounts_ = nullptr;};
      inline const vector<Data::AgenticFsMounts> & getAgenticFsMounts() const { DARABONBA_PTR_GET_CONST(agenticFsMounts_, vector<Data::AgenticFsMounts>) };
      inline vector<Data::AgenticFsMounts> getAgenticFsMounts() { DARABONBA_PTR_GET(agenticFsMounts_, vector<Data::AgenticFsMounts>) };
      inline Data& setAgenticFsMounts(const vector<Data::AgenticFsMounts> & agenticFsMounts) { DARABONBA_PTR_SET_VALUE(agenticFsMounts_, agenticFsMounts) };
      inline Data& setAgenticFsMounts(vector<Data::AgenticFsMounts> && agenticFsMounts) { DARABONBA_PTR_SET_RVALUE(agenticFsMounts_, agenticFsMounts) };


      // configuredSkills Field Functions 
      bool hasConfiguredSkills() const { return this->configuredSkills_ != nullptr;};
      void deleteConfiguredSkills() { this->configuredSkills_ = nullptr;};
      inline const vector<Data::ConfiguredSkills> & getConfiguredSkills() const { DARABONBA_PTR_GET_CONST(configuredSkills_, vector<Data::ConfiguredSkills>) };
      inline vector<Data::ConfiguredSkills> getConfiguredSkills() { DARABONBA_PTR_GET(configuredSkills_, vector<Data::ConfiguredSkills>) };
      inline Data& setConfiguredSkills(const vector<Data::ConfiguredSkills> & configuredSkills) { DARABONBA_PTR_SET_VALUE(configuredSkills_, configuredSkills) };
      inline Data& setConfiguredSkills(vector<Data::ConfiguredSkills> && configuredSkills) { DARABONBA_PTR_SET_RVALUE(configuredSkills_, configuredSkills) };


      // contextConfiguration Field Functions 
      bool hasContextConfiguration() const { return this->contextConfiguration_ != nullptr;};
      void deleteContextConfiguration() { this->contextConfiguration_ = nullptr;};
      inline const Data::ContextConfiguration & getContextConfiguration() const { DARABONBA_PTR_GET_CONST(contextConfiguration_, Data::ContextConfiguration) };
      inline Data::ContextConfiguration getContextConfiguration() { DARABONBA_PTR_GET(contextConfiguration_, Data::ContextConfiguration) };
      inline Data& setContextConfiguration(const Data::ContextConfiguration & contextConfiguration) { DARABONBA_PTR_SET_VALUE(contextConfiguration_, contextConfiguration) };
      inline Data& setContextConfiguration(Data::ContextConfiguration && contextConfiguration) { DARABONBA_PTR_SET_RVALUE(contextConfiguration_, contextConfiguration) };


      // createMode Field Functions 
      bool hasCreateMode() const { return this->createMode_ != nullptr;};
      void deleteCreateMode() { this->createMode_ = nullptr;};
      inline string getCreateMode() const { DARABONBA_PTR_GET_DEFAULT(createMode_, "") };
      inline Data& setCreateMode(string createMode) { DARABONBA_PTR_SET_VALUE(createMode_, createMode) };


      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
      inline Data& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // deployType Field Functions 
      bool hasDeployType() const { return this->deployType_ != nullptr;};
      void deleteDeployType() { this->deployType_ = nullptr;};
      inline string getDeployType() const { DARABONBA_PTR_GET_DEFAULT(deployType_, "") };
      inline Data& setDeployType(string deployType) { DARABONBA_PTR_SET_VALUE(deployType_, deployType) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Data& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // effectiveContextConfiguration Field Functions 
      bool hasEffectiveContextConfiguration() const { return this->effectiveContextConfiguration_ != nullptr;};
      void deleteEffectiveContextConfiguration() { this->effectiveContextConfiguration_ = nullptr;};
      inline const Data::EffectiveContextConfiguration & getEffectiveContextConfiguration() const { DARABONBA_PTR_GET_CONST(effectiveContextConfiguration_, Data::EffectiveContextConfiguration) };
      inline Data::EffectiveContextConfiguration getEffectiveContextConfiguration() { DARABONBA_PTR_GET(effectiveContextConfiguration_, Data::EffectiveContextConfiguration) };
      inline Data& setEffectiveContextConfiguration(const Data::EffectiveContextConfiguration & effectiveContextConfiguration) { DARABONBA_PTR_SET_VALUE(effectiveContextConfiguration_, effectiveContextConfiguration) };
      inline Data& setEffectiveContextConfiguration(Data::EffectiveContextConfiguration && effectiveContextConfiguration) { DARABONBA_PTR_SET_RVALUE(effectiveContextConfiguration_, effectiveContextConfiguration) };


      // environment Field Functions 
      bool hasEnvironment() const { return this->environment_ != nullptr;};
      void deleteEnvironment() { this->environment_ = nullptr;};
      inline const Data::Environment & getEnvironment() const { DARABONBA_PTR_GET_CONST(environment_, Data::Environment) };
      inline Data::Environment getEnvironment() { DARABONBA_PTR_GET(environment_, Data::Environment) };
      inline Data& setEnvironment(const Data::Environment & environment) { DARABONBA_PTR_SET_VALUE(environment_, environment) };
      inline Data& setEnvironment(Data::Environment && environment) { DARABONBA_PTR_SET_RVALUE(environment_, environment) };


      // harness Field Functions 
      bool hasHarness() const { return this->harness_ != nullptr;};
      void deleteHarness() { this->harness_ = nullptr;};
      inline const Data::Harness & getHarness() const { DARABONBA_PTR_GET_CONST(harness_, Data::Harness) };
      inline Data::Harness getHarness() { DARABONBA_PTR_GET(harness_, Data::Harness) };
      inline Data& setHarness(const Data::Harness & harness) { DARABONBA_PTR_SET_VALUE(harness_, harness) };
      inline Data& setHarness(Data::Harness && harness) { DARABONBA_PTR_SET_RVALUE(harness_, harness) };


      // hitl Field Functions 
      bool hasHitl() const { return this->hitl_ != nullptr;};
      void deleteHitl() { this->hitl_ = nullptr;};
      inline const Data::Hitl & getHitl() const { DARABONBA_PTR_GET_CONST(hitl_, Data::Hitl) };
      inline Data::Hitl getHitl() { DARABONBA_PTR_GET(hitl_, Data::Hitl) };
      inline Data& setHitl(const Data::Hitl & hitl) { DARABONBA_PTR_SET_VALUE(hitl_, hitl) };
      inline Data& setHitl(Data::Hitl && hitl) { DARABONBA_PTR_SET_RVALUE(hitl_, hitl) };


      // instruction Field Functions 
      bool hasInstruction() const { return this->instruction_ != nullptr;};
      void deleteInstruction() { this->instruction_ = nullptr;};
      inline string getInstruction() const { DARABONBA_PTR_GET_DEFAULT(instruction_, "") };
      inline Data& setInstruction(string instruction) { DARABONBA_PTR_SET_VALUE(instruction_, instruction) };


      // latestSpecVersion Field Functions 
      bool hasLatestSpecVersion() const { return this->latestSpecVersion_ != nullptr;};
      void deleteLatestSpecVersion() { this->latestSpecVersion_ = nullptr;};
      inline int64_t getLatestSpecVersion() const { DARABONBA_PTR_GET_DEFAULT(latestSpecVersion_, 0L) };
      inline Data& setLatestSpecVersion(int64_t latestSpecVersion) { DARABONBA_PTR_SET_VALUE(latestSpecVersion_, latestSpecVersion) };


      // latestVersionStatus Field Functions 
      bool hasLatestVersionStatus() const { return this->latestVersionStatus_ != nullptr;};
      void deleteLatestVersionStatus() { this->latestVersionStatus_ = nullptr;};
      inline string getLatestVersionStatus() const { DARABONBA_PTR_GET_DEFAULT(latestVersionStatus_, "") };
      inline Data& setLatestVersionStatus(string latestVersionStatus) { DARABONBA_PTR_SET_VALUE(latestVersionStatus_, latestVersionStatus) };


      // memory Field Functions 
      bool hasMemory() const { return this->memory_ != nullptr;};
      void deleteMemory() { this->memory_ = nullptr;};
      inline const Data::Memory & getMemory() const { DARABONBA_PTR_GET_CONST(memory_, Data::Memory) };
      inline Data::Memory getMemory() { DARABONBA_PTR_GET(memory_, Data::Memory) };
      inline Data& setMemory(const Data::Memory & memory) { DARABONBA_PTR_SET_VALUE(memory_, memory) };
      inline Data& setMemory(Data::Memory && memory) { DARABONBA_PTR_SET_RVALUE(memory_, memory) };


      // model Field Functions 
      bool hasModel() const { return this->model_ != nullptr;};
      void deleteModel() { this->model_ = nullptr;};
      inline const Data::Model & getModel() const { DARABONBA_PTR_GET_CONST(model_, Data::Model) };
      inline Data::Model getModel() { DARABONBA_PTR_GET(model_, Data::Model) };
      inline Data& setModel(const Data::Model & model) { DARABONBA_PTR_SET_VALUE(model_, model) };
      inline Data& setModel(Data::Model && model) { DARABONBA_PTR_SET_RVALUE(model_, model) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Data& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // network Field Functions 
      bool hasNetwork() const { return this->network_ != nullptr;};
      void deleteNetwork() { this->network_ = nullptr;};
      inline const Data::Network & getNetwork() const { DARABONBA_PTR_GET_CONST(network_, Data::Network) };
      inline Data::Network getNetwork() { DARABONBA_PTR_GET(network_, Data::Network) };
      inline Data& setNetwork(const Data::Network & network) { DARABONBA_PTR_SET_VALUE(network_, network) };
      inline Data& setNetwork(Data::Network && network) { DARABONBA_PTR_SET_RVALUE(network_, network) };


      // ossMounts Field Functions 
      bool hasOssMounts() const { return this->ossMounts_ != nullptr;};
      void deleteOssMounts() { this->ossMounts_ = nullptr;};
      inline const vector<Data::OssMounts> & getOssMounts() const { DARABONBA_PTR_GET_CONST(ossMounts_, vector<Data::OssMounts>) };
      inline vector<Data::OssMounts> getOssMounts() { DARABONBA_PTR_GET(ossMounts_, vector<Data::OssMounts>) };
      inline Data& setOssMounts(const vector<Data::OssMounts> & ossMounts) { DARABONBA_PTR_SET_VALUE(ossMounts_, ossMounts) };
      inline Data& setOssMounts(vector<Data::OssMounts> && ossMounts) { DARABONBA_PTR_SET_RVALUE(ossMounts_, ossMounts) };


      // promptVariables Field Functions 
      bool hasPromptVariables() const { return this->promptVariables_ != nullptr;};
      void deletePromptVariables() { this->promptVariables_ = nullptr;};
      inline const vector<Data::PromptVariables> & getPromptVariables() const { DARABONBA_PTR_GET_CONST(promptVariables_, vector<Data::PromptVariables>) };
      inline vector<Data::PromptVariables> getPromptVariables() { DARABONBA_PTR_GET(promptVariables_, vector<Data::PromptVariables>) };
      inline Data& setPromptVariables(const vector<Data::PromptVariables> & promptVariables) { DARABONBA_PTR_SET_VALUE(promptVariables_, promptVariables) };
      inline Data& setPromptVariables(vector<Data::PromptVariables> && promptVariables) { DARABONBA_PTR_SET_RVALUE(promptVariables_, promptVariables) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline Data& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // runtime Field Functions 
      bool hasRuntime() const { return this->runtime_ != nullptr;};
      void deleteRuntime() { this->runtime_ = nullptr;};
      inline const Data::Runtime & getRuntime() const { DARABONBA_PTR_GET_CONST(runtime_, Data::Runtime) };
      inline Data::Runtime getRuntime() { DARABONBA_PTR_GET(runtime_, Data::Runtime) };
      inline Data& setRuntime(const Data::Runtime & runtime) { DARABONBA_PTR_SET_VALUE(runtime_, runtime) };
      inline Data& setRuntime(Data::Runtime && runtime) { DARABONBA_PTR_SET_RVALUE(runtime_, runtime) };


      // sandboxPhaseCounts Field Functions 
      bool hasSandboxPhaseCounts() const { return this->sandboxPhaseCounts_ != nullptr;};
      void deleteSandboxPhaseCounts() { this->sandboxPhaseCounts_ = nullptr;};
      inline const map<string, int64_t> & getSandboxPhaseCounts() const { DARABONBA_PTR_GET_CONST(sandboxPhaseCounts_, map<string, int64_t>) };
      inline map<string, int64_t> getSandboxPhaseCounts() { DARABONBA_PTR_GET(sandboxPhaseCounts_, map<string, int64_t>) };
      inline Data& setSandboxPhaseCounts(const map<string, int64_t> & sandboxPhaseCounts) { DARABONBA_PTR_SET_VALUE(sandboxPhaseCounts_, sandboxPhaseCounts) };
      inline Data& setSandboxPhaseCounts(map<string, int64_t> && sandboxPhaseCounts) { DARABONBA_PTR_SET_RVALUE(sandboxPhaseCounts_, sandboxPhaseCounts) };


      // skills Field Functions 
      bool hasSkills() const { return this->skills_ != nullptr;};
      void deleteSkills() { this->skills_ = nullptr;};
      inline const vector<Data::Skills> & getSkills() const { DARABONBA_PTR_GET_CONST(skills_, vector<Data::Skills>) };
      inline vector<Data::Skills> getSkills() { DARABONBA_PTR_GET(skills_, vector<Data::Skills>) };
      inline Data& setSkills(const vector<Data::Skills> & skills) { DARABONBA_PTR_SET_VALUE(skills_, skills) };
      inline Data& setSkills(vector<Data::Skills> && skills) { DARABONBA_PTR_SET_RVALUE(skills_, skills) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // subAgents Field Functions 
      bool hasSubAgents() const { return this->subAgents_ != nullptr;};
      void deleteSubAgents() { this->subAgents_ = nullptr;};
      inline const vector<Data::SubAgents> & getSubAgents() const { DARABONBA_PTR_GET_CONST(subAgents_, vector<Data::SubAgents>) };
      inline vector<Data::SubAgents> getSubAgents() { DARABONBA_PTR_GET(subAgents_, vector<Data::SubAgents>) };
      inline Data& setSubAgents(const vector<Data::SubAgents> & subAgents) { DARABONBA_PTR_SET_VALUE(subAgents_, subAgents) };
      inline Data& setSubAgents(vector<Data::SubAgents> && subAgents) { DARABONBA_PTR_SET_RVALUE(subAgents_, subAgents) };


      // template Field Functions 
      bool hasTemplate() const { return this->template_ != nullptr;};
      void deleteTemplate() { this->template_ = nullptr;};
      inline const Data::Template & getTemplate() const { DARABONBA_PTR_GET_CONST(template_, Data::Template) };
      inline Data::Template getTemplate() { DARABONBA_PTR_GET(template_, Data::Template) };
      inline Data& setTemplate(const Data::Template & _template) { DARABONBA_PTR_SET_VALUE(template_, _template) };
      inline Data& setTemplate(Data::Template && _template) { DARABONBA_PTR_SET_RVALUE(template_, _template) };


      // tools Field Functions 
      bool hasTools() const { return this->tools_ != nullptr;};
      void deleteTools() { this->tools_ = nullptr;};
      inline const vector<Data::Tools> & getTools() const { DARABONBA_PTR_GET_CONST(tools_, vector<Data::Tools>) };
      inline vector<Data::Tools> getTools() { DARABONBA_PTR_GET(tools_, vector<Data::Tools>) };
      inline Data& setTools(const vector<Data::Tools> & tools) { DARABONBA_PTR_SET_VALUE(tools_, tools) };
      inline Data& setTools(vector<Data::Tools> && tools) { DARABONBA_PTR_SET_RVALUE(tools_, tools) };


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
      // The inbound access method.
      shared_ptr<string> accessMode_ {};
      // The user access scope.
      shared_ptr<string> accessScope_ {};
      // The ID of the managed Harness agent.
      shared_ptr<string> agentId_ {};
      // The NAS storage mount configuration. Currently, the AgenticFS type is supported, which is used to mount file directories in access points to agent runtime instances. A maximum of 10 NAS mounts are allowed in total with ossMounts.
      shared_ptr<vector<Data::AgenticFsMounts>> agenticFsMounts_ {};
      // The explicitly configured skills.
      shared_ptr<vector<Data::ConfiguredSkills>> configuredSkills_ {};
      // The accepted target configuration of the managed agent, which does not indicate that the runtime configuration has taken effect. The detail responses of CreateManagedAgent, UpdateManagedAgent, and GetManagedAgent use this field. The configuration in a fixed version represents the configuration snapshot saved for that version. A returned object with enabled:false indicates that the configuration is disabled. A missing entire object indicates that the response does not provide the configuration.
      shared_ptr<Data::ContextConfiguration> contextConfiguration_ {};
      // The creation mode.
      shared_ptr<string> createMode_ {};
      // The creation time in RFC 3339 format.
      shared_ptr<string> createdAt_ {};
      // The deployment type.
      shared_ptr<string> deployType_ {};
      // The description of the managed Harness agent.
      shared_ptr<string> description_ {};
      // Read-only. It is provided only by GetManagedAgent when an effective version exists, corresponding to the configuration snapshot of effectiveSpecVersion. When a new version is being prepared or fails to be released, it remains the original effective configuration. It is not returned before the first time it takes effect, or in the configuration of CreateManagedAgent, UpdateManagedAgent, and fixed versions. Omission does not mean it is disabled, and the client cannot automatically supplement it as enabled:false.
      shared_ptr<Data::EffectiveContextConfiguration> effectiveContextConfiguration_ {};
      // The environment configuration information.
      shared_ptr<Data::Environment> environment_ {};
      // The agent runtime framework.
      shared_ptr<Data::Harness> harness_ {};
      // The saved human-in-the-loop (HITL) configuration of the managed agent. The CreateManagedAgent, UpdateManagedAgent, and GetManagedAgent operations return askUser.enabled through this field. A missing object or a null value does not mean it is explicitly disabled. This field does not indicate that the runtime configuration has taken effect.
      shared_ptr<Data::Hitl> hitl_ {};
      // The agent instruction used to guide the behavior of the agent.
      shared_ptr<string> instruction_ {};
      // The latest specification version number.
      shared_ptr<int64_t> latestSpecVersion_ {};
      // The status of the latest version.
      shared_ptr<string> latestVersionStatus_ {};
      // The saved memory scope configuration (memory.scope) of the managed agent, which is returned by the CreateManagedAgent, UpdateManagedAgent, and GetManagedAgent operations. This field reflects the target configuration saved in the control plane and does not indicate that the runtime configuration has taken effect.
      shared_ptr<Data::Memory> memory_ {};
      // The model configuration information.
      shared_ptr<Data::Model> model_ {};
      // The name of the managed Harness agent.
      shared_ptr<string> name_ {};
      // The network configuration information.
      shared_ptr<Data::Network> network_ {};
      // The list of OSS mounts, up to 10 items.
      shared_ptr<vector<Data::OssMounts>> ossMounts_ {};
      // The prompt variable declarations.
      shared_ptr<vector<Data::PromptVariables>> promptVariables_ {};
      // The region ID.
      shared_ptr<string> regionId_ {};
      // The runtime configuration information.
      shared_ptr<Data::Runtime> runtime_ {};
      // The number of managed Harness Agent instances by sandbox phase. Current keys: PENDING (creating or initializing), RUNNING (running), HIBERNATING (hibernating), HIBERNATED (hibernated), RESUMING (resuming), TERMINATING (terminating), and FAILED (failed during runtime). Only phases that actually occur are returned, and missing keys are treated as 0. This field is a dynamic map and new keys may be added in the future. The frontend can use FAILED > 0 to determine whether abnormal instances exist.
      shared_ptr<map<string, int64_t>> sandboxPhaseCounts_ {};
      // The list of skill configurations.
      shared_ptr<vector<Data::Skills>> skills_ {};
      // The status of the managed Harness agent.
      shared_ptr<string> status_ {};
      // The list of sub-agent configurations.
      shared_ptr<vector<Data::SubAgents>> subAgents_ {};
      // The template configuration information.
      shared_ptr<Data::Template> template_ {};
      // The list of tool configurations.
      shared_ptr<vector<Data::Tools>> tools_ {};
      // The update time in RFC 3339 format.
      shared_ptr<string> updatedAt_ {};
      // The workspace ID.
      shared_ptr<string> workspaceId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetManagedAgentResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetManagedAgentResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetManagedAgentResponseBody::Data) };
    inline GetManagedAgentResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetManagedAgentResponseBody::Data) };
    inline GetManagedAgentResponseBody& setData(const GetManagedAgentResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetManagedAgentResponseBody& setData(GetManagedAgentResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline GetManagedAgentResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetManagedAgentResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetManagedAgentResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetManagedAgentResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The business status code. The value is SUCCESS if the request is successful.
    shared_ptr<string> code_ {};
    // The details of the managed Harness agent.
    shared_ptr<GetManagedAgentResponseBody::Data> data_ {};
    // The HTTP status code. The value is 200 if the request is successful.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The request processing result message.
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
