// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ALERTRULETEMPLATEBODY_HPP_
#define ALIBABACLOUD_MODELS_ALERTRULETEMPLATEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/Tag.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class AlertRuleTemplateBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AlertRuleTemplateBody& obj) { 
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(labels, labels_);
      DARABONBA_PTR_TO_JSON(resourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(ruleConfigs, ruleConfigs_);
      DARABONBA_PTR_TO_JSON(scenes, scenes_);
      DARABONBA_PTR_TO_JSON(schemaVersion, schemaVersion_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(tags, tags_);
      DARABONBA_PTR_TO_JSON(templateName, templateName_);
    };
    friend void from_json(const Darabonba::Json& j, AlertRuleTemplateBody& obj) { 
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(labels, labels_);
      DARABONBA_PTR_FROM_JSON(resourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(ruleConfigs, ruleConfigs_);
      DARABONBA_PTR_FROM_JSON(scenes, scenes_);
      DARABONBA_PTR_FROM_JSON(schemaVersion, schemaVersion_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(tags, tags_);
      DARABONBA_PTR_FROM_JSON(templateName, templateName_);
    };
    AlertRuleTemplateBody() = default ;
    AlertRuleTemplateBody(const AlertRuleTemplateBody &) = default ;
    AlertRuleTemplateBody(AlertRuleTemplateBody &&) = default ;
    AlertRuleTemplateBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AlertRuleTemplateBody() = default ;
    AlertRuleTemplateBody& operator=(const AlertRuleTemplateBody &) = default ;
    AlertRuleTemplateBody& operator=(AlertRuleTemplateBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->description_ == nullptr
        && this->labels_ == nullptr && this->resourceGroupId_ == nullptr && this->ruleConfigs_ == nullptr && this->scenes_ == nullptr && this->schemaVersion_ == nullptr
        && this->status_ == nullptr && this->tags_ == nullptr && this->templateName_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline AlertRuleTemplateBody& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // labels Field Functions 
    bool hasLabels() const { return this->labels_ != nullptr;};
    void deleteLabels() { this->labels_ = nullptr;};
    inline string getLabels() const { DARABONBA_PTR_GET_DEFAULT(labels_, "") };
    inline AlertRuleTemplateBody& setLabels(string labels) { DARABONBA_PTR_SET_VALUE(labels_, labels) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline AlertRuleTemplateBody& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // ruleConfigs Field Functions 
    bool hasRuleConfigs() const { return this->ruleConfigs_ != nullptr;};
    void deleteRuleConfigs() { this->ruleConfigs_ = nullptr;};
    inline string getRuleConfigs() const { DARABONBA_PTR_GET_DEFAULT(ruleConfigs_, "") };
    inline AlertRuleTemplateBody& setRuleConfigs(string ruleConfigs) { DARABONBA_PTR_SET_VALUE(ruleConfigs_, ruleConfigs) };


    // scenes Field Functions 
    bool hasScenes() const { return this->scenes_ != nullptr;};
    void deleteScenes() { this->scenes_ = nullptr;};
    inline string getScenes() const { DARABONBA_PTR_GET_DEFAULT(scenes_, "") };
    inline AlertRuleTemplateBody& setScenes(string scenes) { DARABONBA_PTR_SET_VALUE(scenes_, scenes) };


    // schemaVersion Field Functions 
    bool hasSchemaVersion() const { return this->schemaVersion_ != nullptr;};
    void deleteSchemaVersion() { this->schemaVersion_ = nullptr;};
    inline string getSchemaVersion() const { DARABONBA_PTR_GET_DEFAULT(schemaVersion_, "") };
    inline AlertRuleTemplateBody& setSchemaVersion(string schemaVersion) { DARABONBA_PTR_SET_VALUE(schemaVersion_, schemaVersion) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
    inline AlertRuleTemplateBody& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // tags Field Functions 
    bool hasTags() const { return this->tags_ != nullptr;};
    void deleteTags() { this->tags_ = nullptr;};
    inline const vector<Tag> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<Tag>) };
    inline vector<Tag> getTags() { DARABONBA_PTR_GET(tags_, vector<Tag>) };
    inline AlertRuleTemplateBody& setTags(const vector<Tag> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
    inline AlertRuleTemplateBody& setTags(vector<Tag> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


    // templateName Field Functions 
    bool hasTemplateName() const { return this->templateName_ != nullptr;};
    void deleteTemplateName() { this->templateName_ = nullptr;};
    inline string getTemplateName() const { DARABONBA_PTR_GET_DEFAULT(templateName_, "") };
    inline AlertRuleTemplateBody& setTemplateName(string templateName) { DARABONBA_PTR_SET_VALUE(templateName_, templateName) };


  protected:
    // 模板描述
    shared_ptr<string> description_ {};
    // 业务级 key-value 标签，JSON 对象字符串，如 {"env":"prod"}，缺省为空对象；空串等价于不传
    shared_ptr<string> labels_ {};
    // 仅自定义 v2 模板支持。创建时可指定资源组，须通过前置鉴权确认；省略时由前置检查确定。更新已有模板时仅允许省略或传入原资源组，迁移资源组请使用 ChangeResourceGroup。不能通过 labels 设置或修改资源组。
    shared_ptr<string> resourceGroupId_ {};
    // 规则配置，v2 wire JSON 对象字符串，顶层必须包含 datasourceConfig
    shared_ptr<string> ruleConfigs_ {};
    // 场景标签，JSON 数组字符串，如 ["Runbook"]，缺省为空数组；空串等价于不传
    shared_ptr<string> scenes_ {};
    // 模板 schema 版本，缺省为 v2；v1 已被后端拒绝
    shared_ptr<string> schemaVersion_ {};
    // 模板启用状态：1 启用，0 禁用；缺省为 1
    shared_ptr<int32_t> status_ {};
    // 仅自定义 v2 模板支持。省略时不额外替换用户标签；空数组清空用户标签；非空数组替换整个用户标签集合。与 labels 同键不同值时返回参数错误。最多 20 个标签，key/value 最长 64 个字符；key 不得为空、重复、以 _ 开头或为 acs:rm:rgId。内部标签与资源组字段不作为用户标签返回。
    shared_ptr<vector<Tag>> tags_ {};
    // 模板名称
    shared_ptr<string> templateName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
