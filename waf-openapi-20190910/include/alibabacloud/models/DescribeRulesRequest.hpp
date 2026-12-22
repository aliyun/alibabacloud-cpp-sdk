// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBERULESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBERULESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20190910
{
namespace Models
{
  class DescribeRulesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeRulesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ApplicationType, applicationType_);
      DARABONBA_PTR_TO_JSON(CveIdKey, cveIdKey_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ProtectionType, protectionType_);
      DARABONBA_PTR_TO_JSON(Region, region_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(RiskLevel, riskLevel_);
      DARABONBA_PTR_TO_JSON(RuleGroupId, ruleGroupId_);
      DARABONBA_PTR_TO_JSON(RuleIdKey, ruleIdKey_);
      DARABONBA_PTR_TO_JSON(SourceIp, sourceIp_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeRulesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ApplicationType, applicationType_);
      DARABONBA_PTR_FROM_JSON(CveIdKey, cveIdKey_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ProtectionType, protectionType_);
      DARABONBA_PTR_FROM_JSON(Region, region_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(RiskLevel, riskLevel_);
      DARABONBA_PTR_FROM_JSON(RuleGroupId, ruleGroupId_);
      DARABONBA_PTR_FROM_JSON(RuleIdKey, ruleIdKey_);
      DARABONBA_PTR_FROM_JSON(SourceIp, sourceIp_);
    };
    DescribeRulesRequest() = default ;
    DescribeRulesRequest(const DescribeRulesRequest &) = default ;
    DescribeRulesRequest(DescribeRulesRequest &&) = default ;
    DescribeRulesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeRulesRequest() = default ;
    DescribeRulesRequest& operator=(const DescribeRulesRequest &) = default ;
    DescribeRulesRequest& operator=(DescribeRulesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->applicationType_ == nullptr
        && this->cveIdKey_ == nullptr && this->instanceId_ == nullptr && this->lang_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr
        && this->protectionType_ == nullptr && this->region_ == nullptr && this->regionId_ == nullptr && this->resourceGroupId_ == nullptr && this->riskLevel_ == nullptr
        && this->ruleGroupId_ == nullptr && this->ruleIdKey_ == nullptr && this->sourceIp_ == nullptr; };
    // applicationType Field Functions 
    bool hasApplicationType() const { return this->applicationType_ != nullptr;};
    void deleteApplicationType() { this->applicationType_ = nullptr;};
    inline int32_t getApplicationType() const { DARABONBA_PTR_GET_DEFAULT(applicationType_, 0) };
    inline DescribeRulesRequest& setApplicationType(int32_t applicationType) { DARABONBA_PTR_SET_VALUE(applicationType_, applicationType) };


    // cveIdKey Field Functions 
    bool hasCveIdKey() const { return this->cveIdKey_ != nullptr;};
    void deleteCveIdKey() { this->cveIdKey_ = nullptr;};
    inline string getCveIdKey() const { DARABONBA_PTR_GET_DEFAULT(cveIdKey_, "") };
    inline DescribeRulesRequest& setCveIdKey(string cveIdKey) { DARABONBA_PTR_SET_VALUE(cveIdKey_, cveIdKey) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline DescribeRulesRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline DescribeRulesRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeRulesRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeRulesRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // protectionType Field Functions 
    bool hasProtectionType() const { return this->protectionType_ != nullptr;};
    void deleteProtectionType() { this->protectionType_ = nullptr;};
    inline int32_t getProtectionType() const { DARABONBA_PTR_GET_DEFAULT(protectionType_, 0) };
    inline DescribeRulesRequest& setProtectionType(int32_t protectionType) { DARABONBA_PTR_SET_VALUE(protectionType_, protectionType) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline DescribeRulesRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DescribeRulesRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline DescribeRulesRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // riskLevel Field Functions 
    bool hasRiskLevel() const { return this->riskLevel_ != nullptr;};
    void deleteRiskLevel() { this->riskLevel_ = nullptr;};
    inline int32_t getRiskLevel() const { DARABONBA_PTR_GET_DEFAULT(riskLevel_, 0) };
    inline DescribeRulesRequest& setRiskLevel(int32_t riskLevel) { DARABONBA_PTR_SET_VALUE(riskLevel_, riskLevel) };


    // ruleGroupId Field Functions 
    bool hasRuleGroupId() const { return this->ruleGroupId_ != nullptr;};
    void deleteRuleGroupId() { this->ruleGroupId_ = nullptr;};
    inline int64_t getRuleGroupId() const { DARABONBA_PTR_GET_DEFAULT(ruleGroupId_, 0L) };
    inline DescribeRulesRequest& setRuleGroupId(int64_t ruleGroupId) { DARABONBA_PTR_SET_VALUE(ruleGroupId_, ruleGroupId) };


    // ruleIdKey Field Functions 
    bool hasRuleIdKey() const { return this->ruleIdKey_ != nullptr;};
    void deleteRuleIdKey() { this->ruleIdKey_ = nullptr;};
    inline string getRuleIdKey() const { DARABONBA_PTR_GET_DEFAULT(ruleIdKey_, "") };
    inline DescribeRulesRequest& setRuleIdKey(string ruleIdKey) { DARABONBA_PTR_SET_VALUE(ruleIdKey_, ruleIdKey) };


    // sourceIp Field Functions 
    bool hasSourceIp() const { return this->sourceIp_ != nullptr;};
    void deleteSourceIp() { this->sourceIp_ = nullptr;};
    inline string getSourceIp() const { DARABONBA_PTR_GET_DEFAULT(sourceIp_, "") };
    inline DescribeRulesRequest& setSourceIp(string sourceIp) { DARABONBA_PTR_SET_VALUE(sourceIp_, sourceIp) };


  protected:
    // The application type. Valid values:
    // -  **0**: general
    // -  **1**: WordPress
    // -  **2**: DedeCMS
    // -  **3**: Discuz
    // -  **4**: phpCMS
    // -  **5**: ECShop
    // -  **6**: ShopEx
    // -  **7**: Drupal
    // -  **8**: Joomla
    // -  **9**: MetInfo
    // -  **10**: Struts2
    // -  **11**: SpringBoot
    // -  **12**: JBoss
    // -  **13**: WebLogic
    // -  **14**: WebSphere
    // -  **15**: Tomcat
    // -  **16**: ES
    // -  **17**: ThinkPHP
    // -  **18**: Fastjson
    // -  **19**: ImageMagick
    // -  **20**: PHPWind
    // -  **21**: PHPAdmin
    // -  **99**: other
    shared_ptr<int32_t> applicationType_ {};
    // CVE ID
    shared_ptr<string> cveIdKey_ {};
    // Instance ID of the Web Application Firewall (WAF) instance.
    // 
    // > You can call the [DescribeInstance](https://help.aliyun.com/document_detail/433756.html) operation to query instance ID of the WAF instance.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The language of the rule name. Valid values:
    // 
    // - **zh**: Chinese
    // - **en**: English
    shared_ptr<string> lang_ {};
    // The page number. Default value: **1**.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries to return on each page during paging for a paged query. Default value: **10**.
    shared_ptr<int32_t> pageSize_ {};
    // The protection type. Valid values:
    // -  **11**: SQL injection      
    // -  **12**: cross-site scripting (XSS)              
    // -  **13**: code execute    
    // -  **14**: CRLF      
    // -  **15**: local file inclusion (LFI) 
    // -  **16**: remote file inclusion (RFI)
    // -  **17**: webshell             
    // -  **19**: cross-site request forgery            
    // -  **20**: other               
    // -  **21**: SEMA
    shared_ptr<int32_t> protectionType_ {};
    // The region ID. Valid values: 
    // - **cn**: Chinese mainland (default)
    // - **cn-hongkong**: outside the Chinese mainland
    shared_ptr<string> region_ {};
    // The region where the WAF instance resides. Valid values:
    // 
    // - **cn-hangzhou**: Chinese mainland
    // 
    // - **ap-southeast-1**: outside the Chinese mainland
    shared_ptr<string> regionId_ {};
    // The ID of the resource group to which the WAF instance belongs in Resource Management. Default value: empty, which indicates the default resource group.
    // 
    // For more information about resource groups, see [Create a resource group](https://help.aliyun.com/document_detail/94485.html).
    shared_ptr<string> resourceGroupId_ {};
    // The risk level of the check item to query. Valid values:
    // 
    // - **0**: high risk
    // - **1**: medium risk
    // - **2**: low risk
    shared_ptr<int32_t> riskLevel_ {};
    // The ID of the regular expression rule group.
    // 
    // This parameter is required.
    shared_ptr<int64_t> ruleGroupId_ {};
    // The ID of the rule. Fuzzy search is supported.
    shared_ptr<string> ruleIdKey_ {};
    // The source IP address of the request. You do not need to specify this parameter. The system automatically obtains the value.
    shared_ptr<string> sourceIp_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
