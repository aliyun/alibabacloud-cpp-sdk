// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEINSTANCESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEINSTANCESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Starrocks20221019
{
namespace Models
{
  class DescribeInstancesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeInstancesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(ErrCode, errCode_);
      DARABONBA_PTR_TO_JSON(ErrMessage, errMessage_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(Total, total_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeInstancesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(ErrCode, errCode_);
      DARABONBA_PTR_FROM_JSON(ErrMessage, errMessage_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(Total, total_);
    };
    DescribeInstancesResponseBody() = default ;
    DescribeInstancesResponseBody(const DescribeInstancesResponseBody &) = default ;
    DescribeInstancesResponseBody(DescribeInstancesResponseBody &&) = default ;
    DescribeInstancesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeInstancesResponseBody() = default ;
    DescribeInstancesResponseBody& operator=(const DescribeInstancesResponseBody &) = default ;
    DescribeInstancesResponseBody& operator=(DescribeInstancesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AclId, aclId_);
        DARABONBA_PTR_TO_JSON(AiFunctionClusterId, aiFunctionClusterId_);
        DARABONBA_PTR_TO_JSON(AiFunctionEndpoint, aiFunctionEndpoint_);
        DARABONBA_PTR_TO_JSON(AiFunctionInstanceId, aiFunctionInstanceId_);
        DARABONBA_PTR_TO_JSON(Architecture, architecture_);
        DARABONBA_PTR_TO_JSON(BeginTime, beginTime_);
        DARABONBA_PTR_TO_JSON(ComputeFree, computeFree_);
        DARABONBA_PTR_TO_JSON(EnableAiFunction, enableAiFunction_);
        DARABONBA_PTR_TO_JSON(EnableAutoMinorVersionUpgrade, enableAutoMinorVersionUpgrade_);
        DARABONBA_PTR_TO_JSON(EnableMultiAz, enableMultiAz_);
        DARABONBA_PTR_TO_JSON(EnableSSL, enableSSL_);
        DARABONBA_PTR_TO_JSON(EnabledAuditLoader, enabledAuditLoader_);
        DARABONBA_PTR_TO_JSON(Encrypted, encrypted_);
        DARABONBA_PTR_TO_JSON(EosDate, eosDate_);
        DARABONBA_PTR_TO_JSON(ExpireTime, expireTime_);
        DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_TO_JSON(InstanceName, instanceName_);
        DARABONBA_PTR_TO_JSON(InstanceStatus, instanceStatus_);
        DARABONBA_PTR_TO_JSON(IsolateLeader, isolateLeader_);
        DARABONBA_PTR_TO_JSON(KmsKeyId, kmsKeyId_);
        DARABONBA_PTR_TO_JSON(MaintainablePeriod, maintainablePeriod_);
        DARABONBA_PTR_TO_JSON(MinorVersion, minorVersion_);
        DARABONBA_PTR_TO_JSON(MonitorType, monitorType_);
        DARABONBA_PTR_TO_JSON(OssLocation, ossLocation_);
        DARABONBA_PTR_TO_JSON(PackageType, packageType_);
        DARABONBA_PTR_TO_JSON(PayType, payType_);
        DARABONBA_PTR_TO_JSON(RegionId, regionId_);
        DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
        DARABONBA_PTR_TO_JSON(RunMode, runMode_);
        DARABONBA_PTR_TO_JSON(RunningTime, runningTime_);
        DARABONBA_PTR_TO_JSON(SecurityGroupManaged, securityGroupManaged_);
        DARABONBA_PTR_TO_JSON(SgId, sgId_);
        DARABONBA_PTR_TO_JSON(StorageVolumes, storageVolumes_);
        DARABONBA_PTR_TO_JSON(Tags, tags_);
        DARABONBA_PTR_TO_JSON(VSwitches, vSwitches_);
        DARABONBA_PTR_TO_JSON(Version, version_);
        DARABONBA_PTR_TO_JSON(VersionLifecycleStatus, versionLifecycleStatus_);
        DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AclId, aclId_);
        DARABONBA_PTR_FROM_JSON(AiFunctionClusterId, aiFunctionClusterId_);
        DARABONBA_PTR_FROM_JSON(AiFunctionEndpoint, aiFunctionEndpoint_);
        DARABONBA_PTR_FROM_JSON(AiFunctionInstanceId, aiFunctionInstanceId_);
        DARABONBA_PTR_FROM_JSON(Architecture, architecture_);
        DARABONBA_PTR_FROM_JSON(BeginTime, beginTime_);
        DARABONBA_PTR_FROM_JSON(ComputeFree, computeFree_);
        DARABONBA_PTR_FROM_JSON(EnableAiFunction, enableAiFunction_);
        DARABONBA_PTR_FROM_JSON(EnableAutoMinorVersionUpgrade, enableAutoMinorVersionUpgrade_);
        DARABONBA_PTR_FROM_JSON(EnableMultiAz, enableMultiAz_);
        DARABONBA_PTR_FROM_JSON(EnableSSL, enableSSL_);
        DARABONBA_PTR_FROM_JSON(EnabledAuditLoader, enabledAuditLoader_);
        DARABONBA_PTR_FROM_JSON(Encrypted, encrypted_);
        DARABONBA_PTR_FROM_JSON(EosDate, eosDate_);
        DARABONBA_PTR_FROM_JSON(ExpireTime, expireTime_);
        DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_FROM_JSON(InstanceName, instanceName_);
        DARABONBA_PTR_FROM_JSON(InstanceStatus, instanceStatus_);
        DARABONBA_PTR_FROM_JSON(IsolateLeader, isolateLeader_);
        DARABONBA_PTR_FROM_JSON(KmsKeyId, kmsKeyId_);
        DARABONBA_PTR_FROM_JSON(MaintainablePeriod, maintainablePeriod_);
        DARABONBA_PTR_FROM_JSON(MinorVersion, minorVersion_);
        DARABONBA_PTR_FROM_JSON(MonitorType, monitorType_);
        DARABONBA_PTR_FROM_JSON(OssLocation, ossLocation_);
        DARABONBA_PTR_FROM_JSON(PackageType, packageType_);
        DARABONBA_PTR_FROM_JSON(PayType, payType_);
        DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
        DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
        DARABONBA_PTR_FROM_JSON(RunMode, runMode_);
        DARABONBA_PTR_FROM_JSON(RunningTime, runningTime_);
        DARABONBA_PTR_FROM_JSON(SecurityGroupManaged, securityGroupManaged_);
        DARABONBA_PTR_FROM_JSON(SgId, sgId_);
        DARABONBA_PTR_FROM_JSON(StorageVolumes, storageVolumes_);
        DARABONBA_PTR_FROM_JSON(Tags, tags_);
        DARABONBA_PTR_FROM_JSON(VSwitches, vSwitches_);
        DARABONBA_PTR_FROM_JSON(Version, version_);
        DARABONBA_PTR_FROM_JSON(VersionLifecycleStatus, versionLifecycleStatus_);
        DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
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
      class VSwitches : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const VSwitches& obj) { 
          DARABONBA_PTR_TO_JSON(Primary, primary_);
          DARABONBA_PTR_TO_JSON(VswId, vswId_);
          DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
        };
        friend void from_json(const Darabonba::Json& j, VSwitches& obj) { 
          DARABONBA_PTR_FROM_JSON(Primary, primary_);
          DARABONBA_PTR_FROM_JSON(VswId, vswId_);
          DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
        };
        VSwitches() = default ;
        VSwitches(const VSwitches &) = default ;
        VSwitches(VSwitches &&) = default ;
        VSwitches(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~VSwitches() = default ;
        VSwitches& operator=(const VSwitches &) = default ;
        VSwitches& operator=(VSwitches &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->primary_ == nullptr
        && this->vswId_ == nullptr && this->zoneId_ == nullptr; };
        // primary Field Functions 
        bool hasPrimary() const { return this->primary_ != nullptr;};
        void deletePrimary() { this->primary_ = nullptr;};
        inline bool getPrimary() const { DARABONBA_PTR_GET_DEFAULT(primary_, false) };
        inline VSwitches& setPrimary(bool primary) { DARABONBA_PTR_SET_VALUE(primary_, primary) };


        // vswId Field Functions 
        bool hasVswId() const { return this->vswId_ != nullptr;};
        void deleteVswId() { this->vswId_ = nullptr;};
        inline string getVswId() const { DARABONBA_PTR_GET_DEFAULT(vswId_, "") };
        inline VSwitches& setVswId(string vswId) { DARABONBA_PTR_SET_VALUE(vswId_, vswId) };


        // zoneId Field Functions 
        bool hasZoneId() const { return this->zoneId_ != nullptr;};
        void deleteZoneId() { this->zoneId_ = nullptr;};
        inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
        inline VSwitches& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


      protected:
        // Indicates whether the vSwitch is the primary vSwitch.
        shared_ptr<bool> primary_ {};
        // The vSwitch ID.
        shared_ptr<string> vswId_ {};
        // The zone ID.
        shared_ptr<string> zoneId_ {};
      };

      class Tags : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Tags& obj) { 
          DARABONBA_PTR_TO_JSON(Key, key_);
          DARABONBA_PTR_TO_JSON(Value, value_);
        };
        friend void from_json(const Darabonba::Json& j, Tags& obj) { 
          DARABONBA_PTR_FROM_JSON(Key, key_);
          DARABONBA_PTR_FROM_JSON(Value, value_);
        };
        Tags() = default ;
        Tags(const Tags &) = default ;
        Tags(Tags &&) = default ;
        Tags(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Tags() = default ;
        Tags& operator=(const Tags &) = default ;
        Tags& operator=(Tags &&) = default ;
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
        inline Tags& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


        // value Field Functions 
        bool hasValue() const { return this->value_ != nullptr;};
        void deleteValue() { this->value_ = nullptr;};
        inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
        inline Tags& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


      protected:
        // The tag key.
        shared_ptr<string> key_ {};
        // The tag value.
        shared_ptr<string> value_ {};
      };

      class StorageVolumes : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const StorageVolumes& obj) { 
          DARABONBA_PTR_TO_JSON(Name, name_);
        };
        friend void from_json(const Darabonba::Json& j, StorageVolumes& obj) { 
          DARABONBA_PTR_FROM_JSON(Name, name_);
        };
        StorageVolumes() = default ;
        StorageVolumes(const StorageVolumes &) = default ;
        StorageVolumes(StorageVolumes &&) = default ;
        StorageVolumes(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~StorageVolumes() = default ;
        StorageVolumes& operator=(const StorageVolumes &) = default ;
        StorageVolumes& operator=(StorageVolumes &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->name_ == nullptr; };
        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline StorageVolumes& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      protected:
        // The name of the storage volume.
        shared_ptr<string> name_ {};
      };

      virtual bool empty() const override { return this->aclId_ == nullptr
        && this->aiFunctionClusterId_ == nullptr && this->aiFunctionEndpoint_ == nullptr && this->aiFunctionInstanceId_ == nullptr && this->architecture_ == nullptr && this->beginTime_ == nullptr
        && this->computeFree_ == nullptr && this->enableAiFunction_ == nullptr && this->enableAutoMinorVersionUpgrade_ == nullptr && this->enableMultiAz_ == nullptr && this->enableSSL_ == nullptr
        && this->enabledAuditLoader_ == nullptr && this->encrypted_ == nullptr && this->eosDate_ == nullptr && this->expireTime_ == nullptr && this->instanceId_ == nullptr
        && this->instanceName_ == nullptr && this->instanceStatus_ == nullptr && this->isolateLeader_ == nullptr && this->kmsKeyId_ == nullptr && this->maintainablePeriod_ == nullptr
        && this->minorVersion_ == nullptr && this->monitorType_ == nullptr && this->ossLocation_ == nullptr && this->packageType_ == nullptr && this->payType_ == nullptr
        && this->regionId_ == nullptr && this->resourceGroupId_ == nullptr && this->runMode_ == nullptr && this->runningTime_ == nullptr && this->securityGroupManaged_ == nullptr
        && this->sgId_ == nullptr && this->storageVolumes_ == nullptr && this->tags_ == nullptr && this->vSwitches_ == nullptr && this->version_ == nullptr
        && this->versionLifecycleStatus_ == nullptr && this->vpcId_ == nullptr; };
      // aclId Field Functions 
      bool hasAclId() const { return this->aclId_ != nullptr;};
      void deleteAclId() { this->aclId_ = nullptr;};
      inline string getAclId() const { DARABONBA_PTR_GET_DEFAULT(aclId_, "") };
      inline Data& setAclId(string aclId) { DARABONBA_PTR_SET_VALUE(aclId_, aclId) };


      // aiFunctionClusterId Field Functions 
      bool hasAiFunctionClusterId() const { return this->aiFunctionClusterId_ != nullptr;};
      void deleteAiFunctionClusterId() { this->aiFunctionClusterId_ = nullptr;};
      inline string getAiFunctionClusterId() const { DARABONBA_PTR_GET_DEFAULT(aiFunctionClusterId_, "") };
      inline Data& setAiFunctionClusterId(string aiFunctionClusterId) { DARABONBA_PTR_SET_VALUE(aiFunctionClusterId_, aiFunctionClusterId) };


      // aiFunctionEndpoint Field Functions 
      bool hasAiFunctionEndpoint() const { return this->aiFunctionEndpoint_ != nullptr;};
      void deleteAiFunctionEndpoint() { this->aiFunctionEndpoint_ = nullptr;};
      inline string getAiFunctionEndpoint() const { DARABONBA_PTR_GET_DEFAULT(aiFunctionEndpoint_, "") };
      inline Data& setAiFunctionEndpoint(string aiFunctionEndpoint) { DARABONBA_PTR_SET_VALUE(aiFunctionEndpoint_, aiFunctionEndpoint) };


      // aiFunctionInstanceId Field Functions 
      bool hasAiFunctionInstanceId() const { return this->aiFunctionInstanceId_ != nullptr;};
      void deleteAiFunctionInstanceId() { this->aiFunctionInstanceId_ = nullptr;};
      inline string getAiFunctionInstanceId() const { DARABONBA_PTR_GET_DEFAULT(aiFunctionInstanceId_, "") };
      inline Data& setAiFunctionInstanceId(string aiFunctionInstanceId) { DARABONBA_PTR_SET_VALUE(aiFunctionInstanceId_, aiFunctionInstanceId) };


      // architecture Field Functions 
      bool hasArchitecture() const { return this->architecture_ != nullptr;};
      void deleteArchitecture() { this->architecture_ = nullptr;};
      inline string getArchitecture() const { DARABONBA_PTR_GET_DEFAULT(architecture_, "") };
      inline Data& setArchitecture(string architecture) { DARABONBA_PTR_SET_VALUE(architecture_, architecture) };


      // beginTime Field Functions 
      bool hasBeginTime() const { return this->beginTime_ != nullptr;};
      void deleteBeginTime() { this->beginTime_ = nullptr;};
      inline int64_t getBeginTime() const { DARABONBA_PTR_GET_DEFAULT(beginTime_, 0L) };
      inline Data& setBeginTime(int64_t beginTime) { DARABONBA_PTR_SET_VALUE(beginTime_, beginTime) };


      // computeFree Field Functions 
      bool hasComputeFree() const { return this->computeFree_ != nullptr;};
      void deleteComputeFree() { this->computeFree_ = nullptr;};
      inline bool getComputeFree() const { DARABONBA_PTR_GET_DEFAULT(computeFree_, false) };
      inline Data& setComputeFree(bool computeFree) { DARABONBA_PTR_SET_VALUE(computeFree_, computeFree) };


      // enableAiFunction Field Functions 
      bool hasEnableAiFunction() const { return this->enableAiFunction_ != nullptr;};
      void deleteEnableAiFunction() { this->enableAiFunction_ = nullptr;};
      inline bool getEnableAiFunction() const { DARABONBA_PTR_GET_DEFAULT(enableAiFunction_, false) };
      inline Data& setEnableAiFunction(bool enableAiFunction) { DARABONBA_PTR_SET_VALUE(enableAiFunction_, enableAiFunction) };


      // enableAutoMinorVersionUpgrade Field Functions 
      bool hasEnableAutoMinorVersionUpgrade() const { return this->enableAutoMinorVersionUpgrade_ != nullptr;};
      void deleteEnableAutoMinorVersionUpgrade() { this->enableAutoMinorVersionUpgrade_ = nullptr;};
      inline bool getEnableAutoMinorVersionUpgrade() const { DARABONBA_PTR_GET_DEFAULT(enableAutoMinorVersionUpgrade_, false) };
      inline Data& setEnableAutoMinorVersionUpgrade(bool enableAutoMinorVersionUpgrade) { DARABONBA_PTR_SET_VALUE(enableAutoMinorVersionUpgrade_, enableAutoMinorVersionUpgrade) };


      // enableMultiAz Field Functions 
      bool hasEnableMultiAz() const { return this->enableMultiAz_ != nullptr;};
      void deleteEnableMultiAz() { this->enableMultiAz_ = nullptr;};
      inline bool getEnableMultiAz() const { DARABONBA_PTR_GET_DEFAULT(enableMultiAz_, false) };
      inline Data& setEnableMultiAz(bool enableMultiAz) { DARABONBA_PTR_SET_VALUE(enableMultiAz_, enableMultiAz) };


      // enableSSL Field Functions 
      bool hasEnableSSL() const { return this->enableSSL_ != nullptr;};
      void deleteEnableSSL() { this->enableSSL_ = nullptr;};
      inline bool getEnableSSL() const { DARABONBA_PTR_GET_DEFAULT(enableSSL_, false) };
      inline Data& setEnableSSL(bool enableSSL) { DARABONBA_PTR_SET_VALUE(enableSSL_, enableSSL) };


      // enabledAuditLoader Field Functions 
      bool hasEnabledAuditLoader() const { return this->enabledAuditLoader_ != nullptr;};
      void deleteEnabledAuditLoader() { this->enabledAuditLoader_ = nullptr;};
      inline bool getEnabledAuditLoader() const { DARABONBA_PTR_GET_DEFAULT(enabledAuditLoader_, false) };
      inline Data& setEnabledAuditLoader(bool enabledAuditLoader) { DARABONBA_PTR_SET_VALUE(enabledAuditLoader_, enabledAuditLoader) };


      // encrypted Field Functions 
      bool hasEncrypted() const { return this->encrypted_ != nullptr;};
      void deleteEncrypted() { this->encrypted_ = nullptr;};
      inline bool getEncrypted() const { DARABONBA_PTR_GET_DEFAULT(encrypted_, false) };
      inline Data& setEncrypted(bool encrypted) { DARABONBA_PTR_SET_VALUE(encrypted_, encrypted) };


      // eosDate Field Functions 
      bool hasEosDate() const { return this->eosDate_ != nullptr;};
      void deleteEosDate() { this->eosDate_ = nullptr;};
      inline string getEosDate() const { DARABONBA_PTR_GET_DEFAULT(eosDate_, "") };
      inline Data& setEosDate(string eosDate) { DARABONBA_PTR_SET_VALUE(eosDate_, eosDate) };


      // expireTime Field Functions 
      bool hasExpireTime() const { return this->expireTime_ != nullptr;};
      void deleteExpireTime() { this->expireTime_ = nullptr;};
      inline int64_t getExpireTime() const { DARABONBA_PTR_GET_DEFAULT(expireTime_, 0L) };
      inline Data& setExpireTime(int64_t expireTime) { DARABONBA_PTR_SET_VALUE(expireTime_, expireTime) };


      // instanceId Field Functions 
      bool hasInstanceId() const { return this->instanceId_ != nullptr;};
      void deleteInstanceId() { this->instanceId_ = nullptr;};
      inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
      inline Data& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


      // instanceName Field Functions 
      bool hasInstanceName() const { return this->instanceName_ != nullptr;};
      void deleteInstanceName() { this->instanceName_ = nullptr;};
      inline string getInstanceName() const { DARABONBA_PTR_GET_DEFAULT(instanceName_, "") };
      inline Data& setInstanceName(string instanceName) { DARABONBA_PTR_SET_VALUE(instanceName_, instanceName) };


      // instanceStatus Field Functions 
      bool hasInstanceStatus() const { return this->instanceStatus_ != nullptr;};
      void deleteInstanceStatus() { this->instanceStatus_ = nullptr;};
      inline string getInstanceStatus() const { DARABONBA_PTR_GET_DEFAULT(instanceStatus_, "") };
      inline Data& setInstanceStatus(string instanceStatus) { DARABONBA_PTR_SET_VALUE(instanceStatus_, instanceStatus) };


      // isolateLeader Field Functions 
      bool hasIsolateLeader() const { return this->isolateLeader_ != nullptr;};
      void deleteIsolateLeader() { this->isolateLeader_ = nullptr;};
      inline bool getIsolateLeader() const { DARABONBA_PTR_GET_DEFAULT(isolateLeader_, false) };
      inline Data& setIsolateLeader(bool isolateLeader) { DARABONBA_PTR_SET_VALUE(isolateLeader_, isolateLeader) };


      // kmsKeyId Field Functions 
      bool hasKmsKeyId() const { return this->kmsKeyId_ != nullptr;};
      void deleteKmsKeyId() { this->kmsKeyId_ = nullptr;};
      inline string getKmsKeyId() const { DARABONBA_PTR_GET_DEFAULT(kmsKeyId_, "") };
      inline Data& setKmsKeyId(string kmsKeyId) { DARABONBA_PTR_SET_VALUE(kmsKeyId_, kmsKeyId) };


      // maintainablePeriod Field Functions 
      bool hasMaintainablePeriod() const { return this->maintainablePeriod_ != nullptr;};
      void deleteMaintainablePeriod() { this->maintainablePeriod_ = nullptr;};
      inline string getMaintainablePeriod() const { DARABONBA_PTR_GET_DEFAULT(maintainablePeriod_, "") };
      inline Data& setMaintainablePeriod(string maintainablePeriod) { DARABONBA_PTR_SET_VALUE(maintainablePeriod_, maintainablePeriod) };


      // minorVersion Field Functions 
      bool hasMinorVersion() const { return this->minorVersion_ != nullptr;};
      void deleteMinorVersion() { this->minorVersion_ = nullptr;};
      inline string getMinorVersion() const { DARABONBA_PTR_GET_DEFAULT(minorVersion_, "") };
      inline Data& setMinorVersion(string minorVersion) { DARABONBA_PTR_SET_VALUE(minorVersion_, minorVersion) };


      // monitorType Field Functions 
      bool hasMonitorType() const { return this->monitorType_ != nullptr;};
      void deleteMonitorType() { this->monitorType_ = nullptr;};
      inline string getMonitorType() const { DARABONBA_PTR_GET_DEFAULT(monitorType_, "") };
      inline Data& setMonitorType(string monitorType) { DARABONBA_PTR_SET_VALUE(monitorType_, monitorType) };


      // ossLocation Field Functions 
      bool hasOssLocation() const { return this->ossLocation_ != nullptr;};
      void deleteOssLocation() { this->ossLocation_ = nullptr;};
      inline string getOssLocation() const { DARABONBA_PTR_GET_DEFAULT(ossLocation_, "") };
      inline Data& setOssLocation(string ossLocation) { DARABONBA_PTR_SET_VALUE(ossLocation_, ossLocation) };


      // packageType Field Functions 
      bool hasPackageType() const { return this->packageType_ != nullptr;};
      void deletePackageType() { this->packageType_ = nullptr;};
      inline string getPackageType() const { DARABONBA_PTR_GET_DEFAULT(packageType_, "") };
      inline Data& setPackageType(string packageType) { DARABONBA_PTR_SET_VALUE(packageType_, packageType) };


      // payType Field Functions 
      bool hasPayType() const { return this->payType_ != nullptr;};
      void deletePayType() { this->payType_ = nullptr;};
      inline string getPayType() const { DARABONBA_PTR_GET_DEFAULT(payType_, "") };
      inline Data& setPayType(string payType) { DARABONBA_PTR_SET_VALUE(payType_, payType) };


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


      // runMode Field Functions 
      bool hasRunMode() const { return this->runMode_ != nullptr;};
      void deleteRunMode() { this->runMode_ = nullptr;};
      inline string getRunMode() const { DARABONBA_PTR_GET_DEFAULT(runMode_, "") };
      inline Data& setRunMode(string runMode) { DARABONBA_PTR_SET_VALUE(runMode_, runMode) };


      // runningTime Field Functions 
      bool hasRunningTime() const { return this->runningTime_ != nullptr;};
      void deleteRunningTime() { this->runningTime_ = nullptr;};
      inline int64_t getRunningTime() const { DARABONBA_PTR_GET_DEFAULT(runningTime_, 0L) };
      inline Data& setRunningTime(int64_t runningTime) { DARABONBA_PTR_SET_VALUE(runningTime_, runningTime) };


      // securityGroupManaged Field Functions 
      bool hasSecurityGroupManaged() const { return this->securityGroupManaged_ != nullptr;};
      void deleteSecurityGroupManaged() { this->securityGroupManaged_ = nullptr;};
      inline bool getSecurityGroupManaged() const { DARABONBA_PTR_GET_DEFAULT(securityGroupManaged_, false) };
      inline Data& setSecurityGroupManaged(bool securityGroupManaged) { DARABONBA_PTR_SET_VALUE(securityGroupManaged_, securityGroupManaged) };


      // sgId Field Functions 
      bool hasSgId() const { return this->sgId_ != nullptr;};
      void deleteSgId() { this->sgId_ = nullptr;};
      inline string getSgId() const { DARABONBA_PTR_GET_DEFAULT(sgId_, "") };
      inline Data& setSgId(string sgId) { DARABONBA_PTR_SET_VALUE(sgId_, sgId) };


      // storageVolumes Field Functions 
      bool hasStorageVolumes() const { return this->storageVolumes_ != nullptr;};
      void deleteStorageVolumes() { this->storageVolumes_ = nullptr;};
      inline const vector<Data::StorageVolumes> & getStorageVolumes() const { DARABONBA_PTR_GET_CONST(storageVolumes_, vector<Data::StorageVolumes>) };
      inline vector<Data::StorageVolumes> getStorageVolumes() { DARABONBA_PTR_GET(storageVolumes_, vector<Data::StorageVolumes>) };
      inline Data& setStorageVolumes(const vector<Data::StorageVolumes> & storageVolumes) { DARABONBA_PTR_SET_VALUE(storageVolumes_, storageVolumes) };
      inline Data& setStorageVolumes(vector<Data::StorageVolumes> && storageVolumes) { DARABONBA_PTR_SET_RVALUE(storageVolumes_, storageVolumes) };


      // tags Field Functions 
      bool hasTags() const { return this->tags_ != nullptr;};
      void deleteTags() { this->tags_ = nullptr;};
      inline const vector<Data::Tags> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<Data::Tags>) };
      inline vector<Data::Tags> getTags() { DARABONBA_PTR_GET(tags_, vector<Data::Tags>) };
      inline Data& setTags(const vector<Data::Tags> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
      inline Data& setTags(vector<Data::Tags> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


      // vSwitches Field Functions 
      bool hasVSwitches() const { return this->vSwitches_ != nullptr;};
      void deleteVSwitches() { this->vSwitches_ = nullptr;};
      inline const vector<Data::VSwitches> & getVSwitches() const { DARABONBA_PTR_GET_CONST(vSwitches_, vector<Data::VSwitches>) };
      inline vector<Data::VSwitches> getVSwitches() { DARABONBA_PTR_GET(vSwitches_, vector<Data::VSwitches>) };
      inline Data& setVSwitches(const vector<Data::VSwitches> & vSwitches) { DARABONBA_PTR_SET_VALUE(vSwitches_, vSwitches) };
      inline Data& setVSwitches(vector<Data::VSwitches> && vSwitches) { DARABONBA_PTR_SET_RVALUE(vSwitches_, vSwitches) };


      // version Field Functions 
      bool hasVersion() const { return this->version_ != nullptr;};
      void deleteVersion() { this->version_ = nullptr;};
      inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
      inline Data& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


      // versionLifecycleStatus Field Functions 
      bool hasVersionLifecycleStatus() const { return this->versionLifecycleStatus_ != nullptr;};
      void deleteVersionLifecycleStatus() { this->versionLifecycleStatus_ = nullptr;};
      inline string getVersionLifecycleStatus() const { DARABONBA_PTR_GET_DEFAULT(versionLifecycleStatus_, "") };
      inline Data& setVersionLifecycleStatus(string versionLifecycleStatus) { DARABONBA_PTR_SET_VALUE(versionLifecycleStatus_, versionLifecycleStatus) };


      // vpcId Field Functions 
      bool hasVpcId() const { return this->vpcId_ != nullptr;};
      void deleteVpcId() { this->vpcId_ = nullptr;};
      inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
      inline Data& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


    protected:
      // The network ACL ID.
      shared_ptr<string> aclId_ {};
      // The ID of the AI dedicated cluster. The ID is prefixed with af-. This parameter is returned if an unreleased dedicated cluster exists, including those being created. If no dedicated cluster is created, this parameter is empty.
      shared_ptr<string> aiFunctionClusterId_ {};
      // The internal network connection endpoint of the AI dedicated cluster. The format is fe-{AiFunctionClusterId}-internal.starrocks.aliyuncs.com. This parameter is returned only after the dedicated cluster is created. If no dedicated cluster is created, this parameter is empty.
      shared_ptr<string> aiFunctionEndpoint_ {};
      // The AI function billing instance ID.
      shared_ptr<string> aiFunctionInstanceId_ {};
      // The instance architecture. Valid values:
      // 
      // - onEci: Deployed on ECI.
      // - onECS: Deployed on ECS.
      // - onBareMetal: Deployed on bare metal resource pools.
      shared_ptr<string> architecture_ {};
      // The time when the cluster was created. The value is a UNIX/POSIX timestamp in milliseconds (UTC).
      shared_ptr<int64_t> beginTime_ {};
      // Indicates whether the instance is free of charge for compute resources. A value of true indicates a free instance. A value of false indicates a regular paid instance.
      shared_ptr<bool> computeFree_ {};
      // Indicates whether the AI center is enabled. Default value: false.
      shared_ptr<bool> enableAiFunction_ {};
      // Indicates whether automatic minor version upgrades are allowed.
      shared_ptr<bool> enableAutoMinorVersionUpgrade_ {};
      // Indicates whether disaster recovery is enabled.
      shared_ptr<bool> enableMultiAz_ {};
      // Indicates whether SSL is enabled.
      shared_ptr<bool> enableSSL_ {};
      // Indicates whether the audit plug-in is enabled.
      shared_ptr<bool> enabledAuditLoader_ {};
      // Indicates whether encryption is enabled.
      shared_ptr<bool> encrypted_ {};
      // The expiration date of the cluster version support. The date format is YYYY-MM-DD.
      shared_ptr<string> eosDate_ {};
      // The time when the cluster expires. The value is a UNIX/POSIX timestamp in milliseconds (UTC).
      shared_ptr<int64_t> expireTime_ {};
      // The instance ID.
      shared_ptr<string> instanceId_ {};
      // The instance name.
      shared_ptr<string> instanceName_ {};
      // The instance status. Valid values:
      // 
      // - not_init: Not initialized.
      // - unpaid: Pending payment.
      // - paid: Paid.
      // - creating: Creating.
      // - creating_failed: Creation failed.
      // - created: Created.
      // - running: Running.
      // - updating: Updating.
      // - agent_creating: Creating the agent.
      // - agent_scaling_up: Scaling up the agent.
      // - modifying_config: Updating the configuration.
      // - scaling_out: Scaling out.
      // - restarting: Restarting.
      // - scaling_in: Scaling in.
      // - scaling_up: Scaling up.
      // - scaling_down: Scaling down.
      // - upgrading: Upgrading the version.
      // - enable_public_network: Enabling the public network.
      // - disable_public_network: Disabling the public network.
      // - convert_from_trial_to_official: Converting the edition.
      // - migration_cluster_to_serverless: Migrating the cluster.
      // - modifying_timezone: Modifying the time zone.
      // - switch_az: Switching between primary and secondary zones.
      // - enabling: Resuming.
      // - disable: Unavailable.
      // - actively_disabled: Unavailable.
      // - deleting: Deleting.
      // - deleting_failed: Deletion failed.
      // - deleted_with_error: Ended due to creation failure.
      // - deleted: Deleted.
      shared_ptr<string> instanceStatus_ {};
      // Indicates whether read/write splitting is enabled. If enabled, the Leader FE node processes write requests and other nodes process read requests.
      shared_ptr<bool> isolateLeader_ {};
      // The KMS key ID.
      shared_ptr<string> kmsKeyId_ {};
      // The maintenance window of the instance. Valid values:
      // 
      // - 00:00-06:00
      // - 06:00-07:00
      // - 07:00-08:00
      // - 08:00-09:00
      // - 09:00-10:00
      // - 10:00-11:00
      // - 11:00-12:00
      // - 12:00-13:00
      // - 13:00-14:00
      // - 14:00-15:00
      // - 15:00-16:00
      // - 16:00-17:00
      // - 17:00-18:00
      // - 18:00-19:00
      // - 19:00-20:00
      // - 20:00-21:00
      // - 21:00-22:00
      // - 22:00-23:00
      // - 23:00-24:00
      shared_ptr<string> maintainablePeriod_ {};
      // The minor version number.
      shared_ptr<string> minorVersion_ {};
      // The monitoring service type.
      shared_ptr<string> monitorType_ {};
      // The OSS address.
      shared_ptr<string> ossLocation_ {};
      // The instance edition. Valid values:
      // - trial: Trial Edition.
      // - official: Standard Edition.
      shared_ptr<string> packageType_ {};
      // The billing method. Valid values:
      // - prePaid: Subscription.
      // - postPaid: Pay-as-you-go.
      shared_ptr<string> payType_ {};
      // The region ID.
      shared_ptr<string> regionId_ {};
      // The resource group ID.
      shared_ptr<string> resourceGroupId_ {};
      // The running mode of the cluster. Valid values:
      // - shared_nothing: Shared-nothing.
      // - shared_data: Shared-data.
      // - lakehouse: Lakehouse.
      shared_ptr<string> runMode_ {};
      // The duration for which the cluster has been running. Unit: seconds.
      shared_ptr<int64_t> runningTime_ {};
      // Indicates whether it is a managed security group.
      shared_ptr<bool> securityGroupManaged_ {};
      // The security group ID.
      shared_ptr<string> sgId_ {};
      // The list of storage volumes.
      shared_ptr<vector<Data::StorageVolumes>> storageVolumes_ {};
      // The tags bound to the instance.
      shared_ptr<vector<Data::Tags>> tags_ {};
      // The list of vSwitches.
      shared_ptr<vector<Data::VSwitches>> vSwitches_ {};
      // The cluster version.
      shared_ptr<string> version_ {};
      // The version lifecycle status.
      shared_ptr<string> versionLifecycleStatus_ {};
      // The VPC ID.
      shared_ptr<string> vpcId_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errCode_ == nullptr && this->errMessage_ == nullptr && this->httpStatusCode_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr
        && this->total_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<DescribeInstancesResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<DescribeInstancesResponseBody::Data>) };
    inline vector<DescribeInstancesResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<DescribeInstancesResponseBody::Data>) };
    inline DescribeInstancesResponseBody& setData(const vector<DescribeInstancesResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline DescribeInstancesResponseBody& setData(vector<DescribeInstancesResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errCode Field Functions 
    bool hasErrCode() const { return this->errCode_ != nullptr;};
    void deleteErrCode() { this->errCode_ = nullptr;};
    inline string getErrCode() const { DARABONBA_PTR_GET_DEFAULT(errCode_, "") };
    inline DescribeInstancesResponseBody& setErrCode(string errCode) { DARABONBA_PTR_SET_VALUE(errCode_, errCode) };


    // errMessage Field Functions 
    bool hasErrMessage() const { return this->errMessage_ != nullptr;};
    void deleteErrMessage() { this->errMessage_ = nullptr;};
    inline string getErrMessage() const { DARABONBA_PTR_GET_DEFAULT(errMessage_, "") };
    inline DescribeInstancesResponseBody& setErrMessage(string errMessage) { DARABONBA_PTR_SET_VALUE(errMessage_, errMessage) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline DescribeInstancesResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeInstancesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeInstancesResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // total Field Functions 
    bool hasTotal() const { return this->total_ != nullptr;};
    void deleteTotal() { this->total_ = nullptr;};
    inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
    inline DescribeInstancesResponseBody& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


  protected:
    // The query results.
    shared_ptr<vector<DescribeInstancesResponseBody::Data>> data_ {};
    // The error code.
    shared_ptr<string> errCode_ {};
    // The error message.
    shared_ptr<string> errMessage_ {};
    // The HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
    // The total number of instances.
    shared_ptr<int32_t> total_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Starrocks20221019
#endif
