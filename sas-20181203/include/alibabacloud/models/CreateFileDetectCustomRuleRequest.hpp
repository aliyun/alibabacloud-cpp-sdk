// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEFILEDETECTCUSTOMRULEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEFILEDETECTCUSTOMRULEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class CreateFileDetectCustomRuleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateFileDetectCustomRuleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AssetSelectionFlag, assetSelectionFlag_);
      DARABONBA_PTR_TO_JSON(BucketList, bucketList_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(EventName, eventName_);
      DARABONBA_PTR_TO_JSON(Remark, remark_);
      DARABONBA_PTR_TO_JSON(RiskLevel, riskLevel_);
      DARABONBA_PTR_TO_JSON(RuleContent, ruleContent_);
      DARABONBA_PTR_TO_JSON(Source, source_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, CreateFileDetectCustomRuleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AssetSelectionFlag, assetSelectionFlag_);
      DARABONBA_PTR_FROM_JSON(BucketList, bucketList_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(EventName, eventName_);
      DARABONBA_PTR_FROM_JSON(Remark, remark_);
      DARABONBA_PTR_FROM_JSON(RiskLevel, riskLevel_);
      DARABONBA_PTR_FROM_JSON(RuleContent, ruleContent_);
      DARABONBA_PTR_FROM_JSON(Source, source_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    CreateFileDetectCustomRuleRequest() = default ;
    CreateFileDetectCustomRuleRequest(const CreateFileDetectCustomRuleRequest &) = default ;
    CreateFileDetectCustomRuleRequest(CreateFileDetectCustomRuleRequest &&) = default ;
    CreateFileDetectCustomRuleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateFileDetectCustomRuleRequest() = default ;
    CreateFileDetectCustomRuleRequest& operator=(const CreateFileDetectCustomRuleRequest &) = default ;
    CreateFileDetectCustomRuleRequest& operator=(CreateFileDetectCustomRuleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class RuleContent : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const RuleContent& obj) { 
        DARABONBA_PTR_TO_JSON(ItemType, itemType_);
        DARABONBA_PTR_TO_JSON(ItemValue, itemValue_);
        DARABONBA_PTR_TO_JSON(Operator, operator_);
      };
      friend void from_json(const Darabonba::Json& j, RuleContent& obj) { 
        DARABONBA_PTR_FROM_JSON(ItemType, itemType_);
        DARABONBA_PTR_FROM_JSON(ItemValue, itemValue_);
        DARABONBA_PTR_FROM_JSON(Operator, operator_);
      };
      RuleContent() = default ;
      RuleContent(const RuleContent &) = default ;
      RuleContent(RuleContent &&) = default ;
      RuleContent(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~RuleContent() = default ;
      RuleContent& operator=(const RuleContent &) = default ;
      RuleContent& operator=(RuleContent &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->itemType_ == nullptr
        && this->itemValue_ == nullptr && this->operator_ == nullptr; };
      // itemType Field Functions 
      bool hasItemType() const { return this->itemType_ != nullptr;};
      void deleteItemType() { this->itemType_ = nullptr;};
      inline string getItemType() const { DARABONBA_PTR_GET_DEFAULT(itemType_, "") };
      inline RuleContent& setItemType(string itemType) { DARABONBA_PTR_SET_VALUE(itemType_, itemType) };


      // itemValue Field Functions 
      bool hasItemValue() const { return this->itemValue_ != nullptr;};
      void deleteItemValue() { this->itemValue_ = nullptr;};
      inline string getItemValue() const { DARABONBA_PTR_GET_DEFAULT(itemValue_, "") };
      inline RuleContent& setItemValue(string itemValue) { DARABONBA_PTR_SET_VALUE(itemValue_, itemValue) };


      // operator Field Functions 
      bool hasOperator() const { return this->operator_ != nullptr;};
      void deleteOperator() { this->operator_ = nullptr;};
      inline string getOperator() const { DARABONBA_PTR_GET_DEFAULT(operator_, "") };
      inline RuleContent& setOperator(string _operator) { DARABONBA_PTR_SET_VALUE(operator_, _operator) };


    protected:
      // The type of the matching item. Valid values:
      // 
      // - **md5**: The MD5 hash of the file.
      // - **sha256**: The SHA-256 hash of the file.
      // - **path**: The file path.
      shared_ptr<string> itemType_ {};
      // The value of the matching item.
      shared_ptr<string> itemValue_ {};
      // The matching operator. Valid values:
      // 
      // - **str_equal**: Equal to.
      // - **str_not_equal**: Not equal to.
      // - **contains**: Contains.
      // - **not_contains**: Does not contain.
      // - **regex**: Regular expression match.
      shared_ptr<string> operator_ {};
    };

    virtual bool empty() const override { return this->assetSelectionFlag_ == nullptr
        && this->bucketList_ == nullptr && this->description_ == nullptr && this->eventName_ == nullptr && this->remark_ == nullptr && this->riskLevel_ == nullptr
        && this->ruleContent_ == nullptr && this->source_ == nullptr && this->status_ == nullptr; };
    // assetSelectionFlag Field Functions 
    bool hasAssetSelectionFlag() const { return this->assetSelectionFlag_ != nullptr;};
    void deleteAssetSelectionFlag() { this->assetSelectionFlag_ = nullptr;};
    inline string getAssetSelectionFlag() const { DARABONBA_PTR_GET_DEFAULT(assetSelectionFlag_, "") };
    inline CreateFileDetectCustomRuleRequest& setAssetSelectionFlag(string assetSelectionFlag) { DARABONBA_PTR_SET_VALUE(assetSelectionFlag_, assetSelectionFlag) };


    // bucketList Field Functions 
    bool hasBucketList() const { return this->bucketList_ != nullptr;};
    void deleteBucketList() { this->bucketList_ = nullptr;};
    inline const vector<string> & getBucketList() const { DARABONBA_PTR_GET_CONST(bucketList_, vector<string>) };
    inline vector<string> getBucketList() { DARABONBA_PTR_GET(bucketList_, vector<string>) };
    inline CreateFileDetectCustomRuleRequest& setBucketList(const vector<string> & bucketList) { DARABONBA_PTR_SET_VALUE(bucketList_, bucketList) };
    inline CreateFileDetectCustomRuleRequest& setBucketList(vector<string> && bucketList) { DARABONBA_PTR_SET_RVALUE(bucketList_, bucketList) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateFileDetectCustomRuleRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // eventName Field Functions 
    bool hasEventName() const { return this->eventName_ != nullptr;};
    void deleteEventName() { this->eventName_ = nullptr;};
    inline string getEventName() const { DARABONBA_PTR_GET_DEFAULT(eventName_, "") };
    inline CreateFileDetectCustomRuleRequest& setEventName(string eventName) { DARABONBA_PTR_SET_VALUE(eventName_, eventName) };


    // remark Field Functions 
    bool hasRemark() const { return this->remark_ != nullptr;};
    void deleteRemark() { this->remark_ = nullptr;};
    inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
    inline CreateFileDetectCustomRuleRequest& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


    // riskLevel Field Functions 
    bool hasRiskLevel() const { return this->riskLevel_ != nullptr;};
    void deleteRiskLevel() { this->riskLevel_ = nullptr;};
    inline string getRiskLevel() const { DARABONBA_PTR_GET_DEFAULT(riskLevel_, "") };
    inline CreateFileDetectCustomRuleRequest& setRiskLevel(string riskLevel) { DARABONBA_PTR_SET_VALUE(riskLevel_, riskLevel) };


    // ruleContent Field Functions 
    bool hasRuleContent() const { return this->ruleContent_ != nullptr;};
    void deleteRuleContent() { this->ruleContent_ = nullptr;};
    inline const vector<CreateFileDetectCustomRuleRequest::RuleContent> & getRuleContent() const { DARABONBA_PTR_GET_CONST(ruleContent_, vector<CreateFileDetectCustomRuleRequest::RuleContent>) };
    inline vector<CreateFileDetectCustomRuleRequest::RuleContent> getRuleContent() { DARABONBA_PTR_GET(ruleContent_, vector<CreateFileDetectCustomRuleRequest::RuleContent>) };
    inline CreateFileDetectCustomRuleRequest& setRuleContent(const vector<CreateFileDetectCustomRuleRequest::RuleContent> & ruleContent) { DARABONBA_PTR_SET_VALUE(ruleContent_, ruleContent) };
    inline CreateFileDetectCustomRuleRequest& setRuleContent(vector<CreateFileDetectCustomRuleRequest::RuleContent> && ruleContent) { DARABONBA_PTR_SET_RVALUE(ruleContent_, ruleContent) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline CreateFileDetectCustomRuleRequest& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
    inline CreateFileDetectCustomRuleRequest& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The asset scope. Valid values:
    // 
    // - **all_bucket**: All assets.
    shared_ptr<string> assetSelectionFlag_ {};
    // The list of buckets to which the rule applies.
    shared_ptr<vector<string>> bucketList_ {};
    // The alert description.
    shared_ptr<string> description_ {};
    // The name of the threat tag.
    shared_ptr<string> eventName_ {};
    // The remark.
    shared_ptr<string> remark_ {};
    // The risk level. Valid values:
    // 
    // - **high**: High risk.
    // 
    // - **medium**: Medium risk.
    // 
    // - **low**: Low risk.
    shared_ptr<string> riskLevel_ {};
    // The rule content.
    shared_ptr<vector<CreateFileDetectCustomRuleRequest::RuleContent>> ruleContent_ {};
    // The type of the service to which the rule applies. Valid values:
    // 
    // - **OSS**: Object Storage Service (OSS).
    // - **NAS**: File Storage NAS.
    // 
    // If you do not specify this parameter, the rule applies to file detection events of all service types.
    shared_ptr<string> source_ {};
    // The enabling status of the rule. Valid values:
    // 
    // - **0**: Disabled.
    // - **1**: Enabled.
    shared_ptr<int32_t> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
