// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LIVYPROXYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LIVYPROXYREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class LivyProxyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const LivyProxyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(headers, headers_);
      DARABONBA_PTR_TO_JSON(method, method_);
      DARABONBA_PTR_TO_JSON(uri, uri_);
    };
    friend void from_json(const Darabonba::Json& j, LivyProxyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(headers, headers_);
      DARABONBA_PTR_FROM_JSON(method, method_);
      DARABONBA_PTR_FROM_JSON(uri, uri_);
    };
    LivyProxyRequest() = default ;
    LivyProxyRequest(const LivyProxyRequest &) = default ;
    LivyProxyRequest(LivyProxyRequest &&) = default ;
    LivyProxyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~LivyProxyRequest() = default ;
    LivyProxyRequest& operator=(const LivyProxyRequest &) = default ;
    LivyProxyRequest& operator=(LivyProxyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->body_ == nullptr
        && this->headers_ == nullptr && this->method_ == nullptr && this->uri_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline string getBody() const { DARABONBA_PTR_GET_DEFAULT(body_, "") };
    inline LivyProxyRequest& setBody(string body) { DARABONBA_PTR_SET_VALUE(body_, body) };


    // headers Field Functions 
    bool hasHeaders() const { return this->headers_ != nullptr;};
    void deleteHeaders() { this->headers_ = nullptr;};
    inline const map<string, string> & getHeaders() const { DARABONBA_PTR_GET_CONST(headers_, map<string, string>) };
    inline map<string, string> getHeaders() { DARABONBA_PTR_GET(headers_, map<string, string>) };
    inline LivyProxyRequest& setHeaders(const map<string, string> & headers) { DARABONBA_PTR_SET_VALUE(headers_, headers) };
    inline LivyProxyRequest& setHeaders(map<string, string> && headers) { DARABONBA_PTR_SET_RVALUE(headers_, headers) };


    // method Field Functions 
    bool hasMethod() const { return this->method_ != nullptr;};
    void deleteMethod() { this->method_ = nullptr;};
    inline string getMethod() const { DARABONBA_PTR_GET_DEFAULT(method_, "") };
    inline LivyProxyRequest& setMethod(string method) { DARABONBA_PTR_SET_VALUE(method_, method) };


    // uri Field Functions 
    bool hasUri() const { return this->uri_ != nullptr;};
    void deleteUri() { this->uri_ = nullptr;};
    inline string getUri() const { DARABONBA_PTR_GET_DEFAULT(uri_, "") };
    inline LivyProxyRequest& setUri(string uri) { DARABONBA_PTR_SET_VALUE(uri_, uri) };


  protected:
    // The request body to forward, encoded in Base64. Omit this parameter if there is no request body.
    shared_ptr<string> body_ {};
    // The HTTP request headers to forward to the Livy server.
    shared_ptr<map<string, string>> headers_ {};
    // The HTTP method to forward, such as GET, POST, or DELETE.
    shared_ptr<string> method_ {};
    // The relative path to forward to the Livy server, which can include query parameters.
    shared_ptr<string> uri_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
