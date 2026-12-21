// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEAUDITRULEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEAUDITRULEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sddp20260120
{
namespace Models
{
  class CreateAuditRuleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAuditRuleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AggConfig, aggConfig_);
      DARABONBA_PTR_TO_JSON(Category, category_);
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(ContentCategory, contentCategory_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(MatchType, matchType_);
      DARABONBA_PTR_TO_JSON(ModelRuleIds, modelRuleIds_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(ProductCode, productCode_);
      DARABONBA_PTR_TO_JSON(ProductId, productId_);
      DARABONBA_PTR_TO_JSON(RiskLevelId, riskLevelId_);
      DARABONBA_PTR_TO_JSON(RuleType, ruleType_);
      DARABONBA_PTR_TO_JSON(SourceIp, sourceIp_);
      DARABONBA_PTR_TO_JSON(StatExpress, statExpress_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(SupportForm, supportForm_);
      DARABONBA_PTR_TO_JSON(Target, target_);
      DARABONBA_PTR_TO_JSON(TemplateRuleIds, templateRuleIds_);
      DARABONBA_PTR_TO_JSON(WarnLevel, warnLevel_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAuditRuleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AggConfig, aggConfig_);
      DARABONBA_PTR_FROM_JSON(Category, category_);
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(ContentCategory, contentCategory_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(MatchType, matchType_);
      DARABONBA_PTR_FROM_JSON(ModelRuleIds, modelRuleIds_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(ProductCode, productCode_);
      DARABONBA_PTR_FROM_JSON(ProductId, productId_);
      DARABONBA_PTR_FROM_JSON(RiskLevelId, riskLevelId_);
      DARABONBA_PTR_FROM_JSON(RuleType, ruleType_);
      DARABONBA_PTR_FROM_JSON(SourceIp, sourceIp_);
      DARABONBA_PTR_FROM_JSON(StatExpress, statExpress_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(SupportForm, supportForm_);
      DARABONBA_PTR_FROM_JSON(Target, target_);
      DARABONBA_PTR_FROM_JSON(TemplateRuleIds, templateRuleIds_);
      DARABONBA_PTR_FROM_JSON(WarnLevel, warnLevel_);
    };
    CreateAuditRuleRequest() = default ;
    CreateAuditRuleRequest(const CreateAuditRuleRequest &) = default ;
    CreateAuditRuleRequest(CreateAuditRuleRequest &&) = default ;
    CreateAuditRuleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAuditRuleRequest() = default ;
    CreateAuditRuleRequest& operator=(const CreateAuditRuleRequest &) = default ;
    CreateAuditRuleRequest& operator=(CreateAuditRuleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->aggConfig_ == nullptr
        && this->category_ == nullptr && this->content_ == nullptr && this->contentCategory_ == nullptr && this->description_ == nullptr && this->lang_ == nullptr
        && this->matchType_ == nullptr && this->modelRuleIds_ == nullptr && this->name_ == nullptr && this->productCode_ == nullptr && this->productId_ == nullptr
        && this->riskLevelId_ == nullptr && this->ruleType_ == nullptr && this->sourceIp_ == nullptr && this->statExpress_ == nullptr && this->status_ == nullptr
        && this->supportForm_ == nullptr && this->target_ == nullptr && this->templateRuleIds_ == nullptr && this->warnLevel_ == nullptr; };
    // aggConfig Field Functions 
    bool hasAggConfig() const { return this->aggConfig_ != nullptr;};
    void deleteAggConfig() { this->aggConfig_ = nullptr;};
    inline string getAggConfig() const { DARABONBA_PTR_GET_DEFAULT(aggConfig_, "") };
    inline CreateAuditRuleRequest& setAggConfig(string aggConfig) { DARABONBA_PTR_SET_VALUE(aggConfig_, aggConfig) };


    // category Field Functions 
    bool hasCategory() const { return this->category_ != nullptr;};
    void deleteCategory() { this->category_ = nullptr;};
    inline int32_t getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, 0) };
    inline CreateAuditRuleRequest& setCategory(int32_t category) { DARABONBA_PTR_SET_VALUE(category_, category) };


    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline CreateAuditRuleRequest& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // contentCategory Field Functions 
    bool hasContentCategory() const { return this->contentCategory_ != nullptr;};
    void deleteContentCategory() { this->contentCategory_ = nullptr;};
    inline int32_t getContentCategory() const { DARABONBA_PTR_GET_DEFAULT(contentCategory_, 0) };
    inline CreateAuditRuleRequest& setContentCategory(int32_t contentCategory) { DARABONBA_PTR_SET_VALUE(contentCategory_, contentCategory) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateAuditRuleRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline CreateAuditRuleRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // matchType Field Functions 
    bool hasMatchType() const { return this->matchType_ != nullptr;};
    void deleteMatchType() { this->matchType_ = nullptr;};
    inline int32_t getMatchType() const { DARABONBA_PTR_GET_DEFAULT(matchType_, 0) };
    inline CreateAuditRuleRequest& setMatchType(int32_t matchType) { DARABONBA_PTR_SET_VALUE(matchType_, matchType) };


    // modelRuleIds Field Functions 
    bool hasModelRuleIds() const { return this->modelRuleIds_ != nullptr;};
    void deleteModelRuleIds() { this->modelRuleIds_ = nullptr;};
    inline string getModelRuleIds() const { DARABONBA_PTR_GET_DEFAULT(modelRuleIds_, "") };
    inline CreateAuditRuleRequest& setModelRuleIds(string modelRuleIds) { DARABONBA_PTR_SET_VALUE(modelRuleIds_, modelRuleIds) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateAuditRuleRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // productCode Field Functions 
    bool hasProductCode() const { return this->productCode_ != nullptr;};
    void deleteProductCode() { this->productCode_ = nullptr;};
    inline string getProductCode() const { DARABONBA_PTR_GET_DEFAULT(productCode_, "") };
    inline CreateAuditRuleRequest& setProductCode(string productCode) { DARABONBA_PTR_SET_VALUE(productCode_, productCode) };


    // productId Field Functions 
    bool hasProductId() const { return this->productId_ != nullptr;};
    void deleteProductId() { this->productId_ = nullptr;};
    inline int64_t getProductId() const { DARABONBA_PTR_GET_DEFAULT(productId_, 0L) };
    inline CreateAuditRuleRequest& setProductId(int64_t productId) { DARABONBA_PTR_SET_VALUE(productId_, productId) };


    // riskLevelId Field Functions 
    bool hasRiskLevelId() const { return this->riskLevelId_ != nullptr;};
    void deleteRiskLevelId() { this->riskLevelId_ = nullptr;};
    inline int64_t getRiskLevelId() const { DARABONBA_PTR_GET_DEFAULT(riskLevelId_, 0L) };
    inline CreateAuditRuleRequest& setRiskLevelId(int64_t riskLevelId) { DARABONBA_PTR_SET_VALUE(riskLevelId_, riskLevelId) };


    // ruleType Field Functions 
    bool hasRuleType() const { return this->ruleType_ != nullptr;};
    void deleteRuleType() { this->ruleType_ = nullptr;};
    inline int32_t getRuleType() const { DARABONBA_PTR_GET_DEFAULT(ruleType_, 0) };
    inline CreateAuditRuleRequest& setRuleType(int32_t ruleType) { DARABONBA_PTR_SET_VALUE(ruleType_, ruleType) };


    // sourceIp Field Functions 
    bool hasSourceIp() const { return this->sourceIp_ != nullptr;};
    void deleteSourceIp() { this->sourceIp_ = nullptr;};
    inline string getSourceIp() const { DARABONBA_PTR_GET_DEFAULT(sourceIp_, "") };
    inline CreateAuditRuleRequest& setSourceIp(string sourceIp) { DARABONBA_PTR_SET_VALUE(sourceIp_, sourceIp) };


    // statExpress Field Functions 
    bool hasStatExpress() const { return this->statExpress_ != nullptr;};
    void deleteStatExpress() { this->statExpress_ = nullptr;};
    inline string getStatExpress() const { DARABONBA_PTR_GET_DEFAULT(statExpress_, "") };
    inline CreateAuditRuleRequest& setStatExpress(string statExpress) { DARABONBA_PTR_SET_VALUE(statExpress_, statExpress) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
    inline CreateAuditRuleRequest& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // supportForm Field Functions 
    bool hasSupportForm() const { return this->supportForm_ != nullptr;};
    void deleteSupportForm() { this->supportForm_ = nullptr;};
    inline int32_t getSupportForm() const { DARABONBA_PTR_GET_DEFAULT(supportForm_, 0) };
    inline CreateAuditRuleRequest& setSupportForm(int32_t supportForm) { DARABONBA_PTR_SET_VALUE(supportForm_, supportForm) };


    // target Field Functions 
    bool hasTarget() const { return this->target_ != nullptr;};
    void deleteTarget() { this->target_ = nullptr;};
    inline string getTarget() const { DARABONBA_PTR_GET_DEFAULT(target_, "") };
    inline CreateAuditRuleRequest& setTarget(string target) { DARABONBA_PTR_SET_VALUE(target_, target) };


    // templateRuleIds Field Functions 
    bool hasTemplateRuleIds() const { return this->templateRuleIds_ != nullptr;};
    void deleteTemplateRuleIds() { this->templateRuleIds_ = nullptr;};
    inline string getTemplateRuleIds() const { DARABONBA_PTR_GET_DEFAULT(templateRuleIds_, "") };
    inline CreateAuditRuleRequest& setTemplateRuleIds(string templateRuleIds) { DARABONBA_PTR_SET_VALUE(templateRuleIds_, templateRuleIds) };


    // warnLevel Field Functions 
    bool hasWarnLevel() const { return this->warnLevel_ != nullptr;};
    void deleteWarnLevel() { this->warnLevel_ = nullptr;};
    inline int32_t getWarnLevel() const { DARABONBA_PTR_GET_DEFAULT(warnLevel_, 0) };
    inline CreateAuditRuleRequest& setWarnLevel(int32_t warnLevel) { DARABONBA_PTR_SET_VALUE(warnLevel_, warnLevel) };


  protected:
    // The aggregation configuration of the custom audit rule, which is a JSON character string.
    shared_ptr<string> aggConfig_ {};
    // The type of the content in the sensitive data detection rule. Valid values:
    // - **0**: keyword
    // - **2**: regular expression
    shared_ptr<int32_t> category_ {};
    // The content of the sensitive data detection rule. Regular expressions or keywords are supported and used to match fields or text of sensitive data.
    // 
    // This parameter is required.
    shared_ptr<string> content_ {};
    // The content type. Valid values:
    // - **1**: SQL injection exploitation attempt
    // - **2**: SQL injection bypass attempt
    // - **3**: stored procedure abuse
    // - **4**: buffer overflow
    // - **5**: error-based SQL injection
    shared_ptr<int32_t> contentCategory_ {};
    // The description of the rule.
    shared_ptr<string> description_ {};
    // The language of the data asset. Valid values:
    // - **zh**: Chinese
    // - **en**: English
    shared_ptr<string> lang_ {};
    // The match type. Valid values:
    // - **1**: rule match
    // - **2**: dictionary match
    shared_ptr<int32_t> matchType_ {};
    // The IDs of the models for sensitive data auditing.
    shared_ptr<string> modelRuleIds_ {};
    // The name of the sensitive data detection rule. Fuzzy match is supported.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The name of the product to which the column data in the data asset table belongs. Valid values: **MaxCompute**, **OSS**, **ADS**, **OTS**, and **RDS**
    shared_ptr<string> productCode_ {};
    // The ID of the product to which the data asset belongs. Valid values:
    // - **1**: MaxCompute
    // - **2**: OSS
    // - **3**: ADS
    // - **4**: OTS
    // - **5**: RDS
    // - **6**: SELF_DB
    shared_ptr<int64_t> productId_ {};
    // The sensitivity level ID of the sensitive data detection rule. Valid values:
    // - **1**: N/A: no sensitive data detected
    // - **2**: S1: level 1 sensitive data
    // - **3**: S2: level 2 sensitive data
    // - **4**: S3: level 3 sensitive data
    // - **5**: S4: level 4 sensitive data
    shared_ptr<int64_t> riskLevelId_ {};
    // The feature type of the rule. Valid values:
    // - **1**: data detection rule.
    // - **2**: audit rule.
    // - **3**: outlier detection rule.
    // - **99**: custom rule.
    shared_ptr<int32_t> ruleType_ {};
    // **[Deprecated]** This parameter is deprecated.
    shared_ptr<string> sourceIp_ {};
    // The statistical expression.
    shared_ptr<string> statExpress_ {};
    // Specifies whether to enable or disable the detection feature of the sensitive data detection rule. Valid values:
    // - **0**: disabled  
    // - **1**: enabled
    shared_ptr<int32_t> status_ {};
    // The type of assets supported by the rule. Valid values:
    // - **0**: all assets
    // - **1**: structured assets
    // - **2**: unstructured assets
    shared_ptr<int32_t> supportForm_ {};
    // The code of the target product. Valid values: **MaxCompute**, **OSS**, **ADS**, **OTS**, and **RDS**
    shared_ptr<string> target_ {};
    // The IDs of the templates for sensitive data auditing.
    shared_ptr<string> templateRuleIds_ {};
    // The risk level. Valid values:
    // - **1**: low risk
    // - **2**: medium risk
    // - **3**: high risk
    shared_ptr<int32_t> warnLevel_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sddp20260120
#endif
