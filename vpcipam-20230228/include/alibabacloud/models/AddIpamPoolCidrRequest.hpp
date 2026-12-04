// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDIPAMPOOLCIDRREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ADDIPAMPOOLCIDRREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace VpcIpam20230228
{
namespace Models
{
  class AddIpamPoolCidrRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddIpamPoolCidrRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Cidr, cidr_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(IpamPoolId, ipamPoolId_);
      DARABONBA_PTR_TO_JSON(NetmaskLength, netmaskLength_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, AddIpamPoolCidrRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Cidr, cidr_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(IpamPoolId, ipamPoolId_);
      DARABONBA_PTR_FROM_JSON(NetmaskLength, netmaskLength_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    AddIpamPoolCidrRequest() = default ;
    AddIpamPoolCidrRequest(const AddIpamPoolCidrRequest &) = default ;
    AddIpamPoolCidrRequest(AddIpamPoolCidrRequest &&) = default ;
    AddIpamPoolCidrRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddIpamPoolCidrRequest() = default ;
    AddIpamPoolCidrRequest& operator=(const AddIpamPoolCidrRequest &) = default ;
    AddIpamPoolCidrRequest& operator=(AddIpamPoolCidrRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->cidr_ == nullptr
        && this->clientToken_ == nullptr && this->dryRun_ == nullptr && this->ipamPoolId_ == nullptr && this->netmaskLength_ == nullptr && this->regionId_ == nullptr; };
    // cidr Field Functions 
    bool hasCidr() const { return this->cidr_ != nullptr;};
    void deleteCidr() { this->cidr_ = nullptr;};
    inline string getCidr() const { DARABONBA_PTR_GET_DEFAULT(cidr_, "") };
    inline AddIpamPoolCidrRequest& setCidr(string cidr) { DARABONBA_PTR_SET_VALUE(cidr_, cidr) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline AddIpamPoolCidrRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline AddIpamPoolCidrRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // ipamPoolId Field Functions 
    bool hasIpamPoolId() const { return this->ipamPoolId_ != nullptr;};
    void deleteIpamPoolId() { this->ipamPoolId_ = nullptr;};
    inline string getIpamPoolId() const { DARABONBA_PTR_GET_DEFAULT(ipamPoolId_, "") };
    inline AddIpamPoolCidrRequest& setIpamPoolId(string ipamPoolId) { DARABONBA_PTR_SET_VALUE(ipamPoolId_, ipamPoolId) };


    // netmaskLength Field Functions 
    bool hasNetmaskLength() const { return this->netmaskLength_ != nullptr;};
    void deleteNetmaskLength() { this->netmaskLength_ = nullptr;};
    inline int32_t getNetmaskLength() const { DARABONBA_PTR_GET_DEFAULT(netmaskLength_, 0) };
    inline AddIpamPoolCidrRequest& setNetmaskLength(int32_t netmaskLength) { DARABONBA_PTR_SET_VALUE(netmaskLength_, netmaskLength) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline AddIpamPoolCidrRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The CIDR block to provision.
    // 
    // > Private top-level pools support provisioning only by specifying a CIDR block.
    shared_ptr<string> cidr_ {};
    // The client token that is used to ensure the idempotence of the request. You can use the client to generate the value, but you must ensure that it is unique among different requests. The client token can contain only ASCII characters.
    // 
    // > If you do not specify this parameter, the system automatically uses the RequestId of the API request as the client token. The RequestId of each API request is different.
    shared_ptr<string> clientToken_ {};
    // Specifies whether to perform a dry run. Valid values:
    // 
    // - **true**: Performs a dry run. The system checks the required parameters, request format, and service limits. If the request fails the dry run, an error message is returned. If the request passes the dry run, the DryRunOperation error code is returned.
    // - **false** (default): Sends a normal request. If the request passes the dry run, an HTTP 2xx status code is returned and the operation is performed.
    shared_ptr<bool> dryRun_ {};
    // The instance ID of the IPAM pool.
    // 
    // This parameter is required.
    shared_ptr<string> ipamPoolId_ {};
    // The netmask length used to provision a CIDR block.
    // 
    // > Public IPv6 top-level pools support provisioning only by specifying a netmask length.
    shared_ptr<int32_t> netmaskLength_ {};
    // The ID of the IPAM hosted region.
    // 
    // You can call the [DescribeRegions](https://help.aliyun.com/document_detail/36063.html) operation to query region IDs.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace VpcIpam20230228
#endif
