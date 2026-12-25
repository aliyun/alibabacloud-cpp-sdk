// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETFORECASTAGENTINSTANCERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SETFORECASTAGENTINSTANCERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class SetForecastAgentInstanceResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetForecastAgentInstanceResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Root, root_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, SetForecastAgentInstanceResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Root, root_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    SetForecastAgentInstanceResponseBody() = default ;
    SetForecastAgentInstanceResponseBody(const SetForecastAgentInstanceResponseBody &) = default ;
    SetForecastAgentInstanceResponseBody(SetForecastAgentInstanceResponseBody &&) = default ;
    SetForecastAgentInstanceResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetForecastAgentInstanceResponseBody() = default ;
    SetForecastAgentInstanceResponseBody& operator=(const SetForecastAgentInstanceResponseBody &) = default ;
    SetForecastAgentInstanceResponseBody& operator=(SetForecastAgentInstanceResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Root : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Root& obj) { 
        DARABONBA_PTR_TO_JSON(ForecastAgentIdentity, forecastAgentIdentity_);
        DARABONBA_PTR_TO_JSON(InstanceUuid, instanceUuid_);
      };
      friend void from_json(const Darabonba::Json& j, Root& obj) { 
        DARABONBA_PTR_FROM_JSON(ForecastAgentIdentity, forecastAgentIdentity_);
        DARABONBA_PTR_FROM_JSON(InstanceUuid, instanceUuid_);
      };
      Root() = default ;
      Root(const Root &) = default ;
      Root(Root &&) = default ;
      Root(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Root() = default ;
      Root& operator=(const Root &) = default ;
      Root& operator=(Root &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->forecastAgentIdentity_ == nullptr
        && this->instanceUuid_ == nullptr; };
      // forecastAgentIdentity Field Functions 
      bool hasForecastAgentIdentity() const { return this->forecastAgentIdentity_ != nullptr;};
      void deleteForecastAgentIdentity() { this->forecastAgentIdentity_ = nullptr;};
      inline string getForecastAgentIdentity() const { DARABONBA_PTR_GET_DEFAULT(forecastAgentIdentity_, "") };
      inline Root& setForecastAgentIdentity(string forecastAgentIdentity) { DARABONBA_PTR_SET_VALUE(forecastAgentIdentity_, forecastAgentIdentity) };


      // instanceUuid Field Functions 
      bool hasInstanceUuid() const { return this->instanceUuid_ != nullptr;};
      void deleteInstanceUuid() { this->instanceUuid_ = nullptr;};
      inline string getInstanceUuid() const { DARABONBA_PTR_GET_DEFAULT(instanceUuid_, "") };
      inline Root& setInstanceUuid(string instanceUuid) { DARABONBA_PTR_SET_VALUE(instanceUuid_, instanceUuid) };


    protected:
      // The identity identifier of the instance.
      shared_ptr<string> forecastAgentIdentity_ {};
      // The instance identity.
      shared_ptr<string> instanceUuid_ {};
    };

    virtual bool empty() const override { return this->errorCode_ == nullptr
        && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->root_ == nullptr && this->success_ == nullptr; };
    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline SetForecastAgentInstanceResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline SetForecastAgentInstanceResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline SetForecastAgentInstanceResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SetForecastAgentInstanceResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // root Field Functions 
    bool hasRoot() const { return this->root_ != nullptr;};
    void deleteRoot() { this->root_ = nullptr;};
    inline const SetForecastAgentInstanceResponseBody::Root & getRoot() const { DARABONBA_PTR_GET_CONST(root_, SetForecastAgentInstanceResponseBody::Root) };
    inline SetForecastAgentInstanceResponseBody::Root getRoot() { DARABONBA_PTR_GET(root_, SetForecastAgentInstanceResponseBody::Root) };
    inline SetForecastAgentInstanceResponseBody& setRoot(const SetForecastAgentInstanceResponseBody::Root & root) { DARABONBA_PTR_SET_VALUE(root_, root) };
    inline SetForecastAgentInstanceResponseBody& setRoot(SetForecastAgentInstanceResponseBody::Root && root) { DARABONBA_PTR_SET_RVALUE(root_, root) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline SetForecastAgentInstanceResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The error code.
    shared_ptr<string> errorCode_ {};
    // The HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The error message returned when the operation fails.
    shared_ptr<string> message_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The information related to Dify.
    shared_ptr<SetForecastAgentInstanceResponseBody::Root> root_ {};
    // Indicates whether the request is successful. Valid values:
    // - true: The request is successful.
    // - false: The request fails.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
