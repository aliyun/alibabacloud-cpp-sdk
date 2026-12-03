// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEPORTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEPORTREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ddoscoo20200101
{
namespace Models
{
  class CreatePortRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreatePortRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BackendPort, backendPort_);
      DARABONBA_PTR_TO_JSON(FrontendPort, frontendPort_);
      DARABONBA_PTR_TO_JSON(FrontendProtocol, frontendProtocol_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(IpMode, ipMode_);
      DARABONBA_PTR_TO_JSON(ProxyEnable, proxyEnable_);
      DARABONBA_PTR_TO_JSON(RealServers, realServers_);
    };
    friend void from_json(const Darabonba::Json& j, CreatePortRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BackendPort, backendPort_);
      DARABONBA_PTR_FROM_JSON(FrontendPort, frontendPort_);
      DARABONBA_PTR_FROM_JSON(FrontendProtocol, frontendProtocol_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(IpMode, ipMode_);
      DARABONBA_PTR_FROM_JSON(ProxyEnable, proxyEnable_);
      DARABONBA_PTR_FROM_JSON(RealServers, realServers_);
    };
    CreatePortRequest() = default ;
    CreatePortRequest(const CreatePortRequest &) = default ;
    CreatePortRequest(CreatePortRequest &&) = default ;
    CreatePortRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreatePortRequest() = default ;
    CreatePortRequest& operator=(const CreatePortRequest &) = default ;
    CreatePortRequest& operator=(CreatePortRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->backendPort_ == nullptr
        && this->frontendPort_ == nullptr && this->frontendProtocol_ == nullptr && this->instanceId_ == nullptr && this->ipMode_ == nullptr && this->proxyEnable_ == nullptr
        && this->realServers_ == nullptr; };
    // backendPort Field Functions 
    bool hasBackendPort() const { return this->backendPort_ != nullptr;};
    void deleteBackendPort() { this->backendPort_ = nullptr;};
    inline string getBackendPort() const { DARABONBA_PTR_GET_DEFAULT(backendPort_, "") };
    inline CreatePortRequest& setBackendPort(string backendPort) { DARABONBA_PTR_SET_VALUE(backendPort_, backendPort) };


    // frontendPort Field Functions 
    bool hasFrontendPort() const { return this->frontendPort_ != nullptr;};
    void deleteFrontendPort() { this->frontendPort_ = nullptr;};
    inline string getFrontendPort() const { DARABONBA_PTR_GET_DEFAULT(frontendPort_, "") };
    inline CreatePortRequest& setFrontendPort(string frontendPort) { DARABONBA_PTR_SET_VALUE(frontendPort_, frontendPort) };


    // frontendProtocol Field Functions 
    bool hasFrontendProtocol() const { return this->frontendProtocol_ != nullptr;};
    void deleteFrontendProtocol() { this->frontendProtocol_ = nullptr;};
    inline string getFrontendProtocol() const { DARABONBA_PTR_GET_DEFAULT(frontendProtocol_, "") };
    inline CreatePortRequest& setFrontendProtocol(string frontendProtocol) { DARABONBA_PTR_SET_VALUE(frontendProtocol_, frontendProtocol) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline CreatePortRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // ipMode Field Functions 
    bool hasIpMode() const { return this->ipMode_ != nullptr;};
    void deleteIpMode() { this->ipMode_ = nullptr;};
    inline string getIpMode() const { DARABONBA_PTR_GET_DEFAULT(ipMode_, "") };
    inline CreatePortRequest& setIpMode(string ipMode) { DARABONBA_PTR_SET_VALUE(ipMode_, ipMode) };


    // proxyEnable Field Functions 
    bool hasProxyEnable() const { return this->proxyEnable_ != nullptr;};
    void deleteProxyEnable() { this->proxyEnable_ = nullptr;};
    inline int64_t getProxyEnable() const { DARABONBA_PTR_GET_DEFAULT(proxyEnable_, 0L) };
    inline CreatePortRequest& setProxyEnable(int64_t proxyEnable) { DARABONBA_PTR_SET_VALUE(proxyEnable_, proxyEnable) };


    // realServers Field Functions 
    bool hasRealServers() const { return this->realServers_ != nullptr;};
    void deleteRealServers() { this->realServers_ = nullptr;};
    inline const vector<string> & getRealServers() const { DARABONBA_PTR_GET_CONST(realServers_, vector<string>) };
    inline vector<string> getRealServers() { DARABONBA_PTR_GET(realServers_, vector<string>) };
    inline CreatePortRequest& setRealServers(const vector<string> & realServers) { DARABONBA_PTR_SET_VALUE(realServers_, realServers) };
    inline CreatePortRequest& setRealServers(vector<string> && realServers) { DARABONBA_PTR_SET_RVALUE(realServers_, realServers) };


  protected:
    // The origin server port. Valid values: **0** to **65535**.
    shared_ptr<string> backendPort_ {};
    // The redirection port. Valid values: **0** to **65535**.
    // 
    // This parameter is required.
    shared_ptr<string> frontendPort_ {};
    // The forwarding protocol type. Valid values:
    // 
    // - **tcp**: TCP
    // - **udp**: UDP
    // 
    // This parameter is required.
    shared_ptr<string> frontendProtocol_ {};
    // The ID of the Anti-DDoS Pro or Anti-DDoS Premium instance to which the port forwarding rule belongs.
    // 
    // > You can call the [DescribeInstanceIds](https://help.aliyun.com/document_detail/157459.html) operation to query the IDs of all Anti-DDoS Pro or Anti-DDoS Premium instances.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The IP forwarding mode. Valid values:
    // 
    // - **v6tov4**: The IP versions of the origin server and the client are the same. IPv4 client requests are forwarded to an IPv4 origin server, and IPv6 client requests are forwarded to an IPv6 origin server.
    // - **fnat**: IPv6 client requests are forwarded to an IPv4 origin server.
    shared_ptr<string> ipMode_ {};
    // Specifies whether to enable traffic redirection. Valid values:
    // - **0**: disabled
    // - **1**: enabled
    shared_ptr<int64_t> proxyEnable_ {};
    // The list of origin IP addresses.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> realServers_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ddoscoo20200101
#endif
