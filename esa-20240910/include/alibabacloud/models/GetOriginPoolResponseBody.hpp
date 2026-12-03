// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETORIGINPOOLRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETORIGINPOOLRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ESA20240910
{
namespace Models
{
  class GetOriginPoolResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetOriginPoolResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Enabled, enabled_);
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Origins, origins_);
      DARABONBA_PTR_TO_JSON(RecordName, recordName_);
      DARABONBA_PTR_TO_JSON(ReferenceLBCount, referenceLBCount_);
      DARABONBA_PTR_TO_JSON(References, references_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SiteId, siteId_);
    };
    friend void from_json(const Darabonba::Json& j, GetOriginPoolResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Origins, origins_);
      DARABONBA_PTR_FROM_JSON(RecordName, recordName_);
      DARABONBA_PTR_FROM_JSON(ReferenceLBCount, referenceLBCount_);
      DARABONBA_PTR_FROM_JSON(References, references_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SiteId, siteId_);
    };
    GetOriginPoolResponseBody() = default ;
    GetOriginPoolResponseBody(const GetOriginPoolResponseBody &) = default ;
    GetOriginPoolResponseBody(GetOriginPoolResponseBody &&) = default ;
    GetOriginPoolResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetOriginPoolResponseBody() = default ;
    GetOriginPoolResponseBody& operator=(const GetOriginPoolResponseBody &) = default ;
    GetOriginPoolResponseBody& operator=(GetOriginPoolResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class References : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const References& obj) { 
        DARABONBA_PTR_TO_JSON(DnsRecords, dnsRecords_);
        DARABONBA_PTR_TO_JSON(IPARecords, IPARecords_);
        DARABONBA_PTR_TO_JSON(LoadBalancers, loadBalancers_);
      };
      friend void from_json(const Darabonba::Json& j, References& obj) { 
        DARABONBA_PTR_FROM_JSON(DnsRecords, dnsRecords_);
        DARABONBA_PTR_FROM_JSON(IPARecords, IPARecords_);
        DARABONBA_PTR_FROM_JSON(LoadBalancers, loadBalancers_);
      };
      References() = default ;
      References(const References &) = default ;
      References(References &&) = default ;
      References(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~References() = default ;
      References& operator=(const References &) = default ;
      References& operator=(References &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class LoadBalancers : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const LoadBalancers& obj) { 
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(Name, name_);
        };
        friend void from_json(const Darabonba::Json& j, LoadBalancers& obj) { 
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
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
        virtual bool empty() const override { return this->id_ == nullptr
        && this->name_ == nullptr; };
        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline LoadBalancers& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline LoadBalancers& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      protected:
        // The load balancing ID.
        shared_ptr<int64_t> id_ {};
        // The load balancing name.
        shared_ptr<string> name_ {};
      };

      class IPARecords : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const IPARecords& obj) { 
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(Name, name_);
        };
        friend void from_json(const Darabonba::Json& j, IPARecords& obj) { 
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
        };
        IPARecords() = default ;
        IPARecords(const IPARecords &) = default ;
        IPARecords(IPARecords &&) = default ;
        IPARecords(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~IPARecords() = default ;
        IPARecords& operator=(const IPARecords &) = default ;
        IPARecords& operator=(IPARecords &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->id_ == nullptr
        && this->name_ == nullptr; };
        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline IPARecords& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline IPARecords& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      protected:
        // The ID of the record.
        shared_ptr<int64_t> id_ {};
        // The name of the record.
        shared_ptr<string> name_ {};
      };

      class DnsRecords : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DnsRecords& obj) { 
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(Name, name_);
        };
        friend void from_json(const Darabonba::Json& j, DnsRecords& obj) { 
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
        };
        DnsRecords() = default ;
        DnsRecords(const DnsRecords &) = default ;
        DnsRecords(DnsRecords &&) = default ;
        DnsRecords(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DnsRecords() = default ;
        DnsRecords& operator=(const DnsRecords &) = default ;
        DnsRecords& operator=(DnsRecords &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->id_ == nullptr
        && this->name_ == nullptr; };
        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline DnsRecords& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline DnsRecords& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      protected:
        // The ID of the record.
        shared_ptr<int64_t> id_ {};
        // The name of the record.
        shared_ptr<string> name_ {};
      };

      virtual bool empty() const override { return this->dnsRecords_ == nullptr
        && this->IPARecords_ == nullptr && this->loadBalancers_ == nullptr; };
      // dnsRecords Field Functions 
      bool hasDnsRecords() const { return this->dnsRecords_ != nullptr;};
      void deleteDnsRecords() { this->dnsRecords_ = nullptr;};
      inline const vector<References::DnsRecords> & getDnsRecords() const { DARABONBA_PTR_GET_CONST(dnsRecords_, vector<References::DnsRecords>) };
      inline vector<References::DnsRecords> getDnsRecords() { DARABONBA_PTR_GET(dnsRecords_, vector<References::DnsRecords>) };
      inline References& setDnsRecords(const vector<References::DnsRecords> & dnsRecords) { DARABONBA_PTR_SET_VALUE(dnsRecords_, dnsRecords) };
      inline References& setDnsRecords(vector<References::DnsRecords> && dnsRecords) { DARABONBA_PTR_SET_RVALUE(dnsRecords_, dnsRecords) };


      // IPARecords Field Functions 
      bool hasIPARecords() const { return this->IPARecords_ != nullptr;};
      void deleteIPARecords() { this->IPARecords_ = nullptr;};
      inline const vector<References::IPARecords> & getIPARecords() const { DARABONBA_PTR_GET_CONST(IPARecords_, vector<References::IPARecords>) };
      inline vector<References::IPARecords> getIPARecords() { DARABONBA_PTR_GET(IPARecords_, vector<References::IPARecords>) };
      inline References& setIPARecords(const vector<References::IPARecords> & iPARecords) { DARABONBA_PTR_SET_VALUE(IPARecords_, iPARecords) };
      inline References& setIPARecords(vector<References::IPARecords> && iPARecords) { DARABONBA_PTR_SET_RVALUE(IPARecords_, iPARecords) };


      // loadBalancers Field Functions 
      bool hasLoadBalancers() const { return this->loadBalancers_ != nullptr;};
      void deleteLoadBalancers() { this->loadBalancers_ = nullptr;};
      inline const vector<References::LoadBalancers> & getLoadBalancers() const { DARABONBA_PTR_GET_CONST(loadBalancers_, vector<References::LoadBalancers>) };
      inline vector<References::LoadBalancers> getLoadBalancers() { DARABONBA_PTR_GET(loadBalancers_, vector<References::LoadBalancers>) };
      inline References& setLoadBalancers(const vector<References::LoadBalancers> & loadBalancers) { DARABONBA_PTR_SET_VALUE(loadBalancers_, loadBalancers) };
      inline References& setLoadBalancers(vector<References::LoadBalancers> && loadBalancers) { DARABONBA_PTR_SET_RVALUE(loadBalancers_, loadBalancers) };


    protected:
      // The list of Layer 7 records that use this origin address pool as the origin server.
      shared_ptr<vector<References::DnsRecords>> dnsRecords_ {};
      // The list of Layer 4 records that use this origin address pool as the origin server.
      shared_ptr<vector<References::IPARecords>> IPARecords_ {};
      // The list of load balancing that use this origin IPAM pool.
      shared_ptr<vector<References::LoadBalancers>> loadBalancers_ {};
    };

    class Origins : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Origins& obj) { 
        DARABONBA_PTR_TO_JSON(Address, address_);
        DARABONBA_PTR_TO_JSON(AuthConf, authConf_);
        DARABONBA_PTR_TO_JSON(Enabled, enabled_);
        DARABONBA_ANY_TO_JSON(Header, header_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(InnerType, innerType_);
        DARABONBA_PTR_TO_JSON(IpVersionPolicy, ipVersionPolicy_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(SourceInfo, sourceInfo_);
        DARABONBA_PTR_TO_JSON(Type, type_);
        DARABONBA_PTR_TO_JSON(Weight, weight_);
      };
      friend void from_json(const Darabonba::Json& j, Origins& obj) { 
        DARABONBA_PTR_FROM_JSON(Address, address_);
        DARABONBA_PTR_FROM_JSON(AuthConf, authConf_);
        DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
        DARABONBA_ANY_FROM_JSON(Header, header_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(InnerType, innerType_);
        DARABONBA_PTR_FROM_JSON(IpVersionPolicy, ipVersionPolicy_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(SourceInfo, sourceInfo_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
        DARABONBA_PTR_FROM_JSON(Weight, weight_);
      };
      Origins() = default ;
      Origins(const Origins &) = default ;
      Origins(Origins &&) = default ;
      Origins(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Origins() = default ;
      Origins& operator=(const Origins &) = default ;
      Origins& operator=(Origins &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class SourceInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SourceInfo& obj) { 
          DARABONBA_PTR_TO_JSON(Endpoint, endpoint_);
          DARABONBA_PTR_TO_JSON(Region, region_);
          DARABONBA_PTR_TO_JSON(TunnelRouteId, tunnelRouteId_);
          DARABONBA_PTR_TO_JSON(Type, type_);
          DARABONBA_PTR_TO_JSON(VSwitchIds, vSwitchIds_);
          DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
          DARABONBA_PTR_TO_JSON(VpcTunnelId, vpcTunnelId_);
        };
        friend void from_json(const Darabonba::Json& j, SourceInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(Endpoint, endpoint_);
          DARABONBA_PTR_FROM_JSON(Region, region_);
          DARABONBA_PTR_FROM_JSON(TunnelRouteId, tunnelRouteId_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
          DARABONBA_PTR_FROM_JSON(VSwitchIds, vSwitchIds_);
          DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
          DARABONBA_PTR_FROM_JSON(VpcTunnelId, vpcTunnelId_);
        };
        SourceInfo() = default ;
        SourceInfo(const SourceInfo &) = default ;
        SourceInfo(SourceInfo &&) = default ;
        SourceInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~SourceInfo() = default ;
        SourceInfo& operator=(const SourceInfo &) = default ;
        SourceInfo& operator=(SourceInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->endpoint_ == nullptr
        && this->region_ == nullptr && this->tunnelRouteId_ == nullptr && this->type_ == nullptr && this->vSwitchIds_ == nullptr && this->vpcId_ == nullptr
        && this->vpcTunnelId_ == nullptr; };
        // endpoint Field Functions 
        bool hasEndpoint() const { return this->endpoint_ != nullptr;};
        void deleteEndpoint() { this->endpoint_ = nullptr;};
        inline string getEndpoint() const { DARABONBA_PTR_GET_DEFAULT(endpoint_, "") };
        inline SourceInfo& setEndpoint(string endpoint) { DARABONBA_PTR_SET_VALUE(endpoint_, endpoint) };


        // region Field Functions 
        bool hasRegion() const { return this->region_ != nullptr;};
        void deleteRegion() { this->region_ = nullptr;};
        inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
        inline SourceInfo& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


        // tunnelRouteId Field Functions 
        bool hasTunnelRouteId() const { return this->tunnelRouteId_ != nullptr;};
        void deleteTunnelRouteId() { this->tunnelRouteId_ = nullptr;};
        inline int64_t getTunnelRouteId() const { DARABONBA_PTR_GET_DEFAULT(tunnelRouteId_, 0L) };
        inline SourceInfo& setTunnelRouteId(int64_t tunnelRouteId) { DARABONBA_PTR_SET_VALUE(tunnelRouteId_, tunnelRouteId) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline SourceInfo& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        // vSwitchIds Field Functions 
        bool hasVSwitchIds() const { return this->vSwitchIds_ != nullptr;};
        void deleteVSwitchIds() { this->vSwitchIds_ = nullptr;};
        inline const vector<string> & getVSwitchIds() const { DARABONBA_PTR_GET_CONST(vSwitchIds_, vector<string>) };
        inline vector<string> getVSwitchIds() { DARABONBA_PTR_GET(vSwitchIds_, vector<string>) };
        inline SourceInfo& setVSwitchIds(const vector<string> & vSwitchIds) { DARABONBA_PTR_SET_VALUE(vSwitchIds_, vSwitchIds) };
        inline SourceInfo& setVSwitchIds(vector<string> && vSwitchIds) { DARABONBA_PTR_SET_RVALUE(vSwitchIds_, vSwitchIds) };


        // vpcId Field Functions 
        bool hasVpcId() const { return this->vpcId_ != nullptr;};
        void deleteVpcId() { this->vpcId_ = nullptr;};
        inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
        inline SourceInfo& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


        // vpcTunnelId Field Functions 
        bool hasVpcTunnelId() const { return this->vpcTunnelId_ != nullptr;};
        void deleteVpcTunnelId() { this->vpcTunnelId_ = nullptr;};
        inline int64_t getVpcTunnelId() const { DARABONBA_PTR_GET_DEFAULT(vpcTunnelId_, 0L) };
        inline SourceInfo& setVpcTunnelId(int64_t vpcTunnelId) { DARABONBA_PTR_SET_VALUE(vpcTunnelId_, vpcTunnelId) };


      protected:
        // The identifier of the cloud resource of the tunnel route, such as the instance ID, bucket name, IP address, or domain name.
        shared_ptr<string> endpoint_ {};
        // The region where the cloud resource of the tunnel route is located.
        shared_ptr<string> region_ {};
        // The ID of the referenced tunnel route.
        shared_ptr<int64_t> tunnelRouteId_ {};
        // The cloud resource type of the tunnel route, such as ECS or NLB. This is different from the tunnel_route value of the origin server Type.
        shared_ptr<string> type_ {};
        // The list of vSwitch IDs specified for the tunnel route. This parameter is empty if not specified.
        shared_ptr<vector<string>> vSwitchIds_ {};
        // The instance ID of the VPC-connected instance specified for the tunnel routing. This parameter is empty if not specified.
        shared_ptr<string> vpcId_ {};
        // The ID of the VPC tunnel to which the tunnel route belongs.
        shared_ptr<int64_t> vpcTunnelId_ {};
      };

      class AuthConf : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const AuthConf& obj) { 
          DARABONBA_PTR_TO_JSON(AccessKey, accessKey_);
          DARABONBA_PTR_TO_JSON(AuthType, authType_);
          DARABONBA_PTR_TO_JSON(Region, region_);
          DARABONBA_PTR_TO_JSON(SecretKey, secretKey_);
          DARABONBA_PTR_TO_JSON(Version, version_);
        };
        friend void from_json(const Darabonba::Json& j, AuthConf& obj) { 
          DARABONBA_PTR_FROM_JSON(AccessKey, accessKey_);
          DARABONBA_PTR_FROM_JSON(AuthType, authType_);
          DARABONBA_PTR_FROM_JSON(Region, region_);
          DARABONBA_PTR_FROM_JSON(SecretKey, secretKey_);
          DARABONBA_PTR_FROM_JSON(Version, version_);
        };
        AuthConf() = default ;
        AuthConf(const AuthConf &) = default ;
        AuthConf(AuthConf &&) = default ;
        AuthConf(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~AuthConf() = default ;
        AuthConf& operator=(const AuthConf &) = default ;
        AuthConf& operator=(AuthConf &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->accessKey_ == nullptr
        && this->authType_ == nullptr && this->region_ == nullptr && this->secretKey_ == nullptr && this->version_ == nullptr; };
        // accessKey Field Functions 
        bool hasAccessKey() const { return this->accessKey_ != nullptr;};
        void deleteAccessKey() { this->accessKey_ = nullptr;};
        inline string getAccessKey() const { DARABONBA_PTR_GET_DEFAULT(accessKey_, "") };
        inline AuthConf& setAccessKey(string accessKey) { DARABONBA_PTR_SET_VALUE(accessKey_, accessKey) };


        // authType Field Functions 
        bool hasAuthType() const { return this->authType_ != nullptr;};
        void deleteAuthType() { this->authType_ = nullptr;};
        inline string getAuthType() const { DARABONBA_PTR_GET_DEFAULT(authType_, "") };
        inline AuthConf& setAuthType(string authType) { DARABONBA_PTR_SET_VALUE(authType_, authType) };


        // region Field Functions 
        bool hasRegion() const { return this->region_ != nullptr;};
        void deleteRegion() { this->region_ = nullptr;};
        inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
        inline AuthConf& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


        // secretKey Field Functions 
        bool hasSecretKey() const { return this->secretKey_ != nullptr;};
        void deleteSecretKey() { this->secretKey_ = nullptr;};
        inline string getSecretKey() const { DARABONBA_PTR_GET_DEFAULT(secretKey_, "") };
        inline AuthConf& setSecretKey(string secretKey) { DARABONBA_PTR_SET_VALUE(secretKey_, secretKey) };


        // version Field Functions 
        bool hasVersion() const { return this->version_ != nullptr;};
        void deleteVersion() { this->version_ = nullptr;};
        inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
        inline AuthConf& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


      protected:
        // The AccessKey required when AuthType is set to private_cross_account or private.
        shared_ptr<string> accessKey_ {};
        // The authentication type. Valid values:
        // 
        // - public: Public read/write. Used when the origin server is OSS or S3 and has public read/write permissions.
        // - private_same_account: Private same-account. Used when the origin server is OSS and the authentication type is same-account private authentication.
        // - private_cross_account: Private cross-account. Used when the origin server is OSS and the authentication type is cross-account private authentication.
        // - private: Private. Used when the origin server is S3 and the authentication type is private.
        shared_ptr<string> authType_ {};
        // The region of the origin server required when the origin server is AWS S3.
        shared_ptr<string> region_ {};
        // The SecretKey required when AuthType is set to private_cross_account or private.
        shared_ptr<string> secretKey_ {};
        // The signature version required when the origin server is AWS S3.
        shared_ptr<string> version_ {};
      };

      virtual bool empty() const override { return this->address_ == nullptr
        && this->authConf_ == nullptr && this->enabled_ == nullptr && this->header_ == nullptr && this->id_ == nullptr && this->innerType_ == nullptr
        && this->ipVersionPolicy_ == nullptr && this->name_ == nullptr && this->sourceInfo_ == nullptr && this->type_ == nullptr && this->weight_ == nullptr; };
      // address Field Functions 
      bool hasAddress() const { return this->address_ != nullptr;};
      void deleteAddress() { this->address_ = nullptr;};
      inline string getAddress() const { DARABONBA_PTR_GET_DEFAULT(address_, "") };
      inline Origins& setAddress(string address) { DARABONBA_PTR_SET_VALUE(address_, address) };


      // authConf Field Functions 
      bool hasAuthConf() const { return this->authConf_ != nullptr;};
      void deleteAuthConf() { this->authConf_ = nullptr;};
      inline const Origins::AuthConf & getAuthConf() const { DARABONBA_PTR_GET_CONST(authConf_, Origins::AuthConf) };
      inline Origins::AuthConf getAuthConf() { DARABONBA_PTR_GET(authConf_, Origins::AuthConf) };
      inline Origins& setAuthConf(const Origins::AuthConf & authConf) { DARABONBA_PTR_SET_VALUE(authConf_, authConf) };
      inline Origins& setAuthConf(Origins::AuthConf && authConf) { DARABONBA_PTR_SET_RVALUE(authConf_, authConf) };


      // enabled Field Functions 
      bool hasEnabled() const { return this->enabled_ != nullptr;};
      void deleteEnabled() { this->enabled_ = nullptr;};
      inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
      inline Origins& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      // header Field Functions 
      bool hasHeader() const { return this->header_ != nullptr;};
      void deleteHeader() { this->header_ = nullptr;};
      inline       const Darabonba::Json & getHeader() const { DARABONBA_GET(header_) };
      Darabonba::Json & getHeader() { DARABONBA_GET(header_) };
      inline Origins& setHeader(const Darabonba::Json & header) { DARABONBA_SET_VALUE(header_, header) };
      inline Origins& setHeader(Darabonba::Json && header) { DARABONBA_SET_RVALUE(header_, header) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
      inline Origins& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // innerType Field Functions 
      bool hasInnerType() const { return this->innerType_ != nullptr;};
      void deleteInnerType() { this->innerType_ = nullptr;};
      inline string getInnerType() const { DARABONBA_PTR_GET_DEFAULT(innerType_, "") };
      inline Origins& setInnerType(string innerType) { DARABONBA_PTR_SET_VALUE(innerType_, innerType) };


      // ipVersionPolicy Field Functions 
      bool hasIpVersionPolicy() const { return this->ipVersionPolicy_ != nullptr;};
      void deleteIpVersionPolicy() { this->ipVersionPolicy_ = nullptr;};
      inline string getIpVersionPolicy() const { DARABONBA_PTR_GET_DEFAULT(ipVersionPolicy_, "") };
      inline Origins& setIpVersionPolicy(string ipVersionPolicy) { DARABONBA_PTR_SET_VALUE(ipVersionPolicy_, ipVersionPolicy) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Origins& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // sourceInfo Field Functions 
      bool hasSourceInfo() const { return this->sourceInfo_ != nullptr;};
      void deleteSourceInfo() { this->sourceInfo_ = nullptr;};
      inline const Origins::SourceInfo & getSourceInfo() const { DARABONBA_PTR_GET_CONST(sourceInfo_, Origins::SourceInfo) };
      inline Origins::SourceInfo getSourceInfo() { DARABONBA_PTR_GET(sourceInfo_, Origins::SourceInfo) };
      inline Origins& setSourceInfo(const Origins::SourceInfo & sourceInfo) { DARABONBA_PTR_SET_VALUE(sourceInfo_, sourceInfo) };
      inline Origins& setSourceInfo(Origins::SourceInfo && sourceInfo) { DARABONBA_PTR_SET_RVALUE(sourceInfo_, sourceInfo) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Origins& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      // weight Field Functions 
      bool hasWeight() const { return this->weight_ != nullptr;};
      void deleteWeight() { this->weight_ = nullptr;};
      inline int32_t getWeight() const { DARABONBA_PTR_GET_DEFAULT(weight_, 0) };
      inline Origins& setWeight(int32_t weight) { DARABONBA_PTR_SET_VALUE(weight_, weight) };


    protected:
      // The addresses of the origin server, such as www.example.com. If Type is set to tunnel_route, this parameter indicates the ID of the referenced tunnel routing.
      shared_ptr<string> address_ {};
      // The authentication information. If the origin server is OSS or S3 and requires authentication, you must pass the authentication configuration information.
      shared_ptr<Origins::AuthConf> authConf_ {};
      // Indicates whether the origin server is enabled. Valid values:
      // 
      // - true: Enabled.
      // - false: Disabled.
      shared_ptr<bool> enabled_ {};
      // The request header included in back-to-origin requests. Only Host is supported.
      Darabonba::Json header_ {};
      // The ID of the origin server.
      shared_ptr<int64_t> id_ {};
      // The internal type of the origin server. This parameter is read-only and generated by the server. If Type is set to tunnel_route, tunnel_route is returned.
      shared_ptr<string> innerType_ {};
      // The IP protocol version used for back-to-origin requests. Valid values:
      // - round_robin: Default policy. Randomly polls IPv4 or IPv6 origin servers.
      // - ipv4_first: Prioritizes IPv4 origin servers.
      // - ipv6_first: Prioritizes IPv6 origin servers.
      // - follow: Prioritizes the IP version used by the client.
      shared_ptr<string> ipVersionPolicy_ {};
      // The name of the origin server.
      shared_ptr<string> name_ {};
      // The source information of the origin server. This parameter is read-only. If Type is set to tunnel_route, the server queries and populates this parameter based on the tunnel route ID in Address. You do not need to specify this parameter when creating or updating an origin server.
      shared_ptr<Origins::SourceInfo> sourceInfo_ {};
      // The type of the origin server. Valid values:
      // 
      // - ip_domain: IP address or domain name origin server.
      // - OSS: OSS address origin server.
      // - S3: AWS S3 origin server.
      // - tunnel_route: Tunnel route origin server. For the actual cloud resource type, see SourceInfo.Type.
      shared_ptr<string> type_ {};
      // The weight. Valid values: integers from 0 to 100.
      shared_ptr<int32_t> weight_ {};
    };

    virtual bool empty() const override { return this->enabled_ == nullptr
        && this->id_ == nullptr && this->name_ == nullptr && this->origins_ == nullptr && this->recordName_ == nullptr && this->referenceLBCount_ == nullptr
        && this->references_ == nullptr && this->requestId_ == nullptr && this->siteId_ == nullptr; };
    // enabled Field Functions 
    bool hasEnabled() const { return this->enabled_ != nullptr;};
    void deleteEnabled() { this->enabled_ = nullptr;};
    inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
    inline GetOriginPoolResponseBody& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
    inline GetOriginPoolResponseBody& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline GetOriginPoolResponseBody& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // origins Field Functions 
    bool hasOrigins() const { return this->origins_ != nullptr;};
    void deleteOrigins() { this->origins_ = nullptr;};
    inline const vector<GetOriginPoolResponseBody::Origins> & getOrigins() const { DARABONBA_PTR_GET_CONST(origins_, vector<GetOriginPoolResponseBody::Origins>) };
    inline vector<GetOriginPoolResponseBody::Origins> getOrigins() { DARABONBA_PTR_GET(origins_, vector<GetOriginPoolResponseBody::Origins>) };
    inline GetOriginPoolResponseBody& setOrigins(const vector<GetOriginPoolResponseBody::Origins> & origins) { DARABONBA_PTR_SET_VALUE(origins_, origins) };
    inline GetOriginPoolResponseBody& setOrigins(vector<GetOriginPoolResponseBody::Origins> && origins) { DARABONBA_PTR_SET_RVALUE(origins_, origins) };


    // recordName Field Functions 
    bool hasRecordName() const { return this->recordName_ != nullptr;};
    void deleteRecordName() { this->recordName_ = nullptr;};
    inline string getRecordName() const { DARABONBA_PTR_GET_DEFAULT(recordName_, "") };
    inline GetOriginPoolResponseBody& setRecordName(string recordName) { DARABONBA_PTR_SET_VALUE(recordName_, recordName) };


    // referenceLBCount Field Functions 
    bool hasReferenceLBCount() const { return this->referenceLBCount_ != nullptr;};
    void deleteReferenceLBCount() { this->referenceLBCount_ = nullptr;};
    inline int32_t getReferenceLBCount() const { DARABONBA_PTR_GET_DEFAULT(referenceLBCount_, 0) };
    inline GetOriginPoolResponseBody& setReferenceLBCount(int32_t referenceLBCount) { DARABONBA_PTR_SET_VALUE(referenceLBCount_, referenceLBCount) };


    // references Field Functions 
    bool hasReferences() const { return this->references_ != nullptr;};
    void deleteReferences() { this->references_ = nullptr;};
    inline const GetOriginPoolResponseBody::References & getReferences() const { DARABONBA_PTR_GET_CONST(references_, GetOriginPoolResponseBody::References) };
    inline GetOriginPoolResponseBody::References getReferences() { DARABONBA_PTR_GET(references_, GetOriginPoolResponseBody::References) };
    inline GetOriginPoolResponseBody& setReferences(const GetOriginPoolResponseBody::References & references) { DARABONBA_PTR_SET_VALUE(references_, references) };
    inline GetOriginPoolResponseBody& setReferences(GetOriginPoolResponseBody::References && references) { DARABONBA_PTR_SET_RVALUE(references_, references) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetOriginPoolResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // siteId Field Functions 
    bool hasSiteId() const { return this->siteId_ != nullptr;};
    void deleteSiteId() { this->siteId_ = nullptr;};
    inline int64_t getSiteId() const { DARABONBA_PTR_GET_DEFAULT(siteId_, 0L) };
    inline GetOriginPoolResponseBody& setSiteId(int64_t siteId) { DARABONBA_PTR_SET_VALUE(siteId_, siteId) };


  protected:
    // Indicates whether the origin address pool is enabled. Valid values:
    // 
    // - true: Enabled.
    // - false: Disabled.
    shared_ptr<bool> enabled_ {};
    // The origin address pool ID.
    shared_ptr<int64_t> id_ {};
    // The name of the origin address pool. The name must be unique within a site.
    shared_ptr<string> name_ {};
    // The information about the origin servers added to the origin address pool.
    shared_ptr<vector<GetOriginPoolResponseBody::Origins>> origins_ {};
    // The domain name allocated to the origin IPAM pool, which can be used as the addresses of the origin server for records under the site.
    shared_ptr<string> recordName_ {};
    // The number of load balancing that reference this origin IPAM pool.
    shared_ptr<int32_t> referenceLBCount_ {};
    // The reference information of the origin IPAM pool. An origin IPAM pool is considered referenced when it is configured in load balancing or configured as an origin server in a record.
    shared_ptr<GetOriginPoolResponseBody::References> references_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The ID of the site to which the origin address pool belongs.
    shared_ptr<int64_t> siteId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ESA20240910
#endif
