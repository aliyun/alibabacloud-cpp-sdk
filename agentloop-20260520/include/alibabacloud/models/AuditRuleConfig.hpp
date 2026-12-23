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
    // 整条规则的总开关。关闭时保留专属配置。
    // 
    // This parameter is required.
    shared_ptr<bool> enabled_ {};
    // 空间内唯一且稳定的业务标识。
    // 
    // This parameter is required.
    shared_ptr<string> id_ {};
    // 展示名称，长度为 1～80 个字符。内置规则名称由目录提供。
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // 服务端维护的版本号，尚未保存的内置规则为 0。
    // 
    // This parameter is required.
    shared_ptr<int64_t> revision_ {};
    // 规则的展示分组。
    // 
    // This parameter is required.
    shared_ptr<string> ruleGroup_ {};
    // 开放的 JSON 对象。成员名、嵌套结构和业务校验由对应规则模块定义，接口按原有层级传递。
    // 
    // This parameter is required.
    Darabonba::Json ruleJson_ {};
    // 由服务端返回。builtIn 为内置规则，custom 为自定义规则。
    // 
    // This parameter is required.
    shared_ptr<string> ruleKind_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
