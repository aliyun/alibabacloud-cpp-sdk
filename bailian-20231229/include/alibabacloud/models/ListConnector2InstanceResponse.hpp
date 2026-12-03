// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCONNECTOR2INSTANCERESPONSE_HPP_
#define ALIBABACLOUD_MODELS_LISTCONNECTOR2INSTANCERESPONSE_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <alibabacloud/models/ListConnector2InstanceResponseBody.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Bailian20231229
{
namespace Models
{
  class ListConnector2InstanceResponse : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListConnector2InstanceResponse& obj) { 
      DARABONBA_PTR_TO_JSON(headers, headers_);
      DARABONBA_PTR_TO_JSON(statusCode, statusCode_);
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, ListConnector2InstanceResponse& obj) { 
      DARABONBA_PTR_FROM_JSON(headers, headers_);
      DARABONBA_PTR_FROM_JSON(statusCode, statusCode_);
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    ListConnector2InstanceResponse() = default ;
    ListConnector2InstanceResponse(const ListConnector2InstanceResponse &) = default ;
    ListConnector2InstanceResponse(ListConnector2InstanceResponse &&) = default ;
    ListConnector2InstanceResponse(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListConnector2InstanceResponse() = default ;
    ListConnector2InstanceResponse& operator=(const ListConnector2InstanceResponse &) = default ;
    ListConnector2InstanceResponse& operator=(ListConnector2InstanceResponse &&) = default ;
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
    inline ListConnector2InstanceResponse& setHeaders(const map<string, string> & headers) { DARABONBA_PTR_SET_VALUE(headers_, headers) };
    inline ListConnector2InstanceResponse& setHeaders(map<string, string> && headers) { DARABONBA_PTR_SET_RVALUE(headers_, headers) };


    // statusCode Field Functions 
    bool hasStatusCode() const { return this->statusCode_ != nullptr;};
    void deleteStatusCode() { this->statusCode_ = nullptr;};
    inline int32_t getStatusCode() const { DARABONBA_PTR_GET_DEFAULT(statusCode_, 0) };
    inline ListConnector2InstanceResponse& setStatusCode(int32_t statusCode) { DARABONBA_PTR_SET_VALUE(statusCode_, statusCode) };


    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const ListConnector2InstanceResponseBody & getBody() const { DARABONBA_PTR_GET_CONST(body_, ListConnector2InstanceResponseBody) };
    inline ListConnector2InstanceResponseBody getBody() { DARABONBA_PTR_GET(body_, ListConnector2InstanceResponseBody) };
    inline ListConnector2InstanceResponse& setBody(const ListConnector2InstanceResponseBody & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline ListConnector2InstanceResponse& setBody(ListConnector2InstanceResponseBody && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


  protected:
    shared_ptr<map<string, string>> headers_ {};
    shared_ptr<int32_t> statusCode_ {};
    shared_ptr<ListConnector2InstanceResponseBody> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Bailian20231229
#endif
