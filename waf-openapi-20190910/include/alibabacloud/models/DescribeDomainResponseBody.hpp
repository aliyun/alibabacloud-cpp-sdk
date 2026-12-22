// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEDOMAINRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEDOMAINRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20190910
{
namespace Models
{
  class DescribeDomainResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeDomainResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Domain, domain_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeDomainResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Domain, domain_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeDomainResponseBody() = default ;
    DescribeDomainResponseBody(const DescribeDomainResponseBody &) = default ;
    DescribeDomainResponseBody(DescribeDomainResponseBody &&) = default ;
    DescribeDomainResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeDomainResponseBody() = default ;
    DescribeDomainResponseBody& operator=(const DescribeDomainResponseBody &) = default ;
    DescribeDomainResponseBody& operator=(DescribeDomainResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Domain : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Domain& obj) { 
        DARABONBA_PTR_TO_JSON(AccessHeaderMode, accessHeaderMode_);
        DARABONBA_PTR_TO_JSON(AccessHeaders, accessHeaders_);
        DARABONBA_PTR_TO_JSON(AccessType, accessType_);
        DARABONBA_PTR_TO_JSON(CloudNativeInstances, cloudNativeInstances_);
        DARABONBA_PTR_TO_JSON(ClusterType, clusterType_);
        DARABONBA_PTR_TO_JSON(Cname, cname_);
        DARABONBA_PTR_TO_JSON(ConnectionTime, connectionTime_);
        DARABONBA_PTR_TO_JSON(Http2Port, http2Port_);
        DARABONBA_PTR_TO_JSON(HttpPort, httpPort_);
        DARABONBA_PTR_TO_JSON(HttpToUserIp, httpToUserIp_);
        DARABONBA_PTR_TO_JSON(HttpsPort, httpsPort_);
        DARABONBA_PTR_TO_JSON(HttpsRedirect, httpsRedirect_);
        DARABONBA_PTR_TO_JSON(IpFollowStatus, ipFollowStatus_);
        DARABONBA_PTR_TO_JSON(IsAccessProduct, isAccessProduct_);
        DARABONBA_PTR_TO_JSON(Keepalive, keepalive_);
        DARABONBA_PTR_TO_JSON(KeepaliveRequests, keepaliveRequests_);
        DARABONBA_PTR_TO_JSON(KeepaliveTimeout, keepaliveTimeout_);
        DARABONBA_PTR_TO_JSON(LoadBalancing, loadBalancing_);
        DARABONBA_PTR_TO_JSON(LogHeaders, logHeaders_);
        DARABONBA_PTR_TO_JSON(ReadTime, readTime_);
        DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
        DARABONBA_PTR_TO_JSON(Retry, retry_);
        DARABONBA_PTR_TO_JSON(SniHost, sniHost_);
        DARABONBA_PTR_TO_JSON(SniStatus, sniStatus_);
        DARABONBA_PTR_TO_JSON(SourceIps, sourceIps_);
        DARABONBA_PTR_TO_JSON(Version, version_);
        DARABONBA_PTR_TO_JSON(WriteTime, writeTime_);
      };
      friend void from_json(const Darabonba::Json& j, Domain& obj) { 
        DARABONBA_PTR_FROM_JSON(AccessHeaderMode, accessHeaderMode_);
        DARABONBA_PTR_FROM_JSON(AccessHeaders, accessHeaders_);
        DARABONBA_PTR_FROM_JSON(AccessType, accessType_);
        DARABONBA_PTR_FROM_JSON(CloudNativeInstances, cloudNativeInstances_);
        DARABONBA_PTR_FROM_JSON(ClusterType, clusterType_);
        DARABONBA_PTR_FROM_JSON(Cname, cname_);
        DARABONBA_PTR_FROM_JSON(ConnectionTime, connectionTime_);
        DARABONBA_PTR_FROM_JSON(Http2Port, http2Port_);
        DARABONBA_PTR_FROM_JSON(HttpPort, httpPort_);
        DARABONBA_PTR_FROM_JSON(HttpToUserIp, httpToUserIp_);
        DARABONBA_PTR_FROM_JSON(HttpsPort, httpsPort_);
        DARABONBA_PTR_FROM_JSON(HttpsRedirect, httpsRedirect_);
        DARABONBA_PTR_FROM_JSON(IpFollowStatus, ipFollowStatus_);
        DARABONBA_PTR_FROM_JSON(IsAccessProduct, isAccessProduct_);
        DARABONBA_PTR_FROM_JSON(Keepalive, keepalive_);
        DARABONBA_PTR_FROM_JSON(KeepaliveRequests, keepaliveRequests_);
        DARABONBA_PTR_FROM_JSON(KeepaliveTimeout, keepaliveTimeout_);
        DARABONBA_PTR_FROM_JSON(LoadBalancing, loadBalancing_);
        DARABONBA_PTR_FROM_JSON(LogHeaders, logHeaders_);
        DARABONBA_PTR_FROM_JSON(ReadTime, readTime_);
        DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
        DARABONBA_PTR_FROM_JSON(Retry, retry_);
        DARABONBA_PTR_FROM_JSON(SniHost, sniHost_);
        DARABONBA_PTR_FROM_JSON(SniStatus, sniStatus_);
        DARABONBA_PTR_FROM_JSON(SourceIps, sourceIps_);
        DARABONBA_PTR_FROM_JSON(Version, version_);
        DARABONBA_PTR_FROM_JSON(WriteTime, writeTime_);
      };
      Domain() = default ;
      Domain(const Domain &) = default ;
      Domain(Domain &&) = default ;
      Domain(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Domain() = default ;
      Domain& operator=(const Domain &) = default ;
      Domain& operator=(Domain &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class LogHeaders : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const LogHeaders& obj) { 
          DARABONBA_PTR_TO_JSON(k, k_);
          DARABONBA_PTR_TO_JSON(v, v_);
        };
        friend void from_json(const Darabonba::Json& j, LogHeaders& obj) { 
          DARABONBA_PTR_FROM_JSON(k, k_);
          DARABONBA_PTR_FROM_JSON(v, v_);
        };
        LogHeaders() = default ;
        LogHeaders(const LogHeaders &) = default ;
        LogHeaders(LogHeaders &&) = default ;
        LogHeaders(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~LogHeaders() = default ;
        LogHeaders& operator=(const LogHeaders &) = default ;
        LogHeaders& operator=(LogHeaders &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->k_ == nullptr
        && this->v_ == nullptr; };
        // k Field Functions 
        bool hasK() const { return this->k_ != nullptr;};
        void deleteK() { this->k_ = nullptr;};
        inline string getK() const { DARABONBA_PTR_GET_DEFAULT(k_, "") };
        inline LogHeaders& setK(string k) { DARABONBA_PTR_SET_VALUE(k_, k) };


        // v Field Functions 
        bool hasV() const { return this->v_ != nullptr;};
        void deleteV() { this->v_ = nullptr;};
        inline string getV() const { DARABONBA_PTR_GET_DEFAULT(v_, "") };
        inline LogHeaders& setV(string v) { DARABONBA_PTR_SET_VALUE(v_, v) };


      protected:
        // The name of the traffic marking field.
        shared_ptr<string> k_ {};
        // The value of the traffic marking field.
        shared_ptr<string> v_ {};
      };

      class CloudNativeInstances : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const CloudNativeInstances& obj) { 
          DARABONBA_PTR_TO_JSON(CloudNativeProductName, cloudNativeProductName_);
          DARABONBA_PTR_TO_JSON(IPAddressList, IPAddressList_);
          DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
          DARABONBA_PTR_TO_JSON(ProtocolPortConfigs, protocolPortConfigs_);
          DARABONBA_PTR_TO_JSON(RedirectionTypeName, redirectionTypeName_);
        };
        friend void from_json(const Darabonba::Json& j, CloudNativeInstances& obj) { 
          DARABONBA_PTR_FROM_JSON(CloudNativeProductName, cloudNativeProductName_);
          DARABONBA_PTR_FROM_JSON(IPAddressList, IPAddressList_);
          DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
          DARABONBA_PTR_FROM_JSON(ProtocolPortConfigs, protocolPortConfigs_);
          DARABONBA_PTR_FROM_JSON(RedirectionTypeName, redirectionTypeName_);
        };
        CloudNativeInstances() = default ;
        CloudNativeInstances(const CloudNativeInstances &) = default ;
        CloudNativeInstances(CloudNativeInstances &&) = default ;
        CloudNativeInstances(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~CloudNativeInstances() = default ;
        CloudNativeInstances& operator=(const CloudNativeInstances &) = default ;
        CloudNativeInstances& operator=(CloudNativeInstances &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class ProtocolPortConfigs : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const ProtocolPortConfigs& obj) { 
            DARABONBA_PTR_TO_JSON(Ports, ports_);
            DARABONBA_PTR_TO_JSON(Protocol, protocol_);
          };
          friend void from_json(const Darabonba::Json& j, ProtocolPortConfigs& obj) { 
            DARABONBA_PTR_FROM_JSON(Ports, ports_);
            DARABONBA_PTR_FROM_JSON(Protocol, protocol_);
          };
          ProtocolPortConfigs() = default ;
          ProtocolPortConfigs(const ProtocolPortConfigs &) = default ;
          ProtocolPortConfigs(ProtocolPortConfigs &&) = default ;
          ProtocolPortConfigs(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~ProtocolPortConfigs() = default ;
          ProtocolPortConfigs& operator=(const ProtocolPortConfigs &) = default ;
          ProtocolPortConfigs& operator=(ProtocolPortConfigs &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->ports_ == nullptr
        && this->protocol_ == nullptr; };
          // ports Field Functions 
          bool hasPorts() const { return this->ports_ != nullptr;};
          void deletePorts() { this->ports_ = nullptr;};
          inline const vector<int32_t> & getPorts() const { DARABONBA_PTR_GET_CONST(ports_, vector<int32_t>) };
          inline vector<int32_t> getPorts() { DARABONBA_PTR_GET(ports_, vector<int32_t>) };
          inline ProtocolPortConfigs& setPorts(const vector<int32_t> & ports) { DARABONBA_PTR_SET_VALUE(ports_, ports) };
          inline ProtocolPortConfigs& setPorts(vector<int32_t> && ports) { DARABONBA_PTR_SET_RVALUE(ports_, ports) };


          // protocol Field Functions 
          bool hasProtocol() const { return this->protocol_ != nullptr;};
          void deleteProtocol() { this->protocol_ = nullptr;};
          inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
          inline ProtocolPortConfigs& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


        protected:
          // The list of ports.
          shared_ptr<vector<int32_t>> ports_ {};
          // The protocol type. Valid values:
          // - **http**: HTTP.
          // - **https**: HTTPS.
          shared_ptr<string> protocol_ {};
        };

        virtual bool empty() const override { return this->cloudNativeProductName_ == nullptr
        && this->IPAddressList_ == nullptr && this->instanceId_ == nullptr && this->protocolPortConfigs_ == nullptr && this->redirectionTypeName_ == nullptr; };
        // cloudNativeProductName Field Functions 
        bool hasCloudNativeProductName() const { return this->cloudNativeProductName_ != nullptr;};
        void deleteCloudNativeProductName() { this->cloudNativeProductName_ = nullptr;};
        inline string getCloudNativeProductName() const { DARABONBA_PTR_GET_DEFAULT(cloudNativeProductName_, "") };
        inline CloudNativeInstances& setCloudNativeProductName(string cloudNativeProductName) { DARABONBA_PTR_SET_VALUE(cloudNativeProductName_, cloudNativeProductName) };


        // IPAddressList Field Functions 
        bool hasIPAddressList() const { return this->IPAddressList_ != nullptr;};
        void deleteIPAddressList() { this->IPAddressList_ = nullptr;};
        inline const vector<string> & getIPAddressList() const { DARABONBA_PTR_GET_CONST(IPAddressList_, vector<string>) };
        inline vector<string> getIPAddressList() { DARABONBA_PTR_GET(IPAddressList_, vector<string>) };
        inline CloudNativeInstances& setIPAddressList(const vector<string> & IPAddressList) { DARABONBA_PTR_SET_VALUE(IPAddressList_, IPAddressList) };
        inline CloudNativeInstances& setIPAddressList(vector<string> && IPAddressList) { DARABONBA_PTR_SET_RVALUE(IPAddressList_, IPAddressList) };


        // instanceId Field Functions 
        bool hasInstanceId() const { return this->instanceId_ != nullptr;};
        void deleteInstanceId() { this->instanceId_ = nullptr;};
        inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
        inline CloudNativeInstances& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


        // protocolPortConfigs Field Functions 
        bool hasProtocolPortConfigs() const { return this->protocolPortConfigs_ != nullptr;};
        void deleteProtocolPortConfigs() { this->protocolPortConfigs_ = nullptr;};
        inline const vector<CloudNativeInstances::ProtocolPortConfigs> & getProtocolPortConfigs() const { DARABONBA_PTR_GET_CONST(protocolPortConfigs_, vector<CloudNativeInstances::ProtocolPortConfigs>) };
        inline vector<CloudNativeInstances::ProtocolPortConfigs> getProtocolPortConfigs() { DARABONBA_PTR_GET(protocolPortConfigs_, vector<CloudNativeInstances::ProtocolPortConfigs>) };
        inline CloudNativeInstances& setProtocolPortConfigs(const vector<CloudNativeInstances::ProtocolPortConfigs> & protocolPortConfigs) { DARABONBA_PTR_SET_VALUE(protocolPortConfigs_, protocolPortConfigs) };
        inline CloudNativeInstances& setProtocolPortConfigs(vector<CloudNativeInstances::ProtocolPortConfigs> && protocolPortConfigs) { DARABONBA_PTR_SET_RVALUE(protocolPortConfigs_, protocolPortConfigs) };


        // redirectionTypeName Field Functions 
        bool hasRedirectionTypeName() const { return this->redirectionTypeName_ != nullptr;};
        void deleteRedirectionTypeName() { this->redirectionTypeName_ = nullptr;};
        inline string getRedirectionTypeName() const { DARABONBA_PTR_GET_DEFAULT(redirectionTypeName_, "") };
        inline CloudNativeInstances& setRedirectionTypeName(string redirectionTypeName) { DARABONBA_PTR_SET_VALUE(redirectionTypeName_, redirectionTypeName) };


      protected:
        // The type of the cloud service instance. Valid values:
        // 
        // - **SLB**: Classic Load Balancing (CLB) instance.
        // - **ECS**: cloud server ECS instance.
        // - **ALB**: Application Load Balancing (ALB) instance.
        shared_ptr<string> cloudNativeProductName_ {};
        // The list of public IP addresses of the cloud service instance.
        shared_ptr<vector<string>> IPAddressList_ {};
        // The ID of the cloud service instance.
        shared_ptr<string> instanceId_ {};
        // The list of protocol and port configurations.
        shared_ptr<vector<CloudNativeInstances::ProtocolPortConfigs>> protocolPortConfigs_ {};
        // The type of the traffic redirection port. Valid values:
        // 
        // - **SLB-L4**: traffic is redirected from a Layer 4 listening port of a Classic Load Balancing (CLB) instance to WAF for protection.
        // - **SLB-L7**: traffic is redirected from a Layer 7 listening port of a CLB instance to WAF for protection.
        // - **ECS**: traffic is redirected from a listening port of a cloud server ECS instance to WAF for protection.
        // - **ALB**: traffic is redirected from an HTTP or HTTPS listening port of an Application Load Balancing (ALB) instance to WAF for protection.
        shared_ptr<string> redirectionTypeName_ {};
      };

      virtual bool empty() const override { return this->accessHeaderMode_ == nullptr
        && this->accessHeaders_ == nullptr && this->accessType_ == nullptr && this->cloudNativeInstances_ == nullptr && this->clusterType_ == nullptr && this->cname_ == nullptr
        && this->connectionTime_ == nullptr && this->http2Port_ == nullptr && this->httpPort_ == nullptr && this->httpToUserIp_ == nullptr && this->httpsPort_ == nullptr
        && this->httpsRedirect_ == nullptr && this->ipFollowStatus_ == nullptr && this->isAccessProduct_ == nullptr && this->keepalive_ == nullptr && this->keepaliveRequests_ == nullptr
        && this->keepaliveTimeout_ == nullptr && this->loadBalancing_ == nullptr && this->logHeaders_ == nullptr && this->readTime_ == nullptr && this->resourceGroupId_ == nullptr
        && this->retry_ == nullptr && this->sniHost_ == nullptr && this->sniStatus_ == nullptr && this->sourceIps_ == nullptr && this->version_ == nullptr
        && this->writeTime_ == nullptr; };
      // accessHeaderMode Field Functions 
      bool hasAccessHeaderMode() const { return this->accessHeaderMode_ != nullptr;};
      void deleteAccessHeaderMode() { this->accessHeaderMode_ = nullptr;};
      inline int32_t getAccessHeaderMode() const { DARABONBA_PTR_GET_DEFAULT(accessHeaderMode_, 0) };
      inline Domain& setAccessHeaderMode(int32_t accessHeaderMode) { DARABONBA_PTR_SET_VALUE(accessHeaderMode_, accessHeaderMode) };


      // accessHeaders Field Functions 
      bool hasAccessHeaders() const { return this->accessHeaders_ != nullptr;};
      void deleteAccessHeaders() { this->accessHeaders_ = nullptr;};
      inline const vector<string> & getAccessHeaders() const { DARABONBA_PTR_GET_CONST(accessHeaders_, vector<string>) };
      inline vector<string> getAccessHeaders() { DARABONBA_PTR_GET(accessHeaders_, vector<string>) };
      inline Domain& setAccessHeaders(const vector<string> & accessHeaders) { DARABONBA_PTR_SET_VALUE(accessHeaders_, accessHeaders) };
      inline Domain& setAccessHeaders(vector<string> && accessHeaders) { DARABONBA_PTR_SET_RVALUE(accessHeaders_, accessHeaders) };


      // accessType Field Functions 
      bool hasAccessType() const { return this->accessType_ != nullptr;};
      void deleteAccessType() { this->accessType_ = nullptr;};
      inline string getAccessType() const { DARABONBA_PTR_GET_DEFAULT(accessType_, "") };
      inline Domain& setAccessType(string accessType) { DARABONBA_PTR_SET_VALUE(accessType_, accessType) };


      // cloudNativeInstances Field Functions 
      bool hasCloudNativeInstances() const { return this->cloudNativeInstances_ != nullptr;};
      void deleteCloudNativeInstances() { this->cloudNativeInstances_ = nullptr;};
      inline const vector<Domain::CloudNativeInstances> & getCloudNativeInstances() const { DARABONBA_PTR_GET_CONST(cloudNativeInstances_, vector<Domain::CloudNativeInstances>) };
      inline vector<Domain::CloudNativeInstances> getCloudNativeInstances() { DARABONBA_PTR_GET(cloudNativeInstances_, vector<Domain::CloudNativeInstances>) };
      inline Domain& setCloudNativeInstances(const vector<Domain::CloudNativeInstances> & cloudNativeInstances) { DARABONBA_PTR_SET_VALUE(cloudNativeInstances_, cloudNativeInstances) };
      inline Domain& setCloudNativeInstances(vector<Domain::CloudNativeInstances> && cloudNativeInstances) { DARABONBA_PTR_SET_RVALUE(cloudNativeInstances_, cloudNativeInstances) };


      // clusterType Field Functions 
      bool hasClusterType() const { return this->clusterType_ != nullptr;};
      void deleteClusterType() { this->clusterType_ = nullptr;};
      inline int32_t getClusterType() const { DARABONBA_PTR_GET_DEFAULT(clusterType_, 0) };
      inline Domain& setClusterType(int32_t clusterType) { DARABONBA_PTR_SET_VALUE(clusterType_, clusterType) };


      // cname Field Functions 
      bool hasCname() const { return this->cname_ != nullptr;};
      void deleteCname() { this->cname_ = nullptr;};
      inline string getCname() const { DARABONBA_PTR_GET_DEFAULT(cname_, "") };
      inline Domain& setCname(string cname) { DARABONBA_PTR_SET_VALUE(cname_, cname) };


      // connectionTime Field Functions 
      bool hasConnectionTime() const { return this->connectionTime_ != nullptr;};
      void deleteConnectionTime() { this->connectionTime_ = nullptr;};
      inline int32_t getConnectionTime() const { DARABONBA_PTR_GET_DEFAULT(connectionTime_, 0) };
      inline Domain& setConnectionTime(int32_t connectionTime) { DARABONBA_PTR_SET_VALUE(connectionTime_, connectionTime) };


      // http2Port Field Functions 
      bool hasHttp2Port() const { return this->http2Port_ != nullptr;};
      void deleteHttp2Port() { this->http2Port_ = nullptr;};
      inline const vector<int32_t> & getHttp2Port() const { DARABONBA_PTR_GET_CONST(http2Port_, vector<int32_t>) };
      inline vector<int32_t> getHttp2Port() { DARABONBA_PTR_GET(http2Port_, vector<int32_t>) };
      inline Domain& setHttp2Port(const vector<int32_t> & http2Port) { DARABONBA_PTR_SET_VALUE(http2Port_, http2Port) };
      inline Domain& setHttp2Port(vector<int32_t> && http2Port) { DARABONBA_PTR_SET_RVALUE(http2Port_, http2Port) };


      // httpPort Field Functions 
      bool hasHttpPort() const { return this->httpPort_ != nullptr;};
      void deleteHttpPort() { this->httpPort_ = nullptr;};
      inline const vector<int32_t> & getHttpPort() const { DARABONBA_PTR_GET_CONST(httpPort_, vector<int32_t>) };
      inline vector<int32_t> getHttpPort() { DARABONBA_PTR_GET(httpPort_, vector<int32_t>) };
      inline Domain& setHttpPort(const vector<int32_t> & httpPort) { DARABONBA_PTR_SET_VALUE(httpPort_, httpPort) };
      inline Domain& setHttpPort(vector<int32_t> && httpPort) { DARABONBA_PTR_SET_RVALUE(httpPort_, httpPort) };


      // httpToUserIp Field Functions 
      bool hasHttpToUserIp() const { return this->httpToUserIp_ != nullptr;};
      void deleteHttpToUserIp() { this->httpToUserIp_ = nullptr;};
      inline int32_t getHttpToUserIp() const { DARABONBA_PTR_GET_DEFAULT(httpToUserIp_, 0) };
      inline Domain& setHttpToUserIp(int32_t httpToUserIp) { DARABONBA_PTR_SET_VALUE(httpToUserIp_, httpToUserIp) };


      // httpsPort Field Functions 
      bool hasHttpsPort() const { return this->httpsPort_ != nullptr;};
      void deleteHttpsPort() { this->httpsPort_ = nullptr;};
      inline const vector<int32_t> & getHttpsPort() const { DARABONBA_PTR_GET_CONST(httpsPort_, vector<int32_t>) };
      inline vector<int32_t> getHttpsPort() { DARABONBA_PTR_GET(httpsPort_, vector<int32_t>) };
      inline Domain& setHttpsPort(const vector<int32_t> & httpsPort) { DARABONBA_PTR_SET_VALUE(httpsPort_, httpsPort) };
      inline Domain& setHttpsPort(vector<int32_t> && httpsPort) { DARABONBA_PTR_SET_RVALUE(httpsPort_, httpsPort) };


      // httpsRedirect Field Functions 
      bool hasHttpsRedirect() const { return this->httpsRedirect_ != nullptr;};
      void deleteHttpsRedirect() { this->httpsRedirect_ = nullptr;};
      inline int32_t getHttpsRedirect() const { DARABONBA_PTR_GET_DEFAULT(httpsRedirect_, 0) };
      inline Domain& setHttpsRedirect(int32_t httpsRedirect) { DARABONBA_PTR_SET_VALUE(httpsRedirect_, httpsRedirect) };


      // ipFollowStatus Field Functions 
      bool hasIpFollowStatus() const { return this->ipFollowStatus_ != nullptr;};
      void deleteIpFollowStatus() { this->ipFollowStatus_ = nullptr;};
      inline int32_t getIpFollowStatus() const { DARABONBA_PTR_GET_DEFAULT(ipFollowStatus_, 0) };
      inline Domain& setIpFollowStatus(int32_t ipFollowStatus) { DARABONBA_PTR_SET_VALUE(ipFollowStatus_, ipFollowStatus) };


      // isAccessProduct Field Functions 
      bool hasIsAccessProduct() const { return this->isAccessProduct_ != nullptr;};
      void deleteIsAccessProduct() { this->isAccessProduct_ = nullptr;};
      inline int32_t getIsAccessProduct() const { DARABONBA_PTR_GET_DEFAULT(isAccessProduct_, 0) };
      inline Domain& setIsAccessProduct(int32_t isAccessProduct) { DARABONBA_PTR_SET_VALUE(isAccessProduct_, isAccessProduct) };


      // keepalive Field Functions 
      bool hasKeepalive() const { return this->keepalive_ != nullptr;};
      void deleteKeepalive() { this->keepalive_ = nullptr;};
      inline bool getKeepalive() const { DARABONBA_PTR_GET_DEFAULT(keepalive_, false) };
      inline Domain& setKeepalive(bool keepalive) { DARABONBA_PTR_SET_VALUE(keepalive_, keepalive) };


      // keepaliveRequests Field Functions 
      bool hasKeepaliveRequests() const { return this->keepaliveRequests_ != nullptr;};
      void deleteKeepaliveRequests() { this->keepaliveRequests_ = nullptr;};
      inline int32_t getKeepaliveRequests() const { DARABONBA_PTR_GET_DEFAULT(keepaliveRequests_, 0) };
      inline Domain& setKeepaliveRequests(int32_t keepaliveRequests) { DARABONBA_PTR_SET_VALUE(keepaliveRequests_, keepaliveRequests) };


      // keepaliveTimeout Field Functions 
      bool hasKeepaliveTimeout() const { return this->keepaliveTimeout_ != nullptr;};
      void deleteKeepaliveTimeout() { this->keepaliveTimeout_ = nullptr;};
      inline int32_t getKeepaliveTimeout() const { DARABONBA_PTR_GET_DEFAULT(keepaliveTimeout_, 0) };
      inline Domain& setKeepaliveTimeout(int32_t keepaliveTimeout) { DARABONBA_PTR_SET_VALUE(keepaliveTimeout_, keepaliveTimeout) };


      // loadBalancing Field Functions 
      bool hasLoadBalancing() const { return this->loadBalancing_ != nullptr;};
      void deleteLoadBalancing() { this->loadBalancing_ = nullptr;};
      inline int32_t getLoadBalancing() const { DARABONBA_PTR_GET_DEFAULT(loadBalancing_, 0) };
      inline Domain& setLoadBalancing(int32_t loadBalancing) { DARABONBA_PTR_SET_VALUE(loadBalancing_, loadBalancing) };


      // logHeaders Field Functions 
      bool hasLogHeaders() const { return this->logHeaders_ != nullptr;};
      void deleteLogHeaders() { this->logHeaders_ = nullptr;};
      inline const vector<Domain::LogHeaders> & getLogHeaders() const { DARABONBA_PTR_GET_CONST(logHeaders_, vector<Domain::LogHeaders>) };
      inline vector<Domain::LogHeaders> getLogHeaders() { DARABONBA_PTR_GET(logHeaders_, vector<Domain::LogHeaders>) };
      inline Domain& setLogHeaders(const vector<Domain::LogHeaders> & logHeaders) { DARABONBA_PTR_SET_VALUE(logHeaders_, logHeaders) };
      inline Domain& setLogHeaders(vector<Domain::LogHeaders> && logHeaders) { DARABONBA_PTR_SET_RVALUE(logHeaders_, logHeaders) };


      // readTime Field Functions 
      bool hasReadTime() const { return this->readTime_ != nullptr;};
      void deleteReadTime() { this->readTime_ = nullptr;};
      inline int32_t getReadTime() const { DARABONBA_PTR_GET_DEFAULT(readTime_, 0) };
      inline Domain& setReadTime(int32_t readTime) { DARABONBA_PTR_SET_VALUE(readTime_, readTime) };


      // resourceGroupId Field Functions 
      bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
      void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
      inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
      inline Domain& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


      // retry Field Functions 
      bool hasRetry() const { return this->retry_ != nullptr;};
      void deleteRetry() { this->retry_ = nullptr;};
      inline bool getRetry() const { DARABONBA_PTR_GET_DEFAULT(retry_, false) };
      inline Domain& setRetry(bool retry) { DARABONBA_PTR_SET_VALUE(retry_, retry) };


      // sniHost Field Functions 
      bool hasSniHost() const { return this->sniHost_ != nullptr;};
      void deleteSniHost() { this->sniHost_ = nullptr;};
      inline string getSniHost() const { DARABONBA_PTR_GET_DEFAULT(sniHost_, "") };
      inline Domain& setSniHost(string sniHost) { DARABONBA_PTR_SET_VALUE(sniHost_, sniHost) };


      // sniStatus Field Functions 
      bool hasSniStatus() const { return this->sniStatus_ != nullptr;};
      void deleteSniStatus() { this->sniStatus_ = nullptr;};
      inline int32_t getSniStatus() const { DARABONBA_PTR_GET_DEFAULT(sniStatus_, 0) };
      inline Domain& setSniStatus(int32_t sniStatus) { DARABONBA_PTR_SET_VALUE(sniStatus_, sniStatus) };


      // sourceIps Field Functions 
      bool hasSourceIps() const { return this->sourceIps_ != nullptr;};
      void deleteSourceIps() { this->sourceIps_ = nullptr;};
      inline const vector<string> & getSourceIps() const { DARABONBA_PTR_GET_CONST(sourceIps_, vector<string>) };
      inline vector<string> getSourceIps() { DARABONBA_PTR_GET(sourceIps_, vector<string>) };
      inline Domain& setSourceIps(const vector<string> & sourceIps) { DARABONBA_PTR_SET_VALUE(sourceIps_, sourceIps) };
      inline Domain& setSourceIps(vector<string> && sourceIps) { DARABONBA_PTR_SET_RVALUE(sourceIps_, sourceIps) };


      // version Field Functions 
      bool hasVersion() const { return this->version_ != nullptr;};
      void deleteVersion() { this->version_ = nullptr;};
      inline int64_t getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, 0L) };
      inline Domain& setVersion(int64_t version) { DARABONBA_PTR_SET_VALUE(version_, version) };


      // writeTime Field Functions 
      bool hasWriteTime() const { return this->writeTime_ != nullptr;};
      void deleteWriteTime() { this->writeTime_ = nullptr;};
      inline int32_t getWriteTime() const { DARABONBA_PTR_GET_DEFAULT(writeTime_, 0) };
      inline Domain& setWriteTime(int32_t writeTime) { DARABONBA_PTR_SET_VALUE(writeTime_, writeTime) };


    protected:
      // The method that WAF uses to obtain the actual IP address of the client. Valid values:
      // 
      // - **0**: WAF reads the first value of the X-Forwarded-For (XFF) field in the request header as the client IP address.
      // - **1**: WAF reads the value of a custom field that you specified in the request header as the client IP address.
      // 
      // > This parameter is returned only when **IsAccessProduct** is set to **1** (which indicates that another Layer 7 proxy service is configured in front of WAF).
      shared_ptr<int32_t> accessHeaderMode_ {};
      // The list of custom fields used to obtain the client IP address.
      // 
      // > This parameter is returned only when **AccessHeaderMode** is set to **1** (which indicates that WAF reads the value of a custom field that you specified in the request header as the client IP address).
      shared_ptr<vector<string>> accessHeaders_ {};
      // The Website Config method. Valid values:
      // - **waf-cloud-dns**: CNAME record.
      // - **waf-cloud-native**: transparent proxy mode.
      shared_ptr<string> accessType_ {};
      // The list of configurations for transparent proxy mode.
      // 
      // > This parameter is returned only when **AccessType** is set to **waf-cloud-native** (which indicates that the domain name is added to WAF in transparent proxy mode).
      shared_ptr<vector<Domain::CloudNativeInstances>> cloudNativeInstances_ {};
      // The type of the cluster that corresponds to the WAF instance. Valid values:
      // 
      // - **0**: physical cluster.
      // - **1**: virtual cluster, which is a WAF exclusive cluster.
      // 
      // > This parameter is returned only when **AccessType** is set to **waf-cloud-dns** (which indicates that the domain name is added to WAF by using the CNAME record).
      shared_ptr<int32_t> clusterType_ {};
      // The CNAME address assigned by WAF to the domain name.
      // 
      // > This parameter is returned only when **AccessType** is set to **waf-cloud-dns** (which indicates that the domain name is added to WAF by using the CNAME record).
      shared_ptr<string> cname_ {};
      // The connection timeout period of the WAF cluster. Unit: seconds.
      // 
      // > This parameter is returned only when **AccessType** is set to **waf-cloud-dns** (which indicates that the domain name is added to WAF by using the CNAME record).
      shared_ptr<int32_t> connectionTime_ {};
      // The list of HTTP/2 ports.
      // 
      // > This parameter is returned only when **AccessType** is set to **waf-cloud-dns** (which indicates that the domain name is added to WAF by using the CNAME record) and **HttpsPort** is not empty (which indicates that the domain name uses the HTTPS protocol).
      shared_ptr<vector<int32_t>> http2Port_ {};
      // The list of HTTP ports.
      // 
      // > This parameter is returned only when **AccessType** is set to **waf-cloud-dns** (which indicates that the domain name is added to WAF by using the CNAME record).
      shared_ptr<vector<int32_t>> httpPort_ {};
      // Specifies whether the HTTP back-to-origin feature is enabled. Valid values:
      // 
      // - **0**: disabled.
      // - **1**: enabled.
      // 
      // > This parameter is returned only when **AccessType** is set to **waf-cloud-dns** (which indicates that the domain name is added to WAF by using the CNAME record) and **HttpsPort** is not empty (which indicates that the domain name uses the HTTPS protocol).
      shared_ptr<int32_t> httpToUserIp_ {};
      // The list of HTTPS ports.
      // 
      // > This parameter is returned only when **AccessType** is set to **waf-cloud-dns** (which indicates that the domain name is added to WAF by using the CNAME record).
      shared_ptr<vector<int32_t>> httpsPort_ {};
      // Specifies whether HTTPS force redirect is enabled. Valid values:
      // 
      // - **0**: disabled.
      // - **1**: enabled.
      // 
      // > This parameter is returned only when **AccessType** is set to **waf-cloud-dns** (which indicates that the domain name is added to WAF by using the CNAME record) and **HttpsPort** is not empty (which indicates that the domain name uses the HTTPS protocol).
      shared_ptr<int32_t> httpsRedirect_ {};
      // Specifies whether protocol follow for IPv4 back-to-origin and origin fetch over IPv6 is enabled. Valid values:
      // - **0**: disabled.
      // - **1**: enabled.
      // 
      // > This parameter is returned only when **AccessType** is set to **waf-cloud-dns** (which indicates that the domain name is added to WAF by using the CNAME record).
      shared_ptr<int32_t> ipFollowStatus_ {};
      // Specifies whether another Layer 7 proxy, such as Anti-DDoS Pro or CDN, is configured in front of WAF for the domain name. This indicates whether client access traffic is forwarded by another Layer 7 proxy before it reaches WAF. Valid values:
      // 
      // - **0**: no.
      // - **1**: yes.
      shared_ptr<int32_t> isAccessProduct_ {};
      // Specifies whether to maintain persistent connections. Valid values:
      // 
      // - **true**: yes.
      // 
      // - **false**: no.
      shared_ptr<bool> keepalive_ {};
      // The number of requests that reuse a persistent connection. Valid values: 60 to 1000. Unit: requests.
      // 
      // > This parameter specifies the number of requests that can reuse a persistent connection after persistent connections are enabled.
      shared_ptr<int32_t> keepaliveRequests_ {};
      // The timeout period for idle persistent connections. Valid values: 1 to 60. Default value: 15. Unit: seconds.
      // 
      // > This parameter specifies the idle time after which a reused persistent connection is released.
      shared_ptr<int32_t> keepaliveTimeout_ {};
      // The load balancing algorithm used for back-to-origin routing. Valid values:
      // 
      // - **0**: IP hash algorithm.
      // - **1**: round-robin algorithm.
      // - **2**: least time algorithm.
      // 
      // > This parameter is returned only when **AccessType** is set to **waf-cloud-dns** (which indicates that the domain name is added to WAF by using the CNAME record).
      shared_ptr<int32_t> loadBalancing_ {};
      // The traffic marking field and value of the domain name, which are used to mark the traffic processed by WAF.
      // 
      // > This parameter is returned only when the traffic marking feature is enabled for the domain name.
      shared_ptr<vector<Domain::LogHeaders>> logHeaders_ {};
      // The read connection timeout period of the WAF cluster. Unit: seconds.
      // 
      // > This parameter is returned only when **AccessType** is set to **waf-cloud-dns** (which indicates that the domain name is added to WAF by using the CNAME record).
      shared_ptr<int32_t> readTime_ {};
      // The ID of the resource group to which the WAF instance belongs.
      shared_ptr<string> resourceGroupId_ {};
      // Specifies whether to retry when WAF fails to forward requests to the origin server. Valid values:
      // 
      // - **true**: yes.
      // 
      // - **false**: no.
      shared_ptr<bool> retry_ {};
      // The custom value of the SNI extension field. An empty value indicates that no custom SNI value is specified, and the value of the **Host** field in the request header is used as the value of the SNI extension field by default.
      // 
      // > This parameter is returned only when **SniStatus** is set to **1** (which indicates that back-to-origin SNI is enabled).
      shared_ptr<string> sniHost_ {};
      // Specifies whether back-to-origin SNI is enabled. Back-to-origin SNI indicates that when WAF forwards client requests to the origin server and performs a TLS handshake with the origin server, WAF specifies the host to be accessed by using the Server Name Indication (SNI) extension field and establishes an HTTPS connection to the host. Valid values:
      // 
      // - **0**: disabled.
      // - **1**: enabled.
      // 
      // > This parameter is returned only when **AccessType** is set to **waf-cloud-dns** (which indicates that the domain name is added to WAF by using the CNAME record) and **HttpsPort** is not empty (which indicates that the domain name uses the HTTPS protocol).
      shared_ptr<int32_t> sniStatus_ {};
      // The address of the origin server.
      // 
      // > This parameter is returned only when **AccessType** is set to **waf-cloud-dns** (which indicates that the domain name is added to WAF by using the CNAME record).
      shared_ptr<vector<string>> sourceIps_ {};
      // The version of the current domain name configuration.
      shared_ptr<int64_t> version_ {};
      // The write connection timeout period of the WAF cluster. Unit: seconds.
      // 
      // > This parameter is returned only when **AccessType** is set to **waf-cloud-dns** (which indicates that the domain name is added to WAF by using the CNAME record).
      shared_ptr<int32_t> writeTime_ {};
    };

    virtual bool empty() const override { return this->domain_ == nullptr
        && this->requestId_ == nullptr; };
    // domain Field Functions 
    bool hasDomain() const { return this->domain_ != nullptr;};
    void deleteDomain() { this->domain_ = nullptr;};
    inline const DescribeDomainResponseBody::Domain & getDomain() const { DARABONBA_PTR_GET_CONST(domain_, DescribeDomainResponseBody::Domain) };
    inline DescribeDomainResponseBody::Domain getDomain() { DARABONBA_PTR_GET(domain_, DescribeDomainResponseBody::Domain) };
    inline DescribeDomainResponseBody& setDomain(const DescribeDomainResponseBody::Domain & domain) { DARABONBA_PTR_SET_VALUE(domain_, domain) };
    inline DescribeDomainResponseBody& setDomain(DescribeDomainResponseBody::Domain && domain) { DARABONBA_PTR_SET_RVALUE(domain_, domain) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeDomainResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The configuration information of the domain name.
    shared_ptr<DescribeDomainResponseBody::Domain> domain_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
