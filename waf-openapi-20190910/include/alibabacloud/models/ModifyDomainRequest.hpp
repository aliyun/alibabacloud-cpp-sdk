// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYDOMAINREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYDOMAINREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20190910
{
namespace Models
{
  class ModifyDomainRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyDomainRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AccessHeaderMode, accessHeaderMode_);
      DARABONBA_PTR_TO_JSON(AccessHeaders, accessHeaders_);
      DARABONBA_PTR_TO_JSON(AccessType, accessType_);
      DARABONBA_PTR_TO_JSON(CloudNativeInstances, cloudNativeInstances_);
      DARABONBA_PTR_TO_JSON(ClusterType, clusterType_);
      DARABONBA_PTR_TO_JSON(ConnectionTime, connectionTime_);
      DARABONBA_PTR_TO_JSON(Domain, domain_);
      DARABONBA_PTR_TO_JSON(Http2Port, http2Port_);
      DARABONBA_PTR_TO_JSON(HttpPort, httpPort_);
      DARABONBA_PTR_TO_JSON(HttpToUserIp, httpToUserIp_);
      DARABONBA_PTR_TO_JSON(HttpsPort, httpsPort_);
      DARABONBA_PTR_TO_JSON(HttpsRedirect, httpsRedirect_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(IpFollowStatus, ipFollowStatus_);
      DARABONBA_PTR_TO_JSON(IsAccessProduct, isAccessProduct_);
      DARABONBA_PTR_TO_JSON(Keepalive, keepalive_);
      DARABONBA_PTR_TO_JSON(KeepaliveRequests, keepaliveRequests_);
      DARABONBA_PTR_TO_JSON(KeepaliveTimeout, keepaliveTimeout_);
      DARABONBA_PTR_TO_JSON(LoadBalancing, loadBalancing_);
      DARABONBA_PTR_TO_JSON(LogHeaders, logHeaders_);
      DARABONBA_PTR_TO_JSON(ReadTime, readTime_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(Retry, retry_);
      DARABONBA_PTR_TO_JSON(SniHost, sniHost_);
      DARABONBA_PTR_TO_JSON(SniStatus, sniStatus_);
      DARABONBA_PTR_TO_JSON(SourceIps, sourceIps_);
      DARABONBA_PTR_TO_JSON(WriteTime, writeTime_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyDomainRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessHeaderMode, accessHeaderMode_);
      DARABONBA_PTR_FROM_JSON(AccessHeaders, accessHeaders_);
      DARABONBA_PTR_FROM_JSON(AccessType, accessType_);
      DARABONBA_PTR_FROM_JSON(CloudNativeInstances, cloudNativeInstances_);
      DARABONBA_PTR_FROM_JSON(ClusterType, clusterType_);
      DARABONBA_PTR_FROM_JSON(ConnectionTime, connectionTime_);
      DARABONBA_PTR_FROM_JSON(Domain, domain_);
      DARABONBA_PTR_FROM_JSON(Http2Port, http2Port_);
      DARABONBA_PTR_FROM_JSON(HttpPort, httpPort_);
      DARABONBA_PTR_FROM_JSON(HttpToUserIp, httpToUserIp_);
      DARABONBA_PTR_FROM_JSON(HttpsPort, httpsPort_);
      DARABONBA_PTR_FROM_JSON(HttpsRedirect, httpsRedirect_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(IpFollowStatus, ipFollowStatus_);
      DARABONBA_PTR_FROM_JSON(IsAccessProduct, isAccessProduct_);
      DARABONBA_PTR_FROM_JSON(Keepalive, keepalive_);
      DARABONBA_PTR_FROM_JSON(KeepaliveRequests, keepaliveRequests_);
      DARABONBA_PTR_FROM_JSON(KeepaliveTimeout, keepaliveTimeout_);
      DARABONBA_PTR_FROM_JSON(LoadBalancing, loadBalancing_);
      DARABONBA_PTR_FROM_JSON(LogHeaders, logHeaders_);
      DARABONBA_PTR_FROM_JSON(ReadTime, readTime_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(Retry, retry_);
      DARABONBA_PTR_FROM_JSON(SniHost, sniHost_);
      DARABONBA_PTR_FROM_JSON(SniStatus, sniStatus_);
      DARABONBA_PTR_FROM_JSON(SourceIps, sourceIps_);
      DARABONBA_PTR_FROM_JSON(WriteTime, writeTime_);
    };
    ModifyDomainRequest() = default ;
    ModifyDomainRequest(const ModifyDomainRequest &) = default ;
    ModifyDomainRequest(ModifyDomainRequest &&) = default ;
    ModifyDomainRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyDomainRequest() = default ;
    ModifyDomainRequest& operator=(const ModifyDomainRequest &) = default ;
    ModifyDomainRequest& operator=(ModifyDomainRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accessHeaderMode_ == nullptr
        && this->accessHeaders_ == nullptr && this->accessType_ == nullptr && this->cloudNativeInstances_ == nullptr && this->clusterType_ == nullptr && this->connectionTime_ == nullptr
        && this->domain_ == nullptr && this->http2Port_ == nullptr && this->httpPort_ == nullptr && this->httpToUserIp_ == nullptr && this->httpsPort_ == nullptr
        && this->httpsRedirect_ == nullptr && this->instanceId_ == nullptr && this->ipFollowStatus_ == nullptr && this->isAccessProduct_ == nullptr && this->keepalive_ == nullptr
        && this->keepaliveRequests_ == nullptr && this->keepaliveTimeout_ == nullptr && this->loadBalancing_ == nullptr && this->logHeaders_ == nullptr && this->readTime_ == nullptr
        && this->regionId_ == nullptr && this->resourceGroupId_ == nullptr && this->retry_ == nullptr && this->sniHost_ == nullptr && this->sniStatus_ == nullptr
        && this->sourceIps_ == nullptr && this->writeTime_ == nullptr; };
    // accessHeaderMode Field Functions 
    bool hasAccessHeaderMode() const { return this->accessHeaderMode_ != nullptr;};
    void deleteAccessHeaderMode() { this->accessHeaderMode_ = nullptr;};
    inline int32_t getAccessHeaderMode() const { DARABONBA_PTR_GET_DEFAULT(accessHeaderMode_, 0) };
    inline ModifyDomainRequest& setAccessHeaderMode(int32_t accessHeaderMode) { DARABONBA_PTR_SET_VALUE(accessHeaderMode_, accessHeaderMode) };


    // accessHeaders Field Functions 
    bool hasAccessHeaders() const { return this->accessHeaders_ != nullptr;};
    void deleteAccessHeaders() { this->accessHeaders_ = nullptr;};
    inline string getAccessHeaders() const { DARABONBA_PTR_GET_DEFAULT(accessHeaders_, "") };
    inline ModifyDomainRequest& setAccessHeaders(string accessHeaders) { DARABONBA_PTR_SET_VALUE(accessHeaders_, accessHeaders) };


    // accessType Field Functions 
    bool hasAccessType() const { return this->accessType_ != nullptr;};
    void deleteAccessType() { this->accessType_ = nullptr;};
    inline string getAccessType() const { DARABONBA_PTR_GET_DEFAULT(accessType_, "") };
    inline ModifyDomainRequest& setAccessType(string accessType) { DARABONBA_PTR_SET_VALUE(accessType_, accessType) };


    // cloudNativeInstances Field Functions 
    bool hasCloudNativeInstances() const { return this->cloudNativeInstances_ != nullptr;};
    void deleteCloudNativeInstances() { this->cloudNativeInstances_ = nullptr;};
    inline string getCloudNativeInstances() const { DARABONBA_PTR_GET_DEFAULT(cloudNativeInstances_, "") };
    inline ModifyDomainRequest& setCloudNativeInstances(string cloudNativeInstances) { DARABONBA_PTR_SET_VALUE(cloudNativeInstances_, cloudNativeInstances) };


    // clusterType Field Functions 
    bool hasClusterType() const { return this->clusterType_ != nullptr;};
    void deleteClusterType() { this->clusterType_ = nullptr;};
    inline int32_t getClusterType() const { DARABONBA_PTR_GET_DEFAULT(clusterType_, 0) };
    inline ModifyDomainRequest& setClusterType(int32_t clusterType) { DARABONBA_PTR_SET_VALUE(clusterType_, clusterType) };


    // connectionTime Field Functions 
    bool hasConnectionTime() const { return this->connectionTime_ != nullptr;};
    void deleteConnectionTime() { this->connectionTime_ = nullptr;};
    inline int32_t getConnectionTime() const { DARABONBA_PTR_GET_DEFAULT(connectionTime_, 0) };
    inline ModifyDomainRequest& setConnectionTime(int32_t connectionTime) { DARABONBA_PTR_SET_VALUE(connectionTime_, connectionTime) };


    // domain Field Functions 
    bool hasDomain() const { return this->domain_ != nullptr;};
    void deleteDomain() { this->domain_ = nullptr;};
    inline string getDomain() const { DARABONBA_PTR_GET_DEFAULT(domain_, "") };
    inline ModifyDomainRequest& setDomain(string domain) { DARABONBA_PTR_SET_VALUE(domain_, domain) };


    // http2Port Field Functions 
    bool hasHttp2Port() const { return this->http2Port_ != nullptr;};
    void deleteHttp2Port() { this->http2Port_ = nullptr;};
    inline string getHttp2Port() const { DARABONBA_PTR_GET_DEFAULT(http2Port_, "") };
    inline ModifyDomainRequest& setHttp2Port(string http2Port) { DARABONBA_PTR_SET_VALUE(http2Port_, http2Port) };


    // httpPort Field Functions 
    bool hasHttpPort() const { return this->httpPort_ != nullptr;};
    void deleteHttpPort() { this->httpPort_ = nullptr;};
    inline string getHttpPort() const { DARABONBA_PTR_GET_DEFAULT(httpPort_, "") };
    inline ModifyDomainRequest& setHttpPort(string httpPort) { DARABONBA_PTR_SET_VALUE(httpPort_, httpPort) };


    // httpToUserIp Field Functions 
    bool hasHttpToUserIp() const { return this->httpToUserIp_ != nullptr;};
    void deleteHttpToUserIp() { this->httpToUserIp_ = nullptr;};
    inline int32_t getHttpToUserIp() const { DARABONBA_PTR_GET_DEFAULT(httpToUserIp_, 0) };
    inline ModifyDomainRequest& setHttpToUserIp(int32_t httpToUserIp) { DARABONBA_PTR_SET_VALUE(httpToUserIp_, httpToUserIp) };


    // httpsPort Field Functions 
    bool hasHttpsPort() const { return this->httpsPort_ != nullptr;};
    void deleteHttpsPort() { this->httpsPort_ = nullptr;};
    inline string getHttpsPort() const { DARABONBA_PTR_GET_DEFAULT(httpsPort_, "") };
    inline ModifyDomainRequest& setHttpsPort(string httpsPort) { DARABONBA_PTR_SET_VALUE(httpsPort_, httpsPort) };


    // httpsRedirect Field Functions 
    bool hasHttpsRedirect() const { return this->httpsRedirect_ != nullptr;};
    void deleteHttpsRedirect() { this->httpsRedirect_ = nullptr;};
    inline int32_t getHttpsRedirect() const { DARABONBA_PTR_GET_DEFAULT(httpsRedirect_, 0) };
    inline ModifyDomainRequest& setHttpsRedirect(int32_t httpsRedirect) { DARABONBA_PTR_SET_VALUE(httpsRedirect_, httpsRedirect) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline ModifyDomainRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // ipFollowStatus Field Functions 
    bool hasIpFollowStatus() const { return this->ipFollowStatus_ != nullptr;};
    void deleteIpFollowStatus() { this->ipFollowStatus_ = nullptr;};
    inline int32_t getIpFollowStatus() const { DARABONBA_PTR_GET_DEFAULT(ipFollowStatus_, 0) };
    inline ModifyDomainRequest& setIpFollowStatus(int32_t ipFollowStatus) { DARABONBA_PTR_SET_VALUE(ipFollowStatus_, ipFollowStatus) };


    // isAccessProduct Field Functions 
    bool hasIsAccessProduct() const { return this->isAccessProduct_ != nullptr;};
    void deleteIsAccessProduct() { this->isAccessProduct_ = nullptr;};
    inline int32_t getIsAccessProduct() const { DARABONBA_PTR_GET_DEFAULT(isAccessProduct_, 0) };
    inline ModifyDomainRequest& setIsAccessProduct(int32_t isAccessProduct) { DARABONBA_PTR_SET_VALUE(isAccessProduct_, isAccessProduct) };


    // keepalive Field Functions 
    bool hasKeepalive() const { return this->keepalive_ != nullptr;};
    void deleteKeepalive() { this->keepalive_ = nullptr;};
    inline bool getKeepalive() const { DARABONBA_PTR_GET_DEFAULT(keepalive_, false) };
    inline ModifyDomainRequest& setKeepalive(bool keepalive) { DARABONBA_PTR_SET_VALUE(keepalive_, keepalive) };


    // keepaliveRequests Field Functions 
    bool hasKeepaliveRequests() const { return this->keepaliveRequests_ != nullptr;};
    void deleteKeepaliveRequests() { this->keepaliveRequests_ = nullptr;};
    inline int32_t getKeepaliveRequests() const { DARABONBA_PTR_GET_DEFAULT(keepaliveRequests_, 0) };
    inline ModifyDomainRequest& setKeepaliveRequests(int32_t keepaliveRequests) { DARABONBA_PTR_SET_VALUE(keepaliveRequests_, keepaliveRequests) };


    // keepaliveTimeout Field Functions 
    bool hasKeepaliveTimeout() const { return this->keepaliveTimeout_ != nullptr;};
    void deleteKeepaliveTimeout() { this->keepaliveTimeout_ = nullptr;};
    inline int32_t getKeepaliveTimeout() const { DARABONBA_PTR_GET_DEFAULT(keepaliveTimeout_, 0) };
    inline ModifyDomainRequest& setKeepaliveTimeout(int32_t keepaliveTimeout) { DARABONBA_PTR_SET_VALUE(keepaliveTimeout_, keepaliveTimeout) };


    // loadBalancing Field Functions 
    bool hasLoadBalancing() const { return this->loadBalancing_ != nullptr;};
    void deleteLoadBalancing() { this->loadBalancing_ = nullptr;};
    inline int32_t getLoadBalancing() const { DARABONBA_PTR_GET_DEFAULT(loadBalancing_, 0) };
    inline ModifyDomainRequest& setLoadBalancing(int32_t loadBalancing) { DARABONBA_PTR_SET_VALUE(loadBalancing_, loadBalancing) };


    // logHeaders Field Functions 
    bool hasLogHeaders() const { return this->logHeaders_ != nullptr;};
    void deleteLogHeaders() { this->logHeaders_ = nullptr;};
    inline string getLogHeaders() const { DARABONBA_PTR_GET_DEFAULT(logHeaders_, "") };
    inline ModifyDomainRequest& setLogHeaders(string logHeaders) { DARABONBA_PTR_SET_VALUE(logHeaders_, logHeaders) };


    // readTime Field Functions 
    bool hasReadTime() const { return this->readTime_ != nullptr;};
    void deleteReadTime() { this->readTime_ = nullptr;};
    inline int32_t getReadTime() const { DARABONBA_PTR_GET_DEFAULT(readTime_, 0) };
    inline ModifyDomainRequest& setReadTime(int32_t readTime) { DARABONBA_PTR_SET_VALUE(readTime_, readTime) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ModifyDomainRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline ModifyDomainRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // retry Field Functions 
    bool hasRetry() const { return this->retry_ != nullptr;};
    void deleteRetry() { this->retry_ = nullptr;};
    inline bool getRetry() const { DARABONBA_PTR_GET_DEFAULT(retry_, false) };
    inline ModifyDomainRequest& setRetry(bool retry) { DARABONBA_PTR_SET_VALUE(retry_, retry) };


    // sniHost Field Functions 
    bool hasSniHost() const { return this->sniHost_ != nullptr;};
    void deleteSniHost() { this->sniHost_ = nullptr;};
    inline string getSniHost() const { DARABONBA_PTR_GET_DEFAULT(sniHost_, "") };
    inline ModifyDomainRequest& setSniHost(string sniHost) { DARABONBA_PTR_SET_VALUE(sniHost_, sniHost) };


    // sniStatus Field Functions 
    bool hasSniStatus() const { return this->sniStatus_ != nullptr;};
    void deleteSniStatus() { this->sniStatus_ = nullptr;};
    inline int32_t getSniStatus() const { DARABONBA_PTR_GET_DEFAULT(sniStatus_, 0) };
    inline ModifyDomainRequest& setSniStatus(int32_t sniStatus) { DARABONBA_PTR_SET_VALUE(sniStatus_, sniStatus) };


    // sourceIps Field Functions 
    bool hasSourceIps() const { return this->sourceIps_ != nullptr;};
    void deleteSourceIps() { this->sourceIps_ = nullptr;};
    inline string getSourceIps() const { DARABONBA_PTR_GET_DEFAULT(sourceIps_, "") };
    inline ModifyDomainRequest& setSourceIps(string sourceIps) { DARABONBA_PTR_SET_VALUE(sourceIps_, sourceIps) };


    // writeTime Field Functions 
    bool hasWriteTime() const { return this->writeTime_ != nullptr;};
    void deleteWriteTime() { this->writeTime_ = nullptr;};
    inline int32_t getWriteTime() const { DARABONBA_PTR_GET_DEFAULT(writeTime_, 0) };
    inline ModifyDomainRequest& setWriteTime(int32_t writeTime) { DARABONBA_PTR_SET_VALUE(writeTime_, writeTime) };


  protected:
    // The method that WAF uses to obtain the actual IP address of the client. Valid values:
    // 
    // - **0** (default): WAF reads the first value of the X-Forwarded-For (XFF) header field as the client IP address.
    // - **1**: WAF reads the value of a custom header field that you specify as the client IP address.
    // 
    // > This parameter is required only when **IsAccessProduct** is set to **1**, which indicates that a Layer 7 proxy is configured in front of WAF.
    shared_ptr<int32_t> accessHeaderMode_ {};
    // The list of custom header fields used to obtain the client IP address. Specify the fields in the `["header1","header2",...]` format.
    // 
    // > This parameter is required only when **AccessHeaderMode** is set to **1**, which indicates that WAF reads the value of a custom header field that you specify as the client IP address.
    shared_ptr<string> accessHeaders_ {};
    // The access mode of the domain name. Valid values:
    // 
    // - **waf-cloud-dns** (default): CNAME record mode.
    // 
    // - **waf-cloud-native**: transparent proxy mode.
    shared_ptr<string> accessType_ {};
    // The list of server and port configurations for transparent proxy mode. The value is a string that represents a JSON array. Each element in the JSON array is a struct that contains the following fields:
    // 
    // - **ProtocolPortConfigs**: JSON array | Required | The list of protocol and port configurations. Each element in the JSON array is a struct that contains the following fields:
    //     - **Ports**: Array | Required | The list of ports. Specify the ports in the `[port1,port2,...]` format.
    //     - **Protocol**: String | Required | The protocol type. Valid values: **http** and **https**.
    // - **CloudNativeProductName**: String | Required | The type of the cloud service instance. Valid values: **ECS**, **SLB**, and **ALB**.
    // - **RedirectionTypeName**: String | Required | The type of the traffic redirection port. Valid values: **ECS** (ECS port), **SLB-L4** (Layer 4 SLB port), **SLB-L7** (Layer 7 SLB port), and **ALB** (ALB port).
    // - **InstanceId**: String | Required | The ID of the cloud service instance.
    // - **IPAddressList**: Array | Required | The list of public IP addresses of the cloud service instance. Specify the IP addresses in the `["ip1","ip2",...]` format.
    // 
    // > This parameter is required only when **AccessType** is set to **waf-cloud-native**, which indicates that the domain name is added to WAF in transparent proxy mode.
    shared_ptr<string> cloudNativeInstances_ {};
    // The type of the WAF protection cluster. Valid values:
    // 
    // - **0** (default): physical cluster.
    // - **1**: virtual cluster, which is a WAF exclusive cluster.
    // 
    // > This parameter is required only when **AccessType** is set to **waf-cloud-dns**, which indicates that the domain name is added to WAF in CNAME record mode.
    shared_ptr<int32_t> clusterType_ {};
    // The connection timeout period for the WAF exclusive cluster. Unit: seconds.
    // 
    // > This parameter is required only when **AccessType** is set to **waf-cloud-dns**, which indicates that the domain name is added to WAF in CNAME record mode, and **ClusterType** is set to **1**, which indicates that a WAF exclusive cluster is used.
    shared_ptr<int32_t> connectionTime_ {};
    // The domain name to be managed.
    // 
    // > You can call the [DescribeDomainNames](https://help.aliyun.com/document_detail/86373.html) operation to query all domain names that are added to WAF for protection.
    // 
    // This parameter is required.
    shared_ptr<string> domain_ {};
    // The list of HTTP/2 ports. Specify the ports in the `[port1,port2,...]` format.
    // 
    // > This parameter is required only when **AccessType** is set to **waf-cloud-dns**, which indicates that the domain name is added to WAF in CNAME record mode, and **HttpsPort** is not empty, which indicates that the domain name uses the HTTPS protocol.
    shared_ptr<string> http2Port_ {};
    // The list of HTTP ports. Specify the ports in the `[port1,port2,...]` format.
    // 
    // > This parameter is required only when **AccessType** is set to **waf-cloud-dns**, which indicates that the domain name is added to WAF in CNAME record mode. If you specify this parameter, the domain name uses the HTTP protocol. **HttpPort** and **HttpsPort** cannot be left empty at the same time.
    shared_ptr<string> httpPort_ {};
    // Specifies whether to enable HTTP back-to-origin routing. After this feature is enabled, HTTPS requests are forwarded to the origin server over HTTP. The default back-to-origin port is 80. Valid values:
    // 
    // - **0** (default): disables HTTP back-to-origin routing.
    // - **1**: enables HTTP back-to-origin routing.
    // 
    // > This parameter is required only when **AccessType** is set to **waf-cloud-dns**, which indicates that the domain name is added to WAF in CNAME record mode, and **HttpsPort** is not empty, which indicates that the domain name uses the HTTPS protocol.
    shared_ptr<int32_t> httpToUserIp_ {};
    // The list of HTTPS ports. Specify the ports in the `[port1,port2,...]` format.
    // 
    // > This parameter is required only when **AccessType** is set to **waf-cloud-dns**, which indicates that the domain name is added to WAF in CNAME record mode. If you specify this parameter, the domain name uses the HTTPS protocol. **HttpPort** and **HttpsPort** cannot be left empty at the same time.
    shared_ptr<string> httpsPort_ {};
    // Specifies whether to enable forced HTTPS redirection. After this feature is enabled, HTTP requests from clients are forcibly redirected to HTTPS requests. The default redirection port is 443. Valid values:
    // 
    // - **0** (default): disables forced HTTPS redirection.
    // - **1**: enables forced HTTPS redirection.
    // 
    // > This parameter is required only when **AccessType** is set to **waf-cloud-dns**, which indicates that the domain name is added to WAF in CNAME record mode, and **HttpsPort** is not empty, which indicates that the domain name uses the HTTPS protocol.
    shared_ptr<int32_t> httpsRedirect_ {};
    // The ID of the WAF instance.
    // 
    // > You can call the [DescribeInstanceInfo](https://help.aliyun.com/document_detail/140857.html) operation to query the ID of the current WAF instance.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // Specifies whether to enable the IPv4/IPv6 back-to-origin protocol follow feature when the origin server addresses include both IPv4 and IPv6 addresses. After this feature is enabled, WAF forwards requests from IPv4 addresses to IPv4 origin servers and requests from IPv6 addresses to IPv6 origin servers. Valid values:
    // 
    // - **0** (default): disabled.
    // - **1**: enabled.
    // 
    // > This parameter is required only when **AccessType** is set to **waf-cloud-dns**, which indicates that the domain name is added to WAF in CNAME record mode.
    shared_ptr<int32_t> ipFollowStatus_ {};
    // Specifies whether a Layer 7 proxy, such as Anti-DDoS Pro or CDN, is configured in front of WAF for the domain name. This indicates whether client traffic is forwarded by another Layer 7 proxy before it reaches WAF. Valid values:
    // 
    // - **0**: no.
    // - **1**: yes.
    // 
    // This parameter is required.
    shared_ptr<int32_t> isAccessProduct_ {};
    // Specifies whether to keep persistent connections alive. Valid values:
    // 
    // - **true** (default): keeps persistent connections alive.
    // 
    // - **false**: does not keep persistent connections alive.
    shared_ptr<bool> keepalive_ {};
    // The number of requests that can be reused over a persistent connection. Valid values: 60 to 1000. Unit: requests.
    // 
    // > This parameter specifies the number of requests that can be reused over a persistent connection after persistent connections are enabled.
    shared_ptr<int32_t> keepaliveRequests_ {};
    // The timeout period for idle persistent connections. Valid values: 1 to 60. Default value: 15. Unit: seconds.
    // 
    // > This parameter specifies the period of time after which an idle persistent connection is released.
    shared_ptr<int32_t> keepaliveTimeout_ {};
    // The load balancing algorithm used for back-to-origin routing. Valid values:
    // 
    // - **0**: IP hash.
    // - **1**: Round-robin.
    // - **2**: Least time.
    // 
    // > This parameter is required only when **AccessType** is set to **waf-cloud-dns**, which indicates that the domain name is added to WAF in CNAME record mode.
    shared_ptr<int32_t> loadBalancing_ {};
    // The traffic marking field and value for the domain name, which are used to mark the traffic processed by WAF.
    // 
    // The value of this parameter is in the `[{"k":"_key_","v":"_value_"}]` format. `_key_` specifies the custom request header field, and `_value_` specifies the value of the field.
    // 
    // By specifying a custom request header field and its value, WAF automatically adds the specified custom field and value to the request header as a traffic mark when the access traffic of the domain name passes through WAF. This facilitates statistics collection by backend services.
    // 
    // > If the custom header field already exists in the request, the system overwrites the value of the custom field in the request with the specified traffic mark value.
    shared_ptr<string> logHeaders_ {};
    // The read connection timeout period for the WAF exclusive cluster. Unit: seconds.
    // 
    // > This parameter is required only when **AccessType** is set to **waf-cloud-dns**, which indicates that the domain name is added to WAF in CNAME record mode, and **ClusterType** is set to **1**, which indicates that a WAF exclusive cluster is used.
    shared_ptr<int32_t> readTime_ {};
    // The region where the WAF instance resides. Valid values:
    // 
    // - **cn-hangzhou**: the Chinese mainland.
    // 
    // - **ap-southeast-1**: outside the Chinese mainland.
    shared_ptr<string> regionId_ {};
    // The ID of the resource group to which the WAF instance belongs in Resource Management.
    // 
    // If you do not specify this parameter, the default resource group is used.
    shared_ptr<string> resourceGroupId_ {};
    // Specifies whether to retry when WAF fails to forward requests to the origin server. Valid values:
    // 
    // - **true** (default): retries.
    // 
    // - **false**: does not retry.
    shared_ptr<bool> retry_ {};
    // The custom value of the SNI extension field. If you do not specify this parameter, the value of the **Host** field in the request header is used as the value of the SNI extension field by default.
    // 
    // In most cases, you do not need to customize the SNI value unless your business has special configuration requirements and you want WAF to use an SNI value that is different from the actual request host in back-to-origin requests. This parameter specifies the custom SNI value.
    // 
    // > This parameter is required only when **SniStatus** is set to **1**, which indicates that back-to-origin SNI is enabled.
    shared_ptr<string> sniHost_ {};
    // Specifies whether to enable back-to-origin SNI. Back-to-origin SNI means that when WAF forwards client requests to the origin server and performs a TLS handshake with the origin server, WAF specifies the host to be accessed by using the Server Name Indication (SNI) extension field and establishes an HTTPS connection to the host. If your origin server has multiple virtual hosts that correspond to different domain names, you must enable back-to-origin SNI. Valid values:
    // - **0**: disables back-to-origin SNI.
    // - **1**: enables back-to-origin SNI.
    // 
    // By default, back-to-origin SNI is disabled for WAF instances in the Chinese mainland and enabled for WAF instances outside the Chinese mainland.
    // 
    // > This parameter is required only when **AccessType** is set to **waf-cloud-dns**, which indicates that the domain name is added to WAF in CNAME record mode, and **HttpsPort** is not empty, which indicates that the domain name uses the HTTPS protocol.
    shared_ptr<int32_t> sniStatus_ {};
    // The IP addresses of the origin server or the back-to-origin domain name for the domain name. You can specify only one of the following items:
    // 
    // - To specify the IP addresses of the origin server, use the `["ip1","ip2",...]` format. You can add up to 20 IP addresses.
    // - To specify the back-to-origin domain name, use the `["domain"]` format. You can specify only one domain name.
    // 
    // > This parameter is required only when **AccessType** is set to **waf-cloud-dns**, which indicates that the domain name is added to WAF in CNAME record mode.
    shared_ptr<string> sourceIps_ {};
    // The write connection timeout period for the WAF exclusive cluster. Unit: seconds.
    // 
    // > This parameter is required only when **AccessType** is set to **waf-cloud-dns**, which indicates that the domain name is added to WAF in CNAME record mode, and **ClusterType** is set to **1**, which indicates that a WAF exclusive cluster is used.
    shared_ptr<int32_t> writeTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
