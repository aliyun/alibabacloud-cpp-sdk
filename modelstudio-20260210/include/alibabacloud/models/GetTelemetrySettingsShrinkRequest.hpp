// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETTELEMETRYSETTINGSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETTELEMETRYSETTINGSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ModelStudio20260210
{
namespace Models
{
  class GetTelemetrySettingsShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetTelemetrySettingsShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(locale, locale_);
      DARABONBA_PTR_TO_JSON(resourceIds, resourceIdsShrink_);
      DARABONBA_PTR_TO_JSON(resourceType, resourceType_);
      DARABONBA_PTR_TO_JSON(telemetryType, telemetryType_);
      DARABONBA_PTR_TO_JSON(workspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, GetTelemetrySettingsShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(locale, locale_);
      DARABONBA_PTR_FROM_JSON(resourceIds, resourceIdsShrink_);
      DARABONBA_PTR_FROM_JSON(resourceType, resourceType_);
      DARABONBA_PTR_FROM_JSON(telemetryType, telemetryType_);
      DARABONBA_PTR_FROM_JSON(workspaceId, workspaceId_);
    };
    GetTelemetrySettingsShrinkRequest() = default ;
    GetTelemetrySettingsShrinkRequest(const GetTelemetrySettingsShrinkRequest &) = default ;
    GetTelemetrySettingsShrinkRequest(GetTelemetrySettingsShrinkRequest &&) = default ;
    GetTelemetrySettingsShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetTelemetrySettingsShrinkRequest() = default ;
    GetTelemetrySettingsShrinkRequest& operator=(const GetTelemetrySettingsShrinkRequest &) = default ;
    GetTelemetrySettingsShrinkRequest& operator=(GetTelemetrySettingsShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->locale_ == nullptr
        && this->resourceIdsShrink_ == nullptr && this->resourceType_ == nullptr && this->telemetryType_ == nullptr && this->workspaceId_ == nullptr; };
    // locale Field Functions 
    bool hasLocale() const { return this->locale_ != nullptr;};
    void deleteLocale() { this->locale_ = nullptr;};
    inline string getLocale() const { DARABONBA_PTR_GET_DEFAULT(locale_, "") };
    inline GetTelemetrySettingsShrinkRequest& setLocale(string locale) { DARABONBA_PTR_SET_VALUE(locale_, locale) };


    // resourceIdsShrink Field Functions 
    bool hasResourceIdsShrink() const { return this->resourceIdsShrink_ != nullptr;};
    void deleteResourceIdsShrink() { this->resourceIdsShrink_ = nullptr;};
    inline string getResourceIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(resourceIdsShrink_, "") };
    inline GetTelemetrySettingsShrinkRequest& setResourceIdsShrink(string resourceIdsShrink) { DARABONBA_PTR_SET_VALUE(resourceIdsShrink_, resourceIdsShrink) };


    // resourceType Field Functions 
    bool hasResourceType() const { return this->resourceType_ != nullptr;};
    void deleteResourceType() { this->resourceType_ = nullptr;};
    inline string getResourceType() const { DARABONBA_PTR_GET_DEFAULT(resourceType_, "") };
    inline GetTelemetrySettingsShrinkRequest& setResourceType(string resourceType) { DARABONBA_PTR_SET_VALUE(resourceType_, resourceType) };


    // telemetryType Field Functions 
    bool hasTelemetryType() const { return this->telemetryType_ != nullptr;};
    void deleteTelemetryType() { this->telemetryType_ = nullptr;};
    inline string getTelemetryType() const { DARABONBA_PTR_GET_DEFAULT(telemetryType_, "") };
    inline GetTelemetrySettingsShrinkRequest& setTelemetryType(string telemetryType) { DARABONBA_PTR_SET_VALUE(telemetryType_, telemetryType) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline GetTelemetrySettingsShrinkRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // The language used for returning business error messages. Valid values:
    // - `zh-CN`: Chinese.
    // - `en-US`: English.
    // Default value: `en-US`.
    shared_ptr<string> locale_ {};
    // The array of resource IDs to query. Currently, only the JSON array `["all"]` is supported. The array length is fixed to 1, which indicates all models. Pass the value as an array without wrapping it in extra JSON string quotes.
    // 
    // This parameter is required.
    shared_ptr<string> resourceIdsShrink_ {};
    // The resource type. Currently, only `model` is supported, which indicates a model.
    // 
    // This parameter is required.
    shared_ptr<string> resourceType_ {};
    // The observability type to query. Valid values:
    // - `AuditLog`: model audit logs.
    // - `InferenceLog`: model inference logs.
    // 
    // This parameter is required.
    shared_ptr<string> telemetryType_ {};
    // The workspace ID used for authentication and determining the query scope. A sub-workspace queries only its own configurations. A main workspace may query configurations of multiple workspaces under the account. Refer to the workspaceId in the returned records.
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ModelStudio20260210
#endif
