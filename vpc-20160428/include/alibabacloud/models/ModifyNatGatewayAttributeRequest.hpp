// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYNATGATEWAYATTRIBUTEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYNATGATEWAYATTRIBUTEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Vpc20160428
{
namespace Models
{
  class ModifyNatGatewayAttributeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyNatGatewayAttributeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(EipBindMode, eipBindMode_);
      DARABONBA_PTR_TO_JSON(EnableSessionLog, enableSessionLog_);
      DARABONBA_PTR_TO_JSON(IcmpReplyEnabled, icmpReplyEnabled_);
      DARABONBA_PTR_TO_JSON(Ipv6Config, ipv6Config_);
      DARABONBA_PTR_TO_JSON(LogDelivery, logDelivery_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(NatGatewayId, natGatewayId_);
      DARABONBA_PTR_TO_JSON(OwnerAccount, ownerAccount_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyNatGatewayAttributeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(EipBindMode, eipBindMode_);
      DARABONBA_PTR_FROM_JSON(EnableSessionLog, enableSessionLog_);
      DARABONBA_PTR_FROM_JSON(IcmpReplyEnabled, icmpReplyEnabled_);
      DARABONBA_PTR_FROM_JSON(Ipv6Config, ipv6Config_);
      DARABONBA_PTR_FROM_JSON(LogDelivery, logDelivery_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(NatGatewayId, natGatewayId_);
      DARABONBA_PTR_FROM_JSON(OwnerAccount, ownerAccount_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
    };
    ModifyNatGatewayAttributeRequest() = default ;
    ModifyNatGatewayAttributeRequest(const ModifyNatGatewayAttributeRequest &) = default ;
    ModifyNatGatewayAttributeRequest(ModifyNatGatewayAttributeRequest &&) = default ;
    ModifyNatGatewayAttributeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyNatGatewayAttributeRequest() = default ;
    ModifyNatGatewayAttributeRequest& operator=(const ModifyNatGatewayAttributeRequest &) = default ;
    ModifyNatGatewayAttributeRequest& operator=(ModifyNatGatewayAttributeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class LogDelivery : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const LogDelivery& obj) { 
        DARABONBA_PTR_TO_JSON(LogDeliveryType, logDeliveryType_);
        DARABONBA_PTR_TO_JSON(LogDestination, logDestination_);
      };
      friend void from_json(const Darabonba::Json& j, LogDelivery& obj) { 
        DARABONBA_PTR_FROM_JSON(LogDeliveryType, logDeliveryType_);
        DARABONBA_PTR_FROM_JSON(LogDestination, logDestination_);
      };
      LogDelivery() = default ;
      LogDelivery(const LogDelivery &) = default ;
      LogDelivery(LogDelivery &&) = default ;
      LogDelivery(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~LogDelivery() = default ;
      LogDelivery& operator=(const LogDelivery &) = default ;
      LogDelivery& operator=(LogDelivery &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->logDeliveryType_ == nullptr
        && this->logDestination_ == nullptr; };
      // logDeliveryType Field Functions 
      bool hasLogDeliveryType() const { return this->logDeliveryType_ != nullptr;};
      void deleteLogDeliveryType() { this->logDeliveryType_ = nullptr;};
      inline string getLogDeliveryType() const { DARABONBA_PTR_GET_DEFAULT(logDeliveryType_, "") };
      inline LogDelivery& setLogDeliveryType(string logDeliveryType) { DARABONBA_PTR_SET_VALUE(logDeliveryType_, logDeliveryType) };


      // logDestination Field Functions 
      bool hasLogDestination() const { return this->logDestination_ != nullptr;};
      void deleteLogDestination() { this->logDestination_ = nullptr;};
      inline string getLogDestination() const { DARABONBA_PTR_GET_DEFAULT(logDestination_, "") };
      inline LogDelivery& setLogDestination(string logDestination) { DARABONBA_PTR_SET_VALUE(logDestination_, logDestination) };


    protected:
      // The destination type for session logs. Valid value: **sls**, which indicates Simple Log Service.
      shared_ptr<string> logDeliveryType_ {};
      // The destination address for session logs. Format: acs:log:${regionName}:${projectOwnerAliUid}:project/${projectName}/logstore/${logstoreName}.
      shared_ptr<string> logDestination_ {};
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
      // - **true**: Enabled.
      // 
      // - **false**: Disabled.
      shared_ptr<bool> ipv6Enabled_ {};
    };

    virtual bool empty() const override { return this->description_ == nullptr
        && this->eipBindMode_ == nullptr && this->enableSessionLog_ == nullptr && this->icmpReplyEnabled_ == nullptr && this->ipv6Config_ == nullptr && this->logDelivery_ == nullptr
        && this->name_ == nullptr && this->natGatewayId_ == nullptr && this->ownerAccount_ == nullptr && this->ownerId_ == nullptr && this->regionId_ == nullptr
        && this->resourceOwnerAccount_ == nullptr && this->resourceOwnerId_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline ModifyNatGatewayAttributeRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // eipBindMode Field Functions 
    bool hasEipBindMode() const { return this->eipBindMode_ != nullptr;};
    void deleteEipBindMode() { this->eipBindMode_ = nullptr;};
    inline string getEipBindMode() const { DARABONBA_PTR_GET_DEFAULT(eipBindMode_, "") };
    inline ModifyNatGatewayAttributeRequest& setEipBindMode(string eipBindMode) { DARABONBA_PTR_SET_VALUE(eipBindMode_, eipBindMode) };


    // enableSessionLog Field Functions 
    bool hasEnableSessionLog() const { return this->enableSessionLog_ != nullptr;};
    void deleteEnableSessionLog() { this->enableSessionLog_ = nullptr;};
    inline bool getEnableSessionLog() const { DARABONBA_PTR_GET_DEFAULT(enableSessionLog_, false) };
    inline ModifyNatGatewayAttributeRequest& setEnableSessionLog(bool enableSessionLog) { DARABONBA_PTR_SET_VALUE(enableSessionLog_, enableSessionLog) };


    // icmpReplyEnabled Field Functions 
    bool hasIcmpReplyEnabled() const { return this->icmpReplyEnabled_ != nullptr;};
    void deleteIcmpReplyEnabled() { this->icmpReplyEnabled_ = nullptr;};
    inline bool getIcmpReplyEnabled() const { DARABONBA_PTR_GET_DEFAULT(icmpReplyEnabled_, false) };
    inline ModifyNatGatewayAttributeRequest& setIcmpReplyEnabled(bool icmpReplyEnabled) { DARABONBA_PTR_SET_VALUE(icmpReplyEnabled_, icmpReplyEnabled) };


    // ipv6Config Field Functions 
    bool hasIpv6Config() const { return this->ipv6Config_ != nullptr;};
    void deleteIpv6Config() { this->ipv6Config_ = nullptr;};
    inline const ModifyNatGatewayAttributeRequest::Ipv6Config & getIpv6Config() const { DARABONBA_PTR_GET_CONST(ipv6Config_, ModifyNatGatewayAttributeRequest::Ipv6Config) };
    inline ModifyNatGatewayAttributeRequest::Ipv6Config getIpv6Config() { DARABONBA_PTR_GET(ipv6Config_, ModifyNatGatewayAttributeRequest::Ipv6Config) };
    inline ModifyNatGatewayAttributeRequest& setIpv6Config(const ModifyNatGatewayAttributeRequest::Ipv6Config & ipv6Config) { DARABONBA_PTR_SET_VALUE(ipv6Config_, ipv6Config) };
    inline ModifyNatGatewayAttributeRequest& setIpv6Config(ModifyNatGatewayAttributeRequest::Ipv6Config && ipv6Config) { DARABONBA_PTR_SET_RVALUE(ipv6Config_, ipv6Config) };


    // logDelivery Field Functions 
    bool hasLogDelivery() const { return this->logDelivery_ != nullptr;};
    void deleteLogDelivery() { this->logDelivery_ = nullptr;};
    inline const ModifyNatGatewayAttributeRequest::LogDelivery & getLogDelivery() const { DARABONBA_PTR_GET_CONST(logDelivery_, ModifyNatGatewayAttributeRequest::LogDelivery) };
    inline ModifyNatGatewayAttributeRequest::LogDelivery getLogDelivery() { DARABONBA_PTR_GET(logDelivery_, ModifyNatGatewayAttributeRequest::LogDelivery) };
    inline ModifyNatGatewayAttributeRequest& setLogDelivery(const ModifyNatGatewayAttributeRequest::LogDelivery & logDelivery) { DARABONBA_PTR_SET_VALUE(logDelivery_, logDelivery) };
    inline ModifyNatGatewayAttributeRequest& setLogDelivery(ModifyNatGatewayAttributeRequest::LogDelivery && logDelivery) { DARABONBA_PTR_SET_RVALUE(logDelivery_, logDelivery) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline ModifyNatGatewayAttributeRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // natGatewayId Field Functions 
    bool hasNatGatewayId() const { return this->natGatewayId_ != nullptr;};
    void deleteNatGatewayId() { this->natGatewayId_ = nullptr;};
    inline string getNatGatewayId() const { DARABONBA_PTR_GET_DEFAULT(natGatewayId_, "") };
    inline ModifyNatGatewayAttributeRequest& setNatGatewayId(string natGatewayId) { DARABONBA_PTR_SET_VALUE(natGatewayId_, natGatewayId) };


    // ownerAccount Field Functions 
    bool hasOwnerAccount() const { return this->ownerAccount_ != nullptr;};
    void deleteOwnerAccount() { this->ownerAccount_ = nullptr;};
    inline string getOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(ownerAccount_, "") };
    inline ModifyNatGatewayAttributeRequest& setOwnerAccount(string ownerAccount) { DARABONBA_PTR_SET_VALUE(ownerAccount_, ownerAccount) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline ModifyNatGatewayAttributeRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ModifyNatGatewayAttributeRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline ModifyNatGatewayAttributeRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline ModifyNatGatewayAttributeRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


  protected:
    // The description of the NAT gateway that you want to modify.
    // 
    // The description must be 1 to 128 characters in length, and cannot start with `http://` or `https://`.
    shared_ptr<string> description_ {};
    // The EIP attach mode of the NAT gateway. Valid values: Leave this parameter empty or set it to **NAT**, which indicates the standard EIP mode.
    // 
    // 
    // > - You can only change the mode from **MULTI_BINDED** to **NAT**. You cannot change the mode from **NAT** to **MULTI_BINDED**. For more information about the **MULTI_BINDED** mode, see [CreateNatGateway](https://help.aliyun.com/document_detail/120219.html).
    // - During the EIP attach mode switch procedure, network connectivity may experience a transient connection that lasts for a few seconds (the duration of the transient connection increases with the number of EIPs. Currently, configuration changes are supported only for NAT gateways with up to five EIPs attached). We recommend that you execute the switch operation during off-peak hours.
    // - After the EIP attach mode is changed to **NAT**, the Internet NAT gateway becomes compatible with the IPv4 gateway. However, attaching a public EIP consumes a private IP address from the vSwitch where the NAT gateway resides. Ensure that the vSwitch has sufficient private IP addresses. If no idle private IP address is available in the vSwitch, you cannot attach new EIPs.
    shared_ptr<string> eipBindMode_ {};
    // Specifies whether to enable the session log feature. Valid values:
    // 
    // - **true**: The session log feature is enabled.
    // 
    // - **false**: The session log feature is disabled.
    shared_ptr<bool> enableSessionLog_ {};
    // Specifies whether to enable ICMP echo reply. Valid values:
    // 
    // - **true** (default): Enabled.
    // - **false**: Disabled.
    shared_ptr<bool> icmpReplyEnabled_ {};
    // The IPv6 configuration.
    shared_ptr<ModifyNatGatewayAttributeRequest::Ipv6Config> ipv6Config_ {};
    // The session log configuration.
    shared_ptr<ModifyNatGatewayAttributeRequest::LogDelivery> logDelivery_ {};
    // The name of the NAT gateway that you want to modify.
    // 
    // The name must be 1 to 128 characters in length, and cannot start with `http://` or `https://`.
    shared_ptr<string> name_ {};
    // The ID of the NAT gateway that you want to modify.
    // 
    // This parameter is required.
    shared_ptr<string> natGatewayId_ {};
    shared_ptr<string> ownerAccount_ {};
    shared_ptr<int64_t> ownerId_ {};
    // The region ID of the NAT gateway that you want to modify. 
    // 
    // You can call the [DescribeRegions](https://help.aliyun.com/document_detail/36063.html) operation to query region IDs.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Vpc20160428
#endif
