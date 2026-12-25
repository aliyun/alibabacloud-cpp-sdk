// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATENETWORKACCESSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_UPDATENETWORKACCESSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/GatewayNetworkAccessOperation.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class UpdateNetworkAccessResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateNetworkAccessResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateNetworkAccessResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    UpdateNetworkAccessResponseBody() = default ;
    UpdateNetworkAccessResponseBody(const UpdateNetworkAccessResponseBody &) = default ;
    UpdateNetworkAccessResponseBody(UpdateNetworkAccessResponseBody &&) = default ;
    UpdateNetworkAccessResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateNetworkAccessResponseBody() = default ;
    UpdateNetworkAccessResponseBody& operator=(const UpdateNetworkAccessResponseBody &) = default ;
    UpdateNetworkAccessResponseBody& operator=(UpdateNetworkAccessResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(networkAccessOperation, networkAccessOperation_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(networkAccessOperation, networkAccessOperation_);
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
      virtual bool empty() const override { return this->networkAccessOperation_ == nullptr; };
      // networkAccessOperation Field Functions 
      bool hasNetworkAccessOperation() const { return this->networkAccessOperation_ != nullptr;};
      void deleteNetworkAccessOperation() { this->networkAccessOperation_ = nullptr;};
      inline const GatewayNetworkAccessOperation & getNetworkAccessOperation() const { DARABONBA_PTR_GET_CONST(networkAccessOperation_, GatewayNetworkAccessOperation) };
      inline GatewayNetworkAccessOperation getNetworkAccessOperation() { DARABONBA_PTR_GET(networkAccessOperation_, GatewayNetworkAccessOperation) };
      inline Data& setNetworkAccessOperation(const GatewayNetworkAccessOperation & networkAccessOperation) { DARABONBA_PTR_SET_VALUE(networkAccessOperation_, networkAccessOperation) };
      inline Data& setNetworkAccessOperation(GatewayNetworkAccessOperation && networkAccessOperation) { DARABONBA_PTR_SET_RVALUE(networkAccessOperation_, networkAccessOperation) };


    protected:
      shared_ptr<GatewayNetworkAccessOperation> networkAccessOperation_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline UpdateNetworkAccessResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const UpdateNetworkAccessResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, UpdateNetworkAccessResponseBody::Data) };
    inline UpdateNetworkAccessResponseBody::Data getData() { DARABONBA_PTR_GET(data_, UpdateNetworkAccessResponseBody::Data) };
    inline UpdateNetworkAccessResponseBody& setData(const UpdateNetworkAccessResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline UpdateNetworkAccessResponseBody& setData(UpdateNetworkAccessResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline UpdateNetworkAccessResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline UpdateNetworkAccessResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The response status code.
    shared_ptr<string> code_ {};
    // The change result of the multi-tenant gateway. A successful request only indicates that the request is accepted or the original operation is returned. Check whether the status in the summary is Succeeded to confirm completion. The original response is retained for common gateways.
    shared_ptr<UpdateNetworkAccessResponseBody::Data> data_ {};
    // The response message.
    shared_ptr<string> message_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
