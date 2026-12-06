// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTLOADBALANCERSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTLOADBALANCERSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Alb20200616
{
namespace Models
{
  class ListLoadBalancersResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListLoadBalancersResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(LoadBalancers, loadBalancers_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListLoadBalancersResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(LoadBalancers, loadBalancers_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListLoadBalancersResponseBody() = default ;
    ListLoadBalancersResponseBody(const ListLoadBalancersResponseBody &) = default ;
    ListLoadBalancersResponseBody(ListLoadBalancersResponseBody &&) = default ;
    ListLoadBalancersResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListLoadBalancersResponseBody() = default ;
    ListLoadBalancersResponseBody& operator=(const ListLoadBalancersResponseBody &) = default ;
    ListLoadBalancersResponseBody& operator=(ListLoadBalancersResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class LoadBalancers : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const LoadBalancers& obj) { 
        DARABONBA_PTR_TO_JSON(AccessLogConfig, accessLogConfig_);
        DARABONBA_PTR_TO_JSON(AddressAllocatedMode, addressAllocatedMode_);
        DARABONBA_PTR_TO_JSON(AddressIpVersion, addressIpVersion_);
        DARABONBA_PTR_TO_JSON(AddressType, addressType_);
        DARABONBA_PTR_TO_JSON(BandwidthPackageId, bandwidthPackageId_);
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(DNSName, DNSName_);
        DARABONBA_PTR_TO_JSON(DeletionProtectionConfig, deletionProtectionConfig_);
        DARABONBA_PTR_TO_JSON(Ipv6AddressType, ipv6AddressType_);
        DARABONBA_PTR_TO_JSON(LoadBalancerBillingConfig, loadBalancerBillingConfig_);
        DARABONBA_PTR_TO_JSON(LoadBalancerBussinessStatus, loadBalancerBussinessStatus_);
        DARABONBA_PTR_TO_JSON(LoadBalancerEdition, loadBalancerEdition_);
        DARABONBA_PTR_TO_JSON(LoadBalancerId, loadBalancerId_);
        DARABONBA_PTR_TO_JSON(LoadBalancerName, loadBalancerName_);
        DARABONBA_PTR_TO_JSON(LoadBalancerOperationLocks, loadBalancerOperationLocks_);
        DARABONBA_PTR_TO_JSON(LoadBalancerStatus, loadBalancerStatus_);
        DARABONBA_PTR_TO_JSON(ModificationProtectionConfig, modificationProtectionConfig_);
        DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
        DARABONBA_PTR_TO_JSON(SecurityGroupIds, securityGroupIds_);
        DARABONBA_PTR_TO_JSON(Tags, tags_);
        DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
        DARABONBA_PTR_TO_JSON(ZoneMappings, zoneMappings_);
      };
      friend void from_json(const Darabonba::Json& j, LoadBalancers& obj) { 
        DARABONBA_PTR_FROM_JSON(AccessLogConfig, accessLogConfig_);
        DARABONBA_PTR_FROM_JSON(AddressAllocatedMode, addressAllocatedMode_);
        DARABONBA_PTR_FROM_JSON(AddressIpVersion, addressIpVersion_);
        DARABONBA_PTR_FROM_JSON(AddressType, addressType_);
        DARABONBA_PTR_FROM_JSON(BandwidthPackageId, bandwidthPackageId_);
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(DNSName, DNSName_);
        DARABONBA_PTR_FROM_JSON(DeletionProtectionConfig, deletionProtectionConfig_);
        DARABONBA_PTR_FROM_JSON(Ipv6AddressType, ipv6AddressType_);
        DARABONBA_PTR_FROM_JSON(LoadBalancerBillingConfig, loadBalancerBillingConfig_);
        DARABONBA_PTR_FROM_JSON(LoadBalancerBussinessStatus, loadBalancerBussinessStatus_);
        DARABONBA_PTR_FROM_JSON(LoadBalancerEdition, loadBalancerEdition_);
        DARABONBA_PTR_FROM_JSON(LoadBalancerId, loadBalancerId_);
        DARABONBA_PTR_FROM_JSON(LoadBalancerName, loadBalancerName_);
        DARABONBA_PTR_FROM_JSON(LoadBalancerOperationLocks, loadBalancerOperationLocks_);
        DARABONBA_PTR_FROM_JSON(LoadBalancerStatus, loadBalancerStatus_);
        DARABONBA_PTR_FROM_JSON(ModificationProtectionConfig, modificationProtectionConfig_);
        DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
        DARABONBA_PTR_FROM_JSON(SecurityGroupIds, securityGroupIds_);
        DARABONBA_PTR_FROM_JSON(Tags, tags_);
        DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
        DARABONBA_PTR_FROM_JSON(ZoneMappings, zoneMappings_);
      };
      LoadBalancers() = default ;
      LoadBalancers(const LoadBalancers &) = default ;
      LoadBalancers(LoadBalancers &&) = default ;
      LoadBalancers(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~LoadBalancers() = default ;
      LoadBalancers& operator=(const LoadBalancers &) = default ;
      LoadBalancers& operator=(LoadBalancers &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ZoneMappings : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ZoneMappings& obj) { 
          DARABONBA_PTR_TO_JSON(LoadBalancerAddresses, loadBalancerAddresses_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(VSwitchId, vSwitchId_);
          DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
        };
        friend void from_json(const Darabonba::Json& j, ZoneMappings& obj) { 
          DARABONBA_PTR_FROM_JSON(LoadBalancerAddresses, loadBalancerAddresses_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(VSwitchId, vSwitchId_);
          DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
        };
        ZoneMappings() = default ;
        ZoneMappings(const ZoneMappings &) = default ;
        ZoneMappings(ZoneMappings &&) = default ;
        ZoneMappings(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ZoneMappings() = default ;
        ZoneMappings& operator=(const ZoneMappings &) = default ;
        ZoneMappings& operator=(ZoneMappings &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class LoadBalancerAddresses : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const LoadBalancerAddresses& obj) { 
            DARABONBA_PTR_TO_JSON(Address, address_);
            DARABONBA_PTR_TO_JSON(AllocationId, allocationId_);
            DARABONBA_PTR_TO_JSON(EipType, eipType_);
            DARABONBA_PTR_TO_JSON(IntranetAddress, intranetAddress_);
            DARABONBA_PTR_TO_JSON(IntranetAddressHcStatus, intranetAddressHcStatus_);
            DARABONBA_PTR_TO_JSON(Ipv6Address, ipv6Address_);
            DARABONBA_PTR_TO_JSON(Ipv6AddressHcStatus, ipv6AddressHcStatus_);
          };
          friend void from_json(const Darabonba::Json& j, LoadBalancerAddresses& obj) { 
            DARABONBA_PTR_FROM_JSON(Address, address_);
            DARABONBA_PTR_FROM_JSON(AllocationId, allocationId_);
            DARABONBA_PTR_FROM_JSON(EipType, eipType_);
            DARABONBA_PTR_FROM_JSON(IntranetAddress, intranetAddress_);
            DARABONBA_PTR_FROM_JSON(IntranetAddressHcStatus, intranetAddressHcStatus_);
            DARABONBA_PTR_FROM_JSON(Ipv6Address, ipv6Address_);
            DARABONBA_PTR_FROM_JSON(Ipv6AddressHcStatus, ipv6AddressHcStatus_);
          };
          LoadBalancerAddresses() = default ;
          LoadBalancerAddresses(const LoadBalancerAddresses &) = default ;
          LoadBalancerAddresses(LoadBalancerAddresses &&) = default ;
          LoadBalancerAddresses(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~LoadBalancerAddresses() = default ;
          LoadBalancerAddresses& operator=(const LoadBalancerAddresses &) = default ;
          LoadBalancerAddresses& operator=(LoadBalancerAddresses &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->address_ == nullptr
        && this->allocationId_ == nullptr && this->eipType_ == nullptr && this->intranetAddress_ == nullptr && this->intranetAddressHcStatus_ == nullptr && this->ipv6Address_ == nullptr
        && this->ipv6AddressHcStatus_ == nullptr; };
          // address Field Functions 
          bool hasAddress() const { return this->address_ != nullptr;};
          void deleteAddress() { this->address_ = nullptr;};
          inline string getAddress() const { DARABONBA_PTR_GET_DEFAULT(address_, "") };
          inline LoadBalancerAddresses& setAddress(string address) { DARABONBA_PTR_SET_VALUE(address_, address) };


          // allocationId Field Functions 
          bool hasAllocationId() const { return this->allocationId_ != nullptr;};
          void deleteAllocationId() { this->allocationId_ = nullptr;};
          inline string getAllocationId() const { DARABONBA_PTR_GET_DEFAULT(allocationId_, "") };
          inline LoadBalancerAddresses& setAllocationId(string allocationId) { DARABONBA_PTR_SET_VALUE(allocationId_, allocationId) };


          // eipType Field Functions 
          bool hasEipType() const { return this->eipType_ != nullptr;};
          void deleteEipType() { this->eipType_ = nullptr;};
          inline string getEipType() const { DARABONBA_PTR_GET_DEFAULT(eipType_, "") };
          inline LoadBalancerAddresses& setEipType(string eipType) { DARABONBA_PTR_SET_VALUE(eipType_, eipType) };


          // intranetAddress Field Functions 
          bool hasIntranetAddress() const { return this->intranetAddress_ != nullptr;};
          void deleteIntranetAddress() { this->intranetAddress_ = nullptr;};
          inline string getIntranetAddress() const { DARABONBA_PTR_GET_DEFAULT(intranetAddress_, "") };
          inline LoadBalancerAddresses& setIntranetAddress(string intranetAddress) { DARABONBA_PTR_SET_VALUE(intranetAddress_, intranetAddress) };


          // intranetAddressHcStatus Field Functions 
          bool hasIntranetAddressHcStatus() const { return this->intranetAddressHcStatus_ != nullptr;};
          void deleteIntranetAddressHcStatus() { this->intranetAddressHcStatus_ = nullptr;};
          inline string getIntranetAddressHcStatus() const { DARABONBA_PTR_GET_DEFAULT(intranetAddressHcStatus_, "") };
          inline LoadBalancerAddresses& setIntranetAddressHcStatus(string intranetAddressHcStatus) { DARABONBA_PTR_SET_VALUE(intranetAddressHcStatus_, intranetAddressHcStatus) };


          // ipv6Address Field Functions 
          bool hasIpv6Address() const { return this->ipv6Address_ != nullptr;};
          void deleteIpv6Address() { this->ipv6Address_ = nullptr;};
          inline string getIpv6Address() const { DARABONBA_PTR_GET_DEFAULT(ipv6Address_, "") };
          inline LoadBalancerAddresses& setIpv6Address(string ipv6Address) { DARABONBA_PTR_SET_VALUE(ipv6Address_, ipv6Address) };


          // ipv6AddressHcStatus Field Functions 
          bool hasIpv6AddressHcStatus() const { return this->ipv6AddressHcStatus_ != nullptr;};
          void deleteIpv6AddressHcStatus() { this->ipv6AddressHcStatus_ = nullptr;};
          inline string getIpv6AddressHcStatus() const { DARABONBA_PTR_GET_DEFAULT(ipv6AddressHcStatus_, "") };
          inline LoadBalancerAddresses& setIpv6AddressHcStatus(string ipv6AddressHcStatus) { DARABONBA_PTR_SET_VALUE(ipv6AddressHcStatus_, ipv6AddressHcStatus) };


        protected:
          // The IPv4 address.
          shared_ptr<string> address_ {};
          // The allocation ID of the elastic IP address (EIP).
          shared_ptr<string> allocationId_ {};
          // The type of the EIP.
          shared_ptr<string> eipType_ {};
          // The IPv4 private network address.
          shared_ptr<string> intranetAddress_ {};
          // The health check status of the private network IPv4 address for the Application Load Balancer instance.
          shared_ptr<string> intranetAddressHcStatus_ {};
          // The IPv6 address.
          shared_ptr<string> ipv6Address_ {};
          // The health check status of the IPv6 address for the Application Load Balancer instance.
          shared_ptr<string> ipv6AddressHcStatus_ {};
        };

        virtual bool empty() const override { return this->loadBalancerAddresses_ == nullptr
        && this->status_ == nullptr && this->vSwitchId_ == nullptr && this->zoneId_ == nullptr; };
        // loadBalancerAddresses Field Functions 
        bool hasLoadBalancerAddresses() const { return this->loadBalancerAddresses_ != nullptr;};
        void deleteLoadBalancerAddresses() { this->loadBalancerAddresses_ = nullptr;};
        inline const vector<ZoneMappings::LoadBalancerAddresses> & getLoadBalancerAddresses() const { DARABONBA_PTR_GET_CONST(loadBalancerAddresses_, vector<ZoneMappings::LoadBalancerAddresses>) };
        inline vector<ZoneMappings::LoadBalancerAddresses> getLoadBalancerAddresses() { DARABONBA_PTR_GET(loadBalancerAddresses_, vector<ZoneMappings::LoadBalancerAddresses>) };
        inline ZoneMappings& setLoadBalancerAddresses(const vector<ZoneMappings::LoadBalancerAddresses> & loadBalancerAddresses) { DARABONBA_PTR_SET_VALUE(loadBalancerAddresses_, loadBalancerAddresses) };
        inline ZoneMappings& setLoadBalancerAddresses(vector<ZoneMappings::LoadBalancerAddresses> && loadBalancerAddresses) { DARABONBA_PTR_SET_RVALUE(loadBalancerAddresses_, loadBalancerAddresses) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline ZoneMappings& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // vSwitchId Field Functions 
        bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
        void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
        inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
        inline ZoneMappings& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


        // zoneId Field Functions 
        bool hasZoneId() const { return this->zoneId_ != nullptr;};
        void deleteZoneId() { this->zoneId_ = nullptr;};
        inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
        inline ZoneMappings& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


      protected:
        // The instance addresses.
        shared_ptr<vector<ZoneMappings::LoadBalancerAddresses>> loadBalancerAddresses_ {};
        // The status of the zone.
        shared_ptr<string> status_ {};
        // The ID of the vSwitch in the zone. Each zone supports only one vSwitch and one subnet.
        shared_ptr<string> vSwitchId_ {};
        // The zone ID of the Application Load Balancer instance.
        shared_ptr<string> zoneId_ {};
      };

      class Tags : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Tags& obj) { 
          DARABONBA_PTR_TO_JSON(Key, key_);
          DARABONBA_PTR_TO_JSON(Value, value_);
        };
        friend void from_json(const Darabonba::Json& j, Tags& obj) { 
          DARABONBA_PTR_FROM_JSON(Key, key_);
          DARABONBA_PTR_FROM_JSON(Value, value_);
        };
        Tags() = default ;
        Tags(const Tags &) = default ;
        Tags(Tags &&) = default ;
        Tags(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Tags() = default ;
        Tags& operator=(const Tags &) = default ;
        Tags& operator=(Tags &&) = default ;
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
        inline Tags& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


        // value Field Functions 
        bool hasValue() const { return this->value_ != nullptr;};
        void deleteValue() { this->value_ = nullptr;};
        inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
        inline Tags& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


      protected:
        // The tag key of the instance.
        shared_ptr<string> key_ {};
        // The tag value of the instance.
        shared_ptr<string> value_ {};
      };

      class ModificationProtectionConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ModificationProtectionConfig& obj) { 
          DARABONBA_PTR_TO_JSON(Reason, reason_);
          DARABONBA_PTR_TO_JSON(Status, status_);
        };
        friend void from_json(const Darabonba::Json& j, ModificationProtectionConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(Reason, reason_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
        };
        ModificationProtectionConfig() = default ;
        ModificationProtectionConfig(const ModificationProtectionConfig &) = default ;
        ModificationProtectionConfig(ModificationProtectionConfig &&) = default ;
        ModificationProtectionConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ModificationProtectionConfig() = default ;
        ModificationProtectionConfig& operator=(const ModificationProtectionConfig &) = default ;
        ModificationProtectionConfig& operator=(ModificationProtectionConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->reason_ == nullptr
        && this->status_ == nullptr; };
        // reason Field Functions 
        bool hasReason() const { return this->reason_ != nullptr;};
        void deleteReason() { this->reason_ = nullptr;};
        inline string getReason() const { DARABONBA_PTR_GET_DEFAULT(reason_, "") };
        inline ModificationProtectionConfig& setReason(string reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline ModificationProtectionConfig& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      protected:
        // The reason for enabling modification protection.
        // 
        // The value must be 2 to 128 characters in length and can contain letters, digits, periods (.), underscores (_), and hyphens (-). It must start with a letter.
        // 
        // This parameter is returned only when **Status** is set to **ConsoleProtection**.
        shared_ptr<string> reason_ {};
        // The modification protection status of the Application Load Balancing instance. Valid values:
        // 
        // - **NonProtection**: Modification protection is disabled. If **Reason** is configured, **Reason** is forcibly cleared.
        // 
        // - **ConsoleProtection**: Console modification protection is enabled. If **Reason** is configured, **Reason** takes effect.
        // 
        // > When this parameter is set to **ConsoleProtection**, modification protection is enabled. Users cannot modify the instance configuration in the load balancing console, but can invoke API operations to modify the instance configuration.
        shared_ptr<string> status_ {};
      };

      class LoadBalancerOperationLocks : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const LoadBalancerOperationLocks& obj) { 
          DARABONBA_PTR_TO_JSON(LockReason, lockReason_);
          DARABONBA_PTR_TO_JSON(LockType, lockType_);
        };
        friend void from_json(const Darabonba::Json& j, LoadBalancerOperationLocks& obj) { 
          DARABONBA_PTR_FROM_JSON(LockReason, lockReason_);
          DARABONBA_PTR_FROM_JSON(LockType, lockType_);
        };
        LoadBalancerOperationLocks() = default ;
        LoadBalancerOperationLocks(const LoadBalancerOperationLocks &) = default ;
        LoadBalancerOperationLocks(LoadBalancerOperationLocks &&) = default ;
        LoadBalancerOperationLocks(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~LoadBalancerOperationLocks() = default ;
        LoadBalancerOperationLocks& operator=(const LoadBalancerOperationLocks &) = default ;
        LoadBalancerOperationLocks& operator=(LoadBalancerOperationLocks &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->lockReason_ == nullptr
        && this->lockType_ == nullptr; };
        // lockReason Field Functions 
        bool hasLockReason() const { return this->lockReason_ != nullptr;};
        void deleteLockReason() { this->lockReason_ = nullptr;};
        inline string getLockReason() const { DARABONBA_PTR_GET_DEFAULT(lockReason_, "") };
        inline LoadBalancerOperationLocks& setLockReason(string lockReason) { DARABONBA_PTR_SET_VALUE(lockReason_, lockReason) };


        // lockType Field Functions 
        bool hasLockType() const { return this->lockType_ != nullptr;};
        void deleteLockType() { this->lockType_ = nullptr;};
        inline string getLockType() const { DARABONBA_PTR_GET_DEFAULT(lockType_, "") };
        inline LoadBalancerOperationLocks& setLockType(string lockType) { DARABONBA_PTR_SET_VALUE(lockType_, lockType) };


      protected:
        // The reason for the lock. This parameter is valid only when **LoadBalancerBussinessStatus** is set to **Abnormal**.
        shared_ptr<string> lockReason_ {};
        // The type of the lock. Valid values:
        // 
        // - **SecurityLocked**: Security lock.
        // 
        // - **RelatedResourceLocked**: Associated resource lock.
        // 
        // - **FinancialLocked**: Financial lock.
        // 
        // - **ResidualLocked**: Residual lock.
        shared_ptr<string> lockType_ {};
      };

      class LoadBalancerBillingConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const LoadBalancerBillingConfig& obj) { 
          DARABONBA_PTR_TO_JSON(PayType, payType_);
        };
        friend void from_json(const Darabonba::Json& j, LoadBalancerBillingConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(PayType, payType_);
        };
        LoadBalancerBillingConfig() = default ;
        LoadBalancerBillingConfig(const LoadBalancerBillingConfig &) = default ;
        LoadBalancerBillingConfig(LoadBalancerBillingConfig &&) = default ;
        LoadBalancerBillingConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~LoadBalancerBillingConfig() = default ;
        LoadBalancerBillingConfig& operator=(const LoadBalancerBillingConfig &) = default ;
        LoadBalancerBillingConfig& operator=(LoadBalancerBillingConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->payType_ == nullptr; };
        // payType Field Functions 
        bool hasPayType() const { return this->payType_ != nullptr;};
        void deletePayType() { this->payType_ = nullptr;};
        inline string getPayType() const { DARABONBA_PTR_GET_DEFAULT(payType_, "") };
        inline LoadBalancerBillingConfig& setPayType(string payType) { DARABONBA_PTR_SET_VALUE(payType_, payType) };


      protected:
        // The billing method. Valid values:
        // 
        // - **PostPay**: pay-as-you-go billing method.
        shared_ptr<string> payType_ {};
      };

      class DeletionProtectionConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DeletionProtectionConfig& obj) { 
          DARABONBA_PTR_TO_JSON(Enabled, enabled_);
          DARABONBA_PTR_TO_JSON(EnabledTime, enabledTime_);
        };
        friend void from_json(const Darabonba::Json& j, DeletionProtectionConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
          DARABONBA_PTR_FROM_JSON(EnabledTime, enabledTime_);
        };
        DeletionProtectionConfig() = default ;
        DeletionProtectionConfig(const DeletionProtectionConfig &) = default ;
        DeletionProtectionConfig(DeletionProtectionConfig &&) = default ;
        DeletionProtectionConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DeletionProtectionConfig() = default ;
        DeletionProtectionConfig& operator=(const DeletionProtectionConfig &) = default ;
        DeletionProtectionConfig& operator=(DeletionProtectionConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->enabled_ == nullptr
        && this->enabledTime_ == nullptr; };
        // enabled Field Functions 
        bool hasEnabled() const { return this->enabled_ != nullptr;};
        void deleteEnabled() { this->enabled_ = nullptr;};
        inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
        inline DeletionProtectionConfig& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


        // enabledTime Field Functions 
        bool hasEnabledTime() const { return this->enabledTime_ != nullptr;};
        void deleteEnabledTime() { this->enabledTime_ = nullptr;};
        inline string getEnabledTime() const { DARABONBA_PTR_GET_DEFAULT(enabledTime_, "") };
        inline DeletionProtectionConfig& setEnabledTime(string enabledTime) { DARABONBA_PTR_SET_VALUE(enabledTime_, enabledTime) };


      protected:
        // The deletion protection status. Valid values:
        // 
        // - **true**: Enabled.
        // 
        // - **false**: Disabled.
        shared_ptr<bool> enabled_ {};
        // The time when deletion protection was enabled. The time is displayed in UTC and follows the ISO 8601 standard in the YYYY-MM-DDTHH:mm:ssZ format.
        shared_ptr<string> enabledTime_ {};
      };

      class AccessLogConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const AccessLogConfig& obj) { 
          DARABONBA_PTR_TO_JSON(LogProject, logProject_);
          DARABONBA_PTR_TO_JSON(LogStore, logStore_);
        };
        friend void from_json(const Darabonba::Json& j, AccessLogConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(LogProject, logProject_);
          DARABONBA_PTR_FROM_JSON(LogStore, logStore_);
        };
        AccessLogConfig() = default ;
        AccessLogConfig(const AccessLogConfig &) = default ;
        AccessLogConfig(AccessLogConfig &&) = default ;
        AccessLogConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~AccessLogConfig() = default ;
        AccessLogConfig& operator=(const AccessLogConfig &) = default ;
        AccessLogConfig& operator=(AccessLogConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->logProject_ == nullptr
        && this->logStore_ == nullptr; };
        // logProject Field Functions 
        bool hasLogProject() const { return this->logProject_ != nullptr;};
        void deleteLogProject() { this->logProject_ = nullptr;};
        inline string getLogProject() const { DARABONBA_PTR_GET_DEFAULT(logProject_, "") };
        inline AccessLogConfig& setLogProject(string logProject) { DARABONBA_PTR_SET_VALUE(logProject_, logProject) };


        // logStore Field Functions 
        bool hasLogStore() const { return this->logStore_ != nullptr;};
        void deleteLogStore() { this->logStore_ = nullptr;};
        inline string getLogStore() const { DARABONBA_PTR_GET_DEFAULT(logStore_, "") };
        inline AccessLogConfig& setLogStore(string logStore) { DARABONBA_PTR_SET_VALUE(logStore_, logStore) };


      protected:
        // The log project.
        shared_ptr<string> logProject_ {};
        // The log store.
        shared_ptr<string> logStore_ {};
      };

      virtual bool empty() const override { return this->accessLogConfig_ == nullptr
        && this->addressAllocatedMode_ == nullptr && this->addressIpVersion_ == nullptr && this->addressType_ == nullptr && this->bandwidthPackageId_ == nullptr && this->createTime_ == nullptr
        && this->DNSName_ == nullptr && this->deletionProtectionConfig_ == nullptr && this->ipv6AddressType_ == nullptr && this->loadBalancerBillingConfig_ == nullptr && this->loadBalancerBussinessStatus_ == nullptr
        && this->loadBalancerEdition_ == nullptr && this->loadBalancerId_ == nullptr && this->loadBalancerName_ == nullptr && this->loadBalancerOperationLocks_ == nullptr && this->loadBalancerStatus_ == nullptr
        && this->modificationProtectionConfig_ == nullptr && this->resourceGroupId_ == nullptr && this->securityGroupIds_ == nullptr && this->tags_ == nullptr && this->vpcId_ == nullptr
        && this->zoneMappings_ == nullptr; };
      // accessLogConfig Field Functions 
      bool hasAccessLogConfig() const { return this->accessLogConfig_ != nullptr;};
      void deleteAccessLogConfig() { this->accessLogConfig_ = nullptr;};
      inline const LoadBalancers::AccessLogConfig & getAccessLogConfig() const { DARABONBA_PTR_GET_CONST(accessLogConfig_, LoadBalancers::AccessLogConfig) };
      inline LoadBalancers::AccessLogConfig getAccessLogConfig() { DARABONBA_PTR_GET(accessLogConfig_, LoadBalancers::AccessLogConfig) };
      inline LoadBalancers& setAccessLogConfig(const LoadBalancers::AccessLogConfig & accessLogConfig) { DARABONBA_PTR_SET_VALUE(accessLogConfig_, accessLogConfig) };
      inline LoadBalancers& setAccessLogConfig(LoadBalancers::AccessLogConfig && accessLogConfig) { DARABONBA_PTR_SET_RVALUE(accessLogConfig_, accessLogConfig) };


      // addressAllocatedMode Field Functions 
      bool hasAddressAllocatedMode() const { return this->addressAllocatedMode_ != nullptr;};
      void deleteAddressAllocatedMode() { this->addressAllocatedMode_ = nullptr;};
      inline string getAddressAllocatedMode() const { DARABONBA_PTR_GET_DEFAULT(addressAllocatedMode_, "") };
      inline LoadBalancers& setAddressAllocatedMode(string addressAllocatedMode) { DARABONBA_PTR_SET_VALUE(addressAllocatedMode_, addressAllocatedMode) };


      // addressIpVersion Field Functions 
      bool hasAddressIpVersion() const { return this->addressIpVersion_ != nullptr;};
      void deleteAddressIpVersion() { this->addressIpVersion_ = nullptr;};
      inline string getAddressIpVersion() const { DARABONBA_PTR_GET_DEFAULT(addressIpVersion_, "") };
      inline LoadBalancers& setAddressIpVersion(string addressIpVersion) { DARABONBA_PTR_SET_VALUE(addressIpVersion_, addressIpVersion) };


      // addressType Field Functions 
      bool hasAddressType() const { return this->addressType_ != nullptr;};
      void deleteAddressType() { this->addressType_ = nullptr;};
      inline string getAddressType() const { DARABONBA_PTR_GET_DEFAULT(addressType_, "") };
      inline LoadBalancers& setAddressType(string addressType) { DARABONBA_PTR_SET_VALUE(addressType_, addressType) };


      // bandwidthPackageId Field Functions 
      bool hasBandwidthPackageId() const { return this->bandwidthPackageId_ != nullptr;};
      void deleteBandwidthPackageId() { this->bandwidthPackageId_ = nullptr;};
      inline string getBandwidthPackageId() const { DARABONBA_PTR_GET_DEFAULT(bandwidthPackageId_, "") };
      inline LoadBalancers& setBandwidthPackageId(string bandwidthPackageId) { DARABONBA_PTR_SET_VALUE(bandwidthPackageId_, bandwidthPackageId) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline LoadBalancers& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // DNSName Field Functions 
      bool hasDNSName() const { return this->DNSName_ != nullptr;};
      void deleteDNSName() { this->DNSName_ = nullptr;};
      inline string getDNSName() const { DARABONBA_PTR_GET_DEFAULT(DNSName_, "") };
      inline LoadBalancers& setDNSName(string DNSName) { DARABONBA_PTR_SET_VALUE(DNSName_, DNSName) };


      // deletionProtectionConfig Field Functions 
      bool hasDeletionProtectionConfig() const { return this->deletionProtectionConfig_ != nullptr;};
      void deleteDeletionProtectionConfig() { this->deletionProtectionConfig_ = nullptr;};
      inline const LoadBalancers::DeletionProtectionConfig & getDeletionProtectionConfig() const { DARABONBA_PTR_GET_CONST(deletionProtectionConfig_, LoadBalancers::DeletionProtectionConfig) };
      inline LoadBalancers::DeletionProtectionConfig getDeletionProtectionConfig() { DARABONBA_PTR_GET(deletionProtectionConfig_, LoadBalancers::DeletionProtectionConfig) };
      inline LoadBalancers& setDeletionProtectionConfig(const LoadBalancers::DeletionProtectionConfig & deletionProtectionConfig) { DARABONBA_PTR_SET_VALUE(deletionProtectionConfig_, deletionProtectionConfig) };
      inline LoadBalancers& setDeletionProtectionConfig(LoadBalancers::DeletionProtectionConfig && deletionProtectionConfig) { DARABONBA_PTR_SET_RVALUE(deletionProtectionConfig_, deletionProtectionConfig) };


      // ipv6AddressType Field Functions 
      bool hasIpv6AddressType() const { return this->ipv6AddressType_ != nullptr;};
      void deleteIpv6AddressType() { this->ipv6AddressType_ = nullptr;};
      inline string getIpv6AddressType() const { DARABONBA_PTR_GET_DEFAULT(ipv6AddressType_, "") };
      inline LoadBalancers& setIpv6AddressType(string ipv6AddressType) { DARABONBA_PTR_SET_VALUE(ipv6AddressType_, ipv6AddressType) };


      // loadBalancerBillingConfig Field Functions 
      bool hasLoadBalancerBillingConfig() const { return this->loadBalancerBillingConfig_ != nullptr;};
      void deleteLoadBalancerBillingConfig() { this->loadBalancerBillingConfig_ = nullptr;};
      inline const LoadBalancers::LoadBalancerBillingConfig & getLoadBalancerBillingConfig() const { DARABONBA_PTR_GET_CONST(loadBalancerBillingConfig_, LoadBalancers::LoadBalancerBillingConfig) };
      inline LoadBalancers::LoadBalancerBillingConfig getLoadBalancerBillingConfig() { DARABONBA_PTR_GET(loadBalancerBillingConfig_, LoadBalancers::LoadBalancerBillingConfig) };
      inline LoadBalancers& setLoadBalancerBillingConfig(const LoadBalancers::LoadBalancerBillingConfig & loadBalancerBillingConfig) { DARABONBA_PTR_SET_VALUE(loadBalancerBillingConfig_, loadBalancerBillingConfig) };
      inline LoadBalancers& setLoadBalancerBillingConfig(LoadBalancers::LoadBalancerBillingConfig && loadBalancerBillingConfig) { DARABONBA_PTR_SET_RVALUE(loadBalancerBillingConfig_, loadBalancerBillingConfig) };


      // loadBalancerBussinessStatus Field Functions 
      bool hasLoadBalancerBussinessStatus() const { return this->loadBalancerBussinessStatus_ != nullptr;};
      void deleteLoadBalancerBussinessStatus() { this->loadBalancerBussinessStatus_ = nullptr;};
      inline string getLoadBalancerBussinessStatus() const { DARABONBA_PTR_GET_DEFAULT(loadBalancerBussinessStatus_, "") };
      inline LoadBalancers& setLoadBalancerBussinessStatus(string loadBalancerBussinessStatus) { DARABONBA_PTR_SET_VALUE(loadBalancerBussinessStatus_, loadBalancerBussinessStatus) };


      // loadBalancerEdition Field Functions 
      bool hasLoadBalancerEdition() const { return this->loadBalancerEdition_ != nullptr;};
      void deleteLoadBalancerEdition() { this->loadBalancerEdition_ = nullptr;};
      inline string getLoadBalancerEdition() const { DARABONBA_PTR_GET_DEFAULT(loadBalancerEdition_, "") };
      inline LoadBalancers& setLoadBalancerEdition(string loadBalancerEdition) { DARABONBA_PTR_SET_VALUE(loadBalancerEdition_, loadBalancerEdition) };


      // loadBalancerId Field Functions 
      bool hasLoadBalancerId() const { return this->loadBalancerId_ != nullptr;};
      void deleteLoadBalancerId() { this->loadBalancerId_ = nullptr;};
      inline string getLoadBalancerId() const { DARABONBA_PTR_GET_DEFAULT(loadBalancerId_, "") };
      inline LoadBalancers& setLoadBalancerId(string loadBalancerId) { DARABONBA_PTR_SET_VALUE(loadBalancerId_, loadBalancerId) };


      // loadBalancerName Field Functions 
      bool hasLoadBalancerName() const { return this->loadBalancerName_ != nullptr;};
      void deleteLoadBalancerName() { this->loadBalancerName_ = nullptr;};
      inline string getLoadBalancerName() const { DARABONBA_PTR_GET_DEFAULT(loadBalancerName_, "") };
      inline LoadBalancers& setLoadBalancerName(string loadBalancerName) { DARABONBA_PTR_SET_VALUE(loadBalancerName_, loadBalancerName) };


      // loadBalancerOperationLocks Field Functions 
      bool hasLoadBalancerOperationLocks() const { return this->loadBalancerOperationLocks_ != nullptr;};
      void deleteLoadBalancerOperationLocks() { this->loadBalancerOperationLocks_ = nullptr;};
      inline const vector<LoadBalancers::LoadBalancerOperationLocks> & getLoadBalancerOperationLocks() const { DARABONBA_PTR_GET_CONST(loadBalancerOperationLocks_, vector<LoadBalancers::LoadBalancerOperationLocks>) };
      inline vector<LoadBalancers::LoadBalancerOperationLocks> getLoadBalancerOperationLocks() { DARABONBA_PTR_GET(loadBalancerOperationLocks_, vector<LoadBalancers::LoadBalancerOperationLocks>) };
      inline LoadBalancers& setLoadBalancerOperationLocks(const vector<LoadBalancers::LoadBalancerOperationLocks> & loadBalancerOperationLocks) { DARABONBA_PTR_SET_VALUE(loadBalancerOperationLocks_, loadBalancerOperationLocks) };
      inline LoadBalancers& setLoadBalancerOperationLocks(vector<LoadBalancers::LoadBalancerOperationLocks> && loadBalancerOperationLocks) { DARABONBA_PTR_SET_RVALUE(loadBalancerOperationLocks_, loadBalancerOperationLocks) };


      // loadBalancerStatus Field Functions 
      bool hasLoadBalancerStatus() const { return this->loadBalancerStatus_ != nullptr;};
      void deleteLoadBalancerStatus() { this->loadBalancerStatus_ = nullptr;};
      inline string getLoadBalancerStatus() const { DARABONBA_PTR_GET_DEFAULT(loadBalancerStatus_, "") };
      inline LoadBalancers& setLoadBalancerStatus(string loadBalancerStatus) { DARABONBA_PTR_SET_VALUE(loadBalancerStatus_, loadBalancerStatus) };


      // modificationProtectionConfig Field Functions 
      bool hasModificationProtectionConfig() const { return this->modificationProtectionConfig_ != nullptr;};
      void deleteModificationProtectionConfig() { this->modificationProtectionConfig_ = nullptr;};
      inline const LoadBalancers::ModificationProtectionConfig & getModificationProtectionConfig() const { DARABONBA_PTR_GET_CONST(modificationProtectionConfig_, LoadBalancers::ModificationProtectionConfig) };
      inline LoadBalancers::ModificationProtectionConfig getModificationProtectionConfig() { DARABONBA_PTR_GET(modificationProtectionConfig_, LoadBalancers::ModificationProtectionConfig) };
      inline LoadBalancers& setModificationProtectionConfig(const LoadBalancers::ModificationProtectionConfig & modificationProtectionConfig) { DARABONBA_PTR_SET_VALUE(modificationProtectionConfig_, modificationProtectionConfig) };
      inline LoadBalancers& setModificationProtectionConfig(LoadBalancers::ModificationProtectionConfig && modificationProtectionConfig) { DARABONBA_PTR_SET_RVALUE(modificationProtectionConfig_, modificationProtectionConfig) };


      // resourceGroupId Field Functions 
      bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
      void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
      inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
      inline LoadBalancers& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


      // securityGroupIds Field Functions 
      bool hasSecurityGroupIds() const { return this->securityGroupIds_ != nullptr;};
      void deleteSecurityGroupIds() { this->securityGroupIds_ = nullptr;};
      inline const vector<string> & getSecurityGroupIds() const { DARABONBA_PTR_GET_CONST(securityGroupIds_, vector<string>) };
      inline vector<string> getSecurityGroupIds() { DARABONBA_PTR_GET(securityGroupIds_, vector<string>) };
      inline LoadBalancers& setSecurityGroupIds(const vector<string> & securityGroupIds) { DARABONBA_PTR_SET_VALUE(securityGroupIds_, securityGroupIds) };
      inline LoadBalancers& setSecurityGroupIds(vector<string> && securityGroupIds) { DARABONBA_PTR_SET_RVALUE(securityGroupIds_, securityGroupIds) };


      // tags Field Functions 
      bool hasTags() const { return this->tags_ != nullptr;};
      void deleteTags() { this->tags_ = nullptr;};
      inline const vector<LoadBalancers::Tags> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<LoadBalancers::Tags>) };
      inline vector<LoadBalancers::Tags> getTags() { DARABONBA_PTR_GET(tags_, vector<LoadBalancers::Tags>) };
      inline LoadBalancers& setTags(const vector<LoadBalancers::Tags> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
      inline LoadBalancers& setTags(vector<LoadBalancers::Tags> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


      // vpcId Field Functions 
      bool hasVpcId() const { return this->vpcId_ != nullptr;};
      void deleteVpcId() { this->vpcId_ = nullptr;};
      inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
      inline LoadBalancers& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


      // zoneMappings Field Functions 
      bool hasZoneMappings() const { return this->zoneMappings_ != nullptr;};
      void deleteZoneMappings() { this->zoneMappings_ = nullptr;};
      inline const vector<LoadBalancers::ZoneMappings> & getZoneMappings() const { DARABONBA_PTR_GET_CONST(zoneMappings_, vector<LoadBalancers::ZoneMappings>) };
      inline vector<LoadBalancers::ZoneMappings> getZoneMappings() { DARABONBA_PTR_GET(zoneMappings_, vector<LoadBalancers::ZoneMappings>) };
      inline LoadBalancers& setZoneMappings(const vector<LoadBalancers::ZoneMappings> & zoneMappings) { DARABONBA_PTR_SET_VALUE(zoneMappings_, zoneMappings) };
      inline LoadBalancers& setZoneMappings(vector<LoadBalancers::ZoneMappings> && zoneMappings) { DARABONBA_PTR_SET_RVALUE(zoneMappings_, zoneMappings) };


    protected:
      // The access log configuration structure.
      shared_ptr<LoadBalancers::AccessLogConfig> accessLogConfig_ {};
      // The address mode. Valid values:
      // 
      // - **Fixed**: Fixed IP mode. Indicates that a fixed IP address is used.
      // 
      // - **Dynamic**: Dynamic IP mode. Indicates that an IP address is dynamically allocated to each zone.
      shared_ptr<string> addressAllocatedMode_ {};
      // The IP version. Valid values:
      // 
      // - **IPv4**: IPv4.
      // 
      // - **DualStack**: Dual-stack.
      shared_ptr<string> addressIpVersion_ {};
      // The address type of the load balancing instance. Valid values:
      // 
      // - **Internet**: The load balancing instance has a public IP address. The DNS domain name is parsed to the public IP address, so it can be accessed in the public network environment.
      // 
      // - **Intranet**: The load balancing instance has only a private IP address. The DNS domain name is parsed to the private IP address, so it can only be accessed in the internal network environment of the VPC where the load balancing instance is deployed.
      shared_ptr<string> addressType_ {};
      // The ID of the Internet Shared Bandwidth plan associated with the Internet-facing instance.
      shared_ptr<string> bandwidthPackageId_ {};
      // The time when the resource was created. The time is displayed in UTC and follows the ISO 8601 standard in the YYYY-MM-DDTHH:mm:ssZ format.
      shared_ptr<string> createTime_ {};
      // The DNS domain name.
      shared_ptr<string> DNSName_ {};
      // The deletion protection configuration.
      shared_ptr<LoadBalancers::DeletionProtectionConfig> deletionProtectionConfig_ {};
      // The IPv6 network address type of the Application Load Balancing instance. Valid values:
      // 
      // - **Internet**: Internet. The load balancing instance has a public IP address. The DNS domain name is parsed to the public IP address, so it can be accessed in the public network environment.
      // 
      // - **Intranet**: Private network. The load balancing instance has only a private IP address. The DNS domain name is parsed to the private IP address, so it can only be accessed in the internal network environment of the VPC where the load balancing instance is deployed.
      shared_ptr<string> ipv6AddressType_ {};
      // The billing configuration of the load balancing instance.
      shared_ptr<LoadBalancers::LoadBalancerBillingConfig> loadBalancerBillingConfig_ {};
      // The business status of the load balancing instance. Valid values:
      // 
      // - **Abnormal**: Abnormal.
      // 
      // - **Normal**: Normal.
      shared_ptr<string> loadBalancerBussinessStatus_ {};
      // The edition of the load balancing instance. Different editions have different feature limits and billing policy. Valid values:
      // 
      // - **Basic**: Basic Edition.
      // 
      // - **Standard**: Standard Edition.
      // 
      // - **StandardWithWaf**: WAF-enhanced Edition.
      shared_ptr<string> loadBalancerEdition_ {};
      // The instance ID of the Application Load Balancing instance.
      shared_ptr<string> loadBalancerId_ {};
      // The name of the load balancing instance.
      shared_ptr<string> loadBalancerName_ {};
      // The operation lock configuration of the load balancing instance.
      shared_ptr<vector<LoadBalancers::LoadBalancerOperationLocks>> loadBalancerOperationLocks_ {};
      // The instance status of the Application Load Balancing instance. Valid values:
      // 
      // - **Inactive**: Stopped. Indicates that the listeners of the instance no longer forward traffic.
      // 
      // - **Active**: Running.
      // 
      // - **Provisioning**: Creating.
      // 
      // - **Configuring**: Upgrade/Downgrade.
      // 
      // - **CreateFailed**: Creation failed.
      shared_ptr<string> loadBalancerStatus_ {};
      // The modification protection configuration.
      shared_ptr<LoadBalancers::ModificationProtectionConfig> modificationProtectionConfig_ {};
      // The ID of the resource group.
      shared_ptr<string> resourceGroupId_ {};
      // The security groups to which the Application Load Balancing instance is added.
      shared_ptr<vector<string>> securityGroupIds_ {};
      // The list of tags.
      shared_ptr<vector<LoadBalancers::Tags>> tags_ {};
      // The ID of the virtual private cloud (VPC) where the Application Load Balancing instance is deployed.
      shared_ptr<string> vpcId_ {};
      // The list of zone and vSwitch mappings. A maximum of 10 zones can be returned. If the current region supports two or more zones, at least two zones are returned.
      shared_ptr<vector<LoadBalancers::ZoneMappings>> zoneMappings_ {};
    };

    virtual bool empty() const override { return this->loadBalancers_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // loadBalancers Field Functions 
    bool hasLoadBalancers() const { return this->loadBalancers_ != nullptr;};
    void deleteLoadBalancers() { this->loadBalancers_ = nullptr;};
    inline const vector<ListLoadBalancersResponseBody::LoadBalancers> & getLoadBalancers() const { DARABONBA_PTR_GET_CONST(loadBalancers_, vector<ListLoadBalancersResponseBody::LoadBalancers>) };
    inline vector<ListLoadBalancersResponseBody::LoadBalancers> getLoadBalancers() { DARABONBA_PTR_GET(loadBalancers_, vector<ListLoadBalancersResponseBody::LoadBalancers>) };
    inline ListLoadBalancersResponseBody& setLoadBalancers(const vector<ListLoadBalancersResponseBody::LoadBalancers> & loadBalancers) { DARABONBA_PTR_SET_VALUE(loadBalancers_, loadBalancers) };
    inline ListLoadBalancersResponseBody& setLoadBalancers(vector<ListLoadBalancersResponseBody::LoadBalancers> && loadBalancers) { DARABONBA_PTR_SET_RVALUE(loadBalancers_, loadBalancers) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListLoadBalancersResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListLoadBalancersResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListLoadBalancersResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListLoadBalancersResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The list of Application Load Balancing instances.
    shared_ptr<vector<ListLoadBalancersResponseBody::LoadBalancers>> loadBalancers_ {};
    // The maximum number of entries returned per request.
    shared_ptr<int32_t> maxResults_ {};
    // Indicates whether a next token is returned for subsequent queries. Valid values:
    // - If **NextToken** is empty, no subsequent query is available.
    // - If **NextToken** is returned, the value indicates the token used to start the next query.
    shared_ptr<string> nextToken_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of entries.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Alb20200616
#endif
