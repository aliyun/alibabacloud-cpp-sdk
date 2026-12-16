// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REMOVECOMMONBANDWIDTHPACKAGEIPSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REMOVECOMMONBANDWIDTHPACKAGEIPSREQUEST_HPP_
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
  class RemoveCommonBandwidthPackageIpsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RemoveCommonBandwidthPackageIpsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BandwidthPackageId, bandwidthPackageId_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(IpInstanceIds, ipInstanceIds_);
      DARABONBA_PTR_TO_JSON(IpType, ipType_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, RemoveCommonBandwidthPackageIpsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BandwidthPackageId, bandwidthPackageId_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(IpInstanceIds, ipInstanceIds_);
      DARABONBA_PTR_FROM_JSON(IpType, ipType_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    RemoveCommonBandwidthPackageIpsRequest() = default ;
    RemoveCommonBandwidthPackageIpsRequest(const RemoveCommonBandwidthPackageIpsRequest &) = default ;
    RemoveCommonBandwidthPackageIpsRequest(RemoveCommonBandwidthPackageIpsRequest &&) = default ;
    RemoveCommonBandwidthPackageIpsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RemoveCommonBandwidthPackageIpsRequest() = default ;
    RemoveCommonBandwidthPackageIpsRequest& operator=(const RemoveCommonBandwidthPackageIpsRequest &) = default ;
    RemoveCommonBandwidthPackageIpsRequest& operator=(RemoveCommonBandwidthPackageIpsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bandwidthPackageId_ == nullptr
        && this->clientToken_ == nullptr && this->ipInstanceIds_ == nullptr && this->ipType_ == nullptr && this->regionId_ == nullptr; };
    // bandwidthPackageId Field Functions 
    bool hasBandwidthPackageId() const { return this->bandwidthPackageId_ != nullptr;};
    void deleteBandwidthPackageId() { this->bandwidthPackageId_ = nullptr;};
    inline string getBandwidthPackageId() const { DARABONBA_PTR_GET_DEFAULT(bandwidthPackageId_, "") };
    inline RemoveCommonBandwidthPackageIpsRequest& setBandwidthPackageId(string bandwidthPackageId) { DARABONBA_PTR_SET_VALUE(bandwidthPackageId_, bandwidthPackageId) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline RemoveCommonBandwidthPackageIpsRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // ipInstanceIds Field Functions 
    bool hasIpInstanceIds() const { return this->ipInstanceIds_ != nullptr;};
    void deleteIpInstanceIds() { this->ipInstanceIds_ = nullptr;};
    inline const vector<string> & getIpInstanceIds() const { DARABONBA_PTR_GET_CONST(ipInstanceIds_, vector<string>) };
    inline vector<string> getIpInstanceIds() { DARABONBA_PTR_GET(ipInstanceIds_, vector<string>) };
    inline RemoveCommonBandwidthPackageIpsRequest& setIpInstanceIds(const vector<string> & ipInstanceIds) { DARABONBA_PTR_SET_VALUE(ipInstanceIds_, ipInstanceIds) };
    inline RemoveCommonBandwidthPackageIpsRequest& setIpInstanceIds(vector<string> && ipInstanceIds) { DARABONBA_PTR_SET_RVALUE(ipInstanceIds_, ipInstanceIds) };


    // ipType Field Functions 
    bool hasIpType() const { return this->ipType_ != nullptr;};
    void deleteIpType() { this->ipType_ = nullptr;};
    inline string getIpType() const { DARABONBA_PTR_GET_DEFAULT(ipType_, "") };
    inline RemoveCommonBandwidthPackageIpsRequest& setIpType(string ipType) { DARABONBA_PTR_SET_VALUE(ipType_, ipType) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline RemoveCommonBandwidthPackageIpsRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The ID of the Internet Shared Bandwidth instance from which you want to remove public IP addresses.
    // 
    // This parameter is required.
    shared_ptr<string> bandwidthPackageId_ {};
    // The client token that is used to ensure idempotence. To retry a request, use the same ClientToken. To send a different request, use a different ClientToken.
    shared_ptr<string> clientToken_ {};
    // The list of IDs of the public IP resource instances to be removed. You can specify up to 10 IDs in each request, and all IDs must correspond to the same resource type specified by IpType.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> ipInstanceIds_ {};
    // The type of the public IP resource to be removed. Valid values:
    // 
    // - EIP (default): elastic IP address.
    // - VpcIpv6: VPC IPv6 address.
    shared_ptr<string> ipType_ {};
    // The region ID of the Internet Shared Bandwidth instance. You can call the DescribeRegions operation to query region IDs.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Vpc20160428
#endif
