// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REINSTATEAUTHENTICATIONTOKENBYCONSUMERHEADERS_HPP_
#define ALIBABACLOUD_MODELS_REINSTATEAUTHENTICATIONTOKENBYCONSUMERHEADERS_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EiamDeveloperapi20220225
{
namespace Models
{
  class ReinstateAuthenticationTokenByConsumerHeaders : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ReinstateAuthenticationTokenByConsumerHeaders& obj) { 
      DARABONBA_PTR_TO_JSON(commonHeaders, commonHeaders_);
      DARABONBA_PTR_TO_JSON(Authorization, authorization_);
    };
    friend void from_json(const Darabonba::Json& j, ReinstateAuthenticationTokenByConsumerHeaders& obj) { 
      DARABONBA_PTR_FROM_JSON(commonHeaders, commonHeaders_);
      DARABONBA_PTR_FROM_JSON(Authorization, authorization_);
    };
    ReinstateAuthenticationTokenByConsumerHeaders() = default ;
    ReinstateAuthenticationTokenByConsumerHeaders(const ReinstateAuthenticationTokenByConsumerHeaders &) = default ;
    ReinstateAuthenticationTokenByConsumerHeaders(ReinstateAuthenticationTokenByConsumerHeaders &&) = default ;
    ReinstateAuthenticationTokenByConsumerHeaders(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ReinstateAuthenticationTokenByConsumerHeaders() = default ;
    ReinstateAuthenticationTokenByConsumerHeaders& operator=(const ReinstateAuthenticationTokenByConsumerHeaders &) = default ;
    ReinstateAuthenticationTokenByConsumerHeaders& operator=(ReinstateAuthenticationTokenByConsumerHeaders &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->commonHeaders_ == nullptr
        && this->authorization_ == nullptr; };
    // commonHeaders Field Functions 
    bool hasCommonHeaders() const { return this->commonHeaders_ != nullptr;};
    void deleteCommonHeaders() { this->commonHeaders_ = nullptr;};
    inline const map<string, string> & getCommonHeaders() const { DARABONBA_PTR_GET_CONST(commonHeaders_, map<string, string>) };
    inline map<string, string> getCommonHeaders() { DARABONBA_PTR_GET(commonHeaders_, map<string, string>) };
    inline ReinstateAuthenticationTokenByConsumerHeaders& setCommonHeaders(const map<string, string> & commonHeaders) { DARABONBA_PTR_SET_VALUE(commonHeaders_, commonHeaders) };
    inline ReinstateAuthenticationTokenByConsumerHeaders& setCommonHeaders(map<string, string> && commonHeaders) { DARABONBA_PTR_SET_RVALUE(commonHeaders_, commonHeaders) };


    // authorization Field Functions 
    bool hasAuthorization() const { return this->authorization_ != nullptr;};
    void deleteAuthorization() { this->authorization_ = nullptr;};
    inline string getAuthorization() const { DARABONBA_PTR_GET_DEFAULT(authorization_, "") };
    inline ReinstateAuthenticationTokenByConsumerHeaders& setAuthorization(string authorization) { DARABONBA_PTR_SET_VALUE(authorization_, authorization) };


  protected:
    shared_ptr<map<string, string>> commonHeaders_ {};
    // The authentication information. The format is Bearer ${access_token}.
    // 
    // > Enter the access token issued by IDaaS.
    // 
    // This parameter is required.
    shared_ptr<string> authorization_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EiamDeveloperapi20220225
#endif
