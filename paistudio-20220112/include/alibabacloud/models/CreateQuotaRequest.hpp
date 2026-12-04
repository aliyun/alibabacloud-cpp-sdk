// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEQUOTAREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEQUOTAREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/ClusterSpec.hpp>
#include <vector>
#include <alibabacloud/models/Label.hpp>
#include <alibabacloud/models/ResourceSpec.hpp>
#include <alibabacloud/models/QuotaConfig.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiStudio20220112
{
namespace Models
{
  class CreateQuotaRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateQuotaRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AllocateStrategy, allocateStrategy_);
      DARABONBA_PTR_TO_JSON(ClusterSpec, clusterSpec_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Labels, labels_);
      DARABONBA_PTR_TO_JSON(Min, min_);
      DARABONBA_PTR_TO_JSON(ParentQuotaId, parentQuotaId_);
      DARABONBA_PTR_TO_JSON(QueueStrategy, queueStrategy_);
      DARABONBA_PTR_TO_JSON(QuotaConfig, quotaConfig_);
      DARABONBA_PTR_TO_JSON(QuotaName, quotaName_);
      DARABONBA_PTR_TO_JSON(ResourceGroupIds, resourceGroupIds_);
      DARABONBA_PTR_TO_JSON(ResourceType, resourceType_);
    };
    friend void from_json(const Darabonba::Json& j, CreateQuotaRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AllocateStrategy, allocateStrategy_);
      DARABONBA_PTR_FROM_JSON(ClusterSpec, clusterSpec_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Labels, labels_);
      DARABONBA_PTR_FROM_JSON(Min, min_);
      DARABONBA_PTR_FROM_JSON(ParentQuotaId, parentQuotaId_);
      DARABONBA_PTR_FROM_JSON(QueueStrategy, queueStrategy_);
      DARABONBA_PTR_FROM_JSON(QuotaConfig, quotaConfig_);
      DARABONBA_PTR_FROM_JSON(QuotaName, quotaName_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupIds, resourceGroupIds_);
      DARABONBA_PTR_FROM_JSON(ResourceType, resourceType_);
    };
    CreateQuotaRequest() = default ;
    CreateQuotaRequest(const CreateQuotaRequest &) = default ;
    CreateQuotaRequest(CreateQuotaRequest &&) = default ;
    CreateQuotaRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateQuotaRequest() = default ;
    CreateQuotaRequest& operator=(const CreateQuotaRequest &) = default ;
    CreateQuotaRequest& operator=(CreateQuotaRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->allocateStrategy_ == nullptr
        && this->clusterSpec_ == nullptr && this->description_ == nullptr && this->labels_ == nullptr && this->min_ == nullptr && this->parentQuotaId_ == nullptr
        && this->queueStrategy_ == nullptr && this->quotaConfig_ == nullptr && this->quotaName_ == nullptr && this->resourceGroupIds_ == nullptr && this->resourceType_ == nullptr; };
    // allocateStrategy Field Functions 
    bool hasAllocateStrategy() const { return this->allocateStrategy_ != nullptr;};
    void deleteAllocateStrategy() { this->allocateStrategy_ = nullptr;};
    inline string getAllocateStrategy() const { DARABONBA_PTR_GET_DEFAULT(allocateStrategy_, "") };
    inline CreateQuotaRequest& setAllocateStrategy(string allocateStrategy) { DARABONBA_PTR_SET_VALUE(allocateStrategy_, allocateStrategy) };


    // clusterSpec Field Functions 
    bool hasClusterSpec() const { return this->clusterSpec_ != nullptr;};
    void deleteClusterSpec() { this->clusterSpec_ = nullptr;};
    inline const ClusterSpec & getClusterSpec() const { DARABONBA_PTR_GET_CONST(clusterSpec_, ClusterSpec) };
    inline ClusterSpec getClusterSpec() { DARABONBA_PTR_GET(clusterSpec_, ClusterSpec) };
    inline CreateQuotaRequest& setClusterSpec(const ClusterSpec & clusterSpec) { DARABONBA_PTR_SET_VALUE(clusterSpec_, clusterSpec) };
    inline CreateQuotaRequest& setClusterSpec(ClusterSpec && clusterSpec) { DARABONBA_PTR_SET_RVALUE(clusterSpec_, clusterSpec) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateQuotaRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // labels Field Functions 
    bool hasLabels() const { return this->labels_ != nullptr;};
    void deleteLabels() { this->labels_ = nullptr;};
    inline const vector<Label> & getLabels() const { DARABONBA_PTR_GET_CONST(labels_, vector<Label>) };
    inline vector<Label> getLabels() { DARABONBA_PTR_GET(labels_, vector<Label>) };
    inline CreateQuotaRequest& setLabels(const vector<Label> & labels) { DARABONBA_PTR_SET_VALUE(labels_, labels) };
    inline CreateQuotaRequest& setLabels(vector<Label> && labels) { DARABONBA_PTR_SET_RVALUE(labels_, labels) };


    // min Field Functions 
    bool hasMin() const { return this->min_ != nullptr;};
    void deleteMin() { this->min_ = nullptr;};
    inline const ResourceSpec & getMin() const { DARABONBA_PTR_GET_CONST(min_, ResourceSpec) };
    inline ResourceSpec getMin() { DARABONBA_PTR_GET(min_, ResourceSpec) };
    inline CreateQuotaRequest& setMin(const ResourceSpec & min) { DARABONBA_PTR_SET_VALUE(min_, min) };
    inline CreateQuotaRequest& setMin(ResourceSpec && min) { DARABONBA_PTR_SET_RVALUE(min_, min) };


    // parentQuotaId Field Functions 
    bool hasParentQuotaId() const { return this->parentQuotaId_ != nullptr;};
    void deleteParentQuotaId() { this->parentQuotaId_ = nullptr;};
    inline string getParentQuotaId() const { DARABONBA_PTR_GET_DEFAULT(parentQuotaId_, "") };
    inline CreateQuotaRequest& setParentQuotaId(string parentQuotaId) { DARABONBA_PTR_SET_VALUE(parentQuotaId_, parentQuotaId) };


    // queueStrategy Field Functions 
    bool hasQueueStrategy() const { return this->queueStrategy_ != nullptr;};
    void deleteQueueStrategy() { this->queueStrategy_ = nullptr;};
    inline string getQueueStrategy() const { DARABONBA_PTR_GET_DEFAULT(queueStrategy_, "") };
    inline CreateQuotaRequest& setQueueStrategy(string queueStrategy) { DARABONBA_PTR_SET_VALUE(queueStrategy_, queueStrategy) };


    // quotaConfig Field Functions 
    bool hasQuotaConfig() const { return this->quotaConfig_ != nullptr;};
    void deleteQuotaConfig() { this->quotaConfig_ = nullptr;};
    inline const QuotaConfig & getQuotaConfig() const { DARABONBA_PTR_GET_CONST(quotaConfig_, QuotaConfig) };
    inline QuotaConfig getQuotaConfig() { DARABONBA_PTR_GET(quotaConfig_, QuotaConfig) };
    inline CreateQuotaRequest& setQuotaConfig(const QuotaConfig & quotaConfig) { DARABONBA_PTR_SET_VALUE(quotaConfig_, quotaConfig) };
    inline CreateQuotaRequest& setQuotaConfig(QuotaConfig && quotaConfig) { DARABONBA_PTR_SET_RVALUE(quotaConfig_, quotaConfig) };


    // quotaName Field Functions 
    bool hasQuotaName() const { return this->quotaName_ != nullptr;};
    void deleteQuotaName() { this->quotaName_ = nullptr;};
    inline string getQuotaName() const { DARABONBA_PTR_GET_DEFAULT(quotaName_, "") };
    inline CreateQuotaRequest& setQuotaName(string quotaName) { DARABONBA_PTR_SET_VALUE(quotaName_, quotaName) };


    // resourceGroupIds Field Functions 
    bool hasResourceGroupIds() const { return this->resourceGroupIds_ != nullptr;};
    void deleteResourceGroupIds() { this->resourceGroupIds_ = nullptr;};
    inline const vector<string> & getResourceGroupIds() const { DARABONBA_PTR_GET_CONST(resourceGroupIds_, vector<string>) };
    inline vector<string> getResourceGroupIds() { DARABONBA_PTR_GET(resourceGroupIds_, vector<string>) };
    inline CreateQuotaRequest& setResourceGroupIds(const vector<string> & resourceGroupIds) { DARABONBA_PTR_SET_VALUE(resourceGroupIds_, resourceGroupIds) };
    inline CreateQuotaRequest& setResourceGroupIds(vector<string> && resourceGroupIds) { DARABONBA_PTR_SET_RVALUE(resourceGroupIds_, resourceGroupIds) };


    // resourceType Field Functions 
    bool hasResourceType() const { return this->resourceType_ != nullptr;};
    void deleteResourceType() { this->resourceType_ = nullptr;};
    inline string getResourceType() const { DARABONBA_PTR_GET_DEFAULT(resourceType_, "") };
    inline CreateQuotaRequest& setResourceType(string resourceType) { DARABONBA_PTR_SET_VALUE(resourceType_, resourceType) };


  protected:
    // The allocation strategy of the quota. Currently, only ByNodeSpecs is supported.
    shared_ptr<string> allocateStrategy_ {};
    // The specifications of the native cluster for the resource quota.
    shared_ptr<ClusterSpec> clusterSpec_ {};
    // The description of the quota.
    shared_ptr<string> description_ {};
    // The labels of the quota.
    shared_ptr<vector<Label>> labels_ {};
    // The minimum quota configuration. Details:
    // - ResourceAmount: specifies the CPU, memory, and GPU details.
    // - NodeSpecs: specifies the machine specifications and quantity.
    // Constraints:
    // - If the quota allocates resources from a dedicated resource group, only the NodeSpecs strategy is allowed.
    // - If the quota allocates resources from a parent quota, both strategies are allowed, but all child quotas must use the same strategy.
    // - All GPU specifications within a quota must use the same GPU model.
    // - Resource quotas of the ECS or Lingjun resource type can only use the NodeSpecs strategy.
    shared_ptr<ResourceSpec> min_ {};
    // The ID of the parent quota.
    // - If this parameter is left empty, a root quota is created, and machines are allocated from the dedicated resource group.
    // - If this parameter is specified, a child quota is created, and resources are allocated from the nodes bound to the root quota.
    shared_ptr<string> parentQuotaId_ {};
    // Four queuing policies are supported for the quota. Valid values:
    // - PaiStrategyIntelligent: intelligent policies.
    // - PaiStrategyBalance: balanced policy.
    // - PaiStrategyRoundRobin: resource-first policy.
    // - PaiStrategyStrictFIFO: FIFO policy.
    shared_ptr<string> queueStrategy_ {};
    // The quota configuration constraints:
    // - This configuration does not take effect when the ECS or Lingjun resource type is used.
    // - When the ACS resource type is used, the user VPC information and ACS configuration take effect.
    shared_ptr<QuotaConfig> quotaConfig_ {};
    // The name of the quota.
    shared_ptr<string> quotaName_ {};
    // The list of dedicated resource groups. Constraints:
    // - Only root quotas (where the parent quota ID is empty) can allocate machines from resource groups.
    // - The VPC configurations in the specified resource groups must be consistent.
    shared_ptr<vector<string>> resourceGroupIds_ {};
    // The resource type of the quota. Valid values: Lingjun, ECS, and ACS. Default value: ECS.
    shared_ptr<string> resourceType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiStudio20220112
#endif
