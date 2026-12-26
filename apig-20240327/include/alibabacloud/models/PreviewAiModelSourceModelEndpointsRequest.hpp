// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PREVIEWAIMODELSOURCEMODELENDPOINTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_PREVIEWAIMODELSOURCEMODELENDPOINTSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class PreviewAiModelSourceModelEndpointsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PreviewAiModelSourceModelEndpointsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(address, address_);
      DARABONBA_PTR_TO_JSON(gatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(modelCardIds, modelCardIds_);
      DARABONBA_PTR_TO_JSON(modelNames, modelNames_);
      DARABONBA_PTR_TO_JSON(modelSourceId, modelSourceId_);
      DARABONBA_PTR_TO_JSON(provider, provider_);
      DARABONBA_PTR_TO_JSON(serviceId, serviceId_);
    };
    friend void from_json(const Darabonba::Json& j, PreviewAiModelSourceModelEndpointsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(address, address_);
      DARABONBA_PTR_FROM_JSON(gatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(modelCardIds, modelCardIds_);
      DARABONBA_PTR_FROM_JSON(modelNames, modelNames_);
      DARABONBA_PTR_FROM_JSON(modelSourceId, modelSourceId_);
      DARABONBA_PTR_FROM_JSON(provider, provider_);
      DARABONBA_PTR_FROM_JSON(serviceId, serviceId_);
    };
    PreviewAiModelSourceModelEndpointsRequest() = default ;
    PreviewAiModelSourceModelEndpointsRequest(const PreviewAiModelSourceModelEndpointsRequest &) = default ;
    PreviewAiModelSourceModelEndpointsRequest(PreviewAiModelSourceModelEndpointsRequest &&) = default ;
    PreviewAiModelSourceModelEndpointsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PreviewAiModelSourceModelEndpointsRequest() = default ;
    PreviewAiModelSourceModelEndpointsRequest& operator=(const PreviewAiModelSourceModelEndpointsRequest &) = default ;
    PreviewAiModelSourceModelEndpointsRequest& operator=(PreviewAiModelSourceModelEndpointsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->address_ == nullptr
        && this->gatewayId_ == nullptr && this->modelCardIds_ == nullptr && this->modelNames_ == nullptr && this->modelSourceId_ == nullptr && this->provider_ == nullptr
        && this->serviceId_ == nullptr; };
    // address Field Functions 
    bool hasAddress() const { return this->address_ != nullptr;};
    void deleteAddress() { this->address_ = nullptr;};
    inline string getAddress() const { DARABONBA_PTR_GET_DEFAULT(address_, "") };
    inline PreviewAiModelSourceModelEndpointsRequest& setAddress(string address) { DARABONBA_PTR_SET_VALUE(address_, address) };


    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline PreviewAiModelSourceModelEndpointsRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // modelCardIds Field Functions 
    bool hasModelCardIds() const { return this->modelCardIds_ != nullptr;};
    void deleteModelCardIds() { this->modelCardIds_ = nullptr;};
    inline const vector<string> & getModelCardIds() const { DARABONBA_PTR_GET_CONST(modelCardIds_, vector<string>) };
    inline vector<string> getModelCardIds() { DARABONBA_PTR_GET(modelCardIds_, vector<string>) };
    inline PreviewAiModelSourceModelEndpointsRequest& setModelCardIds(const vector<string> & modelCardIds) { DARABONBA_PTR_SET_VALUE(modelCardIds_, modelCardIds) };
    inline PreviewAiModelSourceModelEndpointsRequest& setModelCardIds(vector<string> && modelCardIds) { DARABONBA_PTR_SET_RVALUE(modelCardIds_, modelCardIds) };


    // modelNames Field Functions 
    bool hasModelNames() const { return this->modelNames_ != nullptr;};
    void deleteModelNames() { this->modelNames_ = nullptr;};
    inline const vector<string> & getModelNames() const { DARABONBA_PTR_GET_CONST(modelNames_, vector<string>) };
    inline vector<string> getModelNames() { DARABONBA_PTR_GET(modelNames_, vector<string>) };
    inline PreviewAiModelSourceModelEndpointsRequest& setModelNames(const vector<string> & modelNames) { DARABONBA_PTR_SET_VALUE(modelNames_, modelNames) };
    inline PreviewAiModelSourceModelEndpointsRequest& setModelNames(vector<string> && modelNames) { DARABONBA_PTR_SET_RVALUE(modelNames_, modelNames) };


    // modelSourceId Field Functions 
    bool hasModelSourceId() const { return this->modelSourceId_ != nullptr;};
    void deleteModelSourceId() { this->modelSourceId_ = nullptr;};
    inline string getModelSourceId() const { DARABONBA_PTR_GET_DEFAULT(modelSourceId_, "") };
    inline PreviewAiModelSourceModelEndpointsRequest& setModelSourceId(string modelSourceId) { DARABONBA_PTR_SET_VALUE(modelSourceId_, modelSourceId) };


    // provider Field Functions 
    bool hasProvider() const { return this->provider_ != nullptr;};
    void deleteProvider() { this->provider_ = nullptr;};
    inline string getProvider() const { DARABONBA_PTR_GET_DEFAULT(provider_, "") };
    inline PreviewAiModelSourceModelEndpointsRequest& setProvider(string provider) { DARABONBA_PTR_SET_VALUE(provider_, provider) };


    // serviceId Field Functions 
    bool hasServiceId() const { return this->serviceId_ != nullptr;};
    void deleteServiceId() { this->serviceId_ = nullptr;};
    inline string getServiceId() const { DARABONBA_PTR_GET_DEFAULT(serviceId_, "") };
    inline PreviewAiModelSourceModelEndpointsRequest& setServiceId(string serviceId) { DARABONBA_PTR_SET_VALUE(serviceId_, serviceId) };


  protected:
    // The service address in the draft, excluding credentials.
    shared_ptr<string> address_ {};
    // The ID of the gateway used by the wizard.
    shared_ptr<string> gatewayId_ {};
    // The model card IDs for proactive synchronization. Specify either this parameter or model names.
    shared_ptr<vector<string>> modelCardIds_ {};
    // The model names used when creating or appending models. Specify either this parameter or model card IDs.
    shared_ptr<vector<string>> modelNames_ {};
    // The ID of the bound model source.
    shared_ptr<string> modelSourceId_ {};
    // The provider in the draft.
    shared_ptr<string> provider_ {};
    // The ID of the existing service.
    shared_ptr<string> serviceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
