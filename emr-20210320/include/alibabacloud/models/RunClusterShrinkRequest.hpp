// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RUNCLUSTERSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_RUNCLUSTERSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Emr20210320
{
namespace Models
{
  class RunClusterShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RunClusterShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ApplicationConfigs, applicationConfigsShrink_);
      DARABONBA_PTR_TO_JSON(Applications, applicationsShrink_);
      DARABONBA_PTR_TO_JSON(BootstrapScripts, bootstrapScriptsShrink_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(ClusterName, clusterName_);
      DARABONBA_PTR_TO_JSON(ClusterType, clusterType_);
      DARABONBA_PTR_TO_JSON(DeletionProtection, deletionProtection_);
      DARABONBA_PTR_TO_JSON(DeployMode, deployMode_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(NodeAttributes, nodeAttributesShrink_);
      DARABONBA_PTR_TO_JSON(NodeGroups, nodeGroupsShrink_);
      DARABONBA_PTR_TO_JSON(PaymentType, paymentType_);
      DARABONBA_PTR_TO_JSON(Promotions, promotionsShrink_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ReleaseVersion, releaseVersion_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(SecurityMode, securityMode_);
      DARABONBA_PTR_TO_JSON(SubscriptionConfig, subscriptionConfigShrink_);
      DARABONBA_PTR_TO_JSON(Tags, tagsShrink_);
    };
    friend void from_json(const Darabonba::Json& j, RunClusterShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ApplicationConfigs, applicationConfigsShrink_);
      DARABONBA_PTR_FROM_JSON(Applications, applicationsShrink_);
      DARABONBA_PTR_FROM_JSON(BootstrapScripts, bootstrapScriptsShrink_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(ClusterName, clusterName_);
      DARABONBA_PTR_FROM_JSON(ClusterType, clusterType_);
      DARABONBA_PTR_FROM_JSON(DeletionProtection, deletionProtection_);
      DARABONBA_PTR_FROM_JSON(DeployMode, deployMode_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(NodeAttributes, nodeAttributesShrink_);
      DARABONBA_PTR_FROM_JSON(NodeGroups, nodeGroupsShrink_);
      DARABONBA_PTR_FROM_JSON(PaymentType, paymentType_);
      DARABONBA_PTR_FROM_JSON(Promotions, promotionsShrink_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ReleaseVersion, releaseVersion_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(SecurityMode, securityMode_);
      DARABONBA_PTR_FROM_JSON(SubscriptionConfig, subscriptionConfigShrink_);
      DARABONBA_PTR_FROM_JSON(Tags, tagsShrink_);
    };
    RunClusterShrinkRequest() = default ;
    RunClusterShrinkRequest(const RunClusterShrinkRequest &) = default ;
    RunClusterShrinkRequest(RunClusterShrinkRequest &&) = default ;
    RunClusterShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RunClusterShrinkRequest() = default ;
    RunClusterShrinkRequest& operator=(const RunClusterShrinkRequest &) = default ;
    RunClusterShrinkRequest& operator=(RunClusterShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->applicationConfigsShrink_ == nullptr
        && this->applicationsShrink_ == nullptr && this->bootstrapScriptsShrink_ == nullptr && this->clientToken_ == nullptr && this->clusterName_ == nullptr && this->clusterType_ == nullptr
        && this->deletionProtection_ == nullptr && this->deployMode_ == nullptr && this->description_ == nullptr && this->nodeAttributesShrink_ == nullptr && this->nodeGroupsShrink_ == nullptr
        && this->paymentType_ == nullptr && this->promotionsShrink_ == nullptr && this->regionId_ == nullptr && this->releaseVersion_ == nullptr && this->resourceGroupId_ == nullptr
        && this->securityMode_ == nullptr && this->subscriptionConfigShrink_ == nullptr && this->tagsShrink_ == nullptr; };
    // applicationConfigsShrink Field Functions 
    bool hasApplicationConfigsShrink() const { return this->applicationConfigsShrink_ != nullptr;};
    void deleteApplicationConfigsShrink() { this->applicationConfigsShrink_ = nullptr;};
    inline string getApplicationConfigsShrink() const { DARABONBA_PTR_GET_DEFAULT(applicationConfigsShrink_, "") };
    inline RunClusterShrinkRequest& setApplicationConfigsShrink(string applicationConfigsShrink) { DARABONBA_PTR_SET_VALUE(applicationConfigsShrink_, applicationConfigsShrink) };


    // applicationsShrink Field Functions 
    bool hasApplicationsShrink() const { return this->applicationsShrink_ != nullptr;};
    void deleteApplicationsShrink() { this->applicationsShrink_ = nullptr;};
    inline string getApplicationsShrink() const { DARABONBA_PTR_GET_DEFAULT(applicationsShrink_, "") };
    inline RunClusterShrinkRequest& setApplicationsShrink(string applicationsShrink) { DARABONBA_PTR_SET_VALUE(applicationsShrink_, applicationsShrink) };


    // bootstrapScriptsShrink Field Functions 
    bool hasBootstrapScriptsShrink() const { return this->bootstrapScriptsShrink_ != nullptr;};
    void deleteBootstrapScriptsShrink() { this->bootstrapScriptsShrink_ = nullptr;};
    inline string getBootstrapScriptsShrink() const { DARABONBA_PTR_GET_DEFAULT(bootstrapScriptsShrink_, "") };
    inline RunClusterShrinkRequest& setBootstrapScriptsShrink(string bootstrapScriptsShrink) { DARABONBA_PTR_SET_VALUE(bootstrapScriptsShrink_, bootstrapScriptsShrink) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline RunClusterShrinkRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // clusterName Field Functions 
    bool hasClusterName() const { return this->clusterName_ != nullptr;};
    void deleteClusterName() { this->clusterName_ = nullptr;};
    inline string getClusterName() const { DARABONBA_PTR_GET_DEFAULT(clusterName_, "") };
    inline RunClusterShrinkRequest& setClusterName(string clusterName) { DARABONBA_PTR_SET_VALUE(clusterName_, clusterName) };


    // clusterType Field Functions 
    bool hasClusterType() const { return this->clusterType_ != nullptr;};
    void deleteClusterType() { this->clusterType_ = nullptr;};
    inline string getClusterType() const { DARABONBA_PTR_GET_DEFAULT(clusterType_, "") };
    inline RunClusterShrinkRequest& setClusterType(string clusterType) { DARABONBA_PTR_SET_VALUE(clusterType_, clusterType) };


    // deletionProtection Field Functions 
    bool hasDeletionProtection() const { return this->deletionProtection_ != nullptr;};
    void deleteDeletionProtection() { this->deletionProtection_ = nullptr;};
    inline bool getDeletionProtection() const { DARABONBA_PTR_GET_DEFAULT(deletionProtection_, false) };
    inline RunClusterShrinkRequest& setDeletionProtection(bool deletionProtection) { DARABONBA_PTR_SET_VALUE(deletionProtection_, deletionProtection) };


    // deployMode Field Functions 
    bool hasDeployMode() const { return this->deployMode_ != nullptr;};
    void deleteDeployMode() { this->deployMode_ = nullptr;};
    inline string getDeployMode() const { DARABONBA_PTR_GET_DEFAULT(deployMode_, "") };
    inline RunClusterShrinkRequest& setDeployMode(string deployMode) { DARABONBA_PTR_SET_VALUE(deployMode_, deployMode) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline RunClusterShrinkRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // nodeAttributesShrink Field Functions 
    bool hasNodeAttributesShrink() const { return this->nodeAttributesShrink_ != nullptr;};
    void deleteNodeAttributesShrink() { this->nodeAttributesShrink_ = nullptr;};
    inline string getNodeAttributesShrink() const { DARABONBA_PTR_GET_DEFAULT(nodeAttributesShrink_, "") };
    inline RunClusterShrinkRequest& setNodeAttributesShrink(string nodeAttributesShrink) { DARABONBA_PTR_SET_VALUE(nodeAttributesShrink_, nodeAttributesShrink) };


    // nodeGroupsShrink Field Functions 
    bool hasNodeGroupsShrink() const { return this->nodeGroupsShrink_ != nullptr;};
    void deleteNodeGroupsShrink() { this->nodeGroupsShrink_ = nullptr;};
    inline string getNodeGroupsShrink() const { DARABONBA_PTR_GET_DEFAULT(nodeGroupsShrink_, "") };
    inline RunClusterShrinkRequest& setNodeGroupsShrink(string nodeGroupsShrink) { DARABONBA_PTR_SET_VALUE(nodeGroupsShrink_, nodeGroupsShrink) };


    // paymentType Field Functions 
    bool hasPaymentType() const { return this->paymentType_ != nullptr;};
    void deletePaymentType() { this->paymentType_ = nullptr;};
    inline string getPaymentType() const { DARABONBA_PTR_GET_DEFAULT(paymentType_, "") };
    inline RunClusterShrinkRequest& setPaymentType(string paymentType) { DARABONBA_PTR_SET_VALUE(paymentType_, paymentType) };


    // promotionsShrink Field Functions 
    bool hasPromotionsShrink() const { return this->promotionsShrink_ != nullptr;};
    void deletePromotionsShrink() { this->promotionsShrink_ = nullptr;};
    inline string getPromotionsShrink() const { DARABONBA_PTR_GET_DEFAULT(promotionsShrink_, "") };
    inline RunClusterShrinkRequest& setPromotionsShrink(string promotionsShrink) { DARABONBA_PTR_SET_VALUE(promotionsShrink_, promotionsShrink) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline RunClusterShrinkRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // releaseVersion Field Functions 
    bool hasReleaseVersion() const { return this->releaseVersion_ != nullptr;};
    void deleteReleaseVersion() { this->releaseVersion_ = nullptr;};
    inline string getReleaseVersion() const { DARABONBA_PTR_GET_DEFAULT(releaseVersion_, "") };
    inline RunClusterShrinkRequest& setReleaseVersion(string releaseVersion) { DARABONBA_PTR_SET_VALUE(releaseVersion_, releaseVersion) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline RunClusterShrinkRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // securityMode Field Functions 
    bool hasSecurityMode() const { return this->securityMode_ != nullptr;};
    void deleteSecurityMode() { this->securityMode_ = nullptr;};
    inline string getSecurityMode() const { DARABONBA_PTR_GET_DEFAULT(securityMode_, "") };
    inline RunClusterShrinkRequest& setSecurityMode(string securityMode) { DARABONBA_PTR_SET_VALUE(securityMode_, securityMode) };


    // subscriptionConfigShrink Field Functions 
    bool hasSubscriptionConfigShrink() const { return this->subscriptionConfigShrink_ != nullptr;};
    void deleteSubscriptionConfigShrink() { this->subscriptionConfigShrink_ = nullptr;};
    inline string getSubscriptionConfigShrink() const { DARABONBA_PTR_GET_DEFAULT(subscriptionConfigShrink_, "") };
    inline RunClusterShrinkRequest& setSubscriptionConfigShrink(string subscriptionConfigShrink) { DARABONBA_PTR_SET_VALUE(subscriptionConfigShrink_, subscriptionConfigShrink) };


    // tagsShrink Field Functions 
    bool hasTagsShrink() const { return this->tagsShrink_ != nullptr;};
    void deleteTagsShrink() { this->tagsShrink_ = nullptr;};
    inline string getTagsShrink() const { DARABONBA_PTR_GET_DEFAULT(tagsShrink_, "") };
    inline RunClusterShrinkRequest& setTagsShrink(string tagsShrink) { DARABONBA_PTR_SET_VALUE(tagsShrink_, tagsShrink) };


  protected:
    // The application configurations. The array element count N ranges from 1 to 1000.
    shared_ptr<string> applicationConfigsShrink_ {};
    // The list of applications. The array element count N ranges from 1 to 100.
    // 
    // This parameter is required.
    shared_ptr<string> applicationsShrink_ {};
    // The bootstrap script array. The array element count N ranges from 1 to 10.
    shared_ptr<string> bootstrapScriptsShrink_ {};
    // The client token for idempotence. Calls with the same client token return the same result, and a maximum of one cluster is created for the same client token.
    shared_ptr<string> clientToken_ {};
    // The cluster name. The name must be 1 to 128 characters in length. It must start with a letter or a Chinese character and cannot start with http:// or https://. It can contain Chinese characters, English letters, digits, colons (:), underscores (_), periods (.), and hyphens (-).
    // 
    // This parameter is required.
    shared_ptr<string> clusterName_ {};
    // The cluster type. Valid values:
    // - DATALAKE: new data lake
    // - OLAP: data analytics
    // - DATAFLOW: real-time data streaming
    // - DATASERVING: data serving
    // - CUSTOM: custom colocation cluster
    // - HADOOP: legacy data lake (deprecated, use the new data lake)
    // 
    // If you create an EMR cluster for the first time after 17:00 on December 19, 2022 (UTC+8), you cannot select the HADOOP, DATA_SCIENCE, PRESTO, or ZOOKEEPER cluster type.
    // 
    // This parameter is required.
    shared_ptr<string> clusterType_ {};
    // Specifies whether to enable deletion protection for the cluster. Valid values:
    // - true: Enabled.
    // - false: Disabled.
    // 
    // Default value: false.
    shared_ptr<bool> deletionProtection_ {};
    // The application deployment mode in the cluster. Valid values:
    // - NORMAL (default): Non-high-availability deployment. The cluster has one master node.
    // - HA: High-availability deployment. High-availability deployment requires at least three master nodes.
    shared_ptr<string> deployMode_ {};
    // The cluster description.
    shared_ptr<string> description_ {};
    // The node attributes. This parameter specifies the basic attributes of all ECS nodes in the cluster.
    shared_ptr<string> nodeAttributesShrink_ {};
    // The node group configuration array. The array element count N ranges from 1 to 100.
    // 
    // This parameter is required.
    shared_ptr<string> nodeGroupsShrink_ {};
    // The billing method. Valid values:
    // - PayAsYouGo: pay-as-you-go
    // - Subscription: subscription
    // 
    // Default value: PayAsYouGo.
    shared_ptr<string> paymentType_ {};
    // The list of coupons. The array element count N ranges from 1 to 100.
    shared_ptr<string> promotionsShrink_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The EMR release version. You can view the EMR release versions on the EMR cluster buy page.
    // 
    // This parameter is required.
    shared_ptr<string> releaseVersion_ {};
    // The resource group ID.
    shared_ptr<string> resourceGroupId_ {};
    // The Kerberos security mode of the cluster. Valid values:
    // - NORMAL (default): Normal mode. Safe mode is not enabled.
    // - KERBEROS: Safe mode. Safe mode is enabled.
    shared_ptr<string> securityMode_ {};
    // The subscription configuration. This parameter is required when PaymentType is set to Subscription.
    shared_ptr<string> subscriptionConfigShrink_ {};
    // The tags. Valid values of N: 0 to 20.
    shared_ptr<string> tagsShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Emr20210320
#endif
