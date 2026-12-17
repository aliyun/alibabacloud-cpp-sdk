// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDINBOUNDENDPOINTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ADDINBOUNDENDPOINTREQUEST_HPP_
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
  class AddInboundEndpointRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddInboundEndpointRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(IpConfig, ipConfig_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(SecurityGroupId, securityGroupId_);
      DARABONBA_PTR_TO_JSON(SpecVersion, specVersion_);
      DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
      DARABONBA_PTR_TO_JSON(VpcRegionId, vpcRegionId_);
    };
    friend void from_json(const Darabonba::Json& j, AddInboundEndpointRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(IpConfig, ipConfig_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(SecurityGroupId, securityGroupId_);
      DARABONBA_PTR_FROM_JSON(SpecVersion, specVersion_);
      DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
      DARABONBA_PTR_FROM_JSON(VpcRegionId, vpcRegionId_);
    };
    AddInboundEndpointRequest() = default ;
    AddInboundEndpointRequest(const AddInboundEndpointRequest &) = default ;
    AddInboundEndpointRequest(AddInboundEndpointRequest &&) = default ;
    AddInboundEndpointRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddInboundEndpointRequest() = default ;
    AddInboundEndpointRequest& operator=(const AddInboundEndpointRequest &) = default ;
    AddInboundEndpointRequest& operator=(AddInboundEndpointRequest &&) = default ;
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
      // The zone ID.
      // 
      // This parameter is required.
      shared_ptr<string> azId_ {};
      // The subnet mask, which is the IPv4 CIDR block of the vSwitch.
      // 
      // This parameter is required.
      shared_ptr<string> cidrBlock_ {};
      // An IP address within the range specified by the subnet mask.
      shared_ptr<string> ip_ {};
      // The vSwitch ID.
      // 
      // This parameter is required.
      shared_ptr<string> vSwitchId_ {};
    };

    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->ipConfig_ == nullptr && this->lang_ == nullptr && this->name_ == nullptr && this->securityGroupId_ == nullptr && this->specVersion_ == nullptr
        && this->vpcId_ == nullptr && this->vpcRegionId_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline AddInboundEndpointRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // ipConfig Field Functions 
    bool hasIpConfig() const { return this->ipConfig_ != nullptr;};
    void deleteIpConfig() { this->ipConfig_ = nullptr;};
    inline const vector<AddInboundEndpointRequest::IpConfig> & getIpConfig() const { DARABONBA_PTR_GET_CONST(ipConfig_, vector<AddInboundEndpointRequest::IpConfig>) };
    inline vector<AddInboundEndpointRequest::IpConfig> getIpConfig() { DARABONBA_PTR_GET(ipConfig_, vector<AddInboundEndpointRequest::IpConfig>) };
    inline AddInboundEndpointRequest& setIpConfig(const vector<AddInboundEndpointRequest::IpConfig> & ipConfig) { DARABONBA_PTR_SET_VALUE(ipConfig_, ipConfig) };
    inline AddInboundEndpointRequest& setIpConfig(vector<AddInboundEndpointRequest::IpConfig> && ipConfig) { DARABONBA_PTR_SET_RVALUE(ipConfig_, ipConfig) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline AddInboundEndpointRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline AddInboundEndpointRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // securityGroupId Field Functions 
    bool hasSecurityGroupId() const { return this->securityGroupId_ != nullptr;};
    void deleteSecurityGroupId() { this->securityGroupId_ = nullptr;};
    inline string getSecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(securityGroupId_, "") };
    inline AddInboundEndpointRequest& setSecurityGroupId(string securityGroupId) { DARABONBA_PTR_SET_VALUE(securityGroupId_, securityGroupId) };


    // specVersion Field Functions 
    bool hasSpecVersion() const { return this->specVersion_ != nullptr;};
    void deleteSpecVersion() { this->specVersion_ = nullptr;};
    inline string getSpecVersion() const { DARABONBA_PTR_GET_DEFAULT(specVersion_, "") };
    inline AddInboundEndpointRequest& setSpecVersion(string specVersion) { DARABONBA_PTR_SET_VALUE(specVersion_, specVersion) };


    // vpcId Field Functions 
    bool hasVpcId() const { return this->vpcId_ != nullptr;};
    void deleteVpcId() { this->vpcId_ = nullptr;};
    inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
    inline AddInboundEndpointRequest& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


    // vpcRegionId Field Functions 
    bool hasVpcRegionId() const { return this->vpcRegionId_ != nullptr;};
    void deleteVpcRegionId() { this->vpcRegionId_ = nullptr;};
    inline string getVpcRegionId() const { DARABONBA_PTR_GET_DEFAULT(vpcRegionId_, "") };
    inline AddInboundEndpointRequest& setVpcRegionId(string vpcRegionId) { DARABONBA_PTR_SET_VALUE(vpcRegionId_, vpcRegionId) };


  protected:
    // The client token that is used to ensure the idempotence of the request. You can use the client to generate the value, but you must ensure that it is unique among different requests. The token can contain only ASCII characters and cannot exceed 64 characters in length.
    shared_ptr<string> clientToken_ {};
    // The list of IP configurations.
    // 
    // This parameter is required.
    shared_ptr<vector<AddInboundEndpointRequest::IpConfig>> ipConfig_ {};
    // The language.
    shared_ptr<string> lang_ {};
    // The name of the endpoint.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The ID of the security group.
    // 
    // This parameter is required.
    shared_ptr<string> securityGroupId_ {};
    // The specification version.
    // 
    // Valid values:
    // - standard: Standard Edition.
    // 
    // This parameter is required.
    shared_ptr<string> specVersion_ {};
    // The ID of the inbound VPC.
    // 
    // This parameter is required.
    shared_ptr<string> vpcId_ {};
    // The region ID of the inbound VPC.
    // 
    // This parameter is required.
    shared_ptr<string> vpcRegionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Pvtz20180101
#endif
