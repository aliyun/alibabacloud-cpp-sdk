// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SOURCERABBITMQMSGSYNCPARAMETERS_HPP_
#define ALIBABACLOUD_MODELS_SOURCERABBITMQMSGSYNCPARAMETERS_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class SourceRabbitMQMsgSyncParameters : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SourceRabbitMQMsgSyncParameters& obj) { 
      DARABONBA_PTR_TO_JSON(BodyDataType, bodyDataType_);
      DARABONBA_PTR_TO_JSON(CloudMigrationTaskId, cloudMigrationTaskId_);
      DARABONBA_PTR_TO_JSON(DstClusterHost, dstClusterHost_);
      DARABONBA_PTR_TO_JSON(DstClusterType, dstClusterType_);
      DARABONBA_PTR_TO_JSON(Endpoint, endpoint_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(InstanceType, instanceType_);
      DARABONBA_PTR_TO_JSON(NetworkType, networkType_);
      DARABONBA_PTR_TO_JSON(OrderConsume, orderConsume_);
      DARABONBA_PTR_TO_JSON(Password, password_);
      DARABONBA_PTR_TO_JSON(PrefetchCount, prefetchCount_);
      DARABONBA_PTR_TO_JSON(Regex, regex_);
      DARABONBA_PTR_TO_JSON(SecurityGroupId, securityGroupId_);
      DARABONBA_PTR_TO_JSON(SrcClusterHost, srcClusterHost_);
      DARABONBA_PTR_TO_JSON(SrcClusterType, srcClusterType_);
      DARABONBA_PTR_TO_JSON(SyncMetaType, syncMetaType_);
      DARABONBA_PTR_TO_JSON(Username, username_);
      DARABONBA_PTR_TO_JSON(VSwitchIds, vSwitchIds_);
      DARABONBA_PTR_TO_JSON(VirtualHostName, virtualHostName_);
      DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
    };
    friend void from_json(const Darabonba::Json& j, SourceRabbitMQMsgSyncParameters& obj) { 
      DARABONBA_PTR_FROM_JSON(BodyDataType, bodyDataType_);
      DARABONBA_PTR_FROM_JSON(CloudMigrationTaskId, cloudMigrationTaskId_);
      DARABONBA_PTR_FROM_JSON(DstClusterHost, dstClusterHost_);
      DARABONBA_PTR_FROM_JSON(DstClusterType, dstClusterType_);
      DARABONBA_PTR_FROM_JSON(Endpoint, endpoint_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(InstanceType, instanceType_);
      DARABONBA_PTR_FROM_JSON(NetworkType, networkType_);
      DARABONBA_PTR_FROM_JSON(OrderConsume, orderConsume_);
      DARABONBA_PTR_FROM_JSON(Password, password_);
      DARABONBA_PTR_FROM_JSON(PrefetchCount, prefetchCount_);
      DARABONBA_PTR_FROM_JSON(Regex, regex_);
      DARABONBA_PTR_FROM_JSON(SecurityGroupId, securityGroupId_);
      DARABONBA_PTR_FROM_JSON(SrcClusterHost, srcClusterHost_);
      DARABONBA_PTR_FROM_JSON(SrcClusterType, srcClusterType_);
      DARABONBA_PTR_FROM_JSON(SyncMetaType, syncMetaType_);
      DARABONBA_PTR_FROM_JSON(Username, username_);
      DARABONBA_PTR_FROM_JSON(VSwitchIds, vSwitchIds_);
      DARABONBA_PTR_FROM_JSON(VirtualHostName, virtualHostName_);
      DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
    };
    SourceRabbitMQMsgSyncParameters() = default ;
    SourceRabbitMQMsgSyncParameters(const SourceRabbitMQMsgSyncParameters &) = default ;
    SourceRabbitMQMsgSyncParameters(SourceRabbitMQMsgSyncParameters &&) = default ;
    SourceRabbitMQMsgSyncParameters(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SourceRabbitMQMsgSyncParameters() = default ;
    SourceRabbitMQMsgSyncParameters& operator=(const SourceRabbitMQMsgSyncParameters &) = default ;
    SourceRabbitMQMsgSyncParameters& operator=(SourceRabbitMQMsgSyncParameters &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bodyDataType_ == nullptr
        && this->cloudMigrationTaskId_ == nullptr && this->dstClusterHost_ == nullptr && this->dstClusterType_ == nullptr && this->endpoint_ == nullptr && this->instanceId_ == nullptr
        && this->instanceType_ == nullptr && this->networkType_ == nullptr && this->orderConsume_ == nullptr && this->password_ == nullptr && this->prefetchCount_ == nullptr
        && this->regex_ == nullptr && this->securityGroupId_ == nullptr && this->srcClusterHost_ == nullptr && this->srcClusterType_ == nullptr && this->syncMetaType_ == nullptr
        && this->username_ == nullptr && this->vSwitchIds_ == nullptr && this->virtualHostName_ == nullptr && this->vpcId_ == nullptr; };
    // bodyDataType Field Functions 
    bool hasBodyDataType() const { return this->bodyDataType_ != nullptr;};
    void deleteBodyDataType() { this->bodyDataType_ = nullptr;};
    inline string getBodyDataType() const { DARABONBA_PTR_GET_DEFAULT(bodyDataType_, "") };
    inline SourceRabbitMQMsgSyncParameters& setBodyDataType(string bodyDataType) { DARABONBA_PTR_SET_VALUE(bodyDataType_, bodyDataType) };


    // cloudMigrationTaskId Field Functions 
    bool hasCloudMigrationTaskId() const { return this->cloudMigrationTaskId_ != nullptr;};
    void deleteCloudMigrationTaskId() { this->cloudMigrationTaskId_ = nullptr;};
    inline string getCloudMigrationTaskId() const { DARABONBA_PTR_GET_DEFAULT(cloudMigrationTaskId_, "") };
    inline SourceRabbitMQMsgSyncParameters& setCloudMigrationTaskId(string cloudMigrationTaskId) { DARABONBA_PTR_SET_VALUE(cloudMigrationTaskId_, cloudMigrationTaskId) };


    // dstClusterHost Field Functions 
    bool hasDstClusterHost() const { return this->dstClusterHost_ != nullptr;};
    void deleteDstClusterHost() { this->dstClusterHost_ = nullptr;};
    inline string getDstClusterHost() const { DARABONBA_PTR_GET_DEFAULT(dstClusterHost_, "") };
    inline SourceRabbitMQMsgSyncParameters& setDstClusterHost(string dstClusterHost) { DARABONBA_PTR_SET_VALUE(dstClusterHost_, dstClusterHost) };


    // dstClusterType Field Functions 
    bool hasDstClusterType() const { return this->dstClusterType_ != nullptr;};
    void deleteDstClusterType() { this->dstClusterType_ = nullptr;};
    inline string getDstClusterType() const { DARABONBA_PTR_GET_DEFAULT(dstClusterType_, "") };
    inline SourceRabbitMQMsgSyncParameters& setDstClusterType(string dstClusterType) { DARABONBA_PTR_SET_VALUE(dstClusterType_, dstClusterType) };


    // endpoint Field Functions 
    bool hasEndpoint() const { return this->endpoint_ != nullptr;};
    void deleteEndpoint() { this->endpoint_ = nullptr;};
    inline string getEndpoint() const { DARABONBA_PTR_GET_DEFAULT(endpoint_, "") };
    inline SourceRabbitMQMsgSyncParameters& setEndpoint(string endpoint) { DARABONBA_PTR_SET_VALUE(endpoint_, endpoint) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline SourceRabbitMQMsgSyncParameters& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // instanceType Field Functions 
    bool hasInstanceType() const { return this->instanceType_ != nullptr;};
    void deleteInstanceType() { this->instanceType_ = nullptr;};
    inline string getInstanceType() const { DARABONBA_PTR_GET_DEFAULT(instanceType_, "") };
    inline SourceRabbitMQMsgSyncParameters& setInstanceType(string instanceType) { DARABONBA_PTR_SET_VALUE(instanceType_, instanceType) };


    // networkType Field Functions 
    bool hasNetworkType() const { return this->networkType_ != nullptr;};
    void deleteNetworkType() { this->networkType_ = nullptr;};
    inline string getNetworkType() const { DARABONBA_PTR_GET_DEFAULT(networkType_, "") };
    inline SourceRabbitMQMsgSyncParameters& setNetworkType(string networkType) { DARABONBA_PTR_SET_VALUE(networkType_, networkType) };


    // orderConsume Field Functions 
    bool hasOrderConsume() const { return this->orderConsume_ != nullptr;};
    void deleteOrderConsume() { this->orderConsume_ = nullptr;};
    inline string getOrderConsume() const { DARABONBA_PTR_GET_DEFAULT(orderConsume_, "") };
    inline SourceRabbitMQMsgSyncParameters& setOrderConsume(string orderConsume) { DARABONBA_PTR_SET_VALUE(orderConsume_, orderConsume) };


    // password Field Functions 
    bool hasPassword() const { return this->password_ != nullptr;};
    void deletePassword() { this->password_ = nullptr;};
    inline string getPassword() const { DARABONBA_PTR_GET_DEFAULT(password_, "") };
    inline SourceRabbitMQMsgSyncParameters& setPassword(string password) { DARABONBA_PTR_SET_VALUE(password_, password) };


    // prefetchCount Field Functions 
    bool hasPrefetchCount() const { return this->prefetchCount_ != nullptr;};
    void deletePrefetchCount() { this->prefetchCount_ = nullptr;};
    inline string getPrefetchCount() const { DARABONBA_PTR_GET_DEFAULT(prefetchCount_, "") };
    inline SourceRabbitMQMsgSyncParameters& setPrefetchCount(string prefetchCount) { DARABONBA_PTR_SET_VALUE(prefetchCount_, prefetchCount) };


    // regex Field Functions 
    bool hasRegex() const { return this->regex_ != nullptr;};
    void deleteRegex() { this->regex_ = nullptr;};
    inline string getRegex() const { DARABONBA_PTR_GET_DEFAULT(regex_, "") };
    inline SourceRabbitMQMsgSyncParameters& setRegex(string regex) { DARABONBA_PTR_SET_VALUE(regex_, regex) };


    // securityGroupId Field Functions 
    bool hasSecurityGroupId() const { return this->securityGroupId_ != nullptr;};
    void deleteSecurityGroupId() { this->securityGroupId_ = nullptr;};
    inline string getSecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(securityGroupId_, "") };
    inline SourceRabbitMQMsgSyncParameters& setSecurityGroupId(string securityGroupId) { DARABONBA_PTR_SET_VALUE(securityGroupId_, securityGroupId) };


    // srcClusterHost Field Functions 
    bool hasSrcClusterHost() const { return this->srcClusterHost_ != nullptr;};
    void deleteSrcClusterHost() { this->srcClusterHost_ = nullptr;};
    inline string getSrcClusterHost() const { DARABONBA_PTR_GET_DEFAULT(srcClusterHost_, "") };
    inline SourceRabbitMQMsgSyncParameters& setSrcClusterHost(string srcClusterHost) { DARABONBA_PTR_SET_VALUE(srcClusterHost_, srcClusterHost) };


    // srcClusterType Field Functions 
    bool hasSrcClusterType() const { return this->srcClusterType_ != nullptr;};
    void deleteSrcClusterType() { this->srcClusterType_ = nullptr;};
    inline string getSrcClusterType() const { DARABONBA_PTR_GET_DEFAULT(srcClusterType_, "") };
    inline SourceRabbitMQMsgSyncParameters& setSrcClusterType(string srcClusterType) { DARABONBA_PTR_SET_VALUE(srcClusterType_, srcClusterType) };


    // syncMetaType Field Functions 
    bool hasSyncMetaType() const { return this->syncMetaType_ != nullptr;};
    void deleteSyncMetaType() { this->syncMetaType_ = nullptr;};
    inline string getSyncMetaType() const { DARABONBA_PTR_GET_DEFAULT(syncMetaType_, "") };
    inline SourceRabbitMQMsgSyncParameters& setSyncMetaType(string syncMetaType) { DARABONBA_PTR_SET_VALUE(syncMetaType_, syncMetaType) };


    // username Field Functions 
    bool hasUsername() const { return this->username_ != nullptr;};
    void deleteUsername() { this->username_ = nullptr;};
    inline string getUsername() const { DARABONBA_PTR_GET_DEFAULT(username_, "") };
    inline SourceRabbitMQMsgSyncParameters& setUsername(string username) { DARABONBA_PTR_SET_VALUE(username_, username) };


    // vSwitchIds Field Functions 
    bool hasVSwitchIds() const { return this->vSwitchIds_ != nullptr;};
    void deleteVSwitchIds() { this->vSwitchIds_ = nullptr;};
    inline string getVSwitchIds() const { DARABONBA_PTR_GET_DEFAULT(vSwitchIds_, "") };
    inline SourceRabbitMQMsgSyncParameters& setVSwitchIds(string vSwitchIds) { DARABONBA_PTR_SET_VALUE(vSwitchIds_, vSwitchIds) };


    // virtualHostName Field Functions 
    bool hasVirtualHostName() const { return this->virtualHostName_ != nullptr;};
    void deleteVirtualHostName() { this->virtualHostName_ = nullptr;};
    inline string getVirtualHostName() const { DARABONBA_PTR_GET_DEFAULT(virtualHostName_, "") };
    inline SourceRabbitMQMsgSyncParameters& setVirtualHostName(string virtualHostName) { DARABONBA_PTR_SET_VALUE(virtualHostName_, virtualHostName) };


    // vpcId Field Functions 
    bool hasVpcId() const { return this->vpcId_ != nullptr;};
    void deleteVpcId() { this->vpcId_ = nullptr;};
    inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
    inline SourceRabbitMQMsgSyncParameters& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


  protected:
    // The data type of the message body.
    shared_ptr<string> bodyDataType_ {};
    // The ID of the RabbitMQ cloud migration task.
    shared_ptr<string> cloudMigrationTaskId_ {};
    // The address of the destination cluster.
    shared_ptr<string> dstClusterHost_ {};
    // The type of the destination RabbitMQ cluster.
    shared_ptr<string> dstClusterType_ {};
    // The endpoint of the RabbitMQ cluster.
    shared_ptr<string> endpoint_ {};
    // The ID of the ApsaraMQ for RabbitMQ instance.
    shared_ptr<string> instanceId_ {};
    // The type of the source RabbitMQ instance.
    shared_ptr<string> instanceType_ {};
    // The network type used to connect to the source RabbitMQ instance.
    shared_ptr<string> networkType_ {};
    // Specifies whether SAC is enabled. Do not specify this parameter.
    shared_ptr<string> orderConsume_ {};
    // The password used to connect to the RabbitMQ cluster.
    shared_ptr<string> password_ {};
    // The prefetch count.
    shared_ptr<string> prefetchCount_ {};
    // The regular expression for matching. Do not specify this parameter.
    shared_ptr<string> regex_ {};
    // The ID of the security group to which the machines of the RabbitMQ cluster belong.
    shared_ptr<string> securityGroupId_ {};
    // The address of the source cluster.
    shared_ptr<string> srcClusterHost_ {};
    // The type of the source RabbitMQ cluster.
    shared_ptr<string> srcClusterType_ {};
    // The type of metadata to synchronize. Do not specify this parameter.
    shared_ptr<string> syncMetaType_ {};
    // The username used to connect to the RabbitMQ cluster.
    shared_ptr<string> username_ {};
    // The IDs of the vSwitches in the VPC where the RabbitMQ cluster is deployed.
    shared_ptr<string> vSwitchIds_ {};
    // The name of the virtual host (vhost) in the RabbitMQ cluster.
    shared_ptr<string> virtualHostName_ {};
    // The ID of the VPC where the RabbitMQ cluster is deployed.
    shared_ptr<string> vpcId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
