// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INITTELEMETRYSTOREINSTANCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_INITTELEMETRYSTOREINSTANCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ModelStudio20260210
{
namespace Models
{
  class InitTelemetryStoreInstanceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const InitTelemetryStoreInstanceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(locale, locale_);
      DARABONBA_PTR_TO_JSON(serviceType, serviceType_);
      DARABONBA_PTR_TO_JSON(workspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, InitTelemetryStoreInstanceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(locale, locale_);
      DARABONBA_PTR_FROM_JSON(serviceType, serviceType_);
      DARABONBA_PTR_FROM_JSON(workspaceId, workspaceId_);
    };
    InitTelemetryStoreInstanceRequest() = default ;
    InitTelemetryStoreInstanceRequest(const InitTelemetryStoreInstanceRequest &) = default ;
    InitTelemetryStoreInstanceRequest(InitTelemetryStoreInstanceRequest &&) = default ;
    InitTelemetryStoreInstanceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~InitTelemetryStoreInstanceRequest() = default ;
    InitTelemetryStoreInstanceRequest& operator=(const InitTelemetryStoreInstanceRequest &) = default ;
    InitTelemetryStoreInstanceRequest& operator=(InitTelemetryStoreInstanceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->locale_ == nullptr
        && this->serviceType_ == nullptr && this->workspaceId_ == nullptr; };
    // locale Field Functions 
    bool hasLocale() const { return this->locale_ != nullptr;};
    void deleteLocale() { this->locale_ = nullptr;};
    inline string getLocale() const { DARABONBA_PTR_GET_DEFAULT(locale_, "") };
    inline InitTelemetryStoreInstanceRequest& setLocale(string locale) { DARABONBA_PTR_SET_VALUE(locale_, locale) };


    // serviceType Field Functions 
    bool hasServiceType() const { return this->serviceType_ != nullptr;};
    void deleteServiceType() { this->serviceType_ = nullptr;};
    inline string getServiceType() const { DARABONBA_PTR_GET_DEFAULT(serviceType_, "") };
    inline InitTelemetryStoreInstanceRequest& setServiceType(string serviceType) { DARABONBA_PTR_SET_VALUE(serviceType_, serviceType) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline InitTelemetryStoreInstanceRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // The language used to return business error messages. Valid values: `zh-CN` for Chinese, and `en-US` for English. Default value: `en-US`.
    shared_ptr<string> locale_ {};
    // The log storage type to query or initialize. `ModelAuditLog` indicates model audit logs. `ModelInferenceLog` indicates model inference logs.
    // 
    // This parameter is required.
    shared_ptr<string> serviceType_ {};
    // The workspace ID, which is used for workspace authentication and call context. Model log storage instances are shared by the current account, service region, and log type, and are not independently created for each workspace.
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ModelStudio20260210
#endif
