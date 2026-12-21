// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESASLEFTCONDITIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESASLEFTCONDITIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeSasLeftConditionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSasLeftConditionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ConditionType, conditionType_);
      DARABONBA_PTR_TO_JSON(FilterConditions, filterConditions_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(SourceIp, sourceIp_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSasLeftConditionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ConditionType, conditionType_);
      DARABONBA_PTR_FROM_JSON(FilterConditions, filterConditions_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(SourceIp, sourceIp_);
    };
    DescribeSasLeftConditionRequest() = default ;
    DescribeSasLeftConditionRequest(const DescribeSasLeftConditionRequest &) = default ;
    DescribeSasLeftConditionRequest(DescribeSasLeftConditionRequest &&) = default ;
    DescribeSasLeftConditionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSasLeftConditionRequest() = default ;
    DescribeSasLeftConditionRequest& operator=(const DescribeSasLeftConditionRequest &) = default ;
    DescribeSasLeftConditionRequest& operator=(DescribeSasLeftConditionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->conditionType_ == nullptr
        && this->filterConditions_ == nullptr && this->lang_ == nullptr && this->sourceIp_ == nullptr; };
    // conditionType Field Functions 
    bool hasConditionType() const { return this->conditionType_ != nullptr;};
    void deleteConditionType() { this->conditionType_ = nullptr;};
    inline string getConditionType() const { DARABONBA_PTR_GET_DEFAULT(conditionType_, "") };
    inline DescribeSasLeftConditionRequest& setConditionType(string conditionType) { DARABONBA_PTR_SET_VALUE(conditionType_, conditionType) };


    // filterConditions Field Functions 
    bool hasFilterConditions() const { return this->filterConditions_ != nullptr;};
    void deleteFilterConditions() { this->filterConditions_ = nullptr;};
    inline string getFilterConditions() const { DARABONBA_PTR_GET_DEFAULT(filterConditions_, "") };
    inline DescribeSasLeftConditionRequest& setFilterConditions(string filterConditions) { DARABONBA_PTR_SET_VALUE(filterConditions_, filterConditions) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline DescribeSasLeftConditionRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // sourceIp Field Functions 
    bool hasSourceIp() const { return this->sourceIp_ != nullptr;};
    void deleteSourceIp() { this->sourceIp_ = nullptr;};
    inline string getSourceIp() const { DARABONBA_PTR_GET_DEFAULT(sourceIp_, "") };
    inline DescribeSasLeftConditionRequest& setSourceIp(string sourceIp) { DARABONBA_PTR_SET_VALUE(sourceIp_, sourceIp) };


  protected:
    // The filter condition type. Valid values:
    // - **region**: Region.
    // - **assetType**: Asset type.
    // - **tag**: Asset tag.
    // - **clientStatus**: Agent status.
    // - **os**: Operating system.
    // - **safeStatus**: Security risk status (baseline check, vulnerability, and security alert).
    // - **groupId**: Asset group.
    // - **status**: ECS instance running status.
    // 
    // This parameter is required.
    shared_ptr<string> conditionType_ {};
    // The additional filter conditions. The value is a JSON-formatted string. Supported keys:
    // - **assetType**: The asset type code.
    // - **tag**: The asset tag ID.
    // - **safeStatus**: The security risk type. Valid values: healthCheck (baseline check), vul (vulnerability), and suspicious (security alert).
    // - **region**: The region ID.
    // - **clientStatus**: The agent status.
    // - **groupId**: The asset group ID.
    // - **os**: The operating system.
    // - **remark**: The asset remark.
    // - **status**: The ECS instance status.
    // - **importentAssetName**: The asset importance.
    // The assetType, tag, region, clientStatus, groupId, and os parameters support multiple values, which are separated by commas (,).
    shared_ptr<string> filterConditions_ {};
    // The language of the request and response. Default value: **zh**. Valid values:
    // 
    // - **zh**: Chinese
    // - **en**: English
    shared_ptr<string> lang_ {};
    // The source IP address of the request. You do not need to specify this parameter. The system automatically obtains the value.
    shared_ptr<string> sourceIp_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
