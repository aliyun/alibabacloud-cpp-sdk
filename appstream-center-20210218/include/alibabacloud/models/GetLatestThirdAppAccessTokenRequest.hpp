// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETLATESTTHIRDAPPACCESSTOKENREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETLATESTTHIRDAPPACCESSTOKENREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AppstreamCenter20210218
{
namespace Models
{
  class GetLatestThirdAppAccessTokenRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetLatestThirdAppAccessTokenRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AuthorizerId, authorizerId_);
      DARABONBA_PTR_TO_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_TO_JSON(EndUserId, endUserId_);
      DARABONBA_PTR_TO_JSON(Resource, resource_);
    };
    friend void from_json(const Darabonba::Json& j, GetLatestThirdAppAccessTokenRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AuthorizerId, authorizerId_);
      DARABONBA_PTR_FROM_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_FROM_JSON(EndUserId, endUserId_);
      DARABONBA_PTR_FROM_JSON(Resource, resource_);
    };
    GetLatestThirdAppAccessTokenRequest() = default ;
    GetLatestThirdAppAccessTokenRequest(const GetLatestThirdAppAccessTokenRequest &) = default ;
    GetLatestThirdAppAccessTokenRequest(GetLatestThirdAppAccessTokenRequest &&) = default ;
    GetLatestThirdAppAccessTokenRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetLatestThirdAppAccessTokenRequest() = default ;
    GetLatestThirdAppAccessTokenRequest& operator=(const GetLatestThirdAppAccessTokenRequest &) = default ;
    GetLatestThirdAppAccessTokenRequest& operator=(GetLatestThirdAppAccessTokenRequest &&) = default ;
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
      // The ID of the cloud desktop specified when the token was created. You must provide a non-empty value when calling this operation, and it must be consistent with the value used during creation. Asterisks (*) are not allowed.
      shared_ptr<string> resourceId_ {};
      // The resource type. This parameter is required when calling this operation. Set the value to DESKTOP, which indicates a cloud desktop. The value is case-insensitive.
      shared_ptr<string> resourceType_ {};
    };

    virtual bool empty() const override { return this->authorizerId_ == nullptr
        && this->businessChannel_ == nullptr && this->endUserId_ == nullptr && this->resource_ == nullptr; };
    // authorizerId Field Functions 
    bool hasAuthorizerId() const { return this->authorizerId_ != nullptr;};
    void deleteAuthorizerId() { this->authorizerId_ = nullptr;};
    inline string getAuthorizerId() const { DARABONBA_PTR_GET_DEFAULT(authorizerId_, "") };
    inline GetLatestThirdAppAccessTokenRequest& setAuthorizerId(string authorizerId) { DARABONBA_PTR_SET_VALUE(authorizerId_, authorizerId) };


    // businessChannel Field Functions 
    bool hasBusinessChannel() const { return this->businessChannel_ != nullptr;};
    void deleteBusinessChannel() { this->businessChannel_ = nullptr;};
    inline string getBusinessChannel() const { DARABONBA_PTR_GET_DEFAULT(businessChannel_, "") };
    inline GetLatestThirdAppAccessTokenRequest& setBusinessChannel(string businessChannel) { DARABONBA_PTR_SET_VALUE(businessChannel_, businessChannel) };


    // endUserId Field Functions 
    bool hasEndUserId() const { return this->endUserId_ != nullptr;};
    void deleteEndUserId() { this->endUserId_ = nullptr;};
    inline string getEndUserId() const { DARABONBA_PTR_GET_DEFAULT(endUserId_, "") };
    inline GetLatestThirdAppAccessTokenRequest& setEndUserId(string endUserId) { DARABONBA_PTR_SET_VALUE(endUserId_, endUserId) };


    // resource Field Functions 
    bool hasResource() const { return this->resource_ != nullptr;};
    void deleteResource() { this->resource_ = nullptr;};
    inline const GetLatestThirdAppAccessTokenRequest::Resource & getResource() const { DARABONBA_PTR_GET_CONST(resource_, GetLatestThirdAppAccessTokenRequest::Resource) };
    inline GetLatestThirdAppAccessTokenRequest::Resource getResource() { DARABONBA_PTR_GET(resource_, GetLatestThirdAppAccessTokenRequest::Resource) };
    inline GetLatestThirdAppAccessTokenRequest& setResource(const GetLatestThirdAppAccessTokenRequest::Resource & resource) { DARABONBA_PTR_SET_VALUE(resource_, resource) };
    inline GetLatestThirdAppAccessTokenRequest& setResource(GetLatestThirdAppAccessTokenRequest::Resource && resource) { DARABONBA_PTR_SET_RVALUE(resource_, resource) };


  protected:
    // The WyId of the user used when the token was created. It must correspond to the current account and the target cloud desktop, and cannot be replaced by a username.
    shared_ptr<string> authorizerId_ {};
    // The business channel. Valid values: Enterprise and Business. The value is case-insensitive. If omitted, the default value is Enterprise. If an empty string or any other value is explicitly passed, a parameter error is returned. This parameter does not replace user identity verification.
    shared_ptr<string> businessChannel_ {};
    // The convenience username under the current tenant. Used when AuthorizerId is not provided or is empty.
    shared_ptr<string> endUserId_ {};
    // The target single cloud desktop resource. You must provide this object along with ResourceType and ResourceId when calling this operation. Pass it as a JSON object to specify only one cloud desktop. Wildcards or authorization for all cloud desktops are not supported.
    shared_ptr<GetLatestThirdAppAccessTokenRequest::Resource> resource_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AppstreamCenter20210218
#endif
