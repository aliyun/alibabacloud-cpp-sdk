// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEMODELOPERATORAPIKEYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEMODELOPERATORAPIKEYRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Gpdb20160503
{
namespace Models
{
  class CreateModelOperatorApiKeyResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateModelOperatorApiKeyResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ApiKeyId, apiKeyId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, CreateModelOperatorApiKeyResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ApiKeyId, apiKeyId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    CreateModelOperatorApiKeyResponseBody() = default ;
    CreateModelOperatorApiKeyResponseBody(const CreateModelOperatorApiKeyResponseBody &) = default ;
    CreateModelOperatorApiKeyResponseBody(CreateModelOperatorApiKeyResponseBody &&) = default ;
    CreateModelOperatorApiKeyResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateModelOperatorApiKeyResponseBody() = default ;
    CreateModelOperatorApiKeyResponseBody& operator=(const CreateModelOperatorApiKeyResponseBody &) = default ;
    CreateModelOperatorApiKeyResponseBody& operator=(CreateModelOperatorApiKeyResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->apiKeyId_ == nullptr
        && this->requestId_ == nullptr && this->status_ == nullptr; };
    // apiKeyId Field Functions 
    bool hasApiKeyId() const { return this->apiKeyId_ != nullptr;};
    void deleteApiKeyId() { this->apiKeyId_ = nullptr;};
    inline int32_t getApiKeyId() const { DARABONBA_PTR_GET_DEFAULT(apiKeyId_, 0) };
    inline CreateModelOperatorApiKeyResponseBody& setApiKeyId(int32_t apiKeyId) { DARABONBA_PTR_SET_VALUE(apiKeyId_, apiKeyId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateModelOperatorApiKeyResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline CreateModelOperatorApiKeyResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The API key ID.
    shared_ptr<int32_t> apiKeyId_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The acceptance status of the creation request. If the request is successfully accepted, the value is always Creating, which does not indicate that the API key is available. Call DescribeModelOperatorApiKey or ListModelOperatorApiKeys to query the subsequent status. You can obtain the endpoint only when the status is Running, and obtain the plaintext key by calling DescribeModelOperatorApiKey. Each call to this operation creates a new API key. Do not repeatedly call this operation to check the progress.
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Gpdb20160503
#endif
