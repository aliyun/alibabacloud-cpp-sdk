// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATENATGATEWAYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATENATGATEWAYREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Vpc20160428
{
namespace Models
{
  class CreateNatGatewayRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateNatGatewayRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AccessMode, accessMode_);
      DARABONBA_PTR_TO_JSON(AutoPay, autoPay_);
      DARABONBA_PTR_TO_JSON(AvailabilityMode, availabilityMode_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Duration, duration_);
      DARABONBA_PTR_TO_JSON(EipBindMode, eipBindMode_);
      DARABONBA_PTR_TO_JSON(IcmpReplyEnabled, icmpReplyEnabled_);
      DARABONBA_PTR_TO_JSON(InstanceChargeType, instanceChargeType_);
      DARABONBA_PTR_TO_JSON(InternetChargeType, internetChargeType_);
      DARABONBA_PTR_TO_JSON(Ipv4Prefix, ipv4Prefix_);
      DARABONBA_PTR_TO_JSON(Ipv6Config, ipv6Config_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(NatIp, natIp_);
      DARABONBA_PTR_TO_JSON(NatType, natType_);
      DARABONBA_PTR_TO_JSON(NetworkType, networkType_);
      DARABONBA_PTR_TO_JSON(OwnerAccount, ownerAccount_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(PricingCycle, pricingCycle_);
      DARABONBA_PTR_TO_JSON(PrivateLinkEnabled, privateLinkEnabled_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(SecurityProtectionEnabled, securityProtectionEnabled_);
      DARABONBA_PTR_TO_JSON(Spec, spec_);
      DARABONBA_PTR_TO_JSON(Tag, tag_);
      DARABONBA_PTR_TO_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateNatGatewayRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessMode, accessMode_);
      DARABONBA_PTR_FROM_JSON(AutoPay, autoPay_);
      DARABONBA_PTR_FROM_JSON(AvailabilityMode, availabilityMode_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Duration, duration_);
      DARABONBA_PTR_FROM_JSON(EipBindMode, eipBindMode_);
      DARABONBA_PTR_FROM_JSON(IcmpReplyEnabled, icmpReplyEnabled_);
      DARABONBA_PTR_FROM_JSON(InstanceChargeType, instanceChargeType_);
      DARABONBA_PTR_FROM_JSON(InternetChargeType, internetChargeType_);
      DARABONBA_PTR_FROM_JSON(Ipv4Prefix, ipv4Prefix_);
      DARABONBA_PTR_FROM_JSON(Ipv6Config, ipv6Config_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(NatIp, natIp_);
      DARABONBA_PTR_FROM_JSON(NatType, natType_);
      DARABONBA_PTR_FROM_JSON(NetworkType, networkType_);
      DARABONBA_PTR_FROM_JSON(OwnerAccount, ownerAccount_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(PricingCycle, pricingCycle_);
      DARABONBA_PTR_FROM_JSON(PrivateLinkEnabled, privateLinkEnabled_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(SecurityProtectionEnabled, securityProtectionEnabled_);
      DARABONBA_PTR_FROM_JSON(Spec, spec_);
      DARABONBA_PTR_FROM_JSON(Tag, tag_);
      DARABONBA_PTR_FROM_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
    };
    CreateNatGatewayRequest() = default ;
    CreateNatGatewayRequest(const CreateNatGatewayRequest &) = default ;
    CreateNatGatewayRequest(CreateNatGatewayRequest &&) = default ;
    CreateNatGatewayRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateNatGatewayRequest() = default ;
    CreateNatGatewayRequest& operator=(const CreateNatGatewayRequest &) = default ;
    CreateNatGatewayRequest& operator=(CreateNatGatewayRequest &&) = default ;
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
      // The tag key. When you call the API operation, use the Tag.N.Key format. Valid values of N: 1 to 20. The tag key cannot be an empty string. The tag key can be up to 128 characters in length, and cannot start with aliyun or acs:. It cannot contain http:// or https://.
      shared_ptr<string> key_ {};
      // The tag value. When you call the API operation, use the Tag.N.Value format. Valid values of N: 1 to 20. The tag value cannot be an empty string. The tag value can be up to 128 characters in length, and cannot start with aliyun or acs:. It cannot contain http:// or https://.
      shared_ptr<string> value_ {};
    };

    class Ipv6Config : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Ipv6Config& obj) { 
        DARABONBA_PTR_TO_JSON(Ipv6Enabled, ipv6Enabled_);
      };
      friend void from_json(const Darabonba::Json& j, Ipv6Config& obj) { 
        DARABONBA_PTR_FROM_JSON(Ipv6Enabled, ipv6Enabled_);
      };
      Ipv6Config() = default ;
      Ipv6Config(const Ipv6Config &) = default ;
      Ipv6Config(Ipv6Config &&) = default ;
      Ipv6Config(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Ipv6Config() = default ;
      Ipv6Config& operator=(const Ipv6Config &) = default ;
      Ipv6Config& operator=(Ipv6Config &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->ipv6Enabled_ == nullptr; };
      // ipv6Enabled Field Functions 
      bool hasIpv6Enabled() const { return this->ipv6Enabled_ != nullptr;};
      void deleteIpv6Enabled() { this->ipv6Enabled_ = nullptr;};
      inline bool getIpv6Enabled() const { DARABONBA_PTR_GET_DEFAULT(ipv6Enabled_, false) };
      inline Ipv6Config& setIpv6Enabled(bool ipv6Enabled) { DARABONBA_PTR_SET_VALUE(ipv6Enabled_, ipv6Enabled) };


    protected:
      // Specifies whether to enable IPv6. Valid values:
      // 
      // - **true**: enables IPv6.
      // 
      // - **false** (default): disables IPv6.
      shared_ptr<bool> ipv6Enabled_ {};
    };

    class AccessMode : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AccessMode& obj) { 
        DARABONBA_PTR_TO_JSON(ModeValue, modeValue_);
        DARABONBA_PTR_TO_JSON(TunnelType, tunnelType_);
      };
      friend void from_json(const Darabonba::Json& j, AccessMode& obj) { 
        DARABONBA_PTR_FROM_JSON(ModeValue, modeValue_);
        DARABONBA_PTR_FROM_JSON(TunnelType, tunnelType_);
      };
      AccessMode() = default ;
      AccessMode(const AccessMode &) = default ;
      AccessMode(AccessMode &&) = default ;
      AccessMode(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AccessMode() = default ;
      AccessMode& operator=(const AccessMode &) = default ;
      AccessMode& operator=(AccessMode &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->modeValue_ == nullptr
        && this->tunnelType_ == nullptr; };
      // modeValue Field Functions 
      bool hasModeValue() const { return this->modeValue_ != nullptr;};
      void deleteModeValue() { this->modeValue_ = nullptr;};
      inline string getModeValue() const { DARABONBA_PTR_GET_DEFAULT(modeValue_, "") };
      inline AccessMode& setModeValue(string modeValue) { DARABONBA_PTR_SET_VALUE(modeValue_, modeValue) };


      // tunnelType Field Functions 
      bool hasTunnelType() const { return this->tunnelType_ != nullptr;};
      void deleteTunnelType() { this->tunnelType_ = nullptr;};
      inline string getTunnelType() const { DARABONBA_PTR_GET_DEFAULT(tunnelType_, "") };
      inline AccessMode& setTunnelType(string tunnelType) { DARABONBA_PTR_SET_VALUE(tunnelType_, tunnelType) };


    protected:
      // The access mode. Valid values:
      // 
      // - **route**: route mode.
      // 
      // - **tunnel**: tunnel mode.
      // 
      // > When this field is specified, the **PrivateLinkEnabled** field must be set to **true**.
      shared_ptr<string> modeValue_ {};
      // The tunnel mode type. Valid values:
      // 
      // - **geneve**: Geneve.
      // 
      // > This value is valid only when the access mode is set to tunnel mode.
      shared_ptr<string> tunnelType_ {};
    };

    virtual bool empty() const override { return this->accessMode_ == nullptr
        && this->autoPay_ == nullptr && this->availabilityMode_ == nullptr && this->clientToken_ == nullptr && this->description_ == nullptr && this->duration_ == nullptr
        && this->eipBindMode_ == nullptr && this->icmpReplyEnabled_ == nullptr && this->instanceChargeType_ == nullptr && this->internetChargeType_ == nullptr && this->ipv4Prefix_ == nullptr
        && this->ipv6Config_ == nullptr && this->name_ == nullptr && this->natIp_ == nullptr && this->natType_ == nullptr && this->networkType_ == nullptr
        && this->ownerAccount_ == nullptr && this->ownerId_ == nullptr && this->pricingCycle_ == nullptr && this->privateLinkEnabled_ == nullptr && this->regionId_ == nullptr
        && this->resourceOwnerAccount_ == nullptr && this->resourceOwnerId_ == nullptr && this->securityProtectionEnabled_ == nullptr && this->spec_ == nullptr && this->tag_ == nullptr
        && this->vSwitchId_ == nullptr && this->vpcId_ == nullptr; };
    // accessMode Field Functions 
    bool hasAccessMode() const { return this->accessMode_ != nullptr;};
    void deleteAccessMode() { this->accessMode_ = nullptr;};
    inline const CreateNatGatewayRequest::AccessMode & getAccessMode() const { DARABONBA_PTR_GET_CONST(accessMode_, CreateNatGatewayRequest::AccessMode) };
    inline CreateNatGatewayRequest::AccessMode getAccessMode() { DARABONBA_PTR_GET(accessMode_, CreateNatGatewayRequest::AccessMode) };
    inline CreateNatGatewayRequest& setAccessMode(const CreateNatGatewayRequest::AccessMode & accessMode) { DARABONBA_PTR_SET_VALUE(accessMode_, accessMode) };
    inline CreateNatGatewayRequest& setAccessMode(CreateNatGatewayRequest::AccessMode && accessMode) { DARABONBA_PTR_SET_RVALUE(accessMode_, accessMode) };


    // autoPay Field Functions 
    bool hasAutoPay() const { return this->autoPay_ != nullptr;};
    void deleteAutoPay() { this->autoPay_ = nullptr;};
    inline bool getAutoPay() const { DARABONBA_PTR_GET_DEFAULT(autoPay_, false) };
    inline CreateNatGatewayRequest& setAutoPay(bool autoPay) { DARABONBA_PTR_SET_VALUE(autoPay_, autoPay) };


    // availabilityMode Field Functions 
    bool hasAvailabilityMode() const { return this->availabilityMode_ != nullptr;};
    void deleteAvailabilityMode() { this->availabilityMode_ = nullptr;};
    inline string getAvailabilityMode() const { DARABONBA_PTR_GET_DEFAULT(availabilityMode_, "") };
    inline CreateNatGatewayRequest& setAvailabilityMode(string availabilityMode) { DARABONBA_PTR_SET_VALUE(availabilityMode_, availabilityMode) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateNatGatewayRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateNatGatewayRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // duration Field Functions 
    bool hasDuration() const { return this->duration_ != nullptr;};
    void deleteDuration() { this->duration_ = nullptr;};
    inline string getDuration() const { DARABONBA_PTR_GET_DEFAULT(duration_, "") };
    inline CreateNatGatewayRequest& setDuration(string duration) { DARABONBA_PTR_SET_VALUE(duration_, duration) };


    // eipBindMode Field Functions 
    bool hasEipBindMode() const { return this->eipBindMode_ != nullptr;};
    void deleteEipBindMode() { this->eipBindMode_ = nullptr;};
    inline string getEipBindMode() const { DARABONBA_PTR_GET_DEFAULT(eipBindMode_, "") };
    inline CreateNatGatewayRequest& setEipBindMode(string eipBindMode) { DARABONBA_PTR_SET_VALUE(eipBindMode_, eipBindMode) };


    // icmpReplyEnabled Field Functions 
    bool hasIcmpReplyEnabled() const { return this->icmpReplyEnabled_ != nullptr;};
    void deleteIcmpReplyEnabled() { this->icmpReplyEnabled_ = nullptr;};
    inline bool getIcmpReplyEnabled() const { DARABONBA_PTR_GET_DEFAULT(icmpReplyEnabled_, false) };
    inline CreateNatGatewayRequest& setIcmpReplyEnabled(bool icmpReplyEnabled) { DARABONBA_PTR_SET_VALUE(icmpReplyEnabled_, icmpReplyEnabled) };


    // instanceChargeType Field Functions 
    bool hasInstanceChargeType() const { return this->instanceChargeType_ != nullptr;};
    void deleteInstanceChargeType() { this->instanceChargeType_ = nullptr;};
    inline string getInstanceChargeType() const { DARABONBA_PTR_GET_DEFAULT(instanceChargeType_, "") };
    inline CreateNatGatewayRequest& setInstanceChargeType(string instanceChargeType) { DARABONBA_PTR_SET_VALUE(instanceChargeType_, instanceChargeType) };


    // internetChargeType Field Functions 
    bool hasInternetChargeType() const { return this->internetChargeType_ != nullptr;};
    void deleteInternetChargeType() { this->internetChargeType_ = nullptr;};
    inline string getInternetChargeType() const { DARABONBA_PTR_GET_DEFAULT(internetChargeType_, "") };
    inline CreateNatGatewayRequest& setInternetChargeType(string internetChargeType) { DARABONBA_PTR_SET_VALUE(internetChargeType_, internetChargeType) };


    // ipv4Prefix Field Functions 
    bool hasIpv4Prefix() const { return this->ipv4Prefix_ != nullptr;};
    void deleteIpv4Prefix() { this->ipv4Prefix_ = nullptr;};
    inline string getIpv4Prefix() const { DARABONBA_PTR_GET_DEFAULT(ipv4Prefix_, "") };
    inline CreateNatGatewayRequest& setIpv4Prefix(string ipv4Prefix) { DARABONBA_PTR_SET_VALUE(ipv4Prefix_, ipv4Prefix) };


    // ipv6Config Field Functions 
    bool hasIpv6Config() const { return this->ipv6Config_ != nullptr;};
    void deleteIpv6Config() { this->ipv6Config_ = nullptr;};
    inline const CreateNatGatewayRequest::Ipv6Config & getIpv6Config() const { DARABONBA_PTR_GET_CONST(ipv6Config_, CreateNatGatewayRequest::Ipv6Config) };
    inline CreateNatGatewayRequest::Ipv6Config getIpv6Config() { DARABONBA_PTR_GET(ipv6Config_, CreateNatGatewayRequest::Ipv6Config) };
    inline CreateNatGatewayRequest& setIpv6Config(const CreateNatGatewayRequest::Ipv6Config & ipv6Config) { DARABONBA_PTR_SET_VALUE(ipv6Config_, ipv6Config) };
    inline CreateNatGatewayRequest& setIpv6Config(CreateNatGatewayRequest::Ipv6Config && ipv6Config) { DARABONBA_PTR_SET_RVALUE(ipv6Config_, ipv6Config) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateNatGatewayRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // natIp Field Functions 
    bool hasNatIp() const { return this->natIp_ != nullptr;};
    void deleteNatIp() { this->natIp_ = nullptr;};
    inline string getNatIp() const { DARABONBA_PTR_GET_DEFAULT(natIp_, "") };
    inline CreateNatGatewayRequest& setNatIp(string natIp) { DARABONBA_PTR_SET_VALUE(natIp_, natIp) };


    // natType Field Functions 
    bool hasNatType() const { return this->natType_ != nullptr;};
    void deleteNatType() { this->natType_ = nullptr;};
    inline string getNatType() const { DARABONBA_PTR_GET_DEFAULT(natType_, "") };
    inline CreateNatGatewayRequest& setNatType(string natType) { DARABONBA_PTR_SET_VALUE(natType_, natType) };


    // networkType Field Functions 
    bool hasNetworkType() const { return this->networkType_ != nullptr;};
    void deleteNetworkType() { this->networkType_ = nullptr;};
    inline string getNetworkType() const { DARABONBA_PTR_GET_DEFAULT(networkType_, "") };
    inline CreateNatGatewayRequest& setNetworkType(string networkType) { DARABONBA_PTR_SET_VALUE(networkType_, networkType) };


    // ownerAccount Field Functions 
    bool hasOwnerAccount() const { return this->ownerAccount_ != nullptr;};
    void deleteOwnerAccount() { this->ownerAccount_ = nullptr;};
    inline string getOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(ownerAccount_, "") };
    inline CreateNatGatewayRequest& setOwnerAccount(string ownerAccount) { DARABONBA_PTR_SET_VALUE(ownerAccount_, ownerAccount) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline CreateNatGatewayRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // pricingCycle Field Functions 
    bool hasPricingCycle() const { return this->pricingCycle_ != nullptr;};
    void deletePricingCycle() { this->pricingCycle_ = nullptr;};
    inline string getPricingCycle() const { DARABONBA_PTR_GET_DEFAULT(pricingCycle_, "") };
    inline CreateNatGatewayRequest& setPricingCycle(string pricingCycle) { DARABONBA_PTR_SET_VALUE(pricingCycle_, pricingCycle) };


    // privateLinkEnabled Field Functions 
    bool hasPrivateLinkEnabled() const { return this->privateLinkEnabled_ != nullptr;};
    void deletePrivateLinkEnabled() { this->privateLinkEnabled_ = nullptr;};
    inline bool getPrivateLinkEnabled() const { DARABONBA_PTR_GET_DEFAULT(privateLinkEnabled_, false) };
    inline CreateNatGatewayRequest& setPrivateLinkEnabled(bool privateLinkEnabled) { DARABONBA_PTR_SET_VALUE(privateLinkEnabled_, privateLinkEnabled) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateNatGatewayRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline CreateNatGatewayRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline CreateNatGatewayRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // securityProtectionEnabled Field Functions 
    bool hasSecurityProtectionEnabled() const { return this->securityProtectionEnabled_ != nullptr;};
    void deleteSecurityProtectionEnabled() { this->securityProtectionEnabled_ = nullptr;};
    inline bool getSecurityProtectionEnabled() const { DARABONBA_PTR_GET_DEFAULT(securityProtectionEnabled_, false) };
    inline CreateNatGatewayRequest& setSecurityProtectionEnabled(bool securityProtectionEnabled) { DARABONBA_PTR_SET_VALUE(securityProtectionEnabled_, securityProtectionEnabled) };


    // spec Field Functions 
    bool hasSpec() const { return this->spec_ != nullptr;};
    void deleteSpec() { this->spec_ = nullptr;};
    inline string getSpec() const { DARABONBA_PTR_GET_DEFAULT(spec_, "") };
    inline CreateNatGatewayRequest& setSpec(string spec) { DARABONBA_PTR_SET_VALUE(spec_, spec) };


    // tag Field Functions 
    bool hasTag() const { return this->tag_ != nullptr;};
    void deleteTag() { this->tag_ = nullptr;};
    inline const vector<CreateNatGatewayRequest::Tag> & getTag() const { DARABONBA_PTR_GET_CONST(tag_, vector<CreateNatGatewayRequest::Tag>) };
    inline vector<CreateNatGatewayRequest::Tag> getTag() { DARABONBA_PTR_GET(tag_, vector<CreateNatGatewayRequest::Tag>) };
    inline CreateNatGatewayRequest& setTag(const vector<CreateNatGatewayRequest::Tag> & tag) { DARABONBA_PTR_SET_VALUE(tag_, tag) };
    inline CreateNatGatewayRequest& setTag(vector<CreateNatGatewayRequest::Tag> && tag) { DARABONBA_PTR_SET_RVALUE(tag_, tag) };


    // vSwitchId Field Functions 
    bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
    void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
    inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
    inline CreateNatGatewayRequest& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


    // vpcId Field Functions 
    bool hasVpcId() const { return this->vpcId_ != nullptr;};
    void deleteVpcId() { this->vpcId_ = nullptr;};
    inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
    inline CreateNatGatewayRequest& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


  protected:
    // The access mode for reverse access to the VPC NAT gateway.
    shared_ptr<CreateNatGatewayRequest::AccessMode> accessMode_ {};
    // Subscription Internet NAT gateways are no longer available for purchase. This parameter is no longer used.
    // 
    // >Notice:  This parameter is deprecated.
    shared_ptr<bool> autoPay_ {};
    // The disaster recovery type of the NAT gateway. Valid values:
    // 
    // - **CrossAZ**: cross-zone disaster recovery.
    // - **SingleAZ**: single-zone disaster recovery.
    shared_ptr<string> availabilityMode_ {};
    // The client token that is used to ensure the idempotence of the request.
    // 
    // You can use the client to generate the value, and you must ensure that the value is unique among different requests.
    // 
    // > If you do not specify this parameter, the system automatically uses the **RequestId** of the API request as the **ClientToken**. The **RequestId** of each API request may be different.
    shared_ptr<string> clientToken_ {};
    // The description of the NAT gateway.
    // 
    // The description can be left empty or be 2 to 256 characters in length. It cannot start with `http://` or `https://`.
    shared_ptr<string> description_ {};
    // Subscription Internet NAT gateways are no longer available for purchase. This parameter is no longer used.
    shared_ptr<string> duration_ {};
    // The EIP attach pattern of the NAT gateway. Valid values:
    // - **MULTI_BINDED** (default): multi-EIP to network interface controller (NIC) pattern.
    // - **NAT**: standard EIP pattern, which is compatible with IPv4 gateways.
    //   > When the EIP attach pattern of the NAT gateway is set to the standard EIP pattern, the EIP occupies a private IP address of the vSwitch to which the NAT gateway belongs. Make sure that the vSwitch has sufficient private IP addresses. If the vSwitch does not have available idle private IP addresses, you cannot attach new EIPs. When the EIP attach pattern of the NAT gateway is set to the standard EIP pattern, the NAT gateway supports a maximum of 50 EIPs to be attached.
    shared_ptr<string> eipBindMode_ {};
    // Specifies whether to enable ICMP echo reply. Valid values:
    // 
    // - **true** (default): enables ICMP echo reply.
    // - **false**: disables ICMP echo reply.
    shared_ptr<bool> icmpReplyEnabled_ {};
    // The billing method of the NAT gateway. Valid values:
    // 
    // **PostPaid** (default): pay-as-you-go.
    //           
    // For more information, see [Billing of Internet NAT gateways](https://help.aliyun.com/document_detail/48126.html) and [Billing of VPC NAT gateways](https://help.aliyun.com/document_detail/270913.html).
    shared_ptr<string> instanceChargeType_ {};
    // The metering method of the NAT gateway. Valid values: **PayByLcu**: pay-by-LCU.
    shared_ptr<string> internetChargeType_ {};
    // The IP prefix CIDR block that is used to create NAT IP addresses in batches. Use an unassigned reserved CIDR block in the vSwitch to which the NAT gateway belongs.
    // > This parameter takes effect only for VPC NAT gateways.
    shared_ptr<string> ipv4Prefix_ {};
    // The IPv6 configuration information.
    shared_ptr<CreateNatGatewayRequest::Ipv6Config> ipv6Config_ {};
    // The name of the NAT gateway.
    // 
    // The name must be 2 to 128 characters in length, and must start with a letter or Chinese character. It can contain digits, underscores (_), and hyphens (-).
    // 
    // If you do not specify this parameter, the system creates a default name for the NAT gateway.
    shared_ptr<string> name_ {};
    // The private IP address that is allocated to the NAT gateway. Use an unallocated IP address in the vSwitch CIDR block to which the NAT gateway belongs. If this parameter is left empty, an IP address is randomly allocated.
    // > This parameter takes effect only for VPC NAT gateways.
    shared_ptr<string> natIp_ {};
    // The type of the NAT gateway. Valid values: **Enhanced**: enhanced NAT gateway.
    shared_ptr<string> natType_ {};
    // The type of the NAT gateway that you want to create. Valid values:
    // 
    // - **internet**: Internet NAT gateway.
    // 
    // - **intranet**: VPC NAT gateway.
    shared_ptr<string> networkType_ {};
    shared_ptr<string> ownerAccount_ {};
    shared_ptr<int64_t> ownerId_ {};
    // Subscription Internet NAT gateways are no longer available for purchase. This parameter is no longer used.
    shared_ptr<string> pricingCycle_ {};
    // Specifies whether to enable PrivateLink. Valid values:
    // 
    // - true: enables PrivateLink.
    // 
    // - false (default): disables PrivateLink.
    shared_ptr<bool> privateLinkEnabled_ {};
    // The region ID of the NAT gateway.
    // 
    // You can call the [DescribeRegions](https://help.aliyun.com/document_detail/36063.html) operation to query the region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
    // Specifies whether to enable the firewall feature. Valid values:
    // 
    // - **false** (default): disables the firewall feature.
    // >Notice:  This parameter is deprecated.
    shared_ptr<bool> securityProtectionEnabled_ {};
    // Subscription Internet NAT gateways are no longer available for purchase. This parameter is no longer used.
    shared_ptr<string> spec_ {};
    // The list of tags.
    shared_ptr<vector<CreateNatGatewayRequest::Tag>> tag_ {};
    // The ID of the vSwitch to which the NAT gateway belongs.
    // 
    // When you create a NAT gateway, you must specify the vSwitch to which the NAT gateway belongs. The system allocates an idle private IP address from the vSwitch to the NAT gateway.
    // 
    // - If you want to create a NAT gateway in an existing vSwitch, make sure that the zone to which the vSwitch belongs supports NAT gateways and the vSwitch has available IP addresses.
    // 
    // - If you have not created a vSwitch, create a vSwitch in a zone that supports NAT gateways, and then specify the vSwitch to which the NAT gateway belongs.
    // 
    // > You can call the [ListEnhanhcedNatGatewayAvailableZones](https://api.aliyun.com/document/Vpc/2016-04-28/ListEnhanhcedNatGatewayAvailableZones) operation to query the zones that support NAT gateways, and call the [DescribeVSwitches](https://help.aliyun.com/document_detail/35748.html) operation to query the available IP address count in a vSwitch.
    shared_ptr<string> vSwitchId_ {};
    // The ID of the VPC where you want to create the NAT gateway.
    // 
    // This parameter is required.
    shared_ptr<string> vpcId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Vpc20160428
#endif
