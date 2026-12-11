// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYVPNATTACHMENTATTRIBUTERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_MODIFYVPNATTACHMENTATTRIBUTERESPONSEBODY_HPP_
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
  class ModifyVpnAttachmentAttributeResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyVpnAttachmentAttributeResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AttachInstanceId, attachInstanceId_);
      DARABONBA_PTR_TO_JSON(AttachType, attachType_);
      DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
      DARABONBA_PTR_TO_JSON(CustomerGatewayId, customerGatewayId_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(EffectImmediately, effectImmediately_);
      DARABONBA_PTR_TO_JSON(EnableDpd, enableDpd_);
      DARABONBA_PTR_TO_JSON(EnableNatTraversal, enableNatTraversal_);
      DARABONBA_PTR_TO_JSON(EnableTunnelsBgp, enableTunnelsBgp_);
      DARABONBA_PTR_TO_JSON(IkeConfig, ikeConfig_);
      DARABONBA_PTR_TO_JSON(IpsecConfig, ipsecConfig_);
      DARABONBA_PTR_TO_JSON(LocalIpv6Subnet, localIpv6Subnet_);
      DARABONBA_PTR_TO_JSON(LocalSubnet, localSubnet_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(NetworkType, networkType_);
      DARABONBA_PTR_TO_JSON(RemoteIpv6Subnet, remoteIpv6Subnet_);
      DARABONBA_PTR_TO_JSON(RemoteSubnet, remoteSubnet_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(Spec, spec_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(TunnelInsideIpVersion, tunnelInsideIpVersion_);
      DARABONBA_PTR_TO_JSON(TunnelOptionsSpecification, tunnelOptionsSpecification_);
      DARABONBA_PTR_TO_JSON(VcoHealthCheck, vcoHealthCheck_);
      DARABONBA_PTR_TO_JSON(VpnBgpConfig, vpnBgpConfig_);
      DARABONBA_PTR_TO_JSON(VpnConnectionId, vpnConnectionId_);
      DARABONBA_PTR_TO_JSON(VpnGatewayId, vpnGatewayId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyVpnAttachmentAttributeResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AttachInstanceId, attachInstanceId_);
      DARABONBA_PTR_FROM_JSON(AttachType, attachType_);
      DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
      DARABONBA_PTR_FROM_JSON(CustomerGatewayId, customerGatewayId_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(EffectImmediately, effectImmediately_);
      DARABONBA_PTR_FROM_JSON(EnableDpd, enableDpd_);
      DARABONBA_PTR_FROM_JSON(EnableNatTraversal, enableNatTraversal_);
      DARABONBA_PTR_FROM_JSON(EnableTunnelsBgp, enableTunnelsBgp_);
      DARABONBA_PTR_FROM_JSON(IkeConfig, ikeConfig_);
      DARABONBA_PTR_FROM_JSON(IpsecConfig, ipsecConfig_);
      DARABONBA_PTR_FROM_JSON(LocalIpv6Subnet, localIpv6Subnet_);
      DARABONBA_PTR_FROM_JSON(LocalSubnet, localSubnet_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(NetworkType, networkType_);
      DARABONBA_PTR_FROM_JSON(RemoteIpv6Subnet, remoteIpv6Subnet_);
      DARABONBA_PTR_FROM_JSON(RemoteSubnet, remoteSubnet_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(Spec, spec_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(TunnelInsideIpVersion, tunnelInsideIpVersion_);
      DARABONBA_PTR_FROM_JSON(TunnelOptionsSpecification, tunnelOptionsSpecification_);
      DARABONBA_PTR_FROM_JSON(VcoHealthCheck, vcoHealthCheck_);
      DARABONBA_PTR_FROM_JSON(VpnBgpConfig, vpnBgpConfig_);
      DARABONBA_PTR_FROM_JSON(VpnConnectionId, vpnConnectionId_);
      DARABONBA_PTR_FROM_JSON(VpnGatewayId, vpnGatewayId_);
    };
    ModifyVpnAttachmentAttributeResponseBody() = default ;
    ModifyVpnAttachmentAttributeResponseBody(const ModifyVpnAttachmentAttributeResponseBody &) = default ;
    ModifyVpnAttachmentAttributeResponseBody(ModifyVpnAttachmentAttributeResponseBody &&) = default ;
    ModifyVpnAttachmentAttributeResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyVpnAttachmentAttributeResponseBody() = default ;
    ModifyVpnAttachmentAttributeResponseBody& operator=(const ModifyVpnAttachmentAttributeResponseBody &) = default ;
    ModifyVpnAttachmentAttributeResponseBody& operator=(ModifyVpnAttachmentAttributeResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class VpnBgpConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const VpnBgpConfig& obj) { 
        DARABONBA_PTR_TO_JSON(EnableBgp, enableBgp_);
        DARABONBA_PTR_TO_JSON(LocalAsn, localAsn_);
        DARABONBA_PTR_TO_JSON(LocalBgpIp, localBgpIp_);
        DARABONBA_PTR_TO_JSON(PeerAsn, peerAsn_);
        DARABONBA_PTR_TO_JSON(PeerBgpIp, peerBgpIp_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(TunnelCidr, tunnelCidr_);
      };
      friend void from_json(const Darabonba::Json& j, VpnBgpConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(EnableBgp, enableBgp_);
        DARABONBA_PTR_FROM_JSON(LocalAsn, localAsn_);
        DARABONBA_PTR_FROM_JSON(LocalBgpIp, localBgpIp_);
        DARABONBA_PTR_FROM_JSON(PeerAsn, peerAsn_);
        DARABONBA_PTR_FROM_JSON(PeerBgpIp, peerBgpIp_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(TunnelCidr, tunnelCidr_);
      };
      VpnBgpConfig() = default ;
      VpnBgpConfig(const VpnBgpConfig &) = default ;
      VpnBgpConfig(VpnBgpConfig &&) = default ;
      VpnBgpConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~VpnBgpConfig() = default ;
      VpnBgpConfig& operator=(const VpnBgpConfig &) = default ;
      VpnBgpConfig& operator=(VpnBgpConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->enableBgp_ == nullptr
        && this->localAsn_ == nullptr && this->localBgpIp_ == nullptr && this->peerAsn_ == nullptr && this->peerBgpIp_ == nullptr && this->status_ == nullptr
        && this->tunnelCidr_ == nullptr; };
      // enableBgp Field Functions 
      bool hasEnableBgp() const { return this->enableBgp_ != nullptr;};
      void deleteEnableBgp() { this->enableBgp_ = nullptr;};
      inline string getEnableBgp() const { DARABONBA_PTR_GET_DEFAULT(enableBgp_, "") };
      inline VpnBgpConfig& setEnableBgp(string enableBgp) { DARABONBA_PTR_SET_VALUE(enableBgp_, enableBgp) };


      // localAsn Field Functions 
      bool hasLocalAsn() const { return this->localAsn_ != nullptr;};
      void deleteLocalAsn() { this->localAsn_ = nullptr;};
      inline int64_t getLocalAsn() const { DARABONBA_PTR_GET_DEFAULT(localAsn_, 0L) };
      inline VpnBgpConfig& setLocalAsn(int64_t localAsn) { DARABONBA_PTR_SET_VALUE(localAsn_, localAsn) };


      // localBgpIp Field Functions 
      bool hasLocalBgpIp() const { return this->localBgpIp_ != nullptr;};
      void deleteLocalBgpIp() { this->localBgpIp_ = nullptr;};
      inline string getLocalBgpIp() const { DARABONBA_PTR_GET_DEFAULT(localBgpIp_, "") };
      inline VpnBgpConfig& setLocalBgpIp(string localBgpIp) { DARABONBA_PTR_SET_VALUE(localBgpIp_, localBgpIp) };


      // peerAsn Field Functions 
      bool hasPeerAsn() const { return this->peerAsn_ != nullptr;};
      void deletePeerAsn() { this->peerAsn_ = nullptr;};
      inline int64_t getPeerAsn() const { DARABONBA_PTR_GET_DEFAULT(peerAsn_, 0L) };
      inline VpnBgpConfig& setPeerAsn(int64_t peerAsn) { DARABONBA_PTR_SET_VALUE(peerAsn_, peerAsn) };


      // peerBgpIp Field Functions 
      bool hasPeerBgpIp() const { return this->peerBgpIp_ != nullptr;};
      void deletePeerBgpIp() { this->peerBgpIp_ = nullptr;};
      inline string getPeerBgpIp() const { DARABONBA_PTR_GET_DEFAULT(peerBgpIp_, "") };
      inline VpnBgpConfig& setPeerBgpIp(string peerBgpIp) { DARABONBA_PTR_SET_VALUE(peerBgpIp_, peerBgpIp) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline VpnBgpConfig& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // tunnelCidr Field Functions 
      bool hasTunnelCidr() const { return this->tunnelCidr_ != nullptr;};
      void deleteTunnelCidr() { this->tunnelCidr_ = nullptr;};
      inline string getTunnelCidr() const { DARABONBA_PTR_GET_DEFAULT(tunnelCidr_, "") };
      inline VpnBgpConfig& setTunnelCidr(string tunnelCidr) { DARABONBA_PTR_SET_VALUE(tunnelCidr_, tunnelCidr) };


    protected:
      // Specifies whether BGP is enabled for the IPsec-VPN connection.
      // 
      // - **true**: Enabled.
      // - **false**: Disabled.
      shared_ptr<string> enableBgp_ {};
      // The autonomous system number (ASN) on the Alibaba Cloud side.
      shared_ptr<int64_t> localAsn_ {};
      // The BGP IP address on the Alibaba Cloud side.
      shared_ptr<string> localBgpIp_ {};
      // The autonomous system number (ASN) on the data center side.
      shared_ptr<int64_t> peerAsn_ {};
      // The BGP IP address on the data center side.
      shared_ptr<string> peerBgpIp_ {};
      // The BGP negotiation status.
      // 
      // - **success**: Normal.
      // - **false**: Abnormal.
      shared_ptr<string> status_ {};
      // The CIDR block of the IPsec tunnel.
      shared_ptr<string> tunnelCidr_ {};
    };

    class VcoHealthCheck : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const VcoHealthCheck& obj) { 
        DARABONBA_PTR_TO_JSON(Dip, dip_);
        DARABONBA_PTR_TO_JSON(Enable, enable_);
        DARABONBA_PTR_TO_JSON(Interval, interval_);
        DARABONBA_PTR_TO_JSON(Policy, policy_);
        DARABONBA_PTR_TO_JSON(Retry, retry_);
        DARABONBA_PTR_TO_JSON(Sip, sip_);
      };
      friend void from_json(const Darabonba::Json& j, VcoHealthCheck& obj) { 
        DARABONBA_PTR_FROM_JSON(Dip, dip_);
        DARABONBA_PTR_FROM_JSON(Enable, enable_);
        DARABONBA_PTR_FROM_JSON(Interval, interval_);
        DARABONBA_PTR_FROM_JSON(Policy, policy_);
        DARABONBA_PTR_FROM_JSON(Retry, retry_);
        DARABONBA_PTR_FROM_JSON(Sip, sip_);
      };
      VcoHealthCheck() = default ;
      VcoHealthCheck(const VcoHealthCheck &) = default ;
      VcoHealthCheck(VcoHealthCheck &&) = default ;
      VcoHealthCheck(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~VcoHealthCheck() = default ;
      VcoHealthCheck& operator=(const VcoHealthCheck &) = default ;
      VcoHealthCheck& operator=(VcoHealthCheck &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->dip_ == nullptr
        && this->enable_ == nullptr && this->interval_ == nullptr && this->policy_ == nullptr && this->retry_ == nullptr && this->sip_ == nullptr; };
      // dip Field Functions 
      bool hasDip() const { return this->dip_ != nullptr;};
      void deleteDip() { this->dip_ = nullptr;};
      inline string getDip() const { DARABONBA_PTR_GET_DEFAULT(dip_, "") };
      inline VcoHealthCheck& setDip(string dip) { DARABONBA_PTR_SET_VALUE(dip_, dip) };


      // enable Field Functions 
      bool hasEnable() const { return this->enable_ != nullptr;};
      void deleteEnable() { this->enable_ = nullptr;};
      inline string getEnable() const { DARABONBA_PTR_GET_DEFAULT(enable_, "") };
      inline VcoHealthCheck& setEnable(string enable) { DARABONBA_PTR_SET_VALUE(enable_, enable) };


      // interval Field Functions 
      bool hasInterval() const { return this->interval_ != nullptr;};
      void deleteInterval() { this->interval_ = nullptr;};
      inline int32_t getInterval() const { DARABONBA_PTR_GET_DEFAULT(interval_, 0) };
      inline VcoHealthCheck& setInterval(int32_t interval) { DARABONBA_PTR_SET_VALUE(interval_, interval) };


      // policy Field Functions 
      bool hasPolicy() const { return this->policy_ != nullptr;};
      void deletePolicy() { this->policy_ = nullptr;};
      inline string getPolicy() const { DARABONBA_PTR_GET_DEFAULT(policy_, "") };
      inline VcoHealthCheck& setPolicy(string policy) { DARABONBA_PTR_SET_VALUE(policy_, policy) };


      // retry Field Functions 
      bool hasRetry() const { return this->retry_ != nullptr;};
      void deleteRetry() { this->retry_ = nullptr;};
      inline int32_t getRetry() const { DARABONBA_PTR_GET_DEFAULT(retry_, 0) };
      inline VcoHealthCheck& setRetry(int32_t retry) { DARABONBA_PTR_SET_VALUE(retry_, retry) };


      // sip Field Functions 
      bool hasSip() const { return this->sip_ != nullptr;};
      void deleteSip() { this->sip_ = nullptr;};
      inline string getSip() const { DARABONBA_PTR_GET_DEFAULT(sip_, "") };
      inline VcoHealthCheck& setSip(string sip) { DARABONBA_PTR_SET_VALUE(sip_, sip) };


    protected:
      // The destination IP address for health checks.
      shared_ptr<string> dip_ {};
      // Specifies whether the health check feature is enabled for the IPsec-VPN connection. Valid values:
      // - **true**: Enabled.
      // - **false**: Disabled.
      shared_ptr<string> enable_ {};
      // The retry interval for health checks. Unit: seconds.
      shared_ptr<int32_t> interval_ {};
      // Specifies whether to revoke published routes when a health check fails.
      // 
      // - **revoke_route**: Revokes the published routes.
      // - **reserve_route**: Retains the published routes.
      shared_ptr<string> policy_ {};
      // The number of health check retries.
      shared_ptr<int32_t> retry_ {};
      // The source IP address for health checks.
      shared_ptr<string> sip_ {};
    };

    class TunnelOptionsSpecification : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TunnelOptionsSpecification& obj) { 
        DARABONBA_PTR_TO_JSON(CustomerGatewayId, customerGatewayId_);
        DARABONBA_PTR_TO_JSON(EnableDpd, enableDpd_);
        DARABONBA_PTR_TO_JSON(EnableNatTraversal, enableNatTraversal_);
        DARABONBA_PTR_TO_JSON(InternetIp, internetIp_);
        DARABONBA_PTR_TO_JSON(Role, role_);
        DARABONBA_PTR_TO_JSON(State, state_);
        DARABONBA_PTR_TO_JSON(TunnelBgpConfig, tunnelBgpConfig_);
        DARABONBA_PTR_TO_JSON(TunnelId, tunnelId_);
        DARABONBA_PTR_TO_JSON(TunnelIkeConfig, tunnelIkeConfig_);
        DARABONBA_PTR_TO_JSON(TunnelIndex, tunnelIndex_);
        DARABONBA_PTR_TO_JSON(TunnelIpsecConfig, tunnelIpsecConfig_);
      };
      friend void from_json(const Darabonba::Json& j, TunnelOptionsSpecification& obj) { 
        DARABONBA_PTR_FROM_JSON(CustomerGatewayId, customerGatewayId_);
        DARABONBA_PTR_FROM_JSON(EnableDpd, enableDpd_);
        DARABONBA_PTR_FROM_JSON(EnableNatTraversal, enableNatTraversal_);
        DARABONBA_PTR_FROM_JSON(InternetIp, internetIp_);
        DARABONBA_PTR_FROM_JSON(Role, role_);
        DARABONBA_PTR_FROM_JSON(State, state_);
        DARABONBA_PTR_FROM_JSON(TunnelBgpConfig, tunnelBgpConfig_);
        DARABONBA_PTR_FROM_JSON(TunnelId, tunnelId_);
        DARABONBA_PTR_FROM_JSON(TunnelIkeConfig, tunnelIkeConfig_);
        DARABONBA_PTR_FROM_JSON(TunnelIndex, tunnelIndex_);
        DARABONBA_PTR_FROM_JSON(TunnelIpsecConfig, tunnelIpsecConfig_);
      };
      TunnelOptionsSpecification() = default ;
      TunnelOptionsSpecification(const TunnelOptionsSpecification &) = default ;
      TunnelOptionsSpecification(TunnelOptionsSpecification &&) = default ;
      TunnelOptionsSpecification(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TunnelOptionsSpecification() = default ;
      TunnelOptionsSpecification& operator=(const TunnelOptionsSpecification &) = default ;
      TunnelOptionsSpecification& operator=(TunnelOptionsSpecification &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class TunnelIpsecConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const TunnelIpsecConfig& obj) { 
          DARABONBA_PTR_TO_JSON(IpsecAuthAlg, ipsecAuthAlg_);
          DARABONBA_PTR_TO_JSON(IpsecEncAlg, ipsecEncAlg_);
          DARABONBA_PTR_TO_JSON(IpsecLifetime, ipsecLifetime_);
          DARABONBA_PTR_TO_JSON(IpsecPfs, ipsecPfs_);
        };
        friend void from_json(const Darabonba::Json& j, TunnelIpsecConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(IpsecAuthAlg, ipsecAuthAlg_);
          DARABONBA_PTR_FROM_JSON(IpsecEncAlg, ipsecEncAlg_);
          DARABONBA_PTR_FROM_JSON(IpsecLifetime, ipsecLifetime_);
          DARABONBA_PTR_FROM_JSON(IpsecPfs, ipsecPfs_);
        };
        TunnelIpsecConfig() = default ;
        TunnelIpsecConfig(const TunnelIpsecConfig &) = default ;
        TunnelIpsecConfig(TunnelIpsecConfig &&) = default ;
        TunnelIpsecConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~TunnelIpsecConfig() = default ;
        TunnelIpsecConfig& operator=(const TunnelIpsecConfig &) = default ;
        TunnelIpsecConfig& operator=(TunnelIpsecConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->ipsecAuthAlg_ == nullptr
        && this->ipsecEncAlg_ == nullptr && this->ipsecLifetime_ == nullptr && this->ipsecPfs_ == nullptr; };
        // ipsecAuthAlg Field Functions 
        bool hasIpsecAuthAlg() const { return this->ipsecAuthAlg_ != nullptr;};
        void deleteIpsecAuthAlg() { this->ipsecAuthAlg_ = nullptr;};
        inline string getIpsecAuthAlg() const { DARABONBA_PTR_GET_DEFAULT(ipsecAuthAlg_, "") };
        inline TunnelIpsecConfig& setIpsecAuthAlg(string ipsecAuthAlg) { DARABONBA_PTR_SET_VALUE(ipsecAuthAlg_, ipsecAuthAlg) };


        // ipsecEncAlg Field Functions 
        bool hasIpsecEncAlg() const { return this->ipsecEncAlg_ != nullptr;};
        void deleteIpsecEncAlg() { this->ipsecEncAlg_ = nullptr;};
        inline string getIpsecEncAlg() const { DARABONBA_PTR_GET_DEFAULT(ipsecEncAlg_, "") };
        inline TunnelIpsecConfig& setIpsecEncAlg(string ipsecEncAlg) { DARABONBA_PTR_SET_VALUE(ipsecEncAlg_, ipsecEncAlg) };


        // ipsecLifetime Field Functions 
        bool hasIpsecLifetime() const { return this->ipsecLifetime_ != nullptr;};
        void deleteIpsecLifetime() { this->ipsecLifetime_ = nullptr;};
        inline int64_t getIpsecLifetime() const { DARABONBA_PTR_GET_DEFAULT(ipsecLifetime_, 0L) };
        inline TunnelIpsecConfig& setIpsecLifetime(int64_t ipsecLifetime) { DARABONBA_PTR_SET_VALUE(ipsecLifetime_, ipsecLifetime) };


        // ipsecPfs Field Functions 
        bool hasIpsecPfs() const { return this->ipsecPfs_ != nullptr;};
        void deleteIpsecPfs() { this->ipsecPfs_ = nullptr;};
        inline string getIpsecPfs() const { DARABONBA_PTR_GET_DEFAULT(ipsecPfs_, "") };
        inline TunnelIpsecConfig& setIpsecPfs(string ipsecPfs) { DARABONBA_PTR_SET_VALUE(ipsecPfs_, ipsecPfs) };


      protected:
        // The IPsec authentication algorithm.
        shared_ptr<string> ipsecAuthAlg_ {};
        // The IPsec encryption algorithm.
        shared_ptr<string> ipsecEncAlg_ {};
        // The IPsec lifetime. Unit: seconds.
        shared_ptr<int64_t> ipsecLifetime_ {};
        // The IPsec DH group.
        shared_ptr<string> ipsecPfs_ {};
      };

      class TunnelIkeConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const TunnelIkeConfig& obj) { 
          DARABONBA_PTR_TO_JSON(IkeAuthAlg, ikeAuthAlg_);
          DARABONBA_PTR_TO_JSON(IkeEncAlg, ikeEncAlg_);
          DARABONBA_PTR_TO_JSON(IkeLifetime, ikeLifetime_);
          DARABONBA_PTR_TO_JSON(IkeMode, ikeMode_);
          DARABONBA_PTR_TO_JSON(IkePfs, ikePfs_);
          DARABONBA_PTR_TO_JSON(IkeVersion, ikeVersion_);
          DARABONBA_PTR_TO_JSON(LocalId, localId_);
          DARABONBA_PTR_TO_JSON(Psk, psk_);
          DARABONBA_PTR_TO_JSON(RemoteId, remoteId_);
        };
        friend void from_json(const Darabonba::Json& j, TunnelIkeConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(IkeAuthAlg, ikeAuthAlg_);
          DARABONBA_PTR_FROM_JSON(IkeEncAlg, ikeEncAlg_);
          DARABONBA_PTR_FROM_JSON(IkeLifetime, ikeLifetime_);
          DARABONBA_PTR_FROM_JSON(IkeMode, ikeMode_);
          DARABONBA_PTR_FROM_JSON(IkePfs, ikePfs_);
          DARABONBA_PTR_FROM_JSON(IkeVersion, ikeVersion_);
          DARABONBA_PTR_FROM_JSON(LocalId, localId_);
          DARABONBA_PTR_FROM_JSON(Psk, psk_);
          DARABONBA_PTR_FROM_JSON(RemoteId, remoteId_);
        };
        TunnelIkeConfig() = default ;
        TunnelIkeConfig(const TunnelIkeConfig &) = default ;
        TunnelIkeConfig(TunnelIkeConfig &&) = default ;
        TunnelIkeConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~TunnelIkeConfig() = default ;
        TunnelIkeConfig& operator=(const TunnelIkeConfig &) = default ;
        TunnelIkeConfig& operator=(TunnelIkeConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->ikeAuthAlg_ == nullptr
        && this->ikeEncAlg_ == nullptr && this->ikeLifetime_ == nullptr && this->ikeMode_ == nullptr && this->ikePfs_ == nullptr && this->ikeVersion_ == nullptr
        && this->localId_ == nullptr && this->psk_ == nullptr && this->remoteId_ == nullptr; };
        // ikeAuthAlg Field Functions 
        bool hasIkeAuthAlg() const { return this->ikeAuthAlg_ != nullptr;};
        void deleteIkeAuthAlg() { this->ikeAuthAlg_ = nullptr;};
        inline string getIkeAuthAlg() const { DARABONBA_PTR_GET_DEFAULT(ikeAuthAlg_, "") };
        inline TunnelIkeConfig& setIkeAuthAlg(string ikeAuthAlg) { DARABONBA_PTR_SET_VALUE(ikeAuthAlg_, ikeAuthAlg) };


        // ikeEncAlg Field Functions 
        bool hasIkeEncAlg() const { return this->ikeEncAlg_ != nullptr;};
        void deleteIkeEncAlg() { this->ikeEncAlg_ = nullptr;};
        inline string getIkeEncAlg() const { DARABONBA_PTR_GET_DEFAULT(ikeEncAlg_, "") };
        inline TunnelIkeConfig& setIkeEncAlg(string ikeEncAlg) { DARABONBA_PTR_SET_VALUE(ikeEncAlg_, ikeEncAlg) };


        // ikeLifetime Field Functions 
        bool hasIkeLifetime() const { return this->ikeLifetime_ != nullptr;};
        void deleteIkeLifetime() { this->ikeLifetime_ = nullptr;};
        inline int64_t getIkeLifetime() const { DARABONBA_PTR_GET_DEFAULT(ikeLifetime_, 0L) };
        inline TunnelIkeConfig& setIkeLifetime(int64_t ikeLifetime) { DARABONBA_PTR_SET_VALUE(ikeLifetime_, ikeLifetime) };


        // ikeMode Field Functions 
        bool hasIkeMode() const { return this->ikeMode_ != nullptr;};
        void deleteIkeMode() { this->ikeMode_ = nullptr;};
        inline string getIkeMode() const { DARABONBA_PTR_GET_DEFAULT(ikeMode_, "") };
        inline TunnelIkeConfig& setIkeMode(string ikeMode) { DARABONBA_PTR_SET_VALUE(ikeMode_, ikeMode) };


        // ikePfs Field Functions 
        bool hasIkePfs() const { return this->ikePfs_ != nullptr;};
        void deleteIkePfs() { this->ikePfs_ = nullptr;};
        inline string getIkePfs() const { DARABONBA_PTR_GET_DEFAULT(ikePfs_, "") };
        inline TunnelIkeConfig& setIkePfs(string ikePfs) { DARABONBA_PTR_SET_VALUE(ikePfs_, ikePfs) };


        // ikeVersion Field Functions 
        bool hasIkeVersion() const { return this->ikeVersion_ != nullptr;};
        void deleteIkeVersion() { this->ikeVersion_ = nullptr;};
        inline string getIkeVersion() const { DARABONBA_PTR_GET_DEFAULT(ikeVersion_, "") };
        inline TunnelIkeConfig& setIkeVersion(string ikeVersion) { DARABONBA_PTR_SET_VALUE(ikeVersion_, ikeVersion) };


        // localId Field Functions 
        bool hasLocalId() const { return this->localId_ != nullptr;};
        void deleteLocalId() { this->localId_ = nullptr;};
        inline string getLocalId() const { DARABONBA_PTR_GET_DEFAULT(localId_, "") };
        inline TunnelIkeConfig& setLocalId(string localId) { DARABONBA_PTR_SET_VALUE(localId_, localId) };


        // psk Field Functions 
        bool hasPsk() const { return this->psk_ != nullptr;};
        void deletePsk() { this->psk_ = nullptr;};
        inline string getPsk() const { DARABONBA_PTR_GET_DEFAULT(psk_, "") };
        inline TunnelIkeConfig& setPsk(string psk) { DARABONBA_PTR_SET_VALUE(psk_, psk) };


        // remoteId Field Functions 
        bool hasRemoteId() const { return this->remoteId_ != nullptr;};
        void deleteRemoteId() { this->remoteId_ = nullptr;};
        inline string getRemoteId() const { DARABONBA_PTR_GET_DEFAULT(remoteId_, "") };
        inline TunnelIkeConfig& setRemoteId(string remoteId) { DARABONBA_PTR_SET_VALUE(remoteId_, remoteId) };


      protected:
        // The IKE authentication algorithm.
        shared_ptr<string> ikeAuthAlg_ {};
        // The IKE encryption algorithm.
        shared_ptr<string> ikeEncAlg_ {};
        // The IKE lifetime. Unit: seconds.
        shared_ptr<int64_t> ikeLifetime_ {};
        // The IKE negotiation mode. Valid values:
        // - **main**: Main mode. This mode provides high security during negotiations.
        // - **aggressive**: Aggressive mode. This mode accelerates negotiations and provides a higher success rate.
        shared_ptr<string> ikeMode_ {};
        // The IKE Diffie-Hellman (DH) group.
        shared_ptr<string> ikePfs_ {};
        // The IKE protocol version.
        shared_ptr<string> ikeVersion_ {};
        // The identifier on the Alibaba Cloud side of the tunnel.
        shared_ptr<string> localId_ {};
        // The pre-shared key.
        shared_ptr<string> psk_ {};
        // The identifier on the peer side of the tunnel.
        shared_ptr<string> remoteId_ {};
      };

      class TunnelBgpConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const TunnelBgpConfig& obj) { 
          DARABONBA_PTR_TO_JSON(LocalAsn, localAsn_);
          DARABONBA_PTR_TO_JSON(LocalBgpIp, localBgpIp_);
          DARABONBA_PTR_TO_JSON(LocalBgpIpv6, localBgpIpv6_);
          DARABONBA_PTR_TO_JSON(PeerAsn, peerAsn_);
          DARABONBA_PTR_TO_JSON(PeerBgpIp, peerBgpIp_);
          DARABONBA_PTR_TO_JSON(PeerBgpIpv6, peerBgpIpv6_);
          DARABONBA_PTR_TO_JSON(TunnelCidr, tunnelCidr_);
          DARABONBA_PTR_TO_JSON(TunnelIpv6Cidr, tunnelIpv6Cidr_);
        };
        friend void from_json(const Darabonba::Json& j, TunnelBgpConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(LocalAsn, localAsn_);
          DARABONBA_PTR_FROM_JSON(LocalBgpIp, localBgpIp_);
          DARABONBA_PTR_FROM_JSON(LocalBgpIpv6, localBgpIpv6_);
          DARABONBA_PTR_FROM_JSON(PeerAsn, peerAsn_);
          DARABONBA_PTR_FROM_JSON(PeerBgpIp, peerBgpIp_);
          DARABONBA_PTR_FROM_JSON(PeerBgpIpv6, peerBgpIpv6_);
          DARABONBA_PTR_FROM_JSON(TunnelCidr, tunnelCidr_);
          DARABONBA_PTR_FROM_JSON(TunnelIpv6Cidr, tunnelIpv6Cidr_);
        };
        TunnelBgpConfig() = default ;
        TunnelBgpConfig(const TunnelBgpConfig &) = default ;
        TunnelBgpConfig(TunnelBgpConfig &&) = default ;
        TunnelBgpConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~TunnelBgpConfig() = default ;
        TunnelBgpConfig& operator=(const TunnelBgpConfig &) = default ;
        TunnelBgpConfig& operator=(TunnelBgpConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->localAsn_ == nullptr
        && this->localBgpIp_ == nullptr && this->localBgpIpv6_ == nullptr && this->peerAsn_ == nullptr && this->peerBgpIp_ == nullptr && this->peerBgpIpv6_ == nullptr
        && this->tunnelCidr_ == nullptr && this->tunnelIpv6Cidr_ == nullptr; };
        // localAsn Field Functions 
        bool hasLocalAsn() const { return this->localAsn_ != nullptr;};
        void deleteLocalAsn() { this->localAsn_ = nullptr;};
        inline int64_t getLocalAsn() const { DARABONBA_PTR_GET_DEFAULT(localAsn_, 0L) };
        inline TunnelBgpConfig& setLocalAsn(int64_t localAsn) { DARABONBA_PTR_SET_VALUE(localAsn_, localAsn) };


        // localBgpIp Field Functions 
        bool hasLocalBgpIp() const { return this->localBgpIp_ != nullptr;};
        void deleteLocalBgpIp() { this->localBgpIp_ = nullptr;};
        inline string getLocalBgpIp() const { DARABONBA_PTR_GET_DEFAULT(localBgpIp_, "") };
        inline TunnelBgpConfig& setLocalBgpIp(string localBgpIp) { DARABONBA_PTR_SET_VALUE(localBgpIp_, localBgpIp) };


        // localBgpIpv6 Field Functions 
        bool hasLocalBgpIpv6() const { return this->localBgpIpv6_ != nullptr;};
        void deleteLocalBgpIpv6() { this->localBgpIpv6_ = nullptr;};
        inline string getLocalBgpIpv6() const { DARABONBA_PTR_GET_DEFAULT(localBgpIpv6_, "") };
        inline TunnelBgpConfig& setLocalBgpIpv6(string localBgpIpv6) { DARABONBA_PTR_SET_VALUE(localBgpIpv6_, localBgpIpv6) };


        // peerAsn Field Functions 
        bool hasPeerAsn() const { return this->peerAsn_ != nullptr;};
        void deletePeerAsn() { this->peerAsn_ = nullptr;};
        inline int64_t getPeerAsn() const { DARABONBA_PTR_GET_DEFAULT(peerAsn_, 0L) };
        inline TunnelBgpConfig& setPeerAsn(int64_t peerAsn) { DARABONBA_PTR_SET_VALUE(peerAsn_, peerAsn) };


        // peerBgpIp Field Functions 
        bool hasPeerBgpIp() const { return this->peerBgpIp_ != nullptr;};
        void deletePeerBgpIp() { this->peerBgpIp_ = nullptr;};
        inline string getPeerBgpIp() const { DARABONBA_PTR_GET_DEFAULT(peerBgpIp_, "") };
        inline TunnelBgpConfig& setPeerBgpIp(string peerBgpIp) { DARABONBA_PTR_SET_VALUE(peerBgpIp_, peerBgpIp) };


        // peerBgpIpv6 Field Functions 
        bool hasPeerBgpIpv6() const { return this->peerBgpIpv6_ != nullptr;};
        void deletePeerBgpIpv6() { this->peerBgpIpv6_ = nullptr;};
        inline string getPeerBgpIpv6() const { DARABONBA_PTR_GET_DEFAULT(peerBgpIpv6_, "") };
        inline TunnelBgpConfig& setPeerBgpIpv6(string peerBgpIpv6) { DARABONBA_PTR_SET_VALUE(peerBgpIpv6_, peerBgpIpv6) };


        // tunnelCidr Field Functions 
        bool hasTunnelCidr() const { return this->tunnelCidr_ != nullptr;};
        void deleteTunnelCidr() { this->tunnelCidr_ = nullptr;};
        inline string getTunnelCidr() const { DARABONBA_PTR_GET_DEFAULT(tunnelCidr_, "") };
        inline TunnelBgpConfig& setTunnelCidr(string tunnelCidr) { DARABONBA_PTR_SET_VALUE(tunnelCidr_, tunnelCidr) };


        // tunnelIpv6Cidr Field Functions 
        bool hasTunnelIpv6Cidr() const { return this->tunnelIpv6Cidr_ != nullptr;};
        void deleteTunnelIpv6Cidr() { this->tunnelIpv6Cidr_ = nullptr;};
        inline string getTunnelIpv6Cidr() const { DARABONBA_PTR_GET_DEFAULT(tunnelIpv6Cidr_, "") };
        inline TunnelBgpConfig& setTunnelIpv6Cidr(string tunnelIpv6Cidr) { DARABONBA_PTR_SET_VALUE(tunnelIpv6Cidr_, tunnelIpv6Cidr) };


      protected:
        // The autonomous system number (ASN) on the Alibaba Cloud side of the tunnel.
        shared_ptr<int64_t> localAsn_ {};
        // The BGP IP address on the Alibaba Cloud side of the tunnel.
        shared_ptr<string> localBgpIp_ {};
        // The local BGP IPv6 address. It must be within the TunnelIpv6Cidr block.
        shared_ptr<string> localBgpIpv6_ {};
        // The autonomous system number on the peer side of the tunnel.
        shared_ptr<int64_t> peerAsn_ {};
        // The BGP IP address on the peer side of the tunnel.
        shared_ptr<string> peerBgpIp_ {};
        // The peer BGP IPv6 address. It must be within the TunnelIpv6Cidr block.
        shared_ptr<string> peerBgpIpv6_ {};
        // The BGP CIDR block of the tunnel.
        shared_ptr<string> tunnelCidr_ {};
        // The inner IPv6 CIDR block of the BGP tunnel. It must be a /126 subnet within the fd00::/8 range.
        shared_ptr<string> tunnelIpv6Cidr_ {};
      };

      virtual bool empty() const override { return this->customerGatewayId_ == nullptr
        && this->enableDpd_ == nullptr && this->enableNatTraversal_ == nullptr && this->internetIp_ == nullptr && this->role_ == nullptr && this->state_ == nullptr
        && this->tunnelBgpConfig_ == nullptr && this->tunnelId_ == nullptr && this->tunnelIkeConfig_ == nullptr && this->tunnelIndex_ == nullptr && this->tunnelIpsecConfig_ == nullptr; };
      // customerGatewayId Field Functions 
      bool hasCustomerGatewayId() const { return this->customerGatewayId_ != nullptr;};
      void deleteCustomerGatewayId() { this->customerGatewayId_ = nullptr;};
      inline string getCustomerGatewayId() const { DARABONBA_PTR_GET_DEFAULT(customerGatewayId_, "") };
      inline TunnelOptionsSpecification& setCustomerGatewayId(string customerGatewayId) { DARABONBA_PTR_SET_VALUE(customerGatewayId_, customerGatewayId) };


      // enableDpd Field Functions 
      bool hasEnableDpd() const { return this->enableDpd_ != nullptr;};
      void deleteEnableDpd() { this->enableDpd_ = nullptr;};
      inline bool getEnableDpd() const { DARABONBA_PTR_GET_DEFAULT(enableDpd_, false) };
      inline TunnelOptionsSpecification& setEnableDpd(bool enableDpd) { DARABONBA_PTR_SET_VALUE(enableDpd_, enableDpd) };


      // enableNatTraversal Field Functions 
      bool hasEnableNatTraversal() const { return this->enableNatTraversal_ != nullptr;};
      void deleteEnableNatTraversal() { this->enableNatTraversal_ = nullptr;};
      inline bool getEnableNatTraversal() const { DARABONBA_PTR_GET_DEFAULT(enableNatTraversal_, false) };
      inline TunnelOptionsSpecification& setEnableNatTraversal(bool enableNatTraversal) { DARABONBA_PTR_SET_VALUE(enableNatTraversal_, enableNatTraversal) };


      // internetIp Field Functions 
      bool hasInternetIp() const { return this->internetIp_ != nullptr;};
      void deleteInternetIp() { this->internetIp_ = nullptr;};
      inline string getInternetIp() const { DARABONBA_PTR_GET_DEFAULT(internetIp_, "") };
      inline TunnelOptionsSpecification& setInternetIp(string internetIp) { DARABONBA_PTR_SET_VALUE(internetIp_, internetIp) };


      // role Field Functions 
      bool hasRole() const { return this->role_ != nullptr;};
      void deleteRole() { this->role_ = nullptr;};
      inline string getRole() const { DARABONBA_PTR_GET_DEFAULT(role_, "") };
      inline TunnelOptionsSpecification& setRole(string role) { DARABONBA_PTR_SET_VALUE(role_, role) };


      // state Field Functions 
      bool hasState() const { return this->state_ != nullptr;};
      void deleteState() { this->state_ = nullptr;};
      inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
      inline TunnelOptionsSpecification& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


      // tunnelBgpConfig Field Functions 
      bool hasTunnelBgpConfig() const { return this->tunnelBgpConfig_ != nullptr;};
      void deleteTunnelBgpConfig() { this->tunnelBgpConfig_ = nullptr;};
      inline const TunnelOptionsSpecification::TunnelBgpConfig & getTunnelBgpConfig() const { DARABONBA_PTR_GET_CONST(tunnelBgpConfig_, TunnelOptionsSpecification::TunnelBgpConfig) };
      inline TunnelOptionsSpecification::TunnelBgpConfig getTunnelBgpConfig() { DARABONBA_PTR_GET(tunnelBgpConfig_, TunnelOptionsSpecification::TunnelBgpConfig) };
      inline TunnelOptionsSpecification& setTunnelBgpConfig(const TunnelOptionsSpecification::TunnelBgpConfig & tunnelBgpConfig) { DARABONBA_PTR_SET_VALUE(tunnelBgpConfig_, tunnelBgpConfig) };
      inline TunnelOptionsSpecification& setTunnelBgpConfig(TunnelOptionsSpecification::TunnelBgpConfig && tunnelBgpConfig) { DARABONBA_PTR_SET_RVALUE(tunnelBgpConfig_, tunnelBgpConfig) };


      // tunnelId Field Functions 
      bool hasTunnelId() const { return this->tunnelId_ != nullptr;};
      void deleteTunnelId() { this->tunnelId_ = nullptr;};
      inline string getTunnelId() const { DARABONBA_PTR_GET_DEFAULT(tunnelId_, "") };
      inline TunnelOptionsSpecification& setTunnelId(string tunnelId) { DARABONBA_PTR_SET_VALUE(tunnelId_, tunnelId) };


      // tunnelIkeConfig Field Functions 
      bool hasTunnelIkeConfig() const { return this->tunnelIkeConfig_ != nullptr;};
      void deleteTunnelIkeConfig() { this->tunnelIkeConfig_ = nullptr;};
      inline const TunnelOptionsSpecification::TunnelIkeConfig & getTunnelIkeConfig() const { DARABONBA_PTR_GET_CONST(tunnelIkeConfig_, TunnelOptionsSpecification::TunnelIkeConfig) };
      inline TunnelOptionsSpecification::TunnelIkeConfig getTunnelIkeConfig() { DARABONBA_PTR_GET(tunnelIkeConfig_, TunnelOptionsSpecification::TunnelIkeConfig) };
      inline TunnelOptionsSpecification& setTunnelIkeConfig(const TunnelOptionsSpecification::TunnelIkeConfig & tunnelIkeConfig) { DARABONBA_PTR_SET_VALUE(tunnelIkeConfig_, tunnelIkeConfig) };
      inline TunnelOptionsSpecification& setTunnelIkeConfig(TunnelOptionsSpecification::TunnelIkeConfig && tunnelIkeConfig) { DARABONBA_PTR_SET_RVALUE(tunnelIkeConfig_, tunnelIkeConfig) };


      // tunnelIndex Field Functions 
      bool hasTunnelIndex() const { return this->tunnelIndex_ != nullptr;};
      void deleteTunnelIndex() { this->tunnelIndex_ = nullptr;};
      inline int32_t getTunnelIndex() const { DARABONBA_PTR_GET_DEFAULT(tunnelIndex_, 0) };
      inline TunnelOptionsSpecification& setTunnelIndex(int32_t tunnelIndex) { DARABONBA_PTR_SET_VALUE(tunnelIndex_, tunnelIndex) };


      // tunnelIpsecConfig Field Functions 
      bool hasTunnelIpsecConfig() const { return this->tunnelIpsecConfig_ != nullptr;};
      void deleteTunnelIpsecConfig() { this->tunnelIpsecConfig_ = nullptr;};
      inline const TunnelOptionsSpecification::TunnelIpsecConfig & getTunnelIpsecConfig() const { DARABONBA_PTR_GET_CONST(tunnelIpsecConfig_, TunnelOptionsSpecification::TunnelIpsecConfig) };
      inline TunnelOptionsSpecification::TunnelIpsecConfig getTunnelIpsecConfig() { DARABONBA_PTR_GET(tunnelIpsecConfig_, TunnelOptionsSpecification::TunnelIpsecConfig) };
      inline TunnelOptionsSpecification& setTunnelIpsecConfig(const TunnelOptionsSpecification::TunnelIpsecConfig & tunnelIpsecConfig) { DARABONBA_PTR_SET_VALUE(tunnelIpsecConfig_, tunnelIpsecConfig) };
      inline TunnelOptionsSpecification& setTunnelIpsecConfig(TunnelOptionsSpecification::TunnelIpsecConfig && tunnelIpsecConfig) { DARABONBA_PTR_SET_RVALUE(tunnelIpsecConfig_, tunnelIpsecConfig) };


    protected:
      // The ID of the customer gateway associated with the tunnel.
      shared_ptr<string> customerGatewayId_ {};
      // Specifies whether DPD is enabled for the tunnel. Valid values:
      // - **true**: Enabled.
      // - **false**: Disabled.
      shared_ptr<bool> enableDpd_ {};
      // Specifies whether NAT traversal is enabled for the tunnel. Valid values:
      // - **true**: Enabled.
      // - **false**: Disabled.
      shared_ptr<bool> enableNatTraversal_ {};
      // The IP address of the gateway on the Alibaba Cloud side of the tunnel.
      shared_ptr<string> internetIp_ {};
      // The role of the tunnel. Valid values:
      // - **master**: The tunnel is the primary tunnel.
      // - **slave**: The tunnel is the secondary tunnel.
      shared_ptr<string> role_ {};
      // The state of the tunnel. Valid values:
      // - **active**: Normal.
      // - **updating**: Updating.
      // - **deleting**: Deleting.
      shared_ptr<string> state_ {};
      // The BGP configuration of the tunnel.
      shared_ptr<TunnelOptionsSpecification::TunnelBgpConfig> tunnelBgpConfig_ {};
      // The ID of the tunnel.
      shared_ptr<string> tunnelId_ {};
      // The configuration of Phase 1 negotiations.
      shared_ptr<TunnelOptionsSpecification::TunnelIkeConfig> tunnelIkeConfig_ {};
      // The creation sequence of the tunnel.
      // 
      // - **1**: the first tunnel.
      // - **2**: the second tunnel.
      shared_ptr<int32_t> tunnelIndex_ {};
      // The configuration of Phase 2 negotiations.
      shared_ptr<TunnelOptionsSpecification::TunnelIpsecConfig> tunnelIpsecConfig_ {};
    };

    class IpsecConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const IpsecConfig& obj) { 
        DARABONBA_PTR_TO_JSON(IpsecAuthAlg, ipsecAuthAlg_);
        DARABONBA_PTR_TO_JSON(IpsecEncAlg, ipsecEncAlg_);
        DARABONBA_PTR_TO_JSON(IpsecLifetime, ipsecLifetime_);
        DARABONBA_PTR_TO_JSON(IpsecPfs, ipsecPfs_);
      };
      friend void from_json(const Darabonba::Json& j, IpsecConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(IpsecAuthAlg, ipsecAuthAlg_);
        DARABONBA_PTR_FROM_JSON(IpsecEncAlg, ipsecEncAlg_);
        DARABONBA_PTR_FROM_JSON(IpsecLifetime, ipsecLifetime_);
        DARABONBA_PTR_FROM_JSON(IpsecPfs, ipsecPfs_);
      };
      IpsecConfig() = default ;
      IpsecConfig(const IpsecConfig &) = default ;
      IpsecConfig(IpsecConfig &&) = default ;
      IpsecConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~IpsecConfig() = default ;
      IpsecConfig& operator=(const IpsecConfig &) = default ;
      IpsecConfig& operator=(IpsecConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->ipsecAuthAlg_ == nullptr
        && this->ipsecEncAlg_ == nullptr && this->ipsecLifetime_ == nullptr && this->ipsecPfs_ == nullptr; };
      // ipsecAuthAlg Field Functions 
      bool hasIpsecAuthAlg() const { return this->ipsecAuthAlg_ != nullptr;};
      void deleteIpsecAuthAlg() { this->ipsecAuthAlg_ = nullptr;};
      inline string getIpsecAuthAlg() const { DARABONBA_PTR_GET_DEFAULT(ipsecAuthAlg_, "") };
      inline IpsecConfig& setIpsecAuthAlg(string ipsecAuthAlg) { DARABONBA_PTR_SET_VALUE(ipsecAuthAlg_, ipsecAuthAlg) };


      // ipsecEncAlg Field Functions 
      bool hasIpsecEncAlg() const { return this->ipsecEncAlg_ != nullptr;};
      void deleteIpsecEncAlg() { this->ipsecEncAlg_ = nullptr;};
      inline string getIpsecEncAlg() const { DARABONBA_PTR_GET_DEFAULT(ipsecEncAlg_, "") };
      inline IpsecConfig& setIpsecEncAlg(string ipsecEncAlg) { DARABONBA_PTR_SET_VALUE(ipsecEncAlg_, ipsecEncAlg) };


      // ipsecLifetime Field Functions 
      bool hasIpsecLifetime() const { return this->ipsecLifetime_ != nullptr;};
      void deleteIpsecLifetime() { this->ipsecLifetime_ = nullptr;};
      inline int64_t getIpsecLifetime() const { DARABONBA_PTR_GET_DEFAULT(ipsecLifetime_, 0L) };
      inline IpsecConfig& setIpsecLifetime(int64_t ipsecLifetime) { DARABONBA_PTR_SET_VALUE(ipsecLifetime_, ipsecLifetime) };


      // ipsecPfs Field Functions 
      bool hasIpsecPfs() const { return this->ipsecPfs_ != nullptr;};
      void deleteIpsecPfs() { this->ipsecPfs_ = nullptr;};
      inline string getIpsecPfs() const { DARABONBA_PTR_GET_DEFAULT(ipsecPfs_, "") };
      inline IpsecConfig& setIpsecPfs(string ipsecPfs) { DARABONBA_PTR_SET_VALUE(ipsecPfs_, ipsecPfs) };


    protected:
      // The authentication algorithm used in Phase 2 negotiations.
      shared_ptr<string> ipsecAuthAlg_ {};
      // The encryption algorithm used in Phase 2 negotiations.
      shared_ptr<string> ipsecEncAlg_ {};
      // The lifetime of the SA established in Phase 2 negotiations. Unit: seconds.
      shared_ptr<int64_t> ipsecLifetime_ {};
      // The Diffie-Hellman key exchange algorithm used in Phase 2 negotiations.
      shared_ptr<string> ipsecPfs_ {};
    };

    class IkeConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const IkeConfig& obj) { 
        DARABONBA_PTR_TO_JSON(IkeAuthAlg, ikeAuthAlg_);
        DARABONBA_PTR_TO_JSON(IkeEncAlg, ikeEncAlg_);
        DARABONBA_PTR_TO_JSON(IkeLifetime, ikeLifetime_);
        DARABONBA_PTR_TO_JSON(IkeMode, ikeMode_);
        DARABONBA_PTR_TO_JSON(IkePfs, ikePfs_);
        DARABONBA_PTR_TO_JSON(IkeVersion, ikeVersion_);
        DARABONBA_PTR_TO_JSON(LocalId, localId_);
        DARABONBA_PTR_TO_JSON(Psk, psk_);
        DARABONBA_PTR_TO_JSON(RemoteId, remoteId_);
      };
      friend void from_json(const Darabonba::Json& j, IkeConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(IkeAuthAlg, ikeAuthAlg_);
        DARABONBA_PTR_FROM_JSON(IkeEncAlg, ikeEncAlg_);
        DARABONBA_PTR_FROM_JSON(IkeLifetime, ikeLifetime_);
        DARABONBA_PTR_FROM_JSON(IkeMode, ikeMode_);
        DARABONBA_PTR_FROM_JSON(IkePfs, ikePfs_);
        DARABONBA_PTR_FROM_JSON(IkeVersion, ikeVersion_);
        DARABONBA_PTR_FROM_JSON(LocalId, localId_);
        DARABONBA_PTR_FROM_JSON(Psk, psk_);
        DARABONBA_PTR_FROM_JSON(RemoteId, remoteId_);
      };
      IkeConfig() = default ;
      IkeConfig(const IkeConfig &) = default ;
      IkeConfig(IkeConfig &&) = default ;
      IkeConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~IkeConfig() = default ;
      IkeConfig& operator=(const IkeConfig &) = default ;
      IkeConfig& operator=(IkeConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->ikeAuthAlg_ == nullptr
        && this->ikeEncAlg_ == nullptr && this->ikeLifetime_ == nullptr && this->ikeMode_ == nullptr && this->ikePfs_ == nullptr && this->ikeVersion_ == nullptr
        && this->localId_ == nullptr && this->psk_ == nullptr && this->remoteId_ == nullptr; };
      // ikeAuthAlg Field Functions 
      bool hasIkeAuthAlg() const { return this->ikeAuthAlg_ != nullptr;};
      void deleteIkeAuthAlg() { this->ikeAuthAlg_ = nullptr;};
      inline string getIkeAuthAlg() const { DARABONBA_PTR_GET_DEFAULT(ikeAuthAlg_, "") };
      inline IkeConfig& setIkeAuthAlg(string ikeAuthAlg) { DARABONBA_PTR_SET_VALUE(ikeAuthAlg_, ikeAuthAlg) };


      // ikeEncAlg Field Functions 
      bool hasIkeEncAlg() const { return this->ikeEncAlg_ != nullptr;};
      void deleteIkeEncAlg() { this->ikeEncAlg_ = nullptr;};
      inline string getIkeEncAlg() const { DARABONBA_PTR_GET_DEFAULT(ikeEncAlg_, "") };
      inline IkeConfig& setIkeEncAlg(string ikeEncAlg) { DARABONBA_PTR_SET_VALUE(ikeEncAlg_, ikeEncAlg) };


      // ikeLifetime Field Functions 
      bool hasIkeLifetime() const { return this->ikeLifetime_ != nullptr;};
      void deleteIkeLifetime() { this->ikeLifetime_ = nullptr;};
      inline int64_t getIkeLifetime() const { DARABONBA_PTR_GET_DEFAULT(ikeLifetime_, 0L) };
      inline IkeConfig& setIkeLifetime(int64_t ikeLifetime) { DARABONBA_PTR_SET_VALUE(ikeLifetime_, ikeLifetime) };


      // ikeMode Field Functions 
      bool hasIkeMode() const { return this->ikeMode_ != nullptr;};
      void deleteIkeMode() { this->ikeMode_ = nullptr;};
      inline string getIkeMode() const { DARABONBA_PTR_GET_DEFAULT(ikeMode_, "") };
      inline IkeConfig& setIkeMode(string ikeMode) { DARABONBA_PTR_SET_VALUE(ikeMode_, ikeMode) };


      // ikePfs Field Functions 
      bool hasIkePfs() const { return this->ikePfs_ != nullptr;};
      void deleteIkePfs() { this->ikePfs_ = nullptr;};
      inline string getIkePfs() const { DARABONBA_PTR_GET_DEFAULT(ikePfs_, "") };
      inline IkeConfig& setIkePfs(string ikePfs) { DARABONBA_PTR_SET_VALUE(ikePfs_, ikePfs) };


      // ikeVersion Field Functions 
      bool hasIkeVersion() const { return this->ikeVersion_ != nullptr;};
      void deleteIkeVersion() { this->ikeVersion_ = nullptr;};
      inline string getIkeVersion() const { DARABONBA_PTR_GET_DEFAULT(ikeVersion_, "") };
      inline IkeConfig& setIkeVersion(string ikeVersion) { DARABONBA_PTR_SET_VALUE(ikeVersion_, ikeVersion) };


      // localId Field Functions 
      bool hasLocalId() const { return this->localId_ != nullptr;};
      void deleteLocalId() { this->localId_ = nullptr;};
      inline string getLocalId() const { DARABONBA_PTR_GET_DEFAULT(localId_, "") };
      inline IkeConfig& setLocalId(string localId) { DARABONBA_PTR_SET_VALUE(localId_, localId) };


      // psk Field Functions 
      bool hasPsk() const { return this->psk_ != nullptr;};
      void deletePsk() { this->psk_ = nullptr;};
      inline string getPsk() const { DARABONBA_PTR_GET_DEFAULT(psk_, "") };
      inline IkeConfig& setPsk(string psk) { DARABONBA_PTR_SET_VALUE(psk_, psk) };


      // remoteId Field Functions 
      bool hasRemoteId() const { return this->remoteId_ != nullptr;};
      void deleteRemoteId() { this->remoteId_ = nullptr;};
      inline string getRemoteId() const { DARABONBA_PTR_GET_DEFAULT(remoteId_, "") };
      inline IkeConfig& setRemoteId(string remoteId) { DARABONBA_PTR_SET_VALUE(remoteId_, remoteId) };


    protected:
      // The authentication algorithm used in Phase 1 negotiations.
      shared_ptr<string> ikeAuthAlg_ {};
      // The encryption algorithm used in Phase 1 negotiations.
      shared_ptr<string> ikeEncAlg_ {};
      // The lifetime of the security association (SA) established in Phase 1 negotiations. Unit: seconds.
      shared_ptr<int64_t> ikeLifetime_ {};
      // The Internet Key Exchange (IKE) negotiation mode. Valid values:
      // - **main**: Main mode. This mode provides high security during negotiations.
      // - **aggressive**: Aggressive mode. This mode accelerates negotiations and provides a higher success rate.
      shared_ptr<string> ikeMode_ {};
      // The Diffie-Hellman key exchange algorithm used in Phase 1 negotiations.
      shared_ptr<string> ikePfs_ {};
      // The IKE protocol version. Valid values:
      // - **ikev1**
      // - **ikev2**
      // Compared with IKEv1, IKEv2 simplifies the SA negotiation process and provides better support for multi-CIDR block scenarios.
      shared_ptr<string> ikeVersion_ {};
      // The identifier of the Alibaba Cloud side of the IPsec-VPN connection.
      shared_ptr<string> localId_ {};
      // The pre-shared key used for authentication between the Alibaba Cloud side of the IPsec-VPN connection and the data center.
      // > The pre-shared key on the IPsec-VPN connection side must be the same as the authentication key on the data center side. Otherwise, the connection between the data center and the VPN gateway cannot be established.
      shared_ptr<string> psk_ {};
      // The identifier of the data center side of the IPsec-VPN connection.
      shared_ptr<string> remoteId_ {};
    };

    virtual bool empty() const override { return this->attachInstanceId_ == nullptr
        && this->attachType_ == nullptr && this->createTime_ == nullptr && this->customerGatewayId_ == nullptr && this->description_ == nullptr && this->effectImmediately_ == nullptr
        && this->enableDpd_ == nullptr && this->enableNatTraversal_ == nullptr && this->enableTunnelsBgp_ == nullptr && this->ikeConfig_ == nullptr && this->ipsecConfig_ == nullptr
        && this->localIpv6Subnet_ == nullptr && this->localSubnet_ == nullptr && this->name_ == nullptr && this->networkType_ == nullptr && this->remoteIpv6Subnet_ == nullptr
        && this->remoteSubnet_ == nullptr && this->requestId_ == nullptr && this->resourceGroupId_ == nullptr && this->spec_ == nullptr && this->status_ == nullptr
        && this->tunnelInsideIpVersion_ == nullptr && this->tunnelOptionsSpecification_ == nullptr && this->vcoHealthCheck_ == nullptr && this->vpnBgpConfig_ == nullptr && this->vpnConnectionId_ == nullptr
        && this->vpnGatewayId_ == nullptr; };
    // attachInstanceId Field Functions 
    bool hasAttachInstanceId() const { return this->attachInstanceId_ != nullptr;};
    void deleteAttachInstanceId() { this->attachInstanceId_ = nullptr;};
    inline string getAttachInstanceId() const { DARABONBA_PTR_GET_DEFAULT(attachInstanceId_, "") };
    inline ModifyVpnAttachmentAttributeResponseBody& setAttachInstanceId(string attachInstanceId) { DARABONBA_PTR_SET_VALUE(attachInstanceId_, attachInstanceId) };


    // attachType Field Functions 
    bool hasAttachType() const { return this->attachType_ != nullptr;};
    void deleteAttachType() { this->attachType_ = nullptr;};
    inline string getAttachType() const { DARABONBA_PTR_GET_DEFAULT(attachType_, "") };
    inline ModifyVpnAttachmentAttributeResponseBody& setAttachType(string attachType) { DARABONBA_PTR_SET_VALUE(attachType_, attachType) };


    // createTime Field Functions 
    bool hasCreateTime() const { return this->createTime_ != nullptr;};
    void deleteCreateTime() { this->createTime_ = nullptr;};
    inline int64_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0L) };
    inline ModifyVpnAttachmentAttributeResponseBody& setCreateTime(int64_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


    // customerGatewayId Field Functions 
    bool hasCustomerGatewayId() const { return this->customerGatewayId_ != nullptr;};
    void deleteCustomerGatewayId() { this->customerGatewayId_ = nullptr;};
    inline string getCustomerGatewayId() const { DARABONBA_PTR_GET_DEFAULT(customerGatewayId_, "") };
    inline ModifyVpnAttachmentAttributeResponseBody& setCustomerGatewayId(string customerGatewayId) { DARABONBA_PTR_SET_VALUE(customerGatewayId_, customerGatewayId) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline ModifyVpnAttachmentAttributeResponseBody& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // effectImmediately Field Functions 
    bool hasEffectImmediately() const { return this->effectImmediately_ != nullptr;};
    void deleteEffectImmediately() { this->effectImmediately_ = nullptr;};
    inline bool getEffectImmediately() const { DARABONBA_PTR_GET_DEFAULT(effectImmediately_, false) };
    inline ModifyVpnAttachmentAttributeResponseBody& setEffectImmediately(bool effectImmediately) { DARABONBA_PTR_SET_VALUE(effectImmediately_, effectImmediately) };


    // enableDpd Field Functions 
    bool hasEnableDpd() const { return this->enableDpd_ != nullptr;};
    void deleteEnableDpd() { this->enableDpd_ = nullptr;};
    inline bool getEnableDpd() const { DARABONBA_PTR_GET_DEFAULT(enableDpd_, false) };
    inline ModifyVpnAttachmentAttributeResponseBody& setEnableDpd(bool enableDpd) { DARABONBA_PTR_SET_VALUE(enableDpd_, enableDpd) };


    // enableNatTraversal Field Functions 
    bool hasEnableNatTraversal() const { return this->enableNatTraversal_ != nullptr;};
    void deleteEnableNatTraversal() { this->enableNatTraversal_ = nullptr;};
    inline bool getEnableNatTraversal() const { DARABONBA_PTR_GET_DEFAULT(enableNatTraversal_, false) };
    inline ModifyVpnAttachmentAttributeResponseBody& setEnableNatTraversal(bool enableNatTraversal) { DARABONBA_PTR_SET_VALUE(enableNatTraversal_, enableNatTraversal) };


    // enableTunnelsBgp Field Functions 
    bool hasEnableTunnelsBgp() const { return this->enableTunnelsBgp_ != nullptr;};
    void deleteEnableTunnelsBgp() { this->enableTunnelsBgp_ = nullptr;};
    inline bool getEnableTunnelsBgp() const { DARABONBA_PTR_GET_DEFAULT(enableTunnelsBgp_, false) };
    inline ModifyVpnAttachmentAttributeResponseBody& setEnableTunnelsBgp(bool enableTunnelsBgp) { DARABONBA_PTR_SET_VALUE(enableTunnelsBgp_, enableTunnelsBgp) };


    // ikeConfig Field Functions 
    bool hasIkeConfig() const { return this->ikeConfig_ != nullptr;};
    void deleteIkeConfig() { this->ikeConfig_ = nullptr;};
    inline const ModifyVpnAttachmentAttributeResponseBody::IkeConfig & getIkeConfig() const { DARABONBA_PTR_GET_CONST(ikeConfig_, ModifyVpnAttachmentAttributeResponseBody::IkeConfig) };
    inline ModifyVpnAttachmentAttributeResponseBody::IkeConfig getIkeConfig() { DARABONBA_PTR_GET(ikeConfig_, ModifyVpnAttachmentAttributeResponseBody::IkeConfig) };
    inline ModifyVpnAttachmentAttributeResponseBody& setIkeConfig(const ModifyVpnAttachmentAttributeResponseBody::IkeConfig & ikeConfig) { DARABONBA_PTR_SET_VALUE(ikeConfig_, ikeConfig) };
    inline ModifyVpnAttachmentAttributeResponseBody& setIkeConfig(ModifyVpnAttachmentAttributeResponseBody::IkeConfig && ikeConfig) { DARABONBA_PTR_SET_RVALUE(ikeConfig_, ikeConfig) };


    // ipsecConfig Field Functions 
    bool hasIpsecConfig() const { return this->ipsecConfig_ != nullptr;};
    void deleteIpsecConfig() { this->ipsecConfig_ = nullptr;};
    inline const ModifyVpnAttachmentAttributeResponseBody::IpsecConfig & getIpsecConfig() const { DARABONBA_PTR_GET_CONST(ipsecConfig_, ModifyVpnAttachmentAttributeResponseBody::IpsecConfig) };
    inline ModifyVpnAttachmentAttributeResponseBody::IpsecConfig getIpsecConfig() { DARABONBA_PTR_GET(ipsecConfig_, ModifyVpnAttachmentAttributeResponseBody::IpsecConfig) };
    inline ModifyVpnAttachmentAttributeResponseBody& setIpsecConfig(const ModifyVpnAttachmentAttributeResponseBody::IpsecConfig & ipsecConfig) { DARABONBA_PTR_SET_VALUE(ipsecConfig_, ipsecConfig) };
    inline ModifyVpnAttachmentAttributeResponseBody& setIpsecConfig(ModifyVpnAttachmentAttributeResponseBody::IpsecConfig && ipsecConfig) { DARABONBA_PTR_SET_RVALUE(ipsecConfig_, ipsecConfig) };


    // localIpv6Subnet Field Functions 
    bool hasLocalIpv6Subnet() const { return this->localIpv6Subnet_ != nullptr;};
    void deleteLocalIpv6Subnet() { this->localIpv6Subnet_ = nullptr;};
    inline string getLocalIpv6Subnet() const { DARABONBA_PTR_GET_DEFAULT(localIpv6Subnet_, "") };
    inline ModifyVpnAttachmentAttributeResponseBody& setLocalIpv6Subnet(string localIpv6Subnet) { DARABONBA_PTR_SET_VALUE(localIpv6Subnet_, localIpv6Subnet) };


    // localSubnet Field Functions 
    bool hasLocalSubnet() const { return this->localSubnet_ != nullptr;};
    void deleteLocalSubnet() { this->localSubnet_ = nullptr;};
    inline string getLocalSubnet() const { DARABONBA_PTR_GET_DEFAULT(localSubnet_, "") };
    inline ModifyVpnAttachmentAttributeResponseBody& setLocalSubnet(string localSubnet) { DARABONBA_PTR_SET_VALUE(localSubnet_, localSubnet) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline ModifyVpnAttachmentAttributeResponseBody& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // networkType Field Functions 
    bool hasNetworkType() const { return this->networkType_ != nullptr;};
    void deleteNetworkType() { this->networkType_ = nullptr;};
    inline string getNetworkType() const { DARABONBA_PTR_GET_DEFAULT(networkType_, "") };
    inline ModifyVpnAttachmentAttributeResponseBody& setNetworkType(string networkType) { DARABONBA_PTR_SET_VALUE(networkType_, networkType) };


    // remoteIpv6Subnet Field Functions 
    bool hasRemoteIpv6Subnet() const { return this->remoteIpv6Subnet_ != nullptr;};
    void deleteRemoteIpv6Subnet() { this->remoteIpv6Subnet_ = nullptr;};
    inline string getRemoteIpv6Subnet() const { DARABONBA_PTR_GET_DEFAULT(remoteIpv6Subnet_, "") };
    inline ModifyVpnAttachmentAttributeResponseBody& setRemoteIpv6Subnet(string remoteIpv6Subnet) { DARABONBA_PTR_SET_VALUE(remoteIpv6Subnet_, remoteIpv6Subnet) };


    // remoteSubnet Field Functions 
    bool hasRemoteSubnet() const { return this->remoteSubnet_ != nullptr;};
    void deleteRemoteSubnet() { this->remoteSubnet_ = nullptr;};
    inline string getRemoteSubnet() const { DARABONBA_PTR_GET_DEFAULT(remoteSubnet_, "") };
    inline ModifyVpnAttachmentAttributeResponseBody& setRemoteSubnet(string remoteSubnet) { DARABONBA_PTR_SET_VALUE(remoteSubnet_, remoteSubnet) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ModifyVpnAttachmentAttributeResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline ModifyVpnAttachmentAttributeResponseBody& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // spec Field Functions 
    bool hasSpec() const { return this->spec_ != nullptr;};
    void deleteSpec() { this->spec_ = nullptr;};
    inline string getSpec() const { DARABONBA_PTR_GET_DEFAULT(spec_, "") };
    inline ModifyVpnAttachmentAttributeResponseBody& setSpec(string spec) { DARABONBA_PTR_SET_VALUE(spec_, spec) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ModifyVpnAttachmentAttributeResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // tunnelInsideIpVersion Field Functions 
    bool hasTunnelInsideIpVersion() const { return this->tunnelInsideIpVersion_ != nullptr;};
    void deleteTunnelInsideIpVersion() { this->tunnelInsideIpVersion_ = nullptr;};
    inline string getTunnelInsideIpVersion() const { DARABONBA_PTR_GET_DEFAULT(tunnelInsideIpVersion_, "") };
    inline ModifyVpnAttachmentAttributeResponseBody& setTunnelInsideIpVersion(string tunnelInsideIpVersion) { DARABONBA_PTR_SET_VALUE(tunnelInsideIpVersion_, tunnelInsideIpVersion) };


    // tunnelOptionsSpecification Field Functions 
    bool hasTunnelOptionsSpecification() const { return this->tunnelOptionsSpecification_ != nullptr;};
    void deleteTunnelOptionsSpecification() { this->tunnelOptionsSpecification_ = nullptr;};
    inline const vector<ModifyVpnAttachmentAttributeResponseBody::TunnelOptionsSpecification> & getTunnelOptionsSpecification() const { DARABONBA_PTR_GET_CONST(tunnelOptionsSpecification_, vector<ModifyVpnAttachmentAttributeResponseBody::TunnelOptionsSpecification>) };
    inline vector<ModifyVpnAttachmentAttributeResponseBody::TunnelOptionsSpecification> getTunnelOptionsSpecification() { DARABONBA_PTR_GET(tunnelOptionsSpecification_, vector<ModifyVpnAttachmentAttributeResponseBody::TunnelOptionsSpecification>) };
    inline ModifyVpnAttachmentAttributeResponseBody& setTunnelOptionsSpecification(const vector<ModifyVpnAttachmentAttributeResponseBody::TunnelOptionsSpecification> & tunnelOptionsSpecification) { DARABONBA_PTR_SET_VALUE(tunnelOptionsSpecification_, tunnelOptionsSpecification) };
    inline ModifyVpnAttachmentAttributeResponseBody& setTunnelOptionsSpecification(vector<ModifyVpnAttachmentAttributeResponseBody::TunnelOptionsSpecification> && tunnelOptionsSpecification) { DARABONBA_PTR_SET_RVALUE(tunnelOptionsSpecification_, tunnelOptionsSpecification) };


    // vcoHealthCheck Field Functions 
    bool hasVcoHealthCheck() const { return this->vcoHealthCheck_ != nullptr;};
    void deleteVcoHealthCheck() { this->vcoHealthCheck_ = nullptr;};
    inline const ModifyVpnAttachmentAttributeResponseBody::VcoHealthCheck & getVcoHealthCheck() const { DARABONBA_PTR_GET_CONST(vcoHealthCheck_, ModifyVpnAttachmentAttributeResponseBody::VcoHealthCheck) };
    inline ModifyVpnAttachmentAttributeResponseBody::VcoHealthCheck getVcoHealthCheck() { DARABONBA_PTR_GET(vcoHealthCheck_, ModifyVpnAttachmentAttributeResponseBody::VcoHealthCheck) };
    inline ModifyVpnAttachmentAttributeResponseBody& setVcoHealthCheck(const ModifyVpnAttachmentAttributeResponseBody::VcoHealthCheck & vcoHealthCheck) { DARABONBA_PTR_SET_VALUE(vcoHealthCheck_, vcoHealthCheck) };
    inline ModifyVpnAttachmentAttributeResponseBody& setVcoHealthCheck(ModifyVpnAttachmentAttributeResponseBody::VcoHealthCheck && vcoHealthCheck) { DARABONBA_PTR_SET_RVALUE(vcoHealthCheck_, vcoHealthCheck) };


    // vpnBgpConfig Field Functions 
    bool hasVpnBgpConfig() const { return this->vpnBgpConfig_ != nullptr;};
    void deleteVpnBgpConfig() { this->vpnBgpConfig_ = nullptr;};
    inline const ModifyVpnAttachmentAttributeResponseBody::VpnBgpConfig & getVpnBgpConfig() const { DARABONBA_PTR_GET_CONST(vpnBgpConfig_, ModifyVpnAttachmentAttributeResponseBody::VpnBgpConfig) };
    inline ModifyVpnAttachmentAttributeResponseBody::VpnBgpConfig getVpnBgpConfig() { DARABONBA_PTR_GET(vpnBgpConfig_, ModifyVpnAttachmentAttributeResponseBody::VpnBgpConfig) };
    inline ModifyVpnAttachmentAttributeResponseBody& setVpnBgpConfig(const ModifyVpnAttachmentAttributeResponseBody::VpnBgpConfig & vpnBgpConfig) { DARABONBA_PTR_SET_VALUE(vpnBgpConfig_, vpnBgpConfig) };
    inline ModifyVpnAttachmentAttributeResponseBody& setVpnBgpConfig(ModifyVpnAttachmentAttributeResponseBody::VpnBgpConfig && vpnBgpConfig) { DARABONBA_PTR_SET_RVALUE(vpnBgpConfig_, vpnBgpConfig) };


    // vpnConnectionId Field Functions 
    bool hasVpnConnectionId() const { return this->vpnConnectionId_ != nullptr;};
    void deleteVpnConnectionId() { this->vpnConnectionId_ = nullptr;};
    inline string getVpnConnectionId() const { DARABONBA_PTR_GET_DEFAULT(vpnConnectionId_, "") };
    inline ModifyVpnAttachmentAttributeResponseBody& setVpnConnectionId(string vpnConnectionId) { DARABONBA_PTR_SET_VALUE(vpnConnectionId_, vpnConnectionId) };


    // vpnGatewayId Field Functions 
    bool hasVpnGatewayId() const { return this->vpnGatewayId_ != nullptr;};
    void deleteVpnGatewayId() { this->vpnGatewayId_ = nullptr;};
    inline string getVpnGatewayId() const { DARABONBA_PTR_GET_DEFAULT(vpnGatewayId_, "") };
    inline ModifyVpnAttachmentAttributeResponseBody& setVpnGatewayId(string vpnGatewayId) { DARABONBA_PTR_SET_VALUE(vpnGatewayId_, vpnGatewayId) };


  protected:
    // The instance ID of the Cloud Enterprise Network (CEN) to which the forward routing vRouter instance attached to the IPsec-VPN connection belongs.
    shared_ptr<string> attachInstanceId_ {};
    // The type of the resource associated with the IPsec-VPN connection. Valid values:
    // - **CEN**: The IPsec-VPN connection is associated with a transit router instance.
    // - **VPNGW**: The IPsec-VPN connection is associated with a VPN gateway instance.
    // - **NO_ASSOCIATED**: The IPsec-VPN connection is not associated with any resource.
    shared_ptr<string> attachType_ {};
    // The timestamp when the IPsec-VPN connection was created. Unit: milliseconds.
    // The timestamp follows the UNIX timestamp format, which specifies the number of milliseconds that have elapsed since January 1, 1970, 00:00:00 UTC.
    shared_ptr<int64_t> createTime_ {};
    // The ID of the customer gateway associated with the IPsec-VPN connection.
    // This parameter is returned only for IPsec-VPN connections in single-tunnel mode.
    shared_ptr<string> customerGatewayId_ {};
    // The description of the IPsec-VPN connection.
    shared_ptr<string> description_ {};
    // Specifies whether the configuration of the IPsec-VPN connection takes effect immediately. Valid values:
    // - **true**: Yes.
    // - **false**: No.
    shared_ptr<bool> effectImmediately_ {};
    // Specifies whether dead peer detection (DPD) is enabled for the IPsec-VPN connection. Valid values:
    // - **true**: Enabled.
    // - **false**: Disabled.
    // This parameter is returned only for IPsec-VPN connections in single-tunnel mode.
    shared_ptr<bool> enableDpd_ {};
    // Specifies whether NAT traversal is enabled for the IPsec-VPN connection. Valid values:
    // - **true**: Enabled.
    // - **false**: Disabled.
    // This parameter is returned only for IPsec-VPN connections in single-tunnel mode.
    shared_ptr<bool> enableNatTraversal_ {};
    // The enabling status of BGP for the tunnel. Valid values:
    // - **true**: Enabled.
    // - **false**: Disabled.
    // This parameter is returned only for IPsec-VPN connections in dual-tunnel mode.
    shared_ptr<bool> enableTunnelsBgp_ {};
    // The configuration of Phase 1 negotiations.
    // The parameters in the **IkeConfig** array are returned only for IPsec-VPN connections in single-tunnel mode.
    shared_ptr<ModifyVpnAttachmentAttributeResponseBody::IkeConfig> ikeConfig_ {};
    // The configuration of Phase 2 negotiations.
    // The parameters in the **IpsecConfig** array are returned only for IPsec-VPN connections in single-tunnel mode.
    shared_ptr<ModifyVpnAttachmentAttributeResponseBody::IpsecConfig> ipsecConfig_ {};
    // The IPv6 CIDR block on the local VPC side that needs to communicate with the peer in inner IPv6 scenarios. Separate multiple CIDR blocks with commas (,). This parameter is mutually exclusive with LocalSubnet.
    shared_ptr<string> localIpv6Subnet_ {};
    // The CIDR block on the Alibaba Cloud side, such as the CIDR block of a VPC, that needs to communicate with the data center.
    shared_ptr<string> localSubnet_ {};
    // The name of the IPsec-VPN connection.
    shared_ptr<string> name_ {};
    // The network type of the IPsec-VPN connection. Valid values:
    // - **public**: Internet.
    // - **private**: Private network.
    shared_ptr<string> networkType_ {};
    // The IPv6 CIDR block on the peer IDC side that needs to communicate with the local end in inner IPv6 scenarios. Separate multiple CIDR blocks with commas (,). This parameter is mutually exclusive with RemoteSubnet.
    shared_ptr<string> remoteIpv6Subnet_ {};
    // The CIDR block on the data center side that needs to communicate with Alibaba Cloud.
    shared_ptr<string> remoteSubnet_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The ID of the resource group to which the IPsec-VPN connection belongs.
    // You can call the [ListResourceGroups](https://help.aliyun.com/document_detail/158855.html) operation to query resource group information.
    shared_ptr<string> resourceGroupId_ {};
    // The bandwidth specification of the IPsec-VPN connection.
    // In the return value, **M** indicates the unit **Mbps**.
    shared_ptr<string> spec_ {};
    // The status of the IPsec-VPN connection. Valid values:
    // - **ike_sa_not_established**: Phase 1 negotiations failed.
    // - **ike_sa_established**: Phase 1 negotiations succeeded.
    // - **ipsec_sa_not_established**: Phase 2 negotiations failed.
    // - **ipsec_sa_established**: Phase 2 negotiations succeeded.
    shared_ptr<string> status_ {};
    // The inner IP protocol stack version of the tunnel. Valid values: ipv4 (default) and ipv6. This parameter cannot be modified after the connection is created.
    shared_ptr<string> tunnelInsideIpVersion_ {};
    // The tunnel configuration of the IPsec-VPN connection.
    // The parameters in the **TunnelOptionsSpecification** array are returned only for IPsec-VPN connections in dual-tunnel mode.
    shared_ptr<vector<ModifyVpnAttachmentAttributeResponseBody::TunnelOptionsSpecification>> tunnelOptionsSpecification_ {};
    // The health check configuration of the IPsec-VPN connection.
    // The parameters in the **VcoHealthCheck** array are returned only for IPsec-VPN connections in single-tunnel mode.
    shared_ptr<ModifyVpnAttachmentAttributeResponseBody::VcoHealthCheck> vcoHealthCheck_ {};
    // The BGP configuration of the IPsec-VPN connection.
    // 
    // Parameters in the **VpnBgpConfig** array are returned only for IPsec-VPN connections in single-tunnel mode.
    shared_ptr<ModifyVpnAttachmentAttributeResponseBody::VpnBgpConfig> vpnBgpConfig_ {};
    // The ID of the IPsec-VPN connection.
    shared_ptr<string> vpnConnectionId_ {};
    // The ID of the VPN gateway instance associated with the IPsec-VPN connection.
    // 
    // **vpn-not-exist**: The IPsec-VPN connection is not associated with a VPN gateway instance.
    shared_ptr<string> vpnGatewayId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Vpc20160428
#endif
