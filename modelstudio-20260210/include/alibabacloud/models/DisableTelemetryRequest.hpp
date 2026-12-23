// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DISABLETELEMETRYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DISABLETELEMETRYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ModelStudio20260210
{
namespace Models
{
  class DisableTelemetryRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DisableTelemetryRequest& obj) { 
      DARABONBA_PTR_TO_JSON(locale, locale_);
      DARABONBA_PTR_TO_JSON(resourceId, resourceId_);
      DARABONBA_PTR_TO_JSON(resourceType, resourceType_);
      DARABONBA_PTR_TO_JSON(telemetryType, telemetryType_);
      DARABONBA_PTR_TO_JSON(workspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, DisableTelemetryRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(locale, locale_);
      DARABONBA_PTR_FROM_JSON(resourceId, resourceId_);
      DARABONBA_PTR_FROM_JSON(resourceType, resourceType_);
      DARABONBA_PTR_FROM_JSON(telemetryType, telemetryType_);
      DARABONBA_PTR_FROM_JSON(workspaceId, workspaceId_);
    };
    DisableTelemetryRequest() = default ;
    DisableTelemetryRequest(const DisableTelemetryRequest &) = default ;
    DisableTelemetryRequest(DisableTelemetryRequest &&) = default ;
    DisableTelemetryRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DisableTelemetryRequest() = default ;
    DisableTelemetryRequest& operator=(const DisableTelemetryRequest &) = default ;
    DisableTelemetryRequest& operator=(DisableTelemetryRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->locale_ == nullptr
        && this->resourceId_ == nullptr && this->resourceType_ == nullptr && this->telemetryType_ == nullptr && this->workspaceId_ == nullptr; };
    // locale Field Functions 
    bool hasLocale() const { return this->locale_ != nullptr;};
    void deleteLocale() { this->locale_ = nullptr;};
    inline string getLocale() const { DARABONBA_PTR_GET_DEFAULT(locale_, "") };
    inline DisableTelemetryRequest& setLocale(string locale) { DARABONBA_PTR_SET_VALUE(locale_, locale) };


    // resourceId Field Functions 
    bool hasResourceId() const { return this->resourceId_ != nullptr;};
    void deleteResourceId() { this->resourceId_ = nullptr;};
    inline string getResourceId() const { DARABONBA_PTR_GET_DEFAULT(resourceId_, "") };
    inline DisableTelemetryRequest& setResourceId(string resourceId) { DARABONBA_PTR_SET_VALUE(resourceId_, resourceId) };


    // resourceType Field Functions 
    bool hasResourceType() const { return this->resourceType_ != nullptr;};
    void deleteResourceType() { this->resourceType_ = nullptr;};
    inline string getResourceType() const { DARABONBA_PTR_GET_DEFAULT(resourceType_, "") };
    inline DisableTelemetryRequest& setResourceType(string resourceType) { DARABONBA_PTR_SET_VALUE(resourceType_, resourceType) };


    // telemetryType Field Functions 
    bool hasTelemetryType() const { return this->telemetryType_ != nullptr;};
    void deleteTelemetryType() { this->telemetryType_ = nullptr;};
    inline string getTelemetryType() const { DARABONBA_PTR_GET_DEFAULT(telemetryType_, "") };
    inline DisableTelemetryRequest& setTelemetryType(string telemetryType) { DARABONBA_PTR_SET_VALUE(telemetryType_, telemetryType) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline DisableTelemetryRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // The language used to return business error messages. `zh-CN`: Chinese. `en-US`: English. Default value: `en-US`.
    shared_ptr<string> locale_ {};
    // The resource ID. Currently, only `all` is supported, which indicates all models in the target workspace.
    // 
    // This parameter is required.
    shared_ptr<string> resourceId_ {};
    // The resource type. Currently, only `model` is supported, which indicates a model.
    // 
    // This parameter is required.
    shared_ptr<string> resourceType_ {};
    // The telemetry type to disable. `AuditLog`: model audit logs. `InferenceLog`: model inference logs. You must disable inference logs before disabling audit logs.
    // 
    // This parameter is required.
    shared_ptr<string> telemetryType_ {};
    // The ID of the workspace for which to disable model log telemetry.
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ModelStudio20260210
#endif
