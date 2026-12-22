// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTLUMADOCUMENTSRESPONSE_HPP_
#define ALIBABACLOUD_MODELS_LISTLUMADOCUMENTSRESPONSE_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <alibabacloud/models/ListLumaDocumentsResponseBody.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class ListLumaDocumentsResponse : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListLumaDocumentsResponse& obj) { 
      DARABONBA_PTR_TO_JSON(headers, headers_);
      DARABONBA_PTR_TO_JSON(statusCode, statusCode_);
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, ListLumaDocumentsResponse& obj) { 
      DARABONBA_PTR_FROM_JSON(headers, headers_);
      DARABONBA_PTR_FROM_JSON(statusCode, statusCode_);
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    ListLumaDocumentsResponse() = default ;
    ListLumaDocumentsResponse(const ListLumaDocumentsResponse &) = default ;
    ListLumaDocumentsResponse(ListLumaDocumentsResponse &&) = default ;
    ListLumaDocumentsResponse(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListLumaDocumentsResponse() = default ;
    ListLumaDocumentsResponse& operator=(const ListLumaDocumentsResponse &) = default ;
    ListLumaDocumentsResponse& operator=(ListLumaDocumentsResponse &&) = default ;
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
    inline ListLumaDocumentsResponse& setHeaders(const map<string, string> & headers) { DARABONBA_PTR_SET_VALUE(headers_, headers) };
    inline ListLumaDocumentsResponse& setHeaders(map<string, string> && headers) { DARABONBA_PTR_SET_RVALUE(headers_, headers) };


    // statusCode Field Functions 
    bool hasStatusCode() const { return this->statusCode_ != nullptr;};
    void deleteStatusCode() { this->statusCode_ = nullptr;};
    inline int32_t getStatusCode() const { DARABONBA_PTR_GET_DEFAULT(statusCode_, 0) };
    inline ListLumaDocumentsResponse& setStatusCode(int32_t statusCode) { DARABONBA_PTR_SET_VALUE(statusCode_, statusCode) };


    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const ListLumaDocumentsResponseBody & getBody() const { DARABONBA_PTR_GET_CONST(body_, ListLumaDocumentsResponseBody) };
    inline ListLumaDocumentsResponseBody getBody() { DARABONBA_PTR_GET(body_, ListLumaDocumentsResponseBody) };
    inline ListLumaDocumentsResponse& setBody(const ListLumaDocumentsResponseBody & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline ListLumaDocumentsResponse& setBody(ListLumaDocumentsResponseBody && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


  protected:
    shared_ptr<map<string, string>> headers_ {};
    shared_ptr<int32_t> statusCode_ {};
    shared_ptr<ListLumaDocumentsResponseBody> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
