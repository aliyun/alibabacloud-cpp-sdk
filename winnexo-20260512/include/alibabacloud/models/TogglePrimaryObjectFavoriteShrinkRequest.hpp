// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TOGGLEPRIMARYOBJECTFAVORITESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_TOGGLEPRIMARYOBJECTFAVORITESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class TogglePrimaryObjectFavoriteShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TogglePrimaryObjectFavoriteShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(action, action_);
      DARABONBA_PTR_TO_JSON(appToken, appToken_);
      DARABONBA_PTR_TO_JSON(objectIds, objectIdsShrink_);
      DARABONBA_PTR_TO_JSON(objectType, objectType_);
      DARABONBA_PTR_TO_JSON(operatingObjectName, operatingObjectName_);
      DARABONBA_PTR_TO_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_TO_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, TogglePrimaryObjectFavoriteShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(action, action_);
      DARABONBA_PTR_FROM_JSON(appToken, appToken_);
      DARABONBA_PTR_FROM_JSON(objectIds, objectIdsShrink_);
      DARABONBA_PTR_FROM_JSON(objectType, objectType_);
      DARABONBA_PTR_FROM_JSON(operatingObjectName, operatingObjectName_);
      DARABONBA_PTR_FROM_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_FROM_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    TogglePrimaryObjectFavoriteShrinkRequest() = default ;
    TogglePrimaryObjectFavoriteShrinkRequest(const TogglePrimaryObjectFavoriteShrinkRequest &) = default ;
    TogglePrimaryObjectFavoriteShrinkRequest(TogglePrimaryObjectFavoriteShrinkRequest &&) = default ;
    TogglePrimaryObjectFavoriteShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TogglePrimaryObjectFavoriteShrinkRequest() = default ;
    TogglePrimaryObjectFavoriteShrinkRequest& operator=(const TogglePrimaryObjectFavoriteShrinkRequest &) = default ;
    TogglePrimaryObjectFavoriteShrinkRequest& operator=(TogglePrimaryObjectFavoriteShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->action_ == nullptr
        && this->appToken_ == nullptr && this->objectIdsShrink_ == nullptr && this->objectType_ == nullptr && this->operatingObjectName_ == nullptr && this->opsUserCode_ == nullptr
        && this->opsUserId_ == nullptr && this->tenantId_ == nullptr; };
    // action Field Functions 
    bool hasAction() const { return this->action_ != nullptr;};
    void deleteAction() { this->action_ = nullptr;};
    inline string getAction() const { DARABONBA_PTR_GET_DEFAULT(action_, "") };
    inline TogglePrimaryObjectFavoriteShrinkRequest& setAction(string action) { DARABONBA_PTR_SET_VALUE(action_, action) };


    // appToken Field Functions 
    bool hasAppToken() const { return this->appToken_ != nullptr;};
    void deleteAppToken() { this->appToken_ = nullptr;};
    inline string getAppToken() const { DARABONBA_PTR_GET_DEFAULT(appToken_, "") };
    inline TogglePrimaryObjectFavoriteShrinkRequest& setAppToken(string appToken) { DARABONBA_PTR_SET_VALUE(appToken_, appToken) };


    // objectIdsShrink Field Functions 
    bool hasObjectIdsShrink() const { return this->objectIdsShrink_ != nullptr;};
    void deleteObjectIdsShrink() { this->objectIdsShrink_ = nullptr;};
    inline string getObjectIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(objectIdsShrink_, "") };
    inline TogglePrimaryObjectFavoriteShrinkRequest& setObjectIdsShrink(string objectIdsShrink) { DARABONBA_PTR_SET_VALUE(objectIdsShrink_, objectIdsShrink) };


    // objectType Field Functions 
    bool hasObjectType() const { return this->objectType_ != nullptr;};
    void deleteObjectType() { this->objectType_ = nullptr;};
    inline string getObjectType() const { DARABONBA_PTR_GET_DEFAULT(objectType_, "") };
    inline TogglePrimaryObjectFavoriteShrinkRequest& setObjectType(string objectType) { DARABONBA_PTR_SET_VALUE(objectType_, objectType) };


    // operatingObjectName Field Functions 
    bool hasOperatingObjectName() const { return this->operatingObjectName_ != nullptr;};
    void deleteOperatingObjectName() { this->operatingObjectName_ = nullptr;};
    inline string getOperatingObjectName() const { DARABONBA_PTR_GET_DEFAULT(operatingObjectName_, "") };
    inline TogglePrimaryObjectFavoriteShrinkRequest& setOperatingObjectName(string operatingObjectName) { DARABONBA_PTR_SET_VALUE(operatingObjectName_, operatingObjectName) };


    // opsUserCode Field Functions 
    bool hasOpsUserCode() const { return this->opsUserCode_ != nullptr;};
    void deleteOpsUserCode() { this->opsUserCode_ = nullptr;};
    inline string getOpsUserCode() const { DARABONBA_PTR_GET_DEFAULT(opsUserCode_, "") };
    inline TogglePrimaryObjectFavoriteShrinkRequest& setOpsUserCode(string opsUserCode) { DARABONBA_PTR_SET_VALUE(opsUserCode_, opsUserCode) };


    // opsUserId Field Functions 
    bool hasOpsUserId() const { return this->opsUserId_ != nullptr;};
    void deleteOpsUserId() { this->opsUserId_ = nullptr;};
    inline string getOpsUserId() const { DARABONBA_PTR_GET_DEFAULT(opsUserId_, "") };
    inline TogglePrimaryObjectFavoriteShrinkRequest& setOpsUserId(string opsUserId) { DARABONBA_PTR_SET_VALUE(opsUserId_, opsUserId) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline TogglePrimaryObjectFavoriteShrinkRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The operation type. Valid values:
    // - **1**: Add to whitelist.
    // - **2**: Remove from whitelist.
    // 
    // This parameter is required.
    shared_ptr<string> action_ {};
    // The platform application token issued by the console. If you specify this parameter, the operation is performed as the user identified by opsUserId or opsUserCode.
    shared_ptr<string> appToken_ {};
    // The list of business IDs of the primary objects.
    // 
    // This parameter is required.
    shared_ptr<string> objectIdsShrink_ {};
    // The object type, such as customer. This parameter has a value when type is set to mention.
    // 
    // This parameter is required.
    shared_ptr<string> objectType_ {};
    // The name of the digital employee (the name of the operating object, optional).
    // 
    // This parameter is required.
    shared_ptr<string> operatingObjectName_ {};
    // The identifier value of the proxy user, which corresponds to the identifier configured in the application credential (winnexo_uid, source_uid, or user attribute code). You must specify either this parameter or opsUserId. If both are specified, opsUserId takes precedence.
    shared_ptr<string> opsUserCode_ {};
    // The identifier value of the proxy user, which corresponds to the identifier configured in the application credential (winnexo_uid, source_uid, or user attribute code). You must specify either this parameter or opsUserCode. If both are specified, opsUserId takes precedence.
    shared_ptr<string> opsUserId_ {};
    // The effective tenant ID.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
