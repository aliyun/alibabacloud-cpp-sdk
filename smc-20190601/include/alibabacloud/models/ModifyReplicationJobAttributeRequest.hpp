// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYREPLICATIONJOBATTRIBUTEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYREPLICATIONJOBATTRIBUTEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Smc20190601
{
namespace Models
{
  class ModifyReplicationJobAttributeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyReplicationJobAttributeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ContainerNamespace, containerNamespace_);
      DARABONBA_PTR_TO_JSON(ContainerRepository, containerRepository_);
      DARABONBA_PTR_TO_JSON(ContainerTag, containerTag_);
      DARABONBA_PTR_TO_JSON(DataDisk, dataDisk_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Frequency, frequency_);
      DARABONBA_PTR_TO_JSON(ImageName, imageName_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(InstanceRamRole, instanceRamRole_);
      DARABONBA_PTR_TO_JSON(InstanceType, instanceType_);
      DARABONBA_PTR_TO_JSON(JobId, jobId_);
      DARABONBA_PTR_TO_JSON(LaunchParameters, launchParameters_);
      DARABONBA_PTR_TO_JSON(LaunchTemplateId, launchTemplateId_);
      DARABONBA_PTR_TO_JSON(LaunchTemplateVersion, launchTemplateVersion_);
      DARABONBA_PTR_TO_JSON(MaxNumberOfImageToKeep, maxNumberOfImageToKeep_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(NetMode, netMode_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(ReplicationParameters, replicationParameters_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ScheduledStartTime, scheduledStartTime_);
      DARABONBA_PTR_TO_JSON(SystemDiskPart, systemDiskPart_);
      DARABONBA_PTR_TO_JSON(SystemDiskSize, systemDiskSize_);
      DARABONBA_PTR_TO_JSON(TargetType, targetType_);
      DARABONBA_PTR_TO_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_TO_JSON(ValidTime, validTime_);
      DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyReplicationJobAttributeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ContainerNamespace, containerNamespace_);
      DARABONBA_PTR_FROM_JSON(ContainerRepository, containerRepository_);
      DARABONBA_PTR_FROM_JSON(ContainerTag, containerTag_);
      DARABONBA_PTR_FROM_JSON(DataDisk, dataDisk_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Frequency, frequency_);
      DARABONBA_PTR_FROM_JSON(ImageName, imageName_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(InstanceRamRole, instanceRamRole_);
      DARABONBA_PTR_FROM_JSON(InstanceType, instanceType_);
      DARABONBA_PTR_FROM_JSON(JobId, jobId_);
      DARABONBA_PTR_FROM_JSON(LaunchParameters, launchParameters_);
      DARABONBA_PTR_FROM_JSON(LaunchTemplateId, launchTemplateId_);
      DARABONBA_PTR_FROM_JSON(LaunchTemplateVersion, launchTemplateVersion_);
      DARABONBA_PTR_FROM_JSON(MaxNumberOfImageToKeep, maxNumberOfImageToKeep_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(NetMode, netMode_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(ReplicationParameters, replicationParameters_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ScheduledStartTime, scheduledStartTime_);
      DARABONBA_PTR_FROM_JSON(SystemDiskPart, systemDiskPart_);
      DARABONBA_PTR_FROM_JSON(SystemDiskSize, systemDiskSize_);
      DARABONBA_PTR_FROM_JSON(TargetType, targetType_);
      DARABONBA_PTR_FROM_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_FROM_JSON(ValidTime, validTime_);
      DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
    };
    ModifyReplicationJobAttributeRequest() = default ;
    ModifyReplicationJobAttributeRequest(const ModifyReplicationJobAttributeRequest &) = default ;
    ModifyReplicationJobAttributeRequest(ModifyReplicationJobAttributeRequest &&) = default ;
    ModifyReplicationJobAttributeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyReplicationJobAttributeRequest() = default ;
    ModifyReplicationJobAttributeRequest& operator=(const ModifyReplicationJobAttributeRequest &) = default ;
    ModifyReplicationJobAttributeRequest& operator=(ModifyReplicationJobAttributeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class SystemDiskPart : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SystemDiskPart& obj) { 
        DARABONBA_PTR_TO_JSON(Block, block_);
        DARABONBA_PTR_TO_JSON(Device, device_);
        DARABONBA_PTR_TO_JSON(SizeBytes, sizeBytes_);
      };
      friend void from_json(const Darabonba::Json& j, SystemDiskPart& obj) { 
        DARABONBA_PTR_FROM_JSON(Block, block_);
        DARABONBA_PTR_FROM_JSON(Device, device_);
        DARABONBA_PTR_FROM_JSON(SizeBytes, sizeBytes_);
      };
      SystemDiskPart() = default ;
      SystemDiskPart(const SystemDiskPart &) = default ;
      SystemDiskPart(SystemDiskPart &&) = default ;
      SystemDiskPart(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SystemDiskPart() = default ;
      SystemDiskPart& operator=(const SystemDiskPart &) = default ;
      SystemDiskPart& operator=(SystemDiskPart &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->block_ == nullptr
        && this->device_ == nullptr && this->sizeBytes_ == nullptr; };
      // block Field Functions 
      bool hasBlock() const { return this->block_ != nullptr;};
      void deleteBlock() { this->block_ = nullptr;};
      inline bool getBlock() const { DARABONBA_PTR_GET_DEFAULT(block_, false) };
      inline SystemDiskPart& setBlock(bool block) { DARABONBA_PTR_SET_VALUE(block_, block) };


      // device Field Functions 
      bool hasDevice() const { return this->device_ != nullptr;};
      void deleteDevice() { this->device_ = nullptr;};
      inline string getDevice() const { DARABONBA_PTR_GET_DEFAULT(device_, "") };
      inline SystemDiskPart& setDevice(string device) { DARABONBA_PTR_SET_VALUE(device_, device) };


      // sizeBytes Field Functions 
      bool hasSizeBytes() const { return this->sizeBytes_ != nullptr;};
      void deleteSizeBytes() { this->sizeBytes_ = nullptr;};
      inline int64_t getSizeBytes() const { DARABONBA_PTR_GET_DEFAULT(sizeBytes_, 0L) };
      inline SystemDiskPart& setSizeBytes(int64_t sizeBytes) { DARABONBA_PTR_SET_VALUE(sizeBytes_, sizeBytes) };


    protected:
      // Specifies whether to enable block replication for partition N on the target system cloud disk. Valid values:
      // - true
      // - false
      shared_ptr<bool> block_ {};
      // The device identifier of partition N on the target system cloud disk.
      // > For the actual value of N, refer to the partition device identifier of the migration source.
      shared_ptr<string> device_ {};
      // The size of partition N on the target system cloud disk. Unit: bytes. Default value: the size of the corresponding partition on the source system cloud disk.
      // > The size of a partition cannot exceed the size of the system cloud disk, and the total size of all partitions on the system cloud disk cannot exceed the size of the system cloud disk.
      shared_ptr<int64_t> sizeBytes_ {};
    };

    class DataDisk : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DataDisk& obj) { 
        DARABONBA_PTR_TO_JSON(Index, index_);
        DARABONBA_PTR_TO_JSON(Part, part_);
        DARABONBA_PTR_TO_JSON(Size, size_);
      };
      friend void from_json(const Darabonba::Json& j, DataDisk& obj) { 
        DARABONBA_PTR_FROM_JSON(Index, index_);
        DARABONBA_PTR_FROM_JSON(Part, part_);
        DARABONBA_PTR_FROM_JSON(Size, size_);
      };
      DataDisk() = default ;
      DataDisk(const DataDisk &) = default ;
      DataDisk(DataDisk &&) = default ;
      DataDisk(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DataDisk() = default ;
      DataDisk& operator=(const DataDisk &) = default ;
      DataDisk& operator=(DataDisk &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Part : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Part& obj) { 
          DARABONBA_PTR_TO_JSON(Block, block_);
          DARABONBA_PTR_TO_JSON(Device, device_);
          DARABONBA_PTR_TO_JSON(SizeBytes, sizeBytes_);
        };
        friend void from_json(const Darabonba::Json& j, Part& obj) { 
          DARABONBA_PTR_FROM_JSON(Block, block_);
          DARABONBA_PTR_FROM_JSON(Device, device_);
          DARABONBA_PTR_FROM_JSON(SizeBytes, sizeBytes_);
        };
        Part() = default ;
        Part(const Part &) = default ;
        Part(Part &&) = default ;
        Part(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Part() = default ;
        Part& operator=(const Part &) = default ;
        Part& operator=(Part &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->block_ == nullptr
        && this->device_ == nullptr && this->sizeBytes_ == nullptr; };
        // block Field Functions 
        bool hasBlock() const { return this->block_ != nullptr;};
        void deleteBlock() { this->block_ = nullptr;};
        inline bool getBlock() const { DARABONBA_PTR_GET_DEFAULT(block_, false) };
        inline Part& setBlock(bool block) { DARABONBA_PTR_SET_VALUE(block_, block) };


        // device Field Functions 
        bool hasDevice() const { return this->device_ != nullptr;};
        void deleteDevice() { this->device_ = nullptr;};
        inline string getDevice() const { DARABONBA_PTR_GET_DEFAULT(device_, "") };
        inline Part& setDevice(string device) { DARABONBA_PTR_SET_VALUE(device_, device) };


        // sizeBytes Field Functions 
        bool hasSizeBytes() const { return this->sizeBytes_ != nullptr;};
        void deleteSizeBytes() { this->sizeBytes_ = nullptr;};
        inline int64_t getSizeBytes() const { DARABONBA_PTR_GET_DEFAULT(sizeBytes_, 0L) };
        inline Part& setSizeBytes(int64_t sizeBytes) { DARABONBA_PTR_SET_VALUE(sizeBytes_, sizeBytes) };


      protected:
        // Specifies whether to enable block replication for partition N on target data cloud disk N. Valid values:
        // - true
        // - false
        shared_ptr<bool> block_ {};
        // The device identifier of partition N on target data cloud disk N.
        // > For the actual value of N, refer to the partition device identifier of the migration source.
        shared_ptr<string> device_ {};
        // The size of partition N on target data cloud disk N. Unit: bytes. Default value: the size of the corresponding partition on the source data cloud disk.
        // > The size of a partition cannot exceed the size of the data cloud disk, and the total size of all partitions on the same data cloud disk cannot exceed the size of the data cloud disk.
        shared_ptr<int64_t> sizeBytes_ {};
      };

      virtual bool empty() const override { return this->index_ == nullptr
        && this->part_ == nullptr && this->size_ == nullptr; };
      // index Field Functions 
      bool hasIndex() const { return this->index_ != nullptr;};
      void deleteIndex() { this->index_ = nullptr;};
      inline int32_t getIndex() const { DARABONBA_PTR_GET_DEFAULT(index_, 0) };
      inline DataDisk& setIndex(int32_t index) { DARABONBA_PTR_SET_VALUE(index_, index) };


      // part Field Functions 
      bool hasPart() const { return this->part_ != nullptr;};
      void deletePart() { this->part_ = nullptr;};
      inline const vector<DataDisk::Part> & getPart() const { DARABONBA_PTR_GET_CONST(part_, vector<DataDisk::Part>) };
      inline vector<DataDisk::Part> getPart() { DARABONBA_PTR_GET(part_, vector<DataDisk::Part>) };
      inline DataDisk& setPart(const vector<DataDisk::Part> & part) { DARABONBA_PTR_SET_VALUE(part_, part) };
      inline DataDisk& setPart(vector<DataDisk::Part> && part) { DARABONBA_PTR_SET_RVALUE(part_, part) };


      // size Field Functions 
      bool hasSize() const { return this->size_ != nullptr;};
      void deleteSize() { this->size_ = nullptr;};
      inline int32_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0) };
      inline DataDisk& setSize(int32_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


    protected:
      // The index of the data cloud disk on the target ECS instance. Valid values: 1 to 16.
      // 
      // The initial value is 1.
      // 
      // > You can only create target data cloud disks for data cloud disks that exist on the source server.
      shared_ptr<int32_t> index_ {};
      // The partition list.
      shared_ptr<vector<DataDisk::Part>> part_ {};
      // The size of the data cloud disk on the target ECS instance. Unit: GiB. Valid values: 20 to 32768.
      // 
      // > The value of this parameter must be greater than the actual used space of the data cloud disk on the source server. For example, if the source data cloud disk is 500 GiB in size and 100 GiB is actually used, the value of this parameter must be greater than 100 GiB.
      shared_ptr<int32_t> size_ {};
    };

    virtual bool empty() const override { return this->containerNamespace_ == nullptr
        && this->containerRepository_ == nullptr && this->containerTag_ == nullptr && this->dataDisk_ == nullptr && this->description_ == nullptr && this->frequency_ == nullptr
        && this->imageName_ == nullptr && this->instanceId_ == nullptr && this->instanceRamRole_ == nullptr && this->instanceType_ == nullptr && this->jobId_ == nullptr
        && this->launchParameters_ == nullptr && this->launchTemplateId_ == nullptr && this->launchTemplateVersion_ == nullptr && this->maxNumberOfImageToKeep_ == nullptr && this->name_ == nullptr
        && this->netMode_ == nullptr && this->ownerId_ == nullptr && this->replicationParameters_ == nullptr && this->resourceOwnerAccount_ == nullptr && this->scheduledStartTime_ == nullptr
        && this->systemDiskPart_ == nullptr && this->systemDiskSize_ == nullptr && this->targetType_ == nullptr && this->vSwitchId_ == nullptr && this->validTime_ == nullptr
        && this->vpcId_ == nullptr; };
    // containerNamespace Field Functions 
    bool hasContainerNamespace() const { return this->containerNamespace_ != nullptr;};
    void deleteContainerNamespace() { this->containerNamespace_ = nullptr;};
    inline string getContainerNamespace() const { DARABONBA_PTR_GET_DEFAULT(containerNamespace_, "") };
    inline ModifyReplicationJobAttributeRequest& setContainerNamespace(string containerNamespace) { DARABONBA_PTR_SET_VALUE(containerNamespace_, containerNamespace) };


    // containerRepository Field Functions 
    bool hasContainerRepository() const { return this->containerRepository_ != nullptr;};
    void deleteContainerRepository() { this->containerRepository_ = nullptr;};
    inline string getContainerRepository() const { DARABONBA_PTR_GET_DEFAULT(containerRepository_, "") };
    inline ModifyReplicationJobAttributeRequest& setContainerRepository(string containerRepository) { DARABONBA_PTR_SET_VALUE(containerRepository_, containerRepository) };


    // containerTag Field Functions 
    bool hasContainerTag() const { return this->containerTag_ != nullptr;};
    void deleteContainerTag() { this->containerTag_ = nullptr;};
    inline string getContainerTag() const { DARABONBA_PTR_GET_DEFAULT(containerTag_, "") };
    inline ModifyReplicationJobAttributeRequest& setContainerTag(string containerTag) { DARABONBA_PTR_SET_VALUE(containerTag_, containerTag) };


    // dataDisk Field Functions 
    bool hasDataDisk() const { return this->dataDisk_ != nullptr;};
    void deleteDataDisk() { this->dataDisk_ = nullptr;};
    inline const vector<ModifyReplicationJobAttributeRequest::DataDisk> & getDataDisk() const { DARABONBA_PTR_GET_CONST(dataDisk_, vector<ModifyReplicationJobAttributeRequest::DataDisk>) };
    inline vector<ModifyReplicationJobAttributeRequest::DataDisk> getDataDisk() { DARABONBA_PTR_GET(dataDisk_, vector<ModifyReplicationJobAttributeRequest::DataDisk>) };
    inline ModifyReplicationJobAttributeRequest& setDataDisk(const vector<ModifyReplicationJobAttributeRequest::DataDisk> & dataDisk) { DARABONBA_PTR_SET_VALUE(dataDisk_, dataDisk) };
    inline ModifyReplicationJobAttributeRequest& setDataDisk(vector<ModifyReplicationJobAttributeRequest::DataDisk> && dataDisk) { DARABONBA_PTR_SET_RVALUE(dataDisk_, dataDisk) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline ModifyReplicationJobAttributeRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // frequency Field Functions 
    bool hasFrequency() const { return this->frequency_ != nullptr;};
    void deleteFrequency() { this->frequency_ = nullptr;};
    inline int32_t getFrequency() const { DARABONBA_PTR_GET_DEFAULT(frequency_, 0) };
    inline ModifyReplicationJobAttributeRequest& setFrequency(int32_t frequency) { DARABONBA_PTR_SET_VALUE(frequency_, frequency) };


    // imageName Field Functions 
    bool hasImageName() const { return this->imageName_ != nullptr;};
    void deleteImageName() { this->imageName_ = nullptr;};
    inline string getImageName() const { DARABONBA_PTR_GET_DEFAULT(imageName_, "") };
    inline ModifyReplicationJobAttributeRequest& setImageName(string imageName) { DARABONBA_PTR_SET_VALUE(imageName_, imageName) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline ModifyReplicationJobAttributeRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // instanceRamRole Field Functions 
    bool hasInstanceRamRole() const { return this->instanceRamRole_ != nullptr;};
    void deleteInstanceRamRole() { this->instanceRamRole_ = nullptr;};
    inline string getInstanceRamRole() const { DARABONBA_PTR_GET_DEFAULT(instanceRamRole_, "") };
    inline ModifyReplicationJobAttributeRequest& setInstanceRamRole(string instanceRamRole) { DARABONBA_PTR_SET_VALUE(instanceRamRole_, instanceRamRole) };


    // instanceType Field Functions 
    bool hasInstanceType() const { return this->instanceType_ != nullptr;};
    void deleteInstanceType() { this->instanceType_ = nullptr;};
    inline string getInstanceType() const { DARABONBA_PTR_GET_DEFAULT(instanceType_, "") };
    inline ModifyReplicationJobAttributeRequest& setInstanceType(string instanceType) { DARABONBA_PTR_SET_VALUE(instanceType_, instanceType) };


    // jobId Field Functions 
    bool hasJobId() const { return this->jobId_ != nullptr;};
    void deleteJobId() { this->jobId_ = nullptr;};
    inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
    inline ModifyReplicationJobAttributeRequest& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


    // launchParameters Field Functions 
    bool hasLaunchParameters() const { return this->launchParameters_ != nullptr;};
    void deleteLaunchParameters() { this->launchParameters_ = nullptr;};
    inline string getLaunchParameters() const { DARABONBA_PTR_GET_DEFAULT(launchParameters_, "") };
    inline ModifyReplicationJobAttributeRequest& setLaunchParameters(string launchParameters) { DARABONBA_PTR_SET_VALUE(launchParameters_, launchParameters) };


    // launchTemplateId Field Functions 
    bool hasLaunchTemplateId() const { return this->launchTemplateId_ != nullptr;};
    void deleteLaunchTemplateId() { this->launchTemplateId_ = nullptr;};
    inline string getLaunchTemplateId() const { DARABONBA_PTR_GET_DEFAULT(launchTemplateId_, "") };
    inline ModifyReplicationJobAttributeRequest& setLaunchTemplateId(string launchTemplateId) { DARABONBA_PTR_SET_VALUE(launchTemplateId_, launchTemplateId) };


    // launchTemplateVersion Field Functions 
    bool hasLaunchTemplateVersion() const { return this->launchTemplateVersion_ != nullptr;};
    void deleteLaunchTemplateVersion() { this->launchTemplateVersion_ = nullptr;};
    inline string getLaunchTemplateVersion() const { DARABONBA_PTR_GET_DEFAULT(launchTemplateVersion_, "") };
    inline ModifyReplicationJobAttributeRequest& setLaunchTemplateVersion(string launchTemplateVersion) { DARABONBA_PTR_SET_VALUE(launchTemplateVersion_, launchTemplateVersion) };


    // maxNumberOfImageToKeep Field Functions 
    bool hasMaxNumberOfImageToKeep() const { return this->maxNumberOfImageToKeep_ != nullptr;};
    void deleteMaxNumberOfImageToKeep() { this->maxNumberOfImageToKeep_ = nullptr;};
    inline int32_t getMaxNumberOfImageToKeep() const { DARABONBA_PTR_GET_DEFAULT(maxNumberOfImageToKeep_, 0) };
    inline ModifyReplicationJobAttributeRequest& setMaxNumberOfImageToKeep(int32_t maxNumberOfImageToKeep) { DARABONBA_PTR_SET_VALUE(maxNumberOfImageToKeep_, maxNumberOfImageToKeep) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline ModifyReplicationJobAttributeRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // netMode Field Functions 
    bool hasNetMode() const { return this->netMode_ != nullptr;};
    void deleteNetMode() { this->netMode_ = nullptr;};
    inline int32_t getNetMode() const { DARABONBA_PTR_GET_DEFAULT(netMode_, 0) };
    inline ModifyReplicationJobAttributeRequest& setNetMode(int32_t netMode) { DARABONBA_PTR_SET_VALUE(netMode_, netMode) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline ModifyReplicationJobAttributeRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // replicationParameters Field Functions 
    bool hasReplicationParameters() const { return this->replicationParameters_ != nullptr;};
    void deleteReplicationParameters() { this->replicationParameters_ = nullptr;};
    inline string getReplicationParameters() const { DARABONBA_PTR_GET_DEFAULT(replicationParameters_, "") };
    inline ModifyReplicationJobAttributeRequest& setReplicationParameters(string replicationParameters) { DARABONBA_PTR_SET_VALUE(replicationParameters_, replicationParameters) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline ModifyReplicationJobAttributeRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // scheduledStartTime Field Functions 
    bool hasScheduledStartTime() const { return this->scheduledStartTime_ != nullptr;};
    void deleteScheduledStartTime() { this->scheduledStartTime_ = nullptr;};
    inline string getScheduledStartTime() const { DARABONBA_PTR_GET_DEFAULT(scheduledStartTime_, "") };
    inline ModifyReplicationJobAttributeRequest& setScheduledStartTime(string scheduledStartTime) { DARABONBA_PTR_SET_VALUE(scheduledStartTime_, scheduledStartTime) };


    // systemDiskPart Field Functions 
    bool hasSystemDiskPart() const { return this->systemDiskPart_ != nullptr;};
    void deleteSystemDiskPart() { this->systemDiskPart_ = nullptr;};
    inline const vector<ModifyReplicationJobAttributeRequest::SystemDiskPart> & getSystemDiskPart() const { DARABONBA_PTR_GET_CONST(systemDiskPart_, vector<ModifyReplicationJobAttributeRequest::SystemDiskPart>) };
    inline vector<ModifyReplicationJobAttributeRequest::SystemDiskPart> getSystemDiskPart() { DARABONBA_PTR_GET(systemDiskPart_, vector<ModifyReplicationJobAttributeRequest::SystemDiskPart>) };
    inline ModifyReplicationJobAttributeRequest& setSystemDiskPart(const vector<ModifyReplicationJobAttributeRequest::SystemDiskPart> & systemDiskPart) { DARABONBA_PTR_SET_VALUE(systemDiskPart_, systemDiskPart) };
    inline ModifyReplicationJobAttributeRequest& setSystemDiskPart(vector<ModifyReplicationJobAttributeRequest::SystemDiskPart> && systemDiskPart) { DARABONBA_PTR_SET_RVALUE(systemDiskPart_, systemDiskPart) };


    // systemDiskSize Field Functions 
    bool hasSystemDiskSize() const { return this->systemDiskSize_ != nullptr;};
    void deleteSystemDiskSize() { this->systemDiskSize_ = nullptr;};
    inline int32_t getSystemDiskSize() const { DARABONBA_PTR_GET_DEFAULT(systemDiskSize_, 0) };
    inline ModifyReplicationJobAttributeRequest& setSystemDiskSize(int32_t systemDiskSize) { DARABONBA_PTR_SET_VALUE(systemDiskSize_, systemDiskSize) };


    // targetType Field Functions 
    bool hasTargetType() const { return this->targetType_ != nullptr;};
    void deleteTargetType() { this->targetType_ = nullptr;};
    inline string getTargetType() const { DARABONBA_PTR_GET_DEFAULT(targetType_, "") };
    inline ModifyReplicationJobAttributeRequest& setTargetType(string targetType) { DARABONBA_PTR_SET_VALUE(targetType_, targetType) };


    // vSwitchId Field Functions 
    bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
    void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
    inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
    inline ModifyReplicationJobAttributeRequest& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


    // validTime Field Functions 
    bool hasValidTime() const { return this->validTime_ != nullptr;};
    void deleteValidTime() { this->validTime_ = nullptr;};
    inline string getValidTime() const { DARABONBA_PTR_GET_DEFAULT(validTime_, "") };
    inline ModifyReplicationJobAttributeRequest& setValidTime(string validTime) { DARABONBA_PTR_SET_VALUE(validTime_, validTime) };


    // vpcId Field Functions 
    bool hasVpcId() const { return this->vpcId_ != nullptr;};
    void deleteVpcId() { this->vpcId_ = nullptr;};
    inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
    inline ModifyReplicationJobAttributeRequest& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


  protected:
    // The Docker namespace. For more information about Docker container images, see [Container Registry](https://help.aliyun.com/document_detail/60744.html).
    shared_ptr<string> containerNamespace_ {};
    // The Docker image repository. For more information about Docker container images, see [Container Registry](https://help.aliyun.com/document_detail/60744.html).
    shared_ptr<string> containerRepository_ {};
    // The Docker image tag. For more information about Docker container images, see [Container Registry](https://help.aliyun.com/document_detail/60744.html).
    shared_ptr<string> containerTag_ {};
    // The list of data cloud disks.
    shared_ptr<vector<ModifyReplicationJobAttributeRequest::DataDisk>> dataDisk_ {};
    // The description of the migration task. The description must be 2 to 128 characters in length and start with a letter or a Chinese character. It cannot start with `http://` or `https://`. It can contain digits, colons (:), underscores (_), and hyphens (-).
    shared_ptr<string> description_ {};
    // The interval at which the incremental migration task runs. Unit: hours. Valid values: 1 to 168.
    // 
    // This parameter is required when the `RunOnce` parameter is set to false.
    shared_ptr<int32_t> frequency_ {};
    // The name of the destination image delivered by the migration task. The name of the destination image must meet the following requirements:
    // 
    // - The image name must be unique within the same Alibaba Cloud region.
    // - It must be 2 to 128 characters in length, must start with a letter or a Chinese character, and cannot start with `http://` or `https://`. It can contain digits, half-width colons (:), underscores (_), and hyphens (-).
    // 
    // > If an image with the same name already exists in the current region when the migration task is running, the system automatically appends the migration task ID (JobId) to the image name as a suffix, such as ImageName-JobId.
    shared_ptr<string> imageName_ {};
    // The target instance ID.
    shared_ptr<string> instanceId_ {};
    // The name of the RAM role for the instance.
    shared_ptr<string> instanceRamRole_ {};
    // The instance type of the intermediate instance.
    // 
    // You can call the [DescribeInstanceTypes](https://help.aliyun.com/document_detail/25620.html) operation to query the instance types provided by Elastic Compute Service (ECS) servers.
    // 
    // - If you specify this parameter, the system uses this instance type to create the intermediate instance. If the inventory of this instance type is insufficient, the migration task fails to be created.
    // - If you do not specify this parameter, the system by default selects an instance type in a specific order to create the intermediate instance. For more information, see [SMC FAQ: What are the instance types of intermediate instances?](https://help.aliyun.com/document_detail/121707.html).
    shared_ptr<string> instanceType_ {};
    // The ID of the migration task.
    // 
    // This parameter is required.
    shared_ptr<string> jobId_ {};
    // The LaunchParameters parameter takes effect only when TargetType is set to NewInstance.
    shared_ptr<string> launchParameters_ {};
    // The ID of the instance launch template.
    shared_ptr<string> launchTemplateId_ {};
    // The version of the instance launch template.
    shared_ptr<string> launchTemplateVersion_ {};
    // The maximum number of images retained by default for the incremental migration task. Valid values: 1 to 10.
    // 
    // This parameter is required when the `RunOnce` parameter is set to false.
    shared_ptr<int32_t> maxNumberOfImageToKeep_ {};
    // The name of the migration task. The name must meet the following requirements:
    // 
    // - The task name must be unique.
    // - The name must be 2 to 128 characters in length. It must start with a letter or a Chinese character and cannot start with `http://` or `https://`. It can contain digits, colons (:), underscores (_), and hyphens (-).
    shared_ptr<string> name_ {};
    // The network mode for data transmission. Valid values:
    // 
    // - 0: Internet transmission mode. This mode requires that your source server can access the Internet. Migration data is transmitted over the Internet.
    // - 2: Internal network transmission mode. If you select this mode, you must specify the VSwitchId parameter. The VpcId parameter is optional because the service can query it internally through an API operation.
    shared_ptr<int32_t> netMode_ {};
    shared_ptr<int64_t> ownerId_ {};
    // The parameter information of the replication driver. The parameter information is a JSON-formatted key-value pair with fixed keys. Maximum length: 2,048 characters.
    // 
    // A replication driver is a tool used to replicate data from the source server to the intermediate instance. Different replication drivers may support different parameters. The SMT replication driver currently supports the following parameters:
    // 
    // - bandwidth_limit: the bandwidth limit for transmission speed.
    // - compress_level: the compression ratio for transmission.
    // - checksum: specifies whether to enable checksum verification.
    // 
    // For the values of the replication driver, see the `SourceServers.ReplicationDriver` response parameter in [DescribeSourceServers](https://help.aliyun.com/document_detail/2402126.html).
    shared_ptr<string> replicationParameters_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    // The scheduled start time of the migration task. SMC automatically starts the migration task at the specified time.
    // 
    // The time must follow the ISO 8601 standard and use UTC. The format is YYYY-MM-DDThh:mm:ssZ. For example, 2018-01-01T12:00:00Z indicates 20:00:00 on January 1, 2018 (UTC+8).
    // 
    // > If the start time is left empty, SMC does not automatically start the migration task. You must call the [StartReplicationJob](https://help.aliyun.com/document_detail/121823.html) operation to start the task.
    shared_ptr<string> scheduledStartTime_ {};
    // The partition list of the system cloud disk.
    shared_ptr<vector<ModifyReplicationJobAttributeRequest::SystemDiskPart>> systemDiskPart_ {};
    // The size of the system cloud disk on the target ECS instance. Unit: GiB. Valid values: 20 to 500.
    // 
    // > The value of this parameter must be greater than the actual used space of the system cloud disk on the source server. For example, if the source system cloud disk is 500 GiB in size and 100 GiB is actually used, the value of this parameter must be greater than 100 GiB.
    shared_ptr<int32_t> systemDiskSize_ {};
    // The target type for migration delivery. This parameter can only be modified before the migration task is started. Valid values:
    // - Image: After the migration succeeds, Server Migration Center (SMC) generates an Alibaba Cloud image for your source server. You can use this image to create an ECS instance to complete the migration to Alibaba Cloud.
    // - ContainerImage: After the migration succeeds, SMC generates a container image for your source server. You can use this image in Container Registry.
    // - TargetInstance: After the migration succeeds, SMC migrates your migration source directly to the target instance. When you set this parameter to TargetInstance, you must also specify the `InstanceId` parameter.
    // 
    // > - The value of this parameter is not case-sensitive.
    // - Windows and ARM-based operating systems do not support migration to container images.
    shared_ptr<string> targetType_ {};
    // The ID of the vSwitch in the specified VPC.
    shared_ptr<string> vSwitchId_ {};
    // The expiration time of the migration task. Valid values: 7 days to 90 days after the migration task is created.
    // 
    // - The expiration time can only be modified when the migration task is in the Ready, Running, Stopped, InError, or Waiting state.
    // - The expiration time must follow the ISO 8601 standard and use UTC. The format is `YYYY-MM-DDThh:mm:ssZ`. For example, 2018-01-01T12:00:00Z indicates 20:00:00 on January 1, 2018 (UTC+8).
    // - If the expiration time is left empty, the task is valid indefinitely.
    // - After the task expires, it is marked as expired and retained for 7 days. The system automatically cleans it up after 7 days.
    // 
    // Default value: 30 days after the migration task is created, which means the default validity period of the migration task is 30 days after creation.
    shared_ptr<string> validTime_ {};
    // The ID of the VPC that is configured with Express Connect or a VPN gateway.
    shared_ptr<string> vpcId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Smc20190601
#endif
