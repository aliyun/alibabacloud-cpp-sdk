// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PROXYAPIFORMEMBERACCOUNTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_PROXYAPIFORMEMBERACCOUNTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ProxyApiForMemberAccountRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ProxyApiForMemberAccountRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, ProxyApiForMemberAccountRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    ProxyApiForMemberAccountRequest() = default ;
    ProxyApiForMemberAccountRequest(const ProxyApiForMemberAccountRequest &) = default ;
    ProxyApiForMemberAccountRequest(ProxyApiForMemberAccountRequest &&) = default ;
    ProxyApiForMemberAccountRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ProxyApiForMemberAccountRequest() = default ;
    ProxyApiForMemberAccountRequest& operator=(const ProxyApiForMemberAccountRequest &) = default ;
    ProxyApiForMemberAccountRequest& operator=(ProxyApiForMemberAccountRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->body_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline string getBody() const { DARABONBA_PTR_GET_DEFAULT(body_, "") };
    inline ProxyApiForMemberAccountRequest& setBody(string body) { DARABONBA_PTR_SET_VALUE(body_, body) };


  protected:
    // The request parameters passed to the proxied API. The request body is a JSON object, and its fields depend on the API specified by proxyApi.
    shared_ptr<string> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
