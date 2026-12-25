// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEPOOLREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEPOOLREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Kvcachestore20260617
{
namespace Models
{
  class CreatePoolRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreatePoolRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(EndpointServiceWhitelistUids, endpointServiceWhitelistUids_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(Tag, tag_);
      DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
    };
    friend void from_json(const Darabonba::Json& j, CreatePoolRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(EndpointServiceWhitelistUids, endpointServiceWhitelistUids_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(Tag, tag_);
      DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
    };
    CreatePoolRequest() = default ;
    CreatePoolRequest(const CreatePoolRequest &) = default ;
    CreatePoolRequest(CreatePoolRequest &&) = default ;
    CreatePoolRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreatePoolRequest() = default ;
    CreatePoolRequest& operator=(const CreatePoolRequest &) = default ;
    CreatePoolRequest& operator=(CreatePoolRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Tag : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Tag& obj) { 
        DARABONBA_PTR_TO_JSON(TagKey, tagKey_);
        DARABONBA_PTR_TO_JSON(TagValue, tagValue_);
      };
      friend void from_json(const Darabonba::Json& j, Tag& obj) { 
        DARABONBA_PTR_FROM_JSON(TagKey, tagKey_);
        DARABONBA_PTR_FROM_JSON(TagValue, tagValue_);
      };
      Tag() = default ;
      Tag(const Tag &) = default ;
      Tag(Tag &&) = default ;
      Tag(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Tag() = default ;
      Tag& operator=(const Tag &) = default ;
      Tag& operator=(Tag &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->tagKey_ == nullptr
        && this->tagValue_ == nullptr; };
      // tagKey Field Functions 
      bool hasTagKey() const { return this->tagKey_ != nullptr;};
      void deleteTagKey() { this->tagKey_ = nullptr;};
      inline string getTagKey() const { DARABONBA_PTR_GET_DEFAULT(tagKey_, "") };
      inline Tag& setTagKey(string tagKey) { DARABONBA_PTR_SET_VALUE(tagKey_, tagKey) };


      // tagValue Field Functions 
      bool hasTagValue() const { return this->tagValue_ != nullptr;};
      void deleteTagValue() { this->tagValue_ = nullptr;};
      inline string getTagValue() const { DARABONBA_PTR_GET_DEFAULT(tagValue_, "") };
      inline Tag& setTagValue(string tagValue) { DARABONBA_PTR_SET_VALUE(tagValue_, tagValue) };


    protected:
      // The tag key of the resource.
      shared_ptr<string> tagKey_ {};
      // The tag value of the resource.
      shared_ptr<string> tagValue_ {};
    };

    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->description_ == nullptr && this->endpointServiceWhitelistUids_ == nullptr && this->name_ == nullptr && this->regionId_ == nullptr && this->resourceGroupId_ == nullptr
        && this->tag_ == nullptr && this->zoneId_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreatePoolRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreatePoolRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // endpointServiceWhitelistUids Field Functions 
    bool hasEndpointServiceWhitelistUids() const { return this->endpointServiceWhitelistUids_ != nullptr;};
    void deleteEndpointServiceWhitelistUids() { this->endpointServiceWhitelistUids_ = nullptr;};
    inline const vector<string> & getEndpointServiceWhitelistUids() const { DARABONBA_PTR_GET_CONST(endpointServiceWhitelistUids_, vector<string>) };
    inline vector<string> getEndpointServiceWhitelistUids() { DARABONBA_PTR_GET(endpointServiceWhitelistUids_, vector<string>) };
    inline CreatePoolRequest& setEndpointServiceWhitelistUids(const vector<string> & endpointServiceWhitelistUids) { DARABONBA_PTR_SET_VALUE(endpointServiceWhitelistUids_, endpointServiceWhitelistUids) };
    inline CreatePoolRequest& setEndpointServiceWhitelistUids(vector<string> && endpointServiceWhitelistUids) { DARABONBA_PTR_SET_RVALUE(endpointServiceWhitelistUids_, endpointServiceWhitelistUids) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreatePoolRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreatePoolRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline CreatePoolRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // tag Field Functions 
    bool hasTag() const { return this->tag_ != nullptr;};
    void deleteTag() { this->tag_ = nullptr;};
    inline const vector<CreatePoolRequest::Tag> & getTag() const { DARABONBA_PTR_GET_CONST(tag_, vector<CreatePoolRequest::Tag>) };
    inline vector<CreatePoolRequest::Tag> getTag() { DARABONBA_PTR_GET(tag_, vector<CreatePoolRequest::Tag>) };
    inline CreatePoolRequest& setTag(const vector<CreatePoolRequest::Tag> & tag) { DARABONBA_PTR_SET_VALUE(tag_, tag) };
    inline CreatePoolRequest& setTag(vector<CreatePoolRequest::Tag> && tag) { DARABONBA_PTR_SET_RVALUE(tag_, tag) };


    // zoneId Field Functions 
    bool hasZoneId() const { return this->zoneId_ != nullptr;};
    void deleteZoneId() { this->zoneId_ = nullptr;};
    inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
    inline CreatePoolRequest& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


  protected:
    // A string of characters generated by the server that serves as an identifier of a client request.
    shared_ptr<string> clientToken_ {};
    // The description of the pool. The description must be 2 to 256 characters in length and can contain English letters and Chinese characters. It cannot start with http:// or https://. Default value: empty.
    shared_ptr<string> description_ {};
    // The list of account UIDs to add to the endpoint service whitelist. You can specify at most 19 UIDs, and the total number cannot exceed 19 after the UIDs are deduplicated and merged with the UID of the creator account. The whitelist must contain the UID of the creator account, which is implicitly added, and this parameter appends UIDs to the whitelist. For cross-account access, add the UID of the destination compute account in advance. After a pool is created, the whitelist cannot be changed.
    shared_ptr<vector<string>> endpointServiceWhitelistUids_ {};
    // The name of the pool. The name must be 2 to 128 characters in length and can contain characters in the Unicode letter category (including English letters and Chinese characters) and digits. The name can contain colons (:), underscores (_), periods (.), or hyphens (-), and cannot start with http:// or https://.
    shared_ptr<string> name_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The ID of the resource group.
    shared_ptr<string> resourceGroupId_ {};
    // The list of resource tag key-value pairs. Up to 20 tags are supported.
    shared_ptr<vector<CreatePoolRequest::Tag>> tag_ {};
    // The zone ID. ROS creates ECS, VPC, VSwitch, ALB, Redis, and PrivateLink endpoint services in the zone on the product side.
    // 
    // This parameter is required.
    shared_ptr<string> zoneId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Kvcachestore20260617
#endif
