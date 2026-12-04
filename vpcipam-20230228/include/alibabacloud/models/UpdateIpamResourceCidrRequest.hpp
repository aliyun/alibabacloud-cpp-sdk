// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEIPAMRESOURCECIDRREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEIPAMRESOURCECIDRREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace VpcIpam20230228
{
namespace Models
{
  class UpdateIpamResourceCidrRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateIpamResourceCidrRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(CurrentIpamScopeId, currentIpamScopeId_);
      DARABONBA_PTR_TO_JSON(DestinationIpamScopeId, destinationIpamScopeId_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(OwnerAccount, ownerAccount_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(Resource, resource_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateIpamResourceCidrRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(CurrentIpamScopeId, currentIpamScopeId_);
      DARABONBA_PTR_FROM_JSON(DestinationIpamScopeId, destinationIpamScopeId_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(OwnerAccount, ownerAccount_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(Resource, resource_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
    };
    UpdateIpamResourceCidrRequest() = default ;
    UpdateIpamResourceCidrRequest(const UpdateIpamResourceCidrRequest &) = default ;
    UpdateIpamResourceCidrRequest(UpdateIpamResourceCidrRequest &&) = default ;
    UpdateIpamResourceCidrRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateIpamResourceCidrRequest() = default ;
    UpdateIpamResourceCidrRequest& operator=(const UpdateIpamResourceCidrRequest &) = default ;
    UpdateIpamResourceCidrRequest& operator=(UpdateIpamResourceCidrRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Resource : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Resource& obj) { 
        DARABONBA_PTR_TO_JSON(ResourceCidr, resourceCidr_);
        DARABONBA_PTR_TO_JSON(ResourceId, resourceId_);
      };
      friend void from_json(const Darabonba::Json& j, Resource& obj) { 
        DARABONBA_PTR_FROM_JSON(ResourceCidr, resourceCidr_);
        DARABONBA_PTR_FROM_JSON(ResourceId, resourceId_);
      };
      Resource() = default ;
      Resource(const Resource &) = default ;
      Resource(Resource &&) = default ;
      Resource(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Resource() = default ;
      Resource& operator=(const Resource &) = default ;
      Resource& operator=(Resource &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->resourceCidr_ == nullptr
        && this->resourceId_ == nullptr; };
      // resourceCidr Field Functions 
      bool hasResourceCidr() const { return this->resourceCidr_ != nullptr;};
      void deleteResourceCidr() { this->resourceCidr_ = nullptr;};
      inline string getResourceCidr() const { DARABONBA_PTR_GET_DEFAULT(resourceCidr_, "") };
      inline Resource& setResourceCidr(string resourceCidr) { DARABONBA_PTR_SET_VALUE(resourceCidr_, resourceCidr) };


      // resourceId Field Functions 
      bool hasResourceId() const { return this->resourceId_ != nullptr;};
      void deleteResourceId() { this->resourceId_ = nullptr;};
      inline string getResourceId() const { DARABONBA_PTR_GET_DEFAULT(resourceId_, "") };
      inline Resource& setResourceId(string resourceId) { DARABONBA_PTR_SET_VALUE(resourceId_, resourceId) };


    protected:
      // The CIDR block of the resource to be moved. Only IPv4 CIDR blocks are supported. IPv6 CIDR blocks cannot be moved.
      shared_ptr<string> resourceCidr_ {};
      // The instance ID of the resource to shift. Only VPC-type resources support the shift operation. vSwitch-type resources shift together with the VPC-type resources.
      shared_ptr<string> resourceId_ {};
    };

    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->currentIpamScopeId_ == nullptr && this->destinationIpamScopeId_ == nullptr && this->dryRun_ == nullptr && this->ownerAccount_ == nullptr && this->ownerId_ == nullptr
        && this->regionId_ == nullptr && this->resource_ == nullptr && this->resourceOwnerAccount_ == nullptr && this->resourceOwnerId_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline UpdateIpamResourceCidrRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // currentIpamScopeId Field Functions 
    bool hasCurrentIpamScopeId() const { return this->currentIpamScopeId_ != nullptr;};
    void deleteCurrentIpamScopeId() { this->currentIpamScopeId_ = nullptr;};
    inline string getCurrentIpamScopeId() const { DARABONBA_PTR_GET_DEFAULT(currentIpamScopeId_, "") };
    inline UpdateIpamResourceCidrRequest& setCurrentIpamScopeId(string currentIpamScopeId) { DARABONBA_PTR_SET_VALUE(currentIpamScopeId_, currentIpamScopeId) };


    // destinationIpamScopeId Field Functions 
    bool hasDestinationIpamScopeId() const { return this->destinationIpamScopeId_ != nullptr;};
    void deleteDestinationIpamScopeId() { this->destinationIpamScopeId_ = nullptr;};
    inline string getDestinationIpamScopeId() const { DARABONBA_PTR_GET_DEFAULT(destinationIpamScopeId_, "") };
    inline UpdateIpamResourceCidrRequest& setDestinationIpamScopeId(string destinationIpamScopeId) { DARABONBA_PTR_SET_VALUE(destinationIpamScopeId_, destinationIpamScopeId) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline UpdateIpamResourceCidrRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // ownerAccount Field Functions 
    bool hasOwnerAccount() const { return this->ownerAccount_ != nullptr;};
    void deleteOwnerAccount() { this->ownerAccount_ = nullptr;};
    inline string getOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(ownerAccount_, "") };
    inline UpdateIpamResourceCidrRequest& setOwnerAccount(string ownerAccount) { DARABONBA_PTR_SET_VALUE(ownerAccount_, ownerAccount) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline UpdateIpamResourceCidrRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline UpdateIpamResourceCidrRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resource Field Functions 
    bool hasResource() const { return this->resource_ != nullptr;};
    void deleteResource() { this->resource_ = nullptr;};
    inline const vector<UpdateIpamResourceCidrRequest::Resource> & getResource() const { DARABONBA_PTR_GET_CONST(resource_, vector<UpdateIpamResourceCidrRequest::Resource>) };
    inline vector<UpdateIpamResourceCidrRequest::Resource> getResource() { DARABONBA_PTR_GET(resource_, vector<UpdateIpamResourceCidrRequest::Resource>) };
    inline UpdateIpamResourceCidrRequest& setResource(const vector<UpdateIpamResourceCidrRequest::Resource> & resource) { DARABONBA_PTR_SET_VALUE(resource_, resource) };
    inline UpdateIpamResourceCidrRequest& setResource(vector<UpdateIpamResourceCidrRequest::Resource> && resource) { DARABONBA_PTR_SET_RVALUE(resource_, resource) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline UpdateIpamResourceCidrRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline UpdateIpamResourceCidrRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


  protected:
    // The client token that is used to ensure the idempotence of the request. You can use the client to generate the value, but you must ensure that it is unique among different requests. The client token can contain only ASCII characters.
    // 
    // > If you do not specify this parameter, the system automatically uses the RequestId of the API request as the ClientToken. The RequestId of each API request is different.
    shared_ptr<string> clientToken_ {};
    // The instance ID of the current IPAM scope to which the resource belongs. Only IPAM scopes of the private network type are supported.
    // 
    // This parameter is required.
    shared_ptr<string> currentIpamScopeId_ {};
    // The instance ID of the destination IPAM scope to which you want to shift the resource. Only IPAM scopes of the private network type are supported.
    // 
    // This parameter is required.
    shared_ptr<string> destinationIpamScopeId_ {};
    // Specifies whether to perform a dry run. Valid values:
    // 
    // - **true**: performs a dry run without moving the resources. The system checks the required parameters, request format, and service limits. If the request fails the check, the corresponding error is returned. If the request passes the check, the `DryRunOperation` error code is returned.
    // - **false** (default): sends the actual request. If the request passes the check, an HTTP 2xx status code is returned and the operation is performed.
    shared_ptr<bool> dryRun_ {};
    shared_ptr<string> ownerAccount_ {};
    shared_ptr<int64_t> ownerId_ {};
    // The ID of the region where IPAM is hosted. You can call the [DescribeRegions](https://help.aliyun.com/document_detail/36063.html) operation to query the region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The list of resources to be moved. You can move up to 20 resources in a single request.
    // 
    // This parameter is required.
    shared_ptr<vector<UpdateIpamResourceCidrRequest::Resource>> resource_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace VpcIpam20230228
#endif
