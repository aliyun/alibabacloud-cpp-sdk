// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEGATEWAYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEGATEWAYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class CreateGatewayRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateGatewayRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Category, category_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(GatewayClass, gatewayClass_);
      DARABONBA_PTR_TO_JSON(Location, location_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(PostPaid, postPaid_);
      DARABONBA_PTR_TO_JSON(PublicNetworkBandwidth, publicNetworkBandwidth_);
      DARABONBA_PTR_TO_JSON(ReleaseAfterExpiration, releaseAfterExpiration_);
      DARABONBA_PTR_TO_JSON(ResourceRegionId, resourceRegionId_);
      DARABONBA_PTR_TO_JSON(SecondaryVSwitchId, secondaryVSwitchId_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_TO_JSON(StorageBundleId, storageBundleId_);
      DARABONBA_PTR_TO_JSON(Type, type_);
      DARABONBA_PTR_TO_JSON(UntrustedEnvId, untrustedEnvId_);
      DARABONBA_PTR_TO_JSON(UntrustedEnvInstanceType, untrustedEnvInstanceType_);
      DARABONBA_PTR_TO_JSON(VSwitchId, vSwitchId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateGatewayRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Category, category_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(GatewayClass, gatewayClass_);
      DARABONBA_PTR_FROM_JSON(Location, location_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(PostPaid, postPaid_);
      DARABONBA_PTR_FROM_JSON(PublicNetworkBandwidth, publicNetworkBandwidth_);
      DARABONBA_PTR_FROM_JSON(ReleaseAfterExpiration, releaseAfterExpiration_);
      DARABONBA_PTR_FROM_JSON(ResourceRegionId, resourceRegionId_);
      DARABONBA_PTR_FROM_JSON(SecondaryVSwitchId, secondaryVSwitchId_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_FROM_JSON(StorageBundleId, storageBundleId_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
      DARABONBA_PTR_FROM_JSON(UntrustedEnvId, untrustedEnvId_);
      DARABONBA_PTR_FROM_JSON(UntrustedEnvInstanceType, untrustedEnvInstanceType_);
      DARABONBA_PTR_FROM_JSON(VSwitchId, vSwitchId_);
    };
    CreateGatewayRequest() = default ;
    CreateGatewayRequest(const CreateGatewayRequest &) = default ;
    CreateGatewayRequest(CreateGatewayRequest &&) = default ;
    CreateGatewayRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateGatewayRequest() = default ;
    CreateGatewayRequest& operator=(const CreateGatewayRequest &) = default ;
    CreateGatewayRequest& operator=(CreateGatewayRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->category_ == nullptr
        && this->description_ == nullptr && this->gatewayClass_ == nullptr && this->location_ == nullptr && this->name_ == nullptr && this->postPaid_ == nullptr
        && this->publicNetworkBandwidth_ == nullptr && this->releaseAfterExpiration_ == nullptr && this->resourceRegionId_ == nullptr && this->secondaryVSwitchId_ == nullptr && this->securityToken_ == nullptr
        && this->storageBundleId_ == nullptr && this->type_ == nullptr && this->untrustedEnvId_ == nullptr && this->untrustedEnvInstanceType_ == nullptr && this->vSwitchId_ == nullptr; };
    // category Field Functions 
    bool hasCategory() const { return this->category_ != nullptr;};
    void deleteCategory() { this->category_ = nullptr;};
    inline string getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, "") };
    inline CreateGatewayRequest& setCategory(string category) { DARABONBA_PTR_SET_VALUE(category_, category) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateGatewayRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // gatewayClass Field Functions 
    bool hasGatewayClass() const { return this->gatewayClass_ != nullptr;};
    void deleteGatewayClass() { this->gatewayClass_ = nullptr;};
    inline string getGatewayClass() const { DARABONBA_PTR_GET_DEFAULT(gatewayClass_, "") };
    inline CreateGatewayRequest& setGatewayClass(string gatewayClass) { DARABONBA_PTR_SET_VALUE(gatewayClass_, gatewayClass) };


    // location Field Functions 
    bool hasLocation() const { return this->location_ != nullptr;};
    void deleteLocation() { this->location_ = nullptr;};
    inline string getLocation() const { DARABONBA_PTR_GET_DEFAULT(location_, "") };
    inline CreateGatewayRequest& setLocation(string location) { DARABONBA_PTR_SET_VALUE(location_, location) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateGatewayRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // postPaid Field Functions 
    bool hasPostPaid() const { return this->postPaid_ != nullptr;};
    void deletePostPaid() { this->postPaid_ = nullptr;};
    inline bool getPostPaid() const { DARABONBA_PTR_GET_DEFAULT(postPaid_, false) };
    inline CreateGatewayRequest& setPostPaid(bool postPaid) { DARABONBA_PTR_SET_VALUE(postPaid_, postPaid) };


    // publicNetworkBandwidth Field Functions 
    bool hasPublicNetworkBandwidth() const { return this->publicNetworkBandwidth_ != nullptr;};
    void deletePublicNetworkBandwidth() { this->publicNetworkBandwidth_ = nullptr;};
    inline int32_t getPublicNetworkBandwidth() const { DARABONBA_PTR_GET_DEFAULT(publicNetworkBandwidth_, 0) };
    inline CreateGatewayRequest& setPublicNetworkBandwidth(int32_t publicNetworkBandwidth) { DARABONBA_PTR_SET_VALUE(publicNetworkBandwidth_, publicNetworkBandwidth) };


    // releaseAfterExpiration Field Functions 
    bool hasReleaseAfterExpiration() const { return this->releaseAfterExpiration_ != nullptr;};
    void deleteReleaseAfterExpiration() { this->releaseAfterExpiration_ = nullptr;};
    inline bool getReleaseAfterExpiration() const { DARABONBA_PTR_GET_DEFAULT(releaseAfterExpiration_, false) };
    inline CreateGatewayRequest& setReleaseAfterExpiration(bool releaseAfterExpiration) { DARABONBA_PTR_SET_VALUE(releaseAfterExpiration_, releaseAfterExpiration) };


    // resourceRegionId Field Functions 
    bool hasResourceRegionId() const { return this->resourceRegionId_ != nullptr;};
    void deleteResourceRegionId() { this->resourceRegionId_ = nullptr;};
    inline string getResourceRegionId() const { DARABONBA_PTR_GET_DEFAULT(resourceRegionId_, "") };
    inline CreateGatewayRequest& setResourceRegionId(string resourceRegionId) { DARABONBA_PTR_SET_VALUE(resourceRegionId_, resourceRegionId) };


    // secondaryVSwitchId Field Functions 
    bool hasSecondaryVSwitchId() const { return this->secondaryVSwitchId_ != nullptr;};
    void deleteSecondaryVSwitchId() { this->secondaryVSwitchId_ = nullptr;};
    inline string getSecondaryVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(secondaryVSwitchId_, "") };
    inline CreateGatewayRequest& setSecondaryVSwitchId(string secondaryVSwitchId) { DARABONBA_PTR_SET_VALUE(secondaryVSwitchId_, secondaryVSwitchId) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline CreateGatewayRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


    // storageBundleId Field Functions 
    bool hasStorageBundleId() const { return this->storageBundleId_ != nullptr;};
    void deleteStorageBundleId() { this->storageBundleId_ = nullptr;};
    inline string getStorageBundleId() const { DARABONBA_PTR_GET_DEFAULT(storageBundleId_, "") };
    inline CreateGatewayRequest& setStorageBundleId(string storageBundleId) { DARABONBA_PTR_SET_VALUE(storageBundleId_, storageBundleId) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline CreateGatewayRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    // untrustedEnvId Field Functions 
    bool hasUntrustedEnvId() const { return this->untrustedEnvId_ != nullptr;};
    void deleteUntrustedEnvId() { this->untrustedEnvId_ = nullptr;};
    inline string getUntrustedEnvId() const { DARABONBA_PTR_GET_DEFAULT(untrustedEnvId_, "") };
    inline CreateGatewayRequest& setUntrustedEnvId(string untrustedEnvId) { DARABONBA_PTR_SET_VALUE(untrustedEnvId_, untrustedEnvId) };


    // untrustedEnvInstanceType Field Functions 
    bool hasUntrustedEnvInstanceType() const { return this->untrustedEnvInstanceType_ != nullptr;};
    void deleteUntrustedEnvInstanceType() { this->untrustedEnvInstanceType_ = nullptr;};
    inline string getUntrustedEnvInstanceType() const { DARABONBA_PTR_GET_DEFAULT(untrustedEnvInstanceType_, "") };
    inline CreateGatewayRequest& setUntrustedEnvInstanceType(string untrustedEnvInstanceType) { DARABONBA_PTR_SET_VALUE(untrustedEnvInstanceType_, untrustedEnvInstanceType) };


    // vSwitchId Field Functions 
    bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
    void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
    inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
    inline CreateGatewayRequest& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


  protected:
    // The category of the gateway. Default value: `Aliyun`.
    shared_ptr<string> category_ {};
    // The description of the gateway. The description must be 0 to 255 characters in length.
    shared_ptr<string> description_ {};
    // <props="china">The specifications of the gateway. **This parameter affects billing**. **For more information**, see [Billable items and billing methods](https://help.aliyun.com/document_detail/126872.html?spm=a2c4g.11186623.2.18.2d7376e8ZmSIJp#concept-126872-zh).
    // <props="intl">The specifications of the gateway. **This parameter affects billing**. **For more information**, see [Billable items and billing methods](https://www.alibabacloud.com/help/zh/csg/billable-items-and-billing-methods).
    // 
    // 
    // If your gateway is deployed in an on-premises data center, you can ignore this parameter.
    // 
    // If your gateway is deployed on Alibaba Cloud, valid values are:
    // 
    // - Basic: Basic
    // 
    // - Standard: Standard
    // 
    // - Enhanced: Enhanced
    // 
    // - Advanced: Advanced
    shared_ptr<string> gatewayClass_ {};
    // The location of the gateway. Valid values:
    // 
    // - Cloud: cloud gateway.
    // 
    // - On_Premise: on-premises gateway.
    // 
    // This parameter is required.
    shared_ptr<string> location_ {};
    // The name of the gateway. The name must be 1 to 60 characters in length, start with a letter or a Chinese character, and can contain letters, Chinese characters, digits, underscores (_), hyphens (-), and periods (.).
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // <props="china">The billing method of the gateway. **This parameter affects billing**. **For more information**, see [Billable items and billing methods](https://help.aliyun.com/document_detail/126872.html?spm=a2c4g.11186623.2.18.2d7376e8ZmSIJp#concept-126872-zh).
    // <props="intl">The billing method of the gateway. **This parameter affects billing**. **For more information**, see [Billable items and billing methods](https://www.alibabacloud.com/help/zh/csg/billable-items-and-billing-methods).
    // Valid values:
    // 
    // - true: pay-as-you-go.
    // 
    // - false: subscription.
    // 
    // Default value: false (subscription).
    shared_ptr<bool> postPaid_ {};
    // <props="china">The Internet bandwidth for data transmission. Unit: Mbit/s. Valid values: 5 to 200. **This parameter affects billing**. **For more information**, see [Billable items and billing methods](https://help.aliyun.com/document_detail/126872.html?spm=a2c4g.11186623.2.18.2d7376e8ZmSIJp#concept-126872-zh).
    // <props="intl">The Internet bandwidth for data transmission. Unit: Mbit/s. Valid values: 5 to 200. **This parameter affects billing**. **For more information**, see [Billable items and billing methods](https://www.alibabacloud.com/help/zh/csg/billable-items-and-billing-methods).
    // > - This parameter is supported only by cloud gateways. Ignore this parameter for on-premises gateways.
    // > - Configure this parameter only when you need to mount OSS buckets across regions.
    // > - If you set this parameter to 0 or leave it empty, the default value 5 is used.
    shared_ptr<int32_t> publicNetworkBandwidth_ {};
    // Specifies whether to release the gateway upon expiration when the billing method is upfront. Valid values:
    // 
    // - true: The gateway undergoes automatic release and is directly accepted back upon expiration.
    // 
    // - false: The billing method of the gateway is automatically changed to the pay-as-you-go pattern after the upfront billing expires.
    shared_ptr<bool> releaseAfterExpiration_ {};
    // The ID of the resource region.
    shared_ptr<string> resourceRegionId_ {};
    // The ID of the vSwitch for the secondary node of the high-availability gateway.
    shared_ptr<string> secondaryVSwitchId_ {};
    shared_ptr<string> securityToken_ {};
    // The ID of the gateway cluster. This parameter is required if you do not specify the ResourceRegionId parameter.
    shared_ptr<string> storageBundleId_ {};
    // The type of the gateway. Valid values:
    // 
    // - File: file gateway.
    // 
    // - Iscsi: block gateway.
    // 
    // This parameter is required.
    shared_ptr<string> type_ {};
    // <props="china">Instance ID of the untrusted ([CloudBox](https://www.alibabacloud.com/help/en/csg/user-guide/whatis-csg-on-cloud-box)) instance.
    // 
    // <props="intl">Instance ID of the untrusted ([CloudBox](https://www.alibabacloud.com/help/zh/csg/product-overview/whatis-csg-on-cloud-box)) instance.
    shared_ptr<string> untrustedEnvId_ {};
    // <props="china">The actual specifications of the gateway in an untrusted ([CloudBox](https://www.alibabacloud.com/help/en/csg/user-guide/whatis-csg-on-cloud-box)) scenario.
    // 
    // <props="intl">The actual specifications of the gateway in an untrusted ([CloudBox](https://www.alibabacloud.com/help/zh/csg/product-overview/whatis-csg-on-cloud-box)) scenario.
    shared_ptr<string> untrustedEnvInstanceType_ {};
    // The ID of the vSwitch. If your gateway is deployed in an on-premises data center, you can ignore this parameter.
    // 
    // - The vSwitch must be in the same VPC as the Elastic Computing Service server that you want to mount.
    // 
    // - If no gateway resources can be allocated in the active zone where the current vSwitch is deployed, create a vSwitch in another zone.
    shared_ptr<string> vSwitchId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
