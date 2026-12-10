// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEAVAILABLEMODELSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEAVAILABLEMODELSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class DescribeAvailableModelsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeAvailableModelsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DeployForm, deployForm_);
      DARABONBA_PTR_TO_JSON(KubeType, kubeType_);
      DARABONBA_PTR_TO_JSON(ModelName, modelName_);
      DARABONBA_PTR_TO_JSON(ModelType, modelType_);
      DARABONBA_PTR_TO_JSON(PricingOnly, pricingOnly_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(TuneArch, tuneArch_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeAvailableModelsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DeployForm, deployForm_);
      DARABONBA_PTR_FROM_JSON(KubeType, kubeType_);
      DARABONBA_PTR_FROM_JSON(ModelName, modelName_);
      DARABONBA_PTR_FROM_JSON(ModelType, modelType_);
      DARABONBA_PTR_FROM_JSON(PricingOnly, pricingOnly_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(TuneArch, tuneArch_);
    };
    DescribeAvailableModelsRequest() = default ;
    DescribeAvailableModelsRequest(const DescribeAvailableModelsRequest &) = default ;
    DescribeAvailableModelsRequest(DescribeAvailableModelsRequest &&) = default ;
    DescribeAvailableModelsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeAvailableModelsRequest() = default ;
    DescribeAvailableModelsRequest& operator=(const DescribeAvailableModelsRequest &) = default ;
    DescribeAvailableModelsRequest& operator=(DescribeAvailableModelsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->deployForm_ == nullptr
        && this->kubeType_ == nullptr && this->modelName_ == nullptr && this->modelType_ == nullptr && this->pricingOnly_ == nullptr && this->regionId_ == nullptr
        && this->tuneArch_ == nullptr; };
    // deployForm Field Functions 
    bool hasDeployForm() const { return this->deployForm_ != nullptr;};
    void deleteDeployForm() { this->deployForm_ = nullptr;};
    inline string getDeployForm() const { DARABONBA_PTR_GET_DEFAULT(deployForm_, "") };
    inline DescribeAvailableModelsRequest& setDeployForm(string deployForm) { DARABONBA_PTR_SET_VALUE(deployForm_, deployForm) };


    // kubeType Field Functions 
    bool hasKubeType() const { return this->kubeType_ != nullptr;};
    void deleteKubeType() { this->kubeType_ = nullptr;};
    inline string getKubeType() const { DARABONBA_PTR_GET_DEFAULT(kubeType_, "") };
    inline DescribeAvailableModelsRequest& setKubeType(string kubeType) { DARABONBA_PTR_SET_VALUE(kubeType_, kubeType) };


    // modelName Field Functions 
    bool hasModelName() const { return this->modelName_ != nullptr;};
    void deleteModelName() { this->modelName_ = nullptr;};
    inline string getModelName() const { DARABONBA_PTR_GET_DEFAULT(modelName_, "") };
    inline DescribeAvailableModelsRequest& setModelName(string modelName) { DARABONBA_PTR_SET_VALUE(modelName_, modelName) };


    // modelType Field Functions 
    bool hasModelType() const { return this->modelType_ != nullptr;};
    void deleteModelType() { this->modelType_ = nullptr;};
    inline string getModelType() const { DARABONBA_PTR_GET_DEFAULT(modelType_, "") };
    inline DescribeAvailableModelsRequest& setModelType(string modelType) { DARABONBA_PTR_SET_VALUE(modelType_, modelType) };


    // pricingOnly Field Functions 
    bool hasPricingOnly() const { return this->pricingOnly_ != nullptr;};
    void deletePricingOnly() { this->pricingOnly_ = nullptr;};
    inline bool getPricingOnly() const { DARABONBA_PTR_GET_DEFAULT(pricingOnly_, false) };
    inline DescribeAvailableModelsRequest& setPricingOnly(bool pricingOnly) { DARABONBA_PTR_SET_VALUE(pricingOnly_, pricingOnly) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DescribeAvailableModelsRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // tuneArch Field Functions 
    bool hasTuneArch() const { return this->tuneArch_ != nullptr;};
    void deleteTuneArch() { this->tuneArch_ = nullptr;};
    inline string getTuneArch() const { DARABONBA_PTR_GET_DEFAULT(tuneArch_, "") };
    inline DescribeAvailableModelsRequest& setTuneArch(string tuneArch) { DARABONBA_PTR_SET_VALUE(tuneArch_, tuneArch) };


  protected:
    // The deployment form used for filtering. Valid values: shared and dedicated. This parameter is independent of the ModelType asset type.
    shared_ptr<string> deployForm_ {};
    // The Kubernetes cluster type, such as aideploy.
    shared_ptr<string> kubeType_ {};
    // The model name for exact matching. For custom models, you can also query by the registered asset name CustomModelName.
    shared_ptr<string> modelName_ {};
    // The model type. Valid values: custom and public. If this parameter is not specified, all models are returned.
    shared_ptr<string> modelType_ {};
    // Specifies whether to query only the pricing catalog. If this parameter is set to true, ModelName must be specified, and ModelType must be set to public or custom. If this parameter is explicitly set to false, the value is passed through as is. If this parameter is omitted, no default value is injected.
    shared_ptr<bool> pricingOnly_ {};
    // The region ID.
    shared_ptr<string> regionId_ {};
    // The model fine-tuning architecture. If this parameter is omitted, the platform uses the default value.
    shared_ptr<string> tuneArch_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
