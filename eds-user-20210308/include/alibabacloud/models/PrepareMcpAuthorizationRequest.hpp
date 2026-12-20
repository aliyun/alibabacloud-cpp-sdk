// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PREPAREMCPAUTHORIZATIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_PREPAREMCPAUTHORIZATIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class PrepareMcpAuthorizationRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PrepareMcpAuthorizationRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_TO_JSON(EndUserId, endUserId_);
      DARABONBA_PTR_TO_JSON(Expiration, expiration_);
      DARABONBA_PTR_TO_JSON(Resource, resource_);
    };
    friend void from_json(const Darabonba::Json& j, PrepareMcpAuthorizationRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_FROM_JSON(EndUserId, endUserId_);
      DARABONBA_PTR_FROM_JSON(Expiration, expiration_);
      DARABONBA_PTR_FROM_JSON(Resource, resource_);
    };
    PrepareMcpAuthorizationRequest() = default ;
    PrepareMcpAuthorizationRequest(const PrepareMcpAuthorizationRequest &) = default ;
    PrepareMcpAuthorizationRequest(PrepareMcpAuthorizationRequest &&) = default ;
    PrepareMcpAuthorizationRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PrepareMcpAuthorizationRequest() = default ;
    PrepareMcpAuthorizationRequest& operator=(const PrepareMcpAuthorizationRequest &) = default ;
    PrepareMcpAuthorizationRequest& operator=(PrepareMcpAuthorizationRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Resource : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Resource& obj) { 
        DARABONBA_PTR_TO_JSON(ResourceId, resourceId_);
        DARABONBA_PTR_TO_JSON(ResourceType, resourceType_);
      };
      friend void from_json(const Darabonba::Json& j, Resource& obj) { 
        DARABONBA_PTR_FROM_JSON(ResourceId, resourceId_);
        DARABONBA_PTR_FROM_JSON(ResourceType, resourceType_);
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
      virtual bool empty() const override { return this->resourceId_ == nullptr
        && this->resourceType_ == nullptr; };
      // resourceId Field Functions 
      bool hasResourceId() const { return this->resourceId_ != nullptr;};
      void deleteResourceId() { this->resourceId_ = nullptr;};
      inline string getResourceId() const { DARABONBA_PTR_GET_DEFAULT(resourceId_, "") };
      inline Resource& setResourceId(string resourceId) { DARABONBA_PTR_SET_VALUE(resourceId_, resourceId) };


      // resourceType Field Functions 
      bool hasResourceType() const { return this->resourceType_ != nullptr;};
      void deleteResourceType() { this->resourceType_ = nullptr;};
      inline string getResourceType() const { DARABONBA_PTR_GET_DEFAULT(resourceType_, "") };
      inline Resource& setResourceType(string resourceType) { DARABONBA_PTR_SET_VALUE(resourceType_, resourceType) };


    protected:
      // The resource ID, which is the cloud desktop pool ID.
      // 
      // This parameter is required.
      shared_ptr<string> resourceId_ {};
      // The resource type. Currently, only DESKTOP_GROUP is supported.
      // 
      // This parameter is required.
      shared_ptr<string> resourceType_ {};
    };

    virtual bool empty() const override { return this->businessChannel_ == nullptr
        && this->endUserId_ == nullptr && this->expiration_ == nullptr && this->resource_ == nullptr; };
    // businessChannel Field Functions 
    bool hasBusinessChannel() const { return this->businessChannel_ != nullptr;};
    void deleteBusinessChannel() { this->businessChannel_ = nullptr;};
    inline string getBusinessChannel() const { DARABONBA_PTR_GET_DEFAULT(businessChannel_, "") };
    inline PrepareMcpAuthorizationRequest& setBusinessChannel(string businessChannel) { DARABONBA_PTR_SET_VALUE(businessChannel_, businessChannel) };


    // endUserId Field Functions 
    bool hasEndUserId() const { return this->endUserId_ != nullptr;};
    void deleteEndUserId() { this->endUserId_ = nullptr;};
    inline string getEndUserId() const { DARABONBA_PTR_GET_DEFAULT(endUserId_, "") };
    inline PrepareMcpAuthorizationRequest& setEndUserId(string endUserId) { DARABONBA_PTR_SET_VALUE(endUserId_, endUserId) };


    // expiration Field Functions 
    bool hasExpiration() const { return this->expiration_ != nullptr;};
    void deleteExpiration() { this->expiration_ = nullptr;};
    inline int32_t getExpiration() const { DARABONBA_PTR_GET_DEFAULT(expiration_, 0) };
    inline PrepareMcpAuthorizationRequest& setExpiration(int32_t expiration) { DARABONBA_PTR_SET_VALUE(expiration_, expiration) };


    // resource Field Functions 
    bool hasResource() const { return this->resource_ != nullptr;};
    void deleteResource() { this->resource_ = nullptr;};
    inline const PrepareMcpAuthorizationRequest::Resource & getResource() const { DARABONBA_PTR_GET_CONST(resource_, PrepareMcpAuthorizationRequest::Resource) };
    inline PrepareMcpAuthorizationRequest::Resource getResource() { DARABONBA_PTR_GET(resource_, PrepareMcpAuthorizationRequest::Resource) };
    inline PrepareMcpAuthorizationRequest& setResource(const PrepareMcpAuthorizationRequest::Resource & resource) { DARABONBA_PTR_SET_VALUE(resource_, resource) };
    inline PrepareMcpAuthorizationRequest& setResource(PrepareMcpAuthorizationRequest::Resource && resource) { DARABONBA_PTR_SET_RVALUE(resource_, resource) };


  protected:
    // The business channel. Valid values: ENTERPRISE and BUSINESS. Default value: ENTERPRISE.
    shared_ptr<string> businessChannel_ {};
    // The ID of the end user. If the user does not exist, automatic creation of a convenience account is performed.
    // 
    // This parameter is required.
    shared_ptr<string> endUserId_ {};
    // The validity period of the token, in seconds. Default value: 15552000 (180 days). Valid values: 1 to 15552000.
    shared_ptr<int32_t> expiration_ {};
    // The authorized resource. Currently, only a single cloud desktop pool (DESKTOP_GROUP) is supported.
    // 
    // This parameter is required.
    shared_ptr<PrepareMcpAuthorizationRequest::Resource> resource_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
