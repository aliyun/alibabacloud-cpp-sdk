// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CONVERSIONDATARESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CONVERSIONDATARESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dysmsapi20180501
{
namespace Models
{
  class ConversionDataResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ConversionDataResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(ResponseCode, responseCode_);
      DARABONBA_PTR_TO_JSON(ResponseDescription, responseDescription_);
    };
    friend void from_json(const Darabonba::Json& j, ConversionDataResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(ResponseCode, responseCode_);
      DARABONBA_PTR_FROM_JSON(ResponseDescription, responseDescription_);
    };
    ConversionDataResponseBody() = default ;
    ConversionDataResponseBody(const ConversionDataResponseBody &) = default ;
    ConversionDataResponseBody(ConversionDataResponseBody &&) = default ;
    ConversionDataResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ConversionDataResponseBody() = default ;
    ConversionDataResponseBody& operator=(const ConversionDataResponseBody &) = default ;
    ConversionDataResponseBody& operator=(ConversionDataResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->responseCode_ == nullptr && this->responseDescription_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ConversionDataResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // responseCode Field Functions 
    bool hasResponseCode() const { return this->responseCode_ != nullptr;};
    void deleteResponseCode() { this->responseCode_ = nullptr;};
    inline string getResponseCode() const { DARABONBA_PTR_GET_DEFAULT(responseCode_, "") };
    inline ConversionDataResponseBody& setResponseCode(string responseCode) { DARABONBA_PTR_SET_VALUE(responseCode_, responseCode) };


    // responseDescription Field Functions 
    bool hasResponseDescription() const { return this->responseDescription_ != nullptr;};
    void deleteResponseDescription() { this->responseDescription_ = nullptr;};
    inline string getResponseDescription() const { DARABONBA_PTR_GET_DEFAULT(responseDescription_, "") };
    inline ConversionDataResponseBody& setResponseDescription(string responseDescription) { DARABONBA_PTR_SET_VALUE(responseDescription_, responseDescription) };


  protected:
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The status code. A value of OK indicates that the request is successful. For other error codes, see [Error codes](https://www.alibabacloud.com/help/zh/doc-detail/180674.html).
    shared_ptr<string> responseCode_ {};
    // The description of the status code.
    shared_ptr<string> responseDescription_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dysmsapi20180501
#endif
