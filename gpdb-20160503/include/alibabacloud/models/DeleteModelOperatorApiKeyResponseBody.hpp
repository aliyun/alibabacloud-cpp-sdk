// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEMODELOPERATORAPIKEYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DELETEMODELOPERATORAPIKEYRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Gpdb20160503
{
namespace Models
{
  class DeleteModelOperatorApiKeyResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteModelOperatorApiKeyResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ApiKeyId, apiKeyId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteModelOperatorApiKeyResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ApiKeyId, apiKeyId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DeleteModelOperatorApiKeyResponseBody() = default ;
    DeleteModelOperatorApiKeyResponseBody(const DeleteModelOperatorApiKeyResponseBody &) = default ;
    DeleteModelOperatorApiKeyResponseBody(DeleteModelOperatorApiKeyResponseBody &&) = default ;
    DeleteModelOperatorApiKeyResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteModelOperatorApiKeyResponseBody() = default ;
    DeleteModelOperatorApiKeyResponseBody& operator=(const DeleteModelOperatorApiKeyResponseBody &) = default ;
    DeleteModelOperatorApiKeyResponseBody& operator=(DeleteModelOperatorApiKeyResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->apiKeyId_ == nullptr
        && this->requestId_ == nullptr; };
    // apiKeyId Field Functions 
    bool hasApiKeyId() const { return this->apiKeyId_ != nullptr;};
    void deleteApiKeyId() { this->apiKeyId_ = nullptr;};
    inline int32_t getApiKeyId() const { DARABONBA_PTR_GET_DEFAULT(apiKeyId_, 0) };
    inline DeleteModelOperatorApiKeyResponseBody& setApiKeyId(int32_t apiKeyId) { DARABONBA_PTR_SET_VALUE(apiKeyId_, apiKeyId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DeleteModelOperatorApiKeyResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The ID of the API key whose deletion is accepted. The return of this field does not indicate that the underlying cleanup is complete.
    shared_ptr<int32_t> apiKeyId_ {};
    // The request ID. You can use this ID to locate and troubleshoot the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Gpdb20160503
#endif
