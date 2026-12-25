// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDSHARESTOEXPRESSSYNCRESPONSE_HPP_
#define ALIBABACLOUD_MODELS_ADDSHARESTOEXPRESSSYNCRESPONSE_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <alibabacloud/models/AddSharesToExpressSyncResponseBody.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class AddSharesToExpressSyncResponse : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddSharesToExpressSyncResponse& obj) { 
      DARABONBA_PTR_TO_JSON(headers, headers_);
      DARABONBA_PTR_TO_JSON(statusCode, statusCode_);
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, AddSharesToExpressSyncResponse& obj) { 
      DARABONBA_PTR_FROM_JSON(headers, headers_);
      DARABONBA_PTR_FROM_JSON(statusCode, statusCode_);
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    AddSharesToExpressSyncResponse() = default ;
    AddSharesToExpressSyncResponse(const AddSharesToExpressSyncResponse &) = default ;
    AddSharesToExpressSyncResponse(AddSharesToExpressSyncResponse &&) = default ;
    AddSharesToExpressSyncResponse(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddSharesToExpressSyncResponse() = default ;
    AddSharesToExpressSyncResponse& operator=(const AddSharesToExpressSyncResponse &) = default ;
    AddSharesToExpressSyncResponse& operator=(AddSharesToExpressSyncResponse &&) = default ;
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
    inline AddSharesToExpressSyncResponse& setHeaders(const map<string, string> & headers) { DARABONBA_PTR_SET_VALUE(headers_, headers) };
    inline AddSharesToExpressSyncResponse& setHeaders(map<string, string> && headers) { DARABONBA_PTR_SET_RVALUE(headers_, headers) };


    // statusCode Field Functions 
    bool hasStatusCode() const { return this->statusCode_ != nullptr;};
    void deleteStatusCode() { this->statusCode_ = nullptr;};
    inline int32_t getStatusCode() const { DARABONBA_PTR_GET_DEFAULT(statusCode_, 0) };
    inline AddSharesToExpressSyncResponse& setStatusCode(int32_t statusCode) { DARABONBA_PTR_SET_VALUE(statusCode_, statusCode) };


    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const AddSharesToExpressSyncResponseBody & getBody() const { DARABONBA_PTR_GET_CONST(body_, AddSharesToExpressSyncResponseBody) };
    inline AddSharesToExpressSyncResponseBody getBody() { DARABONBA_PTR_GET(body_, AddSharesToExpressSyncResponseBody) };
    inline AddSharesToExpressSyncResponse& setBody(const AddSharesToExpressSyncResponseBody & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline AddSharesToExpressSyncResponse& setBody(AddSharesToExpressSyncResponseBody && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


  protected:
    shared_ptr<map<string, string>> headers_ {};
    shared_ptr<int32_t> statusCode_ {};
    shared_ptr<AddSharesToExpressSyncResponseBody> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
