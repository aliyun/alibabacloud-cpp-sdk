// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDPOOLENDPOINTSERVICEWHITELISTUIDSRESPONSE_HPP_
#define ALIBABACLOUD_MODELS_ADDPOOLENDPOINTSERVICEWHITELISTUIDSRESPONSE_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <alibabacloud/models/AddPoolEndpointServiceWhitelistUidsResponseBody.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Kvcachestore20260617
{
namespace Models
{
  class AddPoolEndpointServiceWhitelistUidsResponse : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddPoolEndpointServiceWhitelistUidsResponse& obj) { 
      DARABONBA_PTR_TO_JSON(headers, headers_);
      DARABONBA_PTR_TO_JSON(statusCode, statusCode_);
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, AddPoolEndpointServiceWhitelistUidsResponse& obj) { 
      DARABONBA_PTR_FROM_JSON(headers, headers_);
      DARABONBA_PTR_FROM_JSON(statusCode, statusCode_);
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    AddPoolEndpointServiceWhitelistUidsResponse() = default ;
    AddPoolEndpointServiceWhitelistUidsResponse(const AddPoolEndpointServiceWhitelistUidsResponse &) = default ;
    AddPoolEndpointServiceWhitelistUidsResponse(AddPoolEndpointServiceWhitelistUidsResponse &&) = default ;
    AddPoolEndpointServiceWhitelistUidsResponse(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddPoolEndpointServiceWhitelistUidsResponse() = default ;
    AddPoolEndpointServiceWhitelistUidsResponse& operator=(const AddPoolEndpointServiceWhitelistUidsResponse &) = default ;
    AddPoolEndpointServiceWhitelistUidsResponse& operator=(AddPoolEndpointServiceWhitelistUidsResponse &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->headers_ == nullptr
        && this->statusCode_ == nullptr && this->body_ == nullptr; };
    // headers Field Functions 
    bool hasHeaders() const { return this->headers_ != nullptr;};
    void deleteHeaders() { this->headers_ = nullptr;};
    inline const map<string, string> & getHeaders() const { DARABONBA_PTR_GET_CONST(headers_, map<string, string>) };
    inline map<string, string> getHeaders() { DARABONBA_PTR_GET(headers_, map<string, string>) };
    inline AddPoolEndpointServiceWhitelistUidsResponse& setHeaders(const map<string, string> & headers) { DARABONBA_PTR_SET_VALUE(headers_, headers) };
    inline AddPoolEndpointServiceWhitelistUidsResponse& setHeaders(map<string, string> && headers) { DARABONBA_PTR_SET_RVALUE(headers_, headers) };


    // statusCode Field Functions 
    bool hasStatusCode() const { return this->statusCode_ != nullptr;};
    void deleteStatusCode() { this->statusCode_ = nullptr;};
    inline int32_t getStatusCode() const { DARABONBA_PTR_GET_DEFAULT(statusCode_, 0) };
    inline AddPoolEndpointServiceWhitelistUidsResponse& setStatusCode(int32_t statusCode) { DARABONBA_PTR_SET_VALUE(statusCode_, statusCode) };


    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const AddPoolEndpointServiceWhitelistUidsResponseBody & getBody() const { DARABONBA_PTR_GET_CONST(body_, AddPoolEndpointServiceWhitelistUidsResponseBody) };
    inline AddPoolEndpointServiceWhitelistUidsResponseBody getBody() { DARABONBA_PTR_GET(body_, AddPoolEndpointServiceWhitelistUidsResponseBody) };
    inline AddPoolEndpointServiceWhitelistUidsResponse& setBody(const AddPoolEndpointServiceWhitelistUidsResponseBody & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline AddPoolEndpointServiceWhitelistUidsResponse& setBody(AddPoolEndpointServiceWhitelistUidsResponseBody && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


  protected:
    shared_ptr<map<string, string>> headers_ {};
    shared_ptr<int32_t> statusCode_ {};
    shared_ptr<AddPoolEndpointServiceWhitelistUidsResponseBody> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Kvcachestore20260617
#endif
