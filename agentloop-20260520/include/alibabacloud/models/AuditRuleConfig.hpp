// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AUDITRULECONFIG_HPP_
#define ALIBABACLOUD_MODELS_AUDITRULECONFIG_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class AuditRuleConfig : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AuditRuleConfig& obj) { 
      DARABONBA_PTR_TO_JSON(enabled, enabled_);
      DARABONBA_PTR_TO_JSON(id, id_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(revision, revision_);
      DARABONBA_PTR_TO_JSON(ruleGroup, ruleGroup_);
      DARABONBA_ANY_TO_JSON(ruleJson, ruleJson_);
      DARABONBA_PTR_TO_JSON(ruleKind, ruleKind_);
    };
    friend void from_json(const Darabonba::Json& j, AuditRuleConfig& obj) { 
      DARABONBA_PTR_FROM_JSON(enabled, enabled_);
      DARABONBA_PTR_FROM_JSON(id, id_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(revision, revision_);
      DARABONBA_PTR_FROM_JSON(ruleGroup, ruleGroup_);
      DARABONBA_ANY_FROM_JSON(ruleJson, ruleJson_);
      DARABONBA_PTR_FROM_JSON(ruleKind, ruleKind_);
    };
    AuditRuleConfig() = default ;
    AuditRuleConfig(const AuditRuleConfig &) = default ;
    AuditRuleConfig(AuditRuleConfig &&) = default ;
    AuditRuleConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AuditRuleConfig() = default ;
    AuditRuleConfig& operator=(const AuditRuleConfig &) = default ;
    AuditRuleConfig& operator=(AuditRuleConfig &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->enabled_ == nullptr
        && this->id_ == nullptr && this->name_ == nullptr && this->revision_ == nullptr && this->ruleGroup_ == nullptr && this->ruleJson_ == nullptr
        && this->ruleKind_ == nullptr; };
    // enabled Field Functions 
    bool hasEnabled() const { return this->enabled_ != nullptr;};
    void deleteEnabled() { this->enabled_ = nullptr;};
    inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
    inline AuditRuleConfig& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline AuditRuleConfig& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline AuditRuleConfig& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // revision Field Functions 
    bool hasRevision() const { return this->revision_ != nullptr;};
    void deleteRevision() { this->revision_ = nullptr;};
    inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
    inline AuditRuleConfig& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


    // ruleGroup Field Functions 
    bool hasRuleGroup() const { return this->ruleGroup_ != nullptr;};
    void deleteRuleGroup() { this->ruleGroup_ = nullptr;};
    inline string getRuleGroup() const { DARABONBA_PTR_GET_DEFAULT(ruleGroup_, "") };
    inline AuditRuleConfig& setRuleGroup(string ruleGroup) { DARABONBA_PTR_SET_VALUE(ruleGroup_, ruleGroup) };


    // ruleJson Field Functions 
    bool hasRuleJson() const { return this->ruleJson_ != nullptr;};
    void deleteRuleJson() { this->ruleJson_ = nullptr;};
    inline     const Darabonba::Json & getRuleJson() const { DARABONBA_GET(ruleJson_) };
    Darabonba::Json & getRuleJson() { DARABONBA_GET(ruleJson_) };
    inline AuditRuleConfig& setRuleJson(const Darabonba::Json & ruleJson) { DARABONBA_SET_VALUE(ruleJson_, ruleJson) };
    inline AuditRuleConfig& setRuleJson(Darabonba::Json && ruleJson) { DARABONBA_SET_RVALUE(ruleJson_, ruleJson) };


    // ruleKind Field Functions 
    bool hasRuleKind() const { return this->ruleKind_ != nullptr;};
    void deleteRuleKind() { this->ruleKind_ = nullptr;};
    inline string getRuleKind() const { DARABONBA_PTR_GET_DEFAULT(ruleKind_, "") };
    inline AuditRuleConfig& setRuleKind(string ruleKind) { DARABONBA_PTR_SET_VALUE(ruleKind_, ruleKind) };


  protected:
    // Specifies whether the entire policy is enabled. When disabled, the specific configuration is retained.
    // 
    // This parameter is required.
    shared_ptr<bool> enabled_ {};
    // The unique and stable business identifier within the workspace.
    // 
    // This parameter is required.
    shared_ptr<string> id_ {};
    // The display name, which must be 1 to 80 characters in length. The names of built-in policies are provided by the folder.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The version number maintained by the server. The value is 0 for unsaved built-in policies.
    // 
    // This parameter is required.
    shared_ptr<int64_t> revision_ {};
    // The display group of the policy.
    // 
    // This parameter is required.
    shared_ptr<string> ruleGroup_ {};
    // The open JSON object. Member names, nested structures, and business validations are defined by the corresponding policy module, and the API transmits them based on the original hierarchy.
    // 
    // This parameter is required.
    Darabonba::Json ruleJson_ {};
    // The policy type returned by the server. Valid values: builtIn: built-in policy, custom: custom policy.
    // 
    // This parameter is required.
    shared_ptr<string> ruleKind_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
