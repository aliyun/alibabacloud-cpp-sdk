// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBELANGFUSEINSTANCEATTRIBUTERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBELANGFUSEINSTANCEATTRIBUTERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Clickhouse20230522
{
namespace Models
{
  class DescribeLangfuseInstanceAttributeResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeLangfuseInstanceAttributeResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeLangfuseInstanceAttributeResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeLangfuseInstanceAttributeResponseBody() = default ;
    DescribeLangfuseInstanceAttributeResponseBody(const DescribeLangfuseInstanceAttributeResponseBody &) = default ;
    DescribeLangfuseInstanceAttributeResponseBody(DescribeLangfuseInstanceAttributeResponseBody &&) = default ;
    DescribeLangfuseInstanceAttributeResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeLangfuseInstanceAttributeResponseBody() = default ;
    DescribeLangfuseInstanceAttributeResponseBody& operator=(const DescribeLangfuseInstanceAttributeResponseBody &) = default ;
    DescribeLangfuseInstanceAttributeResponseBody& operator=(DescribeLangfuseInstanceAttributeResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AiGatewayInstanceName, aiGatewayInstanceName_);
        DARABONBA_PTR_TO_JSON(ChargeType, chargeType_);
        DARABONBA_PTR_TO_JSON(ClickhouseDatabase, clickhouseDatabase_);
        DARABONBA_PTR_TO_JSON(ClickhouseInstanceId, clickhouseInstanceId_);
        DARABONBA_PTR_TO_JSON(ClickhouseInstanceType, clickhouseInstanceType_);
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(DBInstanceId, DBInstanceId_);
        DARABONBA_PTR_TO_JSON(DeploySchema, deploySchema_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(DisableSignup, disableSignup_);
        DARABONBA_PTR_TO_JSON(DisableUsernamePassword, disableUsernamePassword_);
        DARABONBA_PTR_TO_JSON(Engine, engine_);
        DARABONBA_PTR_TO_JSON(EngineVersion, engineVersion_);
        DARABONBA_PTR_TO_JSON(ExpireTime, expireTime_);
        DARABONBA_PTR_TO_JSON(InstanceClass, instanceClass_);
        DARABONBA_PTR_TO_JSON(LatestEngineMinorVersion, latestEngineMinorVersion_);
        DARABONBA_PTR_TO_JSON(LockMode, lockMode_);
        DARABONBA_PTR_TO_JSON(LockReason, lockReason_);
        DARABONBA_PTR_TO_JSON(LoginEndpointType, loginEndpointType_);
        DARABONBA_PTR_TO_JSON(MaintainEndTime, maintainEndTime_);
        DARABONBA_PTR_TO_JSON(MaintainStartTime, maintainStartTime_);
        DARABONBA_PTR_TO_JSON(MultiZones, multiZones_);
        DARABONBA_PTR_TO_JSON(NodeCount, nodeCount_);
        DARABONBA_PTR_TO_JSON(RegionId, regionId_);
        DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(UpgradeSwitchTime, upgradeSwitchTime_);
        DARABONBA_PTR_TO_JSON(VSwitchId, vSwitchId_);
        DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
        DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AiGatewayInstanceName, aiGatewayInstanceName_);
        DARABONBA_PTR_FROM_JSON(ChargeType, chargeType_);
        DARABONBA_PTR_FROM_JSON(ClickhouseDatabase, clickhouseDatabase_);
        DARABONBA_PTR_FROM_JSON(ClickhouseInstanceId, clickhouseInstanceId_);
        DARABONBA_PTR_FROM_JSON(ClickhouseInstanceType, clickhouseInstanceType_);
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(DBInstanceId, DBInstanceId_);
        DARABONBA_PTR_FROM_JSON(DeploySchema, deploySchema_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(DisableSignup, disableSignup_);
        DARABONBA_PTR_FROM_JSON(DisableUsernamePassword, disableUsernamePassword_);
        DARABONBA_PTR_FROM_JSON(Engine, engine_);
        DARABONBA_PTR_FROM_JSON(EngineVersion, engineVersion_);
        DARABONBA_PTR_FROM_JSON(ExpireTime, expireTime_);
        DARABONBA_PTR_FROM_JSON(InstanceClass, instanceClass_);
        DARABONBA_PTR_FROM_JSON(LatestEngineMinorVersion, latestEngineMinorVersion_);
        DARABONBA_PTR_FROM_JSON(LockMode, lockMode_);
        DARABONBA_PTR_FROM_JSON(LockReason, lockReason_);
        DARABONBA_PTR_FROM_JSON(LoginEndpointType, loginEndpointType_);
        DARABONBA_PTR_FROM_JSON(MaintainEndTime, maintainEndTime_);
        DARABONBA_PTR_FROM_JSON(MaintainStartTime, maintainStartTime_);
        DARABONBA_PTR_FROM_JSON(MultiZones, multiZones_);
        DARABONBA_PTR_FROM_JSON(NodeCount, nodeCount_);
        DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
        DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(UpgradeSwitchTime, upgradeSwitchTime_);
        DARABONBA_PTR_FROM_JSON(VSwitchId, vSwitchId_);
        DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
        DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class MultiZones : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const MultiZones& obj) { 
          DARABONBA_PTR_TO_JSON(VSwitchIds, vSwitchIds_);
          DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
        };
        friend void from_json(const Darabonba::Json& j, MultiZones& obj) { 
          DARABONBA_PTR_FROM_JSON(VSwitchIds, vSwitchIds_);
          DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
        };
        MultiZones() = default ;
        MultiZones(const MultiZones &) = default ;
        MultiZones(MultiZones &&) = default ;
        MultiZones(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~MultiZones() = default ;
        MultiZones& operator=(const MultiZones &) = default ;
        MultiZones& operator=(MultiZones &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->vSwitchIds_ == nullptr
        && this->zoneId_ == nullptr; };
        // vSwitchIds Field Functions 
        bool hasVSwitchIds() const { return this->vSwitchIds_ != nullptr;};
        void deleteVSwitchIds() { this->vSwitchIds_ = nullptr;};
        inline const vector<string> & getVSwitchIds() const { DARABONBA_PTR_GET_CONST(vSwitchIds_, vector<string>) };
        inline vector<string> getVSwitchIds() { DARABONBA_PTR_GET(vSwitchIds_, vector<string>) };
        inline MultiZones& setVSwitchIds(const vector<string> & vSwitchIds) { DARABONBA_PTR_SET_VALUE(vSwitchIds_, vSwitchIds) };
        inline MultiZones& setVSwitchIds(vector<string> && vSwitchIds) { DARABONBA_PTR_SET_RVALUE(vSwitchIds_, vSwitchIds) };


        // zoneId Field Functions 
        bool hasZoneId() const { return this->zoneId_ != nullptr;};
        void deleteZoneId() { this->zoneId_ = nullptr;};
        inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
        inline MultiZones& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


      protected:
        // The vSwitch ID.
        shared_ptr<vector<string>> vSwitchIds_ {};
        // The zone ID.
        shared_ptr<string> zoneId_ {};
      };

      virtual bool empty() const override { return this->aiGatewayInstanceName_ == nullptr
        && this->chargeType_ == nullptr && this->clickhouseDatabase_ == nullptr && this->clickhouseInstanceId_ == nullptr && this->clickhouseInstanceType_ == nullptr && this->createTime_ == nullptr
        && this->DBInstanceId_ == nullptr && this->deploySchema_ == nullptr && this->description_ == nullptr && this->disableSignup_ == nullptr && this->disableUsernamePassword_ == nullptr
        && this->engine_ == nullptr && this->engineVersion_ == nullptr && this->expireTime_ == nullptr && this->instanceClass_ == nullptr && this->latestEngineMinorVersion_ == nullptr
        && this->lockMode_ == nullptr && this->lockReason_ == nullptr && this->loginEndpointType_ == nullptr && this->maintainEndTime_ == nullptr && this->maintainStartTime_ == nullptr
        && this->multiZones_ == nullptr && this->nodeCount_ == nullptr && this->regionId_ == nullptr && this->resourceGroupId_ == nullptr && this->status_ == nullptr
        && this->upgradeSwitchTime_ == nullptr && this->vSwitchId_ == nullptr && this->vpcId_ == nullptr && this->zoneId_ == nullptr; };
      // aiGatewayInstanceName Field Functions 
      bool hasAiGatewayInstanceName() const { return this->aiGatewayInstanceName_ != nullptr;};
      void deleteAiGatewayInstanceName() { this->aiGatewayInstanceName_ = nullptr;};
      inline string getAiGatewayInstanceName() const { DARABONBA_PTR_GET_DEFAULT(aiGatewayInstanceName_, "") };
      inline Data& setAiGatewayInstanceName(string aiGatewayInstanceName) { DARABONBA_PTR_SET_VALUE(aiGatewayInstanceName_, aiGatewayInstanceName) };


      // chargeType Field Functions 
      bool hasChargeType() const { return this->chargeType_ != nullptr;};
      void deleteChargeType() { this->chargeType_ = nullptr;};
      inline string getChargeType() const { DARABONBA_PTR_GET_DEFAULT(chargeType_, "") };
      inline Data& setChargeType(string chargeType) { DARABONBA_PTR_SET_VALUE(chargeType_, chargeType) };


      // clickhouseDatabase Field Functions 
      bool hasClickhouseDatabase() const { return this->clickhouseDatabase_ != nullptr;};
      void deleteClickhouseDatabase() { this->clickhouseDatabase_ = nullptr;};
      inline string getClickhouseDatabase() const { DARABONBA_PTR_GET_DEFAULT(clickhouseDatabase_, "") };
      inline Data& setClickhouseDatabase(string clickhouseDatabase) { DARABONBA_PTR_SET_VALUE(clickhouseDatabase_, clickhouseDatabase) };


      // clickhouseInstanceId Field Functions 
      bool hasClickhouseInstanceId() const { return this->clickhouseInstanceId_ != nullptr;};
      void deleteClickhouseInstanceId() { this->clickhouseInstanceId_ = nullptr;};
      inline string getClickhouseInstanceId() const { DARABONBA_PTR_GET_DEFAULT(clickhouseInstanceId_, "") };
      inline Data& setClickhouseInstanceId(string clickhouseInstanceId) { DARABONBA_PTR_SET_VALUE(clickhouseInstanceId_, clickhouseInstanceId) };


      // clickhouseInstanceType Field Functions 
      bool hasClickhouseInstanceType() const { return this->clickhouseInstanceType_ != nullptr;};
      void deleteClickhouseInstanceType() { this->clickhouseInstanceType_ = nullptr;};
      inline string getClickhouseInstanceType() const { DARABONBA_PTR_GET_DEFAULT(clickhouseInstanceType_, "") };
      inline Data& setClickhouseInstanceType(string clickhouseInstanceType) { DARABONBA_PTR_SET_VALUE(clickhouseInstanceType_, clickhouseInstanceType) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline Data& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // DBInstanceId Field Functions 
      bool hasDBInstanceId() const { return this->DBInstanceId_ != nullptr;};
      void deleteDBInstanceId() { this->DBInstanceId_ = nullptr;};
      inline string getDBInstanceId() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceId_, "") };
      inline Data& setDBInstanceId(string DBInstanceId) { DARABONBA_PTR_SET_VALUE(DBInstanceId_, DBInstanceId) };


      // deploySchema Field Functions 
      bool hasDeploySchema() const { return this->deploySchema_ != nullptr;};
      void deleteDeploySchema() { this->deploySchema_ = nullptr;};
      inline string getDeploySchema() const { DARABONBA_PTR_GET_DEFAULT(deploySchema_, "") };
      inline Data& setDeploySchema(string deploySchema) { DARABONBA_PTR_SET_VALUE(deploySchema_, deploySchema) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Data& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // disableSignup Field Functions 
      bool hasDisableSignup() const { return this->disableSignup_ != nullptr;};
      void deleteDisableSignup() { this->disableSignup_ = nullptr;};
      inline bool getDisableSignup() const { DARABONBA_PTR_GET_DEFAULT(disableSignup_, false) };
      inline Data& setDisableSignup(bool disableSignup) { DARABONBA_PTR_SET_VALUE(disableSignup_, disableSignup) };


      // disableUsernamePassword Field Functions 
      bool hasDisableUsernamePassword() const { return this->disableUsernamePassword_ != nullptr;};
      void deleteDisableUsernamePassword() { this->disableUsernamePassword_ = nullptr;};
      inline bool getDisableUsernamePassword() const { DARABONBA_PTR_GET_DEFAULT(disableUsernamePassword_, false) };
      inline Data& setDisableUsernamePassword(bool disableUsernamePassword) { DARABONBA_PTR_SET_VALUE(disableUsernamePassword_, disableUsernamePassword) };


      // engine Field Functions 
      bool hasEngine() const { return this->engine_ != nullptr;};
      void deleteEngine() { this->engine_ = nullptr;};
      inline string getEngine() const { DARABONBA_PTR_GET_DEFAULT(engine_, "") };
      inline Data& setEngine(string engine) { DARABONBA_PTR_SET_VALUE(engine_, engine) };


      // engineVersion Field Functions 
      bool hasEngineVersion() const { return this->engineVersion_ != nullptr;};
      void deleteEngineVersion() { this->engineVersion_ = nullptr;};
      inline string getEngineVersion() const { DARABONBA_PTR_GET_DEFAULT(engineVersion_, "") };
      inline Data& setEngineVersion(string engineVersion) { DARABONBA_PTR_SET_VALUE(engineVersion_, engineVersion) };


      // expireTime Field Functions 
      bool hasExpireTime() const { return this->expireTime_ != nullptr;};
      void deleteExpireTime() { this->expireTime_ = nullptr;};
      inline string getExpireTime() const { DARABONBA_PTR_GET_DEFAULT(expireTime_, "") };
      inline Data& setExpireTime(string expireTime) { DARABONBA_PTR_SET_VALUE(expireTime_, expireTime) };


      // instanceClass Field Functions 
      bool hasInstanceClass() const { return this->instanceClass_ != nullptr;};
      void deleteInstanceClass() { this->instanceClass_ = nullptr;};
      inline string getInstanceClass() const { DARABONBA_PTR_GET_DEFAULT(instanceClass_, "") };
      inline Data& setInstanceClass(string instanceClass) { DARABONBA_PTR_SET_VALUE(instanceClass_, instanceClass) };


      // latestEngineMinorVersion Field Functions 
      bool hasLatestEngineMinorVersion() const { return this->latestEngineMinorVersion_ != nullptr;};
      void deleteLatestEngineMinorVersion() { this->latestEngineMinorVersion_ = nullptr;};
      inline string getLatestEngineMinorVersion() const { DARABONBA_PTR_GET_DEFAULT(latestEngineMinorVersion_, "") };
      inline Data& setLatestEngineMinorVersion(string latestEngineMinorVersion) { DARABONBA_PTR_SET_VALUE(latestEngineMinorVersion_, latestEngineMinorVersion) };


      // lockMode Field Functions 
      bool hasLockMode() const { return this->lockMode_ != nullptr;};
      void deleteLockMode() { this->lockMode_ = nullptr;};
      inline string getLockMode() const { DARABONBA_PTR_GET_DEFAULT(lockMode_, "") };
      inline Data& setLockMode(string lockMode) { DARABONBA_PTR_SET_VALUE(lockMode_, lockMode) };


      // lockReason Field Functions 
      bool hasLockReason() const { return this->lockReason_ != nullptr;};
      void deleteLockReason() { this->lockReason_ = nullptr;};
      inline string getLockReason() const { DARABONBA_PTR_GET_DEFAULT(lockReason_, "") };
      inline Data& setLockReason(string lockReason) { DARABONBA_PTR_SET_VALUE(lockReason_, lockReason) };


      // loginEndpointType Field Functions 
      bool hasLoginEndpointType() const { return this->loginEndpointType_ != nullptr;};
      void deleteLoginEndpointType() { this->loginEndpointType_ = nullptr;};
      inline string getLoginEndpointType() const { DARABONBA_PTR_GET_DEFAULT(loginEndpointType_, "") };
      inline Data& setLoginEndpointType(string loginEndpointType) { DARABONBA_PTR_SET_VALUE(loginEndpointType_, loginEndpointType) };


      // maintainEndTime Field Functions 
      bool hasMaintainEndTime() const { return this->maintainEndTime_ != nullptr;};
      void deleteMaintainEndTime() { this->maintainEndTime_ = nullptr;};
      inline string getMaintainEndTime() const { DARABONBA_PTR_GET_DEFAULT(maintainEndTime_, "") };
      inline Data& setMaintainEndTime(string maintainEndTime) { DARABONBA_PTR_SET_VALUE(maintainEndTime_, maintainEndTime) };


      // maintainStartTime Field Functions 
      bool hasMaintainStartTime() const { return this->maintainStartTime_ != nullptr;};
      void deleteMaintainStartTime() { this->maintainStartTime_ = nullptr;};
      inline string getMaintainStartTime() const { DARABONBA_PTR_GET_DEFAULT(maintainStartTime_, "") };
      inline Data& setMaintainStartTime(string maintainStartTime) { DARABONBA_PTR_SET_VALUE(maintainStartTime_, maintainStartTime) };


      // multiZones Field Functions 
      bool hasMultiZones() const { return this->multiZones_ != nullptr;};
      void deleteMultiZones() { this->multiZones_ = nullptr;};
      inline const vector<Data::MultiZones> & getMultiZones() const { DARABONBA_PTR_GET_CONST(multiZones_, vector<Data::MultiZones>) };
      inline vector<Data::MultiZones> getMultiZones() { DARABONBA_PTR_GET(multiZones_, vector<Data::MultiZones>) };
      inline Data& setMultiZones(const vector<Data::MultiZones> & multiZones) { DARABONBA_PTR_SET_VALUE(multiZones_, multiZones) };
      inline Data& setMultiZones(vector<Data::MultiZones> && multiZones) { DARABONBA_PTR_SET_RVALUE(multiZones_, multiZones) };


      // nodeCount Field Functions 
      bool hasNodeCount() const { return this->nodeCount_ != nullptr;};
      void deleteNodeCount() { this->nodeCount_ = nullptr;};
      inline int64_t getNodeCount() const { DARABONBA_PTR_GET_DEFAULT(nodeCount_, 0L) };
      inline Data& setNodeCount(int64_t nodeCount) { DARABONBA_PTR_SET_VALUE(nodeCount_, nodeCount) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline Data& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // resourceGroupId Field Functions 
      bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
      void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
      inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
      inline Data& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // upgradeSwitchTime Field Functions 
      bool hasUpgradeSwitchTime() const { return this->upgradeSwitchTime_ != nullptr;};
      void deleteUpgradeSwitchTime() { this->upgradeSwitchTime_ = nullptr;};
      inline string getUpgradeSwitchTime() const { DARABONBA_PTR_GET_DEFAULT(upgradeSwitchTime_, "") };
      inline Data& setUpgradeSwitchTime(string upgradeSwitchTime) { DARABONBA_PTR_SET_VALUE(upgradeSwitchTime_, upgradeSwitchTime) };


      // vSwitchId Field Functions 
      bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
      void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
      inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
      inline Data& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


      // vpcId Field Functions 
      bool hasVpcId() const { return this->vpcId_ != nullptr;};
      void deleteVpcId() { this->vpcId_ = nullptr;};
      inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
      inline Data& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


      // zoneId Field Functions 
      bool hasZoneId() const { return this->zoneId_ != nullptr;};
      void deleteZoneId() { this->zoneId_ = nullptr;};
      inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
      inline Data& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


    protected:
      // The name of the associated AI gateway instance. The format is cgw- followed by 16 hexadecimal characters. If no AI gateway is associated, an empty value is returned.
      shared_ptr<string> aiGatewayInstanceName_ {};
      // The billing method.
      shared_ptr<string> chargeType_ {};
      // The name of the ApsaraDB for ClickHouse database used by Langfuse.
      shared_ptr<string> clickhouseDatabase_ {};
      // The ID of the ApsaraDB for ClickHouse instance used by the Langfuse instance.
      shared_ptr<string> clickhouseInstanceId_ {};
      // The type of the ApsaraDB for ClickHouse instance used by Langfuse, such as Enterprise Edition or Community Edition.
      shared_ptr<string> clickhouseInstanceType_ {};
      // The creation time of the cluster. Format: yyyy-MM-ddTHH:mm:ssZ.
      shared_ptr<string> createTime_ {};
      // The cluster ID.
      shared_ptr<string> DBInstanceId_ {};
      // The zone deployment status of the cluster. Valid values:
      // 
      // - single_az: The server is deployed to the primary zone specified by ZoneId.
      // - multi_az: The server is deployed to multiple zones specified by MultiZones.
      // 
      // The keeper is always deployed to multiple zones specified by MultiZones.
      shared_ptr<string> deploySchema_ {};
      // The cluster description.
      shared_ptr<string> description_ {};
      // Specifies whether registration through the Langfuse UI is disabled. Valid values:
      // - true: Registration is disabled.
      // - false: Registration is allowed.
      // If this parameter is not specified, false is returned.
      shared_ptr<bool> disableSignup_ {};
      // Specifies whether logon with a username and password is disabled. Valid values:
      // - true: Logon with a username and password is disabled.
      // - false: Logon with a username and password is allowed.
      // If this parameter is not specified, false is returned. After logon with a username and password is disabled, users can only log on through SSO.
      shared_ptr<bool> disableUsernamePassword_ {};
      // The engine type.
      shared_ptr<string> engine_ {};
      // The DPI engine version.
      shared_ptr<string> engineVersion_ {};
      // The expiration time of the cluster. Format: yyyy-MM-ddTHH:mm:ssZ.
      // > For pay-as-you-go clusters, no expiration time is available and an empty value is returned.
      shared_ptr<string> expireTime_ {};
      // The instance class. Valid values:
      // 
      // - enterprise: Enterprise Edition.
      shared_ptr<string> instanceClass_ {};
      // The latest minor engine version.
      shared_ptr<string> latestEngineMinorVersion_ {};
      // The lock mode of the cluster.
      shared_ptr<string> lockMode_ {};
      // The reason why the cluster is locked.
      shared_ptr<string> lockReason_ {};
      // The type of the logon access endpoint, which determines whether the public endpoint or the VPC internal endpoint is used as the base URL for SSO callbacks. Valid values:
      // - public: The public endpoint.
      // - vpc: The VPC internal endpoint.
      // If this parameter is not specified, public is returned.
      shared_ptr<string> loginEndpointType_ {};
      // The end time of the maintenance window.
      shared_ptr<string> maintainEndTime_ {};
      // The start time of the maintenance window.
      shared_ptr<string> maintainStartTime_ {};
      // The multi-zone information.
      shared_ptr<vector<Data::MultiZones>> multiZones_ {};
      // The number of nodes.
      shared_ptr<int64_t> nodeCount_ {};
      // The region ID.
      shared_ptr<string> regionId_ {};
      // The resource group ID.
      shared_ptr<string> resourceGroupId_ {};
      // The instance status.
      shared_ptr<string> status_ {};
      // The scheduled switchover time for the upgrade last requested by calling UpgradeLangfuseMinorVersion. Format: yyyy-MM-ddTHH:mm:ssZ (UTC). If no upgrade is scheduled, an empty value is returned.
      shared_ptr<string> upgradeSwitchTime_ {};
      // The vSwitch ID.
      shared_ptr<string> vSwitchId_ {};
      // The ID of the virtual private cloud (VPC).
      shared_ptr<string> vpcId_ {};
      // The zone ID.
      shared_ptr<string> zoneId_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const DescribeLangfuseInstanceAttributeResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, DescribeLangfuseInstanceAttributeResponseBody::Data) };
    inline DescribeLangfuseInstanceAttributeResponseBody::Data getData() { DARABONBA_PTR_GET(data_, DescribeLangfuseInstanceAttributeResponseBody::Data) };
    inline DescribeLangfuseInstanceAttributeResponseBody& setData(const DescribeLangfuseInstanceAttributeResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline DescribeLangfuseInstanceAttributeResponseBody& setData(DescribeLangfuseInstanceAttributeResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeLangfuseInstanceAttributeResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The response data.
    shared_ptr<DescribeLangfuseInstanceAttributeResponseBody::Data> data_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Clickhouse20230522
#endif
