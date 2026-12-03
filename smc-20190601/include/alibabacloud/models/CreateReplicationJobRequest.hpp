// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEREPLICATIONJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEREPLICATIONJOBREQUEST_HPP_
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
  class CreateReplicationJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateReplicationJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(ContainerNamespace, containerNamespace_);
      DARABONBA_PTR_TO_JSON(ContainerRepository, containerRepository_);
      DARABONBA_PTR_TO_JSON(ContainerTag, containerTag_);
      DARABONBA_PTR_TO_JSON(DataDisk, dataDisk_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Disks, disks_);
      DARABONBA_PTR_TO_JSON(Frequency, frequency_);
      DARABONBA_PTR_TO_JSON(ImageName, imageName_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(InstanceRamRole, instanceRamRole_);
      DARABONBA_PTR_TO_JSON(InstanceType, instanceType_);
      DARABONBA_PTR_TO_JSON(JobType, jobType_);
      DARABONBA_PTR_TO_JSON(LaunchParameters, launchParameters_);
      DARABONBA_PTR_TO_JSON(LaunchTemplateId, launchTemplateId_);
      DARABONBA_PTR_TO_JSON(LaunchTemplateVersion, launchTemplateVersion_);
      DARABONBA_PTR_TO_JSON(LicenseType, licenseType_);
      DARABONBA_PTR_TO_JSON(MaxNumberOfImageToKeep, maxNumberOfImageToKeep_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(NetMode, netMode_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ReplicationParameters, replicationParameters_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(RunOnce, runOnce_);
      DARABONBA_PTR_TO_JSON(ScheduledStartTime, scheduledStartTime_);
      DARABONBA_PTR_TO_JSON(SourceId, sourceId_);
      DARABONBA_PTR_TO_JSON(SystemDiskPart, systemDiskPart_);
      DARABONBA_PTR_TO_JSON(SystemDiskSize, systemDiskSize_);
      DARABONBA_PTR_TO_JSON(Tag, tag_);
      DARABONBA_PTR_TO_JSON(TargetType, targetType_);
      DARABONBA_PTR_TO_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_TO_JSON(ValidTime, validTime_);
      DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateReplicationJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(ContainerNamespace, containerNamespace_);
      DARABONBA_PTR_FROM_JSON(ContainerRepository, containerRepository_);
      DARABONBA_PTR_FROM_JSON(ContainerTag, containerTag_);
      DARABONBA_PTR_FROM_JSON(DataDisk, dataDisk_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Disks, disks_);
      DARABONBA_PTR_FROM_JSON(Frequency, frequency_);
      DARABONBA_PTR_FROM_JSON(ImageName, imageName_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(InstanceRamRole, instanceRamRole_);
      DARABONBA_PTR_FROM_JSON(InstanceType, instanceType_);
      DARABONBA_PTR_FROM_JSON(JobType, jobType_);
      DARABONBA_PTR_FROM_JSON(LaunchParameters, launchParameters_);
      DARABONBA_PTR_FROM_JSON(LaunchTemplateId, launchTemplateId_);
      DARABONBA_PTR_FROM_JSON(LaunchTemplateVersion, launchTemplateVersion_);
      DARABONBA_PTR_FROM_JSON(LicenseType, licenseType_);
      DARABONBA_PTR_FROM_JSON(MaxNumberOfImageToKeep, maxNumberOfImageToKeep_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(NetMode, netMode_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ReplicationParameters, replicationParameters_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(RunOnce, runOnce_);
      DARABONBA_PTR_FROM_JSON(ScheduledStartTime, scheduledStartTime_);
      DARABONBA_PTR_FROM_JSON(SourceId, sourceId_);
      DARABONBA_PTR_FROM_JSON(SystemDiskPart, systemDiskPart_);
      DARABONBA_PTR_FROM_JSON(SystemDiskSize, systemDiskSize_);
      DARABONBA_PTR_FROM_JSON(Tag, tag_);
      DARABONBA_PTR_FROM_JSON(TargetType, targetType_);
      DARABONBA_PTR_FROM_JSON(VSwitchId, vSwitchId_);
      DARABONBA_PTR_FROM_JSON(ValidTime, validTime_);
      DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
    };
    CreateReplicationJobRequest() = default ;
    CreateReplicationJobRequest(const CreateReplicationJobRequest &) = default ;
    CreateReplicationJobRequest(CreateReplicationJobRequest &&) = default ;
    CreateReplicationJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateReplicationJobRequest() = default ;
    CreateReplicationJobRequest& operator=(const CreateReplicationJobRequest &) = default ;
    CreateReplicationJobRequest& operator=(CreateReplicationJobRequest &&) = default ;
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
      // The tag key of the migration task. Valid values of N: 1 to 20.
      // 
      // Once specified, this value cannot be an empty string. It can be up to 128 characters in length and cannot start with `aliyun`, `acs:`, `http://`, or `https://`.
      shared_ptr<string> key_ {};
      // The tag value of the migration task. Valid values of N: 1 to 20.
      // 
      // Once specified, this value can be an empty string. It can be up to 128 characters in length and cannot start with `aliyun`, `acs:`, `http://`, or `https://`.
      shared_ptr<string> value_ {};
    };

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
      // Specifies whether to enable block replication for system cloud disk partition N. Valid values:
      // - true
      // - false
      // 
      // Default value: true.
      shared_ptr<bool> block_ {};
      // The device identifier of destination system cloud disk partition N. For the actual value of N, refer to the partition device identifier of the migration source.
      // > When SystemDiskPart.N.SizeBytes is not empty, this parameter cannot be empty.
      shared_ptr<string> device_ {};
      // The size of system cloud disk partition N. Unit: bytes. Default value: the size of the source system cloud disk partition.
      // > - The size of a partition cannot exceed the size of the system cloud disk, and the sum of the sizes of all partitions on the system cloud disk cannot exceed the size of the system cloud disk.
      // - When SystemDiskPart.N.Device is not empty, this parameter cannot be empty.
      shared_ptr<int64_t> sizeBytes_ {};
    };

    class Disks : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Disks& obj) { 
        DARABONBA_PTR_TO_JSON(Data, data_);
        DARABONBA_PTR_TO_JSON(System, system_);
      };
      friend void from_json(const Darabonba::Json& j, Disks& obj) { 
        DARABONBA_PTR_FROM_JSON(Data, data_);
        DARABONBA_PTR_FROM_JSON(System, system_);
      };
      Disks() = default ;
      Disks(const Disks &) = default ;
      Disks(Disks &&) = default ;
      Disks(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Disks() = default ;
      Disks& operator=(const Disks &) = default ;
      Disks& operator=(Disks &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class System : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const System& obj) { 
          DARABONBA_PTR_TO_JSON(LVM, LVM_);
          DARABONBA_PTR_TO_JSON(Part, part_);
          DARABONBA_PTR_TO_JSON(Size, size_);
        };
        friend void from_json(const Darabonba::Json& j, System& obj) { 
          DARABONBA_PTR_FROM_JSON(LVM, LVM_);
          DARABONBA_PTR_FROM_JSON(Part, part_);
          DARABONBA_PTR_FROM_JSON(Size, size_);
        };
        System() = default ;
        System(const System &) = default ;
        System(System &&) = default ;
        System(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~System() = default ;
        System& operator=(const System &) = default ;
        System& operator=(System &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Part : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Part& obj) { 
            DARABONBA_PTR_TO_JSON(Block, block_);
            DARABONBA_PTR_TO_JSON(Path, path_);
            DARABONBA_PTR_TO_JSON(SizeBytes, sizeBytes_);
          };
          friend void from_json(const Darabonba::Json& j, Part& obj) { 
            DARABONBA_PTR_FROM_JSON(Block, block_);
            DARABONBA_PTR_FROM_JSON(Path, path_);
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
        && this->path_ == nullptr && this->sizeBytes_ == nullptr; };
          // block Field Functions 
          bool hasBlock() const { return this->block_ != nullptr;};
          void deleteBlock() { this->block_ = nullptr;};
          inline bool getBlock() const { DARABONBA_PTR_GET_DEFAULT(block_, false) };
          inline Part& setBlock(bool block) { DARABONBA_PTR_SET_VALUE(block_, block) };


          // path Field Functions 
          bool hasPath() const { return this->path_ != nullptr;};
          void deletePath() { this->path_ = nullptr;};
          inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
          inline Part& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


          // sizeBytes Field Functions 
          bool hasSizeBytes() const { return this->sizeBytes_ != nullptr;};
          void deleteSizeBytes() { this->sizeBytes_ = nullptr;};
          inline int64_t getSizeBytes() const { DARABONBA_PTR_GET_DEFAULT(sizeBytes_, 0L) };
          inline Part& setSizeBytes(int64_t sizeBytes) { DARABONBA_PTR_SET_VALUE(sizeBytes_, sizeBytes) };


        protected:
          // Specifies whether to enable block replication for the system cloud disk partition.
          shared_ptr<bool> block_ {};
          // The path of the system cloud disk partition.
          shared_ptr<string> path_ {};
          // The size of the system cloud disk partition. Unit: bytes.
          shared_ptr<int64_t> sizeBytes_ {};
        };

        virtual bool empty() const override { return this->LVM_ == nullptr
        && this->part_ == nullptr && this->size_ == nullptr; };
        // LVM Field Functions 
        bool hasLVM() const { return this->LVM_ != nullptr;};
        void deleteLVM() { this->LVM_ = nullptr;};
        inline bool getLVM() const { DARABONBA_PTR_GET_DEFAULT(LVM_, false) };
        inline System& setLVM(bool LVM) { DARABONBA_PTR_SET_VALUE(LVM_, LVM) };


        // part Field Functions 
        bool hasPart() const { return this->part_ != nullptr;};
        void deletePart() { this->part_ = nullptr;};
        inline const vector<System::Part> & getPart() const { DARABONBA_PTR_GET_CONST(part_, vector<System::Part>) };
        inline vector<System::Part> getPart() { DARABONBA_PTR_GET(part_, vector<System::Part>) };
        inline System& setPart(const vector<System::Part> & part) { DARABONBA_PTR_SET_VALUE(part_, part) };
        inline System& setPart(vector<System::Part> && part) { DARABONBA_PTR_SET_RVALUE(part_, part) };


        // size Field Functions 
        bool hasSize() const { return this->size_ != nullptr;};
        void deleteSize() { this->size_ = nullptr;};
        inline int32_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0) };
        inline System& setSize(int32_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


      protected:
        // Specifies whether to use Logical Volume Manager (LVM). Valid values:
        // 
        // - true: uses LVM.
        // 
        // - false: does not use LVM.
        // 
        // LVM is not supported in the following scenarios:
        //   - The migration source runs a Windows operating system.
        //   - The system cloud disk does not have a boot partition.
        // 
        // If LVM is enabled, this feature does not take effect in the following scenarios:
        // 
        //   - The migration source does not support lvm2 or the lvm2 package is not installed.
        // 
        //   - The migration source runs a Debian operating system with a kernel version of 3.x or earlier, and a disk mounted with the XFS file system.
        shared_ptr<bool> LVM_ {};
        // The partition information of the system cloud disk.
        shared_ptr<vector<System::Part>> part_ {};
        // The size of the system cloud disk on the migration source. Unit: GiB. Valid values: 20 to 32768.
        // 
        // > The value of this parameter must be greater than the actual used space of the system cloud disk on the source server. For example, if the size of the source system cloud disk is 500 GiB and the actual used space is 100 GiB, the value of this parameter must be greater than 100 GiB.
        shared_ptr<int32_t> size_ {};
      };

      class Data : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Data& obj) { 
          DARABONBA_PTR_TO_JSON(DiskId, diskId_);
          DARABONBA_PTR_TO_JSON(LVM, LVM_);
          DARABONBA_PTR_TO_JSON(Part, part_);
          DARABONBA_PTR_TO_JSON(Size, size_);
        };
        friend void from_json(const Darabonba::Json& j, Data& obj) { 
          DARABONBA_PTR_FROM_JSON(DiskId, diskId_);
          DARABONBA_PTR_FROM_JSON(LVM, LVM_);
          DARABONBA_PTR_FROM_JSON(Part, part_);
          DARABONBA_PTR_FROM_JSON(Size, size_);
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
        class Part : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Part& obj) { 
            DARABONBA_PTR_TO_JSON(Block, block_);
            DARABONBA_PTR_TO_JSON(Path, path_);
            DARABONBA_PTR_TO_JSON(SizeBytes, sizeBytes_);
          };
          friend void from_json(const Darabonba::Json& j, Part& obj) { 
            DARABONBA_PTR_FROM_JSON(Block, block_);
            DARABONBA_PTR_FROM_JSON(Path, path_);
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
        && this->path_ == nullptr && this->sizeBytes_ == nullptr; };
          // block Field Functions 
          bool hasBlock() const { return this->block_ != nullptr;};
          void deleteBlock() { this->block_ = nullptr;};
          inline bool getBlock() const { DARABONBA_PTR_GET_DEFAULT(block_, false) };
          inline Part& setBlock(bool block) { DARABONBA_PTR_SET_VALUE(block_, block) };


          // path Field Functions 
          bool hasPath() const { return this->path_ != nullptr;};
          void deletePath() { this->path_ = nullptr;};
          inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
          inline Part& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


          // sizeBytes Field Functions 
          bool hasSizeBytes() const { return this->sizeBytes_ != nullptr;};
          void deleteSizeBytes() { this->sizeBytes_ = nullptr;};
          inline int64_t getSizeBytes() const { DARABONBA_PTR_GET_DEFAULT(sizeBytes_, 0L) };
          inline Part& setSizeBytes(int64_t sizeBytes) { DARABONBA_PTR_SET_VALUE(sizeBytes_, sizeBytes) };


        protected:
          // Specifies whether to enable block replication for the data cloud disk partition. Valid values:
          // 
          // - true: enables block replication for the data cloud disk partition.
          // - false: disables block replication for the data cloud disk partition.
          shared_ptr<bool> block_ {};
          // The path of the data cloud disk partition.
          shared_ptr<string> path_ {};
          // The size of the data cloud disk partition. Unit: bytes.
          shared_ptr<int64_t> sizeBytes_ {};
        };

        virtual bool empty() const override { return this->diskId_ == nullptr
        && this->LVM_ == nullptr && this->part_ == nullptr && this->size_ == nullptr; };
        // diskId Field Functions 
        bool hasDiskId() const { return this->diskId_ != nullptr;};
        void deleteDiskId() { this->diskId_ = nullptr;};
        inline string getDiskId() const { DARABONBA_PTR_GET_DEFAULT(diskId_, "") };
        inline Data& setDiskId(string diskId) { DARABONBA_PTR_SET_VALUE(diskId_, diskId) };


        // LVM Field Functions 
        bool hasLVM() const { return this->LVM_ != nullptr;};
        void deleteLVM() { this->LVM_ = nullptr;};
        inline bool getLVM() const { DARABONBA_PTR_GET_DEFAULT(LVM_, false) };
        inline Data& setLVM(bool LVM) { DARABONBA_PTR_SET_VALUE(LVM_, LVM) };


        // part Field Functions 
        bool hasPart() const { return this->part_ != nullptr;};
        void deletePart() { this->part_ = nullptr;};
        inline const vector<Data::Part> & getPart() const { DARABONBA_PTR_GET_CONST(part_, vector<Data::Part>) };
        inline vector<Data::Part> getPart() { DARABONBA_PTR_GET(part_, vector<Data::Part>) };
        inline Data& setPart(const vector<Data::Part> & part) { DARABONBA_PTR_SET_VALUE(part_, part) };
        inline Data& setPart(vector<Data::Part> && part) { DARABONBA_PTR_SET_RVALUE(part_, part) };


        // size Field Functions 
        bool hasSize() const { return this->size_ != nullptr;};
        void deleteSize() { this->size_ = nullptr;};
        inline int32_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0) };
        inline Data& setSize(int32_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


      protected:
        // The ID of the data cloud disk.
        shared_ptr<string> diskId_ {};
        // Specifies whether to use LVM for the data cloud disk. Valid values:
        // 
        // - true: uses LVM.
        // 
        // - false: does not use LVM.
        shared_ptr<bool> LVM_ {};
        // The partition information of the data cloud disk.
        shared_ptr<vector<Data::Part>> part_ {};
        // The size of the data cloud disk on the migration source. Unit: GiB.
        shared_ptr<int32_t> size_ {};
      };

      virtual bool empty() const override { return this->data_ == nullptr
        && this->system_ == nullptr; };
      // data Field Functions 
      bool hasData() const { return this->data_ != nullptr;};
      void deleteData() { this->data_ = nullptr;};
      inline const vector<Disks::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<Disks::Data>) };
      inline vector<Disks::Data> getData() { DARABONBA_PTR_GET(data_, vector<Disks::Data>) };
      inline Disks& setData(const vector<Disks::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
      inline Disks& setData(vector<Disks::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


      // system Field Functions 
      bool hasSystem() const { return this->system_ != nullptr;};
      void deleteSystem() { this->system_ = nullptr;};
      inline const Disks::System & getSystem() const { DARABONBA_PTR_GET_CONST(system_, Disks::System) };
      inline Disks::System getSystem() { DARABONBA_PTR_GET(system_, Disks::System) };
      inline Disks& setSystem(const Disks::System & system) { DARABONBA_PTR_SET_VALUE(system_, system) };
      inline Disks& setSystem(Disks::System && system) { DARABONBA_PTR_SET_RVALUE(system_, system) };


    protected:
      // The partition information of the data cloud disk.
      shared_ptr<vector<Disks::Data>> data_ {};
      // The system cloud disk information.
      shared_ptr<Disks::System> system_ {};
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
        // Specifies whether to enable block replication for partition N on data cloud disk N. Valid values:
        // - true
        // - false
        // 
        // Default value: true.
        shared_ptr<bool> block_ {};
        // The device identifier of partition N on destination data cloud disk N. For the actual value of N, refer to the partition device identifier of the migration source.
        // > When DataDisk.N.Part.N.SizeBytes is not empty, this parameter cannot be empty.
        shared_ptr<string> device_ {};
        // The size of partition N on destination data cloud disk N. Unit: bytes. Default value: the size of the source data cloud disk partition.
        // > - The size of a partition cannot exceed the size of the data cloud disk, and the sum of the sizes of all partitions on the same data cloud disk cannot exceed the size of the data cloud disk.
        // - When DataDisk.N.Part.N.Device is not empty, this parameter cannot be empty.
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
      // The sequence number of the data cloud disk of the target ECS server. The initial value is 1. Valid values: 1 to 16.
      // 
      // > You can only create target data cloud disks for the data cloud disks that exist on the migration source.
      shared_ptr<int32_t> index_ {};
      // The list of partitions.
      shared_ptr<vector<DataDisk::Part>> part_ {};
      // The size of the data cloud disk of the target ECS server. Unit: GiB. Valid values: 20 to 32768.
      // > The value of this parameter must be greater than the actual used space of the data cloud disk on the migration source. For example, if the size of the source data cloud disk is 500 GiB and the actual used space is 100 GiB, the value of this parameter must be greater than 100 GiB.
      shared_ptr<int32_t> size_ {};
    };

    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->containerNamespace_ == nullptr && this->containerRepository_ == nullptr && this->containerTag_ == nullptr && this->dataDisk_ == nullptr && this->description_ == nullptr
        && this->disks_ == nullptr && this->frequency_ == nullptr && this->imageName_ == nullptr && this->instanceId_ == nullptr && this->instanceRamRole_ == nullptr
        && this->instanceType_ == nullptr && this->jobType_ == nullptr && this->launchParameters_ == nullptr && this->launchTemplateId_ == nullptr && this->launchTemplateVersion_ == nullptr
        && this->licenseType_ == nullptr && this->maxNumberOfImageToKeep_ == nullptr && this->name_ == nullptr && this->netMode_ == nullptr && this->ownerId_ == nullptr
        && this->regionId_ == nullptr && this->replicationParameters_ == nullptr && this->resourceGroupId_ == nullptr && this->resourceOwnerAccount_ == nullptr && this->runOnce_ == nullptr
        && this->scheduledStartTime_ == nullptr && this->sourceId_ == nullptr && this->systemDiskPart_ == nullptr && this->systemDiskSize_ == nullptr && this->tag_ == nullptr
        && this->targetType_ == nullptr && this->vSwitchId_ == nullptr && this->validTime_ == nullptr && this->vpcId_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateReplicationJobRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // containerNamespace Field Functions 
    bool hasContainerNamespace() const { return this->containerNamespace_ != nullptr;};
    void deleteContainerNamespace() { this->containerNamespace_ = nullptr;};
    inline string getContainerNamespace() const { DARABONBA_PTR_GET_DEFAULT(containerNamespace_, "") };
    inline CreateReplicationJobRequest& setContainerNamespace(string containerNamespace) { DARABONBA_PTR_SET_VALUE(containerNamespace_, containerNamespace) };


    // containerRepository Field Functions 
    bool hasContainerRepository() const { return this->containerRepository_ != nullptr;};
    void deleteContainerRepository() { this->containerRepository_ = nullptr;};
    inline string getContainerRepository() const { DARABONBA_PTR_GET_DEFAULT(containerRepository_, "") };
    inline CreateReplicationJobRequest& setContainerRepository(string containerRepository) { DARABONBA_PTR_SET_VALUE(containerRepository_, containerRepository) };


    // containerTag Field Functions 
    bool hasContainerTag() const { return this->containerTag_ != nullptr;};
    void deleteContainerTag() { this->containerTag_ = nullptr;};
    inline string getContainerTag() const { DARABONBA_PTR_GET_DEFAULT(containerTag_, "") };
    inline CreateReplicationJobRequest& setContainerTag(string containerTag) { DARABONBA_PTR_SET_VALUE(containerTag_, containerTag) };


    // dataDisk Field Functions 
    bool hasDataDisk() const { return this->dataDisk_ != nullptr;};
    void deleteDataDisk() { this->dataDisk_ = nullptr;};
    inline const vector<CreateReplicationJobRequest::DataDisk> & getDataDisk() const { DARABONBA_PTR_GET_CONST(dataDisk_, vector<CreateReplicationJobRequest::DataDisk>) };
    inline vector<CreateReplicationJobRequest::DataDisk> getDataDisk() { DARABONBA_PTR_GET(dataDisk_, vector<CreateReplicationJobRequest::DataDisk>) };
    inline CreateReplicationJobRequest& setDataDisk(const vector<CreateReplicationJobRequest::DataDisk> & dataDisk) { DARABONBA_PTR_SET_VALUE(dataDisk_, dataDisk) };
    inline CreateReplicationJobRequest& setDataDisk(vector<CreateReplicationJobRequest::DataDisk> && dataDisk) { DARABONBA_PTR_SET_RVALUE(dataDisk_, dataDisk) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateReplicationJobRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // disks Field Functions 
    bool hasDisks() const { return this->disks_ != nullptr;};
    void deleteDisks() { this->disks_ = nullptr;};
    inline const CreateReplicationJobRequest::Disks & getDisks() const { DARABONBA_PTR_GET_CONST(disks_, CreateReplicationJobRequest::Disks) };
    inline CreateReplicationJobRequest::Disks getDisks() { DARABONBA_PTR_GET(disks_, CreateReplicationJobRequest::Disks) };
    inline CreateReplicationJobRequest& setDisks(const CreateReplicationJobRequest::Disks & disks) { DARABONBA_PTR_SET_VALUE(disks_, disks) };
    inline CreateReplicationJobRequest& setDisks(CreateReplicationJobRequest::Disks && disks) { DARABONBA_PTR_SET_RVALUE(disks_, disks) };


    // frequency Field Functions 
    bool hasFrequency() const { return this->frequency_ != nullptr;};
    void deleteFrequency() { this->frequency_ = nullptr;};
    inline int32_t getFrequency() const { DARABONBA_PTR_GET_DEFAULT(frequency_, 0) };
    inline CreateReplicationJobRequest& setFrequency(int32_t frequency) { DARABONBA_PTR_SET_VALUE(frequency_, frequency) };


    // imageName Field Functions 
    bool hasImageName() const { return this->imageName_ != nullptr;};
    void deleteImageName() { this->imageName_ = nullptr;};
    inline string getImageName() const { DARABONBA_PTR_GET_DEFAULT(imageName_, "") };
    inline CreateReplicationJobRequest& setImageName(string imageName) { DARABONBA_PTR_SET_VALUE(imageName_, imageName) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline CreateReplicationJobRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // instanceRamRole Field Functions 
    bool hasInstanceRamRole() const { return this->instanceRamRole_ != nullptr;};
    void deleteInstanceRamRole() { this->instanceRamRole_ = nullptr;};
    inline string getInstanceRamRole() const { DARABONBA_PTR_GET_DEFAULT(instanceRamRole_, "") };
    inline CreateReplicationJobRequest& setInstanceRamRole(string instanceRamRole) { DARABONBA_PTR_SET_VALUE(instanceRamRole_, instanceRamRole) };


    // instanceType Field Functions 
    bool hasInstanceType() const { return this->instanceType_ != nullptr;};
    void deleteInstanceType() { this->instanceType_ = nullptr;};
    inline string getInstanceType() const { DARABONBA_PTR_GET_DEFAULT(instanceType_, "") };
    inline CreateReplicationJobRequest& setInstanceType(string instanceType) { DARABONBA_PTR_SET_VALUE(instanceType_, instanceType) };


    // jobType Field Functions 
    bool hasJobType() const { return this->jobType_ != nullptr;};
    void deleteJobType() { this->jobType_ = nullptr;};
    inline int32_t getJobType() const { DARABONBA_PTR_GET_DEFAULT(jobType_, 0) };
    inline CreateReplicationJobRequest& setJobType(int32_t jobType) { DARABONBA_PTR_SET_VALUE(jobType_, jobType) };


    // launchParameters Field Functions 
    bool hasLaunchParameters() const { return this->launchParameters_ != nullptr;};
    void deleteLaunchParameters() { this->launchParameters_ = nullptr;};
    inline string getLaunchParameters() const { DARABONBA_PTR_GET_DEFAULT(launchParameters_, "") };
    inline CreateReplicationJobRequest& setLaunchParameters(string launchParameters) { DARABONBA_PTR_SET_VALUE(launchParameters_, launchParameters) };


    // launchTemplateId Field Functions 
    bool hasLaunchTemplateId() const { return this->launchTemplateId_ != nullptr;};
    void deleteLaunchTemplateId() { this->launchTemplateId_ = nullptr;};
    inline string getLaunchTemplateId() const { DARABONBA_PTR_GET_DEFAULT(launchTemplateId_, "") };
    inline CreateReplicationJobRequest& setLaunchTemplateId(string launchTemplateId) { DARABONBA_PTR_SET_VALUE(launchTemplateId_, launchTemplateId) };


    // launchTemplateVersion Field Functions 
    bool hasLaunchTemplateVersion() const { return this->launchTemplateVersion_ != nullptr;};
    void deleteLaunchTemplateVersion() { this->launchTemplateVersion_ = nullptr;};
    inline string getLaunchTemplateVersion() const { DARABONBA_PTR_GET_DEFAULT(launchTemplateVersion_, "") };
    inline CreateReplicationJobRequest& setLaunchTemplateVersion(string launchTemplateVersion) { DARABONBA_PTR_SET_VALUE(launchTemplateVersion_, launchTemplateVersion) };


    // licenseType Field Functions 
    bool hasLicenseType() const { return this->licenseType_ != nullptr;};
    void deleteLicenseType() { this->licenseType_ = nullptr;};
    inline string getLicenseType() const { DARABONBA_PTR_GET_DEFAULT(licenseType_, "") };
    inline CreateReplicationJobRequest& setLicenseType(string licenseType) { DARABONBA_PTR_SET_VALUE(licenseType_, licenseType) };


    // maxNumberOfImageToKeep Field Functions 
    bool hasMaxNumberOfImageToKeep() const { return this->maxNumberOfImageToKeep_ != nullptr;};
    void deleteMaxNumberOfImageToKeep() { this->maxNumberOfImageToKeep_ = nullptr;};
    inline int32_t getMaxNumberOfImageToKeep() const { DARABONBA_PTR_GET_DEFAULT(maxNumberOfImageToKeep_, 0) };
    inline CreateReplicationJobRequest& setMaxNumberOfImageToKeep(int32_t maxNumberOfImageToKeep) { DARABONBA_PTR_SET_VALUE(maxNumberOfImageToKeep_, maxNumberOfImageToKeep) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateReplicationJobRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // netMode Field Functions 
    bool hasNetMode() const { return this->netMode_ != nullptr;};
    void deleteNetMode() { this->netMode_ = nullptr;};
    inline int32_t getNetMode() const { DARABONBA_PTR_GET_DEFAULT(netMode_, 0) };
    inline CreateReplicationJobRequest& setNetMode(int32_t netMode) { DARABONBA_PTR_SET_VALUE(netMode_, netMode) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline CreateReplicationJobRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateReplicationJobRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // replicationParameters Field Functions 
    bool hasReplicationParameters() const { return this->replicationParameters_ != nullptr;};
    void deleteReplicationParameters() { this->replicationParameters_ = nullptr;};
    inline string getReplicationParameters() const { DARABONBA_PTR_GET_DEFAULT(replicationParameters_, "") };
    inline CreateReplicationJobRequest& setReplicationParameters(string replicationParameters) { DARABONBA_PTR_SET_VALUE(replicationParameters_, replicationParameters) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline CreateReplicationJobRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline CreateReplicationJobRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // runOnce Field Functions 
    bool hasRunOnce() const { return this->runOnce_ != nullptr;};
    void deleteRunOnce() { this->runOnce_ = nullptr;};
    inline bool getRunOnce() const { DARABONBA_PTR_GET_DEFAULT(runOnce_, false) };
    inline CreateReplicationJobRequest& setRunOnce(bool runOnce) { DARABONBA_PTR_SET_VALUE(runOnce_, runOnce) };


    // scheduledStartTime Field Functions 
    bool hasScheduledStartTime() const { return this->scheduledStartTime_ != nullptr;};
    void deleteScheduledStartTime() { this->scheduledStartTime_ = nullptr;};
    inline string getScheduledStartTime() const { DARABONBA_PTR_GET_DEFAULT(scheduledStartTime_, "") };
    inline CreateReplicationJobRequest& setScheduledStartTime(string scheduledStartTime) { DARABONBA_PTR_SET_VALUE(scheduledStartTime_, scheduledStartTime) };


    // sourceId Field Functions 
    bool hasSourceId() const { return this->sourceId_ != nullptr;};
    void deleteSourceId() { this->sourceId_ = nullptr;};
    inline string getSourceId() const { DARABONBA_PTR_GET_DEFAULT(sourceId_, "") };
    inline CreateReplicationJobRequest& setSourceId(string sourceId) { DARABONBA_PTR_SET_VALUE(sourceId_, sourceId) };


    // systemDiskPart Field Functions 
    bool hasSystemDiskPart() const { return this->systemDiskPart_ != nullptr;};
    void deleteSystemDiskPart() { this->systemDiskPart_ = nullptr;};
    inline const vector<CreateReplicationJobRequest::SystemDiskPart> & getSystemDiskPart() const { DARABONBA_PTR_GET_CONST(systemDiskPart_, vector<CreateReplicationJobRequest::SystemDiskPart>) };
    inline vector<CreateReplicationJobRequest::SystemDiskPart> getSystemDiskPart() { DARABONBA_PTR_GET(systemDiskPart_, vector<CreateReplicationJobRequest::SystemDiskPart>) };
    inline CreateReplicationJobRequest& setSystemDiskPart(const vector<CreateReplicationJobRequest::SystemDiskPart> & systemDiskPart) { DARABONBA_PTR_SET_VALUE(systemDiskPart_, systemDiskPart) };
    inline CreateReplicationJobRequest& setSystemDiskPart(vector<CreateReplicationJobRequest::SystemDiskPart> && systemDiskPart) { DARABONBA_PTR_SET_RVALUE(systemDiskPart_, systemDiskPart) };


    // systemDiskSize Field Functions 
    bool hasSystemDiskSize() const { return this->systemDiskSize_ != nullptr;};
    void deleteSystemDiskSize() { this->systemDiskSize_ = nullptr;};
    inline int32_t getSystemDiskSize() const { DARABONBA_PTR_GET_DEFAULT(systemDiskSize_, 0) };
    inline CreateReplicationJobRequest& setSystemDiskSize(int32_t systemDiskSize) { DARABONBA_PTR_SET_VALUE(systemDiskSize_, systemDiskSize) };


    // tag Field Functions 
    bool hasTag() const { return this->tag_ != nullptr;};
    void deleteTag() { this->tag_ = nullptr;};
    inline const vector<CreateReplicationJobRequest::Tag> & getTag() const { DARABONBA_PTR_GET_CONST(tag_, vector<CreateReplicationJobRequest::Tag>) };
    inline vector<CreateReplicationJobRequest::Tag> getTag() { DARABONBA_PTR_GET(tag_, vector<CreateReplicationJobRequest::Tag>) };
    inline CreateReplicationJobRequest& setTag(const vector<CreateReplicationJobRequest::Tag> & tag) { DARABONBA_PTR_SET_VALUE(tag_, tag) };
    inline CreateReplicationJobRequest& setTag(vector<CreateReplicationJobRequest::Tag> && tag) { DARABONBA_PTR_SET_RVALUE(tag_, tag) };


    // targetType Field Functions 
    bool hasTargetType() const { return this->targetType_ != nullptr;};
    void deleteTargetType() { this->targetType_ = nullptr;};
    inline string getTargetType() const { DARABONBA_PTR_GET_DEFAULT(targetType_, "") };
    inline CreateReplicationJobRequest& setTargetType(string targetType) { DARABONBA_PTR_SET_VALUE(targetType_, targetType) };


    // vSwitchId Field Functions 
    bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
    void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
    inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
    inline CreateReplicationJobRequest& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


    // validTime Field Functions 
    bool hasValidTime() const { return this->validTime_ != nullptr;};
    void deleteValidTime() { this->validTime_ = nullptr;};
    inline string getValidTime() const { DARABONBA_PTR_GET_DEFAULT(validTime_, "") };
    inline CreateReplicationJobRequest& setValidTime(string validTime) { DARABONBA_PTR_SET_VALUE(validTime_, validTime) };


    // vpcId Field Functions 
    bool hasVpcId() const { return this->vpcId_ != nullptr;};
    void deleteVpcId() { this->vpcId_ = nullptr;};
    inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
    inline CreateReplicationJobRequest& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


  protected:
    // Ensures the idempotence of the request. You can generate a parameter value of up to 64 ASCII characters from the client and assign the value to ClientToken to ensure the idempotence of retried requests. For more information, see [How to ensure idempotence](https://help.aliyun.com/document_detail/25693.html).
    shared_ptr<string> clientToken_ {};
    // The namespace of Docker. For more information about Docker container images, see [Container Registry](https://help.aliyun.com/document_detail/60744.html).
    shared_ptr<string> containerNamespace_ {};
    // The image repository of Docker. For more information about Docker container images, see [Container Registry](https://help.aliyun.com/document_detail/60744.html).
    shared_ptr<string> containerRepository_ {};
    // The image tag of Docker. For more information about Docker container images, see [Container Registry](https://help.aliyun.com/document_detail/60744.html).
    shared_ptr<string> containerTag_ {};
    // The list of data cloud disk information.
    shared_ptr<vector<CreateReplicationJobRequest::DataDisk>> dataDisk_ {};
    // The description of the migration task.
    // 
    // The description must be 2 to 128 characters in length, and must start with a letter or a Chinese character. It cannot start with `http://` or `https://`. It can contain digits, colons (:), underscores (_), and hyphens (-).
    shared_ptr<string> description_ {};
    // The disk information.
    shared_ptr<CreateReplicationJobRequest::Disks> disks_ {};
    // The time interval at which the incremental migration task runs. Unit: hours. Valid values: 1 to 168.
    // 
    // This parameter is required when the RunOnce parameter is set to false.
    // 
    // Default value: none.
    shared_ptr<int32_t> frequency_ {};
    // The name of the destination Alibaba Cloud image delivered by the migration task. The name of the destination image must meet the following requirements:
    // 
    // - The image name must be unique within the same Alibaba Cloud region.
    // - The name must be 2 to 128 characters in length, and must start with a letter or a Chinese character. It cannot start with `http://` or `https://`. It can contain digits, colons (:), underscores (_), and hyphens (-).
    // 
    // > During the execution of the migration task, if an image with the same name already exists in the current region, the system automatically appends the migration task ID (JobId) to the image name as a suffix. Example: ImageName_j-2zexxxxxxxxxxxxx.
    shared_ptr<string> imageName_ {};
    // The ID of the target instance.
    shared_ptr<string> instanceId_ {};
    // The name of the instance RAM role.
    shared_ptr<string> instanceRamRole_ {};
    // The instance type of the intermediate instance.
    // 
    // You can call the [DescribeInstanceTypes](https://help.aliyun.com/document_detail/25620.html) operation to query the instance types provided by ECS servers.
    // 
    // - If you specify this parameter, the system uses this instance type to create the intermediate instance. If the inventory of this instance type is insufficient, the creation of the migration task fails.
    // - If you do not specify this parameter, the system selects an instance type in a specific order to create the intermediate instance by default. For more information, see [What are the instance types of intermediate instances?](https://help.aliyun.com/document_detail/121707.html) in the SMC FAQ.
    shared_ptr<string> instanceType_ {};
    // The type of the migration task. Valid values:
    // 
    // - 0: server migration.
    // - 1: operating system migration.
    // - 2: cross-zone migration.
    // - 3: VMware agentless migration.
    // - 8: scale-in migration.
    shared_ptr<int32_t> jobType_ {};
    // The launch parameters. This parameter is required when TargetType is set to NewInstance.
    shared_ptr<string> launchParameters_ {};
    // The ID of the instance launch template.
    shared_ptr<string> launchTemplateId_ {};
    // The version of the instance launch template.
    shared_ptr<string> launchTemplateVersion_ {};
    // The license type. Valid values:
    // 
    // - Empty value: no license.
    // - BYOL: Bring Your Own License.
    // 
    // For more information, see [SMC FAQ](https://help.aliyun.com/document_detail/121707.html).
    shared_ptr<string> licenseType_ {};
    // The maximum number of images retained by default for the incremental migration task. Valid values: 1 to 10.
    // 
    // This parameter is required when the RunOnce parameter is set to false.
    // 
    // Default value: none.
    shared_ptr<int32_t> maxNumberOfImageToKeep_ {};
    // The name of the migration task. The name must meet the following requirements:
    // 
    // - The task name must be unique.
    // - The name must be 2 to 128 characters in length, and must start with a letter or a Chinese character. It cannot start with `http://` or `https://`. It can contain digits, colons (:), underscores (_), and hyphens (-).
    shared_ptr<string> name_ {};
    // The network mode for data transmission. Valid values:
    // 
    // - 0: Internet transmission mode. In this mode, your source server must be able to access the Internet, and the migration data is transmitted over the Internet.
    // - 2: Internal network transmission mode. If you select this mode, you must set the VSwitchId parameter. The VpcId parameter is optional because the service can query it internally through an API operation.
    // 
    // Default value: 0.
    shared_ptr<int32_t> netMode_ {};
    shared_ptr<int64_t> ownerId_ {};
    // The ID of the destination Alibaba Cloud region to which the migration source is migrated.
    // 
    // For example, if you want to migrate the source server to Hangzhou, the corresponding Alibaba Cloud region ID is `cn-hangzhou`. You can call the [DescribeRegions](https://help.aliyun.com/document_detail/25609.html) operation to query the latest list of Alibaba Cloud regions.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The parameter information of the replication driver. The parameter information is in the JSON format and consists of fixed key-value pairs. Maximum length: 2,048 characters.
    // 
    // A replication driver is a tool used to replicate data from the source server to the intermediate instance. Different replication drivers may support different parameters. The SMT replication driver currently supports the following parameters:
    // - bandwidth_limit: the bandwidth limit for the transmission speed.
    // - compress_level: the compression ratio for the transmission.
    // - checksum: specifies whether to enable checksum verification.
    // 
    // For the valid values of the replication driver, see the SourceServers.ReplicationDriver response parameter in [DescribeSourceServers](https://help.aliyun.com/document_detail/121818.html).
    shared_ptr<string> replicationParameters_ {};
    // The ID of the resource group.
    shared_ptr<string> resourceGroupId_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    // Specifies whether to create a one-time migration task or an incremental migration task. Valid values:
    // 
    // - true: one-time migration task. After the task is created, it is executed only once. This is the default value.
    // 
    // - false: incremental migration task. After the task is created, it is automatically executed on a periodic basis based on the value of the Frequency parameter. You can use an incremental migration task to synchronize incremental data from the source server to Alibaba Cloud without interrupting your business, and generate a full data image of the source server at the time the task runs.
    // 
    // > You can specify this parameter only when you create a migration task. After the parameter is specified, it cannot be changed.
    shared_ptr<bool> runOnce_ {};
    // The execution time of the migration task. The value of this parameter must meet the following requirements:
    // 
    // - The time must follow the ISO 8601 standard and use the UTC+0 time zone. The format is YYYY-MM-DDThh:mm:ssZ. For example, 2018-01-01T12:00:00Z specifies 20:00:00 on January 1, 2018 (UTC+8).
    // - The time must be later than the current time and within 30 days.
    // 
    // > If this parameter is left empty, SMC does not start the migration task. You must call the [StartReplicationJob](https://help.aliyun.com/document_detail/121823.html) operation to start the task.
    shared_ptr<string> scheduledStartTime_ {};
    // The ID of the migration source.
    // 
    // This parameter is required.
    shared_ptr<string> sourceId_ {};
    // The partition information of the system cloud disk.
    shared_ptr<vector<CreateReplicationJobRequest::SystemDiskPart>> systemDiskPart_ {};
    // The size of the system cloud disk of the target ECS server. Unit: GiB. Valid values: 20 to 2048.
    // 
    // > The value of this parameter must be greater than the actual used space of the system cloud disk on the migration source. For example, if the size of the source system cloud disk is 500 GiB and the actual used space is 100 GiB, the value of this parameter must be greater than 100 GiB.
    shared_ptr<int32_t> systemDiskSize_ {};
    // The list of tags.
    shared_ptr<vector<CreateReplicationJobRequest::Tag>> tag_ {};
    // The type of the migration target delivered by the migration task. Valid values:
    // - Image: After the migration succeeds, Server Migration Center (SMC) generates an Alibaba Cloud image for your migration source.
    // - ContainerImage: After the migration succeeds, SMC generates a Docker container image for your migration source.
    // - TargetInstance: After the migration succeeds, SMC migrates your migration source directly to the target instance. When you specify the value for this parameter, you must also specify the InstanceId parameter.
    shared_ptr<string> targetType_ {};
    // The ID of the vSwitch in the specified VPC.
    // 
    // This parameter is required when you migrate data over a VPC internal network.
    shared_ptr<string> vSwitchId_ {};
    // The expiration time of the migration task. Valid values: 7 days to 90 days after the migration task is created.
    // 
    // - The expiration time must follow the ISO 8601 standard and use the UTC+0 time zone. The format is YYYY-MM-DDThh:mm:ssZ. For example, 2018-01-01T12:00:00Z specifies 20:00:00 on January 1, 2018 (UTC+8).
    // - If the expiration time is left empty, the task is valid indefinitely.
    // - After a task expires, it is marked as Expired and retained for 7 days. The system automatically cleans up the task after 7 days.
    // 
    // Default value: 30 days after the migration task is created. This indicates that the default validity period of the migration task is 30 days after creation.
    shared_ptr<string> validTime_ {};
    // The ID of the virtual private cloud (VPC) that is configured with Express Connect or a VPN gateway.
    shared_ptr<string> vpcId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Smc20190601
#endif
