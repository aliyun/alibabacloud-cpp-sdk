// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETTELEMETRYSTOREINSTANCERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETTELEMETRYSTOREINSTANCERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ModelStudio20260210
{
namespace Models
{
  class GetTelemetryStoreInstanceResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetTelemetryStoreInstanceResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetTelemetryStoreInstanceResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    GetTelemetryStoreInstanceResponseBody() = default ;
    GetTelemetryStoreInstanceResponseBody(const GetTelemetryStoreInstanceResponseBody &) = default ;
    GetTelemetryStoreInstanceResponseBody(GetTelemetryStoreInstanceResponseBody &&) = default ;
    GetTelemetryStoreInstanceResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetTelemetryStoreInstanceResponseBody() = default ;
    GetTelemetryStoreInstanceResponseBody& operator=(const GetTelemetryStoreInstanceResponseBody &) = default ;
    GetTelemetryStoreInstanceResponseBody& operator=(GetTelemetryStoreInstanceResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(instanceInfo, instanceInfo_);
        DARABONBA_PTR_TO_JSON(instanceStatus, instanceStatus_);
        DARABONBA_PTR_TO_JSON(serviceOpenStatus, serviceOpenStatus_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(instanceInfo, instanceInfo_);
        DARABONBA_PTR_FROM_JSON(instanceStatus, instanceStatus_);
        DARABONBA_PTR_FROM_JSON(serviceOpenStatus, serviceOpenStatus_);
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
      class InstanceInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const InstanceInfo& obj) { 
          DARABONBA_PTR_TO_JSON(instanceId, instanceId_);
        };
        friend void from_json(const Darabonba::Json& j, InstanceInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(instanceId, instanceId_);
        };
        InstanceInfo() = default ;
        InstanceInfo(const InstanceInfo &) = default ;
        InstanceInfo(InstanceInfo &&) = default ;
        InstanceInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~InstanceInfo() = default ;
        InstanceInfo& operator=(const InstanceInfo &) = default ;
        InstanceInfo& operator=(InstanceInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->instanceId_ == nullptr; };
        // instanceId Field Functions 
        bool hasInstanceId() const { return this->instanceId_ != nullptr;};
        void deleteInstanceId() { this->instanceId_ = nullptr;};
        inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
        inline InstanceInfo& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


      protected:
        // The storage instance ID. In Simple Log Service scenarios, the format is `project/logstore`.
        shared_ptr<string> instanceId_ {};
      };

      virtual bool empty() const override { return this->instanceInfo_ == nullptr
        && this->instanceStatus_ == nullptr && this->serviceOpenStatus_ == nullptr; };
      // instanceInfo Field Functions 
      bool hasInstanceInfo() const { return this->instanceInfo_ != nullptr;};
      void deleteInstanceInfo() { this->instanceInfo_ = nullptr;};
      inline const Data::InstanceInfo & getInstanceInfo() const { DARABONBA_PTR_GET_CONST(instanceInfo_, Data::InstanceInfo) };
      inline Data::InstanceInfo getInstanceInfo() { DARABONBA_PTR_GET(instanceInfo_, Data::InstanceInfo) };
      inline Data& setInstanceInfo(const Data::InstanceInfo & instanceInfo) { DARABONBA_PTR_SET_VALUE(instanceInfo_, instanceInfo) };
      inline Data& setInstanceInfo(Data::InstanceInfo && instanceInfo) { DARABONBA_PTR_SET_RVALUE(instanceInfo_, instanceInfo) };


      // instanceStatus Field Functions 
      bool hasInstanceStatus() const { return this->instanceStatus_ != nullptr;};
      void deleteInstanceStatus() { this->instanceStatus_ = nullptr;};
      inline string getInstanceStatus() const { DARABONBA_PTR_GET_DEFAULT(instanceStatus_, "") };
      inline Data& setInstanceStatus(string instanceStatus) { DARABONBA_PTR_SET_VALUE(instanceStatus_, instanceStatus) };


      // serviceOpenStatus Field Functions 
      bool hasServiceOpenStatus() const { return this->serviceOpenStatus_ != nullptr;};
      void deleteServiceOpenStatus() { this->serviceOpenStatus_ = nullptr;};
      inline bool getServiceOpenStatus() const { DARABONBA_PTR_GET_DEFAULT(serviceOpenStatus_, false) };
      inline Data& setServiceOpenStatus(bool serviceOpenStatus) { DARABONBA_PTR_SET_VALUE(serviceOpenStatus_, serviceOpenStatus) };


    protected:
      // The storage instance information. This parameter may be empty if the instance is not ready.
      shared_ptr<Data::InstanceInfo> instanceInfo_ {};
      // The storage instance status. Valid values: `NotExist` (no instance found), `NotReady` (the instance is in initialization or is temporarily unavailable for queries), and `Ready` (the instance is ready). This parameter may be empty if the underlying service is not activated.
      shared_ptr<string> instanceStatus_ {};
      // Indicates whether Simple Log Service is activated. If the value is `false`, activate Simple Log Service first. This status does not indicate whether the log delivery switch for the workspace is enabled.
      shared_ptr<bool> serviceOpenStatus_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->errorMessage_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetTelemetryStoreInstanceResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetTelemetryStoreInstanceResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetTelemetryStoreInstanceResponseBody::Data) };
    inline GetTelemetryStoreInstanceResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetTelemetryStoreInstanceResponseBody::Data) };
    inline GetTelemetryStoreInstanceResponseBody& setData(const GetTelemetryStoreInstanceResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetTelemetryStoreInstanceResponseBody& setData(GetTelemetryStoreInstanceResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline GetTelemetryStoreInstanceResponseBody& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetTelemetryStoreInstanceResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetTelemetryStoreInstanceResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The business error code. This parameter is usually empty or not returned when the request is successful.
    shared_ptr<string> code_ {};
    // The underlying Simple Log Service and observability storage instance status.
    shared_ptr<GetTelemetryStoreInstanceResponseBody::Data> data_ {};
    // The business error message. This parameter is usually empty or not returned when the request is successful. The language of the message is determined by the `locale` parameter.
    shared_ptr<string> errorMessage_ {};
    // The request ID, which is used to locate and troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request was processed successfully. Valid values: `true` for success and `false` for failure.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ModelStudio20260210
#endif
