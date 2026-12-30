// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEELASTICPLANREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEELASTICPLANREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Adb20211201
{
namespace Models
{
  class CreateElasticPlanRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateElasticPlanRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AutoScale, autoScale_);
      DARABONBA_PTR_TO_JSON(CronExpression, cronExpression_);
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_TO_JSON(ElasticPlanName, elasticPlanName_);
      DARABONBA_PTR_TO_JSON(Enabled, enabled_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(ResourceGroupName, resourceGroupName_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(TargetSize, targetSize_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, CreateElasticPlanRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AutoScale, autoScale_);
      DARABONBA_PTR_FROM_JSON(CronExpression, cronExpression_);
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_FROM_JSON(ElasticPlanName, elasticPlanName_);
      DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupName, resourceGroupName_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(TargetSize, targetSize_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    CreateElasticPlanRequest() = default ;
    CreateElasticPlanRequest(const CreateElasticPlanRequest &) = default ;
    CreateElasticPlanRequest(CreateElasticPlanRequest &&) = default ;
    CreateElasticPlanRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateElasticPlanRequest() = default ;
    CreateElasticPlanRequest& operator=(const CreateElasticPlanRequest &) = default ;
    CreateElasticPlanRequest& operator=(CreateElasticPlanRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->autoScale_ == nullptr
        && this->cronExpression_ == nullptr && this->DBClusterId_ == nullptr && this->elasticPlanName_ == nullptr && this->enabled_ == nullptr && this->endTime_ == nullptr
        && this->resourceGroupName_ == nullptr && this->startTime_ == nullptr && this->targetSize_ == nullptr && this->type_ == nullptr; };
    // autoScale Field Functions 
    bool hasAutoScale() const { return this->autoScale_ != nullptr;};
    void deleteAutoScale() { this->autoScale_ = nullptr;};
    inline bool getAutoScale() const { DARABONBA_PTR_GET_DEFAULT(autoScale_, false) };
    inline CreateElasticPlanRequest& setAutoScale(bool autoScale) { DARABONBA_PTR_SET_VALUE(autoScale_, autoScale) };


    // cronExpression Field Functions 
    bool hasCronExpression() const { return this->cronExpression_ != nullptr;};
    void deleteCronExpression() { this->cronExpression_ = nullptr;};
    inline string getCronExpression() const { DARABONBA_PTR_GET_DEFAULT(cronExpression_, "") };
    inline CreateElasticPlanRequest& setCronExpression(string cronExpression) { DARABONBA_PTR_SET_VALUE(cronExpression_, cronExpression) };


    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline CreateElasticPlanRequest& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // elasticPlanName Field Functions 
    bool hasElasticPlanName() const { return this->elasticPlanName_ != nullptr;};
    void deleteElasticPlanName() { this->elasticPlanName_ = nullptr;};
    inline string getElasticPlanName() const { DARABONBA_PTR_GET_DEFAULT(elasticPlanName_, "") };
    inline CreateElasticPlanRequest& setElasticPlanName(string elasticPlanName) { DARABONBA_PTR_SET_VALUE(elasticPlanName_, elasticPlanName) };


    // enabled Field Functions 
    bool hasEnabled() const { return this->enabled_ != nullptr;};
    void deleteEnabled() { this->enabled_ = nullptr;};
    inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
    inline CreateElasticPlanRequest& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline CreateElasticPlanRequest& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // resourceGroupName Field Functions 
    bool hasResourceGroupName() const { return this->resourceGroupName_ != nullptr;};
    void deleteResourceGroupName() { this->resourceGroupName_ = nullptr;};
    inline string getResourceGroupName() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupName_, "") };
    inline CreateElasticPlanRequest& setResourceGroupName(string resourceGroupName) { DARABONBA_PTR_SET_VALUE(resourceGroupName_, resourceGroupName) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline CreateElasticPlanRequest& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // targetSize Field Functions 
    bool hasTargetSize() const { return this->targetSize_ != nullptr;};
    void deleteTargetSize() { this->targetSize_ = nullptr;};
    inline string getTargetSize() const { DARABONBA_PTR_GET_DEFAULT(targetSize_, "") };
    inline CreateElasticPlanRequest& setTargetSize(string targetSize) { DARABONBA_PTR_SET_VALUE(targetSize_, targetSize) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline CreateElasticPlanRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // Specifies whether to enable **proportional elastic scaling for Elastic IO Units (EIUs)**.
    // Valid values:
    // - true: Enables the feature. After this feature is enabled, storage resources scale along with compute resources. You cannot specify the target specifications or cron expression.
    // - false: Disables the feature.
    // > - This parameter is required when Type is set to WORKER. Do not specify this parameter when Type is set to EXECUTOR.
    // > - Each cluster supports only one storage elastic plan with proportional elastic scaling for EIUs enabled. After you enable this type of elastic plan, you cannot enable other storage elastic plans.
    shared_ptr<bool> autoScale_ {};
    // The cron expression that specifies the scaling cycle and scaling time of the elastic plan.
    // 
    // > This parameter is required when the Type parameter is set to EXECUTOR.
    shared_ptr<string> cronExpression_ {};
    // The cluster ID.
    // > You can call the [DescribeDBClusters](https://help.aliyun.com/document_detail/454250.html) operation to query the cluster ID.
    // 
    // This parameter is required.
    shared_ptr<string> DBClusterId_ {};
    // The name of the elastic plan.
    // > The name must be 2 to 30 characters in length. It must start with a letter and can contain only letters, digits, and underscores (_).
    // 
    // This parameter is required.
    shared_ptr<string> elasticPlanName_ {};
    // Specifies whether to enable the elastic plan immediately after it is created.
    // Valid values:
    // - true: Enables the elastic plan immediately.
    // - false: Does not enable the elastic plan.
    // 
    // This parameter is required.
    shared_ptr<bool> enabled_ {};
    // The end time.
    // 
    // > Specify the time in the yyyy-MM-ddTHH:mm:ssZ format.
    shared_ptr<string> endTime_ {};
    // The name of the resource group.
    // 
    // > - If you want to create an elastic plan for an Interactive resource group (that is, an elastic plan for compute resources), you must specify the resource group name. If you want to create an elastic plan for Elastic IO Units (EIUs), you do not need to specify the resource group name.
    // - You can call the [DescribeDBResourceGroup](https://help.aliyun.com/document_detail/459446.html) operation to query the resource group name of a specified cluster.
    shared_ptr<string> resourceGroupName_ {};
    // The start time.
    // 
    // > Specify the time in the yyyy-MM-ddTHH:mm:ssZ format.
    shared_ptr<string> startTime_ {};
    // The target specifications.
    // > - This parameter is required unless the elastic resource type is **Elastic IO Unit (EIU) elastic plan** and **proportional default scaling for EIUs** is enabled.
    // > - You can call the [DescribeElasticPlanSpecifications](https://help.aliyun.com/document_detail/601278.html) operation to query the supported scaling specifications for elastic plans.
    shared_ptr<string> targetSize_ {};
    // The type of the elastic plan.
    // Valid values:
    // - EXECUTOR: Interactive resource group, which indicates compute resources.
    // - WORKER: Elastic IO Units (EIUs).
    // 
    // This parameter is required.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Adb20211201
#endif
