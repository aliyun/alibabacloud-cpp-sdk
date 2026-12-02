// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBECLUSTERNODEPOOLDETAILRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBECLUSTERNODEPOOLDETAILRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/DataDisk.hpp>
#include <alibabacloud/models/DiskInit.hpp>
#include <alibabacloud/models/InstanceMetadataOptions.hpp>
#include <alibabacloud/models/InstancePatterns.hpp>
#include <alibabacloud/models/Tag.hpp>
#include <alibabacloud/models/Hugepage.hpp>
#include <alibabacloud/models/KubeletConfig.hpp>
#include <alibabacloud/models/Taint.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CS20151215
{
namespace Models
{
  class DescribeClusterNodePoolDetailResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeClusterNodePoolDetailResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(auto_mode, autoMode_);
      DARABONBA_PTR_TO_JSON(auto_scaling, autoScaling_);
      DARABONBA_PTR_TO_JSON(eflo_node_group, efloNodeGroup_);
      DARABONBA_PTR_TO_JSON(host_network, hostNetwork_);
      DARABONBA_PTR_TO_JSON(interconnect_config, interconnectConfig_);
      DARABONBA_PTR_TO_JSON(interconnect_mode, interconnectMode_);
      DARABONBA_PTR_TO_JSON(intranet, intranet_);
      DARABONBA_PTR_TO_JSON(kubernetes_config, kubernetesConfig_);
      DARABONBA_PTR_TO_JSON(management, management_);
      DARABONBA_PTR_TO_JSON(max_nodes, maxNodes_);
      DARABONBA_PTR_TO_JSON(node_components, nodeComponents_);
      DARABONBA_PTR_TO_JSON(node_config, nodeConfig_);
      DARABONBA_PTR_TO_JSON(nodepool_info, nodepoolInfo_);
      DARABONBA_PTR_TO_JSON(scaling_group, scalingGroup_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(tee_config, teeConfig_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeClusterNodePoolDetailResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(auto_mode, autoMode_);
      DARABONBA_PTR_FROM_JSON(auto_scaling, autoScaling_);
      DARABONBA_PTR_FROM_JSON(eflo_node_group, efloNodeGroup_);
      DARABONBA_PTR_FROM_JSON(host_network, hostNetwork_);
      DARABONBA_PTR_FROM_JSON(interconnect_config, interconnectConfig_);
      DARABONBA_PTR_FROM_JSON(interconnect_mode, interconnectMode_);
      DARABONBA_PTR_FROM_JSON(intranet, intranet_);
      DARABONBA_PTR_FROM_JSON(kubernetes_config, kubernetesConfig_);
      DARABONBA_PTR_FROM_JSON(management, management_);
      DARABONBA_PTR_FROM_JSON(max_nodes, maxNodes_);
      DARABONBA_PTR_FROM_JSON(node_components, nodeComponents_);
      DARABONBA_PTR_FROM_JSON(node_config, nodeConfig_);
      DARABONBA_PTR_FROM_JSON(nodepool_info, nodepoolInfo_);
      DARABONBA_PTR_FROM_JSON(scaling_group, scalingGroup_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(tee_config, teeConfig_);
    };
    DescribeClusterNodePoolDetailResponseBody() = default ;
    DescribeClusterNodePoolDetailResponseBody(const DescribeClusterNodePoolDetailResponseBody &) = default ;
    DescribeClusterNodePoolDetailResponseBody(DescribeClusterNodePoolDetailResponseBody &&) = default ;
    DescribeClusterNodePoolDetailResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeClusterNodePoolDetailResponseBody() = default ;
    DescribeClusterNodePoolDetailResponseBody& operator=(const DescribeClusterNodePoolDetailResponseBody &) = default ;
    DescribeClusterNodePoolDetailResponseBody& operator=(DescribeClusterNodePoolDetailResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class TeeConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TeeConfig& obj) { 
        DARABONBA_PTR_TO_JSON(tee_enable, teeEnable_);
      };
      friend void from_json(const Darabonba::Json& j, TeeConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(tee_enable, teeEnable_);
      };
      TeeConfig() = default ;
      TeeConfig(const TeeConfig &) = default ;
      TeeConfig(TeeConfig &&) = default ;
      TeeConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TeeConfig() = default ;
      TeeConfig& operator=(const TeeConfig &) = default ;
      TeeConfig& operator=(TeeConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->teeEnable_ == nullptr; };
      // teeEnable Field Functions 
      bool hasTeeEnable() const { return this->teeEnable_ != nullptr;};
      void deleteTeeEnable() { this->teeEnable_ = nullptr;};
      inline bool getTeeEnable() const { DARABONBA_PTR_GET_DEFAULT(teeEnable_, false) };
      inline TeeConfig& setTeeEnable(bool teeEnable) { DARABONBA_PTR_SET_VALUE(teeEnable_, teeEnable) };


    protected:
      // 機密コンピューティングクラスターを有効にするかどうかを指定します。有効な値:
      // 
      // - true: 有効。
      // - false: 無効。
      shared_ptr<bool> teeEnable_ {};
    };

    class Status : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Status& obj) { 
        DARABONBA_PTR_TO_JSON(conditions, conditions_);
        DARABONBA_PTR_TO_JSON(failed_nodes, failedNodes_);
        DARABONBA_PTR_TO_JSON(healthy_nodes, healthyNodes_);
        DARABONBA_PTR_TO_JSON(initial_nodes, initialNodes_);
        DARABONBA_PTR_TO_JSON(offline_nodes, offlineNodes_);
        DARABONBA_PTR_TO_JSON(removing_nodes, removingNodes_);
        DARABONBA_PTR_TO_JSON(serving_nodes, servingNodes_);
        DARABONBA_PTR_TO_JSON(state, state_);
        DARABONBA_PTR_TO_JSON(total_nodes, totalNodes_);
      };
      friend void from_json(const Darabonba::Json& j, Status& obj) { 
        DARABONBA_PTR_FROM_JSON(conditions, conditions_);
        DARABONBA_PTR_FROM_JSON(failed_nodes, failedNodes_);
        DARABONBA_PTR_FROM_JSON(healthy_nodes, healthyNodes_);
        DARABONBA_PTR_FROM_JSON(initial_nodes, initialNodes_);
        DARABONBA_PTR_FROM_JSON(offline_nodes, offlineNodes_);
        DARABONBA_PTR_FROM_JSON(removing_nodes, removingNodes_);
        DARABONBA_PTR_FROM_JSON(serving_nodes, servingNodes_);
        DARABONBA_PTR_FROM_JSON(state, state_);
        DARABONBA_PTR_FROM_JSON(total_nodes, totalNodes_);
      };
      Status() = default ;
      Status(const Status &) = default ;
      Status(Status &&) = default ;
      Status(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Status() = default ;
      Status& operator=(const Status &) = default ;
      Status& operator=(Status &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Conditions : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Conditions& obj) { 
          DARABONBA_PTR_TO_JSON(last_transition_time, lastTransitionTime_);
          DARABONBA_PTR_TO_JSON(message, message_);
          DARABONBA_PTR_TO_JSON(reason, reason_);
          DARABONBA_PTR_TO_JSON(status, status_);
          DARABONBA_PTR_TO_JSON(type, type_);
        };
        friend void from_json(const Darabonba::Json& j, Conditions& obj) { 
          DARABONBA_PTR_FROM_JSON(last_transition_time, lastTransitionTime_);
          DARABONBA_PTR_FROM_JSON(message, message_);
          DARABONBA_PTR_FROM_JSON(reason, reason_);
          DARABONBA_PTR_FROM_JSON(status, status_);
          DARABONBA_PTR_FROM_JSON(type, type_);
        };
        Conditions() = default ;
        Conditions(const Conditions &) = default ;
        Conditions(Conditions &&) = default ;
        Conditions(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Conditions() = default ;
        Conditions& operator=(const Conditions &) = default ;
        Conditions& operator=(Conditions &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->lastTransitionTime_ == nullptr
        && this->message_ == nullptr && this->reason_ == nullptr && this->status_ == nullptr && this->type_ == nullptr; };
        // lastTransitionTime Field Functions 
        bool hasLastTransitionTime() const { return this->lastTransitionTime_ != nullptr;};
        void deleteLastTransitionTime() { this->lastTransitionTime_ = nullptr;};
        inline string getLastTransitionTime() const { DARABONBA_PTR_GET_DEFAULT(lastTransitionTime_, "") };
        inline Conditions& setLastTransitionTime(string lastTransitionTime) { DARABONBA_PTR_SET_VALUE(lastTransitionTime_, lastTransitionTime) };


        // message Field Functions 
        bool hasMessage() const { return this->message_ != nullptr;};
        void deleteMessage() { this->message_ = nullptr;};
        inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
        inline Conditions& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


        // reason Field Functions 
        bool hasReason() const { return this->reason_ != nullptr;};
        void deleteReason() { this->reason_ = nullptr;};
        inline string getReason() const { DARABONBA_PTR_GET_DEFAULT(reason_, "") };
        inline Conditions& setReason(string reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline Conditions& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Conditions& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // 最後のステータストランジションの時間。ISO 8601 フォーマットで、タイムゾーン情報を含みます。
        shared_ptr<string> lastTransitionTime_ {};
        // 条件の詳細情報。
        shared_ptr<string> message_ {};
        // 条件の理由。
        shared_ptr<string> reason_ {};
        // 条件のステータス。
        shared_ptr<string> status_ {};
        // 条件のタイプ。
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->conditions_ == nullptr
        && this->failedNodes_ == nullptr && this->healthyNodes_ == nullptr && this->initialNodes_ == nullptr && this->offlineNodes_ == nullptr && this->removingNodes_ == nullptr
        && this->servingNodes_ == nullptr && this->state_ == nullptr && this->totalNodes_ == nullptr; };
      // conditions Field Functions 
      bool hasConditions() const { return this->conditions_ != nullptr;};
      void deleteConditions() { this->conditions_ = nullptr;};
      inline const vector<Status::Conditions> & getConditions() const { DARABONBA_PTR_GET_CONST(conditions_, vector<Status::Conditions>) };
      inline vector<Status::Conditions> getConditions() { DARABONBA_PTR_GET(conditions_, vector<Status::Conditions>) };
      inline Status& setConditions(const vector<Status::Conditions> & conditions) { DARABONBA_PTR_SET_VALUE(conditions_, conditions) };
      inline Status& setConditions(vector<Status::Conditions> && conditions) { DARABONBA_PTR_SET_RVALUE(conditions_, conditions) };


      // failedNodes Field Functions 
      bool hasFailedNodes() const { return this->failedNodes_ != nullptr;};
      void deleteFailedNodes() { this->failedNodes_ = nullptr;};
      inline int64_t getFailedNodes() const { DARABONBA_PTR_GET_DEFAULT(failedNodes_, 0L) };
      inline Status& setFailedNodes(int64_t failedNodes) { DARABONBA_PTR_SET_VALUE(failedNodes_, failedNodes) };


      // healthyNodes Field Functions 
      bool hasHealthyNodes() const { return this->healthyNodes_ != nullptr;};
      void deleteHealthyNodes() { this->healthyNodes_ = nullptr;};
      inline int64_t getHealthyNodes() const { DARABONBA_PTR_GET_DEFAULT(healthyNodes_, 0L) };
      inline Status& setHealthyNodes(int64_t healthyNodes) { DARABONBA_PTR_SET_VALUE(healthyNodes_, healthyNodes) };


      // initialNodes Field Functions 
      bool hasInitialNodes() const { return this->initialNodes_ != nullptr;};
      void deleteInitialNodes() { this->initialNodes_ = nullptr;};
      inline int64_t getInitialNodes() const { DARABONBA_PTR_GET_DEFAULT(initialNodes_, 0L) };
      inline Status& setInitialNodes(int64_t initialNodes) { DARABONBA_PTR_SET_VALUE(initialNodes_, initialNodes) };


      // offlineNodes Field Functions 
      bool hasOfflineNodes() const { return this->offlineNodes_ != nullptr;};
      void deleteOfflineNodes() { this->offlineNodes_ = nullptr;};
      inline int64_t getOfflineNodes() const { DARABONBA_PTR_GET_DEFAULT(offlineNodes_, 0L) };
      inline Status& setOfflineNodes(int64_t offlineNodes) { DARABONBA_PTR_SET_VALUE(offlineNodes_, offlineNodes) };


      // removingNodes Field Functions 
      bool hasRemovingNodes() const { return this->removingNodes_ != nullptr;};
      void deleteRemovingNodes() { this->removingNodes_ = nullptr;};
      inline int64_t getRemovingNodes() const { DARABONBA_PTR_GET_DEFAULT(removingNodes_, 0L) };
      inline Status& setRemovingNodes(int64_t removingNodes) { DARABONBA_PTR_SET_VALUE(removingNodes_, removingNodes) };


      // servingNodes Field Functions 
      bool hasServingNodes() const { return this->servingNodes_ != nullptr;};
      void deleteServingNodes() { this->servingNodes_ = nullptr;};
      inline int64_t getServingNodes() const { DARABONBA_PTR_GET_DEFAULT(servingNodes_, 0L) };
      inline Status& setServingNodes(int64_t servingNodes) { DARABONBA_PTR_SET_VALUE(servingNodes_, servingNodes) };


      // state Field Functions 
      bool hasState() const { return this->state_ != nullptr;};
      void deleteState() { this->state_ = nullptr;};
      inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
      inline Status& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


      // totalNodes Field Functions 
      bool hasTotalNodes() const { return this->totalNodes_ != nullptr;};
      void deleteTotalNodes() { this->totalNodes_ = nullptr;};
      inline int64_t getTotalNodes() const { DARABONBA_PTR_GET_DEFAULT(totalNodes_, 0L) };
      inline Status& setTotalNodes(int64_t totalNodes) { DARABONBA_PTR_SET_VALUE(totalNodes_, totalNodes) };


    protected:
      // ノードプールの現在の条件。ノードプールのさまざまな次元におけるステータス情報を表します。
      shared_ptr<vector<Status::Conditions>> conditions_ {};
      // 失敗したノードの数。
      shared_ptr<int64_t> failedNodes_ {};
      // 正常なノードの数。
      shared_ptr<int64_t> healthyNodes_ {};
      // 作成中のノードの数。
      shared_ptr<int64_t> initialNodes_ {};
      // オフラインノードの数。
      shared_ptr<int64_t> offlineNodes_ {};
      // 削除中のノードの数。
      shared_ptr<int64_t> removingNodes_ {};
      // 作業中のノードの数。
      shared_ptr<int64_t> servingNodes_ {};
      // ノードプールの状態。有効な値:
      // - `active`: ノードプールはアクティブな状態です。
      // - `scaling`: ノードプールはスケーリング中です。
      // - `removing`: ノードプールからノードが削除されています。
      // - `deleting`: ノードプールは削除中です。
      // - `updating`: ノードプールは更新中です。
      shared_ptr<string> state_ {};
      // ノードプール内のノードの総数。
      shared_ptr<int64_t> totalNodes_ {};
    };

    class ScalingGroup : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ScalingGroup& obj) { 
        DARABONBA_PTR_TO_JSON(auto_renew, autoRenew_);
        DARABONBA_PTR_TO_JSON(auto_renew_period, autoRenewPeriod_);
        DARABONBA_PTR_TO_JSON(cis_enabled, cisEnabled_);
        DARABONBA_PTR_TO_JSON(compensate_with_on_demand, compensateWithOnDemand_);
        DARABONBA_PTR_TO_JSON(cpu_options, cpuOptions_);
        DARABONBA_PTR_TO_JSON(data_disks, dataDisks_);
        DARABONBA_PTR_TO_JSON(deploymentset_id, deploymentsetId_);
        DARABONBA_PTR_TO_JSON(desired_size, desiredSize_);
        DARABONBA_PTR_TO_JSON(disk_init, diskInit_);
        DARABONBA_PTR_TO_JSON(enable_high_density_mode, enableHighDensityMode_);
        DARABONBA_PTR_TO_JSON(image_id, imageId_);
        DARABONBA_PTR_TO_JSON(image_type, imageType_);
        DARABONBA_PTR_TO_JSON(instance_charge_type, instanceChargeType_);
        DARABONBA_PTR_TO_JSON(instance_metadata_options, instanceMetadataOptions_);
        DARABONBA_PTR_TO_JSON(instance_patterns, instancePatterns_);
        DARABONBA_PTR_TO_JSON(instance_types, instanceTypes_);
        DARABONBA_PTR_TO_JSON(internet_charge_type, internetChargeType_);
        DARABONBA_PTR_TO_JSON(internet_max_bandwidth_out, internetMaxBandwidthOut_);
        DARABONBA_PTR_TO_JSON(key_pair, keyPair_);
        DARABONBA_PTR_TO_JSON(login_as_non_root, loginAsNonRoot_);
        DARABONBA_PTR_TO_JSON(login_password, loginPassword_);
        DARABONBA_PTR_TO_JSON(multi_az_policy, multiAzPolicy_);
        DARABONBA_PTR_TO_JSON(on_demand_base_capacity, onDemandBaseCapacity_);
        DARABONBA_PTR_TO_JSON(on_demand_percentage_above_base_capacity, onDemandPercentageAboveBaseCapacity_);
        DARABONBA_PTR_TO_JSON(period, period_);
        DARABONBA_PTR_TO_JSON(period_unit, periodUnit_);
        DARABONBA_PTR_TO_JSON(platform, platform_);
        DARABONBA_PTR_TO_JSON(private_pool_options, privatePoolOptions_);
        DARABONBA_PTR_TO_JSON(ram_policy, ramPolicy_);
        DARABONBA_PTR_TO_JSON(ram_role_name, ramRoleName_);
        DARABONBA_PTR_TO_JSON(rds_instances, rdsInstances_);
        DARABONBA_PTR_TO_JSON(resource_pool_options, resourcePoolOptions_);
        DARABONBA_PTR_TO_JSON(scaling_group_id, scalingGroupId_);
        DARABONBA_PTR_TO_JSON(scaling_policy, scalingPolicy_);
        DARABONBA_PTR_TO_JSON(security_group_id, securityGroupId_);
        DARABONBA_PTR_TO_JSON(security_group_ids, securityGroupIds_);
        DARABONBA_PTR_TO_JSON(security_hardening_os, securityHardeningOs_);
        DARABONBA_PTR_TO_JSON(soc_enabled, socEnabled_);
        DARABONBA_PTR_TO_JSON(spot_instance_pools, spotInstancePools_);
        DARABONBA_PTR_TO_JSON(spot_instance_remedy, spotInstanceRemedy_);
        DARABONBA_PTR_TO_JSON(spot_price_limit, spotPriceLimit_);
        DARABONBA_PTR_TO_JSON(spot_strategy, spotStrategy_);
        DARABONBA_PTR_TO_JSON(system_disk_bursting_enabled, systemDiskBurstingEnabled_);
        DARABONBA_PTR_TO_JSON(system_disk_categories, systemDiskCategories_);
        DARABONBA_PTR_TO_JSON(system_disk_category, systemDiskCategory_);
        DARABONBA_PTR_TO_JSON(system_disk_encrypt_algorithm, systemDiskEncryptAlgorithm_);
        DARABONBA_PTR_TO_JSON(system_disk_encrypted, systemDiskEncrypted_);
        DARABONBA_PTR_TO_JSON(system_disk_kms_key_id, systemDiskKmsKeyId_);
        DARABONBA_PTR_TO_JSON(system_disk_performance_level, systemDiskPerformanceLevel_);
        DARABONBA_PTR_TO_JSON(system_disk_provisioned_iops, systemDiskProvisionedIops_);
        DARABONBA_PTR_TO_JSON(system_disk_size, systemDiskSize_);
        DARABONBA_PTR_TO_JSON(system_disk_snapshot_policy_id, systemDiskSnapshotPolicyId_);
        DARABONBA_PTR_TO_JSON(tags, tags_);
        DARABONBA_PTR_TO_JSON(vswitch_ids, vswitchIds_);
      };
      friend void from_json(const Darabonba::Json& j, ScalingGroup& obj) { 
        DARABONBA_PTR_FROM_JSON(auto_renew, autoRenew_);
        DARABONBA_PTR_FROM_JSON(auto_renew_period, autoRenewPeriod_);
        DARABONBA_PTR_FROM_JSON(cis_enabled, cisEnabled_);
        DARABONBA_PTR_FROM_JSON(compensate_with_on_demand, compensateWithOnDemand_);
        DARABONBA_PTR_FROM_JSON(cpu_options, cpuOptions_);
        DARABONBA_PTR_FROM_JSON(data_disks, dataDisks_);
        DARABONBA_PTR_FROM_JSON(deploymentset_id, deploymentsetId_);
        DARABONBA_PTR_FROM_JSON(desired_size, desiredSize_);
        DARABONBA_PTR_FROM_JSON(disk_init, diskInit_);
        DARABONBA_PTR_FROM_JSON(enable_high_density_mode, enableHighDensityMode_);
        DARABONBA_PTR_FROM_JSON(image_id, imageId_);
        DARABONBA_PTR_FROM_JSON(image_type, imageType_);
        DARABONBA_PTR_FROM_JSON(instance_charge_type, instanceChargeType_);
        DARABONBA_PTR_FROM_JSON(instance_metadata_options, instanceMetadataOptions_);
        DARABONBA_PTR_FROM_JSON(instance_patterns, instancePatterns_);
        DARABONBA_PTR_FROM_JSON(instance_types, instanceTypes_);
        DARABONBA_PTR_FROM_JSON(internet_charge_type, internetChargeType_);
        DARABONBA_PTR_FROM_JSON(internet_max_bandwidth_out, internetMaxBandwidthOut_);
        DARABONBA_PTR_FROM_JSON(key_pair, keyPair_);
        DARABONBA_PTR_FROM_JSON(login_as_non_root, loginAsNonRoot_);
        DARABONBA_PTR_FROM_JSON(login_password, loginPassword_);
        DARABONBA_PTR_FROM_JSON(multi_az_policy, multiAzPolicy_);
        DARABONBA_PTR_FROM_JSON(on_demand_base_capacity, onDemandBaseCapacity_);
        DARABONBA_PTR_FROM_JSON(on_demand_percentage_above_base_capacity, onDemandPercentageAboveBaseCapacity_);
        DARABONBA_PTR_FROM_JSON(period, period_);
        DARABONBA_PTR_FROM_JSON(period_unit, periodUnit_);
        DARABONBA_PTR_FROM_JSON(platform, platform_);
        DARABONBA_PTR_FROM_JSON(private_pool_options, privatePoolOptions_);
        DARABONBA_PTR_FROM_JSON(ram_policy, ramPolicy_);
        DARABONBA_PTR_FROM_JSON(ram_role_name, ramRoleName_);
        DARABONBA_PTR_FROM_JSON(rds_instances, rdsInstances_);
        DARABONBA_PTR_FROM_JSON(resource_pool_options, resourcePoolOptions_);
        DARABONBA_PTR_FROM_JSON(scaling_group_id, scalingGroupId_);
        DARABONBA_PTR_FROM_JSON(scaling_policy, scalingPolicy_);
        DARABONBA_PTR_FROM_JSON(security_group_id, securityGroupId_);
        DARABONBA_PTR_FROM_JSON(security_group_ids, securityGroupIds_);
        DARABONBA_PTR_FROM_JSON(security_hardening_os, securityHardeningOs_);
        DARABONBA_PTR_FROM_JSON(soc_enabled, socEnabled_);
        DARABONBA_PTR_FROM_JSON(spot_instance_pools, spotInstancePools_);
        DARABONBA_PTR_FROM_JSON(spot_instance_remedy, spotInstanceRemedy_);
        DARABONBA_PTR_FROM_JSON(spot_price_limit, spotPriceLimit_);
        DARABONBA_PTR_FROM_JSON(spot_strategy, spotStrategy_);
        DARABONBA_PTR_FROM_JSON(system_disk_bursting_enabled, systemDiskBurstingEnabled_);
        DARABONBA_PTR_FROM_JSON(system_disk_categories, systemDiskCategories_);
        DARABONBA_PTR_FROM_JSON(system_disk_category, systemDiskCategory_);
        DARABONBA_PTR_FROM_JSON(system_disk_encrypt_algorithm, systemDiskEncryptAlgorithm_);
        DARABONBA_PTR_FROM_JSON(system_disk_encrypted, systemDiskEncrypted_);
        DARABONBA_PTR_FROM_JSON(system_disk_kms_key_id, systemDiskKmsKeyId_);
        DARABONBA_PTR_FROM_JSON(system_disk_performance_level, systemDiskPerformanceLevel_);
        DARABONBA_PTR_FROM_JSON(system_disk_provisioned_iops, systemDiskProvisionedIops_);
        DARABONBA_PTR_FROM_JSON(system_disk_size, systemDiskSize_);
        DARABONBA_PTR_FROM_JSON(system_disk_snapshot_policy_id, systemDiskSnapshotPolicyId_);
        DARABONBA_PTR_FROM_JSON(tags, tags_);
        DARABONBA_PTR_FROM_JSON(vswitch_ids, vswitchIds_);
      };
      ScalingGroup() = default ;
      ScalingGroup(const ScalingGroup &) = default ;
      ScalingGroup(ScalingGroup &&) = default ;
      ScalingGroup(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ScalingGroup() = default ;
      ScalingGroup& operator=(const ScalingGroup &) = default ;
      ScalingGroup& operator=(ScalingGroup &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class SpotPriceLimit : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SpotPriceLimit& obj) { 
          DARABONBA_PTR_TO_JSON(instance_type, instanceType_);
          DARABONBA_PTR_TO_JSON(price_limit, priceLimit_);
        };
        friend void from_json(const Darabonba::Json& j, SpotPriceLimit& obj) { 
          DARABONBA_PTR_FROM_JSON(instance_type, instanceType_);
          DARABONBA_PTR_FROM_JSON(price_limit, priceLimit_);
        };
        SpotPriceLimit() = default ;
        SpotPriceLimit(const SpotPriceLimit &) = default ;
        SpotPriceLimit(SpotPriceLimit &&) = default ;
        SpotPriceLimit(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~SpotPriceLimit() = default ;
        SpotPriceLimit& operator=(const SpotPriceLimit &) = default ;
        SpotPriceLimit& operator=(SpotPriceLimit &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->instanceType_ == nullptr
        && this->priceLimit_ == nullptr; };
        // instanceType Field Functions 
        bool hasInstanceType() const { return this->instanceType_ != nullptr;};
        void deleteInstanceType() { this->instanceType_ = nullptr;};
        inline string getInstanceType() const { DARABONBA_PTR_GET_DEFAULT(instanceType_, "") };
        inline SpotPriceLimit& setInstanceType(string instanceType) { DARABONBA_PTR_SET_VALUE(instanceType_, instanceType) };


        // priceLimit Field Functions 
        bool hasPriceLimit() const { return this->priceLimit_ != nullptr;};
        void deletePriceLimit() { this->priceLimit_ = nullptr;};
        inline string getPriceLimit() const { DARABONBA_PTR_GET_DEFAULT(priceLimit_, "") };
        inline SpotPriceLimit& setPriceLimit(string priceLimit) { DARABONBA_PTR_SET_VALUE(priceLimit_, priceLimit) };


      protected:
        // スポットインスタンスのインスタンスタイプ。
        shared_ptr<string> instanceType_ {};
        // インスタンスあたりの市場価格。
        // 
        // <props="china">単位: CNY/時間。
        // 
        // 
        // 
        // 
        // <props="intl">単位: USD/時間。
        shared_ptr<string> priceLimit_ {};
      };

      class ResourcePoolOptions : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ResourcePoolOptions& obj) { 
          DARABONBA_PTR_TO_JSON(private_pool_ids, privatePoolIds_);
          DARABONBA_PTR_TO_JSON(strategy, strategy_);
        };
        friend void from_json(const Darabonba::Json& j, ResourcePoolOptions& obj) { 
          DARABONBA_PTR_FROM_JSON(private_pool_ids, privatePoolIds_);
          DARABONBA_PTR_FROM_JSON(strategy, strategy_);
        };
        ResourcePoolOptions() = default ;
        ResourcePoolOptions(const ResourcePoolOptions &) = default ;
        ResourcePoolOptions(ResourcePoolOptions &&) = default ;
        ResourcePoolOptions(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ResourcePoolOptions() = default ;
        ResourcePoolOptions& operator=(const ResourcePoolOptions &) = default ;
        ResourcePoolOptions& operator=(ResourcePoolOptions &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->privatePoolIds_ == nullptr
        && this->strategy_ == nullptr; };
        // privatePoolIds Field Functions 
        bool hasPrivatePoolIds() const { return this->privatePoolIds_ != nullptr;};
        void deletePrivatePoolIds() { this->privatePoolIds_ = nullptr;};
        inline const vector<string> & getPrivatePoolIds() const { DARABONBA_PTR_GET_CONST(privatePoolIds_, vector<string>) };
        inline vector<string> getPrivatePoolIds() { DARABONBA_PTR_GET(privatePoolIds_, vector<string>) };
        inline ResourcePoolOptions& setPrivatePoolIds(const vector<string> & privatePoolIds) { DARABONBA_PTR_SET_VALUE(privatePoolIds_, privatePoolIds) };
        inline ResourcePoolOptions& setPrivatePoolIds(vector<string> && privatePoolIds) { DARABONBA_PTR_SET_RVALUE(privatePoolIds_, privatePoolIds) };


        // strategy Field Functions 
        bool hasStrategy() const { return this->strategy_ != nullptr;};
        void deleteStrategy() { this->strategy_ = nullptr;};
        inline string getStrategy() const { DARABONBA_PTR_GET_DEFAULT(strategy_, "") };
        inline ResourcePoolOptions& setStrategy(string strategy) { DARABONBA_PTR_SET_VALUE(strategy_, strategy) };


      protected:
        // 非公開プール ID のリスト。
        shared_ptr<vector<string>> privatePoolIds_ {};
        // インスタンス作成時に使用されるリソースプール戦略。有効な値:
        // - PrivatePoolFirst: 非公開プールが優先されます。
        // - PrivatePoolOnly: 非公開プールのみが使用されます。
        // - None: リソースプール戦略は使用されません。
        shared_ptr<string> strategy_ {};
      };

      class PrivatePoolOptions : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const PrivatePoolOptions& obj) { 
          DARABONBA_PTR_TO_JSON(id, id_);
          DARABONBA_PTR_TO_JSON(match_criteria, matchCriteria_);
        };
        friend void from_json(const Darabonba::Json& j, PrivatePoolOptions& obj) { 
          DARABONBA_PTR_FROM_JSON(id, id_);
          DARABONBA_PTR_FROM_JSON(match_criteria, matchCriteria_);
        };
        PrivatePoolOptions() = default ;
        PrivatePoolOptions(const PrivatePoolOptions &) = default ;
        PrivatePoolOptions(PrivatePoolOptions &&) = default ;
        PrivatePoolOptions(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~PrivatePoolOptions() = default ;
        PrivatePoolOptions& operator=(const PrivatePoolOptions &) = default ;
        PrivatePoolOptions& operator=(PrivatePoolOptions &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->id_ == nullptr
        && this->matchCriteria_ == nullptr; };
        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline PrivatePoolOptions& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // matchCriteria Field Functions 
        bool hasMatchCriteria() const { return this->matchCriteria_ != nullptr;};
        void deleteMatchCriteria() { this->matchCriteria_ = nullptr;};
        inline string getMatchCriteria() const { DARABONBA_PTR_GET_DEFAULT(matchCriteria_, "") };
        inline PrivatePoolOptions& setMatchCriteria(string matchCriteria) { DARABONBA_PTR_SET_VALUE(matchCriteria_, matchCriteria) };


      protected:
        // ノードプールの非公開プールの ID。
        shared_ptr<string> id_ {};
        // ノードプールの非公開プールのタイプ。このパラメーターは、インスタンス起動時の非公開プール容量の一致条件を指定します。エラスティシティ保証または容量予約が効果を発揮すると、インスタンスを起動するための非公開プールが生成されます。有効な値:
        // - Open: オープンモード。システムは自動的にオープンの非公開プールの容量に一致させます。条件を満たす非公開プール容量がない場合、システムはパブリックプールリソースを使用してインスタンスを起動します。このモードでは、PrivatePoolOptions.Id パラメーターを指定する必要はありません。
        // - Target: 指定モード。システムは指定された非公開プールの容量を使用してインスタンスを起動します。指定された非公開プール容量が利用できない場合、インスタンスの起動は失敗します。このモードでは、非公開プール ID を指定する必要があるため、PrivatePoolOptions.Id パラメーターが必須です。
        // - None: 非公開プールなし。システムは非公開プール容量を使用してインスタンスを起動しません。
        shared_ptr<string> matchCriteria_ {};
      };

      class CpuOptions : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const CpuOptions& obj) { 
          DARABONBA_PTR_TO_JSON(nested_virtualization, nestedVirtualization_);
        };
        friend void from_json(const Darabonba::Json& j, CpuOptions& obj) { 
          DARABONBA_PTR_FROM_JSON(nested_virtualization, nestedVirtualization_);
        };
        CpuOptions() = default ;
        CpuOptions(const CpuOptions &) = default ;
        CpuOptions(CpuOptions &&) = default ;
        CpuOptions(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~CpuOptions() = default ;
        CpuOptions& operator=(const CpuOptions &) = default ;
        CpuOptions& operator=(CpuOptions &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->nestedVirtualization_ == nullptr; };
        // nestedVirtualization Field Functions 
        bool hasNestedVirtualization() const { return this->nestedVirtualization_ != nullptr;};
        void deleteNestedVirtualization() { this->nestedVirtualization_ = nullptr;};
        inline string getNestedVirtualization() const { DARABONBA_PTR_GET_DEFAULT(nestedVirtualization_, "") };
        inline CpuOptions& setNestedVirtualization(string nestedVirtualization) { DARABONBA_PTR_SET_VALUE(nestedVirtualization_, nestedVirtualization) };


      protected:
        // 入れ子になった仮想化を有効にするかどうかを指定します。有効な値:
        // - disabled: 入れ子になった仮想化を無効にします。
        // - enabled: 入れ子になった仮想化を有効にします。
        shared_ptr<string> nestedVirtualization_ {};
      };

      virtual bool empty() const override { return this->autoRenew_ == nullptr
        && this->autoRenewPeriod_ == nullptr && this->cisEnabled_ == nullptr && this->compensateWithOnDemand_ == nullptr && this->cpuOptions_ == nullptr && this->dataDisks_ == nullptr
        && this->deploymentsetId_ == nullptr && this->desiredSize_ == nullptr && this->diskInit_ == nullptr && this->enableHighDensityMode_ == nullptr && this->imageId_ == nullptr
        && this->imageType_ == nullptr && this->instanceChargeType_ == nullptr && this->instanceMetadataOptions_ == nullptr && this->instancePatterns_ == nullptr && this->instanceTypes_ == nullptr
        && this->internetChargeType_ == nullptr && this->internetMaxBandwidthOut_ == nullptr && this->keyPair_ == nullptr && this->loginAsNonRoot_ == nullptr && this->loginPassword_ == nullptr
        && this->multiAzPolicy_ == nullptr && this->onDemandBaseCapacity_ == nullptr && this->onDemandPercentageAboveBaseCapacity_ == nullptr && this->period_ == nullptr && this->periodUnit_ == nullptr
        && this->platform_ == nullptr && this->privatePoolOptions_ == nullptr && this->ramPolicy_ == nullptr && this->ramRoleName_ == nullptr && this->rdsInstances_ == nullptr
        && this->resourcePoolOptions_ == nullptr && this->scalingGroupId_ == nullptr && this->scalingPolicy_ == nullptr && this->securityGroupId_ == nullptr && this->securityGroupIds_ == nullptr
        && this->securityHardeningOs_ == nullptr && this->socEnabled_ == nullptr && this->spotInstancePools_ == nullptr && this->spotInstanceRemedy_ == nullptr && this->spotPriceLimit_ == nullptr
        && this->spotStrategy_ == nullptr && this->systemDiskBurstingEnabled_ == nullptr && this->systemDiskCategories_ == nullptr && this->systemDiskCategory_ == nullptr && this->systemDiskEncryptAlgorithm_ == nullptr
        && this->systemDiskEncrypted_ == nullptr && this->systemDiskKmsKeyId_ == nullptr && this->systemDiskPerformanceLevel_ == nullptr && this->systemDiskProvisionedIops_ == nullptr && this->systemDiskSize_ == nullptr
        && this->systemDiskSnapshotPolicyId_ == nullptr && this->tags_ == nullptr && this->vswitchIds_ == nullptr; };
      // autoRenew Field Functions 
      bool hasAutoRenew() const { return this->autoRenew_ != nullptr;};
      void deleteAutoRenew() { this->autoRenew_ = nullptr;};
      inline bool getAutoRenew() const { DARABONBA_PTR_GET_DEFAULT(autoRenew_, false) };
      inline ScalingGroup& setAutoRenew(bool autoRenew) { DARABONBA_PTR_SET_VALUE(autoRenew_, autoRenew) };


      // autoRenewPeriod Field Functions 
      bool hasAutoRenewPeriod() const { return this->autoRenewPeriod_ != nullptr;};
      void deleteAutoRenewPeriod() { this->autoRenewPeriod_ = nullptr;};
      inline int64_t getAutoRenewPeriod() const { DARABONBA_PTR_GET_DEFAULT(autoRenewPeriod_, 0L) };
      inline ScalingGroup& setAutoRenewPeriod(int64_t autoRenewPeriod) { DARABONBA_PTR_SET_VALUE(autoRenewPeriod_, autoRenewPeriod) };


      // cisEnabled Field Functions 
      bool hasCisEnabled() const { return this->cisEnabled_ != nullptr;};
      void deleteCisEnabled() { this->cisEnabled_ = nullptr;};
      inline bool getCisEnabled() const { DARABONBA_PTR_GET_DEFAULT(cisEnabled_, false) };
      inline ScalingGroup& setCisEnabled(bool cisEnabled) { DARABONBA_PTR_SET_VALUE(cisEnabled_, cisEnabled) };


      // compensateWithOnDemand Field Functions 
      bool hasCompensateWithOnDemand() const { return this->compensateWithOnDemand_ != nullptr;};
      void deleteCompensateWithOnDemand() { this->compensateWithOnDemand_ = nullptr;};
      inline bool getCompensateWithOnDemand() const { DARABONBA_PTR_GET_DEFAULT(compensateWithOnDemand_, false) };
      inline ScalingGroup& setCompensateWithOnDemand(bool compensateWithOnDemand) { DARABONBA_PTR_SET_VALUE(compensateWithOnDemand_, compensateWithOnDemand) };


      // cpuOptions Field Functions 
      bool hasCpuOptions() const { return this->cpuOptions_ != nullptr;};
      void deleteCpuOptions() { this->cpuOptions_ = nullptr;};
      inline const ScalingGroup::CpuOptions & getCpuOptions() const { DARABONBA_PTR_GET_CONST(cpuOptions_, ScalingGroup::CpuOptions) };
      inline ScalingGroup::CpuOptions getCpuOptions() { DARABONBA_PTR_GET(cpuOptions_, ScalingGroup::CpuOptions) };
      inline ScalingGroup& setCpuOptions(const ScalingGroup::CpuOptions & cpuOptions) { DARABONBA_PTR_SET_VALUE(cpuOptions_, cpuOptions) };
      inline ScalingGroup& setCpuOptions(ScalingGroup::CpuOptions && cpuOptions) { DARABONBA_PTR_SET_RVALUE(cpuOptions_, cpuOptions) };


      // dataDisks Field Functions 
      bool hasDataDisks() const { return this->dataDisks_ != nullptr;};
      void deleteDataDisks() { this->dataDisks_ = nullptr;};
      inline const vector<DataDisk> & getDataDisks() const { DARABONBA_PTR_GET_CONST(dataDisks_, vector<DataDisk>) };
      inline vector<DataDisk> getDataDisks() { DARABONBA_PTR_GET(dataDisks_, vector<DataDisk>) };
      inline ScalingGroup& setDataDisks(const vector<DataDisk> & dataDisks) { DARABONBA_PTR_SET_VALUE(dataDisks_, dataDisks) };
      inline ScalingGroup& setDataDisks(vector<DataDisk> && dataDisks) { DARABONBA_PTR_SET_RVALUE(dataDisks_, dataDisks) };


      // deploymentsetId Field Functions 
      bool hasDeploymentsetId() const { return this->deploymentsetId_ != nullptr;};
      void deleteDeploymentsetId() { this->deploymentsetId_ = nullptr;};
      inline string getDeploymentsetId() const { DARABONBA_PTR_GET_DEFAULT(deploymentsetId_, "") };
      inline ScalingGroup& setDeploymentsetId(string deploymentsetId) { DARABONBA_PTR_SET_VALUE(deploymentsetId_, deploymentsetId) };


      // desiredSize Field Functions 
      bool hasDesiredSize() const { return this->desiredSize_ != nullptr;};
      void deleteDesiredSize() { this->desiredSize_ = nullptr;};
      inline int64_t getDesiredSize() const { DARABONBA_PTR_GET_DEFAULT(desiredSize_, 0L) };
      inline ScalingGroup& setDesiredSize(int64_t desiredSize) { DARABONBA_PTR_SET_VALUE(desiredSize_, desiredSize) };


      // diskInit Field Functions 
      bool hasDiskInit() const { return this->diskInit_ != nullptr;};
      void deleteDiskInit() { this->diskInit_ = nullptr;};
      inline const vector<DiskInit> & getDiskInit() const { DARABONBA_PTR_GET_CONST(diskInit_, vector<DiskInit>) };
      inline vector<DiskInit> getDiskInit() { DARABONBA_PTR_GET(diskInit_, vector<DiskInit>) };
      inline ScalingGroup& setDiskInit(const vector<DiskInit> & diskInit) { DARABONBA_PTR_SET_VALUE(diskInit_, diskInit) };
      inline ScalingGroup& setDiskInit(vector<DiskInit> && diskInit) { DARABONBA_PTR_SET_RVALUE(diskInit_, diskInit) };


      // enableHighDensityMode Field Functions 
      bool hasEnableHighDensityMode() const { return this->enableHighDensityMode_ != nullptr;};
      void deleteEnableHighDensityMode() { this->enableHighDensityMode_ = nullptr;};
      inline bool getEnableHighDensityMode() const { DARABONBA_PTR_GET_DEFAULT(enableHighDensityMode_, false) };
      inline ScalingGroup& setEnableHighDensityMode(bool enableHighDensityMode) { DARABONBA_PTR_SET_VALUE(enableHighDensityMode_, enableHighDensityMode) };


      // imageId Field Functions 
      bool hasImageId() const { return this->imageId_ != nullptr;};
      void deleteImageId() { this->imageId_ = nullptr;};
      inline string getImageId() const { DARABONBA_PTR_GET_DEFAULT(imageId_, "") };
      inline ScalingGroup& setImageId(string imageId) { DARABONBA_PTR_SET_VALUE(imageId_, imageId) };


      // imageType Field Functions 
      bool hasImageType() const { return this->imageType_ != nullptr;};
      void deleteImageType() { this->imageType_ = nullptr;};
      inline string getImageType() const { DARABONBA_PTR_GET_DEFAULT(imageType_, "") };
      inline ScalingGroup& setImageType(string imageType) { DARABONBA_PTR_SET_VALUE(imageType_, imageType) };


      // instanceChargeType Field Functions 
      bool hasInstanceChargeType() const { return this->instanceChargeType_ != nullptr;};
      void deleteInstanceChargeType() { this->instanceChargeType_ = nullptr;};
      inline string getInstanceChargeType() const { DARABONBA_PTR_GET_DEFAULT(instanceChargeType_, "") };
      inline ScalingGroup& setInstanceChargeType(string instanceChargeType) { DARABONBA_PTR_SET_VALUE(instanceChargeType_, instanceChargeType) };


      // instanceMetadataOptions Field Functions 
      bool hasInstanceMetadataOptions() const { return this->instanceMetadataOptions_ != nullptr;};
      void deleteInstanceMetadataOptions() { this->instanceMetadataOptions_ = nullptr;};
      inline const InstanceMetadataOptions & getInstanceMetadataOptions() const { DARABONBA_PTR_GET_CONST(instanceMetadataOptions_, InstanceMetadataOptions) };
      inline InstanceMetadataOptions getInstanceMetadataOptions() { DARABONBA_PTR_GET(instanceMetadataOptions_, InstanceMetadataOptions) };
      inline ScalingGroup& setInstanceMetadataOptions(const InstanceMetadataOptions & instanceMetadataOptions) { DARABONBA_PTR_SET_VALUE(instanceMetadataOptions_, instanceMetadataOptions) };
      inline ScalingGroup& setInstanceMetadataOptions(InstanceMetadataOptions && instanceMetadataOptions) { DARABONBA_PTR_SET_RVALUE(instanceMetadataOptions_, instanceMetadataOptions) };


      // instancePatterns Field Functions 
      bool hasInstancePatterns() const { return this->instancePatterns_ != nullptr;};
      void deleteInstancePatterns() { this->instancePatterns_ = nullptr;};
      inline const vector<InstancePatterns> & getInstancePatterns() const { DARABONBA_PTR_GET_CONST(instancePatterns_, vector<InstancePatterns>) };
      inline vector<InstancePatterns> getInstancePatterns() { DARABONBA_PTR_GET(instancePatterns_, vector<InstancePatterns>) };
      inline ScalingGroup& setInstancePatterns(const vector<InstancePatterns> & instancePatterns) { DARABONBA_PTR_SET_VALUE(instancePatterns_, instancePatterns) };
      inline ScalingGroup& setInstancePatterns(vector<InstancePatterns> && instancePatterns) { DARABONBA_PTR_SET_RVALUE(instancePatterns_, instancePatterns) };


      // instanceTypes Field Functions 
      bool hasInstanceTypes() const { return this->instanceTypes_ != nullptr;};
      void deleteInstanceTypes() { this->instanceTypes_ = nullptr;};
      inline const vector<string> & getInstanceTypes() const { DARABONBA_PTR_GET_CONST(instanceTypes_, vector<string>) };
      inline vector<string> getInstanceTypes() { DARABONBA_PTR_GET(instanceTypes_, vector<string>) };
      inline ScalingGroup& setInstanceTypes(const vector<string> & instanceTypes) { DARABONBA_PTR_SET_VALUE(instanceTypes_, instanceTypes) };
      inline ScalingGroup& setInstanceTypes(vector<string> && instanceTypes) { DARABONBA_PTR_SET_RVALUE(instanceTypes_, instanceTypes) };


      // internetChargeType Field Functions 
      bool hasInternetChargeType() const { return this->internetChargeType_ != nullptr;};
      void deleteInternetChargeType() { this->internetChargeType_ = nullptr;};
      inline string getInternetChargeType() const { DARABONBA_PTR_GET_DEFAULT(internetChargeType_, "") };
      inline ScalingGroup& setInternetChargeType(string internetChargeType) { DARABONBA_PTR_SET_VALUE(internetChargeType_, internetChargeType) };


      // internetMaxBandwidthOut Field Functions 
      bool hasInternetMaxBandwidthOut() const { return this->internetMaxBandwidthOut_ != nullptr;};
      void deleteInternetMaxBandwidthOut() { this->internetMaxBandwidthOut_ = nullptr;};
      inline int64_t getInternetMaxBandwidthOut() const { DARABONBA_PTR_GET_DEFAULT(internetMaxBandwidthOut_, 0L) };
      inline ScalingGroup& setInternetMaxBandwidthOut(int64_t internetMaxBandwidthOut) { DARABONBA_PTR_SET_VALUE(internetMaxBandwidthOut_, internetMaxBandwidthOut) };


      // keyPair Field Functions 
      bool hasKeyPair() const { return this->keyPair_ != nullptr;};
      void deleteKeyPair() { this->keyPair_ = nullptr;};
      inline string getKeyPair() const { DARABONBA_PTR_GET_DEFAULT(keyPair_, "") };
      inline ScalingGroup& setKeyPair(string keyPair) { DARABONBA_PTR_SET_VALUE(keyPair_, keyPair) };


      // loginAsNonRoot Field Functions 
      bool hasLoginAsNonRoot() const { return this->loginAsNonRoot_ != nullptr;};
      void deleteLoginAsNonRoot() { this->loginAsNonRoot_ = nullptr;};
      inline bool getLoginAsNonRoot() const { DARABONBA_PTR_GET_DEFAULT(loginAsNonRoot_, false) };
      inline ScalingGroup& setLoginAsNonRoot(bool loginAsNonRoot) { DARABONBA_PTR_SET_VALUE(loginAsNonRoot_, loginAsNonRoot) };


      // loginPassword Field Functions 
      bool hasLoginPassword() const { return this->loginPassword_ != nullptr;};
      void deleteLoginPassword() { this->loginPassword_ = nullptr;};
      inline string getLoginPassword() const { DARABONBA_PTR_GET_DEFAULT(loginPassword_, "") };
      inline ScalingGroup& setLoginPassword(string loginPassword) { DARABONBA_PTR_SET_VALUE(loginPassword_, loginPassword) };


      // multiAzPolicy Field Functions 
      bool hasMultiAzPolicy() const { return this->multiAzPolicy_ != nullptr;};
      void deleteMultiAzPolicy() { this->multiAzPolicy_ = nullptr;};
      inline string getMultiAzPolicy() const { DARABONBA_PTR_GET_DEFAULT(multiAzPolicy_, "") };
      inline ScalingGroup& setMultiAzPolicy(string multiAzPolicy) { DARABONBA_PTR_SET_VALUE(multiAzPolicy_, multiAzPolicy) };


      // onDemandBaseCapacity Field Functions 
      bool hasOnDemandBaseCapacity() const { return this->onDemandBaseCapacity_ != nullptr;};
      void deleteOnDemandBaseCapacity() { this->onDemandBaseCapacity_ = nullptr;};
      inline int64_t getOnDemandBaseCapacity() const { DARABONBA_PTR_GET_DEFAULT(onDemandBaseCapacity_, 0L) };
      inline ScalingGroup& setOnDemandBaseCapacity(int64_t onDemandBaseCapacity) { DARABONBA_PTR_SET_VALUE(onDemandBaseCapacity_, onDemandBaseCapacity) };


      // onDemandPercentageAboveBaseCapacity Field Functions 
      bool hasOnDemandPercentageAboveBaseCapacity() const { return this->onDemandPercentageAboveBaseCapacity_ != nullptr;};
      void deleteOnDemandPercentageAboveBaseCapacity() { this->onDemandPercentageAboveBaseCapacity_ = nullptr;};
      inline int64_t getOnDemandPercentageAboveBaseCapacity() const { DARABONBA_PTR_GET_DEFAULT(onDemandPercentageAboveBaseCapacity_, 0L) };
      inline ScalingGroup& setOnDemandPercentageAboveBaseCapacity(int64_t onDemandPercentageAboveBaseCapacity) { DARABONBA_PTR_SET_VALUE(onDemandPercentageAboveBaseCapacity_, onDemandPercentageAboveBaseCapacity) };


      // period Field Functions 
      bool hasPeriod() const { return this->period_ != nullptr;};
      void deletePeriod() { this->period_ = nullptr;};
      inline int64_t getPeriod() const { DARABONBA_PTR_GET_DEFAULT(period_, 0L) };
      inline ScalingGroup& setPeriod(int64_t period) { DARABONBA_PTR_SET_VALUE(period_, period) };


      // periodUnit Field Functions 
      bool hasPeriodUnit() const { return this->periodUnit_ != nullptr;};
      void deletePeriodUnit() { this->periodUnit_ = nullptr;};
      inline string getPeriodUnit() const { DARABONBA_PTR_GET_DEFAULT(periodUnit_, "") };
      inline ScalingGroup& setPeriodUnit(string periodUnit) { DARABONBA_PTR_SET_VALUE(periodUnit_, periodUnit) };


      // platform Field Functions 
      bool hasPlatform() const { return this->platform_ != nullptr;};
      void deletePlatform() { this->platform_ = nullptr;};
      inline string getPlatform() const { DARABONBA_PTR_GET_DEFAULT(platform_, "") };
      inline ScalingGroup& setPlatform(string platform) { DARABONBA_PTR_SET_VALUE(platform_, platform) };


      // privatePoolOptions Field Functions 
      bool hasPrivatePoolOptions() const { return this->privatePoolOptions_ != nullptr;};
      void deletePrivatePoolOptions() { this->privatePoolOptions_ = nullptr;};
      inline const ScalingGroup::PrivatePoolOptions & getPrivatePoolOptions() const { DARABONBA_PTR_GET_CONST(privatePoolOptions_, ScalingGroup::PrivatePoolOptions) };
      inline ScalingGroup::PrivatePoolOptions getPrivatePoolOptions() { DARABONBA_PTR_GET(privatePoolOptions_, ScalingGroup::PrivatePoolOptions) };
      inline ScalingGroup& setPrivatePoolOptions(const ScalingGroup::PrivatePoolOptions & privatePoolOptions) { DARABONBA_PTR_SET_VALUE(privatePoolOptions_, privatePoolOptions) };
      inline ScalingGroup& setPrivatePoolOptions(ScalingGroup::PrivatePoolOptions && privatePoolOptions) { DARABONBA_PTR_SET_RVALUE(privatePoolOptions_, privatePoolOptions) };


      // ramPolicy Field Functions 
      bool hasRamPolicy() const { return this->ramPolicy_ != nullptr;};
      void deleteRamPolicy() { this->ramPolicy_ = nullptr;};
      inline string getRamPolicy() const { DARABONBA_PTR_GET_DEFAULT(ramPolicy_, "") };
      inline ScalingGroup& setRamPolicy(string ramPolicy) { DARABONBA_PTR_SET_VALUE(ramPolicy_, ramPolicy) };


      // ramRoleName Field Functions 
      bool hasRamRoleName() const { return this->ramRoleName_ != nullptr;};
      void deleteRamRoleName() { this->ramRoleName_ = nullptr;};
      inline string getRamRoleName() const { DARABONBA_PTR_GET_DEFAULT(ramRoleName_, "") };
      inline ScalingGroup& setRamRoleName(string ramRoleName) { DARABONBA_PTR_SET_VALUE(ramRoleName_, ramRoleName) };


      // rdsInstances Field Functions 
      bool hasRdsInstances() const { return this->rdsInstances_ != nullptr;};
      void deleteRdsInstances() { this->rdsInstances_ = nullptr;};
      inline const vector<string> & getRdsInstances() const { DARABONBA_PTR_GET_CONST(rdsInstances_, vector<string>) };
      inline vector<string> getRdsInstances() { DARABONBA_PTR_GET(rdsInstances_, vector<string>) };
      inline ScalingGroup& setRdsInstances(const vector<string> & rdsInstances) { DARABONBA_PTR_SET_VALUE(rdsInstances_, rdsInstances) };
      inline ScalingGroup& setRdsInstances(vector<string> && rdsInstances) { DARABONBA_PTR_SET_RVALUE(rdsInstances_, rdsInstances) };


      // resourcePoolOptions Field Functions 
      bool hasResourcePoolOptions() const { return this->resourcePoolOptions_ != nullptr;};
      void deleteResourcePoolOptions() { this->resourcePoolOptions_ = nullptr;};
      inline const ScalingGroup::ResourcePoolOptions & getResourcePoolOptions() const { DARABONBA_PTR_GET_CONST(resourcePoolOptions_, ScalingGroup::ResourcePoolOptions) };
      inline ScalingGroup::ResourcePoolOptions getResourcePoolOptions() { DARABONBA_PTR_GET(resourcePoolOptions_, ScalingGroup::ResourcePoolOptions) };
      inline ScalingGroup& setResourcePoolOptions(const ScalingGroup::ResourcePoolOptions & resourcePoolOptions) { DARABONBA_PTR_SET_VALUE(resourcePoolOptions_, resourcePoolOptions) };
      inline ScalingGroup& setResourcePoolOptions(ScalingGroup::ResourcePoolOptions && resourcePoolOptions) { DARABONBA_PTR_SET_RVALUE(resourcePoolOptions_, resourcePoolOptions) };


      // scalingGroupId Field Functions 
      bool hasScalingGroupId() const { return this->scalingGroupId_ != nullptr;};
      void deleteScalingGroupId() { this->scalingGroupId_ = nullptr;};
      inline string getScalingGroupId() const { DARABONBA_PTR_GET_DEFAULT(scalingGroupId_, "") };
      inline ScalingGroup& setScalingGroupId(string scalingGroupId) { DARABONBA_PTR_SET_VALUE(scalingGroupId_, scalingGroupId) };


      // scalingPolicy Field Functions 
      bool hasScalingPolicy() const { return this->scalingPolicy_ != nullptr;};
      void deleteScalingPolicy() { this->scalingPolicy_ = nullptr;};
      inline string getScalingPolicy() const { DARABONBA_PTR_GET_DEFAULT(scalingPolicy_, "") };
      inline ScalingGroup& setScalingPolicy(string scalingPolicy) { DARABONBA_PTR_SET_VALUE(scalingPolicy_, scalingPolicy) };


      // securityGroupId Field Functions 
      bool hasSecurityGroupId() const { return this->securityGroupId_ != nullptr;};
      void deleteSecurityGroupId() { this->securityGroupId_ = nullptr;};
      inline string getSecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(securityGroupId_, "") };
      inline ScalingGroup& setSecurityGroupId(string securityGroupId) { DARABONBA_PTR_SET_VALUE(securityGroupId_, securityGroupId) };


      // securityGroupIds Field Functions 
      bool hasSecurityGroupIds() const { return this->securityGroupIds_ != nullptr;};
      void deleteSecurityGroupIds() { this->securityGroupIds_ = nullptr;};
      inline const vector<string> & getSecurityGroupIds() const { DARABONBA_PTR_GET_CONST(securityGroupIds_, vector<string>) };
      inline vector<string> getSecurityGroupIds() { DARABONBA_PTR_GET(securityGroupIds_, vector<string>) };
      inline ScalingGroup& setSecurityGroupIds(const vector<string> & securityGroupIds) { DARABONBA_PTR_SET_VALUE(securityGroupIds_, securityGroupIds) };
      inline ScalingGroup& setSecurityGroupIds(vector<string> && securityGroupIds) { DARABONBA_PTR_SET_RVALUE(securityGroupIds_, securityGroupIds) };


      // securityHardeningOs Field Functions 
      bool hasSecurityHardeningOs() const { return this->securityHardeningOs_ != nullptr;};
      void deleteSecurityHardeningOs() { this->securityHardeningOs_ = nullptr;};
      inline bool getSecurityHardeningOs() const { DARABONBA_PTR_GET_DEFAULT(securityHardeningOs_, false) };
      inline ScalingGroup& setSecurityHardeningOs(bool securityHardeningOs) { DARABONBA_PTR_SET_VALUE(securityHardeningOs_, securityHardeningOs) };


      // socEnabled Field Functions 
      bool hasSocEnabled() const { return this->socEnabled_ != nullptr;};
      void deleteSocEnabled() { this->socEnabled_ = nullptr;};
      inline bool getSocEnabled() const { DARABONBA_PTR_GET_DEFAULT(socEnabled_, false) };
      inline ScalingGroup& setSocEnabled(bool socEnabled) { DARABONBA_PTR_SET_VALUE(socEnabled_, socEnabled) };


      // spotInstancePools Field Functions 
      bool hasSpotInstancePools() const { return this->spotInstancePools_ != nullptr;};
      void deleteSpotInstancePools() { this->spotInstancePools_ = nullptr;};
      inline int64_t getSpotInstancePools() const { DARABONBA_PTR_GET_DEFAULT(spotInstancePools_, 0L) };
      inline ScalingGroup& setSpotInstancePools(int64_t spotInstancePools) { DARABONBA_PTR_SET_VALUE(spotInstancePools_, spotInstancePools) };


      // spotInstanceRemedy Field Functions 
      bool hasSpotInstanceRemedy() const { return this->spotInstanceRemedy_ != nullptr;};
      void deleteSpotInstanceRemedy() { this->spotInstanceRemedy_ = nullptr;};
      inline bool getSpotInstanceRemedy() const { DARABONBA_PTR_GET_DEFAULT(spotInstanceRemedy_, false) };
      inline ScalingGroup& setSpotInstanceRemedy(bool spotInstanceRemedy) { DARABONBA_PTR_SET_VALUE(spotInstanceRemedy_, spotInstanceRemedy) };


      // spotPriceLimit Field Functions 
      bool hasSpotPriceLimit() const { return this->spotPriceLimit_ != nullptr;};
      void deleteSpotPriceLimit() { this->spotPriceLimit_ = nullptr;};
      inline const vector<ScalingGroup::SpotPriceLimit> & getSpotPriceLimit() const { DARABONBA_PTR_GET_CONST(spotPriceLimit_, vector<ScalingGroup::SpotPriceLimit>) };
      inline vector<ScalingGroup::SpotPriceLimit> getSpotPriceLimit() { DARABONBA_PTR_GET(spotPriceLimit_, vector<ScalingGroup::SpotPriceLimit>) };
      inline ScalingGroup& setSpotPriceLimit(const vector<ScalingGroup::SpotPriceLimit> & spotPriceLimit) { DARABONBA_PTR_SET_VALUE(spotPriceLimit_, spotPriceLimit) };
      inline ScalingGroup& setSpotPriceLimit(vector<ScalingGroup::SpotPriceLimit> && spotPriceLimit) { DARABONBA_PTR_SET_RVALUE(spotPriceLimit_, spotPriceLimit) };


      // spotStrategy Field Functions 
      bool hasSpotStrategy() const { return this->spotStrategy_ != nullptr;};
      void deleteSpotStrategy() { this->spotStrategy_ = nullptr;};
      inline string getSpotStrategy() const { DARABONBA_PTR_GET_DEFAULT(spotStrategy_, "") };
      inline ScalingGroup& setSpotStrategy(string spotStrategy) { DARABONBA_PTR_SET_VALUE(spotStrategy_, spotStrategy) };


      // systemDiskBurstingEnabled Field Functions 
      bool hasSystemDiskBurstingEnabled() const { return this->systemDiskBurstingEnabled_ != nullptr;};
      void deleteSystemDiskBurstingEnabled() { this->systemDiskBurstingEnabled_ = nullptr;};
      inline bool getSystemDiskBurstingEnabled() const { DARABONBA_PTR_GET_DEFAULT(systemDiskBurstingEnabled_, false) };
      inline ScalingGroup& setSystemDiskBurstingEnabled(bool systemDiskBurstingEnabled) { DARABONBA_PTR_SET_VALUE(systemDiskBurstingEnabled_, systemDiskBurstingEnabled) };


      // systemDiskCategories Field Functions 
      bool hasSystemDiskCategories() const { return this->systemDiskCategories_ != nullptr;};
      void deleteSystemDiskCategories() { this->systemDiskCategories_ = nullptr;};
      inline const vector<string> & getSystemDiskCategories() const { DARABONBA_PTR_GET_CONST(systemDiskCategories_, vector<string>) };
      inline vector<string> getSystemDiskCategories() { DARABONBA_PTR_GET(systemDiskCategories_, vector<string>) };
      inline ScalingGroup& setSystemDiskCategories(const vector<string> & systemDiskCategories) { DARABONBA_PTR_SET_VALUE(systemDiskCategories_, systemDiskCategories) };
      inline ScalingGroup& setSystemDiskCategories(vector<string> && systemDiskCategories) { DARABONBA_PTR_SET_RVALUE(systemDiskCategories_, systemDiskCategories) };


      // systemDiskCategory Field Functions 
      bool hasSystemDiskCategory() const { return this->systemDiskCategory_ != nullptr;};
      void deleteSystemDiskCategory() { this->systemDiskCategory_ = nullptr;};
      inline string getSystemDiskCategory() const { DARABONBA_PTR_GET_DEFAULT(systemDiskCategory_, "") };
      inline ScalingGroup& setSystemDiskCategory(string systemDiskCategory) { DARABONBA_PTR_SET_VALUE(systemDiskCategory_, systemDiskCategory) };


      // systemDiskEncryptAlgorithm Field Functions 
      bool hasSystemDiskEncryptAlgorithm() const { return this->systemDiskEncryptAlgorithm_ != nullptr;};
      void deleteSystemDiskEncryptAlgorithm() { this->systemDiskEncryptAlgorithm_ = nullptr;};
      inline string getSystemDiskEncryptAlgorithm() const { DARABONBA_PTR_GET_DEFAULT(systemDiskEncryptAlgorithm_, "") };
      inline ScalingGroup& setSystemDiskEncryptAlgorithm(string systemDiskEncryptAlgorithm) { DARABONBA_PTR_SET_VALUE(systemDiskEncryptAlgorithm_, systemDiskEncryptAlgorithm) };


      // systemDiskEncrypted Field Functions 
      bool hasSystemDiskEncrypted() const { return this->systemDiskEncrypted_ != nullptr;};
      void deleteSystemDiskEncrypted() { this->systemDiskEncrypted_ = nullptr;};
      inline bool getSystemDiskEncrypted() const { DARABONBA_PTR_GET_DEFAULT(systemDiskEncrypted_, false) };
      inline ScalingGroup& setSystemDiskEncrypted(bool systemDiskEncrypted) { DARABONBA_PTR_SET_VALUE(systemDiskEncrypted_, systemDiskEncrypted) };


      // systemDiskKmsKeyId Field Functions 
      bool hasSystemDiskKmsKeyId() const { return this->systemDiskKmsKeyId_ != nullptr;};
      void deleteSystemDiskKmsKeyId() { this->systemDiskKmsKeyId_ = nullptr;};
      inline string getSystemDiskKmsKeyId() const { DARABONBA_PTR_GET_DEFAULT(systemDiskKmsKeyId_, "") };
      inline ScalingGroup& setSystemDiskKmsKeyId(string systemDiskKmsKeyId) { DARABONBA_PTR_SET_VALUE(systemDiskKmsKeyId_, systemDiskKmsKeyId) };


      // systemDiskPerformanceLevel Field Functions 
      bool hasSystemDiskPerformanceLevel() const { return this->systemDiskPerformanceLevel_ != nullptr;};
      void deleteSystemDiskPerformanceLevel() { this->systemDiskPerformanceLevel_ = nullptr;};
      inline string getSystemDiskPerformanceLevel() const { DARABONBA_PTR_GET_DEFAULT(systemDiskPerformanceLevel_, "") };
      inline ScalingGroup& setSystemDiskPerformanceLevel(string systemDiskPerformanceLevel) { DARABONBA_PTR_SET_VALUE(systemDiskPerformanceLevel_, systemDiskPerformanceLevel) };


      // systemDiskProvisionedIops Field Functions 
      bool hasSystemDiskProvisionedIops() const { return this->systemDiskProvisionedIops_ != nullptr;};
      void deleteSystemDiskProvisionedIops() { this->systemDiskProvisionedIops_ = nullptr;};
      inline int64_t getSystemDiskProvisionedIops() const { DARABONBA_PTR_GET_DEFAULT(systemDiskProvisionedIops_, 0L) };
      inline ScalingGroup& setSystemDiskProvisionedIops(int64_t systemDiskProvisionedIops) { DARABONBA_PTR_SET_VALUE(systemDiskProvisionedIops_, systemDiskProvisionedIops) };


      // systemDiskSize Field Functions 
      bool hasSystemDiskSize() const { return this->systemDiskSize_ != nullptr;};
      void deleteSystemDiskSize() { this->systemDiskSize_ = nullptr;};
      inline int64_t getSystemDiskSize() const { DARABONBA_PTR_GET_DEFAULT(systemDiskSize_, 0L) };
      inline ScalingGroup& setSystemDiskSize(int64_t systemDiskSize) { DARABONBA_PTR_SET_VALUE(systemDiskSize_, systemDiskSize) };


      // systemDiskSnapshotPolicyId Field Functions 
      bool hasSystemDiskSnapshotPolicyId() const { return this->systemDiskSnapshotPolicyId_ != nullptr;};
      void deleteSystemDiskSnapshotPolicyId() { this->systemDiskSnapshotPolicyId_ = nullptr;};
      inline string getSystemDiskSnapshotPolicyId() const { DARABONBA_PTR_GET_DEFAULT(systemDiskSnapshotPolicyId_, "") };
      inline ScalingGroup& setSystemDiskSnapshotPolicyId(string systemDiskSnapshotPolicyId) { DARABONBA_PTR_SET_VALUE(systemDiskSnapshotPolicyId_, systemDiskSnapshotPolicyId) };


      // tags Field Functions 
      bool hasTags() const { return this->tags_ != nullptr;};
      void deleteTags() { this->tags_ = nullptr;};
      inline const vector<Tag> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<Tag>) };
      inline vector<Tag> getTags() { DARABONBA_PTR_GET(tags_, vector<Tag>) };
      inline ScalingGroup& setTags(const vector<Tag> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
      inline ScalingGroup& setTags(vector<Tag> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


      // vswitchIds Field Functions 
      bool hasVswitchIds() const { return this->vswitchIds_ != nullptr;};
      void deleteVswitchIds() { this->vswitchIds_ = nullptr;};
      inline const vector<string> & getVswitchIds() const { DARABONBA_PTR_GET_CONST(vswitchIds_, vector<string>) };
      inline vector<string> getVswitchIds() { DARABONBA_PTR_GET(vswitchIds_, vector<string>) };
      inline ScalingGroup& setVswitchIds(const vector<string> & vswitchIds) { DARABONBA_PTR_SET_VALUE(vswitchIds_, vswitchIds) };
      inline ScalingGroup& setVswitchIds(vector<string> && vswitchIds) { DARABONBA_PTR_SET_RVALUE(vswitchIds_, vswitchIds) };


    protected:
      // ノードの自動更新を有効にするかどうかを指定します。このパラメーターは、instance_charge_type が PrePaid に設定されている場合にのみ効果を発揮します。有効な値:
      // 
      // - true: 自動更新を有効にします。
      // - false: 自動更新を無効にします。
      shared_ptr<bool> autoRenew_ {};
      // 自動更新期間。有効な値:
      // - PeriodUnit が Week に設定されている場合、有効な値は 1、2、3 です。
      // - PeriodUnit が Month に設定されている場合、有効な値は 1、2、3、6、12、24、36、48、60 です。
      shared_ptr<int64_t> autoRenewPeriod_ {};
      // **[非推奨]** 代わりに security_hardening_os パラメーターを使用してください。
      shared_ptr<bool> cisEnabled_ {};
      // multi_az_policy が COST_OPTIMIZED にセットされている場合に、価格または在庫の制約により十分なスポットインスタンスを作成できない場合、必須の ECS インスタンス数を満たすために従量課金インスタンスを自動的に作成するかどうかを指定します。有効な値:
      // - true: 必須の ECS インスタンス数を満たすために、システムが従量課金インスタンスを自動的に作成することを許可します。
      // - false: 必須の ECS インスタンス数を満たすために、システムが従量課金インスタンスを自動的に作成することを許可しません。
      shared_ptr<bool> compensateWithOnDemand_ {};
      // CPU 関連の構成オプション。
      shared_ptr<ScalingGroup::CpuOptions> cpuOptions_ {};
      // ノードのデータディスクのカテゴリやサイズなどの構成の組み合わせ。
      shared_ptr<vector<DataDisk>> dataDisks_ {};
      // デプロイメントセットの ID。
      shared_ptr<string> deploymentsetId_ {};
      // ノードプール内の予想ノード数。
      shared_ptr<int64_t> desiredSize_ {};
      // ブロックデバイスの初期化構成。
      shared_ptr<vector<DiskInit>> diskInit_ {};
      // 高密度クラウドディスクモードを有効にするかどうかを指定します。このモードは、ノードプールが特定のインスタンスタイプを使用している場合にのみサポートされます。このモードを有効にすると、システムディスクとデータディスクの合計数は、インスタンスタイプでサポートされる高密度クラウドディスクの最大値を超えません。
      shared_ptr<bool> enableHighDensityMode_ {};
      // カスタムイメージの ID。
      shared_ptr<string> imageId_ {};
      // オペレーティングシステムイメージのタイプ。このフィールドを使用してノードのオペレーティングシステムを指定することを推奨します。有効な値:
      // 
      // - AliyunLinux: Alinux2 イメージ
      // - AliyunLinuxSecurity: Alinux2 UEFI イメージ
      // - AliyunLinux3: Alinux3 イメージ
      // - AliyunLinux3Arm64: Alinux3 ARM イメージ
      // - AliyunLinux3Security: Alinux3 UEFI イメージ
      // - CentOS: CentOS イメージ
      // - Windows: Windows イメージ
      // - WindowsCore: Windows Core イメージ
      // - ContainerOS: コンテナ最適化イメージ
      // - AliyunLinux3ContainerOptimized: Alinux3 コンテナ最適化イメージ
      shared_ptr<string> imageType_ {};
      // ノードプール内のノードの課金方法。有効な値:
      // 
      // - PrePaid: サブスクリプション
      // - PostPaid: 従量課金
      shared_ptr<string> instanceChargeType_ {};
      // Elastic Compute Service (ECS) インスタンスのメタデータアクセス構成。
      shared_ptr<InstanceMetadataOptions> instanceMetadataOptions_ {};
      // インスタンスプロパティの構成。
      shared_ptr<vector<InstancePatterns>> instancePatterns_ {};
      // ノードのインスタンスタイプのリスト。
      shared_ptr<vector<string>> instanceTypes_ {};
      // ノードのパブリック IP アドレスの課金方法。有効な値:
      // - PayByBandwidth: 帯域幅課金。
      // - PayByTraffic: データ転送量課金。
      shared_ptr<string> internetChargeType_ {};
      // パブリック IP アドレスのアウトバウンド帯域幅の最大値。単位: Mbit/s。有効な値: 1 ~ 100。
      shared_ptr<int64_t> internetMaxBandwidthOut_ {};
      // キーペアの名前。このパラメーターまたは login_password のいずれかを指定する必要があります。ノードプールがマネージドノードプールである場合、key_pair のみがサポートされます。
      shared_ptr<string> keyPair_ {};
      // 作成された ECS インスタンスに非ルートユーザーとしてログインするかどうかを指定します。有効な値:
      // - true: 非ルートユーザー (ecs-user) としてログインします。
      // - false: ルートユーザーとしてログインします。
      shared_ptr<bool> loginAsNonRoot_ {};
      // SSH ログインパスワード。このパラメーターまたは key_pair のいずれかを指定する必要があります。パスワードは 8 ~ 30 文字の長さで、大文字、小文字、数字、特殊文字のうち少なくとも 3 種類を含む必要があります。セキュリティ上の理由から、クエリ結果ではパスワードを暗号化します。
      shared_ptr<string> loginPassword_ {};
      // マルチゾーンスケーリンググループ内の ECS インスタンスのスケーリングポリシー。有効な値:
      // 
      // - PRIORITY: 指定した vSwitch (VSwitchIds.N) に基づいて ECS インスタンスをスケーリングします。最も優先度の高い vSwitch が存在するアクティブなゾーンで ECS インスタンスを作成できない場合、システムは自動的に次に優先度の高い vSwitch を使用して ECS インスタンスを作成します。
      // 
      // - COST_OPTIMIZED: vCPU の単位価格の昇順で ECS インスタンスを作成します。スケーリング設定で複数のインスタンスタイプが指定されており、課金方法にスポットインスタンスが含まれている場合、システムは優先的にスポットインスタンスを作成します。CompensateWithOnDemand パラメーターを使用して、在庫不足によりスポットインスタンスを作成できない場合に、従量課金インスタンスを自動的に作成するかどうかを指定できます。
      // 
      //   > COST_OPTIMIZED は、スケーリング設定で複数のインスタンスタイプが指定されているか、スポットインスタンスが使用されている場合にのみ効果を発揮します。
      // 
      // - BALANCE: システムは、スケーリンググループで指定されたゾーン全体に ECS インスタンスを均等に割り当てるよう構成されます。在庫不足によりインスタンスがゾーン間に不均等に分散されている場合は、RebalanceInstances 操作を呼び出してリソースのバランスを調整できます。詳細については、「[RebalanceInstances](https://help.aliyun.com/document_detail/71516.html)」を参照してください。
      // 
      // デフォルト値: PRIORITY。
      shared_ptr<string> multiAzPolicy_ {};
      // スケーリンググループで必須の従量課金インスタンスの最小値。有効な値: 0 ~ 1000。従量課金インスタンスの数がこの値未満の場合、システムは優先的に従量課金インスタンスを作成します。
      shared_ptr<int64_t> onDemandBaseCapacity_ {};
      // スケーリンググループが従量課金インスタンスの最小値 (on_demand_base_capacity) を満たした後の超過インスタンスにおける従量課金インスタンスの割合。有効な値: 0 ~ 100。
      shared_ptr<int64_t> onDemandPercentageAboveBaseCapacity_ {};
      // ノードのサブスクリプション期間。このパラメーターは必須であり、instance_charge_type が PrePaid に設定されている場合にのみ効果を発揮します。有効な値:
      // 
      // - period_unit が Week に設定されている場合、有効な値は 1、2、3、4 です。
      // - period_unit が Month に設定されている場合、有効な値は 1、2、3、4、5、6、7、8、9、12、24、36、48、60 です。
      shared_ptr<int64_t> period_ {};
      // ノードの課金エポック。instance_charge_type が PrePaid に設定されている場合は、エポックを指定する必要があります。有効な値:
      // 
      // - Month: 月。
      // - Week: 計算ユニット (CU) としての週。
      shared_ptr<string> periodUnit_ {};
      // オペレーティングシステムのディストリビューション。有効な値:
      // - CentOS
      // - AliyunLinux
      // - Windows
      // - WindowsCore
      shared_ptr<string> platform_ {};
      // ノードプールの非公開プール構成。
      shared_ptr<ScalingGroup::PrivatePoolOptions> privatePoolOptions_ {};
      // **[非推奨]** 代わりに RAM ロール名 (ram_role_name) を使用します。
      shared_ptr<string> ramPolicy_ {};
      // ワーカー RAM ロールの名前。
      shared_ptr<string> ramRoleName_ {};
      // ApsaraDB RDS インスタンスを指定すると、クラスター内の ECS インスタンスが自動的に ApsaraDB RDS インスタンスのホワイトリストに追加されます。
      shared_ptr<vector<string>> rdsInstances_ {};
      // インスタンス作成時に使用されるリソースプールおよびリソースプールポリシー。
      shared_ptr<ScalingGroup::ResourcePoolOptions> resourcePoolOptions_ {};
      // スケーリンググループの ID。
      shared_ptr<string> scalingGroupId_ {};
      // スケーリンググループのスケーリングモード。有効な値:
      // - release: 標準モード。スケーリンググループは、リクエストされたリソースに基づいて ECS インスタンスを作成およびリリースすることでインスタンスをスケーリングします。
      // - recycle: 高速モード。スケーリンググループは、ECS インスタンスの作成、停止、起動を行うことでインスタンスをスケーリングし、後続のスケーリング操作を高速化します。インスタンスが停止されている場合、コンピューティングリソースに対しては課金されませんが、ローカルディスクを持つインスタンスを除き、ストレージリソースに対しては引き続き課金されます。
      shared_ptr<string> scalingPolicy_ {};
      // ノードプールのセキュリティグループ ID。ノードプールが複数のセキュリティグループに関連付けられている場合、この値は security_group_ids の最初の ID です。
      shared_ptr<string> securityGroupId_ {};
      // ノードプールのセキュリティグループ ID のリスト。
      shared_ptr<vector<string>> securityGroupIds_ {};
      // Alibaba Cloud OS セキュリティ強化を有効にするかどうかを指定します。有効な値:
      // - true: Alibaba Cloud OS セキュリティ強化を有効にします。
      // - false: Alibaba Cloud OS セキュリティ強化を無効にします。
      // デフォルト値: false。
      shared_ptr<bool> securityHardeningOs_ {};
      // MLPS 2.0 セキュリティ強化を有効にするかどうかを指定します。この特徴は、システムイメージが Alibaba Cloud Linux 2 または Alibaba Cloud Linux 3 の場合にのみノードに対して有効にできます。Alibaba Cloud は、MLPS 2.0 Level 3 エディションの Alibaba Cloud Linux 2 および Alibaba Cloud Linux 3 イメージに対して、等級保護コンプライアンスベースラインチェック標準およびスキャンプログラムを提供しています。
      shared_ptr<bool> socEnabled_ {};
      // 使用可能なインスタンスタイプの数。スケーリンググループは、最も費用対効果の高いインスタンスタイプに基づいてスポットインスタンスを均等に作成します。有効な値: 1 ~ 10。
      shared_ptr<int64_t> spotInstancePools_ {};
      // スポットインスタンスの補充を有効にするかどうかを指定します。この特徴を有効にすると、スポットインスタンスが回収されるというシステムメッセージをスケーリンググループが受信した際に、回収されるスポットインスタンスを置き換える新しいインスタンスの作成を試みます。有効な値:
      // - true: スポットインスタンスの補充を有効にします。
      // - false: スポットインスタンスの補充を無効にします。
      shared_ptr<bool> spotInstanceRemedy_ {};
      // スポットインスタンスの市場価格範囲の構成。
      shared_ptr<vector<ScalingGroup::SpotPriceLimit>> spotPriceLimit_ {};
      // スポットインスタンスの入札戦略。有効な値:
      // - NoSpot: 非スポットインスタンス
      // - SpotWithPriceLimit: スポットインスタンスの最大値価格を設定します
      // - SpotAsPriceGo: 実際の市場価格に従うシステムの自動入札戦略を使用します
      // 
      // 詳細については、「[スポットインスタンス](https://help.aliyun.com/document_detail/157759.html)」を参照してください。
      shared_ptr<string> spotStrategy_ {};
      // システムディスクのバースト機能を有効にするかどうかを指定します。有効な値:
      // - true: バースト機能を有効にします。この特徴を有効にすると、ワークロードでデータの読み取りおよび書き込みリクエストが急増した場合、クラウドディスクはワークロードが安定するまで、実際のワークロード条件に基づいて一時的にパフォーマンスを向上させます。
      // - false: バースト機能を無効にします。
      // このパラメーターは、system_disk_category が cloud_auto にセットされている場合にのみサポートされます。詳細については、「[ESSD AutoPL ディスク](https://help.aliyun.com/document_detail/368372.html)」を参照してください。
      shared_ptr<bool> systemDiskBurstingEnabled_ {};
      // システムディスクのカテゴリ。優先度の高いディスクカテゴリが利用できない場合、システムは自動的に優先度リスト内の次のディスクカテゴリを使用してシステムディスクを作成します。
      shared_ptr<vector<string>> systemDiskCategories_ {};
      // ノードのシステムディスクカテゴリ。有効な値:
      // - cloud_efficiency: Ultra ディスク。
      // - cloud_ssd: 標準 SSD。
      // - cloud_essd: ESSD。
      // - cloud_auto: ESSD AutoPL。
      // - cloud_essd_entry: ESSD Entry。
      shared_ptr<string> systemDiskCategory_ {};
      // システムディスクに使用される暗号化アルゴリズム。有効な値: aes-256。
      shared_ptr<string> systemDiskEncryptAlgorithm_ {};
      // システムディスクを暗号化するかどうかを指定します。有効な値:
      // - true: システムディスクを暗号化します。
      // - false: システムディスクを暗号化しません。
      shared_ptr<bool> systemDiskEncrypted_ {};
      // システムディスクに使用されるキー管理サービス (KMS) キーの ID。
      shared_ptr<string> systemDiskKmsKeyId_ {};
      // システムディスクのパフォーマンスレベル。このパラメーターは ESSD に対してのみ効果を発揮します。パフォーマンスレベルはディスクサイズに関連しています。詳細については、「[ESSD](https://help.aliyun.com/document_detail/122389.html)」を参照してください。有効な値:
      // - PL0: 中間の同時 I/O パフォーマンスと、比較的安定した読み取り/書き込み待機時間。
      // - PL1: 中間の同時 I/O パフォーマンスと、比較的安定した読み取り/書き込み待機時間。
      // - PL2: 高い同時 I/O パフォーマンスと、安定した読み取り/書き込み待機時間。
      // - PL3: 非常に高い同時 I/O パフォーマンスと、非常に安定した読み取り/書き込み待機時間。
      shared_ptr<string> systemDiskPerformanceLevel_ {};
      // システムディスクのプロビジョニング済み読み取りおよび書き込み IOPS。有効な値: 0 ~ min(50,000, 1000 × Capacity - Baseline performance)。Baseline performance = min(1,800 + 50 × Capacity, 50,000)。このパラメーターは、system_disk_category が cloud_auto にセットされている場合にのみサポートされます。詳細については、「[ESSD AutoPL ディスク](https://help.aliyun.com/document_detail/368372.html)」を参照してください。
      shared_ptr<int64_t> systemDiskProvisionedIops_ {};
      // システムディスクのサイズ。単位: GiB。有効な値: 20 ~ 2048。
      shared_ptr<int64_t> systemDiskSize_ {};
      // システムクラウドディスクのスナップショットポリシー。
      shared_ptr<string> systemDiskSnapshotPolicyId_ {};
      // ECS インスタンスのタグ。
      shared_ptr<vector<Tag>> tags_ {};
      // vSwitch ID のリスト。
      shared_ptr<vector<string>> vswitchIds_ {};
    };

    class NodepoolInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const NodepoolInfo& obj) { 
        DARABONBA_PTR_TO_JSON(created, created_);
        DARABONBA_PTR_TO_JSON(is_default, isDefault_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(nodepool_id, nodepoolId_);
        DARABONBA_PTR_TO_JSON(region_id, regionId_);
        DARABONBA_PTR_TO_JSON(resource_group_id, resourceGroupId_);
        DARABONBA_PTR_TO_JSON(type, type_);
        DARABONBA_PTR_TO_JSON(updated, updated_);
      };
      friend void from_json(const Darabonba::Json& j, NodepoolInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(created, created_);
        DARABONBA_PTR_FROM_JSON(is_default, isDefault_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(nodepool_id, nodepoolId_);
        DARABONBA_PTR_FROM_JSON(region_id, regionId_);
        DARABONBA_PTR_FROM_JSON(resource_group_id, resourceGroupId_);
        DARABONBA_PTR_FROM_JSON(type, type_);
        DARABONBA_PTR_FROM_JSON(updated, updated_);
      };
      NodepoolInfo() = default ;
      NodepoolInfo(const NodepoolInfo &) = default ;
      NodepoolInfo(NodepoolInfo &&) = default ;
      NodepoolInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~NodepoolInfo() = default ;
      NodepoolInfo& operator=(const NodepoolInfo &) = default ;
      NodepoolInfo& operator=(NodepoolInfo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->created_ == nullptr
        && this->isDefault_ == nullptr && this->name_ == nullptr && this->nodepoolId_ == nullptr && this->regionId_ == nullptr && this->resourceGroupId_ == nullptr
        && this->type_ == nullptr && this->updated_ == nullptr; };
      // created Field Functions 
      bool hasCreated() const { return this->created_ != nullptr;};
      void deleteCreated() { this->created_ = nullptr;};
      inline string getCreated() const { DARABONBA_PTR_GET_DEFAULT(created_, "") };
      inline NodepoolInfo& setCreated(string created) { DARABONBA_PTR_SET_VALUE(created_, created) };


      // isDefault Field Functions 
      bool hasIsDefault() const { return this->isDefault_ != nullptr;};
      void deleteIsDefault() { this->isDefault_ = nullptr;};
      inline bool getIsDefault() const { DARABONBA_PTR_GET_DEFAULT(isDefault_, false) };
      inline NodepoolInfo& setIsDefault(bool isDefault) { DARABONBA_PTR_SET_VALUE(isDefault_, isDefault) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline NodepoolInfo& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // nodepoolId Field Functions 
      bool hasNodepoolId() const { return this->nodepoolId_ != nullptr;};
      void deleteNodepoolId() { this->nodepoolId_ = nullptr;};
      inline string getNodepoolId() const { DARABONBA_PTR_GET_DEFAULT(nodepoolId_, "") };
      inline NodepoolInfo& setNodepoolId(string nodepoolId) { DARABONBA_PTR_SET_VALUE(nodepoolId_, nodepoolId) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline NodepoolInfo& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // resourceGroupId Field Functions 
      bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
      void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
      inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
      inline NodepoolInfo& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline NodepoolInfo& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      // updated Field Functions 
      bool hasUpdated() const { return this->updated_ != nullptr;};
      void deleteUpdated() { this->updated_ = nullptr;};
      inline string getUpdated() const { DARABONBA_PTR_GET_DEFAULT(updated_, "") };
      inline NodepoolInfo& setUpdated(string updated) { DARABONBA_PTR_SET_VALUE(updated_, updated) };


    protected:
      // ノードプールが作成された時間。
      shared_ptr<string> created_ {};
      // ノードプールがデフォルトノードプールであるかどうかを示します。通常、クラスターにはデフォルトノードプールが 1 つだけ存在します。有効な値:
      // - `true`: ノードプールはデフォルトノードプールです。
      // - `false`: ノードプールはデフォルトノードプールではありません。
      shared_ptr<bool> isDefault_ {};
      // ノードプールの名前。
      shared_ptr<string> name_ {};
      // ノードプールの ID。
      shared_ptr<string> nodepoolId_ {};
      // リージョン ID。
      shared_ptr<string> regionId_ {};
      // リソースグループの ID。
      shared_ptr<string> resourceGroupId_ {};
      // ノードプールのタイプ。有効な値:
      // - `ess`: 標準ノードプール。マネージドおよび弾力的スケーリングの特徴が含まれます。
      // - `edge`: エッジノードプール。
      // - `lingjun`: Lingjun ノードプール。
      shared_ptr<string> type_ {};
      // ノードプールが更新された時間。
      shared_ptr<string> updated_ {};
    };

    class NodeConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const NodeConfig& obj) { 
        DARABONBA_PTR_TO_JSON(kubelet_configuration, kubeletConfiguration_);
        DARABONBA_PTR_TO_JSON(node_os_config, nodeOsConfig_);
      };
      friend void from_json(const Darabonba::Json& j, NodeConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(kubelet_configuration, kubeletConfiguration_);
        DARABONBA_PTR_FROM_JSON(node_os_config, nodeOsConfig_);
      };
      NodeConfig() = default ;
      NodeConfig(const NodeConfig &) = default ;
      NodeConfig(NodeConfig &&) = default ;
      NodeConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~NodeConfig() = default ;
      NodeConfig& operator=(const NodeConfig &) = default ;
      NodeConfig& operator=(NodeConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class NodeOsConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const NodeOsConfig& obj) { 
          DARABONBA_PTR_TO_JSON(hugepage, hugepage_);
          DARABONBA_ANY_TO_JSON(sysctl, sysctl_);
        };
        friend void from_json(const Darabonba::Json& j, NodeOsConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(hugepage, hugepage_);
          DARABONBA_ANY_FROM_JSON(sysctl, sysctl_);
        };
        NodeOsConfig() = default ;
        NodeOsConfig(const NodeOsConfig &) = default ;
        NodeOsConfig(NodeOsConfig &&) = default ;
        NodeOsConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~NodeOsConfig() = default ;
        NodeOsConfig& operator=(const NodeOsConfig &) = default ;
        NodeOsConfig& operator=(NodeOsConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->hugepage_ == nullptr
        && this->sysctl_ == nullptr; };
        // hugepage Field Functions 
        bool hasHugepage() const { return this->hugepage_ != nullptr;};
        void deleteHugepage() { this->hugepage_ = nullptr;};
        inline const Hugepage & getHugepage() const { DARABONBA_PTR_GET_CONST(hugepage_, Hugepage) };
        inline Hugepage getHugepage() { DARABONBA_PTR_GET(hugepage_, Hugepage) };
        inline NodeOsConfig& setHugepage(const Hugepage & hugepage) { DARABONBA_PTR_SET_VALUE(hugepage_, hugepage) };
        inline NodeOsConfig& setHugepage(Hugepage && hugepage) { DARABONBA_PTR_SET_RVALUE(hugepage_, hugepage) };


        // sysctl Field Functions 
        bool hasSysctl() const { return this->sysctl_ != nullptr;};
        void deleteSysctl() { this->sysctl_ = nullptr;};
        inline         const Darabonba::Json & getSysctl() const { DARABONBA_GET(sysctl_) };
        Darabonba::Json & getSysctl() { DARABONBA_GET(sysctl_) };
        inline NodeOsConfig& setSysctl(const Darabonba::Json & sysctl) { DARABONBA_SET_VALUE(sysctl_, sysctl) };
        inline NodeOsConfig& setSysctl(Darabonba::Json && sysctl) { DARABONBA_SET_RVALUE(sysctl_, sysctl) };


      protected:
        // Hugepage 構成。
        shared_ptr<Hugepage> hugepage_ {};
        // sysctl カーネルパラメーター設定。
        Darabonba::Json sysctl_ {};
      };

      virtual bool empty() const override { return this->kubeletConfiguration_ == nullptr
        && this->nodeOsConfig_ == nullptr; };
      // kubeletConfiguration Field Functions 
      bool hasKubeletConfiguration() const { return this->kubeletConfiguration_ != nullptr;};
      void deleteKubeletConfiguration() { this->kubeletConfiguration_ = nullptr;};
      inline const KubeletConfig & getKubeletConfiguration() const { DARABONBA_PTR_GET_CONST(kubeletConfiguration_, KubeletConfig) };
      inline KubeletConfig getKubeletConfiguration() { DARABONBA_PTR_GET(kubeletConfiguration_, KubeletConfig) };
      inline NodeConfig& setKubeletConfiguration(const KubeletConfig & kubeletConfiguration) { DARABONBA_PTR_SET_VALUE(kubeletConfiguration_, kubeletConfiguration) };
      inline NodeConfig& setKubeletConfiguration(KubeletConfig && kubeletConfiguration) { DARABONBA_PTR_SET_RVALUE(kubeletConfiguration_, kubeletConfiguration) };


      // nodeOsConfig Field Functions 
      bool hasNodeOsConfig() const { return this->nodeOsConfig_ != nullptr;};
      void deleteNodeOsConfig() { this->nodeOsConfig_ = nullptr;};
      inline const NodeConfig::NodeOsConfig & getNodeOsConfig() const { DARABONBA_PTR_GET_CONST(nodeOsConfig_, NodeConfig::NodeOsConfig) };
      inline NodeConfig::NodeOsConfig getNodeOsConfig() { DARABONBA_PTR_GET(nodeOsConfig_, NodeConfig::NodeOsConfig) };
      inline NodeConfig& setNodeOsConfig(const NodeConfig::NodeOsConfig & nodeOsConfig) { DARABONBA_PTR_SET_VALUE(nodeOsConfig_, nodeOsConfig) };
      inline NodeConfig& setNodeOsConfig(NodeConfig::NodeOsConfig && nodeOsConfig) { DARABONBA_PTR_SET_RVALUE(nodeOsConfig_, nodeOsConfig) };


    protected:
      // Kubelet のパラメータ設定。
      shared_ptr<KubeletConfig> kubeletConfiguration_ {};
      // ノードのオペレーティングシステム構成。
      shared_ptr<NodeConfig::NodeOsConfig> nodeOsConfig_ {};
    };

    class NodeComponents : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const NodeComponents& obj) { 
        DARABONBA_PTR_TO_JSON(config, config_);
        DARABONBA_PTR_TO_JSON(config_revision, configRevision_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(version, version_);
      };
      friend void from_json(const Darabonba::Json& j, NodeComponents& obj) { 
        DARABONBA_PTR_FROM_JSON(config, config_);
        DARABONBA_PTR_FROM_JSON(config_revision, configRevision_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(version, version_);
      };
      NodeComponents() = default ;
      NodeComponents(const NodeComponents &) = default ;
      NodeComponents(NodeComponents &&) = default ;
      NodeComponents(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~NodeComponents() = default ;
      NodeComponents& operator=(const NodeComponents &) = default ;
      NodeComponents& operator=(NodeComponents &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Config : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Config& obj) { 
          DARABONBA_ANY_TO_JSON(custom_config, customConfig_);
          DARABONBA_PTR_TO_JSON(envs, envs_);
        };
        friend void from_json(const Darabonba::Json& j, Config& obj) { 
          DARABONBA_ANY_FROM_JSON(custom_config, customConfig_);
          DARABONBA_PTR_FROM_JSON(envs, envs_);
        };
        Config() = default ;
        Config(const Config &) = default ;
        Config(Config &&) = default ;
        Config(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Config() = default ;
        Config& operator=(const Config &) = default ;
        Config& operator=(Config &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Envs : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Envs& obj) { 
            DARABONBA_PTR_TO_JSON(name, name_);
            DARABONBA_PTR_TO_JSON(value, value_);
          };
          friend void from_json(const Darabonba::Json& j, Envs& obj) { 
            DARABONBA_PTR_FROM_JSON(name, name_);
            DARABONBA_PTR_FROM_JSON(value, value_);
          };
          Envs() = default ;
          Envs(const Envs &) = default ;
          Envs(Envs &&) = default ;
          Envs(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Envs() = default ;
          Envs& operator=(const Envs &) = default ;
          Envs& operator=(Envs &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->name_ == nullptr
        && this->value_ == nullptr; };
          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline Envs& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // value Field Functions 
          bool hasValue() const { return this->value_ != nullptr;};
          void deleteValue() { this->value_ = nullptr;};
          inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
          inline Envs& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


        protected:
          // 環境変数の名前。
          shared_ptr<string> name_ {};
          // 環境変数の値。
          shared_ptr<string> value_ {};
        };

        virtual bool empty() const override { return this->customConfig_ == nullptr
        && this->envs_ == nullptr; };
        // customConfig Field Functions 
        bool hasCustomConfig() const { return this->customConfig_ != nullptr;};
        void deleteCustomConfig() { this->customConfig_ = nullptr;};
        inline         const Darabonba::Json & getCustomConfig() const { DARABONBA_GET(customConfig_) };
        Darabonba::Json & getCustomConfig() { DARABONBA_GET(customConfig_) };
        inline Config& setCustomConfig(const Darabonba::Json & customConfig) { DARABONBA_SET_VALUE(customConfig_, customConfig) };
        inline Config& setCustomConfig(Darabonba::Json && customConfig) { DARABONBA_SET_RVALUE(customConfig_, customConfig) };


        // envs Field Functions 
        bool hasEnvs() const { return this->envs_ != nullptr;};
        void deleteEnvs() { this->envs_ = nullptr;};
        inline const vector<Config::Envs> & getEnvs() const { DARABONBA_PTR_GET_CONST(envs_, vector<Config::Envs>) };
        inline vector<Config::Envs> getEnvs() { DARABONBA_PTR_GET(envs_, vector<Config::Envs>) };
        inline Config& setEnvs(const vector<Config::Envs> & envs) { DARABONBA_PTR_SET_VALUE(envs_, envs) };
        inline Config& setEnvs(vector<Config::Envs> && envs) { DARABONBA_PTR_SET_RVALUE(envs_, envs) };


      protected:
        // ノードコンポーネントのカスタム構成。
        Darabonba::Json customConfig_ {};
        // ノードコンポーネントの環境変数。
        shared_ptr<vector<Config::Envs>> envs_ {};
      };

      virtual bool empty() const override { return this->config_ == nullptr
        && this->configRevision_ == nullptr && this->name_ == nullptr && this->version_ == nullptr; };
      // config Field Functions 
      bool hasConfig() const { return this->config_ != nullptr;};
      void deleteConfig() { this->config_ = nullptr;};
      inline const NodeComponents::Config & getConfig() const { DARABONBA_PTR_GET_CONST(config_, NodeComponents::Config) };
      inline NodeComponents::Config getConfig() { DARABONBA_PTR_GET(config_, NodeComponents::Config) };
      inline NodeComponents& setConfig(const NodeComponents::Config & config) { DARABONBA_PTR_SET_VALUE(config_, config) };
      inline NodeComponents& setConfig(NodeComponents::Config && config) { DARABONBA_PTR_SET_RVALUE(config_, config) };


      // configRevision Field Functions 
      bool hasConfigRevision() const { return this->configRevision_ != nullptr;};
      void deleteConfigRevision() { this->configRevision_ = nullptr;};
      inline string getConfigRevision() const { DARABONBA_PTR_GET_DEFAULT(configRevision_, "") };
      inline NodeComponents& setConfigRevision(string configRevision) { DARABONBA_PTR_SET_VALUE(configRevision_, configRevision) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline NodeComponents& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // version Field Functions 
      bool hasVersion() const { return this->version_ != nullptr;};
      void deleteVersion() { this->version_ = nullptr;};
      inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
      inline NodeComponents& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


    protected:
      // ノードコンポーネントの構成。
      shared_ptr<NodeComponents::Config> config_ {};
      // ノードコンポーネントのカスタム構成のバージョン番号。
      shared_ptr<string> configRevision_ {};
      // ノードコンポーネントの名前。
      shared_ptr<string> name_ {};
      // ノードコンポーネントのバージョン。
      shared_ptr<string> version_ {};
    };

    class Management : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Management& obj) { 
        DARABONBA_PTR_TO_JSON(auto_fault_diagnosis, autoFaultDiagnosis_);
        DARABONBA_PTR_TO_JSON(auto_repair, autoRepair_);
        DARABONBA_PTR_TO_JSON(auto_repair_policy, autoRepairPolicy_);
        DARABONBA_PTR_TO_JSON(auto_upgrade, autoUpgrade_);
        DARABONBA_PTR_TO_JSON(auto_upgrade_policy, autoUpgradePolicy_);
        DARABONBA_PTR_TO_JSON(auto_vul_fix, autoVulFix_);
        DARABONBA_PTR_TO_JSON(auto_vul_fix_policy, autoVulFixPolicy_);
        DARABONBA_PTR_TO_JSON(drift_enabled, driftEnabled_);
        DARABONBA_PTR_TO_JSON(enable, enable_);
        DARABONBA_PTR_TO_JSON(upgrade_config, upgradeConfig_);
      };
      friend void from_json(const Darabonba::Json& j, Management& obj) { 
        DARABONBA_PTR_FROM_JSON(auto_fault_diagnosis, autoFaultDiagnosis_);
        DARABONBA_PTR_FROM_JSON(auto_repair, autoRepair_);
        DARABONBA_PTR_FROM_JSON(auto_repair_policy, autoRepairPolicy_);
        DARABONBA_PTR_FROM_JSON(auto_upgrade, autoUpgrade_);
        DARABONBA_PTR_FROM_JSON(auto_upgrade_policy, autoUpgradePolicy_);
        DARABONBA_PTR_FROM_JSON(auto_vul_fix, autoVulFix_);
        DARABONBA_PTR_FROM_JSON(auto_vul_fix_policy, autoVulFixPolicy_);
        DARABONBA_PTR_FROM_JSON(drift_enabled, driftEnabled_);
        DARABONBA_PTR_FROM_JSON(enable, enable_);
        DARABONBA_PTR_FROM_JSON(upgrade_config, upgradeConfig_);
      };
      Management() = default ;
      Management(const Management &) = default ;
      Management(Management &&) = default ;
      Management(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Management() = default ;
      Management& operator=(const Management &) = default ;
      Management& operator=(Management &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class UpgradeConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const UpgradeConfig& obj) { 
          DARABONBA_PTR_TO_JSON(auto_upgrade, autoUpgrade_);
          DARABONBA_PTR_TO_JSON(max_unavailable, maxUnavailable_);
          DARABONBA_PTR_TO_JSON(surge, surge_);
          DARABONBA_PTR_TO_JSON(surge_percentage, surgePercentage_);
        };
        friend void from_json(const Darabonba::Json& j, UpgradeConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(auto_upgrade, autoUpgrade_);
          DARABONBA_PTR_FROM_JSON(max_unavailable, maxUnavailable_);
          DARABONBA_PTR_FROM_JSON(surge, surge_);
          DARABONBA_PTR_FROM_JSON(surge_percentage, surgePercentage_);
        };
        UpgradeConfig() = default ;
        UpgradeConfig(const UpgradeConfig &) = default ;
        UpgradeConfig(UpgradeConfig &&) = default ;
        UpgradeConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~UpgradeConfig() = default ;
        UpgradeConfig& operator=(const UpgradeConfig &) = default ;
        UpgradeConfig& operator=(UpgradeConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->autoUpgrade_ == nullptr
        && this->maxUnavailable_ == nullptr && this->surge_ == nullptr && this->surgePercentage_ == nullptr; };
        // autoUpgrade Field Functions 
        bool hasAutoUpgrade() const { return this->autoUpgrade_ != nullptr;};
        void deleteAutoUpgrade() { this->autoUpgrade_ = nullptr;};
        inline bool getAutoUpgrade() const { DARABONBA_PTR_GET_DEFAULT(autoUpgrade_, false) };
        inline UpgradeConfig& setAutoUpgrade(bool autoUpgrade) { DARABONBA_PTR_SET_VALUE(autoUpgrade_, autoUpgrade) };


        // maxUnavailable Field Functions 
        bool hasMaxUnavailable() const { return this->maxUnavailable_ != nullptr;};
        void deleteMaxUnavailable() { this->maxUnavailable_ = nullptr;};
        inline int64_t getMaxUnavailable() const { DARABONBA_PTR_GET_DEFAULT(maxUnavailable_, 0L) };
        inline UpgradeConfig& setMaxUnavailable(int64_t maxUnavailable) { DARABONBA_PTR_SET_VALUE(maxUnavailable_, maxUnavailable) };


        // surge Field Functions 
        bool hasSurge() const { return this->surge_ != nullptr;};
        void deleteSurge() { this->surge_ = nullptr;};
        inline int64_t getSurge() const { DARABONBA_PTR_GET_DEFAULT(surge_, 0L) };
        inline UpgradeConfig& setSurge(int64_t surge) { DARABONBA_PTR_SET_VALUE(surge_, surge) };


        // surgePercentage Field Functions 
        bool hasSurgePercentage() const { return this->surgePercentage_ != nullptr;};
        void deleteSurgePercentage() { this->surgePercentage_ = nullptr;};
        inline int64_t getSurgePercentage() const { DARABONBA_PTR_GET_DEFAULT(surgePercentage_, 0L) };
        inline UpgradeConfig& setSurgePercentage(int64_t surgePercentage) { DARABONBA_PTR_SET_VALUE(surgePercentage_, surgePercentage) };


      protected:
        // 自動スペックアップを有効にするかどうかを指定します。有効な値:
        // 
        // - true: 自動スペックアップを有効にします。
        // - false: 自動スペックアップを無効にします。
        shared_ptr<bool> autoUpgrade_ {};
        // 使用不可ノードの最大数。有効な値: 1～1000。
        // 
        // デフォルト値: 1。
        shared_ptr<int64_t> maxUnavailable_ {};
        // 追加ノードの数。このパラメーターまたは surge_percentage のいずれかを指定する必要があります。
        shared_ptr<int64_t> surge_ {};
        // 追加ノードの割合。このパラメーターまたは surge のいずれかを指定する必要があります。追加ノードの数は、追加ノードの割合にノードの総数を乗じて計算されます。たとえば、追加ノードの割合が 50% に設定され、ノードの総数が 6 の場合、生成される追加ノードの数は 3 (50% × 6) になります。
        shared_ptr<int64_t> surgePercentage_ {};
      };

      class AutoVulFixPolicy : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const AutoVulFixPolicy& obj) { 
          DARABONBA_PTR_TO_JSON(exclude_packages, excludePackages_);
          DARABONBA_PTR_TO_JSON(restart_node, restartNode_);
          DARABONBA_PTR_TO_JSON(vul_level, vulLevel_);
        };
        friend void from_json(const Darabonba::Json& j, AutoVulFixPolicy& obj) { 
          DARABONBA_PTR_FROM_JSON(exclude_packages, excludePackages_);
          DARABONBA_PTR_FROM_JSON(restart_node, restartNode_);
          DARABONBA_PTR_FROM_JSON(vul_level, vulLevel_);
        };
        AutoVulFixPolicy() = default ;
        AutoVulFixPolicy(const AutoVulFixPolicy &) = default ;
        AutoVulFixPolicy(AutoVulFixPolicy &&) = default ;
        AutoVulFixPolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~AutoVulFixPolicy() = default ;
        AutoVulFixPolicy& operator=(const AutoVulFixPolicy &) = default ;
        AutoVulFixPolicy& operator=(AutoVulFixPolicy &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->excludePackages_ == nullptr
        && this->restartNode_ == nullptr && this->vulLevel_ == nullptr; };
        // excludePackages Field Functions 
        bool hasExcludePackages() const { return this->excludePackages_ != nullptr;};
        void deleteExcludePackages() { this->excludePackages_ = nullptr;};
        inline string getExcludePackages() const { DARABONBA_PTR_GET_DEFAULT(excludePackages_, "") };
        inline AutoVulFixPolicy& setExcludePackages(string excludePackages) { DARABONBA_PTR_SET_VALUE(excludePackages_, excludePackages) };


        // restartNode Field Functions 
        bool hasRestartNode() const { return this->restartNode_ != nullptr;};
        void deleteRestartNode() { this->restartNode_ = nullptr;};
        inline bool getRestartNode() const { DARABONBA_PTR_GET_DEFAULT(restartNode_, false) };
        inline AutoVulFixPolicy& setRestartNode(bool restartNode) { DARABONBA_PTR_SET_VALUE(restartNode_, restartNode) };


        // vulLevel Field Functions 
        bool hasVulLevel() const { return this->vulLevel_ != nullptr;};
        void deleteVulLevel() { this->vulLevel_ = nullptr;};
        inline string getVulLevel() const { DARABONBA_PTR_GET_DEFAULT(vulLevel_, "") };
        inline AutoVulFixPolicy& setVulLevel(string vulLevel) { DARABONBA_PTR_SET_VALUE(vulLevel_, vulLevel) };


      protected:
        // 脆弱性修復中に除外するパッケージ。
        shared_ptr<string> excludePackages_ {};
        // ノードの再起動を許可するかどうかを指定します。このパラメーターは、auto_vul_fix が true に設定されている場合にのみ効果を発揮します。有効な値:
        // - true: ノードの再起動を許可します。
        // - false: ノードの再起動を許可しません。
        shared_ptr<bool> restartNode_ {};
        // 自動修復が許可される脆弱性レベル。カンマで区切ります。有効な値:
        // 
        // - asap: 高
        // - later: 中間
        // - nntf: 低
        shared_ptr<string> vulLevel_ {};
      };

      class AutoUpgradePolicy : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const AutoUpgradePolicy& obj) { 
          DARABONBA_PTR_TO_JSON(auto_upgrade_kubelet, autoUpgradeKubelet_);
        };
        friend void from_json(const Darabonba::Json& j, AutoUpgradePolicy& obj) { 
          DARABONBA_PTR_FROM_JSON(auto_upgrade_kubelet, autoUpgradeKubelet_);
        };
        AutoUpgradePolicy() = default ;
        AutoUpgradePolicy(const AutoUpgradePolicy &) = default ;
        AutoUpgradePolicy(AutoUpgradePolicy &&) = default ;
        AutoUpgradePolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~AutoUpgradePolicy() = default ;
        AutoUpgradePolicy& operator=(const AutoUpgradePolicy &) = default ;
        AutoUpgradePolicy& operator=(AutoUpgradePolicy &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->autoUpgradeKubelet_ == nullptr; };
        // autoUpgradeKubelet Field Functions 
        bool hasAutoUpgradeKubelet() const { return this->autoUpgradeKubelet_ != nullptr;};
        void deleteAutoUpgradeKubelet() { this->autoUpgradeKubelet_ = nullptr;};
        inline bool getAutoUpgradeKubelet() const { DARABONBA_PTR_GET_DEFAULT(autoUpgradeKubelet_, false) };
        inline AutoUpgradePolicy& setAutoUpgradeKubelet(bool autoUpgradeKubelet) { DARABONBA_PTR_SET_VALUE(autoUpgradeKubelet_, autoUpgradeKubelet) };


      protected:
        // kubelet の自動スペックアップを許可するかどうかを指定します。このパラメーターは、auto_upgrade が true に設定されている場合にのみ効果を発揮します。有効な値:
        // - true: kubelet の自動スペックアップを許可します。
        // - false: kubelet の自動スペックアップを許可しません。
        shared_ptr<bool> autoUpgradeKubelet_ {};
      };

      class AutoRepairPolicy : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const AutoRepairPolicy& obj) { 
          DARABONBA_PTR_TO_JSON(approval_required, approvalRequired_);
          DARABONBA_PTR_TO_JSON(auto_repair_policy_id, autoRepairPolicyId_);
          DARABONBA_PTR_TO_JSON(max_parallel_repairing_nodes, maxParallelRepairingNodes_);
          DARABONBA_PTR_TO_JSON(max_unhealthy_nodes_threshold, maxUnhealthyNodesThreshold_);
          DARABONBA_PTR_TO_JSON(restart_node, restartNode_);
        };
        friend void from_json(const Darabonba::Json& j, AutoRepairPolicy& obj) { 
          DARABONBA_PTR_FROM_JSON(approval_required, approvalRequired_);
          DARABONBA_PTR_FROM_JSON(auto_repair_policy_id, autoRepairPolicyId_);
          DARABONBA_PTR_FROM_JSON(max_parallel_repairing_nodes, maxParallelRepairingNodes_);
          DARABONBA_PTR_FROM_JSON(max_unhealthy_nodes_threshold, maxUnhealthyNodesThreshold_);
          DARABONBA_PTR_FROM_JSON(restart_node, restartNode_);
        };
        AutoRepairPolicy() = default ;
        AutoRepairPolicy(const AutoRepairPolicy &) = default ;
        AutoRepairPolicy(AutoRepairPolicy &&) = default ;
        AutoRepairPolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~AutoRepairPolicy() = default ;
        AutoRepairPolicy& operator=(const AutoRepairPolicy &) = default ;
        AutoRepairPolicy& operator=(AutoRepairPolicy &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->approvalRequired_ == nullptr
        && this->autoRepairPolicyId_ == nullptr && this->maxParallelRepairingNodes_ == nullptr && this->maxUnhealthyNodesThreshold_ == nullptr && this->restartNode_ == nullptr; };
        // approvalRequired Field Functions 
        bool hasApprovalRequired() const { return this->approvalRequired_ != nullptr;};
        void deleteApprovalRequired() { this->approvalRequired_ = nullptr;};
        inline bool getApprovalRequired() const { DARABONBA_PTR_GET_DEFAULT(approvalRequired_, false) };
        inline AutoRepairPolicy& setApprovalRequired(bool approvalRequired) { DARABONBA_PTR_SET_VALUE(approvalRequired_, approvalRequired) };


        // autoRepairPolicyId Field Functions 
        bool hasAutoRepairPolicyId() const { return this->autoRepairPolicyId_ != nullptr;};
        void deleteAutoRepairPolicyId() { this->autoRepairPolicyId_ = nullptr;};
        inline string getAutoRepairPolicyId() const { DARABONBA_PTR_GET_DEFAULT(autoRepairPolicyId_, "") };
        inline AutoRepairPolicy& setAutoRepairPolicyId(string autoRepairPolicyId) { DARABONBA_PTR_SET_VALUE(autoRepairPolicyId_, autoRepairPolicyId) };


        // maxParallelRepairingNodes Field Functions 
        bool hasMaxParallelRepairingNodes() const { return this->maxParallelRepairingNodes_ != nullptr;};
        void deleteMaxParallelRepairingNodes() { this->maxParallelRepairingNodes_ = nullptr;};
        inline string getMaxParallelRepairingNodes() const { DARABONBA_PTR_GET_DEFAULT(maxParallelRepairingNodes_, "") };
        inline AutoRepairPolicy& setMaxParallelRepairingNodes(string maxParallelRepairingNodes) { DARABONBA_PTR_SET_VALUE(maxParallelRepairingNodes_, maxParallelRepairingNodes) };


        // maxUnhealthyNodesThreshold Field Functions 
        bool hasMaxUnhealthyNodesThreshold() const { return this->maxUnhealthyNodesThreshold_ != nullptr;};
        void deleteMaxUnhealthyNodesThreshold() { this->maxUnhealthyNodesThreshold_ = nullptr;};
        inline string getMaxUnhealthyNodesThreshold() const { DARABONBA_PTR_GET_DEFAULT(maxUnhealthyNodesThreshold_, "") };
        inline AutoRepairPolicy& setMaxUnhealthyNodesThreshold(string maxUnhealthyNodesThreshold) { DARABONBA_PTR_SET_VALUE(maxUnhealthyNodesThreshold_, maxUnhealthyNodesThreshold) };


        // restartNode Field Functions 
        bool hasRestartNode() const { return this->restartNode_ != nullptr;};
        void deleteRestartNode() { this->restartNode_ = nullptr;};
        inline bool getRestartNode() const { DARABONBA_PTR_GET_DEFAULT(restartNode_, false) };
        inline AutoRepairPolicy& setRestartNode(bool restartNode) { DARABONBA_PTR_SET_VALUE(restartNode_, restartNode) };


      protected:
        // ノードの修復に手動での承認が必要かどうかを指定します。
        shared_ptr<bool> approvalRequired_ {};
        // 自動修復ポリシーの ID。
        shared_ptr<string> autoRepairPolicyId_ {};
        // ノードプール内に多数の異常なノードが存在する場合に同時に修復できるノードの最大数または割合。
        shared_ptr<string> maxParallelRepairingNodes_ {};
        // 自動修復のサーキットブレーカーしきい値。失敗したノードの数または割合がこのしきい値を超えると、自動修復プロセスはサーキットブレーカー状態に入り、新しい自動修復アクションの開始を停止します。
        shared_ptr<string> maxUnhealthyNodesThreshold_ {};
        // ノードの再起動を許可するかどうかを指定します。このパラメーターは、auto_repair が true に設定されている場合にのみ効果を発揮します。有効な値:
        // 
        // - true: ノードの再起動を許可します。
        // - false: ノードの再起動を許可しません。
        shared_ptr<bool> restartNode_ {};
      };

      virtual bool empty() const override { return this->autoFaultDiagnosis_ == nullptr
        && this->autoRepair_ == nullptr && this->autoRepairPolicy_ == nullptr && this->autoUpgrade_ == nullptr && this->autoUpgradePolicy_ == nullptr && this->autoVulFix_ == nullptr
        && this->autoVulFixPolicy_ == nullptr && this->driftEnabled_ == nullptr && this->enable_ == nullptr && this->upgradeConfig_ == nullptr; };
      // autoFaultDiagnosis Field Functions 
      bool hasAutoFaultDiagnosis() const { return this->autoFaultDiagnosis_ != nullptr;};
      void deleteAutoFaultDiagnosis() { this->autoFaultDiagnosis_ = nullptr;};
      inline bool getAutoFaultDiagnosis() const { DARABONBA_PTR_GET_DEFAULT(autoFaultDiagnosis_, false) };
      inline Management& setAutoFaultDiagnosis(bool autoFaultDiagnosis) { DARABONBA_PTR_SET_VALUE(autoFaultDiagnosis_, autoFaultDiagnosis) };


      // autoRepair Field Functions 
      bool hasAutoRepair() const { return this->autoRepair_ != nullptr;};
      void deleteAutoRepair() { this->autoRepair_ = nullptr;};
      inline bool getAutoRepair() const { DARABONBA_PTR_GET_DEFAULT(autoRepair_, false) };
      inline Management& setAutoRepair(bool autoRepair) { DARABONBA_PTR_SET_VALUE(autoRepair_, autoRepair) };


      // autoRepairPolicy Field Functions 
      bool hasAutoRepairPolicy() const { return this->autoRepairPolicy_ != nullptr;};
      void deleteAutoRepairPolicy() { this->autoRepairPolicy_ = nullptr;};
      inline const Management::AutoRepairPolicy & getAutoRepairPolicy() const { DARABONBA_PTR_GET_CONST(autoRepairPolicy_, Management::AutoRepairPolicy) };
      inline Management::AutoRepairPolicy getAutoRepairPolicy() { DARABONBA_PTR_GET(autoRepairPolicy_, Management::AutoRepairPolicy) };
      inline Management& setAutoRepairPolicy(const Management::AutoRepairPolicy & autoRepairPolicy) { DARABONBA_PTR_SET_VALUE(autoRepairPolicy_, autoRepairPolicy) };
      inline Management& setAutoRepairPolicy(Management::AutoRepairPolicy && autoRepairPolicy) { DARABONBA_PTR_SET_RVALUE(autoRepairPolicy_, autoRepairPolicy) };


      // autoUpgrade Field Functions 
      bool hasAutoUpgrade() const { return this->autoUpgrade_ != nullptr;};
      void deleteAutoUpgrade() { this->autoUpgrade_ = nullptr;};
      inline bool getAutoUpgrade() const { DARABONBA_PTR_GET_DEFAULT(autoUpgrade_, false) };
      inline Management& setAutoUpgrade(bool autoUpgrade) { DARABONBA_PTR_SET_VALUE(autoUpgrade_, autoUpgrade) };


      // autoUpgradePolicy Field Functions 
      bool hasAutoUpgradePolicy() const { return this->autoUpgradePolicy_ != nullptr;};
      void deleteAutoUpgradePolicy() { this->autoUpgradePolicy_ = nullptr;};
      inline const Management::AutoUpgradePolicy & getAutoUpgradePolicy() const { DARABONBA_PTR_GET_CONST(autoUpgradePolicy_, Management::AutoUpgradePolicy) };
      inline Management::AutoUpgradePolicy getAutoUpgradePolicy() { DARABONBA_PTR_GET(autoUpgradePolicy_, Management::AutoUpgradePolicy) };
      inline Management& setAutoUpgradePolicy(const Management::AutoUpgradePolicy & autoUpgradePolicy) { DARABONBA_PTR_SET_VALUE(autoUpgradePolicy_, autoUpgradePolicy) };
      inline Management& setAutoUpgradePolicy(Management::AutoUpgradePolicy && autoUpgradePolicy) { DARABONBA_PTR_SET_RVALUE(autoUpgradePolicy_, autoUpgradePolicy) };


      // autoVulFix Field Functions 
      bool hasAutoVulFix() const { return this->autoVulFix_ != nullptr;};
      void deleteAutoVulFix() { this->autoVulFix_ = nullptr;};
      inline bool getAutoVulFix() const { DARABONBA_PTR_GET_DEFAULT(autoVulFix_, false) };
      inline Management& setAutoVulFix(bool autoVulFix) { DARABONBA_PTR_SET_VALUE(autoVulFix_, autoVulFix) };


      // autoVulFixPolicy Field Functions 
      bool hasAutoVulFixPolicy() const { return this->autoVulFixPolicy_ != nullptr;};
      void deleteAutoVulFixPolicy() { this->autoVulFixPolicy_ = nullptr;};
      inline const Management::AutoVulFixPolicy & getAutoVulFixPolicy() const { DARABONBA_PTR_GET_CONST(autoVulFixPolicy_, Management::AutoVulFixPolicy) };
      inline Management::AutoVulFixPolicy getAutoVulFixPolicy() { DARABONBA_PTR_GET(autoVulFixPolicy_, Management::AutoVulFixPolicy) };
      inline Management& setAutoVulFixPolicy(const Management::AutoVulFixPolicy & autoVulFixPolicy) { DARABONBA_PTR_SET_VALUE(autoVulFixPolicy_, autoVulFixPolicy) };
      inline Management& setAutoVulFixPolicy(Management::AutoVulFixPolicy && autoVulFixPolicy) { DARABONBA_PTR_SET_RVALUE(autoVulFixPolicy_, autoVulFixPolicy) };


      // driftEnabled Field Functions 
      bool hasDriftEnabled() const { return this->driftEnabled_ != nullptr;};
      void deleteDriftEnabled() { this->driftEnabled_ = nullptr;};
      inline bool getDriftEnabled() const { DARABONBA_PTR_GET_DEFAULT(driftEnabled_, false) };
      inline Management& setDriftEnabled(bool driftEnabled) { DARABONBA_PTR_SET_VALUE(driftEnabled_, driftEnabled) };


      // enable Field Functions 
      bool hasEnable() const { return this->enable_ != nullptr;};
      void deleteEnable() { this->enable_ = nullptr;};
      inline bool getEnable() const { DARABONBA_PTR_GET_DEFAULT(enable_, false) };
      inline Management& setEnable(bool enable) { DARABONBA_PTR_SET_VALUE(enable_, enable) };


      // upgradeConfig Field Functions 
      bool hasUpgradeConfig() const { return this->upgradeConfig_ != nullptr;};
      void deleteUpgradeConfig() { this->upgradeConfig_ = nullptr;};
      inline const Management::UpgradeConfig & getUpgradeConfig() const { DARABONBA_PTR_GET_CONST(upgradeConfig_, Management::UpgradeConfig) };
      inline Management::UpgradeConfig getUpgradeConfig() { DARABONBA_PTR_GET(upgradeConfig_, Management::UpgradeConfig) };
      inline Management& setUpgradeConfig(const Management::UpgradeConfig & upgradeConfig) { DARABONBA_PTR_SET_VALUE(upgradeConfig_, upgradeConfig) };
      inline Management& setUpgradeConfig(Management::UpgradeConfig && upgradeConfig) { DARABONBA_PTR_SET_RVALUE(upgradeConfig_, upgradeConfig) };


    protected:
      // ノードの自動修復のために Elastic Compute Service (ECS) の障害検出を有効にするかどうかを指定します。
      shared_ptr<bool> autoFaultDiagnosis_ {};
      // 自動修復を有効にするかどうかを指定します。このパラメーターは、enable が true に設定されている場合にのみ効果を発揮します。有効な値:
      // 
      // - true: 自動修復を有効にします。
      // - false: 自動修復を無効にします。
      shared_ptr<bool> autoRepair_ {};
      // ノードの自動修復ポリシー。
      shared_ptr<Management::AutoRepairPolicy> autoRepairPolicy_ {};
      // ノードを自動的にスペックアップするかどうかを指定します。このパラメーターは、enable が true に設定されている場合にのみ効果を発揮します。有効な値:
      // - true: 自動スペックアップを有効にします。
      // - false: 自動スペックアップを無効にします。
      shared_ptr<bool> autoUpgrade_ {};
      // 自動スペックアップポリシー。
      shared_ptr<Management::AutoUpgradePolicy> autoUpgradePolicy_ {};
      // Common Vulnerabilities and Exposures (CVE) を自動的に修復するかどうかを指定します。このパラメーターは、enable が true に設定されている場合にのみ効果を発揮します。有効な値:
      // 
      // - true: CVE を自動的に修復します。
      // - false: CVE を自動的に修復しません。
      shared_ptr<bool> autoVulFix_ {};
      // CVE を自動的に修復するためのポリシー。
      shared_ptr<Management::AutoVulFixPolicy> autoVulFixPolicy_ {};
      // ノードローテーションを有効にするかどうかを指定します。この特徴はインテリジェントマネージドノードプールでのみサポートされており、デフォルトで有効になっています。通常のノードプールではサポートされていません。
      shared_ptr<bool> driftEnabled_ {};
      // マネージドノードプールを有効にするかどうかを指定します。有効な値:
      // 
      // - true: マネージドノードプールを有効にします。
      // - false: マネージドノードプールを有効にしません。その他の関連構成は、enable が true に設定されている場合にのみ効果を発揮します。
      shared_ptr<bool> enable_ {};
      // 自動スペックアップの構成。このパラメーターは、enable が true に設定されている場合にのみ効果を発揮します。
      shared_ptr<Management::UpgradeConfig> upgradeConfig_ {};
    };

    class KubernetesConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const KubernetesConfig& obj) { 
        DARABONBA_PTR_TO_JSON(cms_enabled, cmsEnabled_);
        DARABONBA_PTR_TO_JSON(cpu_policy, cpuPolicy_);
        DARABONBA_PTR_TO_JSON(labels, labels_);
        DARABONBA_PTR_TO_JSON(node_name_mode, nodeNameMode_);
        DARABONBA_PTR_TO_JSON(pre_user_data, preUserData_);
        DARABONBA_PTR_TO_JSON(runtime, runtime_);
        DARABONBA_PTR_TO_JSON(runtime_version, runtimeVersion_);
        DARABONBA_PTR_TO_JSON(taints, taints_);
        DARABONBA_PTR_TO_JSON(unschedulable, unschedulable_);
        DARABONBA_PTR_TO_JSON(user_data, userData_);
      };
      friend void from_json(const Darabonba::Json& j, KubernetesConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(cms_enabled, cmsEnabled_);
        DARABONBA_PTR_FROM_JSON(cpu_policy, cpuPolicy_);
        DARABONBA_PTR_FROM_JSON(labels, labels_);
        DARABONBA_PTR_FROM_JSON(node_name_mode, nodeNameMode_);
        DARABONBA_PTR_FROM_JSON(pre_user_data, preUserData_);
        DARABONBA_PTR_FROM_JSON(runtime, runtime_);
        DARABONBA_PTR_FROM_JSON(runtime_version, runtimeVersion_);
        DARABONBA_PTR_FROM_JSON(taints, taints_);
        DARABONBA_PTR_FROM_JSON(unschedulable, unschedulable_);
        DARABONBA_PTR_FROM_JSON(user_data, userData_);
      };
      KubernetesConfig() = default ;
      KubernetesConfig(const KubernetesConfig &) = default ;
      KubernetesConfig(KubernetesConfig &&) = default ;
      KubernetesConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~KubernetesConfig() = default ;
      KubernetesConfig& operator=(const KubernetesConfig &) = default ;
      KubernetesConfig& operator=(KubernetesConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->cmsEnabled_ == nullptr
        && this->cpuPolicy_ == nullptr && this->labels_ == nullptr && this->nodeNameMode_ == nullptr && this->preUserData_ == nullptr && this->runtime_ == nullptr
        && this->runtimeVersion_ == nullptr && this->taints_ == nullptr && this->unschedulable_ == nullptr && this->userData_ == nullptr; };
      // cmsEnabled Field Functions 
      bool hasCmsEnabled() const { return this->cmsEnabled_ != nullptr;};
      void deleteCmsEnabled() { this->cmsEnabled_ = nullptr;};
      inline bool getCmsEnabled() const { DARABONBA_PTR_GET_DEFAULT(cmsEnabled_, false) };
      inline KubernetesConfig& setCmsEnabled(bool cmsEnabled) { DARABONBA_PTR_SET_VALUE(cmsEnabled_, cmsEnabled) };


      // cpuPolicy Field Functions 
      bool hasCpuPolicy() const { return this->cpuPolicy_ != nullptr;};
      void deleteCpuPolicy() { this->cpuPolicy_ = nullptr;};
      inline string getCpuPolicy() const { DARABONBA_PTR_GET_DEFAULT(cpuPolicy_, "") };
      inline KubernetesConfig& setCpuPolicy(string cpuPolicy) { DARABONBA_PTR_SET_VALUE(cpuPolicy_, cpuPolicy) };


      // labels Field Functions 
      bool hasLabels() const { return this->labels_ != nullptr;};
      void deleteLabels() { this->labels_ = nullptr;};
      inline const vector<Tag> & getLabels() const { DARABONBA_PTR_GET_CONST(labels_, vector<Tag>) };
      inline vector<Tag> getLabels() { DARABONBA_PTR_GET(labels_, vector<Tag>) };
      inline KubernetesConfig& setLabels(const vector<Tag> & labels) { DARABONBA_PTR_SET_VALUE(labels_, labels) };
      inline KubernetesConfig& setLabels(vector<Tag> && labels) { DARABONBA_PTR_SET_RVALUE(labels_, labels) };


      // nodeNameMode Field Functions 
      bool hasNodeNameMode() const { return this->nodeNameMode_ != nullptr;};
      void deleteNodeNameMode() { this->nodeNameMode_ = nullptr;};
      inline string getNodeNameMode() const { DARABONBA_PTR_GET_DEFAULT(nodeNameMode_, "") };
      inline KubernetesConfig& setNodeNameMode(string nodeNameMode) { DARABONBA_PTR_SET_VALUE(nodeNameMode_, nodeNameMode) };


      // preUserData Field Functions 
      bool hasPreUserData() const { return this->preUserData_ != nullptr;};
      void deletePreUserData() { this->preUserData_ = nullptr;};
      inline string getPreUserData() const { DARABONBA_PTR_GET_DEFAULT(preUserData_, "") };
      inline KubernetesConfig& setPreUserData(string preUserData) { DARABONBA_PTR_SET_VALUE(preUserData_, preUserData) };


      // runtime Field Functions 
      bool hasRuntime() const { return this->runtime_ != nullptr;};
      void deleteRuntime() { this->runtime_ = nullptr;};
      inline string getRuntime() const { DARABONBA_PTR_GET_DEFAULT(runtime_, "") };
      inline KubernetesConfig& setRuntime(string runtime) { DARABONBA_PTR_SET_VALUE(runtime_, runtime) };


      // runtimeVersion Field Functions 
      bool hasRuntimeVersion() const { return this->runtimeVersion_ != nullptr;};
      void deleteRuntimeVersion() { this->runtimeVersion_ = nullptr;};
      inline string getRuntimeVersion() const { DARABONBA_PTR_GET_DEFAULT(runtimeVersion_, "") };
      inline KubernetesConfig& setRuntimeVersion(string runtimeVersion) { DARABONBA_PTR_SET_VALUE(runtimeVersion_, runtimeVersion) };


      // taints Field Functions 
      bool hasTaints() const { return this->taints_ != nullptr;};
      void deleteTaints() { this->taints_ = nullptr;};
      inline const vector<Taint> & getTaints() const { DARABONBA_PTR_GET_CONST(taints_, vector<Taint>) };
      inline vector<Taint> getTaints() { DARABONBA_PTR_GET(taints_, vector<Taint>) };
      inline KubernetesConfig& setTaints(const vector<Taint> & taints) { DARABONBA_PTR_SET_VALUE(taints_, taints) };
      inline KubernetesConfig& setTaints(vector<Taint> && taints) { DARABONBA_PTR_SET_RVALUE(taints_, taints) };


      // unschedulable Field Functions 
      bool hasUnschedulable() const { return this->unschedulable_ != nullptr;};
      void deleteUnschedulable() { this->unschedulable_ = nullptr;};
      inline bool getUnschedulable() const { DARABONBA_PTR_GET_DEFAULT(unschedulable_, false) };
      inline KubernetesConfig& setUnschedulable(bool unschedulable) { DARABONBA_PTR_SET_VALUE(unschedulable_, unschedulable) };


      // userData Field Functions 
      bool hasUserData() const { return this->userData_ != nullptr;};
      void deleteUserData() { this->userData_ = nullptr;};
      inline string getUserData() const { DARABONBA_PTR_GET_DEFAULT(userData_, "") };
      inline KubernetesConfig& setUserData(string userData) { DARABONBA_PTR_SET_VALUE(userData_, userData) };


    protected:
      // ECS ノードに CloudMonitor をインストールするかどうかを指定します。インストール後、CloudMonitor コンソールで作成された ECS インスタンスのモニタリング情報のビューを確認できます。推奨。有効な値:
      // 
      // - true: ECS ノードに CloudMonitor をインストールします。
      // - false: ECS ノードに CloudMonitor をインストールしません。
      shared_ptr<bool> cmsEnabled_ {};
      // ノードの CPU 管理ポリシー。クラスターバージョンが 1.12.6 以降の場合、次の 2 つのポリシーがサポートされています。
      // 
      // - static: 静的ポリシー。ノード上の特定のリソース特性を持つ Pod の CPU アフィニティと排他性を強化できます。
      // - none: 既存のデフォルト CPU アフィニティスキームが有効であることを示します。
      shared_ptr<string> cpuPolicy_ {};
      // ノードのタグ。
      shared_ptr<vector<Tag>> labels_ {};
      // カスタムノード名。
      // 
      // ノード名は、プレフィックス + ノード IP アドレスの部分文字列 + サフィックスの 3 つの部分で構成されます。
      //  
      // - プレフィックスとサフィックスは、ドット (.) で区切られた 1 つ以上の部分で構成できます。各部分には、小文字、数字、ハイフン (-) を含めることができます。ノード名は、小文字または数字で始まり、小文字または数字で終わる必要があります。
      // - IP アドレスの部分文字列の長さは、ノード IP アドレスの末尾から切り捨てられる桁数を指します。有効な値: 5 ～ 12。
      //  
      // たとえば、ノード IP アドレスが 192.168.0.55 で、指定されたプレフィックスが aliyun.com、IP アドレスの部分文字列の長さが 5、サフィックスが test の場合、ノード名は aliyun.com00055test になります。
      shared_ptr<string> nodeNameMode_ {};
      // ノードプールの事前カスタムデータ。ノードの初期化前に実行されるスクリプトを指します。詳細については、「[インスタンスユーザーデータの生成](https://help.aliyun.com/document_detail/49121.html)」を参照してください。
      shared_ptr<string> preUserData_ {};
      // コンテナランタイムの名前。ACK は次の 3 つのコンテナランタイムをサポートしています。
      // 
      // - containerd: 推奨。すべてのクラスターバージョンでサポートされています。
      // - Sandboxed-Container.runv: より高い隔離を提供するサンドボックスコンテナ。バージョン 1.31 以前のクラスターでサポートされています。
      // - docker: 保守終了。バージョン 1.22 以前のクラスターでサポートされています。
      shared_ptr<string> runtime_ {};
      // コンテナランタイムのバージョン。
      shared_ptr<string> runtimeVersion_ {};
      // ノードの Taint 情報。Taint と Toleration は連携して機能し、Pod が不適切なノードにスケジューリングされたりエビクションされたりするのを防ぎます。詳細については、「[Taint と Toleration](https://kubernetes.io/zh/docs/concepts/scheduling-eviction/taint-and-toleration/)」を参照してください。
      shared_ptr<vector<Taint>> taints_ {};
      // スケールアウト後にノードがスケジュール不可になるかどうかを指定します。
      // 
      // - true: スケジュール不可。
      // 
      // - false: スケジュール可能。
      shared_ptr<bool> unschedulable_ {};
      // ノードプールのカスタムデータ。ノードの初期化後に実行されるスクリプトを指します。詳細については、「[インスタンスユーザーデータの生成](https://help.aliyun.com/document_detail/49121.html)」を参照してください。
      shared_ptr<string> userData_ {};
    };

    class InterconnectConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const InterconnectConfig& obj) { 
        DARABONBA_PTR_TO_JSON(bandwidth, bandwidth_);
        DARABONBA_PTR_TO_JSON(ccn_id, ccnId_);
        DARABONBA_PTR_TO_JSON(ccn_region_id, ccnRegionId_);
        DARABONBA_PTR_TO_JSON(cen_id, cenId_);
        DARABONBA_PTR_TO_JSON(improved_period, improvedPeriod_);
      };
      friend void from_json(const Darabonba::Json& j, InterconnectConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(bandwidth, bandwidth_);
        DARABONBA_PTR_FROM_JSON(ccn_id, ccnId_);
        DARABONBA_PTR_FROM_JSON(ccn_region_id, ccnRegionId_);
        DARABONBA_PTR_FROM_JSON(cen_id, cenId_);
        DARABONBA_PTR_FROM_JSON(improved_period, improvedPeriod_);
      };
      InterconnectConfig() = default ;
      InterconnectConfig(const InterconnectConfig &) = default ;
      InterconnectConfig(InterconnectConfig &&) = default ;
      InterconnectConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~InterconnectConfig() = default ;
      InterconnectConfig& operator=(const InterconnectConfig &) = default ;
      InterconnectConfig& operator=(InterconnectConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->bandwidth_ == nullptr
        && this->ccnId_ == nullptr && this->ccnRegionId_ == nullptr && this->cenId_ == nullptr && this->improvedPeriod_ == nullptr; };
      // bandwidth Field Functions 
      bool hasBandwidth() const { return this->bandwidth_ != nullptr;};
      void deleteBandwidth() { this->bandwidth_ = nullptr;};
      inline int64_t getBandwidth() const { DARABONBA_PTR_GET_DEFAULT(bandwidth_, 0L) };
      inline InterconnectConfig& setBandwidth(int64_t bandwidth) { DARABONBA_PTR_SET_VALUE(bandwidth_, bandwidth) };


      // ccnId Field Functions 
      bool hasCcnId() const { return this->ccnId_ != nullptr;};
      void deleteCcnId() { this->ccnId_ = nullptr;};
      inline string getCcnId() const { DARABONBA_PTR_GET_DEFAULT(ccnId_, "") };
      inline InterconnectConfig& setCcnId(string ccnId) { DARABONBA_PTR_SET_VALUE(ccnId_, ccnId) };


      // ccnRegionId Field Functions 
      bool hasCcnRegionId() const { return this->ccnRegionId_ != nullptr;};
      void deleteCcnRegionId() { this->ccnRegionId_ = nullptr;};
      inline string getCcnRegionId() const { DARABONBA_PTR_GET_DEFAULT(ccnRegionId_, "") };
      inline InterconnectConfig& setCcnRegionId(string ccnRegionId) { DARABONBA_PTR_SET_VALUE(ccnRegionId_, ccnRegionId) };


      // cenId Field Functions 
      bool hasCenId() const { return this->cenId_ != nullptr;};
      void deleteCenId() { this->cenId_ = nullptr;};
      inline string getCenId() const { DARABONBA_PTR_GET_DEFAULT(cenId_, "") };
      inline InterconnectConfig& setCenId(string cenId) { DARABONBA_PTR_SET_VALUE(cenId_, cenId) };


      // improvedPeriod Field Functions 
      bool hasImprovedPeriod() const { return this->improvedPeriod_ != nullptr;};
      void deleteImprovedPeriod() { this->improvedPeriod_ = nullptr;};
      inline string getImprovedPeriod() const { DARABONBA_PTR_GET_DEFAULT(improvedPeriod_, "") };
      inline InterconnectConfig& setImprovedPeriod(string improvedPeriod) { DARABONBA_PTR_SET_VALUE(improvedPeriod_, improvedPeriod) };


    protected:
      // **[非推奨]**
      // 
      // エッジ最適化ノードプールのネットワーク帯域幅 (Mbit/s)。
      shared_ptr<int64_t> bandwidth_ {};
      // **[非推奨]**
      // 
      // エッジ最適化ノードプールにアタッチされた Cloud Connect Network (CCN) のインスタンス ID。
      shared_ptr<string> ccnId_ {};
      // **[非推奨]**
      // 
      // エッジ最適化ノードプールにバインドされた CCN インスタンスのリージョン。
      shared_ptr<string> ccnRegionId_ {};
      // **[非推奨]**
      // 
      // エッジ最適化ノードプールにアタッチされた Cloud Enterprise Network (CEN) のインスタンス ID。
      shared_ptr<string> cenId_ {};
      // **[非推奨]**
      // 
      // エッジ最適化ノードプールのサブスクリプション期間 (月)。
      shared_ptr<string> improvedPeriod_ {};
    };

    class EfloNodeGroup : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const EfloNodeGroup& obj) { 
        DARABONBA_PTR_TO_JSON(auto_attach_enabled, autoAttachEnabled_);
        DARABONBA_PTR_TO_JSON(cluster_id, clusterId_);
        DARABONBA_PTR_TO_JSON(group_id, groupId_);
        DARABONBA_PTR_TO_JSON(worker_ram_role_name, workerRamRoleName_);
      };
      friend void from_json(const Darabonba::Json& j, EfloNodeGroup& obj) { 
        DARABONBA_PTR_FROM_JSON(auto_attach_enabled, autoAttachEnabled_);
        DARABONBA_PTR_FROM_JSON(cluster_id, clusterId_);
        DARABONBA_PTR_FROM_JSON(group_id, groupId_);
        DARABONBA_PTR_FROM_JSON(worker_ram_role_name, workerRamRoleName_);
      };
      EfloNodeGroup() = default ;
      EfloNodeGroup(const EfloNodeGroup &) = default ;
      EfloNodeGroup(EfloNodeGroup &&) = default ;
      EfloNodeGroup(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~EfloNodeGroup() = default ;
      EfloNodeGroup& operator=(const EfloNodeGroup &) = default ;
      EfloNodeGroup& operator=(EfloNodeGroup &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->autoAttachEnabled_ == nullptr
        && this->clusterId_ == nullptr && this->groupId_ == nullptr && this->workerRamRoleName_ == nullptr; };
      // autoAttachEnabled Field Functions 
      bool hasAutoAttachEnabled() const { return this->autoAttachEnabled_ != nullptr;};
      void deleteAutoAttachEnabled() { this->autoAttachEnabled_ = nullptr;};
      inline bool getAutoAttachEnabled() const { DARABONBA_PTR_GET_DEFAULT(autoAttachEnabled_, false) };
      inline EfloNodeGroup& setAutoAttachEnabled(bool autoAttachEnabled) { DARABONBA_PTR_SET_VALUE(autoAttachEnabled_, autoAttachEnabled) };


      // clusterId Field Functions 
      bool hasClusterId() const { return this->clusterId_ != nullptr;};
      void deleteClusterId() { this->clusterId_ = nullptr;};
      inline string getClusterId() const { DARABONBA_PTR_GET_DEFAULT(clusterId_, "") };
      inline EfloNodeGroup& setClusterId(string clusterId) { DARABONBA_PTR_SET_VALUE(clusterId_, clusterId) };


      // groupId Field Functions 
      bool hasGroupId() const { return this->groupId_ != nullptr;};
      void deleteGroupId() { this->groupId_ = nullptr;};
      inline string getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, "") };
      inline EfloNodeGroup& setGroupId(string groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


      // workerRamRoleName Field Functions 
      bool hasWorkerRamRoleName() const { return this->workerRamRoleName_ != nullptr;};
      void deleteWorkerRamRoleName() { this->workerRamRoleName_ = nullptr;};
      inline string getWorkerRamRoleName() const { DARABONBA_PTR_GET_DEFAULT(workerRamRoleName_, "") };
      inline EfloNodeGroup& setWorkerRamRoleName(string workerRamRoleName) { DARABONBA_PTR_SET_VALUE(workerRamRoleName_, workerRamRoleName) };


    protected:
      // Lingjun ノードプールで自動追加が有効かどうかを示します。
      shared_ptr<bool> autoAttachEnabled_ {};
      // Lingjun クラスターの ID。
      shared_ptr<string> clusterId_ {};
      // Lingjun グループの ID。
      shared_ptr<string> groupId_ {};
      // Lingjun ノードプールで使用される作業 RAM ロール。
      shared_ptr<string> workerRamRoleName_ {};
    };

    class AutoScaling : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AutoScaling& obj) { 
        DARABONBA_PTR_TO_JSON(eip_bandwidth, eipBandwidth_);
        DARABONBA_PTR_TO_JSON(eip_internet_charge_type, eipInternetChargeType_);
        DARABONBA_PTR_TO_JSON(enable, enable_);
        DARABONBA_PTR_TO_JSON(is_bond_eip, isBondEip_);
        DARABONBA_PTR_TO_JSON(max_instances, maxInstances_);
        DARABONBA_PTR_TO_JSON(min_instances, minInstances_);
        DARABONBA_PTR_TO_JSON(priority_policy, priorityPolicy_);
        DARABONBA_PTR_TO_JSON(scaling_config, scalingConfig_);
        DARABONBA_PTR_TO_JSON(scaling_config_enabled, scalingConfigEnabled_);
        DARABONBA_PTR_TO_JSON(type, type_);
      };
      friend void from_json(const Darabonba::Json& j, AutoScaling& obj) { 
        DARABONBA_PTR_FROM_JSON(eip_bandwidth, eipBandwidth_);
        DARABONBA_PTR_FROM_JSON(eip_internet_charge_type, eipInternetChargeType_);
        DARABONBA_PTR_FROM_JSON(enable, enable_);
        DARABONBA_PTR_FROM_JSON(is_bond_eip, isBondEip_);
        DARABONBA_PTR_FROM_JSON(max_instances, maxInstances_);
        DARABONBA_PTR_FROM_JSON(min_instances, minInstances_);
        DARABONBA_PTR_FROM_JSON(priority_policy, priorityPolicy_);
        DARABONBA_PTR_FROM_JSON(scaling_config, scalingConfig_);
        DARABONBA_PTR_FROM_JSON(scaling_config_enabled, scalingConfigEnabled_);
        DARABONBA_PTR_FROM_JSON(type, type_);
      };
      AutoScaling() = default ;
      AutoScaling(const AutoScaling &) = default ;
      AutoScaling(AutoScaling &&) = default ;
      AutoScaling(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AutoScaling() = default ;
      AutoScaling& operator=(const AutoScaling &) = default ;
      AutoScaling& operator=(AutoScaling &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ScalingConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ScalingConfig& obj) { 
          DARABONBA_PTR_TO_JSON(gpu_utilization_threshold, gpuUtilizationThreshold_);
          DARABONBA_PTR_TO_JSON(scale_down_enabled, scaleDownEnabled_);
          DARABONBA_PTR_TO_JSON(unneeded_duration, unneededDuration_);
          DARABONBA_PTR_TO_JSON(utilization_threshold, utilizationThreshold_);
        };
        friend void from_json(const Darabonba::Json& j, ScalingConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(gpu_utilization_threshold, gpuUtilizationThreshold_);
          DARABONBA_PTR_FROM_JSON(scale_down_enabled, scaleDownEnabled_);
          DARABONBA_PTR_FROM_JSON(unneeded_duration, unneededDuration_);
          DARABONBA_PTR_FROM_JSON(utilization_threshold, utilizationThreshold_);
        };
        ScalingConfig() = default ;
        ScalingConfig(const ScalingConfig &) = default ;
        ScalingConfig(ScalingConfig &&) = default ;
        ScalingConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ScalingConfig() = default ;
        ScalingConfig& operator=(const ScalingConfig &) = default ;
        ScalingConfig& operator=(ScalingConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->gpuUtilizationThreshold_ == nullptr
        && this->scaleDownEnabled_ == nullptr && this->unneededDuration_ == nullptr && this->utilizationThreshold_ == nullptr; };
        // gpuUtilizationThreshold Field Functions 
        bool hasGpuUtilizationThreshold() const { return this->gpuUtilizationThreshold_ != nullptr;};
        void deleteGpuUtilizationThreshold() { this->gpuUtilizationThreshold_ = nullptr;};
        inline string getGpuUtilizationThreshold() const { DARABONBA_PTR_GET_DEFAULT(gpuUtilizationThreshold_, "") };
        inline ScalingConfig& setGpuUtilizationThreshold(string gpuUtilizationThreshold) { DARABONBA_PTR_SET_VALUE(gpuUtilizationThreshold_, gpuUtilizationThreshold) };


        // scaleDownEnabled Field Functions 
        bool hasScaleDownEnabled() const { return this->scaleDownEnabled_ != nullptr;};
        void deleteScaleDownEnabled() { this->scaleDownEnabled_ = nullptr;};
        inline bool getScaleDownEnabled() const { DARABONBA_PTR_GET_DEFAULT(scaleDownEnabled_, false) };
        inline ScalingConfig& setScaleDownEnabled(bool scaleDownEnabled) { DARABONBA_PTR_SET_VALUE(scaleDownEnabled_, scaleDownEnabled) };


        // unneededDuration Field Functions 
        bool hasUnneededDuration() const { return this->unneededDuration_ != nullptr;};
        void deleteUnneededDuration() { this->unneededDuration_ = nullptr;};
        inline string getUnneededDuration() const { DARABONBA_PTR_GET_DEFAULT(unneededDuration_, "") };
        inline ScalingConfig& setUnneededDuration(string unneededDuration) { DARABONBA_PTR_SET_VALUE(unneededDuration_, unneededDuration) };


        // utilizationThreshold Field Functions 
        bool hasUtilizationThreshold() const { return this->utilizationThreshold_ != nullptr;};
        void deleteUtilizationThreshold() { this->utilizationThreshold_ = nullptr;};
        inline string getUtilizationThreshold() const { DARABONBA_PTR_GET_DEFAULT(utilizationThreshold_, "") };
        inline ScalingConfig& setUtilizationThreshold(string utilizationThreshold) { DARABONBA_PTR_SET_VALUE(utilizationThreshold_, utilizationThreshold) };


      protected:
        // GPU ノードの低使用率しきい値。有効な値: [0,1]。指定されていない場合、グローバルの --scale-down-gpu-utilization-threshold 値が継承されます。
        shared_ptr<string> gpuUtilizationThreshold_ {};
        // このノードプールのスケールダウンを有効にするかどうかを指定します。指定されていない場合、グローバルの --scale-down-enabled 値が継承されます。
        shared_ptr<bool> scaleDownEnabled_ {};
        // ノードがスケールダウンされるまでに継続的に低使用率である持続時間。10m や 1h などの Go の duration 構文を使用します。指定されていない場合、グローバルの --scale-down-unneeded-time 値が継承されます。
        shared_ptr<string> unneededDuration_ {};
        // 標準ノードの低使用率しきい値。有効な値: [0,1]。指定されていない場合、グローバルの --scale-down-utilization-threshold 値が継承されます。
        shared_ptr<string> utilizationThreshold_ {};
      };

      virtual bool empty() const override { return this->eipBandwidth_ == nullptr
        && this->eipInternetChargeType_ == nullptr && this->enable_ == nullptr && this->isBondEip_ == nullptr && this->maxInstances_ == nullptr && this->minInstances_ == nullptr
        && this->priorityPolicy_ == nullptr && this->scalingConfig_ == nullptr && this->scalingConfigEnabled_ == nullptr && this->type_ == nullptr; };
      // eipBandwidth Field Functions 
      bool hasEipBandwidth() const { return this->eipBandwidth_ != nullptr;};
      void deleteEipBandwidth() { this->eipBandwidth_ = nullptr;};
      inline int64_t getEipBandwidth() const { DARABONBA_PTR_GET_DEFAULT(eipBandwidth_, 0L) };
      inline AutoScaling& setEipBandwidth(int64_t eipBandwidth) { DARABONBA_PTR_SET_VALUE(eipBandwidth_, eipBandwidth) };


      // eipInternetChargeType Field Functions 
      bool hasEipInternetChargeType() const { return this->eipInternetChargeType_ != nullptr;};
      void deleteEipInternetChargeType() { this->eipInternetChargeType_ = nullptr;};
      inline string getEipInternetChargeType() const { DARABONBA_PTR_GET_DEFAULT(eipInternetChargeType_, "") };
      inline AutoScaling& setEipInternetChargeType(string eipInternetChargeType) { DARABONBA_PTR_SET_VALUE(eipInternetChargeType_, eipInternetChargeType) };


      // enable Field Functions 
      bool hasEnable() const { return this->enable_ != nullptr;};
      void deleteEnable() { this->enable_ = nullptr;};
      inline bool getEnable() const { DARABONBA_PTR_GET_DEFAULT(enable_, false) };
      inline AutoScaling& setEnable(bool enable) { DARABONBA_PTR_SET_VALUE(enable_, enable) };


      // isBondEip Field Functions 
      bool hasIsBondEip() const { return this->isBondEip_ != nullptr;};
      void deleteIsBondEip() { this->isBondEip_ = nullptr;};
      inline bool getIsBondEip() const { DARABONBA_PTR_GET_DEFAULT(isBondEip_, false) };
      inline AutoScaling& setIsBondEip(bool isBondEip) { DARABONBA_PTR_SET_VALUE(isBondEip_, isBondEip) };


      // maxInstances Field Functions 
      bool hasMaxInstances() const { return this->maxInstances_ != nullptr;};
      void deleteMaxInstances() { this->maxInstances_ = nullptr;};
      inline int64_t getMaxInstances() const { DARABONBA_PTR_GET_DEFAULT(maxInstances_, 0L) };
      inline AutoScaling& setMaxInstances(int64_t maxInstances) { DARABONBA_PTR_SET_VALUE(maxInstances_, maxInstances) };


      // minInstances Field Functions 
      bool hasMinInstances() const { return this->minInstances_ != nullptr;};
      void deleteMinInstances() { this->minInstances_ = nullptr;};
      inline int64_t getMinInstances() const { DARABONBA_PTR_GET_DEFAULT(minInstances_, 0L) };
      inline AutoScaling& setMinInstances(int64_t minInstances) { DARABONBA_PTR_SET_VALUE(minInstances_, minInstances) };


      // priorityPolicy Field Functions 
      bool hasPriorityPolicy() const { return this->priorityPolicy_ != nullptr;};
      void deletePriorityPolicy() { this->priorityPolicy_ = nullptr;};
      inline string getPriorityPolicy() const { DARABONBA_PTR_GET_DEFAULT(priorityPolicy_, "") };
      inline AutoScaling& setPriorityPolicy(string priorityPolicy) { DARABONBA_PTR_SET_VALUE(priorityPolicy_, priorityPolicy) };


      // scalingConfig Field Functions 
      bool hasScalingConfig() const { return this->scalingConfig_ != nullptr;};
      void deleteScalingConfig() { this->scalingConfig_ = nullptr;};
      inline const AutoScaling::ScalingConfig & getScalingConfig() const { DARABONBA_PTR_GET_CONST(scalingConfig_, AutoScaling::ScalingConfig) };
      inline AutoScaling::ScalingConfig getScalingConfig() { DARABONBA_PTR_GET(scalingConfig_, AutoScaling::ScalingConfig) };
      inline AutoScaling& setScalingConfig(const AutoScaling::ScalingConfig & scalingConfig) { DARABONBA_PTR_SET_VALUE(scalingConfig_, scalingConfig) };
      inline AutoScaling& setScalingConfig(AutoScaling::ScalingConfig && scalingConfig) { DARABONBA_PTR_SET_RVALUE(scalingConfig_, scalingConfig) };


      // scalingConfigEnabled Field Functions 
      bool hasScalingConfigEnabled() const { return this->scalingConfigEnabled_ != nullptr;};
      void deleteScalingConfigEnabled() { this->scalingConfigEnabled_ = nullptr;};
      inline bool getScalingConfigEnabled() const { DARABONBA_PTR_GET_DEFAULT(scalingConfigEnabled_, false) };
      inline AutoScaling& setScalingConfigEnabled(bool scalingConfigEnabled) { DARABONBA_PTR_SET_VALUE(scalingConfigEnabled_, scalingConfigEnabled) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline AutoScaling& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // Elastic IP (EIP) のピーク帯域幅。有効な値: 1～100。単位: Mbit/s。
      shared_ptr<int64_t> eipBandwidth_ {};
      // EIP の課金方法。有効な値:
      // - `PayByBandwidth`: 帯域幅課金。
      // - `PayByTraffic`: データ転送量課金。
      shared_ptr<string> eipInternetChargeType_ {};
      // auto scaling を有効にするかどうかを指定します。有効な値:
      // - `true`: ノードプールの auto scaling を有効にします。クラスターの容量計画がアプリケーション Pod のスケジューリング要件を満たせない場合、ACK は設定されたインスタンスの最小値と最大値に基づいてノードリソースを自動的にスケーリングします。Kubernetes 1.24 以降のクラスターでは、ジャストインタイム弾力性がデフォルトで有効になります。Kubernetes 1.24 より前のクラスターでは、auto scaling がデフォルトで有効になります。詳細については、「[ノードの auto scaling](https://help.aliyun.com/document_detail/2746785.html)」を参照してください。
      // - `false`: auto scaling を無効にします。ACK は、設定された期待ノード数に基づいてノードプール内のノード数を調整し、常にノード数を期待値に維持します。
      // このパラメーターが false にセットされている場合、`auto_scaling` 内の他の構成パラメーターは効果を発揮しません。
      shared_ptr<bool> enable_ {};
      // EIP をバインドするかどうかを指定します。有効な値:
      // - `true`: EIP をバインドします。
      // - `false`: EIP をバインドしません。
      shared_ptr<bool> isBondEip_ {};
      // 既存のインスタンスを除く、ノードプール内のスケーラブルなインスタンスの最大値。
      shared_ptr<int64_t> maxInstances_ {};
      // 既存のインスタンスを除く、ノードプール内のスケーラブルなインスタンスの最小値。
      shared_ptr<int64_t> minInstances_ {};
      // ノードプール内でのスケールアウトの優先ポリシー。有効な値: byInstanceType (ノードプールに渡されたインスタンスタイプの注文に基づいてスケールアウトします。ランクが高いほど優先度が高くなります)、byInstanceTypeFamily (ノードプールに渡されたインスタンスファミリーの注文に基づいてスケールアウトします。ランクが高いほど優先度が高くなります)、および none (優先ソートは実行されず、auto scaling コンポーネントがオンデマンドでインスタンスを選択します)。空の値または none は、優先ソートが実行されず、auto scaling コンポーネントがオンデマンドでインスタンスを選択することを示します。
      shared_ptr<string> priorityPolicy_ {};
      // ノードプールレベルのスケールダウン構成。この構成は scaling_config_enabled が true にセットされている場合にのみ効果を発揮します。指定されていないサブフィールドは、auto scaling コンポーネントのグローバル構成を継承します。
      shared_ptr<AutoScaling::ScalingConfig> scalingConfig_ {};
      // ノードプールレベルのスケーリング構成を有効にするかどうかを指定します。このパラメーターは scaling_config にのみ適用されます。
      shared_ptr<bool> scalingConfigEnabled_ {};
      // auto scaling タイプ。auto scaling インスタンスタイプによって分類されます。有効な値:
      // - `cpu`: スタンダードインスタンス。
      // - `gpu`: GPU アクセラレーションインスタンス。
      // - `gpushare`: 共有 GPU インスタンス。
      // - `spot`: スポットインスタンス。
      shared_ptr<string> type_ {};
    };

    class AutoMode : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AutoMode& obj) { 
        DARABONBA_PTR_TO_JSON(enable, enable_);
      };
      friend void from_json(const Darabonba::Json& j, AutoMode& obj) { 
        DARABONBA_PTR_FROM_JSON(enable, enable_);
      };
      AutoMode() = default ;
      AutoMode(const AutoMode &) = default ;
      AutoMode(AutoMode &&) = default ;
      AutoMode(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AutoMode() = default ;
      AutoMode& operator=(const AutoMode &) = default ;
      AutoMode& operator=(AutoMode &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->enable_ == nullptr; };
      // enable Field Functions 
      bool hasEnable() const { return this->enable_ != nullptr;};
      void deleteEnable() { this->enable_ = nullptr;};
      inline bool getEnable() const { DARABONBA_PTR_GET_DEFAULT(enable_, false) };
      inline AutoMode& setEnable(bool enable) { DARABONBA_PTR_SET_VALUE(enable_, enable) };


    protected:
      // インテリジェント管理が有効かどうかを示します。
      shared_ptr<bool> enable_ {};
    };

    virtual bool empty() const override { return this->autoMode_ == nullptr
        && this->autoScaling_ == nullptr && this->efloNodeGroup_ == nullptr && this->hostNetwork_ == nullptr && this->interconnectConfig_ == nullptr && this->interconnectMode_ == nullptr
        && this->intranet_ == nullptr && this->kubernetesConfig_ == nullptr && this->management_ == nullptr && this->maxNodes_ == nullptr && this->nodeComponents_ == nullptr
        && this->nodeConfig_ == nullptr && this->nodepoolInfo_ == nullptr && this->scalingGroup_ == nullptr && this->status_ == nullptr && this->teeConfig_ == nullptr; };
    // autoMode Field Functions 
    bool hasAutoMode() const { return this->autoMode_ != nullptr;};
    void deleteAutoMode() { this->autoMode_ = nullptr;};
    inline const DescribeClusterNodePoolDetailResponseBody::AutoMode & getAutoMode() const { DARABONBA_PTR_GET_CONST(autoMode_, DescribeClusterNodePoolDetailResponseBody::AutoMode) };
    inline DescribeClusterNodePoolDetailResponseBody::AutoMode getAutoMode() { DARABONBA_PTR_GET(autoMode_, DescribeClusterNodePoolDetailResponseBody::AutoMode) };
    inline DescribeClusterNodePoolDetailResponseBody& setAutoMode(const DescribeClusterNodePoolDetailResponseBody::AutoMode & autoMode) { DARABONBA_PTR_SET_VALUE(autoMode_, autoMode) };
    inline DescribeClusterNodePoolDetailResponseBody& setAutoMode(DescribeClusterNodePoolDetailResponseBody::AutoMode && autoMode) { DARABONBA_PTR_SET_RVALUE(autoMode_, autoMode) };


    // autoScaling Field Functions 
    bool hasAutoScaling() const { return this->autoScaling_ != nullptr;};
    void deleteAutoScaling() { this->autoScaling_ = nullptr;};
    inline const DescribeClusterNodePoolDetailResponseBody::AutoScaling & getAutoScaling() const { DARABONBA_PTR_GET_CONST(autoScaling_, DescribeClusterNodePoolDetailResponseBody::AutoScaling) };
    inline DescribeClusterNodePoolDetailResponseBody::AutoScaling getAutoScaling() { DARABONBA_PTR_GET(autoScaling_, DescribeClusterNodePoolDetailResponseBody::AutoScaling) };
    inline DescribeClusterNodePoolDetailResponseBody& setAutoScaling(const DescribeClusterNodePoolDetailResponseBody::AutoScaling & autoScaling) { DARABONBA_PTR_SET_VALUE(autoScaling_, autoScaling) };
    inline DescribeClusterNodePoolDetailResponseBody& setAutoScaling(DescribeClusterNodePoolDetailResponseBody::AutoScaling && autoScaling) { DARABONBA_PTR_SET_RVALUE(autoScaling_, autoScaling) };


    // efloNodeGroup Field Functions 
    bool hasEfloNodeGroup() const { return this->efloNodeGroup_ != nullptr;};
    void deleteEfloNodeGroup() { this->efloNodeGroup_ = nullptr;};
    inline const DescribeClusterNodePoolDetailResponseBody::EfloNodeGroup & getEfloNodeGroup() const { DARABONBA_PTR_GET_CONST(efloNodeGroup_, DescribeClusterNodePoolDetailResponseBody::EfloNodeGroup) };
    inline DescribeClusterNodePoolDetailResponseBody::EfloNodeGroup getEfloNodeGroup() { DARABONBA_PTR_GET(efloNodeGroup_, DescribeClusterNodePoolDetailResponseBody::EfloNodeGroup) };
    inline DescribeClusterNodePoolDetailResponseBody& setEfloNodeGroup(const DescribeClusterNodePoolDetailResponseBody::EfloNodeGroup & efloNodeGroup) { DARABONBA_PTR_SET_VALUE(efloNodeGroup_, efloNodeGroup) };
    inline DescribeClusterNodePoolDetailResponseBody& setEfloNodeGroup(DescribeClusterNodePoolDetailResponseBody::EfloNodeGroup && efloNodeGroup) { DARABONBA_PTR_SET_RVALUE(efloNodeGroup_, efloNodeGroup) };


    // hostNetwork Field Functions 
    bool hasHostNetwork() const { return this->hostNetwork_ != nullptr;};
    void deleteHostNetwork() { this->hostNetwork_ = nullptr;};
    inline bool getHostNetwork() const { DARABONBA_PTR_GET_DEFAULT(hostNetwork_, false) };
    inline DescribeClusterNodePoolDetailResponseBody& setHostNetwork(bool hostNetwork) { DARABONBA_PTR_SET_VALUE(hostNetwork_, hostNetwork) };


    // interconnectConfig Field Functions 
    bool hasInterconnectConfig() const { return this->interconnectConfig_ != nullptr;};
    void deleteInterconnectConfig() { this->interconnectConfig_ = nullptr;};
    inline const DescribeClusterNodePoolDetailResponseBody::InterconnectConfig & getInterconnectConfig() const { DARABONBA_PTR_GET_CONST(interconnectConfig_, DescribeClusterNodePoolDetailResponseBody::InterconnectConfig) };
    inline DescribeClusterNodePoolDetailResponseBody::InterconnectConfig getInterconnectConfig() { DARABONBA_PTR_GET(interconnectConfig_, DescribeClusterNodePoolDetailResponseBody::InterconnectConfig) };
    inline DescribeClusterNodePoolDetailResponseBody& setInterconnectConfig(const DescribeClusterNodePoolDetailResponseBody::InterconnectConfig & interconnectConfig) { DARABONBA_PTR_SET_VALUE(interconnectConfig_, interconnectConfig) };
    inline DescribeClusterNodePoolDetailResponseBody& setInterconnectConfig(DescribeClusterNodePoolDetailResponseBody::InterconnectConfig && interconnectConfig) { DARABONBA_PTR_SET_RVALUE(interconnectConfig_, interconnectConfig) };


    // interconnectMode Field Functions 
    bool hasInterconnectMode() const { return this->interconnectMode_ != nullptr;};
    void deleteInterconnectMode() { this->interconnectMode_ = nullptr;};
    inline string getInterconnectMode() const { DARABONBA_PTR_GET_DEFAULT(interconnectMode_, "") };
    inline DescribeClusterNodePoolDetailResponseBody& setInterconnectMode(string interconnectMode) { DARABONBA_PTR_SET_VALUE(interconnectMode_, interconnectMode) };


    // intranet Field Functions 
    bool hasIntranet() const { return this->intranet_ != nullptr;};
    void deleteIntranet() { this->intranet_ = nullptr;};
    inline bool getIntranet() const { DARABONBA_PTR_GET_DEFAULT(intranet_, false) };
    inline DescribeClusterNodePoolDetailResponseBody& setIntranet(bool intranet) { DARABONBA_PTR_SET_VALUE(intranet_, intranet) };


    // kubernetesConfig Field Functions 
    bool hasKubernetesConfig() const { return this->kubernetesConfig_ != nullptr;};
    void deleteKubernetesConfig() { this->kubernetesConfig_ = nullptr;};
    inline const DescribeClusterNodePoolDetailResponseBody::KubernetesConfig & getKubernetesConfig() const { DARABONBA_PTR_GET_CONST(kubernetesConfig_, DescribeClusterNodePoolDetailResponseBody::KubernetesConfig) };
    inline DescribeClusterNodePoolDetailResponseBody::KubernetesConfig getKubernetesConfig() { DARABONBA_PTR_GET(kubernetesConfig_, DescribeClusterNodePoolDetailResponseBody::KubernetesConfig) };
    inline DescribeClusterNodePoolDetailResponseBody& setKubernetesConfig(const DescribeClusterNodePoolDetailResponseBody::KubernetesConfig & kubernetesConfig) { DARABONBA_PTR_SET_VALUE(kubernetesConfig_, kubernetesConfig) };
    inline DescribeClusterNodePoolDetailResponseBody& setKubernetesConfig(DescribeClusterNodePoolDetailResponseBody::KubernetesConfig && kubernetesConfig) { DARABONBA_PTR_SET_RVALUE(kubernetesConfig_, kubernetesConfig) };


    // management Field Functions 
    bool hasManagement() const { return this->management_ != nullptr;};
    void deleteManagement() { this->management_ = nullptr;};
    inline const DescribeClusterNodePoolDetailResponseBody::Management & getManagement() const { DARABONBA_PTR_GET_CONST(management_, DescribeClusterNodePoolDetailResponseBody::Management) };
    inline DescribeClusterNodePoolDetailResponseBody::Management getManagement() { DARABONBA_PTR_GET(management_, DescribeClusterNodePoolDetailResponseBody::Management) };
    inline DescribeClusterNodePoolDetailResponseBody& setManagement(const DescribeClusterNodePoolDetailResponseBody::Management & management) { DARABONBA_PTR_SET_VALUE(management_, management) };
    inline DescribeClusterNodePoolDetailResponseBody& setManagement(DescribeClusterNodePoolDetailResponseBody::Management && management) { DARABONBA_PTR_SET_RVALUE(management_, management) };


    // maxNodes Field Functions 
    bool hasMaxNodes() const { return this->maxNodes_ != nullptr;};
    void deleteMaxNodes() { this->maxNodes_ = nullptr;};
    inline int64_t getMaxNodes() const { DARABONBA_PTR_GET_DEFAULT(maxNodes_, 0L) };
    inline DescribeClusterNodePoolDetailResponseBody& setMaxNodes(int64_t maxNodes) { DARABONBA_PTR_SET_VALUE(maxNodes_, maxNodes) };


    // nodeComponents Field Functions 
    bool hasNodeComponents() const { return this->nodeComponents_ != nullptr;};
    void deleteNodeComponents() { this->nodeComponents_ = nullptr;};
    inline const vector<DescribeClusterNodePoolDetailResponseBody::NodeComponents> & getNodeComponents() const { DARABONBA_PTR_GET_CONST(nodeComponents_, vector<DescribeClusterNodePoolDetailResponseBody::NodeComponents>) };
    inline vector<DescribeClusterNodePoolDetailResponseBody::NodeComponents> getNodeComponents() { DARABONBA_PTR_GET(nodeComponents_, vector<DescribeClusterNodePoolDetailResponseBody::NodeComponents>) };
    inline DescribeClusterNodePoolDetailResponseBody& setNodeComponents(const vector<DescribeClusterNodePoolDetailResponseBody::NodeComponents> & nodeComponents) { DARABONBA_PTR_SET_VALUE(nodeComponents_, nodeComponents) };
    inline DescribeClusterNodePoolDetailResponseBody& setNodeComponents(vector<DescribeClusterNodePoolDetailResponseBody::NodeComponents> && nodeComponents) { DARABONBA_PTR_SET_RVALUE(nodeComponents_, nodeComponents) };


    // nodeConfig Field Functions 
    bool hasNodeConfig() const { return this->nodeConfig_ != nullptr;};
    void deleteNodeConfig() { this->nodeConfig_ = nullptr;};
    inline const DescribeClusterNodePoolDetailResponseBody::NodeConfig & getNodeConfig() const { DARABONBA_PTR_GET_CONST(nodeConfig_, DescribeClusterNodePoolDetailResponseBody::NodeConfig) };
    inline DescribeClusterNodePoolDetailResponseBody::NodeConfig getNodeConfig() { DARABONBA_PTR_GET(nodeConfig_, DescribeClusterNodePoolDetailResponseBody::NodeConfig) };
    inline DescribeClusterNodePoolDetailResponseBody& setNodeConfig(const DescribeClusterNodePoolDetailResponseBody::NodeConfig & nodeConfig) { DARABONBA_PTR_SET_VALUE(nodeConfig_, nodeConfig) };
    inline DescribeClusterNodePoolDetailResponseBody& setNodeConfig(DescribeClusterNodePoolDetailResponseBody::NodeConfig && nodeConfig) { DARABONBA_PTR_SET_RVALUE(nodeConfig_, nodeConfig) };


    // nodepoolInfo Field Functions 
    bool hasNodepoolInfo() const { return this->nodepoolInfo_ != nullptr;};
    void deleteNodepoolInfo() { this->nodepoolInfo_ = nullptr;};
    inline const DescribeClusterNodePoolDetailResponseBody::NodepoolInfo & getNodepoolInfo() const { DARABONBA_PTR_GET_CONST(nodepoolInfo_, DescribeClusterNodePoolDetailResponseBody::NodepoolInfo) };
    inline DescribeClusterNodePoolDetailResponseBody::NodepoolInfo getNodepoolInfo() { DARABONBA_PTR_GET(nodepoolInfo_, DescribeClusterNodePoolDetailResponseBody::NodepoolInfo) };
    inline DescribeClusterNodePoolDetailResponseBody& setNodepoolInfo(const DescribeClusterNodePoolDetailResponseBody::NodepoolInfo & nodepoolInfo) { DARABONBA_PTR_SET_VALUE(nodepoolInfo_, nodepoolInfo) };
    inline DescribeClusterNodePoolDetailResponseBody& setNodepoolInfo(DescribeClusterNodePoolDetailResponseBody::NodepoolInfo && nodepoolInfo) { DARABONBA_PTR_SET_RVALUE(nodepoolInfo_, nodepoolInfo) };


    // scalingGroup Field Functions 
    bool hasScalingGroup() const { return this->scalingGroup_ != nullptr;};
    void deleteScalingGroup() { this->scalingGroup_ = nullptr;};
    inline const DescribeClusterNodePoolDetailResponseBody::ScalingGroup & getScalingGroup() const { DARABONBA_PTR_GET_CONST(scalingGroup_, DescribeClusterNodePoolDetailResponseBody::ScalingGroup) };
    inline DescribeClusterNodePoolDetailResponseBody::ScalingGroup getScalingGroup() { DARABONBA_PTR_GET(scalingGroup_, DescribeClusterNodePoolDetailResponseBody::ScalingGroup) };
    inline DescribeClusterNodePoolDetailResponseBody& setScalingGroup(const DescribeClusterNodePoolDetailResponseBody::ScalingGroup & scalingGroup) { DARABONBA_PTR_SET_VALUE(scalingGroup_, scalingGroup) };
    inline DescribeClusterNodePoolDetailResponseBody& setScalingGroup(DescribeClusterNodePoolDetailResponseBody::ScalingGroup && scalingGroup) { DARABONBA_PTR_SET_RVALUE(scalingGroup_, scalingGroup) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline const DescribeClusterNodePoolDetailResponseBody::Status & getStatus() const { DARABONBA_PTR_GET_CONST(status_, DescribeClusterNodePoolDetailResponseBody::Status) };
    inline DescribeClusterNodePoolDetailResponseBody::Status getStatus() { DARABONBA_PTR_GET(status_, DescribeClusterNodePoolDetailResponseBody::Status) };
    inline DescribeClusterNodePoolDetailResponseBody& setStatus(const DescribeClusterNodePoolDetailResponseBody::Status & status) { DARABONBA_PTR_SET_VALUE(status_, status) };
    inline DescribeClusterNodePoolDetailResponseBody& setStatus(DescribeClusterNodePoolDetailResponseBody::Status && status) { DARABONBA_PTR_SET_RVALUE(status_, status) };


    // teeConfig Field Functions 
    bool hasTeeConfig() const { return this->teeConfig_ != nullptr;};
    void deleteTeeConfig() { this->teeConfig_ = nullptr;};
    inline const DescribeClusterNodePoolDetailResponseBody::TeeConfig & getTeeConfig() const { DARABONBA_PTR_GET_CONST(teeConfig_, DescribeClusterNodePoolDetailResponseBody::TeeConfig) };
    inline DescribeClusterNodePoolDetailResponseBody::TeeConfig getTeeConfig() { DARABONBA_PTR_GET(teeConfig_, DescribeClusterNodePoolDetailResponseBody::TeeConfig) };
    inline DescribeClusterNodePoolDetailResponseBody& setTeeConfig(const DescribeClusterNodePoolDetailResponseBody::TeeConfig & teeConfig) { DARABONBA_PTR_SET_VALUE(teeConfig_, teeConfig) };
    inline DescribeClusterNodePoolDetailResponseBody& setTeeConfig(DescribeClusterNodePoolDetailResponseBody::TeeConfig && teeConfig) { DARABONBA_PTR_SET_RVALUE(teeConfig_, teeConfig) };


  protected:
    // インテリジェント管理構成。
    shared_ptr<DescribeClusterNodePoolDetailResponseBody::AutoMode> autoMode_ {};
    // ノードプールの auto scaling 構成。
    shared_ptr<DescribeClusterNodePoolDetailResponseBody::AutoScaling> autoScaling_ {};
    // Lingjun ノードグループ情報 (フォーマット)。
    shared_ptr<DescribeClusterNodePoolDetailResponseBody::EfloNodeGroup> efloNodeGroup_ {};
    // Pod ネットワークモードでホストネットワークモードを使用するかどうかを指定します。
    // - true: ホストネットワーク。Pod はホストのネットワークスタックを直接使用し、ホストと IP アドレスおよびポートを共有します。
    // - false: コンテナネットワーク。Pod は独立したネットワークスタックを持ち、ホストのネットワークポートを占有しません。
    shared_ptr<bool> hostNetwork_ {};
    // **[非推奨]**
    // 
    // エッジノードプールのネットワーク関連の構成。この値は、タイプが edge のノードプールに対してのみ意味を持ちます。
    shared_ptr<DescribeClusterNodePoolDetailResponseBody::InterconnectConfig> interconnectConfig_ {};
    // エッジノードプールのネットワークタイプ。このパラメーターは、タイプが edge のノードプールに対してのみ有効です。有効な値:
    // 
    // - basic: パブリックネットワーク。クラウドノードプール内のノードは、パブリックネットワーク経由でクラウドノードと対話します。クラウドノードプール内のアプリケーションは、クラウド VPC の内部ネットワークに直接アクセスできません。
    // - private: 非公開ネットワーク。クラウドノードプール内のノードは、Express Connect 回線、VPN、または CEN を介してクラウドとオンプレミスネットワークを接続します。これにより、クラウドエッジ間の通信品質が向上し、より効果的なセキュリティ保証が提供されます。
    shared_ptr<string> interconnectMode_ {};
    // エッジノードプール内のノードがレイヤー 3 ネットワーク経由で相互に通信する作業ができるかどうかを示します。
    // - true: 接続済み。ノードプール内のすべてのノードがレイヤー 3 ネットワーク経由で相互に通信できます。
    // - false: 切断済み。ノードプール内のすべてのノードはレイヤー 3 ネットワーク経由で相互に通信できません。
    shared_ptr<bool> intranet_ {};
    // クラスター関連の構成。
    shared_ptr<DescribeClusterNodePoolDetailResponseBody::KubernetesConfig> kubernetesConfig_ {};
    // マネージドノードプールの構成。
    shared_ptr<DescribeClusterNodePoolDetailResponseBody::Management> management_ {};
    // **[非推奨]**
    // 
    // エッジノードプールで許可されるノードの最大値。
    shared_ptr<int64_t> maxNodes_ {};
    // ノードコンポーネントのリスト。
    shared_ptr<vector<DescribeClusterNodePoolDetailResponseBody::NodeComponents>> nodeComponents_ {};
    // ノード構成。
    shared_ptr<DescribeClusterNodePoolDetailResponseBody::NodeConfig> nodeConfig_ {};
    // ノードプールの構成。
    shared_ptr<DescribeClusterNodePoolDetailResponseBody::NodepoolInfo> nodepoolInfo_ {};
    // ノードプールのスケーリンググループ構成。
    shared_ptr<DescribeClusterNodePoolDetailResponseBody::ScalingGroup> scalingGroup_ {};
    // ノードプールのステータス。
    shared_ptr<DescribeClusterNodePoolDetailResponseBody::Status> status_ {};
    // 機密コンピューティングクラスターの構成。
    shared_ptr<DescribeClusterNodePoolDetailResponseBody::TeeConfig> teeConfig_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CS20151215
#endif
