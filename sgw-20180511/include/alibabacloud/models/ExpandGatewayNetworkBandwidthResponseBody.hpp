// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EXPANDGATEWAYNETWORKBANDWIDTHRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_EXPANDGATEWAYNETWORKBANDWIDTHRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class ExpandGatewayNetworkBandwidthResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ExpandGatewayNetworkBandwidthResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(BuyURL, buyURL_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
    };
    friend void from_json(const Darabonba::Json& j, ExpandGatewayNetworkBandwidthResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(BuyURL, buyURL_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
    };
    ExpandGatewayNetworkBandwidthResponseBody() = default ;
    ExpandGatewayNetworkBandwidthResponseBody(const ExpandGatewayNetworkBandwidthResponseBody &) = default ;
    ExpandGatewayNetworkBandwidthResponseBody(ExpandGatewayNetworkBandwidthResponseBody &&) = default ;
    ExpandGatewayNetworkBandwidthResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ExpandGatewayNetworkBandwidthResponseBody() = default ;
    ExpandGatewayNetworkBandwidthResponseBody& operator=(const ExpandGatewayNetworkBandwidthResponseBody &) = default ;
    ExpandGatewayNetworkBandwidthResponseBody& operator=(ExpandGatewayNetworkBandwidthResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->buyURL_ == nullptr
        && this->code_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr && this->taskId_ == nullptr; };
    // buyURL Field Functions 
    bool hasBuyURL() const { return this->buyURL_ != nullptr;};
    void deleteBuyURL() { this->buyURL_ = nullptr;};
    inline string getBuyURL() const { DARABONBA_PTR_GET_DEFAULT(buyURL_, "") };
    inline ExpandGatewayNetworkBandwidthResponseBody& setBuyURL(string buyURL) { DARABONBA_PTR_SET_VALUE(buyURL_, buyURL) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ExpandGatewayNetworkBandwidthResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ExpandGatewayNetworkBandwidthResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ExpandGatewayNetworkBandwidthResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ExpandGatewayNetworkBandwidthResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline ExpandGatewayNetworkBandwidthResponseBody& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


  protected:
    // The payment URL for the subscription gateway.
    shared_ptr<string> buyURL_ {};
    // The status code. A value of 200 indicates that the request is successful. Other values indicate that the request failed.
    shared_ptr<string> code_ {};
    // The description of the request result.
    shared_ptr<string> message_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The result of the request. Valid values:
    // 
    // - true: The request was successful.
    // - false: The request failed.
    shared_ptr<bool> success_ {};
    // The ID of the task.
    shared_ptr<string> taskId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
