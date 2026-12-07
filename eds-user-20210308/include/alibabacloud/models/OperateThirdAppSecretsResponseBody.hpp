// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OPERATETHIRDAPPSECRETSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_OPERATETHIRDAPPSECRETSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class OperateThirdAppSecretsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OperateThirdAppSecretsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Secret, secret_);
    };
    friend void from_json(const Darabonba::Json& j, OperateThirdAppSecretsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Secret, secret_);
    };
    OperateThirdAppSecretsResponseBody() = default ;
    OperateThirdAppSecretsResponseBody(const OperateThirdAppSecretsResponseBody &) = default ;
    OperateThirdAppSecretsResponseBody(OperateThirdAppSecretsResponseBody &&) = default ;
    OperateThirdAppSecretsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OperateThirdAppSecretsResponseBody() = default ;
    OperateThirdAppSecretsResponseBody& operator=(const OperateThirdAppSecretsResponseBody &) = default ;
    OperateThirdAppSecretsResponseBody& operator=(OperateThirdAppSecretsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->secret_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline OperateThirdAppSecretsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // secret Field Functions 
    bool hasSecret() const { return this->secret_ != nullptr;};
    void deleteSecret() { this->secret_ = nullptr;};
    inline string getSecret() const { DARABONBA_PTR_GET_DEFAULT(secret_, "") };
    inline OperateThirdAppSecretsResponseBody& setSecret(string secret) { DARABONBA_PTR_SET_VALUE(secret_, secret) };


  protected:
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The third-party application key returned by this operation.
    shared_ptr<string> secret_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
