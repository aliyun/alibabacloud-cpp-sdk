// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDISKPOOLREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEDISKPOOLREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ebs20210730
{
namespace Models
{
  class CreateDiskPoolRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDiskPoolRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CapacityGb, capacityGb_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DiskPoolName, diskPoolName_);
      DARABONBA_PTR_TO_JSON(EnableAutoExpand, enableAutoExpand_);
      DARABONBA_PTR_TO_JSON(ExpandTargetThreshold, expandTargetThreshold_);
      DARABONBA_PTR_TO_JSON(ExpandTriggerFreeThreshold, expandTriggerFreeThreshold_);
      DARABONBA_PTR_TO_JSON(PaymentType, paymentType_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(Tag, tag_);
      DARABONBA_PTR_TO_JSON(Type, type_);
      DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDiskPoolRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CapacityGb, capacityGb_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DiskPoolName, diskPoolName_);
      DARABONBA_PTR_FROM_JSON(EnableAutoExpand, enableAutoExpand_);
      DARABONBA_PTR_FROM_JSON(ExpandTargetThreshold, expandTargetThreshold_);
      DARABONBA_PTR_FROM_JSON(ExpandTriggerFreeThreshold, expandTriggerFreeThreshold_);
      DARABONBA_PTR_FROM_JSON(PaymentType, paymentType_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(Tag, tag_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
      DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
    };
    CreateDiskPoolRequest() = default ;
    CreateDiskPoolRequest(const CreateDiskPoolRequest &) = default ;
    CreateDiskPoolRequest(CreateDiskPoolRequest &&) = default ;
    CreateDiskPoolRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDiskPoolRequest() = default ;
    CreateDiskPoolRequest& operator=(const CreateDiskPoolRequest &) = default ;
    CreateDiskPoolRequest& operator=(CreateDiskPoolRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Tag : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Tag& obj) { 
        DARABONBA_PTR_TO_JSON(Key, key_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, Tag& obj) { 
        DARABONBA_PTR_FROM_JSON(Key, key_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      Tag() = default ;
      Tag(const Tag &) = default ;
      Tag(Tag &&) = default ;
      Tag(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Tag() = default ;
      Tag& operator=(const Tag &) = default ;
      Tag& operator=(Tag &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->key_ == nullptr
        && this->value_ == nullptr; };
      // key Field Functions 
      bool hasKey() const { return this->key_ != nullptr;};
      void deleteKey() { this->key_ = nullptr;};
      inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
      inline Tag& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline Tag& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // The tag key of the resource. Valid values of N: 1 to 20. The tag key cannot be an empty string. It can be up to 128 characters in length and cannot start with aliyun or acs:. It cannot contain http:// or https://.
      shared_ptr<string> key_ {};
      // The tag value of the resource. Valid values of N: 1 to 20. The tag value can be an empty string. It can be up to 128 characters in length and cannot start with acs:. It cannot contain http:// or https://.
      shared_ptr<string> value_ {};
    };

    virtual bool empty() const override { return this->capacityGb_ == nullptr
        && this->clientToken_ == nullptr && this->diskPoolName_ == nullptr && this->enableAutoExpand_ == nullptr && this->expandTargetThreshold_ == nullptr && this->expandTriggerFreeThreshold_ == nullptr
        && this->paymentType_ == nullptr && this->regionId_ == nullptr && this->resourceGroupId_ == nullptr && this->tag_ == nullptr && this->type_ == nullptr
        && this->zoneId_ == nullptr; };
    // capacityGb Field Functions 
    bool hasCapacityGb() const { return this->capacityGb_ != nullptr;};
    void deleteCapacityGb() { this->capacityGb_ = nullptr;};
    inline int64_t getCapacityGb() const { DARABONBA_PTR_GET_DEFAULT(capacityGb_, 0L) };
    inline CreateDiskPoolRequest& setCapacityGb(int64_t capacityGb) { DARABONBA_PTR_SET_VALUE(capacityGb_, capacityGb) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateDiskPoolRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // diskPoolName Field Functions 
    bool hasDiskPoolName() const { return this->diskPoolName_ != nullptr;};
    void deleteDiskPoolName() { this->diskPoolName_ = nullptr;};
    inline string getDiskPoolName() const { DARABONBA_PTR_GET_DEFAULT(diskPoolName_, "") };
    inline CreateDiskPoolRequest& setDiskPoolName(string diskPoolName) { DARABONBA_PTR_SET_VALUE(diskPoolName_, diskPoolName) };


    // enableAutoExpand Field Functions 
    bool hasEnableAutoExpand() const { return this->enableAutoExpand_ != nullptr;};
    void deleteEnableAutoExpand() { this->enableAutoExpand_ = nullptr;};
    inline bool getEnableAutoExpand() const { DARABONBA_PTR_GET_DEFAULT(enableAutoExpand_, false) };
    inline CreateDiskPoolRequest& setEnableAutoExpand(bool enableAutoExpand) { DARABONBA_PTR_SET_VALUE(enableAutoExpand_, enableAutoExpand) };


    // expandTargetThreshold Field Functions 
    bool hasExpandTargetThreshold() const { return this->expandTargetThreshold_ != nullptr;};
    void deleteExpandTargetThreshold() { this->expandTargetThreshold_ = nullptr;};
    inline double getExpandTargetThreshold() const { DARABONBA_PTR_GET_DEFAULT(expandTargetThreshold_, 0.0) };
    inline CreateDiskPoolRequest& setExpandTargetThreshold(double expandTargetThreshold) { DARABONBA_PTR_SET_VALUE(expandTargetThreshold_, expandTargetThreshold) };


    // expandTriggerFreeThreshold Field Functions 
    bool hasExpandTriggerFreeThreshold() const { return this->expandTriggerFreeThreshold_ != nullptr;};
    void deleteExpandTriggerFreeThreshold() { this->expandTriggerFreeThreshold_ = nullptr;};
    inline double getExpandTriggerFreeThreshold() const { DARABONBA_PTR_GET_DEFAULT(expandTriggerFreeThreshold_, 0.0) };
    inline CreateDiskPoolRequest& setExpandTriggerFreeThreshold(double expandTriggerFreeThreshold) { DARABONBA_PTR_SET_VALUE(expandTriggerFreeThreshold_, expandTriggerFreeThreshold) };


    // paymentType Field Functions 
    bool hasPaymentType() const { return this->paymentType_ != nullptr;};
    void deletePaymentType() { this->paymentType_ = nullptr;};
    inline string getPaymentType() const { DARABONBA_PTR_GET_DEFAULT(paymentType_, "") };
    inline CreateDiskPoolRequest& setPaymentType(string paymentType) { DARABONBA_PTR_SET_VALUE(paymentType_, paymentType) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateDiskPoolRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline CreateDiskPoolRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // tag Field Functions 
    bool hasTag() const { return this->tag_ != nullptr;};
    void deleteTag() { this->tag_ = nullptr;};
    inline const vector<CreateDiskPoolRequest::Tag> & getTag() const { DARABONBA_PTR_GET_CONST(tag_, vector<CreateDiskPoolRequest::Tag>) };
    inline vector<CreateDiskPoolRequest::Tag> getTag() { DARABONBA_PTR_GET(tag_, vector<CreateDiskPoolRequest::Tag>) };
    inline CreateDiskPoolRequest& setTag(const vector<CreateDiskPoolRequest::Tag> & tag) { DARABONBA_PTR_SET_VALUE(tag_, tag) };
    inline CreateDiskPoolRequest& setTag(vector<CreateDiskPoolRequest::Tag> && tag) { DARABONBA_PTR_SET_RVALUE(tag_, tag) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline CreateDiskPoolRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    // zoneId Field Functions 
    bool hasZoneId() const { return this->zoneId_ != nullptr;};
    void deleteZoneId() { this->zoneId_ = nullptr;};
    inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
    inline CreateDiskPoolRequest& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


  protected:
    // The capacity of the disk pool in GiB.
    // 
    // This parameter is required.
    shared_ptr<int64_t> capacityGb_ {};
    // The client token that is used to identify the request.
    shared_ptr<string> clientToken_ {};
    // The name of the disk pool.
    shared_ptr<string> diskPoolName_ {};
    // Specifies whether to enable automatic capacity expansion. Default value: false.
    shared_ptr<bool> enableAutoExpand_ {};
    // The expansion step used to calculate the automatically expanded capacity. The expanded capacity equals the total capacity of the disk pool multiplied by the expansion step. Valid values: 0.1 to 1, which corresponds to 10% to 100%. Default value: 0.1.
    shared_ptr<double> expandTargetThreshold_ {};
    // The percentage of remaining capacity in the disk pool that triggers capacity expansion. When the percentage of remaining capacity in the disk pool is less than or equal to the trigger threshold, automatic capacity expansion is triggered. Valid values: 0.1 to 0.5, which corresponds to 10% to 50%. Default value: 0.4.
    shared_ptr<double> expandTriggerFreeThreshold_ {};
    // The billing method. Only pay-as-you-go is supported. Default value: POSTPAY.
    shared_ptr<string> paymentType_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The ID of the resource group. This parameter is not supported.
    shared_ptr<string> resourceGroupId_ {};
    // The tag key-value pairs of the resource. This parameter is not supported.
    shared_ptr<vector<CreateDiskPoolRequest::Tag>> tag_ {};
    // The type of the disk pool. Valid values:
    // - Standard: Basic.
    // 
    // This parameter is required.
    shared_ptr<string> type_ {};
    // The zone ID.
    // 
    // This parameter is required.
    shared_ptr<string> zoneId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ebs20210730
#endif
