// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATECLUSTERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATECLUSTERREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Mse20190531
{
namespace Models
{
  class CreateClusterRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateClusterRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AcceptLanguage, acceptLanguage_);
      DARABONBA_PTR_TO_JSON(ChargeType, chargeType_);
      DARABONBA_PTR_TO_JSON(ClusterSpecification, clusterSpecification_);
      DARABONBA_PTR_TO_JSON(ClusterType, clusterType_);
      DARABONBA_PTR_TO_JSON(ClusterVersion, clusterVersion_);
      DARABONBA_PTR_TO_JSON(ConnectionType, connectionType_);
      DARABONBA_PTR_TO_JSON(DiskType, diskType_);
      DARABONBA_PTR_TO_JSON(EipEnabled, eipEnabled_);
      DARABONBA_PTR_TO_JSON(InstanceCount, instanceCount_);
      DARABONBA_PTR_TO_JSON(InstanceName, instanceName_);
      DARABONBA_PTR_TO_JSON(MseVersion, mseVersion_);
      DARABONBA_PTR_TO_JSON(NetType, netType_);
      DARABONBA_PTR_TO_JSON(PrivateSlbSpecification, privateSlbSpecification_);
      DARABONBA_PTR_TO_JSON(PubNetworkFlow, pubNetworkFlow_);
      DARABONBA_PTR_TO_JSON(PubSlbSpecification, pubSlbSpecification_);
      DARABONBA_PTR_TO_JSON(Region, region_);
      DARABONBA_PTR_TO_JSON(RequestPars, requestPars_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(SecurityGroupType, securityGroupType_);
      DARABONBA_PTR_TO_JSON(Tag, tag_);
      DARABONBA_PTR_TO_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateClusterRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AcceptLanguage, acceptLanguage_);
      DARABONBA_PTR_FROM_JSON(ChargeType, chargeType_);
      DARABONBA_PTR_FROM_JSON(ClusterSpecification, clusterSpecification_);
      DARABONBA_PTR_FROM_JSON(ClusterType, clusterType_);
      DARABONBA_PTR_FROM_JSON(ClusterVersion, clusterVersion_);
      DARABONBA_PTR_FROM_JSON(ConnectionType, connectionType_);
      DARABONBA_PTR_FROM_JSON(DiskType, diskType_);
      DARABONBA_PTR_FROM_JSON(EipEnabled, eipEnabled_);
      DARABONBA_PTR_FROM_JSON(InstanceCount, instanceCount_);
      DARABONBA_PTR_FROM_JSON(InstanceName, instanceName_);
      DARABONBA_PTR_FROM_JSON(MseVersion, mseVersion_);
      DARABONBA_PTR_FROM_JSON(NetType, netType_);
      DARABONBA_PTR_FROM_JSON(PrivateSlbSpecification, privateSlbSpecification_);
      DARABONBA_PTR_FROM_JSON(PubNetworkFlow, pubNetworkFlow_);
      DARABONBA_PTR_FROM_JSON(PubSlbSpecification, pubSlbSpecification_);
      DARABONBA_PTR_FROM_JSON(Region, region_);
      DARABONBA_PTR_FROM_JSON(RequestPars, requestPars_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(SecurityGroupType, securityGroupType_);
      DARABONBA_PTR_FROM_JSON(Tag, tag_);
      DARABONBA_PTR_FROM_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
    };
    CreateClusterRequest() = default ;
    CreateClusterRequest(const CreateClusterRequest &) = default ;
    CreateClusterRequest(CreateClusterRequest &&) = default ;
    CreateClusterRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateClusterRequest() = default ;
    CreateClusterRequest& operator=(const CreateClusterRequest &) = default ;
    CreateClusterRequest& operator=(CreateClusterRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Tag : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Tag& obj) { 
        DARABONBA_PTR_TO_JSON(Key, key_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, Tag& obj) { 
        DARABONBA_PTR_FROM_JSON(Key, key_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      Tag() = default ;
      Tag(const Tag &) = default ;
      Tag(Tag &&) = default ;
      Tag(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Tag() = default ;
      Tag& operator=(const Tag &) = default ;
      Tag& operator=(Tag &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->key_ == nullptr
        && this->value_ == nullptr; };
      // key Field Functions 
      bool hasKey() const { return this->key_ != nullptr;};
      void deleteKey() { this->key_ = nullptr;};
      inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
      inline Tag& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline Tag& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // The tag key.
      shared_ptr<string> key_ {};
      // The tag value.
      shared_ptr<string> value_ {};
    };

    virtual bool empty() const override { return this->acceptLanguage_ == nullptr
        && this->chargeType_ == nullptr && this->clusterSpecification_ == nullptr && this->clusterType_ == nullptr && this->clusterVersion_ == nullptr && this->connectionType_ == nullptr
        && this->diskType_ == nullptr && this->eipEnabled_ == nullptr && this->instanceCount_ == nullptr && this->instanceName_ == nullptr && this->mseVersion_ == nullptr
        && this->netType_ == nullptr && this->privateSlbSpecification_ == nullptr && this->pubNetworkFlow_ == nullptr && this->pubSlbSpecification_ == nullptr && this->region_ == nullptr
        && this->requestPars_ == nullptr && this->resourceGroupId_ == nullptr && this->securityGroupType_ == nullptr && this->tag_ == nullptr && this->vSwitchId_ == nullptr
        && this->vpcId_ == nullptr; };
    // acceptLanguage Field Functions 
    bool hasAcceptLanguage() const { return this->acceptLanguage_ != nullptr;};
    void deleteAcceptLanguage() { this->acceptLanguage_ = nullptr;};
    inline string getAcceptLanguage() const { DARABONBA_PTR_GET_DEFAULT(acceptLanguage_, "") };
    inline CreateClusterRequest& setAcceptLanguage(string acceptLanguage) { DARABONBA_PTR_SET_VALUE(acceptLanguage_, acceptLanguage) };


    // chargeType Field Functions 
    bool hasChargeType() const { return this->chargeType_ != nullptr;};
    void deleteChargeType() { this->chargeType_ = nullptr;};
    inline string getChargeType() const { DARABONBA_PTR_GET_DEFAULT(chargeType_, "") };
    inline CreateClusterRequest& setChargeType(string chargeType) { DARABONBA_PTR_SET_VALUE(chargeType_, chargeType) };


    // clusterSpecification Field Functions 
    bool hasClusterSpecification() const { return this->clusterSpecification_ != nullptr;};
    void deleteClusterSpecification() { this->clusterSpecification_ = nullptr;};
    inline string getClusterSpecification() const { DARABONBA_PTR_GET_DEFAULT(clusterSpecification_, "") };
    inline CreateClusterRequest& setClusterSpecification(string clusterSpecification) { DARABONBA_PTR_SET_VALUE(clusterSpecification_, clusterSpecification) };


    // clusterType Field Functions 
    bool hasClusterType() const { return this->clusterType_ != nullptr;};
    void deleteClusterType() { this->clusterType_ = nullptr;};
    inline string getClusterType() const { DARABONBA_PTR_GET_DEFAULT(clusterType_, "") };
    inline CreateClusterRequest& setClusterType(string clusterType) { DARABONBA_PTR_SET_VALUE(clusterType_, clusterType) };


    // clusterVersion Field Functions 
    bool hasClusterVersion() const { return this->clusterVersion_ != nullptr;};
    void deleteClusterVersion() { this->clusterVersion_ = nullptr;};
    inline string getClusterVersion() const { DARABONBA_PTR_GET_DEFAULT(clusterVersion_, "") };
    inline CreateClusterRequest& setClusterVersion(string clusterVersion) { DARABONBA_PTR_SET_VALUE(clusterVersion_, clusterVersion) };


    // connectionType Field Functions 
    bool hasConnectionType() const { return this->connectionType_ != nullptr;};
    void deleteConnectionType() { this->connectionType_ = nullptr;};
    inline string getConnectionType() const { DARABONBA_PTR_GET_DEFAULT(connectionType_, "") };
    inline CreateClusterRequest& setConnectionType(string connectionType) { DARABONBA_PTR_SET_VALUE(connectionType_, connectionType) };


    // diskType Field Functions 
    bool hasDiskType() const { return this->diskType_ != nullptr;};
    void deleteDiskType() { this->diskType_ = nullptr;};
    inline string getDiskType() const { DARABONBA_PTR_GET_DEFAULT(diskType_, "") };
    inline CreateClusterRequest& setDiskType(string diskType) { DARABONBA_PTR_SET_VALUE(diskType_, diskType) };


    // eipEnabled Field Functions 
    bool hasEipEnabled() const { return this->eipEnabled_ != nullptr;};
    void deleteEipEnabled() { this->eipEnabled_ = nullptr;};
    inline bool getEipEnabled() const { DARABONBA_PTR_GET_DEFAULT(eipEnabled_, false) };
    inline CreateClusterRequest& setEipEnabled(bool eipEnabled) { DARABONBA_PTR_SET_VALUE(eipEnabled_, eipEnabled) };


    // instanceCount Field Functions 
    bool hasInstanceCount() const { return this->instanceCount_ != nullptr;};
    void deleteInstanceCount() { this->instanceCount_ = nullptr;};
    inline int32_t getInstanceCount() const { DARABONBA_PTR_GET_DEFAULT(instanceCount_, 0) };
    inline CreateClusterRequest& setInstanceCount(int32_t instanceCount) { DARABONBA_PTR_SET_VALUE(instanceCount_, instanceCount) };


    // instanceName Field Functions 
    bool hasInstanceName() const { return this->instanceName_ != nullptr;};
    void deleteInstanceName() { this->instanceName_ = nullptr;};
    inline string getInstanceName() const { DARABONBA_PTR_GET_DEFAULT(instanceName_, "") };
    inline CreateClusterRequest& setInstanceName(string instanceName) { DARABONBA_PTR_SET_VALUE(instanceName_, instanceName) };


    // mseVersion Field Functions 
    bool hasMseVersion() const { return this->mseVersion_ != nullptr;};
    void deleteMseVersion() { this->mseVersion_ = nullptr;};
    inline string getMseVersion() const { DARABONBA_PTR_GET_DEFAULT(mseVersion_, "") };
    inline CreateClusterRequest& setMseVersion(string mseVersion) { DARABONBA_PTR_SET_VALUE(mseVersion_, mseVersion) };


    // netType Field Functions 
    bool hasNetType() const { return this->netType_ != nullptr;};
    void deleteNetType() { this->netType_ = nullptr;};
    inline string getNetType() const { DARABONBA_PTR_GET_DEFAULT(netType_, "") };
    inline CreateClusterRequest& setNetType(string netType) { DARABONBA_PTR_SET_VALUE(netType_, netType) };


    // privateSlbSpecification Field Functions 
    bool hasPrivateSlbSpecification() const { return this->privateSlbSpecification_ != nullptr;};
    void deletePrivateSlbSpecification() { this->privateSlbSpecification_ = nullptr;};
    inline string getPrivateSlbSpecification() const { DARABONBA_PTR_GET_DEFAULT(privateSlbSpecification_, "") };
    inline CreateClusterRequest& setPrivateSlbSpecification(string privateSlbSpecification) { DARABONBA_PTR_SET_VALUE(privateSlbSpecification_, privateSlbSpecification) };


    // pubNetworkFlow Field Functions 
    bool hasPubNetworkFlow() const { return this->pubNetworkFlow_ != nullptr;};
    void deletePubNetworkFlow() { this->pubNetworkFlow_ = nullptr;};
    inline string getPubNetworkFlow() const { DARABONBA_PTR_GET_DEFAULT(pubNetworkFlow_, "") };
    inline CreateClusterRequest& setPubNetworkFlow(string pubNetworkFlow) { DARABONBA_PTR_SET_VALUE(pubNetworkFlow_, pubNetworkFlow) };


    // pubSlbSpecification Field Functions 
    bool hasPubSlbSpecification() const { return this->pubSlbSpecification_ != nullptr;};
    void deletePubSlbSpecification() { this->pubSlbSpecification_ = nullptr;};
    inline string getPubSlbSpecification() const { DARABONBA_PTR_GET_DEFAULT(pubSlbSpecification_, "") };
    inline CreateClusterRequest& setPubSlbSpecification(string pubSlbSpecification) { DARABONBA_PTR_SET_VALUE(pubSlbSpecification_, pubSlbSpecification) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline CreateClusterRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // requestPars Field Functions 
    bool hasRequestPars() const { return this->requestPars_ != nullptr;};
    void deleteRequestPars() { this->requestPars_ = nullptr;};
    inline string getRequestPars() const { DARABONBA_PTR_GET_DEFAULT(requestPars_, "") };
    inline CreateClusterRequest& setRequestPars(string requestPars) { DARABONBA_PTR_SET_VALUE(requestPars_, requestPars) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline CreateClusterRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // securityGroupType Field Functions 
    bool hasSecurityGroupType() const { return this->securityGroupType_ != nullptr;};
    void deleteSecurityGroupType() { this->securityGroupType_ = nullptr;};
    inline string getSecurityGroupType() const { DARABONBA_PTR_GET_DEFAULT(securityGroupType_, "") };
    inline CreateClusterRequest& setSecurityGroupType(string securityGroupType) { DARABONBA_PTR_SET_VALUE(securityGroupType_, securityGroupType) };


    // tag Field Functions 
    bool hasTag() const { return this->tag_ != nullptr;};
    void deleteTag() { this->tag_ = nullptr;};
    inline const vector<CreateClusterRequest::Tag> & getTag() const { DARABONBA_PTR_GET_CONST(tag_, vector<CreateClusterRequest::Tag>) };
    inline vector<CreateClusterRequest::Tag> getTag() { DARABONBA_PTR_GET(tag_, vector<CreateClusterRequest::Tag>) };
    inline CreateClusterRequest& setTag(const vector<CreateClusterRequest::Tag> & tag) { DARABONBA_PTR_SET_VALUE(tag_, tag) };
    inline CreateClusterRequest& setTag(vector<CreateClusterRequest::Tag> && tag) { DARABONBA_PTR_SET_RVALUE(tag_, tag) };


    // vSwitchId Field Functions 
    bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
    void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
    inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
    inline CreateClusterRequest& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


    // vpcId Field Functions 
    bool hasVpcId() const { return this->vpcId_ != nullptr;};
    void deleteVpcId() { this->vpcId_ = nullptr;};
    inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
    inline CreateClusterRequest& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


  protected:
    // The language of the response. Valid values:
    // 
    // - zh: Chinese
    // - en: English
    shared_ptr<string> acceptLanguage_ {};
    // The billing method. Valid values: PREPAY (subscription) and POSTPAY (pay-as-you-go).
    // 
    // This parameter is ignored for the Serverless Edition.
    shared_ptr<string> chargeType_ {};
    // The engine specifications. Valid values:
    // 
    // [Professional edition]
    // 
    // - `MSE_SC_2_4_60_c`: 2 vCPUs and 4 GiB of memory
    // - `MSE_SC_1_2_60_c`: 1 vCPU and 2 GiB of memory
    // - `MSE_SC_4_8_60_c`: 4 vCPUs and 8 GiB of memory
    // - `MSE_SC_8_16_60_c`: 8 vCPUs and 16 GiB of memory
    // - `MSE_SC_16_32_60_c`: 16 vCPUs and 32 GiB of memory
    // 
    // [Developer edition]
    // 
    // - `MSE_SC_1_2_60_c`: 1 vCPU and 2 GiB of memory
    // - `MSE_SC_2_4_60_c`: 2 vCPUs and 4 GiB of memory
    // 
    // [Serverless edition]
    // 
    // Ignore this parameter. You can also set this parameter to `MSE_SC_SERVERLESS`.
    // 
    // This parameter is required.
    shared_ptr<string> clusterSpecification_ {};
    // The cluster type. Valid values: ZooKeeper and Nacos-Ans.
    // 
    // This parameter is required.
    shared_ptr<string> clusterType_ {};
    // The cluster version. Valid values:
    // 
    // [Professional edition]
    // 
    // - `NACOS_2_0_0`: indicates Nacos 2.x.x.
    // - `ZooKeeper_3_8_0`: indicates ZooKeeper 3.8.x.
    // 
    // [Developer edition]
    // 
    // - `NACOS_2_0_0`: indicates Nacos 2.x.
    // - `ZooKeeper_3_8_0`: indicates ZooKeeper 3.8.x.
    // 
    // [Serverless edition]
    // 
    // - `NACOS_2_0_0`: indicates Nacos 2.x.
    // - `ZooKeeper_3_8_0`: indicates ZooKeeper 3.8.x.
    // 
    // This parameter is required.
    shared_ptr<string> clusterVersion_ {};
    // The network access type. Valid values: `slb` and `single_eni`. In some regions, the Developer Edition supports only `single_eni`.
    shared_ptr<string> connectionType_ {};
    // This parameter is deprecated.
    shared_ptr<string> diskType_ {};
    // Specifies whether to enable public network access by using an elastic IP address (EIP). This parameter takes effect only when ConnectionType is set to `single_eni`.
    shared_ptr<bool> eipEnabled_ {};
    // The number of nodes in the instance. Valid values: 1 to 9.
    // [Professional Edition] 
    // 
    // - `NACOS_2_0_0`: Nacos 2.x.x.
    // - `ZooKeeper_3_8_0`: ZooKeeper 3.8.x.
    // [Developer Edition] 
    // 
    // - `NACOS_2_0_0`: Nacos 2.x.
    // - `ZooKeeper_3_8_0`: ZooKeeper 3.8.x.
    // [Serverless Edition]
    // 
    // - `NACOS_2_0_0`: Nacos 2.x.
    // - `ZooKeeper_3_8_0`: ZooKeeper 3.8.x.
    // 
    // This parameter is required.
    shared_ptr<int32_t> instanceCount_ {};
    // The custom name of the instance.
    shared_ptr<string> instanceName_ {};
    // The edition of the instance. This parameter is required unless otherwise specified. Valid values:
    // 
    // - `mse_pro`: Professional Edition.
    // - `mse_dev`: Developer Edition.
    // - `mse_serverless`: Serverless Edition.
    shared_ptr<string> mseVersion_ {};
    // The network type. Valid values:
    // - `privatenet`: virtual private cloud (VPC).
    // - `pubnet`: Internet.
    // 
    // This parameter is required.
    shared_ptr<string> netType_ {};
    // This parameter is deprecated.
    shared_ptr<string> privateSlbSpecification_ {};
    // The public network bandwidth of the Server Load Balancer (SLB) instance. This parameter takes effect only when ConnectionType is set to `slb`. A value of 0 indicates that no Internet-facing SLB instance is created. A value greater than 0 indicates the fixed bandwidth of the Internet-facing SLB instance. Unit: Mbit/s. Valid values: 0 to 5000.
    shared_ptr<string> pubNetworkFlow_ {};
    // This parameter is deprecated.
    shared_ptr<string> pubSlbSpecification_ {};
    // The region where the cluster is deployed. Valid values include but are not limited to:
    // - `cn-hangzhou`: China (Hangzhou)
    // - `cn-beijing`: China (Beijing)
    // - `cn-shanghai`: China (Shanghai)
    // - `cn-zhangjiakou`: China (Zhangjiakou)
    // - `cn-shenzhen`: China (Shenzhen)
    shared_ptr<string> region_ {};
    // The extended request parameters in JSON format.
    shared_ptr<string> requestPars_ {};
    // The resource group ID. For more information, see [Basic information of a resource group](https://help.aliyun.com/document_detail/457230.html).
    shared_ptr<string> resourceGroupId_ {};
    // The type of the security group to which the instance belongs. This parameter takes effect only when ConnectionType is set to `single_eni`.
    shared_ptr<string> securityGroupType_ {};
    // The tags to be added. You can add up to 20 tags.
    shared_ptr<vector<CreateClusterRequest::Tag>> tag_ {};
    // The vSwitch ID.
    shared_ptr<string> vSwitchId_ {};
    // The VPC ID.
    shared_ptr<string> vpcId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Mse20190531
#endif
