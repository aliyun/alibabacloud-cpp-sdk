// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCUSTOMRAWEVENTTOPNRESPONSE_HPP_
#define ALIBABACLOUD_MODELS_LISTCUSTOMRAWEVENTTOPNRESPONSE_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <alibabacloud/models/ListCustomRawEventTopNResponseBody.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListCustomRawEventTopNResponse : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListCustomRawEventTopNResponse& obj) { 
      DARABONBA_PTR_TO_JSON(headers, headers_);
      DARABONBA_PTR_TO_JSON(statusCode, statusCode_);
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, ListCustomRawEventTopNResponse& obj) { 
      DARABONBA_PTR_FROM_JSON(headers, headers_);
      DARABONBA_PTR_FROM_JSON(statusCode, statusCode_);
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    ListCustomRawEventTopNResponse() = default ;
    ListCustomRawEventTopNResponse(const ListCustomRawEventTopNResponse &) = default ;
    ListCustomRawEventTopNResponse(ListCustomRawEventTopNResponse &&) = default ;
    ListCustomRawEventTopNResponse(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListCustomRawEventTopNResponse() = default ;
    ListCustomRawEventTopNResponse& operator=(const ListCustomRawEventTopNResponse &) = default ;
    ListCustomRawEventTopNResponse& operator=(ListCustomRawEventTopNResponse &&) = default ;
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
    inline ListCustomRawEventTopNResponse& setHeaders(const map<string, string> & headers) { DARABONBA_PTR_SET_VALUE(headers_, headers) };
    inline ListCustomRawEventTopNResponse& setHeaders(map<string, string> && headers) { DARABONBA_PTR_SET_RVALUE(headers_, headers) };


    // statusCode Field Functions 
    bool hasStatusCode() const { return this->statusCode_ != nullptr;};
    void deleteStatusCode() { this->statusCode_ = nullptr;};
    inline int32_t getStatusCode() const { DARABONBA_PTR_GET_DEFAULT(statusCode_, 0) };
    inline ListCustomRawEventTopNResponse& setStatusCode(int32_t statusCode) { DARABONBA_PTR_SET_VALUE(statusCode_, statusCode) };


    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const ListCustomRawEventTopNResponseBody & getBody() const { DARABONBA_PTR_GET_CONST(body_, ListCustomRawEventTopNResponseBody) };
    inline ListCustomRawEventTopNResponseBody getBody() { DARABONBA_PTR_GET(body_, ListCustomRawEventTopNResponseBody) };
    inline ListCustomRawEventTopNResponse& setBody(const ListCustomRawEventTopNResponseBody & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline ListCustomRawEventTopNResponse& setBody(ListCustomRawEventTopNResponseBody && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


  protected:
    shared_ptr<map<string, string>> headers_ {};
    shared_ptr<int32_t> statusCode_ {};
    shared_ptr<ListCustomRawEventTopNResponseBody> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
