// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETTELEMETRYSETTINGSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETTELEMETRYSETTINGSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ModelStudio20260210
{
namespace Models
{
  class GetTelemetrySettingsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetTelemetrySettingsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetTelemetrySettingsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    GetTelemetrySettingsResponseBody() = default ;
    GetTelemetrySettingsResponseBody(const GetTelemetrySettingsResponseBody &) = default ;
    GetTelemetrySettingsResponseBody(GetTelemetrySettingsResponseBody &&) = default ;
    GetTelemetrySettingsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetTelemetrySettingsResponseBody() = default ;
    GetTelemetrySettingsResponseBody& operator=(const GetTelemetrySettingsResponseBody &) = default ;
    GetTelemetrySettingsResponseBody& operator=(GetTelemetrySettingsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(resourceId, resourceId_);
        DARABONBA_PTR_TO_JSON(resourceType, resourceType_);
        DARABONBA_PTR_TO_JSON(telemetryStatus, telemetryStatus_);
        DARABONBA_PTR_TO_JSON(telemetryType, telemetryType_);
        DARABONBA_PTR_TO_JSON(workspaceId, workspaceId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(resourceId, resourceId_);
        DARABONBA_PTR_FROM_JSON(resourceType, resourceType_);
        DARABONBA_PTR_FROM_JSON(telemetryStatus, telemetryStatus_);
        DARABONBA_PTR_FROM_JSON(telemetryType, telemetryType_);
        DARABONBA_PTR_FROM_JSON(workspaceId, workspaceId_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->resourceId_ == nullptr
        && this->resourceType_ == nullptr && this->telemetryStatus_ == nullptr && this->telemetryType_ == nullptr && this->workspaceId_ == nullptr; };
      // resourceId Field Functions 
      bool hasResourceId() const { return this->resourceId_ != nullptr;};
      void deleteResourceId() { this->resourceId_ = nullptr;};
      inline string getResourceId() const { DARABONBA_PTR_GET_DEFAULT(resourceId_, "") };
      inline Data& setResourceId(string resourceId) { DARABONBA_PTR_SET_VALUE(resourceId_, resourceId) };


      // resourceType Field Functions 
      bool hasResourceType() const { return this->resourceType_ != nullptr;};
      void deleteResourceType() { this->resourceType_ = nullptr;};
      inline string getResourceType() const { DARABONBA_PTR_GET_DEFAULT(resourceType_, "") };
      inline Data& setResourceType(string resourceType) { DARABONBA_PTR_SET_VALUE(resourceType_, resourceType) };


      // telemetryStatus Field Functions 
      bool hasTelemetryStatus() const { return this->telemetryStatus_ != nullptr;};
      void deleteTelemetryStatus() { this->telemetryStatus_ = nullptr;};
      inline string getTelemetryStatus() const { DARABONBA_PTR_GET_DEFAULT(telemetryStatus_, "") };
      inline Data& setTelemetryStatus(string telemetryStatus) { DARABONBA_PTR_SET_VALUE(telemetryStatus_, telemetryStatus) };


      // telemetryType Field Functions 
      bool hasTelemetryType() const { return this->telemetryType_ != nullptr;};
      void deleteTelemetryType() { this->telemetryType_ = nullptr;};
      inline string getTelemetryType() const { DARABONBA_PTR_GET_DEFAULT(telemetryType_, "") };
      inline Data& setTelemetryType(string telemetryType) { DARABONBA_PTR_SET_VALUE(telemetryType_, telemetryType) };


      // workspaceId Field Functions 
      bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
      void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
      inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
      inline Data& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


    protected:
      // The resource ID of the observability configuration. The current value is `all`, which indicates all models.
      shared_ptr<string> resourceId_ {};
      // The resource type of the observability configuration. The value is `model` for model scenarios.
      shared_ptr<string> resourceType_ {};
      // The status of the observability configuration. The value is in lowercase. Valid values:
      // - `enable`: enabled.
      // - `disable`: disabled.
      shared_ptr<string> telemetryStatus_ {};
      // The type of the observability configuration. Valid values:
      // - `AuditLog`: model audit logs.
      // - `InferenceLog`: model inference logs.
      shared_ptr<string> telemetryType_ {};
      // The ID of the workspace to which the observability configuration belongs.
      shared_ptr<string> workspaceId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->errorMessage_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetTelemetrySettingsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<GetTelemetrySettingsResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<GetTelemetrySettingsResponseBody::Data>) };
    inline vector<GetTelemetrySettingsResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<GetTelemetrySettingsResponseBody::Data>) };
    inline GetTelemetrySettingsResponseBody& setData(const vector<GetTelemetrySettingsResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetTelemetrySettingsResponseBody& setData(vector<GetTelemetrySettingsResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline GetTelemetrySettingsResponseBody& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetTelemetrySettingsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetTelemetrySettingsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The business error code. This parameter is usually empty or not returned when the request is successful.
    shared_ptr<string> code_ {};
    // The array of observability configuration records that meet the conditions. An empty array is returned if no matching configuration is found. Records with a disabled status are not automatically appended.
    shared_ptr<vector<GetTelemetrySettingsResponseBody::Data>> data_ {};
    // The business error message. This parameter is usually empty or not returned when the request is successful. The language is determined by the locale parameter.
    shared_ptr<string> errorMessage_ {};
    // The request ID, which is used to locate and troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. Valid values:
    // - `true`: The request is successful.
    // - `false`: The request fails.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ModelStudio20260210
#endif
