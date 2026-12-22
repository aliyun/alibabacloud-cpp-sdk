// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEPROTECTIONMODULERULESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEPROTECTIONMODULERULESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20190910
{
namespace Models
{
  class DescribeProtectionModuleRulesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeProtectionModuleRulesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DefenseType, defenseType_);
      DARABONBA_PTR_TO_JSON(Domain, domain_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(Query, query_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeProtectionModuleRulesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DefenseType, defenseType_);
      DARABONBA_PTR_FROM_JSON(Domain, domain_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(Query, query_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
    };
    DescribeProtectionModuleRulesRequest() = default ;
    DescribeProtectionModuleRulesRequest(const DescribeProtectionModuleRulesRequest &) = default ;
    DescribeProtectionModuleRulesRequest(DescribeProtectionModuleRulesRequest &&) = default ;
    DescribeProtectionModuleRulesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeProtectionModuleRulesRequest() = default ;
    DescribeProtectionModuleRulesRequest& operator=(const DescribeProtectionModuleRulesRequest &) = default ;
    DescribeProtectionModuleRulesRequest& operator=(DescribeProtectionModuleRulesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->defenseType_ == nullptr
        && this->domain_ == nullptr && this->instanceId_ == nullptr && this->lang_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr
        && this->query_ == nullptr && this->regionId_ == nullptr && this->resourceGroupId_ == nullptr; };
    // defenseType Field Functions 
    bool hasDefenseType() const { return this->defenseType_ != nullptr;};
    void deleteDefenseType() { this->defenseType_ = nullptr;};
    inline string getDefenseType() const { DARABONBA_PTR_GET_DEFAULT(defenseType_, "") };
    inline DescribeProtectionModuleRulesRequest& setDefenseType(string defenseType) { DARABONBA_PTR_SET_VALUE(defenseType_, defenseType) };


    // domain Field Functions 
    bool hasDomain() const { return this->domain_ != nullptr;};
    void deleteDomain() { this->domain_ = nullptr;};
    inline string getDomain() const { DARABONBA_PTR_GET_DEFAULT(domain_, "") };
    inline DescribeProtectionModuleRulesRequest& setDomain(string domain) { DARABONBA_PTR_SET_VALUE(domain_, domain) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline DescribeProtectionModuleRulesRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline DescribeProtectionModuleRulesRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeProtectionModuleRulesRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeProtectionModuleRulesRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // query Field Functions 
    bool hasQuery() const { return this->query_ != nullptr;};
    void deleteQuery() { this->query_ = nullptr;};
    inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
    inline DescribeProtectionModuleRulesRequest& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DescribeProtectionModuleRulesRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline DescribeProtectionModuleRulesRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


  protected:
    // The type of the protection feature configuration to query. Valid values:
    // 
    // - **waf-codec**: queries the decoding settings of the rule DPI engine.
    // 
    // - **tamperproof**: queries the website tamper-proofing rule configurations.
    // 
    // - **dlp**: queries the sensitive information leakage prevention rule configurations.
    // 
    // - **ng_account**: queries the account security rule configurations.
    // 
    // - **bot_crawler**: queries the allowed crawler rule configurations.
    // 
    // - **bot_intelligence**: queries the bot threat intelligence rule configurations.
    // 
    // - **antifraud**: queries the data risk control protection request configurations.
    // 
    // - **antifraud_js**: queries the data risk control JavaScript insertion page configurations.
    // 
    // - **bot_algorithm**: queries the intelligent algorithm rule configurations.
    // 
    // - **bot_wxbb_pkg**: queries the version protection rules for app protection.
    // 
    // - **bot_wxbb**: queries the path protection rules for app protection.
    // 
    // - **ac_blacklist**: queries the IP blacklist rule configurations.
    // 
    // - **ac_highfreq**: queries the automatic IP address blocking rule configurations for high-frequency web attacks.
    // 
    // - **ac_dirscan**: queries the folder scan protection rule configurations.
    // 
    // - **ac_custom**: queries the custom protection policy rule configurations.
    // 
    // - **whitelist**: queries the whitelist rule configurations.
    // 
    // This parameter is required.
    shared_ptr<string> defenseType_ {};
    // The domain name to query. Details:
    // 
    // - If the **DefenseType** setting is a value other than **ng_account** (which means you are querying website protection settings other than account security rules), you must specify this parameter.
    //     > You can invoke [DescribeDomainList](https://help.aliyun.com/document_detail/255880.html) to query all domain names that are added to WAF.
    // 
    // - If the **DefenseType** setting is **ng_account** (which means you are querying account security rules), do not specify this parameter. Otherwise, an error message is returned.
    shared_ptr<string> domain_ {};
    // The ID of the WAF instance.
    // 
    // > You can call [DescribeInstanceInfo](https://help.aliyun.com/document_detail/140857.html) to query the ID of the current WAF instance.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The language of the rule name. Valid values:
    // 
    // - **zh**: Chinese.
    // - **en**: English.
    // - **ja**: Japanese.
    shared_ptr<string> lang_ {};
    // The page number of the current page during paging. Default value: **1**.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of rules to return on each page during paging. Default value: **10**.
    shared_ptr<int32_t> pageSize_ {};
    // The settings for the filtering and sorting of rules, expressed as a JSON format string. The JSON string contains the following parameters:
    // 
    // > This parameter must use the Base64 encoding format. Construct a JSON format string based on the following parameter description and then transform it into the Base64 encoding format.
    // 
    // - **filter**: JSON format string | Optional | The filter conditions, described as a JSON string format that contains the following parameters:
    // 
    //     - **nameId**: String | Optional | Queries rules whose rule ID is equal to this value or whose rule name contains this value.
    // 
    //     - **scene**: String | Optional | The settings for the protection module to query. The valid values are the same as those of the **DefenseType** parameter.
    // 
    //     - **enabled**: Boolean | Optional | The settings for the rule status to query. Valid values:
    //          - **false**: disabled.
    // 
    //         - **true**: enabled.
    // 
    //     - **status**: Integer | Optional | The settings for the rule status to query. This parameter has the same meaning as the **enabled** parameter. Valid values:
    // 
    //         - **0**: disabled.
    // 
    //         - **1**: enabled.
    // 
    //     - **ruleId**: Integer | Optional | The settings for the rule ID to query.
    // 
    //     - **ruleIdList**: Array | Optional | The settings for the list of rule IDs to query. Separate multiple rule IDs with commas (,).
    // 
    //     - **sceneList**: Array | Optional | The settings for the list of protection modules to query. The valid values are the same as those of the **DefenseType** parameter. Separate multiple protection modules with commas (,).
    // 
    //     - **originList**: Array | Optional | The settings for the rule sources. Valid values: **system** (automatically generated by the system) and **custom** (manually created). Separate multiple sources with commas (,).
    // 
    //     - **tag**: String | Optional | If the settings for the protection module to query is the Protection whitelist (**whitelist**), you can use this parameter to query whitelist rules that skip detection for a specified module. For the valid values and meanings of the **tag** parameter, see the description of whitelist rule configurations in the response parameters.
    // 
    //     - **origin**: String | Optional | If the settings for the protection module to query is the Protection whitelist (**whitelist**), you can use this parameter to query whitelist rules automatically added by the WAF intelligent rule hosting feature. Set the value to **ai**. If you do not set this parameter, all whitelist rules are queried, including manually added rules and rules automatically added by the intelligent rule hosting feature.
    // 
    //     - **category**: String | Optional | If the settings for the protection module to query is the Protection whitelist (**whitelist**), you can use this parameter to query a specified whitelist categorization. Valid values:
    // 
    //         - **waf**: website whitelist.
    // 
    //         - **ws**: web intrusion prevention whitelist.
    // 
    //         - **ac**: access control or throttling whitelist.
    // 
    //         - **ds**: data security whitelist.
    // 
    // - **orderBy**: String | Optional | The sorting field. Valid values:
    // 
    //     - **action**: the action of the rule. This value is valid only when you query custom protection policy rules.
    // 
    //     - **gmt_modified**: the last modification time. This is the default value.
    // 
    //     - **name**: the rule name.
    // 
    //     - **status**: the rule status.
    // 
    // - **desc**: Boolean | Optional | Specifies whether to sort the rules in descending order. Valid values:
    // 
    //     - **false**: sorts the rules in ascending order.
    // 
    //     - **true**: sorts the rules in descending order. This is the default value.
    shared_ptr<string> query_ {};
    // The region where the WAF instance resides. Valid values:
    // 
    // - **cn-hangzhou**: the Chinese mainland.
    // 
    // - **ap-southeast-1**: outside the Chinese mainland.
    shared_ptr<string> regionId_ {};
    // The ID of the resource group to which the WAF instance belongs in Resource Management.
    // 
    // If you do not specify this parameter, the default resource group is used.
    shared_ptr<string> resourceGroupId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
