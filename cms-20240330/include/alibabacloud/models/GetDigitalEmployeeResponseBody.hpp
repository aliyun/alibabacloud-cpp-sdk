// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETDIGITALEMPLOYEERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETDIGITALEMPLOYEERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/AutoPassPolicy.hpp>
#include <alibabacloud/models/Hook.hpp>
#include <map>
#include <alibabacloud/models/Tag.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class GetDigitalEmployeeResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetDigitalEmployeeResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(attributes, attributes_);
      DARABONBA_PTR_TO_JSON(channel, channel_);
      DARABONBA_PTR_TO_JSON(createTime, createTime_);
      DARABONBA_PTR_TO_JSON(defaultRule, defaultRule_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(displayName, displayName_);
      DARABONBA_PTR_TO_JSON(employeeType, employeeType_);
      DARABONBA_PTR_TO_JSON(knowledges, knowledges_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(regionId, regionId_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(resourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(roleArn, roleArn_);
      DARABONBA_PTR_TO_JSON(sandboxNetworkPolicy, sandboxNetworkPolicy_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(tags, tags_);
      DARABONBA_PTR_TO_JSON(toolPolicy, toolPolicy_);
      DARABONBA_PTR_TO_JSON(updateTime, updateTime_);
    };
    friend void from_json(const Darabonba::Json& j, GetDigitalEmployeeResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(attributes, attributes_);
      DARABONBA_PTR_FROM_JSON(channel, channel_);
      DARABONBA_PTR_FROM_JSON(createTime, createTime_);
      DARABONBA_PTR_FROM_JSON(defaultRule, defaultRule_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(displayName, displayName_);
      DARABONBA_PTR_FROM_JSON(employeeType, employeeType_);
      DARABONBA_PTR_FROM_JSON(knowledges, knowledges_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(regionId, regionId_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(resourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(roleArn, roleArn_);
      DARABONBA_PTR_FROM_JSON(sandboxNetworkPolicy, sandboxNetworkPolicy_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(tags, tags_);
      DARABONBA_PTR_FROM_JSON(toolPolicy, toolPolicy_);
      DARABONBA_PTR_FROM_JSON(updateTime, updateTime_);
    };
    GetDigitalEmployeeResponseBody() = default ;
    GetDigitalEmployeeResponseBody(const GetDigitalEmployeeResponseBody &) = default ;
    GetDigitalEmployeeResponseBody(GetDigitalEmployeeResponseBody &&) = default ;
    GetDigitalEmployeeResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetDigitalEmployeeResponseBody() = default ;
    GetDigitalEmployeeResponseBody& operator=(const GetDigitalEmployeeResponseBody &) = default ;
    GetDigitalEmployeeResponseBody& operator=(GetDigitalEmployeeResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ToolPolicy : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ToolPolicy& obj) { 
        DARABONBA_PTR_TO_JSON(aliyun, aliyun_);
        DARABONBA_PTR_TO_JSON(global, global_);
        DARABONBA_PTR_TO_JSON(hooks, hooks_);
      };
      friend void from_json(const Darabonba::Json& j, ToolPolicy& obj) { 
        DARABONBA_PTR_FROM_JSON(aliyun, aliyun_);
        DARABONBA_PTR_FROM_JSON(global, global_);
        DARABONBA_PTR_FROM_JSON(hooks, hooks_);
      };
      ToolPolicy() = default ;
      ToolPolicy(const ToolPolicy &) = default ;
      ToolPolicy(ToolPolicy &&) = default ;
      ToolPolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ToolPolicy() = default ;
      ToolPolicy& operator=(const ToolPolicy &) = default ;
      ToolPolicy& operator=(ToolPolicy &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Global : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Global& obj) { 
          DARABONBA_PTR_TO_JSON(autoPassPolicy, autoPassPolicy_);
        };
        friend void from_json(const Darabonba::Json& j, Global& obj) { 
          DARABONBA_PTR_FROM_JSON(autoPassPolicy, autoPassPolicy_);
        };
        Global() = default ;
        Global(const Global &) = default ;
        Global(Global &&) = default ;
        Global(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Global() = default ;
        Global& operator=(const Global &) = default ;
        Global& operator=(Global &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->autoPassPolicy_ == nullptr; };
        // autoPassPolicy Field Functions 
        bool hasAutoPassPolicy() const { return this->autoPassPolicy_ != nullptr;};
        void deleteAutoPassPolicy() { this->autoPassPolicy_ = nullptr;};
        inline const vector<AutoPassPolicy> & getAutoPassPolicy() const { DARABONBA_PTR_GET_CONST(autoPassPolicy_, vector<AutoPassPolicy>) };
        inline vector<AutoPassPolicy> getAutoPassPolicy() { DARABONBA_PTR_GET(autoPassPolicy_, vector<AutoPassPolicy>) };
        inline Global& setAutoPassPolicy(const vector<AutoPassPolicy> & autoPassPolicy) { DARABONBA_PTR_SET_VALUE(autoPassPolicy_, autoPassPolicy) };
        inline Global& setAutoPassPolicy(vector<AutoPassPolicy> && autoPassPolicy) { DARABONBA_PTR_SET_RVALUE(autoPassPolicy_, autoPassPolicy) };


      protected:
        // The CLI operations that are automatically allowed.
        shared_ptr<vector<AutoPassPolicy>> autoPassPolicy_ {};
      };

      class Aliyun : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Aliyun& obj) { 
          DARABONBA_PTR_TO_JSON(autoPassPolicy, autoPassPolicy_);
          DARABONBA_PTR_TO_JSON(denyPolicy, denyPolicy_);
          DARABONBA_PTR_TO_JSON(enable, enable_);
          DARABONBA_PTR_TO_JSON(statements, statements_);
        };
        friend void from_json(const Darabonba::Json& j, Aliyun& obj) { 
          DARABONBA_PTR_FROM_JSON(autoPassPolicy, autoPassPolicy_);
          DARABONBA_PTR_FROM_JSON(denyPolicy, denyPolicy_);
          DARABONBA_PTR_FROM_JSON(enable, enable_);
          DARABONBA_PTR_FROM_JSON(statements, statements_);
        };
        Aliyun() = default ;
        Aliyun(const Aliyun &) = default ;
        Aliyun(Aliyun &&) = default ;
        Aliyun(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Aliyun() = default ;
        Aliyun& operator=(const Aliyun &) = default ;
        Aliyun& operator=(Aliyun &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Statements : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Statements& obj) { 
            DARABONBA_PTR_TO_JSON(actions, actions_);
            DARABONBA_PTR_TO_JSON(apiVersion, apiVersion_);
            DARABONBA_PTR_TO_JSON(decision, decision_);
            DARABONBA_PTR_TO_JSON(product, product_);
          };
          friend void from_json(const Darabonba::Json& j, Statements& obj) { 
            DARABONBA_PTR_FROM_JSON(actions, actions_);
            DARABONBA_PTR_FROM_JSON(apiVersion, apiVersion_);
            DARABONBA_PTR_FROM_JSON(decision, decision_);
            DARABONBA_PTR_FROM_JSON(product, product_);
          };
          Statements() = default ;
          Statements(const Statements &) = default ;
          Statements(Statements &&) = default ;
          Statements(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Statements() = default ;
          Statements& operator=(const Statements &) = default ;
          Statements& operator=(Statements &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->actions_ == nullptr
        && this->apiVersion_ == nullptr && this->decision_ == nullptr && this->product_ == nullptr; };
          // actions Field Functions 
          bool hasActions() const { return this->actions_ != nullptr;};
          void deleteActions() { this->actions_ = nullptr;};
          inline const vector<string> & getActions() const { DARABONBA_PTR_GET_CONST(actions_, vector<string>) };
          inline vector<string> getActions() { DARABONBA_PTR_GET(actions_, vector<string>) };
          inline Statements& setActions(const vector<string> & actions) { DARABONBA_PTR_SET_VALUE(actions_, actions) };
          inline Statements& setActions(vector<string> && actions) { DARABONBA_PTR_SET_RVALUE(actions_, actions) };


          // apiVersion Field Functions 
          bool hasApiVersion() const { return this->apiVersion_ != nullptr;};
          void deleteApiVersion() { this->apiVersion_ = nullptr;};
          inline string getApiVersion() const { DARABONBA_PTR_GET_DEFAULT(apiVersion_, "") };
          inline Statements& setApiVersion(string apiVersion) { DARABONBA_PTR_SET_VALUE(apiVersion_, apiVersion) };


          // decision Field Functions 
          bool hasDecision() const { return this->decision_ != nullptr;};
          void deleteDecision() { this->decision_ = nullptr;};
          inline string getDecision() const { DARABONBA_PTR_GET_DEFAULT(decision_, "") };
          inline Statements& setDecision(string decision) { DARABONBA_PTR_SET_VALUE(decision_, decision) };


          // product Field Functions 
          bool hasProduct() const { return this->product_ != nullptr;};
          void deleteProduct() { this->product_ = nullptr;};
          inline string getProduct() const { DARABONBA_PTR_GET_DEFAULT(product_, "") };
          inline Statements& setProduct(string product) { DARABONBA_PTR_SET_VALUE(product_, product) };


        protected:
          // The list of Alibaba Cloud OpenAPI actions. The format is product:ApiName, product:Prefix*, or product:*.
          shared_ptr<vector<string>> actions_ {};
          // The Alibaba Cloud OpenAPI version corresponding to this statement.
          shared_ptr<string> apiVersion_ {};
          // The execution policy after the API is matched.
          shared_ptr<string> decision_ {};
          // The Alibaba Cloud OpenAPI product name corresponding to this statement.
          shared_ptr<string> product_ {};
        };

        virtual bool empty() const override { return this->autoPassPolicy_ == nullptr
        && this->denyPolicy_ == nullptr && this->enable_ == nullptr && this->statements_ == nullptr; };
        // autoPassPolicy Field Functions 
        bool hasAutoPassPolicy() const { return this->autoPassPolicy_ != nullptr;};
        void deleteAutoPassPolicy() { this->autoPassPolicy_ = nullptr;};
        inline const vector<string> & getAutoPassPolicy() const { DARABONBA_PTR_GET_CONST(autoPassPolicy_, vector<string>) };
        inline vector<string> getAutoPassPolicy() { DARABONBA_PTR_GET(autoPassPolicy_, vector<string>) };
        inline Aliyun& setAutoPassPolicy(const vector<string> & autoPassPolicy) { DARABONBA_PTR_SET_VALUE(autoPassPolicy_, autoPassPolicy) };
        inline Aliyun& setAutoPassPolicy(vector<string> && autoPassPolicy) { DARABONBA_PTR_SET_RVALUE(autoPassPolicy_, autoPassPolicy) };


        // denyPolicy Field Functions 
        bool hasDenyPolicy() const { return this->denyPolicy_ != nullptr;};
        void deleteDenyPolicy() { this->denyPolicy_ = nullptr;};
        inline const vector<string> & getDenyPolicy() const { DARABONBA_PTR_GET_CONST(denyPolicy_, vector<string>) };
        inline vector<string> getDenyPolicy() { DARABONBA_PTR_GET(denyPolicy_, vector<string>) };
        inline Aliyun& setDenyPolicy(const vector<string> & denyPolicy) { DARABONBA_PTR_SET_VALUE(denyPolicy_, denyPolicy) };
        inline Aliyun& setDenyPolicy(vector<string> && denyPolicy) { DARABONBA_PTR_SET_RVALUE(denyPolicy_, denyPolicy) };


        // enable Field Functions 
        bool hasEnable() const { return this->enable_ != nullptr;};
        void deleteEnable() { this->enable_ = nullptr;};
        inline bool getEnable() const { DARABONBA_PTR_GET_DEFAULT(enable_, false) };
        inline Aliyun& setEnable(bool enable) { DARABONBA_PTR_SET_VALUE(enable_, enable) };


        // statements Field Functions 
        bool hasStatements() const { return this->statements_ != nullptr;};
        void deleteStatements() { this->statements_ = nullptr;};
        inline const vector<Aliyun::Statements> & getStatements() const { DARABONBA_PTR_GET_CONST(statements_, vector<Aliyun::Statements>) };
        inline vector<Aliyun::Statements> getStatements() { DARABONBA_PTR_GET(statements_, vector<Aliyun::Statements>) };
        inline Aliyun& setStatements(const vector<Aliyun::Statements> & statements) { DARABONBA_PTR_SET_VALUE(statements_, statements) };
        inline Aliyun& setStatements(vector<Aliyun::Statements> && statements) { DARABONBA_PTR_SET_RVALUE(statements_, statements) };


      protected:
        // The auto-pass policy. Each entry is a RAM action string in the format of product:ApiName, product:Prefix*, or product:*. If an operation is matched, it is automatically allowed without manual confirmation. If this field is empty or not configured, built-in read-only actions (Get*, List*, and Describe*) are automatically allowed. Unmatched operations require human-in-the-loop (HIL) confirmation.
        shared_ptr<vector<string>> autoPassPolicy_ {};
        // The explicit deny policy, which has the highest priority. Each entry is a RAM action string in the format of product:ApiName, product:Prefix*, or product:*. If this field is empty or not configured, no operations are actively denied. If a STAROps operation is matched, it is directly denied. The POP side provides a secondary fallback.
        shared_ptr<vector<string>> denyPolicy_ {};
        // Specifies whether to enable the Alibaba Cloud MCP tool policy. Default value: true. The policy is disabled only when explicitly set to false.
        shared_ptr<bool> enable_ {};
        // **[Deprecated]** Use denyPolicy and autoPassPolicy instead. This field is still read during the transition period. Original description: The list of Alibaba Cloud OpenAPI tool policy statements.
        shared_ptr<vector<Aliyun::Statements>> statements_ {};
      };

      virtual bool empty() const override { return this->aliyun_ == nullptr
        && this->global_ == nullptr && this->hooks_ == nullptr; };
      // aliyun Field Functions 
      bool hasAliyun() const { return this->aliyun_ != nullptr;};
      void deleteAliyun() { this->aliyun_ = nullptr;};
      inline const ToolPolicy::Aliyun & getAliyun() const { DARABONBA_PTR_GET_CONST(aliyun_, ToolPolicy::Aliyun) };
      inline ToolPolicy::Aliyun getAliyun() { DARABONBA_PTR_GET(aliyun_, ToolPolicy::Aliyun) };
      inline ToolPolicy& setAliyun(const ToolPolicy::Aliyun & aliyun) { DARABONBA_PTR_SET_VALUE(aliyun_, aliyun) };
      inline ToolPolicy& setAliyun(ToolPolicy::Aliyun && aliyun) { DARABONBA_PTR_SET_RVALUE(aliyun_, aliyun) };


      // global Field Functions 
      bool hasGlobal() const { return this->global_ != nullptr;};
      void deleteGlobal() { this->global_ = nullptr;};
      inline const ToolPolicy::Global & getGlobal() const { DARABONBA_PTR_GET_CONST(global_, ToolPolicy::Global) };
      inline ToolPolicy::Global getGlobal() { DARABONBA_PTR_GET(global_, ToolPolicy::Global) };
      inline ToolPolicy& setGlobal(const ToolPolicy::Global & global) { DARABONBA_PTR_SET_VALUE(global_, global) };
      inline ToolPolicy& setGlobal(ToolPolicy::Global && global) { DARABONBA_PTR_SET_RVALUE(global_, global) };


      // hooks Field Functions 
      bool hasHooks() const { return this->hooks_ != nullptr;};
      void deleteHooks() { this->hooks_ = nullptr;};
      inline const vector<Hook> & getHooks() const { DARABONBA_PTR_GET_CONST(hooks_, vector<Hook>) };
      inline vector<Hook> getHooks() { DARABONBA_PTR_GET(hooks_, vector<Hook>) };
      inline ToolPolicy& setHooks(const vector<Hook> & hooks) { DARABONBA_PTR_SET_VALUE(hooks_, hooks) };
      inline ToolPolicy& setHooks(vector<Hook> && hooks) { DARABONBA_PTR_SET_RVALUE(hooks_, hooks) };


    protected:
      // The security policy configuration for Alibaba Cloud MCP tool invocation.
      shared_ptr<ToolPolicy::Aliyun> aliyun_ {};
      // The global CLI auto-pass information.
      shared_ptr<ToolPolicy::Global> global_ {};
      // The hook configuration.
      shared_ptr<vector<Hook>> hooks_ {};
    };

    class SandboxNetworkPolicy : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SandboxNetworkPolicy& obj) { 
        DARABONBA_PTR_TO_JSON(allowCidrs, allowCidrs_);
        DARABONBA_PTR_TO_JSON(allowFqdns, allowFqdns_);
        DARABONBA_PTR_TO_JSON(enableAcl, enableAcl_);
      };
      friend void from_json(const Darabonba::Json& j, SandboxNetworkPolicy& obj) { 
        DARABONBA_PTR_FROM_JSON(allowCidrs, allowCidrs_);
        DARABONBA_PTR_FROM_JSON(allowFqdns, allowFqdns_);
        DARABONBA_PTR_FROM_JSON(enableAcl, enableAcl_);
      };
      SandboxNetworkPolicy() = default ;
      SandboxNetworkPolicy(const SandboxNetworkPolicy &) = default ;
      SandboxNetworkPolicy(SandboxNetworkPolicy &&) = default ;
      SandboxNetworkPolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SandboxNetworkPolicy() = default ;
      SandboxNetworkPolicy& operator=(const SandboxNetworkPolicy &) = default ;
      SandboxNetworkPolicy& operator=(SandboxNetworkPolicy &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->allowCidrs_ == nullptr
        && this->allowFqdns_ == nullptr && this->enableAcl_ == nullptr; };
      // allowCidrs Field Functions 
      bool hasAllowCidrs() const { return this->allowCidrs_ != nullptr;};
      void deleteAllowCidrs() { this->allowCidrs_ = nullptr;};
      inline const vector<string> & getAllowCidrs() const { DARABONBA_PTR_GET_CONST(allowCidrs_, vector<string>) };
      inline vector<string> getAllowCidrs() { DARABONBA_PTR_GET(allowCidrs_, vector<string>) };
      inline SandboxNetworkPolicy& setAllowCidrs(const vector<string> & allowCidrs) { DARABONBA_PTR_SET_VALUE(allowCidrs_, allowCidrs) };
      inline SandboxNetworkPolicy& setAllowCidrs(vector<string> && allowCidrs) { DARABONBA_PTR_SET_RVALUE(allowCidrs_, allowCidrs) };


      // allowFqdns Field Functions 
      bool hasAllowFqdns() const { return this->allowFqdns_ != nullptr;};
      void deleteAllowFqdns() { this->allowFqdns_ = nullptr;};
      inline const vector<string> & getAllowFqdns() const { DARABONBA_PTR_GET_CONST(allowFqdns_, vector<string>) };
      inline vector<string> getAllowFqdns() { DARABONBA_PTR_GET(allowFqdns_, vector<string>) };
      inline SandboxNetworkPolicy& setAllowFqdns(const vector<string> & allowFqdns) { DARABONBA_PTR_SET_VALUE(allowFqdns_, allowFqdns) };
      inline SandboxNetworkPolicy& setAllowFqdns(vector<string> && allowFqdns) { DARABONBA_PTR_SET_RVALUE(allowFqdns_, allowFqdns) };


      // enableAcl Field Functions 
      bool hasEnableAcl() const { return this->enableAcl_ != nullptr;};
      void deleteEnableAcl() { this->enableAcl_ = nullptr;};
      inline bool getEnableAcl() const { DARABONBA_PTR_GET_DEFAULT(enableAcl_, false) };
      inline SandboxNetworkPolicy& setEnableAcl(bool enableAcl) { DARABONBA_PTR_SET_VALUE(enableAcl_, enableAcl) };


    protected:
      // The list of CIDR blocks or IP addresses that are allowed to be accessed. A maximum of 50 entries are supported.
      shared_ptr<vector<string>> allowCidrs_ {};
      // The list of FQDNs that are allowed to be accessed. A maximum of 50 FQDNs are supported.
      shared_ptr<vector<string>> allowFqdns_ {};
      // Specifies whether to enable the sandbox network ACL.
      shared_ptr<bool> enableAcl_ {};
    };

    class Knowledges : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Knowledges& obj) { 
        DARABONBA_PTR_TO_JSON(bailian, bailian_);
        DARABONBA_PTR_TO_JSON(sop, sop_);
      };
      friend void from_json(const Darabonba::Json& j, Knowledges& obj) { 
        DARABONBA_PTR_FROM_JSON(bailian, bailian_);
        DARABONBA_PTR_FROM_JSON(sop, sop_);
      };
      Knowledges() = default ;
      Knowledges(const Knowledges &) = default ;
      Knowledges(Knowledges &&) = default ;
      Knowledges(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Knowledges() = default ;
      Knowledges& operator=(const Knowledges &) = default ;
      Knowledges& operator=(Knowledges &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Bailian : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Bailian& obj) { 
          DARABONBA_PTR_TO_JSON(attributes, attributes_);
          DARABONBA_PTR_TO_JSON(indexId, indexId_);
          DARABONBA_PTR_TO_JSON(region, region_);
          DARABONBA_PTR_TO_JSON(workspaceId, workspaceId_);
        };
        friend void from_json(const Darabonba::Json& j, Bailian& obj) { 
          DARABONBA_PTR_FROM_JSON(attributes, attributes_);
          DARABONBA_PTR_FROM_JSON(indexId, indexId_);
          DARABONBA_PTR_FROM_JSON(region, region_);
          DARABONBA_PTR_FROM_JSON(workspaceId, workspaceId_);
        };
        Bailian() = default ;
        Bailian(const Bailian &) = default ;
        Bailian(Bailian &&) = default ;
        Bailian(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Bailian() = default ;
        Bailian& operator=(const Bailian &) = default ;
        Bailian& operator=(Bailian &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->attributes_ == nullptr
        && this->indexId_ == nullptr && this->region_ == nullptr && this->workspaceId_ == nullptr; };
        // attributes Field Functions 
        bool hasAttributes() const { return this->attributes_ != nullptr;};
        void deleteAttributes() { this->attributes_ = nullptr;};
        inline string getAttributes() const { DARABONBA_PTR_GET_DEFAULT(attributes_, "") };
        inline Bailian& setAttributes(string attributes) { DARABONBA_PTR_SET_VALUE(attributes_, attributes) };


        // indexId Field Functions 
        bool hasIndexId() const { return this->indexId_ != nullptr;};
        void deleteIndexId() { this->indexId_ = nullptr;};
        inline string getIndexId() const { DARABONBA_PTR_GET_DEFAULT(indexId_, "") };
        inline Bailian& setIndexId(string indexId) { DARABONBA_PTR_SET_VALUE(indexId_, indexId) };


        // region Field Functions 
        bool hasRegion() const { return this->region_ != nullptr;};
        void deleteRegion() { this->region_ = nullptr;};
        inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
        inline Bailian& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


        // workspaceId Field Functions 
        bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
        void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
        inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
        inline Bailian& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


      protected:
        // The attributes of the knowledge base.
        shared_ptr<string> attributes_ {};
        // The ID of the Model Studio index.
        shared_ptr<string> indexId_ {};
        // The region of the Model Studio knowledge base.
        shared_ptr<string> region_ {};
        // The ID of the Model Studio workspace.
        shared_ptr<string> workspaceId_ {};
      };

      virtual bool empty() const override { return this->bailian_ == nullptr
        && this->sop_ == nullptr; };
      // bailian Field Functions 
      bool hasBailian() const { return this->bailian_ != nullptr;};
      void deleteBailian() { this->bailian_ = nullptr;};
      inline const vector<Knowledges::Bailian> & getBailian() const { DARABONBA_PTR_GET_CONST(bailian_, vector<Knowledges::Bailian>) };
      inline vector<Knowledges::Bailian> getBailian() { DARABONBA_PTR_GET(bailian_, vector<Knowledges::Bailian>) };
      inline Knowledges& setBailian(const vector<Knowledges::Bailian> & bailian) { DARABONBA_PTR_SET_VALUE(bailian_, bailian) };
      inline Knowledges& setBailian(vector<Knowledges::Bailian> && bailian) { DARABONBA_PTR_SET_RVALUE(bailian_, bailian) };


      // sop Field Functions 
      bool hasSop() const { return this->sop_ != nullptr;};
      void deleteSop() { this->sop_ = nullptr;};
      inline const vector<Darabonba::Json> & getSop() const { DARABONBA_PTR_GET_CONST(sop_, vector<Darabonba::Json>) };
      inline vector<Darabonba::Json> getSop() { DARABONBA_PTR_GET(sop_, vector<Darabonba::Json>) };
      inline Knowledges& setSop(const vector<Darabonba::Json> & sop) { DARABONBA_PTR_SET_VALUE(sop_, sop) };
      inline Knowledges& setSop(vector<Darabonba::Json> && sop) { DARABONBA_PTR_SET_RVALUE(sop_, sop) };


    protected:
      // The list of Model Studio knowledge bases.
      shared_ptr<vector<Knowledges::Bailian>> bailian_ {};
      // The list of SOP knowledge bases.
      shared_ptr<vector<Darabonba::Json>> sop_ {};
    };

    virtual bool empty() const override { return this->attributes_ == nullptr
        && this->channel_ == nullptr && this->createTime_ == nullptr && this->defaultRule_ == nullptr && this->description_ == nullptr && this->displayName_ == nullptr
        && this->employeeType_ == nullptr && this->knowledges_ == nullptr && this->name_ == nullptr && this->regionId_ == nullptr && this->requestId_ == nullptr
        && this->resourceGroupId_ == nullptr && this->roleArn_ == nullptr && this->sandboxNetworkPolicy_ == nullptr && this->status_ == nullptr && this->tags_ == nullptr
        && this->toolPolicy_ == nullptr && this->updateTime_ == nullptr; };
    // attributes Field Functions 
    bool hasAttributes() const { return this->attributes_ != nullptr;};
    void deleteAttributes() { this->attributes_ = nullptr;};
    inline const map<string, string> & getAttributes() const { DARABONBA_PTR_GET_CONST(attributes_, map<string, string>) };
    inline map<string, string> getAttributes() { DARABONBA_PTR_GET(attributes_, map<string, string>) };
    inline GetDigitalEmployeeResponseBody& setAttributes(const map<string, string> & attributes) { DARABONBA_PTR_SET_VALUE(attributes_, attributes) };
    inline GetDigitalEmployeeResponseBody& setAttributes(map<string, string> && attributes) { DARABONBA_PTR_SET_RVALUE(attributes_, attributes) };


    // channel Field Functions 
    bool hasChannel() const { return this->channel_ != nullptr;};
    void deleteChannel() { this->channel_ = nullptr;};
    inline string getChannel() const { DARABONBA_PTR_GET_DEFAULT(channel_, "") };
    inline GetDigitalEmployeeResponseBody& setChannel(string channel) { DARABONBA_PTR_SET_VALUE(channel_, channel) };


    // createTime Field Functions 
    bool hasCreateTime() const { return this->createTime_ != nullptr;};
    void deleteCreateTime() { this->createTime_ = nullptr;};
    inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
    inline GetDigitalEmployeeResponseBody& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


    // defaultRule Field Functions 
    bool hasDefaultRule() const { return this->defaultRule_ != nullptr;};
    void deleteDefaultRule() { this->defaultRule_ = nullptr;};
    inline string getDefaultRule() const { DARABONBA_PTR_GET_DEFAULT(defaultRule_, "") };
    inline GetDigitalEmployeeResponseBody& setDefaultRule(string defaultRule) { DARABONBA_PTR_SET_VALUE(defaultRule_, defaultRule) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline GetDigitalEmployeeResponseBody& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // displayName Field Functions 
    bool hasDisplayName() const { return this->displayName_ != nullptr;};
    void deleteDisplayName() { this->displayName_ = nullptr;};
    inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
    inline GetDigitalEmployeeResponseBody& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


    // employeeType Field Functions 
    bool hasEmployeeType() const { return this->employeeType_ != nullptr;};
    void deleteEmployeeType() { this->employeeType_ = nullptr;};
    inline string getEmployeeType() const { DARABONBA_PTR_GET_DEFAULT(employeeType_, "") };
    inline GetDigitalEmployeeResponseBody& setEmployeeType(string employeeType) { DARABONBA_PTR_SET_VALUE(employeeType_, employeeType) };


    // knowledges Field Functions 
    bool hasKnowledges() const { return this->knowledges_ != nullptr;};
    void deleteKnowledges() { this->knowledges_ = nullptr;};
    inline const GetDigitalEmployeeResponseBody::Knowledges & getKnowledges() const { DARABONBA_PTR_GET_CONST(knowledges_, GetDigitalEmployeeResponseBody::Knowledges) };
    inline GetDigitalEmployeeResponseBody::Knowledges getKnowledges() { DARABONBA_PTR_GET(knowledges_, GetDigitalEmployeeResponseBody::Knowledges) };
    inline GetDigitalEmployeeResponseBody& setKnowledges(const GetDigitalEmployeeResponseBody::Knowledges & knowledges) { DARABONBA_PTR_SET_VALUE(knowledges_, knowledges) };
    inline GetDigitalEmployeeResponseBody& setKnowledges(GetDigitalEmployeeResponseBody::Knowledges && knowledges) { DARABONBA_PTR_SET_RVALUE(knowledges_, knowledges) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline GetDigitalEmployeeResponseBody& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline GetDigitalEmployeeResponseBody& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetDigitalEmployeeResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline GetDigitalEmployeeResponseBody& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // roleArn Field Functions 
    bool hasRoleArn() const { return this->roleArn_ != nullptr;};
    void deleteRoleArn() { this->roleArn_ = nullptr;};
    inline string getRoleArn() const { DARABONBA_PTR_GET_DEFAULT(roleArn_, "") };
    inline GetDigitalEmployeeResponseBody& setRoleArn(string roleArn) { DARABONBA_PTR_SET_VALUE(roleArn_, roleArn) };


    // sandboxNetworkPolicy Field Functions 
    bool hasSandboxNetworkPolicy() const { return this->sandboxNetworkPolicy_ != nullptr;};
    void deleteSandboxNetworkPolicy() { this->sandboxNetworkPolicy_ = nullptr;};
    inline const GetDigitalEmployeeResponseBody::SandboxNetworkPolicy & getSandboxNetworkPolicy() const { DARABONBA_PTR_GET_CONST(sandboxNetworkPolicy_, GetDigitalEmployeeResponseBody::SandboxNetworkPolicy) };
    inline GetDigitalEmployeeResponseBody::SandboxNetworkPolicy getSandboxNetworkPolicy() { DARABONBA_PTR_GET(sandboxNetworkPolicy_, GetDigitalEmployeeResponseBody::SandboxNetworkPolicy) };
    inline GetDigitalEmployeeResponseBody& setSandboxNetworkPolicy(const GetDigitalEmployeeResponseBody::SandboxNetworkPolicy & sandboxNetworkPolicy) { DARABONBA_PTR_SET_VALUE(sandboxNetworkPolicy_, sandboxNetworkPolicy) };
    inline GetDigitalEmployeeResponseBody& setSandboxNetworkPolicy(GetDigitalEmployeeResponseBody::SandboxNetworkPolicy && sandboxNetworkPolicy) { DARABONBA_PTR_SET_RVALUE(sandboxNetworkPolicy_, sandboxNetworkPolicy) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
    inline GetDigitalEmployeeResponseBody& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // tags Field Functions 
    bool hasTags() const { return this->tags_ != nullptr;};
    void deleteTags() { this->tags_ = nullptr;};
    inline const vector<Tag> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<Tag>) };
    inline vector<Tag> getTags() { DARABONBA_PTR_GET(tags_, vector<Tag>) };
    inline GetDigitalEmployeeResponseBody& setTags(const vector<Tag> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
    inline GetDigitalEmployeeResponseBody& setTags(vector<Tag> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


    // toolPolicy Field Functions 
    bool hasToolPolicy() const { return this->toolPolicy_ != nullptr;};
    void deleteToolPolicy() { this->toolPolicy_ = nullptr;};
    inline const GetDigitalEmployeeResponseBody::ToolPolicy & getToolPolicy() const { DARABONBA_PTR_GET_CONST(toolPolicy_, GetDigitalEmployeeResponseBody::ToolPolicy) };
    inline GetDigitalEmployeeResponseBody::ToolPolicy getToolPolicy() { DARABONBA_PTR_GET(toolPolicy_, GetDigitalEmployeeResponseBody::ToolPolicy) };
    inline GetDigitalEmployeeResponseBody& setToolPolicy(const GetDigitalEmployeeResponseBody::ToolPolicy & toolPolicy) { DARABONBA_PTR_SET_VALUE(toolPolicy_, toolPolicy) };
    inline GetDigitalEmployeeResponseBody& setToolPolicy(GetDigitalEmployeeResponseBody::ToolPolicy && toolPolicy) { DARABONBA_PTR_SET_RVALUE(toolPolicy_, toolPolicy) };


    // updateTime Field Functions 
    bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
    void deleteUpdateTime() { this->updateTime_ = nullptr;};
    inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
    inline GetDigitalEmployeeResponseBody& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


  protected:
    // The attributes.
    shared_ptr<map<string, string>> attributes_ {};
    // The channel type of the digital employee.
    shared_ptr<string> channel_ {};
    // The creation time.
    // 
    // Use the UTC time format: yyyy-MM-ddTHH:mm:ssZ
    shared_ptr<string> createTime_ {};
    // The default rule.
    shared_ptr<string> defaultRule_ {};
    // The description of the digital employee.
    shared_ptr<string> description_ {};
    // The display name of the digital employee.
    shared_ptr<string> displayName_ {};
    // The type of the digital employee.
    shared_ptr<string> employeeType_ {};
    // The list of knowledge bases.
    shared_ptr<GetDigitalEmployeeResponseBody::Knowledges> knowledges_ {};
    // The name of the digital employee.
    shared_ptr<string> name_ {};
    // The region ID.
    shared_ptr<string> regionId_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The ID of the resource group.
    shared_ptr<string> resourceGroupId_ {};
    // The ARN of the role.
    shared_ptr<string> roleArn_ {};
    // The sandbox network ACL policy configuration for the digital employee.
    shared_ptr<GetDigitalEmployeeResponseBody::SandboxNetworkPolicy> sandboxNetworkPolicy_ {};
    // The status of the digital employee. Valid values:
    // - 0: Normal.
    // - 1: Disabled.
    shared_ptr<int32_t> status_ {};
    // The tags.
    shared_ptr<vector<Tag>> tags_ {};
    // The security policy configuration for tool invocation by the digital employee.
    shared_ptr<GetDigitalEmployeeResponseBody::ToolPolicy> toolPolicy_ {};
    // The update time.
    // 
    // Use the UTC time format: yyyy-MM-ddTHH:mm:ssZ
    shared_ptr<string> updateTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
