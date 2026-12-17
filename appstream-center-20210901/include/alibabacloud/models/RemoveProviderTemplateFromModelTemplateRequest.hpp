// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REMOVEPROVIDERTEMPLATEFROMMODELTEMPLATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REMOVEPROVIDERTEMPLATEFROMMODELTEMPLATEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AppstreamCenter20210901
{
namespace Models
{
  class RemoveProviderTemplateFromModelTemplateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RemoveProviderTemplateFromModelTemplateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ModelTemplateId, modelTemplateId_);
      DARABONBA_PTR_TO_JSON(ProviderTemplateId, providerTemplateId_);
    };
    friend void from_json(const Darabonba::Json& j, RemoveProviderTemplateFromModelTemplateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ModelTemplateId, modelTemplateId_);
      DARABONBA_PTR_FROM_JSON(ProviderTemplateId, providerTemplateId_);
    };
    RemoveProviderTemplateFromModelTemplateRequest() = default ;
    RemoveProviderTemplateFromModelTemplateRequest(const RemoveProviderTemplateFromModelTemplateRequest &) = default ;
    RemoveProviderTemplateFromModelTemplateRequest(RemoveProviderTemplateFromModelTemplateRequest &&) = default ;
    RemoveProviderTemplateFromModelTemplateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RemoveProviderTemplateFromModelTemplateRequest() = default ;
    RemoveProviderTemplateFromModelTemplateRequest& operator=(const RemoveProviderTemplateFromModelTemplateRequest &) = default ;
    RemoveProviderTemplateFromModelTemplateRequest& operator=(RemoveProviderTemplateFromModelTemplateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->modelTemplateId_ == nullptr
        && this->providerTemplateId_ == nullptr; };
    // modelTemplateId Field Functions 
    bool hasModelTemplateId() const { return this->modelTemplateId_ != nullptr;};
    void deleteModelTemplateId() { this->modelTemplateId_ = nullptr;};
    inline string getModelTemplateId() const { DARABONBA_PTR_GET_DEFAULT(modelTemplateId_, "") };
    inline RemoveProviderTemplateFromModelTemplateRequest& setModelTemplateId(string modelTemplateId) { DARABONBA_PTR_SET_VALUE(modelTemplateId_, modelTemplateId) };


    // providerTemplateId Field Functions 
    bool hasProviderTemplateId() const { return this->providerTemplateId_ != nullptr;};
    void deleteProviderTemplateId() { this->providerTemplateId_ = nullptr;};
    inline string getProviderTemplateId() const { DARABONBA_PTR_GET_DEFAULT(providerTemplateId_, "") };
    inline RemoveProviderTemplateFromModelTemplateRequest& setProviderTemplateId(string providerTemplateId) { DARABONBA_PTR_SET_VALUE(providerTemplateId_, providerTemplateId) };


  protected:
    // The ID of the target model group. If both resources are valid and already dissociated, repeated calls return a success response. The provider configuration and models are retained after the removal.
    // 
    // This parameter is required.
    shared_ptr<string> modelTemplateId_ {};
    // The ID of the third-party provider configuration selected by the current tenant. You can obtain this ID by calling the ListModelProviderTemplates operation.
    // 
    // This parameter is required.
    shared_ptr<string> providerTemplateId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AppstreamCenter20210901
#endif
