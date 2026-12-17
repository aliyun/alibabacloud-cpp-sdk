// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEINBOUNDENDPOINTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEINBOUNDENDPOINTREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Pvtz20180101
{
namespace Models
{
  class UpdateInboundEndpointRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateInboundEndpointRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(EndpointId, endpointId_);
      DARABONBA_PTR_TO_JSON(IpConfig, ipConfig_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(Name, name_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateInboundEndpointRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(EndpointId, endpointId_);
      DARABONBA_PTR_FROM_JSON(IpConfig, ipConfig_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
    };
    UpdateInboundEndpointRequest() = default ;
    UpdateInboundEndpointRequest(const UpdateInboundEndpointRequest &) = default ;
    UpdateInboundEndpointRequest(UpdateInboundEndpointRequest &&) = default ;
    UpdateInboundEndpointRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateInboundEndpointRequest() = default ;
    UpdateInboundEndpointRequest& operator=(const UpdateInboundEndpointRequest &) = default ;
    UpdateInboundEndpointRequest& operator=(UpdateInboundEndpointRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class IpConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const IpConfig& obj) { 
        DARABONBA_PTR_TO_JSON(AzId, azId_);
        DARABONBA_PTR_TO_JSON(CidrBlock, cidrBlock_);
        DARABONBA_PTR_TO_JSON(Ip, ip_);
        DARABONBA_PTR_TO_JSON(VSwitchId, vSwitchId_);
      };
      friend void from_json(const Darabonba::Json& j, IpConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(AzId, azId_);
        DARABONBA_PTR_FROM_JSON(CidrBlock, cidrBlock_);
        DARABONBA_PTR_FROM_JSON(Ip, ip_);
        DARABONBA_PTR_FROM_JSON(VSwitchId, vSwitchId_);
      };
      IpConfig() = default ;
      IpConfig(const IpConfig &) = default ;
      IpConfig(IpConfig &&) = default ;
      IpConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~IpConfig() = default ;
      IpConfig& operator=(const IpConfig &) = default ;
      IpConfig& operator=(IpConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->azId_ == nullptr
        && this->cidrBlock_ == nullptr && this->ip_ == nullptr && this->vSwitchId_ == nullptr; };
      // azId Field Functions 
      bool hasAzId() const { return this->azId_ != nullptr;};
      void deleteAzId() { this->azId_ = nullptr;};
      inline string getAzId() const { DARABONBA_PTR_GET_DEFAULT(azId_, "") };
      inline IpConfig& setAzId(string azId) { DARABONBA_PTR_SET_VALUE(azId_, azId) };


      // cidrBlock Field Functions 
      bool hasCidrBlock() const { return this->cidrBlock_ != nullptr;};
      void deleteCidrBlock() { this->cidrBlock_ = nullptr;};
      inline string getCidrBlock() const { DARABONBA_PTR_GET_DEFAULT(cidrBlock_, "") };
      inline IpConfig& setCidrBlock(string cidrBlock) { DARABONBA_PTR_SET_VALUE(cidrBlock_, cidrBlock) };


      // ip Field Functions 
      bool hasIp() const { return this->ip_ != nullptr;};
      void deleteIp() { this->ip_ = nullptr;};
      inline string getIp() const { DARABONBA_PTR_GET_DEFAULT(ip_, "") };
      inline IpConfig& setIp(string ip) { DARABONBA_PTR_SET_VALUE(ip_, ip) };


      // vSwitchId Field Functions 
      bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
      void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
      inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
      inline IpConfig& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


    protected:
      // The zone ID of the vSwitch.
      shared_ptr<string> azId_ {};
      // The subnet mask and the IPv4 CIDR block of the vSwitch.
      shared_ptr<string> cidrBlock_ {};
      // The IP address within the range specified by the subnet mask. If you leave this parameter empty, the system automatically assigns an IP address.
      shared_ptr<string> ip_ {};
      // The vSwitch ID.
      shared_ptr<string> vSwitchId_ {};
    };

    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->endpointId_ == nullptr && this->ipConfig_ == nullptr && this->lang_ == nullptr && this->name_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline UpdateInboundEndpointRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // endpointId Field Functions 
    bool hasEndpointId() const { return this->endpointId_ != nullptr;};
    void deleteEndpointId() { this->endpointId_ = nullptr;};
    inline string getEndpointId() const { DARABONBA_PTR_GET_DEFAULT(endpointId_, "") };
    inline UpdateInboundEndpointRequest& setEndpointId(string endpointId) { DARABONBA_PTR_SET_VALUE(endpointId_, endpointId) };


    // ipConfig Field Functions 
    bool hasIpConfig() const { return this->ipConfig_ != nullptr;};
    void deleteIpConfig() { this->ipConfig_ = nullptr;};
    inline const vector<UpdateInboundEndpointRequest::IpConfig> & getIpConfig() const { DARABONBA_PTR_GET_CONST(ipConfig_, vector<UpdateInboundEndpointRequest::IpConfig>) };
    inline vector<UpdateInboundEndpointRequest::IpConfig> getIpConfig() { DARABONBA_PTR_GET(ipConfig_, vector<UpdateInboundEndpointRequest::IpConfig>) };
    inline UpdateInboundEndpointRequest& setIpConfig(const vector<UpdateInboundEndpointRequest::IpConfig> & ipConfig) { DARABONBA_PTR_SET_VALUE(ipConfig_, ipConfig) };
    inline UpdateInboundEndpointRequest& setIpConfig(vector<UpdateInboundEndpointRequest::IpConfig> && ipConfig) { DARABONBA_PTR_SET_RVALUE(ipConfig_, ipConfig) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline UpdateInboundEndpointRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline UpdateInboundEndpointRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


  protected:
    // Ensures the idempotence of the request. This value is generated by the client and must be globally unique. It can be up to 64 characters in length and can contain letters, digits, hyphens (-), and underscores (_). For more information, see How to ensure idempotence.
    shared_ptr<string> clientToken_ {};
    // The endpoint ID.
    // 
    // This parameter is required.
    shared_ptr<string> endpointId_ {};
    // The list of source IP addresses for outbound traffic. You must specify at least 2 and at most 6 IP addresses.
    // 
    // > To ensure high availability, an outbound endpoint requires at least two source IP addresses for outbound traffic. We recommend that you assign these two IP addresses to different zones. An outbound endpoint supports a maximum of six source IP addresses for outbound traffic.
    shared_ptr<vector<UpdateInboundEndpointRequest::IpConfig>> ipConfig_ {};
    // The language of the response. Valid values:
    // 
    // - zh: Chinese.
    // 
    // - en: English.
    // 
    // Default value: en.
    shared_ptr<string> lang_ {};
    // The endpoint name.
    shared_ptr<string> name_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Pvtz20180101
#endif
