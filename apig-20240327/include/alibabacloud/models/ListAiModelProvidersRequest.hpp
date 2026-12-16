// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAIMODELPROVIDERSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTAIMODELPROVIDERSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class ListAiModelProvidersRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAiModelProvidersRequest& obj) { 
      DARABONBA_PTR_TO_JSON(gatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(includeTaskScenarioModels, includeTaskScenarioModels_);
      DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(provider, provider_);
    };
    friend void from_json(const Darabonba::Json& j, ListAiModelProvidersRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(gatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(includeTaskScenarioModels, includeTaskScenarioModels_);
      DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(provider, provider_);
    };
    ListAiModelProvidersRequest() = default ;
    ListAiModelProvidersRequest(const ListAiModelProvidersRequest &) = default ;
    ListAiModelProvidersRequest(ListAiModelProvidersRequest &&) = default ;
    ListAiModelProvidersRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAiModelProvidersRequest() = default ;
    ListAiModelProvidersRequest& operator=(const ListAiModelProvidersRequest &) = default ;
    ListAiModelProvidersRequest& operator=(ListAiModelProvidersRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gatewayId_ == nullptr
        && this->includeTaskScenarioModels_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->provider_ == nullptr; };
    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline ListAiModelProvidersRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // includeTaskScenarioModels Field Functions 
    bool hasIncludeTaskScenarioModels() const { return this->includeTaskScenarioModels_ != nullptr;};
    void deleteIncludeTaskScenarioModels() { this->includeTaskScenarioModels_ = nullptr;};
    inline bool getIncludeTaskScenarioModels() const { DARABONBA_PTR_GET_DEFAULT(includeTaskScenarioModels_, false) };
    inline ListAiModelProvidersRequest& setIncludeTaskScenarioModels(bool includeTaskScenarioModels) { DARABONBA_PTR_SET_VALUE(includeTaskScenarioModels_, includeTaskScenarioModels) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListAiModelProvidersRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListAiModelProvidersRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // provider Field Functions 
    bool hasProvider() const { return this->provider_ != nullptr;};
    void deleteProvider() { this->provider_ = nullptr;};
    inline string getProvider() const { DARABONBA_PTR_GET_DEFAULT(provider_, "") };
    inline ListAiModelProvidersRequest& setProvider(string provider) { DARABONBA_PTR_SET_VALUE(provider_, provider) };


  protected:
    // The ID of the AI gateway instance. The target instance must exist, belong to the current account, and be of the AI gateway type.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    // Specifies whether to return the system model aliases available to the current customer and their supported protocol paths.
    shared_ptr<bool> includeTaskScenarioModels_ {};
    // The page number. Default value: 1. The value must be greater than or equal to 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page. Default value: 10. Valid values: 1 to 500.
    shared_ptr<int32_t> pageSize_ {};
    // The fuzzy match condition for the model provider identifier. If left empty, all model providers under the current gateway are queried.
    shared_ptr<string> provider_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
