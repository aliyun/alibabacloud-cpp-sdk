// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETTENANTPASSWORDSTRATEGYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETTENANTPASSWORDSTRATEGYRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class GetTenantPasswordStrategyResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetTenantPasswordStrategyResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AlternativeChars, alternativeChars_);
      DARABONBA_PTR_TO_JSON(PasswordLength, passwordLength_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetTenantPasswordStrategyResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AlternativeChars, alternativeChars_);
      DARABONBA_PTR_FROM_JSON(PasswordLength, passwordLength_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetTenantPasswordStrategyResponseBody() = default ;
    GetTenantPasswordStrategyResponseBody(const GetTenantPasswordStrategyResponseBody &) = default ;
    GetTenantPasswordStrategyResponseBody(GetTenantPasswordStrategyResponseBody &&) = default ;
    GetTenantPasswordStrategyResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetTenantPasswordStrategyResponseBody() = default ;
    GetTenantPasswordStrategyResponseBody& operator=(const GetTenantPasswordStrategyResponseBody &) = default ;
    GetTenantPasswordStrategyResponseBody& operator=(GetTenantPasswordStrategyResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alternativeChars_ == nullptr
        && this->passwordLength_ == nullptr && this->requestId_ == nullptr; };
    // alternativeChars Field Functions 
    bool hasAlternativeChars() const { return this->alternativeChars_ != nullptr;};
    void deleteAlternativeChars() { this->alternativeChars_ = nullptr;};
    inline const vector<string> & getAlternativeChars() const { DARABONBA_PTR_GET_CONST(alternativeChars_, vector<string>) };
    inline vector<string> getAlternativeChars() { DARABONBA_PTR_GET(alternativeChars_, vector<string>) };
    inline GetTenantPasswordStrategyResponseBody& setAlternativeChars(const vector<string> & alternativeChars) { DARABONBA_PTR_SET_VALUE(alternativeChars_, alternativeChars) };
    inline GetTenantPasswordStrategyResponseBody& setAlternativeChars(vector<string> && alternativeChars) { DARABONBA_PTR_SET_RVALUE(alternativeChars_, alternativeChars) };


    // passwordLength Field Functions 
    bool hasPasswordLength() const { return this->passwordLength_ != nullptr;};
    void deletePasswordLength() { this->passwordLength_ = nullptr;};
    inline string getPasswordLength() const { DARABONBA_PTR_GET_DEFAULT(passwordLength_, "") };
    inline GetTenantPasswordStrategyResponseBody& setPasswordLength(string passwordLength) { DARABONBA_PTR_SET_VALUE(passwordLength_, passwordLength) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetTenantPasswordStrategyResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of alternative characters in the password policy.
    shared_ptr<vector<string>> alternativeChars_ {};
    // The password length required by the password policy.
    shared_ptr<string> passwordLength_ {};
    // The unique ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
