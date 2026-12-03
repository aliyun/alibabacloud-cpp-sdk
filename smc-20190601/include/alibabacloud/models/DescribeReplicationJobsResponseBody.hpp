// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEREPLICATIONJOBSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEREPLICATIONJOBSRESPONSEBODY_HPP_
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
  class DescribeReplicationJobsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeReplicationJobsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ReplicationJobs, replicationJobs_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeReplicationJobsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ReplicationJobs, replicationJobs_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribeReplicationJobsResponseBody() = default ;
    DescribeReplicationJobsResponseBody(const DescribeReplicationJobsResponseBody &) = default ;
    DescribeReplicationJobsResponseBody(DescribeReplicationJobsResponseBody &&) = default ;
    DescribeReplicationJobsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeReplicationJobsResponseBody() = default ;
    DescribeReplicationJobsResponseBody& operator=(const DescribeReplicationJobsResponseBody &) = default ;
    DescribeReplicationJobsResponseBody& operator=(DescribeReplicationJobsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ReplicationJobs : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ReplicationJobs& obj) { 
        DARABONBA_PTR_TO_JSON(ReplicationJob, replicationJob_);
      };
      friend void from_json(const Darabonba::Json& j, ReplicationJobs& obj) { 
        DARABONBA_PTR_FROM_JSON(ReplicationJob, replicationJob_);
      };
      ReplicationJobs() = default ;
      ReplicationJobs(const ReplicationJobs &) = default ;
      ReplicationJobs(ReplicationJobs &&) = default ;
      ReplicationJobs(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ReplicationJobs() = default ;
      ReplicationJobs& operator=(const ReplicationJobs &) = default ;
      ReplicationJobs& operator=(ReplicationJobs &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ReplicationJob : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ReplicationJob& obj) { 
          DARABONBA_PTR_TO_JSON(BusinessStatus, businessStatus_);
          DARABONBA_PTR_TO_JSON(ContainerNamespace, containerNamespace_);
          DARABONBA_PTR_TO_JSON(ContainerRepository, containerRepository_);
          DARABONBA_PTR_TO_JSON(ContainerTag, containerTag_);
          DARABONBA_PTR_TO_JSON(CreationTime, creationTime_);
          DARABONBA_PTR_TO_JSON(DataDisks, dataDisks_);
          DARABONBA_PTR_TO_JSON(Description, description_);
          DARABONBA_PTR_TO_JSON(Disks, disks_);
          DARABONBA_PTR_TO_JSON(EndTime, endTime_);
          DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
          DARABONBA_PTR_TO_JSON(Frequency, frequency_);
          DARABONBA_PTR_TO_JSON(ImageId, imageId_);
          DARABONBA_PTR_TO_JSON(ImageName, imageName_);
          DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
          DARABONBA_PTR_TO_JSON(InstanceRamRole, instanceRamRole_);
          DARABONBA_PTR_TO_JSON(InstanceType, instanceType_);
          DARABONBA_PTR_TO_JSON(JobId, jobId_);
          DARABONBA_PTR_TO_JSON(JobType, jobType_);
          DARABONBA_PTR_TO_JSON(LaunchCheckInstances, launchCheckInstances_);
          DARABONBA_PTR_TO_JSON(LaunchTemplateId, launchTemplateId_);
          DARABONBA_PTR_TO_JSON(LaunchTemplateVersion, launchTemplateVersion_);
          DARABONBA_PTR_TO_JSON(LicenseType, licenseType_);
          DARABONBA_PTR_TO_JSON(MaxNumberOfImageToKeep, maxNumberOfImageToKeep_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(NetMode, netMode_);
          DARABONBA_PTR_TO_JSON(Progress, progress_);
          DARABONBA_PTR_TO_JSON(RegionId, regionId_);
          DARABONBA_PTR_TO_JSON(ReplicationJobRuns, replicationJobRuns_);
          DARABONBA_PTR_TO_JSON(ReplicationParameters, replicationParameters_);
          DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
          DARABONBA_PTR_TO_JSON(RunOnce, runOnce_);
          DARABONBA_PTR_TO_JSON(ScheduledStartTime, scheduledStartTime_);
          DARABONBA_PTR_TO_JSON(SourceId, sourceId_);
          DARABONBA_PTR_TO_JSON(StartTime, startTime_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(StatusInfo, statusInfo_);
          DARABONBA_PTR_TO_JSON(SystemDiskParts, systemDiskParts_);
          DARABONBA_PTR_TO_JSON(SystemDiskSize, systemDiskSize_);
          DARABONBA_PTR_TO_JSON(Tags, tags_);
          DARABONBA_PTR_TO_JSON(TargetType, targetType_);
          DARABONBA_PTR_TO_JSON(TransitionInstanceId, transitionInstanceId_);
          DARABONBA_PTR_TO_JSON(VSwitchId, vSwitchId_);
          DARABONBA_PTR_TO_JSON(ValidTime, validTime_);
          DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
          DARABONBA_PTR_TO_JSON(WorkgroupId, workgroupId_);
        };
        friend void from_json(const Darabonba::Json& j, ReplicationJob& obj) { 
          DARABONBA_PTR_FROM_JSON(BusinessStatus, businessStatus_);
          DARABONBA_PTR_FROM_JSON(ContainerNamespace, containerNamespace_);
          DARABONBA_PTR_FROM_JSON(ContainerRepository, containerRepository_);
          DARABONBA_PTR_FROM_JSON(ContainerTag, containerTag_);
          DARABONBA_PTR_FROM_JSON(CreationTime, creationTime_);
          DARABONBA_PTR_FROM_JSON(DataDisks, dataDisks_);
          DARABONBA_PTR_FROM_JSON(Description, description_);
          DARABONBA_PTR_FROM_JSON(Disks, disks_);
          DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
          DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
          DARABONBA_PTR_FROM_JSON(Frequency, frequency_);
          DARABONBA_PTR_FROM_JSON(ImageId, imageId_);
          DARABONBA_PTR_FROM_JSON(ImageName, imageName_);
          DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
          DARABONBA_PTR_FROM_JSON(InstanceRamRole, instanceRamRole_);
          DARABONBA_PTR_FROM_JSON(InstanceType, instanceType_);
          DARABONBA_PTR_FROM_JSON(JobId, jobId_);
          DARABONBA_PTR_FROM_JSON(JobType, jobType_);
          DARABONBA_PTR_FROM_JSON(LaunchCheckInstances, launchCheckInstances_);
          DARABONBA_PTR_FROM_JSON(LaunchTemplateId, launchTemplateId_);
          DARABONBA_PTR_FROM_JSON(LaunchTemplateVersion, launchTemplateVersion_);
          DARABONBA_PTR_FROM_JSON(LicenseType, licenseType_);
          DARABONBA_PTR_FROM_JSON(MaxNumberOfImageToKeep, maxNumberOfImageToKeep_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(NetMode, netMode_);
          DARABONBA_PTR_FROM_JSON(Progress, progress_);
          DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
          DARABONBA_PTR_FROM_JSON(ReplicationJobRuns, replicationJobRuns_);
          DARABONBA_PTR_FROM_JSON(ReplicationParameters, replicationParameters_);
          DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
          DARABONBA_PTR_FROM_JSON(RunOnce, runOnce_);
          DARABONBA_PTR_FROM_JSON(ScheduledStartTime, scheduledStartTime_);
          DARABONBA_PTR_FROM_JSON(SourceId, sourceId_);
          DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(StatusInfo, statusInfo_);
          DARABONBA_PTR_FROM_JSON(SystemDiskParts, systemDiskParts_);
          DARABONBA_PTR_FROM_JSON(SystemDiskSize, systemDiskSize_);
          DARABONBA_PTR_FROM_JSON(Tags, tags_);
          DARABONBA_PTR_FROM_JSON(TargetType, targetType_);
          DARABONBA_PTR_FROM_JSON(TransitionInstanceId, transitionInstanceId_);
          DARABONBA_PTR_FROM_JSON(VSwitchId, vSwitchId_);
          DARABONBA_PTR_FROM_JSON(ValidTime, validTime_);
          DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
          DARABONBA_PTR_FROM_JSON(WorkgroupId, workgroupId_);
        };
        ReplicationJob() = default ;
        ReplicationJob(const ReplicationJob &) = default ;
        ReplicationJob(ReplicationJob &&) = default ;
        ReplicationJob(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ReplicationJob() = default ;
        ReplicationJob& operator=(const ReplicationJob &) = default ;
        ReplicationJob& operator=(ReplicationJob &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Tags : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Tags& obj) { 
            DARABONBA_PTR_TO_JSON(Tag, tag_);
          };
          friend void from_json(const Darabonba::Json& j, Tags& obj) { 
            DARABONBA_PTR_FROM_JSON(Tag, tag_);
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
            shared_ptr<string> key_ {};
            shared_ptr<string> value_ {};
          };

          virtual bool empty() const override { return this->tag_ == nullptr; };
          // tag Field Functions 
          bool hasTag() const { return this->tag_ != nullptr;};
          void deleteTag() { this->tag_ = nullptr;};
          inline const vector<Tags::Tag> & getTag() const { DARABONBA_PTR_GET_CONST(tag_, vector<Tags::Tag>) };
          inline vector<Tags::Tag> getTag() { DARABONBA_PTR_GET(tag_, vector<Tags::Tag>) };
          inline Tags& setTag(const vector<Tags::Tag> & tag) { DARABONBA_PTR_SET_VALUE(tag_, tag) };
          inline Tags& setTag(vector<Tags::Tag> && tag) { DARABONBA_PTR_SET_RVALUE(tag_, tag) };


        protected:
          shared_ptr<vector<Tags::Tag>> tag_ {};
        };

        class SystemDiskParts : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const SystemDiskParts& obj) { 
            DARABONBA_PTR_TO_JSON(SystemDiskPart, systemDiskPart_);
          };
          friend void from_json(const Darabonba::Json& j, SystemDiskParts& obj) { 
            DARABONBA_PTR_FROM_JSON(SystemDiskPart, systemDiskPart_);
          };
          SystemDiskParts() = default ;
          SystemDiskParts(const SystemDiskParts &) = default ;
          SystemDiskParts(SystemDiskParts &&) = default ;
          SystemDiskParts(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~SystemDiskParts() = default ;
          SystemDiskParts& operator=(const SystemDiskParts &) = default ;
          SystemDiskParts& operator=(SystemDiskParts &&) = default ;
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
            shared_ptr<bool> block_ {};
            shared_ptr<string> device_ {};
            shared_ptr<int64_t> sizeBytes_ {};
          };

          virtual bool empty() const override { return this->systemDiskPart_ == nullptr; };
          // systemDiskPart Field Functions 
          bool hasSystemDiskPart() const { return this->systemDiskPart_ != nullptr;};
          void deleteSystemDiskPart() { this->systemDiskPart_ = nullptr;};
          inline const vector<SystemDiskParts::SystemDiskPart> & getSystemDiskPart() const { DARABONBA_PTR_GET_CONST(systemDiskPart_, vector<SystemDiskParts::SystemDiskPart>) };
          inline vector<SystemDiskParts::SystemDiskPart> getSystemDiskPart() { DARABONBA_PTR_GET(systemDiskPart_, vector<SystemDiskParts::SystemDiskPart>) };
          inline SystemDiskParts& setSystemDiskPart(const vector<SystemDiskParts::SystemDiskPart> & systemDiskPart) { DARABONBA_PTR_SET_VALUE(systemDiskPart_, systemDiskPart) };
          inline SystemDiskParts& setSystemDiskPart(vector<SystemDiskParts::SystemDiskPart> && systemDiskPart) { DARABONBA_PTR_SET_RVALUE(systemDiskPart_, systemDiskPart) };


        protected:
          shared_ptr<vector<SystemDiskParts::SystemDiskPart>> systemDiskPart_ {};
        };

        class ReplicationJobRuns : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const ReplicationJobRuns& obj) { 
            DARABONBA_PTR_TO_JSON(ReplicationJobRun, replicationJobRun_);
          };
          friend void from_json(const Darabonba::Json& j, ReplicationJobRuns& obj) { 
            DARABONBA_PTR_FROM_JSON(ReplicationJobRun, replicationJobRun_);
          };
          ReplicationJobRuns() = default ;
          ReplicationJobRuns(const ReplicationJobRuns &) = default ;
          ReplicationJobRuns(ReplicationJobRuns &&) = default ;
          ReplicationJobRuns(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~ReplicationJobRuns() = default ;
          ReplicationJobRuns& operator=(const ReplicationJobRuns &) = default ;
          ReplicationJobRuns& operator=(ReplicationJobRuns &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class ReplicationJobRun : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ReplicationJobRun& obj) { 
              DARABONBA_PTR_TO_JSON(EndTime, endTime_);
              DARABONBA_PTR_TO_JSON(ImageId, imageId_);
              DARABONBA_PTR_TO_JSON(StartTime, startTime_);
              DARABONBA_PTR_TO_JSON(Type, type_);
            };
            friend void from_json(const Darabonba::Json& j, ReplicationJobRun& obj) { 
              DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
              DARABONBA_PTR_FROM_JSON(ImageId, imageId_);
              DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
              DARABONBA_PTR_FROM_JSON(Type, type_);
            };
            ReplicationJobRun() = default ;
            ReplicationJobRun(const ReplicationJobRun &) = default ;
            ReplicationJobRun(ReplicationJobRun &&) = default ;
            ReplicationJobRun(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ReplicationJobRun() = default ;
            ReplicationJobRun& operator=(const ReplicationJobRun &) = default ;
            ReplicationJobRun& operator=(ReplicationJobRun &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->endTime_ == nullptr
        && this->imageId_ == nullptr && this->startTime_ == nullptr && this->type_ == nullptr; };
            // endTime Field Functions 
            bool hasEndTime() const { return this->endTime_ != nullptr;};
            void deleteEndTime() { this->endTime_ = nullptr;};
            inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
            inline ReplicationJobRun& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


            // imageId Field Functions 
            bool hasImageId() const { return this->imageId_ != nullptr;};
            void deleteImageId() { this->imageId_ = nullptr;};
            inline string getImageId() const { DARABONBA_PTR_GET_DEFAULT(imageId_, "") };
            inline ReplicationJobRun& setImageId(string imageId) { DARABONBA_PTR_SET_VALUE(imageId_, imageId) };


            // startTime Field Functions 
            bool hasStartTime() const { return this->startTime_ != nullptr;};
            void deleteStartTime() { this->startTime_ = nullptr;};
            inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
            inline ReplicationJobRun& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


            // type Field Functions 
            bool hasType() const { return this->type_ != nullptr;};
            void deleteType() { this->type_ = nullptr;};
            inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
            inline ReplicationJobRun& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


          protected:
            shared_ptr<string> endTime_ {};
            shared_ptr<string> imageId_ {};
            shared_ptr<string> startTime_ {};
            shared_ptr<string> type_ {};
          };

          virtual bool empty() const override { return this->replicationJobRun_ == nullptr; };
          // replicationJobRun Field Functions 
          bool hasReplicationJobRun() const { return this->replicationJobRun_ != nullptr;};
          void deleteReplicationJobRun() { this->replicationJobRun_ = nullptr;};
          inline const vector<ReplicationJobRuns::ReplicationJobRun> & getReplicationJobRun() const { DARABONBA_PTR_GET_CONST(replicationJobRun_, vector<ReplicationJobRuns::ReplicationJobRun>) };
          inline vector<ReplicationJobRuns::ReplicationJobRun> getReplicationJobRun() { DARABONBA_PTR_GET(replicationJobRun_, vector<ReplicationJobRuns::ReplicationJobRun>) };
          inline ReplicationJobRuns& setReplicationJobRun(const vector<ReplicationJobRuns::ReplicationJobRun> & replicationJobRun) { DARABONBA_PTR_SET_VALUE(replicationJobRun_, replicationJobRun) };
          inline ReplicationJobRuns& setReplicationJobRun(vector<ReplicationJobRuns::ReplicationJobRun> && replicationJobRun) { DARABONBA_PTR_SET_RVALUE(replicationJobRun_, replicationJobRun) };


        protected:
          shared_ptr<vector<ReplicationJobRuns::ReplicationJobRun>> replicationJobRun_ {};
        };

        class LaunchCheckInstances : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const LaunchCheckInstances& obj) { 
            DARABONBA_PTR_TO_JSON(LaunchCheckInstance, launchCheckInstance_);
          };
          friend void from_json(const Darabonba::Json& j, LaunchCheckInstances& obj) { 
            DARABONBA_PTR_FROM_JSON(LaunchCheckInstance, launchCheckInstance_);
          };
          LaunchCheckInstances() = default ;
          LaunchCheckInstances(const LaunchCheckInstances &) = default ;
          LaunchCheckInstances(LaunchCheckInstances &&) = default ;
          LaunchCheckInstances(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~LaunchCheckInstances() = default ;
          LaunchCheckInstances& operator=(const LaunchCheckInstances &) = default ;
          LaunchCheckInstances& operator=(LaunchCheckInstances &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class LaunchCheckInstance : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const LaunchCheckInstance& obj) { 
              DARABONBA_PTR_TO_JSON(CheckInstanceId, checkInstanceId_);
              DARABONBA_PTR_TO_JSON(CheckStatus, checkStatus_);
              DARABONBA_PTR_TO_JSON(CheckTime, checkTime_);
              DARABONBA_PTR_TO_JSON(ErrorInfo, errorInfo_);
            };
            friend void from_json(const Darabonba::Json& j, LaunchCheckInstance& obj) { 
              DARABONBA_PTR_FROM_JSON(CheckInstanceId, checkInstanceId_);
              DARABONBA_PTR_FROM_JSON(CheckStatus, checkStatus_);
              DARABONBA_PTR_FROM_JSON(CheckTime, checkTime_);
              DARABONBA_PTR_FROM_JSON(ErrorInfo, errorInfo_);
            };
            LaunchCheckInstance() = default ;
            LaunchCheckInstance(const LaunchCheckInstance &) = default ;
            LaunchCheckInstance(LaunchCheckInstance &&) = default ;
            LaunchCheckInstance(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~LaunchCheckInstance() = default ;
            LaunchCheckInstance& operator=(const LaunchCheckInstance &) = default ;
            LaunchCheckInstance& operator=(LaunchCheckInstance &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->checkInstanceId_ == nullptr
        && this->checkStatus_ == nullptr && this->checkTime_ == nullptr && this->errorInfo_ == nullptr; };
            // checkInstanceId Field Functions 
            bool hasCheckInstanceId() const { return this->checkInstanceId_ != nullptr;};
            void deleteCheckInstanceId() { this->checkInstanceId_ = nullptr;};
            inline string getCheckInstanceId() const { DARABONBA_PTR_GET_DEFAULT(checkInstanceId_, "") };
            inline LaunchCheckInstance& setCheckInstanceId(string checkInstanceId) { DARABONBA_PTR_SET_VALUE(checkInstanceId_, checkInstanceId) };


            // checkStatus Field Functions 
            bool hasCheckStatus() const { return this->checkStatus_ != nullptr;};
            void deleteCheckStatus() { this->checkStatus_ = nullptr;};
            inline string getCheckStatus() const { DARABONBA_PTR_GET_DEFAULT(checkStatus_, "") };
            inline LaunchCheckInstance& setCheckStatus(string checkStatus) { DARABONBA_PTR_SET_VALUE(checkStatus_, checkStatus) };


            // checkTime Field Functions 
            bool hasCheckTime() const { return this->checkTime_ != nullptr;};
            void deleteCheckTime() { this->checkTime_ = nullptr;};
            inline string getCheckTime() const { DARABONBA_PTR_GET_DEFAULT(checkTime_, "") };
            inline LaunchCheckInstance& setCheckTime(string checkTime) { DARABONBA_PTR_SET_VALUE(checkTime_, checkTime) };


            // errorInfo Field Functions 
            bool hasErrorInfo() const { return this->errorInfo_ != nullptr;};
            void deleteErrorInfo() { this->errorInfo_ = nullptr;};
            inline string getErrorInfo() const { DARABONBA_PTR_GET_DEFAULT(errorInfo_, "") };
            inline LaunchCheckInstance& setErrorInfo(string errorInfo) { DARABONBA_PTR_SET_VALUE(errorInfo_, errorInfo) };


          protected:
            shared_ptr<string> checkInstanceId_ {};
            shared_ptr<string> checkStatus_ {};
            shared_ptr<string> checkTime_ {};
            shared_ptr<string> errorInfo_ {};
          };

          virtual bool empty() const override { return this->launchCheckInstance_ == nullptr; };
          // launchCheckInstance Field Functions 
          bool hasLaunchCheckInstance() const { return this->launchCheckInstance_ != nullptr;};
          void deleteLaunchCheckInstance() { this->launchCheckInstance_ = nullptr;};
          inline const vector<LaunchCheckInstances::LaunchCheckInstance> & getLaunchCheckInstance() const { DARABONBA_PTR_GET_CONST(launchCheckInstance_, vector<LaunchCheckInstances::LaunchCheckInstance>) };
          inline vector<LaunchCheckInstances::LaunchCheckInstance> getLaunchCheckInstance() { DARABONBA_PTR_GET(launchCheckInstance_, vector<LaunchCheckInstances::LaunchCheckInstance>) };
          inline LaunchCheckInstances& setLaunchCheckInstance(const vector<LaunchCheckInstances::LaunchCheckInstance> & launchCheckInstance) { DARABONBA_PTR_SET_VALUE(launchCheckInstance_, launchCheckInstance) };
          inline LaunchCheckInstances& setLaunchCheckInstance(vector<LaunchCheckInstances::LaunchCheckInstance> && launchCheckInstance) { DARABONBA_PTR_SET_RVALUE(launchCheckInstance_, launchCheckInstance) };


        protected:
          shared_ptr<vector<LaunchCheckInstances::LaunchCheckInstance>> launchCheckInstance_ {};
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
              DARABONBA_PTR_TO_JSON(DiskId, diskId_);
              DARABONBA_PTR_TO_JSON(LVM, LVM_);
              DARABONBA_PTR_TO_JSON(Parts, parts_);
              DARABONBA_PTR_TO_JSON(Size, size_);
            };
            friend void from_json(const Darabonba::Json& j, System& obj) { 
              DARABONBA_PTR_FROM_JSON(DiskId, diskId_);
              DARABONBA_PTR_FROM_JSON(LVM, LVM_);
              DARABONBA_PTR_FROM_JSON(Parts, parts_);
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
            class Parts : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Parts& obj) { 
                DARABONBA_PTR_TO_JSON(Part, part_);
              };
              friend void from_json(const Darabonba::Json& j, Parts& obj) { 
                DARABONBA_PTR_FROM_JSON(Part, part_);
              };
              Parts() = default ;
              Parts(const Parts &) = default ;
              Parts(Parts &&) = default ;
              Parts(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Parts() = default ;
              Parts& operator=(const Parts &) = default ;
              Parts& operator=(Parts &&) = default ;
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
                shared_ptr<bool> block_ {};
                shared_ptr<string> path_ {};
                shared_ptr<int64_t> sizeBytes_ {};
              };

              virtual bool empty() const override { return this->part_ == nullptr; };
              // part Field Functions 
              bool hasPart() const { return this->part_ != nullptr;};
              void deletePart() { this->part_ = nullptr;};
              inline const vector<Parts::Part> & getPart() const { DARABONBA_PTR_GET_CONST(part_, vector<Parts::Part>) };
              inline vector<Parts::Part> getPart() { DARABONBA_PTR_GET(part_, vector<Parts::Part>) };
              inline Parts& setPart(const vector<Parts::Part> & part) { DARABONBA_PTR_SET_VALUE(part_, part) };
              inline Parts& setPart(vector<Parts::Part> && part) { DARABONBA_PTR_SET_RVALUE(part_, part) };


            protected:
              shared_ptr<vector<Parts::Part>> part_ {};
            };

            virtual bool empty() const override { return this->diskId_ == nullptr
        && this->LVM_ == nullptr && this->parts_ == nullptr && this->size_ == nullptr; };
            // diskId Field Functions 
            bool hasDiskId() const { return this->diskId_ != nullptr;};
            void deleteDiskId() { this->diskId_ = nullptr;};
            inline string getDiskId() const { DARABONBA_PTR_GET_DEFAULT(diskId_, "") };
            inline System& setDiskId(string diskId) { DARABONBA_PTR_SET_VALUE(diskId_, diskId) };


            // LVM Field Functions 
            bool hasLVM() const { return this->LVM_ != nullptr;};
            void deleteLVM() { this->LVM_ = nullptr;};
            inline bool getLVM() const { DARABONBA_PTR_GET_DEFAULT(LVM_, false) };
            inline System& setLVM(bool LVM) { DARABONBA_PTR_SET_VALUE(LVM_, LVM) };


            // parts Field Functions 
            bool hasParts() const { return this->parts_ != nullptr;};
            void deleteParts() { this->parts_ = nullptr;};
            inline const System::Parts & getParts() const { DARABONBA_PTR_GET_CONST(parts_, System::Parts) };
            inline System::Parts getParts() { DARABONBA_PTR_GET(parts_, System::Parts) };
            inline System& setParts(const System::Parts & parts) { DARABONBA_PTR_SET_VALUE(parts_, parts) };
            inline System& setParts(System::Parts && parts) { DARABONBA_PTR_SET_RVALUE(parts_, parts) };


            // size Field Functions 
            bool hasSize() const { return this->size_ != nullptr;};
            void deleteSize() { this->size_ = nullptr;};
            inline int32_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0) };
            inline System& setSize(int32_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


          protected:
            shared_ptr<string> diskId_ {};
            shared_ptr<bool> LVM_ {};
            shared_ptr<System::Parts> parts_ {};
            shared_ptr<int32_t> size_ {};
          };

          class Data : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Data& obj) { 
              DARABONBA_PTR_TO_JSON(Data, data_);
            };
            friend void from_json(const Darabonba::Json& j, Data& obj) { 
              DARABONBA_PTR_FROM_JSON(Data, data_);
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
            class DataItem : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const DataItem& obj) { 
                DARABONBA_PTR_TO_JSON(DiskId, diskId_);
                DARABONBA_PTR_TO_JSON(LVM, LVM_);
                DARABONBA_PTR_TO_JSON(Parts, parts_);
                DARABONBA_PTR_TO_JSON(Size, size_);
              };
              friend void from_json(const Darabonba::Json& j, DataItem& obj) { 
                DARABONBA_PTR_FROM_JSON(DiskId, diskId_);
                DARABONBA_PTR_FROM_JSON(LVM, LVM_);
                DARABONBA_PTR_FROM_JSON(Parts, parts_);
                DARABONBA_PTR_FROM_JSON(Size, size_);
              };
              DataItem() = default ;
              DataItem(const DataItem &) = default ;
              DataItem(DataItem &&) = default ;
              DataItem(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~DataItem() = default ;
              DataItem& operator=(const DataItem &) = default ;
              DataItem& operator=(DataItem &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              class Parts : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const Parts& obj) { 
                  DARABONBA_PTR_TO_JSON(Part, part_);
                };
                friend void from_json(const Darabonba::Json& j, Parts& obj) { 
                  DARABONBA_PTR_FROM_JSON(Part, part_);
                };
                Parts() = default ;
                Parts(const Parts &) = default ;
                Parts(Parts &&) = default ;
                Parts(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~Parts() = default ;
                Parts& operator=(const Parts &) = default ;
                Parts& operator=(Parts &&) = default ;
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
                  shared_ptr<bool> block_ {};
                  shared_ptr<string> path_ {};
                  shared_ptr<int64_t> sizeBytes_ {};
                };

                virtual bool empty() const override { return this->part_ == nullptr; };
                // part Field Functions 
                bool hasPart() const { return this->part_ != nullptr;};
                void deletePart() { this->part_ = nullptr;};
                inline const vector<Parts::Part> & getPart() const { DARABONBA_PTR_GET_CONST(part_, vector<Parts::Part>) };
                inline vector<Parts::Part> getPart() { DARABONBA_PTR_GET(part_, vector<Parts::Part>) };
                inline Parts& setPart(const vector<Parts::Part> & part) { DARABONBA_PTR_SET_VALUE(part_, part) };
                inline Parts& setPart(vector<Parts::Part> && part) { DARABONBA_PTR_SET_RVALUE(part_, part) };


              protected:
                shared_ptr<vector<Parts::Part>> part_ {};
              };

              virtual bool empty() const override { return this->diskId_ == nullptr
        && this->LVM_ == nullptr && this->parts_ == nullptr && this->size_ == nullptr; };
              // diskId Field Functions 
              bool hasDiskId() const { return this->diskId_ != nullptr;};
              void deleteDiskId() { this->diskId_ = nullptr;};
              inline string getDiskId() const { DARABONBA_PTR_GET_DEFAULT(diskId_, "") };
              inline DataItem& setDiskId(string diskId) { DARABONBA_PTR_SET_VALUE(diskId_, diskId) };


              // LVM Field Functions 
              bool hasLVM() const { return this->LVM_ != nullptr;};
              void deleteLVM() { this->LVM_ = nullptr;};
              inline bool getLVM() const { DARABONBA_PTR_GET_DEFAULT(LVM_, false) };
              inline DataItem& setLVM(bool LVM) { DARABONBA_PTR_SET_VALUE(LVM_, LVM) };


              // parts Field Functions 
              bool hasParts() const { return this->parts_ != nullptr;};
              void deleteParts() { this->parts_ = nullptr;};
              inline const DataItem::Parts & getParts() const { DARABONBA_PTR_GET_CONST(parts_, DataItem::Parts) };
              inline DataItem::Parts getParts() { DARABONBA_PTR_GET(parts_, DataItem::Parts) };
              inline DataItem& setParts(const DataItem::Parts & parts) { DARABONBA_PTR_SET_VALUE(parts_, parts) };
              inline DataItem& setParts(DataItem::Parts && parts) { DARABONBA_PTR_SET_RVALUE(parts_, parts) };


              // size Field Functions 
              bool hasSize() const { return this->size_ != nullptr;};
              void deleteSize() { this->size_ = nullptr;};
              inline int32_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0) };
              inline DataItem& setSize(int32_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


            protected:
              shared_ptr<string> diskId_ {};
              shared_ptr<bool> LVM_ {};
              shared_ptr<DataItem::Parts> parts_ {};
              shared_ptr<int32_t> size_ {};
            };

            virtual bool empty() const override { return this->data_ == nullptr; };
            // data Field Functions 
            bool hasData() const { return this->data_ != nullptr;};
            void deleteData() { this->data_ = nullptr;};
            inline const vector<Data::DataItem> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<Data::DataItem>) };
            inline vector<Data::DataItem> getData() { DARABONBA_PTR_GET(data_, vector<Data::DataItem>) };
            inline Data& setData(const vector<Data::DataItem> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
            inline Data& setData(vector<Data::DataItem> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


          protected:
            shared_ptr<vector<Data::DataItem>> data_ {};
          };

          virtual bool empty() const override { return this->data_ == nullptr
        && this->system_ == nullptr; };
          // data Field Functions 
          bool hasData() const { return this->data_ != nullptr;};
          void deleteData() { this->data_ = nullptr;};
          inline const Disks::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, Disks::Data) };
          inline Disks::Data getData() { DARABONBA_PTR_GET(data_, Disks::Data) };
          inline Disks& setData(const Disks::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
          inline Disks& setData(Disks::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


          // system Field Functions 
          bool hasSystem() const { return this->system_ != nullptr;};
          void deleteSystem() { this->system_ = nullptr;};
          inline const Disks::System & getSystem() const { DARABONBA_PTR_GET_CONST(system_, Disks::System) };
          inline Disks::System getSystem() { DARABONBA_PTR_GET(system_, Disks::System) };
          inline Disks& setSystem(const Disks::System & system) { DARABONBA_PTR_SET_VALUE(system_, system) };
          inline Disks& setSystem(Disks::System && system) { DARABONBA_PTR_SET_RVALUE(system_, system) };


        protected:
          shared_ptr<Disks::Data> data_ {};
          shared_ptr<Disks::System> system_ {};
        };

        class DataDisks : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const DataDisks& obj) { 
            DARABONBA_PTR_TO_JSON(DataDisk, dataDisk_);
          };
          friend void from_json(const Darabonba::Json& j, DataDisks& obj) { 
            DARABONBA_PTR_FROM_JSON(DataDisk, dataDisk_);
          };
          DataDisks() = default ;
          DataDisks(const DataDisks &) = default ;
          DataDisks(DataDisks &&) = default ;
          DataDisks(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~DataDisks() = default ;
          DataDisks& operator=(const DataDisks &) = default ;
          DataDisks& operator=(DataDisks &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class DataDisk : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const DataDisk& obj) { 
              DARABONBA_PTR_TO_JSON(Index, index_);
              DARABONBA_PTR_TO_JSON(Parts, parts_);
              DARABONBA_PTR_TO_JSON(Size, size_);
            };
            friend void from_json(const Darabonba::Json& j, DataDisk& obj) { 
              DARABONBA_PTR_FROM_JSON(Index, index_);
              DARABONBA_PTR_FROM_JSON(Parts, parts_);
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
            class Parts : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Parts& obj) { 
                DARABONBA_PTR_TO_JSON(Part, part_);
              };
              friend void from_json(const Darabonba::Json& j, Parts& obj) { 
                DARABONBA_PTR_FROM_JSON(Part, part_);
              };
              Parts() = default ;
              Parts(const Parts &) = default ;
              Parts(Parts &&) = default ;
              Parts(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Parts() = default ;
              Parts& operator=(const Parts &) = default ;
              Parts& operator=(Parts &&) = default ;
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
                shared_ptr<bool> block_ {};
                shared_ptr<string> device_ {};
                shared_ptr<int64_t> sizeBytes_ {};
              };

              virtual bool empty() const override { return this->part_ == nullptr; };
              // part Field Functions 
              bool hasPart() const { return this->part_ != nullptr;};
              void deletePart() { this->part_ = nullptr;};
              inline const vector<Parts::Part> & getPart() const { DARABONBA_PTR_GET_CONST(part_, vector<Parts::Part>) };
              inline vector<Parts::Part> getPart() { DARABONBA_PTR_GET(part_, vector<Parts::Part>) };
              inline Parts& setPart(const vector<Parts::Part> & part) { DARABONBA_PTR_SET_VALUE(part_, part) };
              inline Parts& setPart(vector<Parts::Part> && part) { DARABONBA_PTR_SET_RVALUE(part_, part) };


            protected:
              shared_ptr<vector<Parts::Part>> part_ {};
            };

            virtual bool empty() const override { return this->index_ == nullptr
        && this->parts_ == nullptr && this->size_ == nullptr; };
            // index Field Functions 
            bool hasIndex() const { return this->index_ != nullptr;};
            void deleteIndex() { this->index_ = nullptr;};
            inline int32_t getIndex() const { DARABONBA_PTR_GET_DEFAULT(index_, 0) };
            inline DataDisk& setIndex(int32_t index) { DARABONBA_PTR_SET_VALUE(index_, index) };


            // parts Field Functions 
            bool hasParts() const { return this->parts_ != nullptr;};
            void deleteParts() { this->parts_ = nullptr;};
            inline const DataDisk::Parts & getParts() const { DARABONBA_PTR_GET_CONST(parts_, DataDisk::Parts) };
            inline DataDisk::Parts getParts() { DARABONBA_PTR_GET(parts_, DataDisk::Parts) };
            inline DataDisk& setParts(const DataDisk::Parts & parts) { DARABONBA_PTR_SET_VALUE(parts_, parts) };
            inline DataDisk& setParts(DataDisk::Parts && parts) { DARABONBA_PTR_SET_RVALUE(parts_, parts) };


            // size Field Functions 
            bool hasSize() const { return this->size_ != nullptr;};
            void deleteSize() { this->size_ = nullptr;};
            inline int32_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0) };
            inline DataDisk& setSize(int32_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


          protected:
            shared_ptr<int32_t> index_ {};
            shared_ptr<DataDisk::Parts> parts_ {};
            shared_ptr<int32_t> size_ {};
          };

          virtual bool empty() const override { return this->dataDisk_ == nullptr; };
          // dataDisk Field Functions 
          bool hasDataDisk() const { return this->dataDisk_ != nullptr;};
          void deleteDataDisk() { this->dataDisk_ = nullptr;};
          inline const vector<DataDisks::DataDisk> & getDataDisk() const { DARABONBA_PTR_GET_CONST(dataDisk_, vector<DataDisks::DataDisk>) };
          inline vector<DataDisks::DataDisk> getDataDisk() { DARABONBA_PTR_GET(dataDisk_, vector<DataDisks::DataDisk>) };
          inline DataDisks& setDataDisk(const vector<DataDisks::DataDisk> & dataDisk) { DARABONBA_PTR_SET_VALUE(dataDisk_, dataDisk) };
          inline DataDisks& setDataDisk(vector<DataDisks::DataDisk> && dataDisk) { DARABONBA_PTR_SET_RVALUE(dataDisk_, dataDisk) };


        protected:
          shared_ptr<vector<DataDisks::DataDisk>> dataDisk_ {};
        };

        virtual bool empty() const override { return this->businessStatus_ == nullptr
        && this->containerNamespace_ == nullptr && this->containerRepository_ == nullptr && this->containerTag_ == nullptr && this->creationTime_ == nullptr && this->dataDisks_ == nullptr
        && this->description_ == nullptr && this->disks_ == nullptr && this->endTime_ == nullptr && this->errorCode_ == nullptr && this->frequency_ == nullptr
        && this->imageId_ == nullptr && this->imageName_ == nullptr && this->instanceId_ == nullptr && this->instanceRamRole_ == nullptr && this->instanceType_ == nullptr
        && this->jobId_ == nullptr && this->jobType_ == nullptr && this->launchCheckInstances_ == nullptr && this->launchTemplateId_ == nullptr && this->launchTemplateVersion_ == nullptr
        && this->licenseType_ == nullptr && this->maxNumberOfImageToKeep_ == nullptr && this->name_ == nullptr && this->netMode_ == nullptr && this->progress_ == nullptr
        && this->regionId_ == nullptr && this->replicationJobRuns_ == nullptr && this->replicationParameters_ == nullptr && this->resourceGroupId_ == nullptr && this->runOnce_ == nullptr
        && this->scheduledStartTime_ == nullptr && this->sourceId_ == nullptr && this->startTime_ == nullptr && this->status_ == nullptr && this->statusInfo_ == nullptr
        && this->systemDiskParts_ == nullptr && this->systemDiskSize_ == nullptr && this->tags_ == nullptr && this->targetType_ == nullptr && this->transitionInstanceId_ == nullptr
        && this->vSwitchId_ == nullptr && this->validTime_ == nullptr && this->vpcId_ == nullptr && this->workgroupId_ == nullptr; };
        // businessStatus Field Functions 
        bool hasBusinessStatus() const { return this->businessStatus_ != nullptr;};
        void deleteBusinessStatus() { this->businessStatus_ = nullptr;};
        inline string getBusinessStatus() const { DARABONBA_PTR_GET_DEFAULT(businessStatus_, "") };
        inline ReplicationJob& setBusinessStatus(string businessStatus) { DARABONBA_PTR_SET_VALUE(businessStatus_, businessStatus) };


        // containerNamespace Field Functions 
        bool hasContainerNamespace() const { return this->containerNamespace_ != nullptr;};
        void deleteContainerNamespace() { this->containerNamespace_ = nullptr;};
        inline string getContainerNamespace() const { DARABONBA_PTR_GET_DEFAULT(containerNamespace_, "") };
        inline ReplicationJob& setContainerNamespace(string containerNamespace) { DARABONBA_PTR_SET_VALUE(containerNamespace_, containerNamespace) };


        // containerRepository Field Functions 
        bool hasContainerRepository() const { return this->containerRepository_ != nullptr;};
        void deleteContainerRepository() { this->containerRepository_ = nullptr;};
        inline string getContainerRepository() const { DARABONBA_PTR_GET_DEFAULT(containerRepository_, "") };
        inline ReplicationJob& setContainerRepository(string containerRepository) { DARABONBA_PTR_SET_VALUE(containerRepository_, containerRepository) };


        // containerTag Field Functions 
        bool hasContainerTag() const { return this->containerTag_ != nullptr;};
        void deleteContainerTag() { this->containerTag_ = nullptr;};
        inline string getContainerTag() const { DARABONBA_PTR_GET_DEFAULT(containerTag_, "") };
        inline ReplicationJob& setContainerTag(string containerTag) { DARABONBA_PTR_SET_VALUE(containerTag_, containerTag) };


        // creationTime Field Functions 
        bool hasCreationTime() const { return this->creationTime_ != nullptr;};
        void deleteCreationTime() { this->creationTime_ = nullptr;};
        inline string getCreationTime() const { DARABONBA_PTR_GET_DEFAULT(creationTime_, "") };
        inline ReplicationJob& setCreationTime(string creationTime) { DARABONBA_PTR_SET_VALUE(creationTime_, creationTime) };


        // dataDisks Field Functions 
        bool hasDataDisks() const { return this->dataDisks_ != nullptr;};
        void deleteDataDisks() { this->dataDisks_ = nullptr;};
        inline const ReplicationJob::DataDisks & getDataDisks() const { DARABONBA_PTR_GET_CONST(dataDisks_, ReplicationJob::DataDisks) };
        inline ReplicationJob::DataDisks getDataDisks() { DARABONBA_PTR_GET(dataDisks_, ReplicationJob::DataDisks) };
        inline ReplicationJob& setDataDisks(const ReplicationJob::DataDisks & dataDisks) { DARABONBA_PTR_SET_VALUE(dataDisks_, dataDisks) };
        inline ReplicationJob& setDataDisks(ReplicationJob::DataDisks && dataDisks) { DARABONBA_PTR_SET_RVALUE(dataDisks_, dataDisks) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline ReplicationJob& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // disks Field Functions 
        bool hasDisks() const { return this->disks_ != nullptr;};
        void deleteDisks() { this->disks_ = nullptr;};
        inline const ReplicationJob::Disks & getDisks() const { DARABONBA_PTR_GET_CONST(disks_, ReplicationJob::Disks) };
        inline ReplicationJob::Disks getDisks() { DARABONBA_PTR_GET(disks_, ReplicationJob::Disks) };
        inline ReplicationJob& setDisks(const ReplicationJob::Disks & disks) { DARABONBA_PTR_SET_VALUE(disks_, disks) };
        inline ReplicationJob& setDisks(ReplicationJob::Disks && disks) { DARABONBA_PTR_SET_RVALUE(disks_, disks) };


        // endTime Field Functions 
        bool hasEndTime() const { return this->endTime_ != nullptr;};
        void deleteEndTime() { this->endTime_ = nullptr;};
        inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
        inline ReplicationJob& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


        // errorCode Field Functions 
        bool hasErrorCode() const { return this->errorCode_ != nullptr;};
        void deleteErrorCode() { this->errorCode_ = nullptr;};
        inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
        inline ReplicationJob& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


        // frequency Field Functions 
        bool hasFrequency() const { return this->frequency_ != nullptr;};
        void deleteFrequency() { this->frequency_ = nullptr;};
        inline int32_t getFrequency() const { DARABONBA_PTR_GET_DEFAULT(frequency_, 0) };
        inline ReplicationJob& setFrequency(int32_t frequency) { DARABONBA_PTR_SET_VALUE(frequency_, frequency) };


        // imageId Field Functions 
        bool hasImageId() const { return this->imageId_ != nullptr;};
        void deleteImageId() { this->imageId_ = nullptr;};
        inline string getImageId() const { DARABONBA_PTR_GET_DEFAULT(imageId_, "") };
        inline ReplicationJob& setImageId(string imageId) { DARABONBA_PTR_SET_VALUE(imageId_, imageId) };


        // imageName Field Functions 
        bool hasImageName() const { return this->imageName_ != nullptr;};
        void deleteImageName() { this->imageName_ = nullptr;};
        inline string getImageName() const { DARABONBA_PTR_GET_DEFAULT(imageName_, "") };
        inline ReplicationJob& setImageName(string imageName) { DARABONBA_PTR_SET_VALUE(imageName_, imageName) };


        // instanceId Field Functions 
        bool hasInstanceId() const { return this->instanceId_ != nullptr;};
        void deleteInstanceId() { this->instanceId_ = nullptr;};
        inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
        inline ReplicationJob& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


        // instanceRamRole Field Functions 
        bool hasInstanceRamRole() const { return this->instanceRamRole_ != nullptr;};
        void deleteInstanceRamRole() { this->instanceRamRole_ = nullptr;};
        inline string getInstanceRamRole() const { DARABONBA_PTR_GET_DEFAULT(instanceRamRole_, "") };
        inline ReplicationJob& setInstanceRamRole(string instanceRamRole) { DARABONBA_PTR_SET_VALUE(instanceRamRole_, instanceRamRole) };


        // instanceType Field Functions 
        bool hasInstanceType() const { return this->instanceType_ != nullptr;};
        void deleteInstanceType() { this->instanceType_ = nullptr;};
        inline string getInstanceType() const { DARABONBA_PTR_GET_DEFAULT(instanceType_, "") };
        inline ReplicationJob& setInstanceType(string instanceType) { DARABONBA_PTR_SET_VALUE(instanceType_, instanceType) };


        // jobId Field Functions 
        bool hasJobId() const { return this->jobId_ != nullptr;};
        void deleteJobId() { this->jobId_ = nullptr;};
        inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
        inline ReplicationJob& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


        // jobType Field Functions 
        bool hasJobType() const { return this->jobType_ != nullptr;};
        void deleteJobType() { this->jobType_ = nullptr;};
        inline int32_t getJobType() const { DARABONBA_PTR_GET_DEFAULT(jobType_, 0) };
        inline ReplicationJob& setJobType(int32_t jobType) { DARABONBA_PTR_SET_VALUE(jobType_, jobType) };


        // launchCheckInstances Field Functions 
        bool hasLaunchCheckInstances() const { return this->launchCheckInstances_ != nullptr;};
        void deleteLaunchCheckInstances() { this->launchCheckInstances_ = nullptr;};
        inline const ReplicationJob::LaunchCheckInstances & getLaunchCheckInstances() const { DARABONBA_PTR_GET_CONST(launchCheckInstances_, ReplicationJob::LaunchCheckInstances) };
        inline ReplicationJob::LaunchCheckInstances getLaunchCheckInstances() { DARABONBA_PTR_GET(launchCheckInstances_, ReplicationJob::LaunchCheckInstances) };
        inline ReplicationJob& setLaunchCheckInstances(const ReplicationJob::LaunchCheckInstances & launchCheckInstances) { DARABONBA_PTR_SET_VALUE(launchCheckInstances_, launchCheckInstances) };
        inline ReplicationJob& setLaunchCheckInstances(ReplicationJob::LaunchCheckInstances && launchCheckInstances) { DARABONBA_PTR_SET_RVALUE(launchCheckInstances_, launchCheckInstances) };


        // launchTemplateId Field Functions 
        bool hasLaunchTemplateId() const { return this->launchTemplateId_ != nullptr;};
        void deleteLaunchTemplateId() { this->launchTemplateId_ = nullptr;};
        inline string getLaunchTemplateId() const { DARABONBA_PTR_GET_DEFAULT(launchTemplateId_, "") };
        inline ReplicationJob& setLaunchTemplateId(string launchTemplateId) { DARABONBA_PTR_SET_VALUE(launchTemplateId_, launchTemplateId) };


        // launchTemplateVersion Field Functions 
        bool hasLaunchTemplateVersion() const { return this->launchTemplateVersion_ != nullptr;};
        void deleteLaunchTemplateVersion() { this->launchTemplateVersion_ = nullptr;};
        inline string getLaunchTemplateVersion() const { DARABONBA_PTR_GET_DEFAULT(launchTemplateVersion_, "") };
        inline ReplicationJob& setLaunchTemplateVersion(string launchTemplateVersion) { DARABONBA_PTR_SET_VALUE(launchTemplateVersion_, launchTemplateVersion) };


        // licenseType Field Functions 
        bool hasLicenseType() const { return this->licenseType_ != nullptr;};
        void deleteLicenseType() { this->licenseType_ = nullptr;};
        inline string getLicenseType() const { DARABONBA_PTR_GET_DEFAULT(licenseType_, "") };
        inline ReplicationJob& setLicenseType(string licenseType) { DARABONBA_PTR_SET_VALUE(licenseType_, licenseType) };


        // maxNumberOfImageToKeep Field Functions 
        bool hasMaxNumberOfImageToKeep() const { return this->maxNumberOfImageToKeep_ != nullptr;};
        void deleteMaxNumberOfImageToKeep() { this->maxNumberOfImageToKeep_ = nullptr;};
        inline int32_t getMaxNumberOfImageToKeep() const { DARABONBA_PTR_GET_DEFAULT(maxNumberOfImageToKeep_, 0) };
        inline ReplicationJob& setMaxNumberOfImageToKeep(int32_t maxNumberOfImageToKeep) { DARABONBA_PTR_SET_VALUE(maxNumberOfImageToKeep_, maxNumberOfImageToKeep) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline ReplicationJob& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // netMode Field Functions 
        bool hasNetMode() const { return this->netMode_ != nullptr;};
        void deleteNetMode() { this->netMode_ = nullptr;};
        inline int32_t getNetMode() const { DARABONBA_PTR_GET_DEFAULT(netMode_, 0) };
        inline ReplicationJob& setNetMode(int32_t netMode) { DARABONBA_PTR_SET_VALUE(netMode_, netMode) };


        // progress Field Functions 
        bool hasProgress() const { return this->progress_ != nullptr;};
        void deleteProgress() { this->progress_ = nullptr;};
        inline float getProgress() const { DARABONBA_PTR_GET_DEFAULT(progress_, 0.0) };
        inline ReplicationJob& setProgress(float progress) { DARABONBA_PTR_SET_VALUE(progress_, progress) };


        // regionId Field Functions 
        bool hasRegionId() const { return this->regionId_ != nullptr;};
        void deleteRegionId() { this->regionId_ = nullptr;};
        inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
        inline ReplicationJob& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


        // replicationJobRuns Field Functions 
        bool hasReplicationJobRuns() const { return this->replicationJobRuns_ != nullptr;};
        void deleteReplicationJobRuns() { this->replicationJobRuns_ = nullptr;};
        inline const ReplicationJob::ReplicationJobRuns & getReplicationJobRuns() const { DARABONBA_PTR_GET_CONST(replicationJobRuns_, ReplicationJob::ReplicationJobRuns) };
        inline ReplicationJob::ReplicationJobRuns getReplicationJobRuns() { DARABONBA_PTR_GET(replicationJobRuns_, ReplicationJob::ReplicationJobRuns) };
        inline ReplicationJob& setReplicationJobRuns(const ReplicationJob::ReplicationJobRuns & replicationJobRuns) { DARABONBA_PTR_SET_VALUE(replicationJobRuns_, replicationJobRuns) };
        inline ReplicationJob& setReplicationJobRuns(ReplicationJob::ReplicationJobRuns && replicationJobRuns) { DARABONBA_PTR_SET_RVALUE(replicationJobRuns_, replicationJobRuns) };


        // replicationParameters Field Functions 
        bool hasReplicationParameters() const { return this->replicationParameters_ != nullptr;};
        void deleteReplicationParameters() { this->replicationParameters_ = nullptr;};
        inline string getReplicationParameters() const { DARABONBA_PTR_GET_DEFAULT(replicationParameters_, "") };
        inline ReplicationJob& setReplicationParameters(string replicationParameters) { DARABONBA_PTR_SET_VALUE(replicationParameters_, replicationParameters) };


        // resourceGroupId Field Functions 
        bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
        void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
        inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
        inline ReplicationJob& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


        // runOnce Field Functions 
        bool hasRunOnce() const { return this->runOnce_ != nullptr;};
        void deleteRunOnce() { this->runOnce_ = nullptr;};
        inline bool getRunOnce() const { DARABONBA_PTR_GET_DEFAULT(runOnce_, false) };
        inline ReplicationJob& setRunOnce(bool runOnce) { DARABONBA_PTR_SET_VALUE(runOnce_, runOnce) };


        // scheduledStartTime Field Functions 
        bool hasScheduledStartTime() const { return this->scheduledStartTime_ != nullptr;};
        void deleteScheduledStartTime() { this->scheduledStartTime_ = nullptr;};
        inline string getScheduledStartTime() const { DARABONBA_PTR_GET_DEFAULT(scheduledStartTime_, "") };
        inline ReplicationJob& setScheduledStartTime(string scheduledStartTime) { DARABONBA_PTR_SET_VALUE(scheduledStartTime_, scheduledStartTime) };


        // sourceId Field Functions 
        bool hasSourceId() const { return this->sourceId_ != nullptr;};
        void deleteSourceId() { this->sourceId_ = nullptr;};
        inline string getSourceId() const { DARABONBA_PTR_GET_DEFAULT(sourceId_, "") };
        inline ReplicationJob& setSourceId(string sourceId) { DARABONBA_PTR_SET_VALUE(sourceId_, sourceId) };


        // startTime Field Functions 
        bool hasStartTime() const { return this->startTime_ != nullptr;};
        void deleteStartTime() { this->startTime_ = nullptr;};
        inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
        inline ReplicationJob& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline ReplicationJob& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // statusInfo Field Functions 
        bool hasStatusInfo() const { return this->statusInfo_ != nullptr;};
        void deleteStatusInfo() { this->statusInfo_ = nullptr;};
        inline string getStatusInfo() const { DARABONBA_PTR_GET_DEFAULT(statusInfo_, "") };
        inline ReplicationJob& setStatusInfo(string statusInfo) { DARABONBA_PTR_SET_VALUE(statusInfo_, statusInfo) };


        // systemDiskParts Field Functions 
        bool hasSystemDiskParts() const { return this->systemDiskParts_ != nullptr;};
        void deleteSystemDiskParts() { this->systemDiskParts_ = nullptr;};
        inline const ReplicationJob::SystemDiskParts & getSystemDiskParts() const { DARABONBA_PTR_GET_CONST(systemDiskParts_, ReplicationJob::SystemDiskParts) };
        inline ReplicationJob::SystemDiskParts getSystemDiskParts() { DARABONBA_PTR_GET(systemDiskParts_, ReplicationJob::SystemDiskParts) };
        inline ReplicationJob& setSystemDiskParts(const ReplicationJob::SystemDiskParts & systemDiskParts) { DARABONBA_PTR_SET_VALUE(systemDiskParts_, systemDiskParts) };
        inline ReplicationJob& setSystemDiskParts(ReplicationJob::SystemDiskParts && systemDiskParts) { DARABONBA_PTR_SET_RVALUE(systemDiskParts_, systemDiskParts) };


        // systemDiskSize Field Functions 
        bool hasSystemDiskSize() const { return this->systemDiskSize_ != nullptr;};
        void deleteSystemDiskSize() { this->systemDiskSize_ = nullptr;};
        inline int32_t getSystemDiskSize() const { DARABONBA_PTR_GET_DEFAULT(systemDiskSize_, 0) };
        inline ReplicationJob& setSystemDiskSize(int32_t systemDiskSize) { DARABONBA_PTR_SET_VALUE(systemDiskSize_, systemDiskSize) };


        // tags Field Functions 
        bool hasTags() const { return this->tags_ != nullptr;};
        void deleteTags() { this->tags_ = nullptr;};
        inline const ReplicationJob::Tags & getTags() const { DARABONBA_PTR_GET_CONST(tags_, ReplicationJob::Tags) };
        inline ReplicationJob::Tags getTags() { DARABONBA_PTR_GET(tags_, ReplicationJob::Tags) };
        inline ReplicationJob& setTags(const ReplicationJob::Tags & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
        inline ReplicationJob& setTags(ReplicationJob::Tags && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


        // targetType Field Functions 
        bool hasTargetType() const { return this->targetType_ != nullptr;};
        void deleteTargetType() { this->targetType_ = nullptr;};
        inline string getTargetType() const { DARABONBA_PTR_GET_DEFAULT(targetType_, "") };
        inline ReplicationJob& setTargetType(string targetType) { DARABONBA_PTR_SET_VALUE(targetType_, targetType) };


        // transitionInstanceId Field Functions 
        bool hasTransitionInstanceId() const { return this->transitionInstanceId_ != nullptr;};
        void deleteTransitionInstanceId() { this->transitionInstanceId_ = nullptr;};
        inline string getTransitionInstanceId() const { DARABONBA_PTR_GET_DEFAULT(transitionInstanceId_, "") };
        inline ReplicationJob& setTransitionInstanceId(string transitionInstanceId) { DARABONBA_PTR_SET_VALUE(transitionInstanceId_, transitionInstanceId) };


        // vSwitchId Field Functions 
        bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
        void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
        inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
        inline ReplicationJob& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


        // validTime Field Functions 
        bool hasValidTime() const { return this->validTime_ != nullptr;};
        void deleteValidTime() { this->validTime_ = nullptr;};
        inline string getValidTime() const { DARABONBA_PTR_GET_DEFAULT(validTime_, "") };
        inline ReplicationJob& setValidTime(string validTime) { DARABONBA_PTR_SET_VALUE(validTime_, validTime) };


        // vpcId Field Functions 
        bool hasVpcId() const { return this->vpcId_ != nullptr;};
        void deleteVpcId() { this->vpcId_ = nullptr;};
        inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
        inline ReplicationJob& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


        // workgroupId Field Functions 
        bool hasWorkgroupId() const { return this->workgroupId_ != nullptr;};
        void deleteWorkgroupId() { this->workgroupId_ = nullptr;};
        inline string getWorkgroupId() const { DARABONBA_PTR_GET_DEFAULT(workgroupId_, "") };
        inline ReplicationJob& setWorkgroupId(string workgroupId) { DARABONBA_PTR_SET_VALUE(workgroupId_, workgroupId) };


      protected:
        shared_ptr<string> businessStatus_ {};
        shared_ptr<string> containerNamespace_ {};
        shared_ptr<string> containerRepository_ {};
        shared_ptr<string> containerTag_ {};
        shared_ptr<string> creationTime_ {};
        shared_ptr<ReplicationJob::DataDisks> dataDisks_ {};
        shared_ptr<string> description_ {};
        shared_ptr<ReplicationJob::Disks> disks_ {};
        shared_ptr<string> endTime_ {};
        shared_ptr<string> errorCode_ {};
        shared_ptr<int32_t> frequency_ {};
        shared_ptr<string> imageId_ {};
        shared_ptr<string> imageName_ {};
        shared_ptr<string> instanceId_ {};
        shared_ptr<string> instanceRamRole_ {};
        shared_ptr<string> instanceType_ {};
        shared_ptr<string> jobId_ {};
        shared_ptr<int32_t> jobType_ {};
        shared_ptr<ReplicationJob::LaunchCheckInstances> launchCheckInstances_ {};
        shared_ptr<string> launchTemplateId_ {};
        shared_ptr<string> launchTemplateVersion_ {};
        shared_ptr<string> licenseType_ {};
        shared_ptr<int32_t> maxNumberOfImageToKeep_ {};
        shared_ptr<string> name_ {};
        shared_ptr<int32_t> netMode_ {};
        shared_ptr<float> progress_ {};
        shared_ptr<string> regionId_ {};
        shared_ptr<ReplicationJob::ReplicationJobRuns> replicationJobRuns_ {};
        shared_ptr<string> replicationParameters_ {};
        shared_ptr<string> resourceGroupId_ {};
        shared_ptr<bool> runOnce_ {};
        shared_ptr<string> scheduledStartTime_ {};
        shared_ptr<string> sourceId_ {};
        shared_ptr<string> startTime_ {};
        shared_ptr<string> status_ {};
        shared_ptr<string> statusInfo_ {};
        shared_ptr<ReplicationJob::SystemDiskParts> systemDiskParts_ {};
        shared_ptr<int32_t> systemDiskSize_ {};
        shared_ptr<ReplicationJob::Tags> tags_ {};
        shared_ptr<string> targetType_ {};
        shared_ptr<string> transitionInstanceId_ {};
        shared_ptr<string> vSwitchId_ {};
        shared_ptr<string> validTime_ {};
        shared_ptr<string> vpcId_ {};
        shared_ptr<string> workgroupId_ {};
      };

      virtual bool empty() const override { return this->replicationJob_ == nullptr; };
      // replicationJob Field Functions 
      bool hasReplicationJob() const { return this->replicationJob_ != nullptr;};
      void deleteReplicationJob() { this->replicationJob_ = nullptr;};
      inline const vector<ReplicationJobs::ReplicationJob> & getReplicationJob() const { DARABONBA_PTR_GET_CONST(replicationJob_, vector<ReplicationJobs::ReplicationJob>) };
      inline vector<ReplicationJobs::ReplicationJob> getReplicationJob() { DARABONBA_PTR_GET(replicationJob_, vector<ReplicationJobs::ReplicationJob>) };
      inline ReplicationJobs& setReplicationJob(const vector<ReplicationJobs::ReplicationJob> & replicationJob) { DARABONBA_PTR_SET_VALUE(replicationJob_, replicationJob) };
      inline ReplicationJobs& setReplicationJob(vector<ReplicationJobs::ReplicationJob> && replicationJob) { DARABONBA_PTR_SET_RVALUE(replicationJob_, replicationJob) };


    protected:
      shared_ptr<vector<ReplicationJobs::ReplicationJob>> replicationJob_ {};
    };

    virtual bool empty() const override { return this->pageNumber_ == nullptr
        && this->pageSize_ == nullptr && this->replicationJobs_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeReplicationJobsResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeReplicationJobsResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // replicationJobs Field Functions 
    bool hasReplicationJobs() const { return this->replicationJobs_ != nullptr;};
    void deleteReplicationJobs() { this->replicationJobs_ = nullptr;};
    inline const DescribeReplicationJobsResponseBody::ReplicationJobs & getReplicationJobs() const { DARABONBA_PTR_GET_CONST(replicationJobs_, DescribeReplicationJobsResponseBody::ReplicationJobs) };
    inline DescribeReplicationJobsResponseBody::ReplicationJobs getReplicationJobs() { DARABONBA_PTR_GET(replicationJobs_, DescribeReplicationJobsResponseBody::ReplicationJobs) };
    inline DescribeReplicationJobsResponseBody& setReplicationJobs(const DescribeReplicationJobsResponseBody::ReplicationJobs & replicationJobs) { DARABONBA_PTR_SET_VALUE(replicationJobs_, replicationJobs) };
    inline DescribeReplicationJobsResponseBody& setReplicationJobs(DescribeReplicationJobsResponseBody::ReplicationJobs && replicationJobs) { DARABONBA_PTR_SET_RVALUE(replicationJobs_, replicationJobs) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeReplicationJobsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline DescribeReplicationJobsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The page number of the migration task list.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page.
    shared_ptr<int32_t> pageSize_ {};
    shared_ptr<DescribeReplicationJobsResponseBody::ReplicationJobs> replicationJobs_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of migration jobs.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Smc20190601
#endif
