// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEMODELOPERATORAPIKEYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEMODELOPERATORAPIKEYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Gpdb20160503
{
namespace Models
{
  class DeleteModelOperatorApiKeyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteModelOperatorApiKeyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ApiKeyId, apiKeyId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteModelOperatorApiKeyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ApiKeyId, apiKeyId_);
    };
    DeleteModelOperatorApiKeyRequest() = default ;
    DeleteModelOperatorApiKeyRequest(const DeleteModelOperatorApiKeyRequest &) = default ;
    DeleteModelOperatorApiKeyRequest(DeleteModelOperatorApiKeyRequest &&) = default ;
    DeleteModelOperatorApiKeyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteModelOperatorApiKeyRequest() = default ;
    DeleteModelOperatorApiKeyRequest& operator=(const DeleteModelOperatorApiKeyRequest &) = default ;
    DeleteModelOperatorApiKeyRequest& operator=(DeleteModelOperatorApiKeyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->apiKeyId_ == nullptr; };
    // apiKeyId Field Functions 
    bool hasApiKeyId() const { return this->apiKeyId_ != nullptr;};
    void deleteApiKeyId() { this->apiKeyId_ = nullptr;};
    inline int32_t getApiKeyId() const { DARABONBA_PTR_GET_DEFAULT(apiKeyId_, 0) };
    inline DeleteModelOperatorApiKeyRequest& setApiKeyId(int32_t apiKeyId) { DARABONBA_PTR_SET_VALUE(apiKeyId_, apiKeyId) };


  protected:
    // The ID of the API key to delete. The value must be an integer greater than 0. You can obtain the ID by calling ListModelOperatorApiKeys.
    // 
    // This parameter is required.
    shared_ptr<int32_t> apiKeyId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Gpdb20160503
#endif
