// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTALLTENANTROLESRESPONSE_HPP_
#define ALIBABACLOUD_MODELS_LISTALLTENANTROLESRESPONSE_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <alibabacloud/models/ListAllTenantRolesResponseBody.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListAllTenantRolesResponse : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAllTenantRolesResponse& obj) { 
      DARABONBA_PTR_TO_JSON(headers, headers_);
      DARABONBA_PTR_TO_JSON(statusCode, statusCode_);
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, ListAllTenantRolesResponse& obj) { 
      DARABONBA_PTR_FROM_JSON(headers, headers_);
      DARABONBA_PTR_FROM_JSON(statusCode, statusCode_);
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    ListAllTenantRolesResponse() = default ;
    ListAllTenantRolesResponse(const ListAllTenantRolesResponse &) = default ;
    ListAllTenantRolesResponse(ListAllTenantRolesResponse &&) = default ;
    ListAllTenantRolesResponse(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAllTenantRolesResponse() = default ;
    ListAllTenantRolesResponse& operator=(const ListAllTenantRolesResponse &) = default ;
    ListAllTenantRolesResponse& operator=(ListAllTenantRolesResponse &&) = default ;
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
    inline ListAllTenantRolesResponse& setHeaders(const map<string, string> & headers) { DARABONBA_PTR_SET_VALUE(headers_, headers) };
    inline ListAllTenantRolesResponse& setHeaders(map<string, string> && headers) { DARABONBA_PTR_SET_RVALUE(headers_, headers) };


    // statusCode Field Functions 
    bool hasStatusCode() const { return this->statusCode_ != nullptr;};
    void deleteStatusCode() { this->statusCode_ = nullptr;};
    inline int32_t getStatusCode() const { DARABONBA_PTR_GET_DEFAULT(statusCode_, 0) };
    inline ListAllTenantRolesResponse& setStatusCode(int32_t statusCode) { DARABONBA_PTR_SET_VALUE(statusCode_, statusCode) };


    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const ListAllTenantRolesResponseBody & getBody() const { DARABONBA_PTR_GET_CONST(body_, ListAllTenantRolesResponseBody) };
    inline ListAllTenantRolesResponseBody getBody() { DARABONBA_PTR_GET(body_, ListAllTenantRolesResponseBody) };
    inline ListAllTenantRolesResponse& setBody(const ListAllTenantRolesResponseBody & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline ListAllTenantRolesResponse& setBody(ListAllTenantRolesResponseBody && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


  protected:
    shared_ptr<map<string, string>> headers_ {};
    shared_ptr<int32_t> statusCode_ {};
    shared_ptr<ListAllTenantRolesResponseBody> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
