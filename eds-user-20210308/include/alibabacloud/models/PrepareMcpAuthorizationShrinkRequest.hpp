// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PREPAREMCPAUTHORIZATIONSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_PREPAREMCPAUTHORIZATIONSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class PrepareMcpAuthorizationShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PrepareMcpAuthorizationShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_TO_JSON(EndUserId, endUserId_);
      DARABONBA_PTR_TO_JSON(Expiration, expiration_);
      DARABONBA_PTR_TO_JSON(Resource, resourceShrink_);
    };
    friend void from_json(const Darabonba::Json& j, PrepareMcpAuthorizationShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_FROM_JSON(EndUserId, endUserId_);
      DARABONBA_PTR_FROM_JSON(Expiration, expiration_);
      DARABONBA_PTR_FROM_JSON(Resource, resourceShrink_);
    };
    PrepareMcpAuthorizationShrinkRequest() = default ;
    PrepareMcpAuthorizationShrinkRequest(const PrepareMcpAuthorizationShrinkRequest &) = default ;
    PrepareMcpAuthorizationShrinkRequest(PrepareMcpAuthorizationShrinkRequest &&) = default ;
    PrepareMcpAuthorizationShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PrepareMcpAuthorizationShrinkRequest() = default ;
    PrepareMcpAuthorizationShrinkRequest& operator=(const PrepareMcpAuthorizationShrinkRequest &) = default ;
    PrepareMcpAuthorizationShrinkRequest& operator=(PrepareMcpAuthorizationShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->businessChannel_ == nullptr
        && this->endUserId_ == nullptr && this->expiration_ == nullptr && this->resourceShrink_ == nullptr; };
    // businessChannel Field Functions 
    bool hasBusinessChannel() const { return this->businessChannel_ != nullptr;};
    void deleteBusinessChannel() { this->businessChannel_ = nullptr;};
    inline string getBusinessChannel() const { DARABONBA_PTR_GET_DEFAULT(businessChannel_, "") };
    inline PrepareMcpAuthorizationShrinkRequest& setBusinessChannel(string businessChannel) { DARABONBA_PTR_SET_VALUE(businessChannel_, businessChannel) };


    // endUserId Field Functions 
    bool hasEndUserId() const { return this->endUserId_ != nullptr;};
    void deleteEndUserId() { this->endUserId_ = nullptr;};
    inline string getEndUserId() const { DARABONBA_PTR_GET_DEFAULT(endUserId_, "") };
    inline PrepareMcpAuthorizationShrinkRequest& setEndUserId(string endUserId) { DARABONBA_PTR_SET_VALUE(endUserId_, endUserId) };


    // expiration Field Functions 
    bool hasExpiration() const { return this->expiration_ != nullptr;};
    void deleteExpiration() { this->expiration_ = nullptr;};
    inline int32_t getExpiration() const { DARABONBA_PTR_GET_DEFAULT(expiration_, 0) };
    inline PrepareMcpAuthorizationShrinkRequest& setExpiration(int32_t expiration) { DARABONBA_PTR_SET_VALUE(expiration_, expiration) };


    // resourceShrink Field Functions 
    bool hasResourceShrink() const { return this->resourceShrink_ != nullptr;};
    void deleteResourceShrink() { this->resourceShrink_ = nullptr;};
    inline string getResourceShrink() const { DARABONBA_PTR_GET_DEFAULT(resourceShrink_, "") };
    inline PrepareMcpAuthorizationShrinkRequest& setResourceShrink(string resourceShrink) { DARABONBA_PTR_SET_VALUE(resourceShrink_, resourceShrink) };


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
    shared_ptr<string> resourceShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
