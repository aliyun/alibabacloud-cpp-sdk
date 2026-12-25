// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEGATEWAYLOGGINGRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEGATEWAYLOGGINGRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class DescribeGatewayLoggingResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeGatewayLoggingResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(GatewayLoggingStatus, gatewayLoggingStatus_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SlsLogstore, slsLogstore_);
      DARABONBA_PTR_TO_JSON(SlsProject, slsProject_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeGatewayLoggingResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(GatewayLoggingStatus, gatewayLoggingStatus_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SlsLogstore, slsLogstore_);
      DARABONBA_PTR_FROM_JSON(SlsProject, slsProject_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    DescribeGatewayLoggingResponseBody() = default ;
    DescribeGatewayLoggingResponseBody(const DescribeGatewayLoggingResponseBody &) = default ;
    DescribeGatewayLoggingResponseBody(DescribeGatewayLoggingResponseBody &&) = default ;
    DescribeGatewayLoggingResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeGatewayLoggingResponseBody() = default ;
    DescribeGatewayLoggingResponseBody& operator=(const DescribeGatewayLoggingResponseBody &) = default ;
    DescribeGatewayLoggingResponseBody& operator=(DescribeGatewayLoggingResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->gatewayLoggingStatus_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->slsLogstore_ == nullptr && this->slsProject_ == nullptr
        && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeGatewayLoggingResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // gatewayLoggingStatus Field Functions 
    bool hasGatewayLoggingStatus() const { return this->gatewayLoggingStatus_ != nullptr;};
    void deleteGatewayLoggingStatus() { this->gatewayLoggingStatus_ = nullptr;};
    inline string getGatewayLoggingStatus() const { DARABONBA_PTR_GET_DEFAULT(gatewayLoggingStatus_, "") };
    inline DescribeGatewayLoggingResponseBody& setGatewayLoggingStatus(string gatewayLoggingStatus) { DARABONBA_PTR_SET_VALUE(gatewayLoggingStatus_, gatewayLoggingStatus) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeGatewayLoggingResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeGatewayLoggingResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // slsLogstore Field Functions 
    bool hasSlsLogstore() const { return this->slsLogstore_ != nullptr;};
    void deleteSlsLogstore() { this->slsLogstore_ = nullptr;};
    inline string getSlsLogstore() const { DARABONBA_PTR_GET_DEFAULT(slsLogstore_, "") };
    inline DescribeGatewayLoggingResponseBody& setSlsLogstore(string slsLogstore) { DARABONBA_PTR_SET_VALUE(slsLogstore_, slsLogstore) };


    // slsProject Field Functions 
    bool hasSlsProject() const { return this->slsProject_ != nullptr;};
    void deleteSlsProject() { this->slsProject_ = nullptr;};
    inline string getSlsProject() const { DARABONBA_PTR_GET_DEFAULT(slsProject_, "") };
    inline DescribeGatewayLoggingResponseBody& setSlsProject(string slsProject) { DARABONBA_PTR_SET_VALUE(slsProject_, slsProject) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeGatewayLoggingResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The status code. The status code 200 indicates that the request was successful.
    shared_ptr<string> code_ {};
    // The logging status of the gateway. Valid values:
    // 
    // *   None: Logging is not configured for the gateway.
    // *   Enabled: Logging is enabled.
    // *   Disabled: Logging is disabled.
    shared_ptr<string> gatewayLoggingStatus_ {};
    // The returned message.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The Logstore name.
    shared_ptr<string> slsLogstore_ {};
    // The project name.
    shared_ptr<string> slsProject_ {};
    // Indicates whether the request was successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
