// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEEMBODIEDAIPLATFORMSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEEMBODIEDAIPLATFORMSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ADBAI20250812
{
namespace Models
{
  class DescribeEmbodiedAIPlatformsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeEmbodiedAIPlatformsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(Platforms, platforms_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeEmbodiedAIPlatformsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(Platforms, platforms_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribeEmbodiedAIPlatformsResponseBody() = default ;
    DescribeEmbodiedAIPlatformsResponseBody(const DescribeEmbodiedAIPlatformsResponseBody &) = default ;
    DescribeEmbodiedAIPlatformsResponseBody(DescribeEmbodiedAIPlatformsResponseBody &&) = default ;
    DescribeEmbodiedAIPlatformsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeEmbodiedAIPlatformsResponseBody() = default ;
    DescribeEmbodiedAIPlatformsResponseBody& operator=(const DescribeEmbodiedAIPlatformsResponseBody &) = default ;
    DescribeEmbodiedAIPlatformsResponseBody& operator=(DescribeEmbodiedAIPlatformsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Platforms : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Platforms& obj) { 
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(EapConfig, eapConfig_);
        DARABONBA_PTR_TO_JSON(LakeCacheClusterName, lakeCacheClusterName_);
        DARABONBA_PTR_TO_JSON(OssBucketName, ossBucketName_);
        DARABONBA_PTR_TO_JSON(PlatformName, platformName_);
        DARABONBA_PTR_TO_JSON(RayConfig, rayConfig_);
        DARABONBA_PTR_TO_JSON(RayTrainConfig, rayTrainConfig_);
        DARABONBA_PTR_TO_JSON(State, state_);
      };
      friend void from_json(const Darabonba::Json& j, Platforms& obj) { 
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(EapConfig, eapConfig_);
        DARABONBA_PTR_FROM_JSON(LakeCacheClusterName, lakeCacheClusterName_);
        DARABONBA_PTR_FROM_JSON(OssBucketName, ossBucketName_);
        DARABONBA_PTR_FROM_JSON(PlatformName, platformName_);
        DARABONBA_PTR_FROM_JSON(RayConfig, rayConfig_);
        DARABONBA_PTR_FROM_JSON(RayTrainConfig, rayTrainConfig_);
        DARABONBA_PTR_FROM_JSON(State, state_);
      };
      Platforms() = default ;
      Platforms(const Platforms &) = default ;
      Platforms(Platforms &&) = default ;
      Platforms(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Platforms() = default ;
      Platforms& operator=(const Platforms &) = default ;
      Platforms& operator=(Platforms &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class RayTrainConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const RayTrainConfig& obj) { 
          DARABONBA_PTR_TO_JSON(CpuAcu, cpuAcu_);
          DARABONBA_PTR_TO_JSON(GpuSpecs, gpuSpecs_);
          DARABONBA_PTR_TO_JSON(TerminalConfig, terminalConfig_);
        };
        friend void from_json(const Darabonba::Json& j, RayTrainConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(CpuAcu, cpuAcu_);
          DARABONBA_PTR_FROM_JSON(GpuSpecs, gpuSpecs_);
          DARABONBA_PTR_FROM_JSON(TerminalConfig, terminalConfig_);
        };
        RayTrainConfig() = default ;
        RayTrainConfig(const RayTrainConfig &) = default ;
        RayTrainConfig(RayTrainConfig &&) = default ;
        RayTrainConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~RayTrainConfig() = default ;
        RayTrainConfig& operator=(const RayTrainConfig &) = default ;
        RayTrainConfig& operator=(RayTrainConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class TerminalConfig : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const TerminalConfig& obj) { 
            DARABONBA_PTR_TO_JSON(AcrConfig, acrConfig_);
          };
          friend void from_json(const Darabonba::Json& j, TerminalConfig& obj) { 
            DARABONBA_PTR_FROM_JSON(AcrConfig, acrConfig_);
          };
          TerminalConfig() = default ;
          TerminalConfig(const TerminalConfig &) = default ;
          TerminalConfig(TerminalConfig &&) = default ;
          TerminalConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~TerminalConfig() = default ;
          TerminalConfig& operator=(const TerminalConfig &) = default ;
          TerminalConfig& operator=(TerminalConfig &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class AcrConfig : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const AcrConfig& obj) { 
              DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
              DARABONBA_PTR_TO_JSON(Namespaces, namespaces_);
              DARABONBA_PTR_TO_JSON(Registry, registry_);
            };
            friend void from_json(const Darabonba::Json& j, AcrConfig& obj) { 
              DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
              DARABONBA_PTR_FROM_JSON(Namespaces, namespaces_);
              DARABONBA_PTR_FROM_JSON(Registry, registry_);
            };
            AcrConfig() = default ;
            AcrConfig(const AcrConfig &) = default ;
            AcrConfig(AcrConfig &&) = default ;
            AcrConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~AcrConfig() = default ;
            AcrConfig& operator=(const AcrConfig &) = default ;
            AcrConfig& operator=(AcrConfig &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->instanceId_ == nullptr
        && this->namespaces_ == nullptr && this->registry_ == nullptr; };
            // instanceId Field Functions 
            bool hasInstanceId() const { return this->instanceId_ != nullptr;};
            void deleteInstanceId() { this->instanceId_ = nullptr;};
            inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
            inline AcrConfig& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


            // namespaces Field Functions 
            bool hasNamespaces() const { return this->namespaces_ != nullptr;};
            void deleteNamespaces() { this->namespaces_ = nullptr;};
            inline const vector<string> & getNamespaces() const { DARABONBA_PTR_GET_CONST(namespaces_, vector<string>) };
            inline vector<string> getNamespaces() { DARABONBA_PTR_GET(namespaces_, vector<string>) };
            inline AcrConfig& setNamespaces(const vector<string> & namespaces) { DARABONBA_PTR_SET_VALUE(namespaces_, namespaces) };
            inline AcrConfig& setNamespaces(vector<string> && namespaces) { DARABONBA_PTR_SET_RVALUE(namespaces_, namespaces) };


            // registry Field Functions 
            bool hasRegistry() const { return this->registry_ != nullptr;};
            void deleteRegistry() { this->registry_ = nullptr;};
            inline string getRegistry() const { DARABONBA_PTR_GET_DEFAULT(registry_, "") };
            inline AcrConfig& setRegistry(string registry) { DARABONBA_PTR_SET_VALUE(registry_, registry) };


          protected:
            // The instance ID of the image repository.
            shared_ptr<string> instanceId_ {};
            // The address of the image repository instance.
            shared_ptr<vector<string>> namespaces_ {};
            // The namespace.
            shared_ptr<string> registry_ {};
          };

          virtual bool empty() const override { return this->acrConfig_ == nullptr; };
          // acrConfig Field Functions 
          bool hasAcrConfig() const { return this->acrConfig_ != nullptr;};
          void deleteAcrConfig() { this->acrConfig_ = nullptr;};
          inline const TerminalConfig::AcrConfig & getAcrConfig() const { DARABONBA_PTR_GET_CONST(acrConfig_, TerminalConfig::AcrConfig) };
          inline TerminalConfig::AcrConfig getAcrConfig() { DARABONBA_PTR_GET(acrConfig_, TerminalConfig::AcrConfig) };
          inline TerminalConfig& setAcrConfig(const TerminalConfig::AcrConfig & acrConfig) { DARABONBA_PTR_SET_VALUE(acrConfig_, acrConfig) };
          inline TerminalConfig& setAcrConfig(TerminalConfig::AcrConfig && acrConfig) { DARABONBA_PTR_SET_RVALUE(acrConfig_, acrConfig) };


        protected:
          // The image repository configuration.
          shared_ptr<TerminalConfig::AcrConfig> acrConfig_ {};
        };

        class GpuSpecs : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const GpuSpecs& obj) { 
            DARABONBA_PTR_TO_JSON(AllocateUnit, allocateUnit_);
            DARABONBA_PTR_TO_JSON(Count, count_);
            DARABONBA_PTR_TO_JSON(SpecName, specName_);
          };
          friend void from_json(const Darabonba::Json& j, GpuSpecs& obj) { 
            DARABONBA_PTR_FROM_JSON(AllocateUnit, allocateUnit_);
            DARABONBA_PTR_FROM_JSON(Count, count_);
            DARABONBA_PTR_FROM_JSON(SpecName, specName_);
          };
          GpuSpecs() = default ;
          GpuSpecs(const GpuSpecs &) = default ;
          GpuSpecs(GpuSpecs &&) = default ;
          GpuSpecs(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~GpuSpecs() = default ;
          GpuSpecs& operator=(const GpuSpecs &) = default ;
          GpuSpecs& operator=(GpuSpecs &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->allocateUnit_ == nullptr
        && this->count_ == nullptr && this->specName_ == nullptr; };
          // allocateUnit Field Functions 
          bool hasAllocateUnit() const { return this->allocateUnit_ != nullptr;};
          void deleteAllocateUnit() { this->allocateUnit_ = nullptr;};
          inline string getAllocateUnit() const { DARABONBA_PTR_GET_DEFAULT(allocateUnit_, "") };
          inline GpuSpecs& setAllocateUnit(string allocateUnit) { DARABONBA_PTR_SET_VALUE(allocateUnit_, allocateUnit) };


          // count Field Functions 
          bool hasCount() const { return this->count_ != nullptr;};
          void deleteCount() { this->count_ = nullptr;};
          inline int64_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0L) };
          inline GpuSpecs& setCount(int64_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


          // specName Field Functions 
          bool hasSpecName() const { return this->specName_ != nullptr;};
          void deleteSpecName() { this->specName_ = nullptr;};
          inline string getSpecName() const { DARABONBA_PTR_GET_DEFAULT(specName_, "") };
          inline GpuSpecs& setSpecName(string specName) { DARABONBA_PTR_SET_VALUE(specName_, specName) };


        protected:
          // The allocation unit.
          shared_ptr<string> allocateUnit_ {};
          // The number of GPUs.
          shared_ptr<int64_t> count_ {};
          // The GPU model.
          shared_ptr<string> specName_ {};
        };

        virtual bool empty() const override { return this->cpuAcu_ == nullptr
        && this->gpuSpecs_ == nullptr && this->terminalConfig_ == nullptr; };
        // cpuAcu Field Functions 
        bool hasCpuAcu() const { return this->cpuAcu_ != nullptr;};
        void deleteCpuAcu() { this->cpuAcu_ = nullptr;};
        inline int64_t getCpuAcu() const { DARABONBA_PTR_GET_DEFAULT(cpuAcu_, 0L) };
        inline RayTrainConfig& setCpuAcu(int64_t cpuAcu) { DARABONBA_PTR_SET_VALUE(cpuAcu_, cpuAcu) };


        // gpuSpecs Field Functions 
        bool hasGpuSpecs() const { return this->gpuSpecs_ != nullptr;};
        void deleteGpuSpecs() { this->gpuSpecs_ = nullptr;};
        inline const vector<RayTrainConfig::GpuSpecs> & getGpuSpecs() const { DARABONBA_PTR_GET_CONST(gpuSpecs_, vector<RayTrainConfig::GpuSpecs>) };
        inline vector<RayTrainConfig::GpuSpecs> getGpuSpecs() { DARABONBA_PTR_GET(gpuSpecs_, vector<RayTrainConfig::GpuSpecs>) };
        inline RayTrainConfig& setGpuSpecs(const vector<RayTrainConfig::GpuSpecs> & gpuSpecs) { DARABONBA_PTR_SET_VALUE(gpuSpecs_, gpuSpecs) };
        inline RayTrainConfig& setGpuSpecs(vector<RayTrainConfig::GpuSpecs> && gpuSpecs) { DARABONBA_PTR_SET_RVALUE(gpuSpecs_, gpuSpecs) };


        // terminalConfig Field Functions 
        bool hasTerminalConfig() const { return this->terminalConfig_ != nullptr;};
        void deleteTerminalConfig() { this->terminalConfig_ = nullptr;};
        inline const RayTrainConfig::TerminalConfig & getTerminalConfig() const { DARABONBA_PTR_GET_CONST(terminalConfig_, RayTrainConfig::TerminalConfig) };
        inline RayTrainConfig::TerminalConfig getTerminalConfig() { DARABONBA_PTR_GET(terminalConfig_, RayTrainConfig::TerminalConfig) };
        inline RayTrainConfig& setTerminalConfig(const RayTrainConfig::TerminalConfig & terminalConfig) { DARABONBA_PTR_SET_VALUE(terminalConfig_, terminalConfig) };
        inline RayTrainConfig& setTerminalConfig(RayTrainConfig::TerminalConfig && terminalConfig) { DARABONBA_PTR_SET_RVALUE(terminalConfig_, terminalConfig) };


      protected:
        // The number of CPU ACUs.
        shared_ptr<int64_t> cpuAcu_ {};
        // The list of purchased GPU types.
        shared_ptr<vector<RayTrainConfig::GpuSpecs>> gpuSpecs_ {};
        // The development machine configuration.
        shared_ptr<RayTrainConfig::TerminalConfig> terminalConfig_ {};
      };

      class RayConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const RayConfig& obj) { 
          DARABONBA_PTR_TO_JSON(Category, category_);
          DARABONBA_PTR_TO_JSON(HeadDiskCapacity, headDiskCapacity_);
          DARABONBA_PTR_TO_JSON(HeadSpec, headSpec_);
          DARABONBA_PTR_TO_JSON(HeadSpecType, headSpecType_);
          DARABONBA_PTR_TO_JSON(RayClusterAddress, rayClusterAddress_);
          DARABONBA_PTR_TO_JSON(RayDashboardAddress, rayDashboardAddress_);
          DARABONBA_PTR_TO_JSON(RayGrafanaAddress, rayGrafanaAddress_);
          DARABONBA_PTR_TO_JSON(WorkerGroups, workerGroups_);
        };
        friend void from_json(const Darabonba::Json& j, RayConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(Category, category_);
          DARABONBA_PTR_FROM_JSON(HeadDiskCapacity, headDiskCapacity_);
          DARABONBA_PTR_FROM_JSON(HeadSpec, headSpec_);
          DARABONBA_PTR_FROM_JSON(HeadSpecType, headSpecType_);
          DARABONBA_PTR_FROM_JSON(RayClusterAddress, rayClusterAddress_);
          DARABONBA_PTR_FROM_JSON(RayDashboardAddress, rayDashboardAddress_);
          DARABONBA_PTR_FROM_JSON(RayGrafanaAddress, rayGrafanaAddress_);
          DARABONBA_PTR_FROM_JSON(WorkerGroups, workerGroups_);
        };
        RayConfig() = default ;
        RayConfig(const RayConfig &) = default ;
        RayConfig(RayConfig &&) = default ;
        RayConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~RayConfig() = default ;
        RayConfig& operator=(const RayConfig &) = default ;
        RayConfig& operator=(RayConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class WorkerGroups : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const WorkerGroups& obj) { 
            DARABONBA_PTR_TO_JSON(AllocateUnit, allocateUnit_);
            DARABONBA_PTR_TO_JSON(GroupName, groupName_);
            DARABONBA_PTR_TO_JSON(MaxWorkerQuantity, maxWorkerQuantity_);
            DARABONBA_PTR_TO_JSON(MinWorkerQuantity, minWorkerQuantity_);
            DARABONBA_PTR_TO_JSON(WorkerDiskCapacity, workerDiskCapacity_);
            DARABONBA_PTR_TO_JSON(WorkerSpecName, workerSpecName_);
            DARABONBA_PTR_TO_JSON(WorkerSpecType, workerSpecType_);
          };
          friend void from_json(const Darabonba::Json& j, WorkerGroups& obj) { 
            DARABONBA_PTR_FROM_JSON(AllocateUnit, allocateUnit_);
            DARABONBA_PTR_FROM_JSON(GroupName, groupName_);
            DARABONBA_PTR_FROM_JSON(MaxWorkerQuantity, maxWorkerQuantity_);
            DARABONBA_PTR_FROM_JSON(MinWorkerQuantity, minWorkerQuantity_);
            DARABONBA_PTR_FROM_JSON(WorkerDiskCapacity, workerDiskCapacity_);
            DARABONBA_PTR_FROM_JSON(WorkerSpecName, workerSpecName_);
            DARABONBA_PTR_FROM_JSON(WorkerSpecType, workerSpecType_);
          };
          WorkerGroups() = default ;
          WorkerGroups(const WorkerGroups &) = default ;
          WorkerGroups(WorkerGroups &&) = default ;
          WorkerGroups(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~WorkerGroups() = default ;
          WorkerGroups& operator=(const WorkerGroups &) = default ;
          WorkerGroups& operator=(WorkerGroups &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->allocateUnit_ == nullptr
        && this->groupName_ == nullptr && this->maxWorkerQuantity_ == nullptr && this->minWorkerQuantity_ == nullptr && this->workerDiskCapacity_ == nullptr && this->workerSpecName_ == nullptr
        && this->workerSpecType_ == nullptr; };
          // allocateUnit Field Functions 
          bool hasAllocateUnit() const { return this->allocateUnit_ != nullptr;};
          void deleteAllocateUnit() { this->allocateUnit_ = nullptr;};
          inline string getAllocateUnit() const { DARABONBA_PTR_GET_DEFAULT(allocateUnit_, "") };
          inline WorkerGroups& setAllocateUnit(string allocateUnit) { DARABONBA_PTR_SET_VALUE(allocateUnit_, allocateUnit) };


          // groupName Field Functions 
          bool hasGroupName() const { return this->groupName_ != nullptr;};
          void deleteGroupName() { this->groupName_ = nullptr;};
          inline string getGroupName() const { DARABONBA_PTR_GET_DEFAULT(groupName_, "") };
          inline WorkerGroups& setGroupName(string groupName) { DARABONBA_PTR_SET_VALUE(groupName_, groupName) };


          // maxWorkerQuantity Field Functions 
          bool hasMaxWorkerQuantity() const { return this->maxWorkerQuantity_ != nullptr;};
          void deleteMaxWorkerQuantity() { this->maxWorkerQuantity_ = nullptr;};
          inline int32_t getMaxWorkerQuantity() const { DARABONBA_PTR_GET_DEFAULT(maxWorkerQuantity_, 0) };
          inline WorkerGroups& setMaxWorkerQuantity(int32_t maxWorkerQuantity) { DARABONBA_PTR_SET_VALUE(maxWorkerQuantity_, maxWorkerQuantity) };


          // minWorkerQuantity Field Functions 
          bool hasMinWorkerQuantity() const { return this->minWorkerQuantity_ != nullptr;};
          void deleteMinWorkerQuantity() { this->minWorkerQuantity_ = nullptr;};
          inline int32_t getMinWorkerQuantity() const { DARABONBA_PTR_GET_DEFAULT(minWorkerQuantity_, 0) };
          inline WorkerGroups& setMinWorkerQuantity(int32_t minWorkerQuantity) { DARABONBA_PTR_SET_VALUE(minWorkerQuantity_, minWorkerQuantity) };


          // workerDiskCapacity Field Functions 
          bool hasWorkerDiskCapacity() const { return this->workerDiskCapacity_ != nullptr;};
          void deleteWorkerDiskCapacity() { this->workerDiskCapacity_ = nullptr;};
          inline string getWorkerDiskCapacity() const { DARABONBA_PTR_GET_DEFAULT(workerDiskCapacity_, "") };
          inline WorkerGroups& setWorkerDiskCapacity(string workerDiskCapacity) { DARABONBA_PTR_SET_VALUE(workerDiskCapacity_, workerDiskCapacity) };


          // workerSpecName Field Functions 
          bool hasWorkerSpecName() const { return this->workerSpecName_ != nullptr;};
          void deleteWorkerSpecName() { this->workerSpecName_ = nullptr;};
          inline string getWorkerSpecName() const { DARABONBA_PTR_GET_DEFAULT(workerSpecName_, "") };
          inline WorkerGroups& setWorkerSpecName(string workerSpecName) { DARABONBA_PTR_SET_VALUE(workerSpecName_, workerSpecName) };


          // workerSpecType Field Functions 
          bool hasWorkerSpecType() const { return this->workerSpecType_ != nullptr;};
          void deleteWorkerSpecType() { this->workerSpecType_ = nullptr;};
          inline string getWorkerSpecType() const { DARABONBA_PTR_GET_DEFAULT(workerSpecType_, "") };
          inline WorkerGroups& setWorkerSpecType(string workerSpecType) { DARABONBA_PTR_SET_VALUE(workerSpecType_, workerSpecType) };


        protected:
          // The allocation unit.
          shared_ptr<string> allocateUnit_ {};
          // The name of the worker group.
          shared_ptr<string> groupName_ {};
          // The maximum number of workers.
          shared_ptr<int32_t> maxWorkerQuantity_ {};
          // The minimum number of workers.
          shared_ptr<int32_t> minWorkerQuantity_ {};
          // The disk capacity per worker.
          shared_ptr<string> workerDiskCapacity_ {};
          // The resource specification of the worker.
          shared_ptr<string> workerSpecName_ {};
          // The resource type of the Ray worker.
          shared_ptr<string> workerSpecType_ {};
        };

        virtual bool empty() const override { return this->category_ == nullptr
        && this->headDiskCapacity_ == nullptr && this->headSpec_ == nullptr && this->headSpecType_ == nullptr && this->rayClusterAddress_ == nullptr && this->rayDashboardAddress_ == nullptr
        && this->rayGrafanaAddress_ == nullptr && this->workerGroups_ == nullptr; };
        // category Field Functions 
        bool hasCategory() const { return this->category_ != nullptr;};
        void deleteCategory() { this->category_ = nullptr;};
        inline string getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, "") };
        inline RayConfig& setCategory(string category) { DARABONBA_PTR_SET_VALUE(category_, category) };


        // headDiskCapacity Field Functions 
        bool hasHeadDiskCapacity() const { return this->headDiskCapacity_ != nullptr;};
        void deleteHeadDiskCapacity() { this->headDiskCapacity_ = nullptr;};
        inline string getHeadDiskCapacity() const { DARABONBA_PTR_GET_DEFAULT(headDiskCapacity_, "") };
        inline RayConfig& setHeadDiskCapacity(string headDiskCapacity) { DARABONBA_PTR_SET_VALUE(headDiskCapacity_, headDiskCapacity) };


        // headSpec Field Functions 
        bool hasHeadSpec() const { return this->headSpec_ != nullptr;};
        void deleteHeadSpec() { this->headSpec_ = nullptr;};
        inline string getHeadSpec() const { DARABONBA_PTR_GET_DEFAULT(headSpec_, "") };
        inline RayConfig& setHeadSpec(string headSpec) { DARABONBA_PTR_SET_VALUE(headSpec_, headSpec) };


        // headSpecType Field Functions 
        bool hasHeadSpecType() const { return this->headSpecType_ != nullptr;};
        void deleteHeadSpecType() { this->headSpecType_ = nullptr;};
        inline string getHeadSpecType() const { DARABONBA_PTR_GET_DEFAULT(headSpecType_, "") };
        inline RayConfig& setHeadSpecType(string headSpecType) { DARABONBA_PTR_SET_VALUE(headSpecType_, headSpecType) };


        // rayClusterAddress Field Functions 
        bool hasRayClusterAddress() const { return this->rayClusterAddress_ != nullptr;};
        void deleteRayClusterAddress() { this->rayClusterAddress_ = nullptr;};
        inline string getRayClusterAddress() const { DARABONBA_PTR_GET_DEFAULT(rayClusterAddress_, "") };
        inline RayConfig& setRayClusterAddress(string rayClusterAddress) { DARABONBA_PTR_SET_VALUE(rayClusterAddress_, rayClusterAddress) };


        // rayDashboardAddress Field Functions 
        bool hasRayDashboardAddress() const { return this->rayDashboardAddress_ != nullptr;};
        void deleteRayDashboardAddress() { this->rayDashboardAddress_ = nullptr;};
        inline string getRayDashboardAddress() const { DARABONBA_PTR_GET_DEFAULT(rayDashboardAddress_, "") };
        inline RayConfig& setRayDashboardAddress(string rayDashboardAddress) { DARABONBA_PTR_SET_VALUE(rayDashboardAddress_, rayDashboardAddress) };


        // rayGrafanaAddress Field Functions 
        bool hasRayGrafanaAddress() const { return this->rayGrafanaAddress_ != nullptr;};
        void deleteRayGrafanaAddress() { this->rayGrafanaAddress_ = nullptr;};
        inline string getRayGrafanaAddress() const { DARABONBA_PTR_GET_DEFAULT(rayGrafanaAddress_, "") };
        inline RayConfig& setRayGrafanaAddress(string rayGrafanaAddress) { DARABONBA_PTR_SET_VALUE(rayGrafanaAddress_, rayGrafanaAddress) };


        // workerGroups Field Functions 
        bool hasWorkerGroups() const { return this->workerGroups_ != nullptr;};
        void deleteWorkerGroups() { this->workerGroups_ = nullptr;};
        inline const vector<RayConfig::WorkerGroups> & getWorkerGroups() const { DARABONBA_PTR_GET_CONST(workerGroups_, vector<RayConfig::WorkerGroups>) };
        inline vector<RayConfig::WorkerGroups> getWorkerGroups() { DARABONBA_PTR_GET(workerGroups_, vector<RayConfig::WorkerGroups>) };
        inline RayConfig& setWorkerGroups(const vector<RayConfig::WorkerGroups> & workerGroups) { DARABONBA_PTR_SET_VALUE(workerGroups_, workerGroups) };
        inline RayConfig& setWorkerGroups(vector<RayConfig::WorkerGroups> && workerGroups) { DARABONBA_PTR_SET_RVALUE(workerGroups_, workerGroups) };


      protected:
        // The type of the Ray cluster. Valid values:
        // 
        // - BASIC: Basic type, not highly available.
        // - HIGH_AVAILABILITY: High-availability type.
        shared_ptr<string> category_ {};
        // The disk capacity of the head node.
        shared_ptr<string> headDiskCapacity_ {};
        // The head node specifications.
        shared_ptr<string> headSpec_ {};
        // The resource type of the head node.
        shared_ptr<string> headSpecType_ {};
        // The address of the Ray cluster.
        shared_ptr<string> rayClusterAddress_ {};
        // The address of the Ray dashboard.
        shared_ptr<string> rayDashboardAddress_ {};
        // The address of Ray Grafana.
        shared_ptr<string> rayGrafanaAddress_ {};
        // The list of Ray worker group configurations.
        shared_ptr<vector<RayConfig::WorkerGroups>> workerGroups_ {};
      };

      class EapConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const EapConfig& obj) { 
          DARABONBA_PTR_TO_JSON(WebserverAddress, webserverAddress_);
          DARABONBA_PTR_TO_JSON(WebserverSpecName, webserverSpecName_);
        };
        friend void from_json(const Darabonba::Json& j, EapConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(WebserverAddress, webserverAddress_);
          DARABONBA_PTR_FROM_JSON(WebserverSpecName, webserverSpecName_);
        };
        EapConfig() = default ;
        EapConfig(const EapConfig &) = default ;
        EapConfig(EapConfig &&) = default ;
        EapConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~EapConfig() = default ;
        EapConfig& operator=(const EapConfig &) = default ;
        EapConfig& operator=(EapConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->webserverAddress_ == nullptr
        && this->webserverSpecName_ == nullptr; };
        // webserverAddress Field Functions 
        bool hasWebserverAddress() const { return this->webserverAddress_ != nullptr;};
        void deleteWebserverAddress() { this->webserverAddress_ = nullptr;};
        inline string getWebserverAddress() const { DARABONBA_PTR_GET_DEFAULT(webserverAddress_, "") };
        inline EapConfig& setWebserverAddress(string webserverAddress) { DARABONBA_PTR_SET_VALUE(webserverAddress_, webserverAddress) };


        // webserverSpecName Field Functions 
        bool hasWebserverSpecName() const { return this->webserverSpecName_ != nullptr;};
        void deleteWebserverSpecName() { this->webserverSpecName_ = nullptr;};
        inline string getWebserverSpecName() const { DARABONBA_PTR_GET_DEFAULT(webserverSpecName_, "") };
        inline EapConfig& setWebserverSpecName(string webserverSpecName) { DARABONBA_PTR_SET_VALUE(webserverSpecName_, webserverSpecName) };


      protected:
        // The public network access address of the web server of the platform.
        shared_ptr<string> webserverAddress_ {};
        // The specification of the web server.
        shared_ptr<string> webserverSpecName_ {};
      };

      virtual bool empty() const override { return this->createTime_ == nullptr
        && this->eapConfig_ == nullptr && this->lakeCacheClusterName_ == nullptr && this->ossBucketName_ == nullptr && this->platformName_ == nullptr && this->rayConfig_ == nullptr
        && this->rayTrainConfig_ == nullptr && this->state_ == nullptr; };
      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline int64_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0L) };
      inline Platforms& setCreateTime(int64_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // eapConfig Field Functions 
      bool hasEapConfig() const { return this->eapConfig_ != nullptr;};
      void deleteEapConfig() { this->eapConfig_ = nullptr;};
      inline const Platforms::EapConfig & getEapConfig() const { DARABONBA_PTR_GET_CONST(eapConfig_, Platforms::EapConfig) };
      inline Platforms::EapConfig getEapConfig() { DARABONBA_PTR_GET(eapConfig_, Platforms::EapConfig) };
      inline Platforms& setEapConfig(const Platforms::EapConfig & eapConfig) { DARABONBA_PTR_SET_VALUE(eapConfig_, eapConfig) };
      inline Platforms& setEapConfig(Platforms::EapConfig && eapConfig) { DARABONBA_PTR_SET_RVALUE(eapConfig_, eapConfig) };


      // lakeCacheClusterName Field Functions 
      bool hasLakeCacheClusterName() const { return this->lakeCacheClusterName_ != nullptr;};
      void deleteLakeCacheClusterName() { this->lakeCacheClusterName_ = nullptr;};
      inline string getLakeCacheClusterName() const { DARABONBA_PTR_GET_DEFAULT(lakeCacheClusterName_, "") };
      inline Platforms& setLakeCacheClusterName(string lakeCacheClusterName) { DARABONBA_PTR_SET_VALUE(lakeCacheClusterName_, lakeCacheClusterName) };


      // ossBucketName Field Functions 
      bool hasOssBucketName() const { return this->ossBucketName_ != nullptr;};
      void deleteOssBucketName() { this->ossBucketName_ = nullptr;};
      inline string getOssBucketName() const { DARABONBA_PTR_GET_DEFAULT(ossBucketName_, "") };
      inline Platforms& setOssBucketName(string ossBucketName) { DARABONBA_PTR_SET_VALUE(ossBucketName_, ossBucketName) };


      // platformName Field Functions 
      bool hasPlatformName() const { return this->platformName_ != nullptr;};
      void deletePlatformName() { this->platformName_ = nullptr;};
      inline string getPlatformName() const { DARABONBA_PTR_GET_DEFAULT(platformName_, "") };
      inline Platforms& setPlatformName(string platformName) { DARABONBA_PTR_SET_VALUE(platformName_, platformName) };


      // rayConfig Field Functions 
      bool hasRayConfig() const { return this->rayConfig_ != nullptr;};
      void deleteRayConfig() { this->rayConfig_ = nullptr;};
      inline const Platforms::RayConfig & getRayConfig() const { DARABONBA_PTR_GET_CONST(rayConfig_, Platforms::RayConfig) };
      inline Platforms::RayConfig getRayConfig() { DARABONBA_PTR_GET(rayConfig_, Platforms::RayConfig) };
      inline Platforms& setRayConfig(const Platforms::RayConfig & rayConfig) { DARABONBA_PTR_SET_VALUE(rayConfig_, rayConfig) };
      inline Platforms& setRayConfig(Platforms::RayConfig && rayConfig) { DARABONBA_PTR_SET_RVALUE(rayConfig_, rayConfig) };


      // rayTrainConfig Field Functions 
      bool hasRayTrainConfig() const { return this->rayTrainConfig_ != nullptr;};
      void deleteRayTrainConfig() { this->rayTrainConfig_ = nullptr;};
      inline const Platforms::RayTrainConfig & getRayTrainConfig() const { DARABONBA_PTR_GET_CONST(rayTrainConfig_, Platforms::RayTrainConfig) };
      inline Platforms::RayTrainConfig getRayTrainConfig() { DARABONBA_PTR_GET(rayTrainConfig_, Platforms::RayTrainConfig) };
      inline Platforms& setRayTrainConfig(const Platforms::RayTrainConfig & rayTrainConfig) { DARABONBA_PTR_SET_VALUE(rayTrainConfig_, rayTrainConfig) };
      inline Platforms& setRayTrainConfig(Platforms::RayTrainConfig && rayTrainConfig) { DARABONBA_PTR_SET_RVALUE(rayTrainConfig_, rayTrainConfig) };


      // state Field Functions 
      bool hasState() const { return this->state_ != nullptr;};
      void deleteState() { this->state_ = nullptr;};
      inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
      inline Platforms& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


    protected:
      // The creation time.
      shared_ptr<int64_t> createTime_ {};
      // The web server configuration of the platform.
      shared_ptr<Platforms::EapConfig> eapConfig_ {};
      // The name of the bound LakeCache cluster.
      shared_ptr<string> lakeCacheClusterName_ {};
      // The name of the lake storage.
      shared_ptr<string> ossBucketName_ {};
      // The name of the platform.
      shared_ptr<string> platformName_ {};
      // The Ray specification information of the platform.
      shared_ptr<Platforms::RayConfig> rayConfig_ {};
      // The development and training resource configuration.
      shared_ptr<Platforms::RayTrainConfig> rayTrainConfig_ {};
      // The running status.
      shared_ptr<string> state_ {};
    };

    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->platforms_ == nullptr && this->requestId_ == nullptr
        && this->totalCount_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline DescribeEmbodiedAIPlatformsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline DescribeEmbodiedAIPlatformsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeEmbodiedAIPlatformsResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeEmbodiedAIPlatformsResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // platforms Field Functions 
    bool hasPlatforms() const { return this->platforms_ != nullptr;};
    void deletePlatforms() { this->platforms_ = nullptr;};
    inline const vector<DescribeEmbodiedAIPlatformsResponseBody::Platforms> & getPlatforms() const { DARABONBA_PTR_GET_CONST(platforms_, vector<DescribeEmbodiedAIPlatformsResponseBody::Platforms>) };
    inline vector<DescribeEmbodiedAIPlatformsResponseBody::Platforms> getPlatforms() { DARABONBA_PTR_GET(platforms_, vector<DescribeEmbodiedAIPlatformsResponseBody::Platforms>) };
    inline DescribeEmbodiedAIPlatformsResponseBody& setPlatforms(const vector<DescribeEmbodiedAIPlatformsResponseBody::Platforms> & platforms) { DARABONBA_PTR_SET_VALUE(platforms_, platforms) };
    inline DescribeEmbodiedAIPlatformsResponseBody& setPlatforms(vector<DescribeEmbodiedAIPlatformsResponseBody::Platforms> && platforms) { DARABONBA_PTR_SET_RVALUE(platforms_, platforms) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeEmbodiedAIPlatformsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline DescribeEmbodiedAIPlatformsResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // For paging query parameters, use PageSize, PageNumber, and TotalCount.
    shared_ptr<int32_t> maxResults_ {};
    // For paging query parameters, use PageSize, PageNumber, and TotalCount.
    shared_ptr<string> nextToken_ {};
    // The current page number.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page.
    shared_ptr<int32_t> pageSize_ {};
    // The list of embodied AI multimodal data platforms.
    shared_ptr<vector<DescribeEmbodiedAIPlatformsResponseBody::Platforms>> platforms_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of platforms.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ADBAI20250812
#endif
