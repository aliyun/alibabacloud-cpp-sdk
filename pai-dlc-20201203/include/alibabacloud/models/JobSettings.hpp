// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_JOBSETTINGS_HPP_
#define ALIBABACLOUD_MODELS_JOBSETTINGS_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/UserVpc.hpp>
#include <alibabacloud/models/DataJuicerConfig.hpp>
#include <alibabacloud/models/ModelConfig.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class JobSettings : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const JobSettings& obj) { 
      DARABONBA_ANY_TO_JSON(AdvancedSettings, advancedSettings_);
      DARABONBA_PTR_TO_JSON(AllocateAllRDMADevices, allocateAllRDMADevices_);
      DARABONBA_PTR_TO_JSON(AllowUnschedulableNodes, allowUnschedulableNodes_);
      DARABONBA_PTR_TO_JSON(BusinessUserId, businessUserId_);
      DARABONBA_PTR_TO_JSON(Caller, caller_);
      DARABONBA_PTR_TO_JSON(CrossAccountVpcs, crossAccountVpcs_);
      DARABONBA_PTR_TO_JSON(DataJuicerConfig, dataJuicerConfig_);
      DARABONBA_PTR_TO_JSON(DisableEcsStockCheck, disableEcsStockCheck_);
      DARABONBA_PTR_TO_JSON(Driver, driver_);
      DARABONBA_PTR_TO_JSON(ElasticSpotJobMaxRestartTimes, elasticSpotJobMaxRestartTimes_);
      DARABONBA_PTR_TO_JSON(EnableCPUAffinity, enableCPUAffinity_);
      DARABONBA_PTR_TO_JSON(EnableDSWDev, enableDSWDev_);
      DARABONBA_PTR_TO_JSON(EnableErrorMonitoringInAIMaster, enableErrorMonitoringInAIMaster_);
      DARABONBA_PTR_TO_JSON(EnableIntraJobSSH, enableIntraJobSSH_);
      DARABONBA_PTR_TO_JSON(EnableOssAppend, enableOssAppend_);
      DARABONBA_PTR_TO_JSON(EnableRDMA, enableRDMA_);
      DARABONBA_PTR_TO_JSON(EnableSanityCheck, enableSanityCheck_);
      DARABONBA_PTR_TO_JSON(EnableTideResource, enableTideResource_);
      DARABONBA_PTR_TO_JSON(ErrorMonitoringArgs, errorMonitoringArgs_);
      DARABONBA_PTR_TO_JSON(JobReservedMinutes, jobReservedMinutes_);
      DARABONBA_PTR_TO_JSON(JobReservedPolicy, jobReservedPolicy_);
      DARABONBA_PTR_TO_JSON(ModelConfig, modelConfig_);
      DARABONBA_PTR_TO_JSON(OversoldType, oversoldType_);
      DARABONBA_PTR_TO_JSON(PerfTracker, perfTracker_);
      DARABONBA_PTR_TO_JSON(PipelineId, pipelineId_);
      DARABONBA_PTR_TO_JSON(SanityCheckArgs, sanityCheckArgs_);
      DARABONBA_PTR_TO_JSON(Shell, shell_);
      DARABONBA_PTR_TO_JSON(Tags, tags_);
      DARABONBA_PTR_TO_JSON(TerminationGracePeriodSeconds, terminationGracePeriodSeconds_);
    };
    friend void from_json(const Darabonba::Json& j, JobSettings& obj) { 
      DARABONBA_ANY_FROM_JSON(AdvancedSettings, advancedSettings_);
      DARABONBA_PTR_FROM_JSON(AllocateAllRDMADevices, allocateAllRDMADevices_);
      DARABONBA_PTR_FROM_JSON(AllowUnschedulableNodes, allowUnschedulableNodes_);
      DARABONBA_PTR_FROM_JSON(BusinessUserId, businessUserId_);
      DARABONBA_PTR_FROM_JSON(Caller, caller_);
      DARABONBA_PTR_FROM_JSON(CrossAccountVpcs, crossAccountVpcs_);
      DARABONBA_PTR_FROM_JSON(DataJuicerConfig, dataJuicerConfig_);
      DARABONBA_PTR_FROM_JSON(DisableEcsStockCheck, disableEcsStockCheck_);
      DARABONBA_PTR_FROM_JSON(Driver, driver_);
      DARABONBA_PTR_FROM_JSON(ElasticSpotJobMaxRestartTimes, elasticSpotJobMaxRestartTimes_);
      DARABONBA_PTR_FROM_JSON(EnableCPUAffinity, enableCPUAffinity_);
      DARABONBA_PTR_FROM_JSON(EnableDSWDev, enableDSWDev_);
      DARABONBA_PTR_FROM_JSON(EnableErrorMonitoringInAIMaster, enableErrorMonitoringInAIMaster_);
      DARABONBA_PTR_FROM_JSON(EnableIntraJobSSH, enableIntraJobSSH_);
      DARABONBA_PTR_FROM_JSON(EnableOssAppend, enableOssAppend_);
      DARABONBA_PTR_FROM_JSON(EnableRDMA, enableRDMA_);
      DARABONBA_PTR_FROM_JSON(EnableSanityCheck, enableSanityCheck_);
      DARABONBA_PTR_FROM_JSON(EnableTideResource, enableTideResource_);
      DARABONBA_PTR_FROM_JSON(ErrorMonitoringArgs, errorMonitoringArgs_);
      DARABONBA_PTR_FROM_JSON(JobReservedMinutes, jobReservedMinutes_);
      DARABONBA_PTR_FROM_JSON(JobReservedPolicy, jobReservedPolicy_);
      DARABONBA_PTR_FROM_JSON(ModelConfig, modelConfig_);
      DARABONBA_PTR_FROM_JSON(OversoldType, oversoldType_);
      DARABONBA_PTR_FROM_JSON(PerfTracker, perfTracker_);
      DARABONBA_PTR_FROM_JSON(PipelineId, pipelineId_);
      DARABONBA_PTR_FROM_JSON(SanityCheckArgs, sanityCheckArgs_);
      DARABONBA_PTR_FROM_JSON(Shell, shell_);
      DARABONBA_PTR_FROM_JSON(Tags, tags_);
      DARABONBA_PTR_FROM_JSON(TerminationGracePeriodSeconds, terminationGracePeriodSeconds_);
    };
    JobSettings() = default ;
    JobSettings(const JobSettings &) = default ;
    JobSettings(JobSettings &&) = default ;
    JobSettings(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~JobSettings() = default ;
    JobSettings& operator=(const JobSettings &) = default ;
    JobSettings& operator=(JobSettings &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class PerfTracker : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PerfTracker& obj) { 
        DARABONBA_PTR_TO_JSON(Enabled, enabled_);
        DARABONBA_PTR_TO_JSON(EndStep, endStep_);
        DARABONBA_PTR_TO_JSON(Params, params_);
        DARABONBA_PTR_TO_JSON(StartStep, startStep_);
      };
      friend void from_json(const Darabonba::Json& j, PerfTracker& obj) { 
        DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
        DARABONBA_PTR_FROM_JSON(EndStep, endStep_);
        DARABONBA_PTR_FROM_JSON(Params, params_);
        DARABONBA_PTR_FROM_JSON(StartStep, startStep_);
      };
      PerfTracker() = default ;
      PerfTracker(const PerfTracker &) = default ;
      PerfTracker(PerfTracker &&) = default ;
      PerfTracker(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PerfTracker() = default ;
      PerfTracker& operator=(const PerfTracker &) = default ;
      PerfTracker& operator=(PerfTracker &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->enabled_ == nullptr
        && this->endStep_ == nullptr && this->params_ == nullptr && this->startStep_ == nullptr; };
      // enabled Field Functions 
      bool hasEnabled() const { return this->enabled_ != nullptr;};
      void deleteEnabled() { this->enabled_ = nullptr;};
      inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
      inline PerfTracker& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      // endStep Field Functions 
      bool hasEndStep() const { return this->endStep_ != nullptr;};
      void deleteEndStep() { this->endStep_ = nullptr;};
      inline int64_t getEndStep() const { DARABONBA_PTR_GET_DEFAULT(endStep_, 0L) };
      inline PerfTracker& setEndStep(int64_t endStep) { DARABONBA_PTR_SET_VALUE(endStep_, endStep) };


      // params Field Functions 
      bool hasParams() const { return this->params_ != nullptr;};
      void deleteParams() { this->params_ = nullptr;};
      inline string getParams() const { DARABONBA_PTR_GET_DEFAULT(params_, "") };
      inline PerfTracker& setParams(string params) { DARABONBA_PTR_SET_VALUE(params_, params) };


      // startStep Field Functions 
      bool hasStartStep() const { return this->startStep_ != nullptr;};
      void deleteStartStep() { this->startStep_ = nullptr;};
      inline int64_t getStartStep() const { DARABONBA_PTR_GET_DEFAULT(startStep_, 0L) };
      inline PerfTracker& setStartStep(int64_t startStep) { DARABONBA_PTR_SET_VALUE(startStep_, startStep) };


    protected:
      // Specifies whether to enable PerfTracker performance collection. A value of true indicates that the collection is enabled, and a value of false indicates that the collection is disabled. Default value: false. If the collection is enabled but no collection policy is configured, you can manually trigger the collection during job execution.
      shared_ptr<bool> enabled_ {};
      // The training step at which performance collection ends, excluding this step. The value must be greater than the actual start step of the collection. This parameter is not required in continuous collection mode.
      shared_ptr<int64_t> endStep_ {};
      // The additional startup parameters for PerfTracker. Separate multiple parameters with spaces. You can use this parameter to specify the rank for collection, continuous collection mode, and more. You cannot use this parameter to repeatedly specify the start and end steps for collection.
      shared_ptr<string> params_ {};
      // The training step at which performance collection starts, including this step. The value must be an integer greater than or equal to 1. If this parameter is set to 1, the collection actually starts from step 2.
      shared_ptr<int64_t> startStep_ {};
    };

    virtual bool empty() const override { return this->advancedSettings_ == nullptr
        && this->allocateAllRDMADevices_ == nullptr && this->allowUnschedulableNodes_ == nullptr && this->businessUserId_ == nullptr && this->caller_ == nullptr && this->crossAccountVpcs_ == nullptr
        && this->dataJuicerConfig_ == nullptr && this->disableEcsStockCheck_ == nullptr && this->driver_ == nullptr && this->elasticSpotJobMaxRestartTimes_ == nullptr && this->enableCPUAffinity_ == nullptr
        && this->enableDSWDev_ == nullptr && this->enableErrorMonitoringInAIMaster_ == nullptr && this->enableIntraJobSSH_ == nullptr && this->enableOssAppend_ == nullptr && this->enableRDMA_ == nullptr
        && this->enableSanityCheck_ == nullptr && this->enableTideResource_ == nullptr && this->errorMonitoringArgs_ == nullptr && this->jobReservedMinutes_ == nullptr && this->jobReservedPolicy_ == nullptr
        && this->modelConfig_ == nullptr && this->oversoldType_ == nullptr && this->perfTracker_ == nullptr && this->pipelineId_ == nullptr && this->sanityCheckArgs_ == nullptr
        && this->shell_ == nullptr && this->tags_ == nullptr && this->terminationGracePeriodSeconds_ == nullptr; };
    // advancedSettings Field Functions 
    bool hasAdvancedSettings() const { return this->advancedSettings_ != nullptr;};
    void deleteAdvancedSettings() { this->advancedSettings_ = nullptr;};
    inline     const Darabonba::Json & getAdvancedSettings() const { DARABONBA_GET(advancedSettings_) };
    Darabonba::Json & getAdvancedSettings() { DARABONBA_GET(advancedSettings_) };
    inline JobSettings& setAdvancedSettings(const Darabonba::Json & advancedSettings) { DARABONBA_SET_VALUE(advancedSettings_, advancedSettings) };
    inline JobSettings& setAdvancedSettings(Darabonba::Json && advancedSettings) { DARABONBA_SET_RVALUE(advancedSettings_, advancedSettings) };


    // allocateAllRDMADevices Field Functions 
    bool hasAllocateAllRDMADevices() const { return this->allocateAllRDMADevices_ != nullptr;};
    void deleteAllocateAllRDMADevices() { this->allocateAllRDMADevices_ = nullptr;};
    inline bool getAllocateAllRDMADevices() const { DARABONBA_PTR_GET_DEFAULT(allocateAllRDMADevices_, false) };
    inline JobSettings& setAllocateAllRDMADevices(bool allocateAllRDMADevices) { DARABONBA_PTR_SET_VALUE(allocateAllRDMADevices_, allocateAllRDMADevices) };


    // allowUnschedulableNodes Field Functions 
    bool hasAllowUnschedulableNodes() const { return this->allowUnschedulableNodes_ != nullptr;};
    void deleteAllowUnschedulableNodes() { this->allowUnschedulableNodes_ = nullptr;};
    inline bool getAllowUnschedulableNodes() const { DARABONBA_PTR_GET_DEFAULT(allowUnschedulableNodes_, false) };
    inline JobSettings& setAllowUnschedulableNodes(bool allowUnschedulableNodes) { DARABONBA_PTR_SET_VALUE(allowUnschedulableNodes_, allowUnschedulableNodes) };


    // businessUserId Field Functions 
    bool hasBusinessUserId() const { return this->businessUserId_ != nullptr;};
    void deleteBusinessUserId() { this->businessUserId_ = nullptr;};
    inline string getBusinessUserId() const { DARABONBA_PTR_GET_DEFAULT(businessUserId_, "") };
    inline JobSettings& setBusinessUserId(string businessUserId) { DARABONBA_PTR_SET_VALUE(businessUserId_, businessUserId) };


    // caller Field Functions 
    bool hasCaller() const { return this->caller_ != nullptr;};
    void deleteCaller() { this->caller_ = nullptr;};
    inline string getCaller() const { DARABONBA_PTR_GET_DEFAULT(caller_, "") };
    inline JobSettings& setCaller(string caller) { DARABONBA_PTR_SET_VALUE(caller_, caller) };


    // crossAccountVpcs Field Functions 
    bool hasCrossAccountVpcs() const { return this->crossAccountVpcs_ != nullptr;};
    void deleteCrossAccountVpcs() { this->crossAccountVpcs_ = nullptr;};
    inline const vector<UserVpc> & getCrossAccountVpcs() const { DARABONBA_PTR_GET_CONST(crossAccountVpcs_, vector<UserVpc>) };
    inline vector<UserVpc> getCrossAccountVpcs() { DARABONBA_PTR_GET(crossAccountVpcs_, vector<UserVpc>) };
    inline JobSettings& setCrossAccountVpcs(const vector<UserVpc> & crossAccountVpcs) { DARABONBA_PTR_SET_VALUE(crossAccountVpcs_, crossAccountVpcs) };
    inline JobSettings& setCrossAccountVpcs(vector<UserVpc> && crossAccountVpcs) { DARABONBA_PTR_SET_RVALUE(crossAccountVpcs_, crossAccountVpcs) };


    // dataJuicerConfig Field Functions 
    bool hasDataJuicerConfig() const { return this->dataJuicerConfig_ != nullptr;};
    void deleteDataJuicerConfig() { this->dataJuicerConfig_ = nullptr;};
    inline const DataJuicerConfig & getDataJuicerConfig() const { DARABONBA_PTR_GET_CONST(dataJuicerConfig_, DataJuicerConfig) };
    inline DataJuicerConfig getDataJuicerConfig() { DARABONBA_PTR_GET(dataJuicerConfig_, DataJuicerConfig) };
    inline JobSettings& setDataJuicerConfig(const DataJuicerConfig & dataJuicerConfig) { DARABONBA_PTR_SET_VALUE(dataJuicerConfig_, dataJuicerConfig) };
    inline JobSettings& setDataJuicerConfig(DataJuicerConfig && dataJuicerConfig) { DARABONBA_PTR_SET_RVALUE(dataJuicerConfig_, dataJuicerConfig) };


    // disableEcsStockCheck Field Functions 
    bool hasDisableEcsStockCheck() const { return this->disableEcsStockCheck_ != nullptr;};
    void deleteDisableEcsStockCheck() { this->disableEcsStockCheck_ = nullptr;};
    inline bool getDisableEcsStockCheck() const { DARABONBA_PTR_GET_DEFAULT(disableEcsStockCheck_, false) };
    inline JobSettings& setDisableEcsStockCheck(bool disableEcsStockCheck) { DARABONBA_PTR_SET_VALUE(disableEcsStockCheck_, disableEcsStockCheck) };


    // driver Field Functions 
    bool hasDriver() const { return this->driver_ != nullptr;};
    void deleteDriver() { this->driver_ = nullptr;};
    inline string getDriver() const { DARABONBA_PTR_GET_DEFAULT(driver_, "") };
    inline JobSettings& setDriver(string driver) { DARABONBA_PTR_SET_VALUE(driver_, driver) };


    // elasticSpotJobMaxRestartTimes Field Functions 
    bool hasElasticSpotJobMaxRestartTimes() const { return this->elasticSpotJobMaxRestartTimes_ != nullptr;};
    void deleteElasticSpotJobMaxRestartTimes() { this->elasticSpotJobMaxRestartTimes_ = nullptr;};
    inline int32_t getElasticSpotJobMaxRestartTimes() const { DARABONBA_PTR_GET_DEFAULT(elasticSpotJobMaxRestartTimes_, 0) };
    inline JobSettings& setElasticSpotJobMaxRestartTimes(int32_t elasticSpotJobMaxRestartTimes) { DARABONBA_PTR_SET_VALUE(elasticSpotJobMaxRestartTimes_, elasticSpotJobMaxRestartTimes) };


    // enableCPUAffinity Field Functions 
    bool hasEnableCPUAffinity() const { return this->enableCPUAffinity_ != nullptr;};
    void deleteEnableCPUAffinity() { this->enableCPUAffinity_ = nullptr;};
    inline bool getEnableCPUAffinity() const { DARABONBA_PTR_GET_DEFAULT(enableCPUAffinity_, false) };
    inline JobSettings& setEnableCPUAffinity(bool enableCPUAffinity) { DARABONBA_PTR_SET_VALUE(enableCPUAffinity_, enableCPUAffinity) };


    // enableDSWDev Field Functions 
    bool hasEnableDSWDev() const { return this->enableDSWDev_ != nullptr;};
    void deleteEnableDSWDev() { this->enableDSWDev_ = nullptr;};
    inline bool getEnableDSWDev() const { DARABONBA_PTR_GET_DEFAULT(enableDSWDev_, false) };
    inline JobSettings& setEnableDSWDev(bool enableDSWDev) { DARABONBA_PTR_SET_VALUE(enableDSWDev_, enableDSWDev) };


    // enableErrorMonitoringInAIMaster Field Functions 
    bool hasEnableErrorMonitoringInAIMaster() const { return this->enableErrorMonitoringInAIMaster_ != nullptr;};
    void deleteEnableErrorMonitoringInAIMaster() { this->enableErrorMonitoringInAIMaster_ = nullptr;};
    inline bool getEnableErrorMonitoringInAIMaster() const { DARABONBA_PTR_GET_DEFAULT(enableErrorMonitoringInAIMaster_, false) };
    inline JobSettings& setEnableErrorMonitoringInAIMaster(bool enableErrorMonitoringInAIMaster) { DARABONBA_PTR_SET_VALUE(enableErrorMonitoringInAIMaster_, enableErrorMonitoringInAIMaster) };


    // enableIntraJobSSH Field Functions 
    bool hasEnableIntraJobSSH() const { return this->enableIntraJobSSH_ != nullptr;};
    void deleteEnableIntraJobSSH() { this->enableIntraJobSSH_ = nullptr;};
    inline bool getEnableIntraJobSSH() const { DARABONBA_PTR_GET_DEFAULT(enableIntraJobSSH_, false) };
    inline JobSettings& setEnableIntraJobSSH(bool enableIntraJobSSH) { DARABONBA_PTR_SET_VALUE(enableIntraJobSSH_, enableIntraJobSSH) };


    // enableOssAppend Field Functions 
    bool hasEnableOssAppend() const { return this->enableOssAppend_ != nullptr;};
    void deleteEnableOssAppend() { this->enableOssAppend_ = nullptr;};
    inline bool getEnableOssAppend() const { DARABONBA_PTR_GET_DEFAULT(enableOssAppend_, false) };
    inline JobSettings& setEnableOssAppend(bool enableOssAppend) { DARABONBA_PTR_SET_VALUE(enableOssAppend_, enableOssAppend) };


    // enableRDMA Field Functions 
    bool hasEnableRDMA() const { return this->enableRDMA_ != nullptr;};
    void deleteEnableRDMA() { this->enableRDMA_ = nullptr;};
    inline bool getEnableRDMA() const { DARABONBA_PTR_GET_DEFAULT(enableRDMA_, false) };
    inline JobSettings& setEnableRDMA(bool enableRDMA) { DARABONBA_PTR_SET_VALUE(enableRDMA_, enableRDMA) };


    // enableSanityCheck Field Functions 
    bool hasEnableSanityCheck() const { return this->enableSanityCheck_ != nullptr;};
    void deleteEnableSanityCheck() { this->enableSanityCheck_ = nullptr;};
    inline bool getEnableSanityCheck() const { DARABONBA_PTR_GET_DEFAULT(enableSanityCheck_, false) };
    inline JobSettings& setEnableSanityCheck(bool enableSanityCheck) { DARABONBA_PTR_SET_VALUE(enableSanityCheck_, enableSanityCheck) };


    // enableTideResource Field Functions 
    bool hasEnableTideResource() const { return this->enableTideResource_ != nullptr;};
    void deleteEnableTideResource() { this->enableTideResource_ = nullptr;};
    inline bool getEnableTideResource() const { DARABONBA_PTR_GET_DEFAULT(enableTideResource_, false) };
    inline JobSettings& setEnableTideResource(bool enableTideResource) { DARABONBA_PTR_SET_VALUE(enableTideResource_, enableTideResource) };


    // errorMonitoringArgs Field Functions 
    bool hasErrorMonitoringArgs() const { return this->errorMonitoringArgs_ != nullptr;};
    void deleteErrorMonitoringArgs() { this->errorMonitoringArgs_ = nullptr;};
    inline string getErrorMonitoringArgs() const { DARABONBA_PTR_GET_DEFAULT(errorMonitoringArgs_, "") };
    inline JobSettings& setErrorMonitoringArgs(string errorMonitoringArgs) { DARABONBA_PTR_SET_VALUE(errorMonitoringArgs_, errorMonitoringArgs) };


    // jobReservedMinutes Field Functions 
    bool hasJobReservedMinutes() const { return this->jobReservedMinutes_ != nullptr;};
    void deleteJobReservedMinutes() { this->jobReservedMinutes_ = nullptr;};
    inline int32_t getJobReservedMinutes() const { DARABONBA_PTR_GET_DEFAULT(jobReservedMinutes_, 0) };
    inline JobSettings& setJobReservedMinutes(int32_t jobReservedMinutes) { DARABONBA_PTR_SET_VALUE(jobReservedMinutes_, jobReservedMinutes) };


    // jobReservedPolicy Field Functions 
    bool hasJobReservedPolicy() const { return this->jobReservedPolicy_ != nullptr;};
    void deleteJobReservedPolicy() { this->jobReservedPolicy_ = nullptr;};
    inline string getJobReservedPolicy() const { DARABONBA_PTR_GET_DEFAULT(jobReservedPolicy_, "") };
    inline JobSettings& setJobReservedPolicy(string jobReservedPolicy) { DARABONBA_PTR_SET_VALUE(jobReservedPolicy_, jobReservedPolicy) };


    // modelConfig Field Functions 
    bool hasModelConfig() const { return this->modelConfig_ != nullptr;};
    void deleteModelConfig() { this->modelConfig_ = nullptr;};
    inline const ModelConfig & getModelConfig() const { DARABONBA_PTR_GET_CONST(modelConfig_, ModelConfig) };
    inline ModelConfig getModelConfig() { DARABONBA_PTR_GET(modelConfig_, ModelConfig) };
    inline JobSettings& setModelConfig(const ModelConfig & modelConfig) { DARABONBA_PTR_SET_VALUE(modelConfig_, modelConfig) };
    inline JobSettings& setModelConfig(ModelConfig && modelConfig) { DARABONBA_PTR_SET_RVALUE(modelConfig_, modelConfig) };


    // oversoldType Field Functions 
    bool hasOversoldType() const { return this->oversoldType_ != nullptr;};
    void deleteOversoldType() { this->oversoldType_ = nullptr;};
    inline string getOversoldType() const { DARABONBA_PTR_GET_DEFAULT(oversoldType_, "") };
    inline JobSettings& setOversoldType(string oversoldType) { DARABONBA_PTR_SET_VALUE(oversoldType_, oversoldType) };


    // perfTracker Field Functions 
    bool hasPerfTracker() const { return this->perfTracker_ != nullptr;};
    void deletePerfTracker() { this->perfTracker_ = nullptr;};
    inline const JobSettings::PerfTracker & getPerfTracker() const { DARABONBA_PTR_GET_CONST(perfTracker_, JobSettings::PerfTracker) };
    inline JobSettings::PerfTracker getPerfTracker() { DARABONBA_PTR_GET(perfTracker_, JobSettings::PerfTracker) };
    inline JobSettings& setPerfTracker(const JobSettings::PerfTracker & perfTracker) { DARABONBA_PTR_SET_VALUE(perfTracker_, perfTracker) };
    inline JobSettings& setPerfTracker(JobSettings::PerfTracker && perfTracker) { DARABONBA_PTR_SET_RVALUE(perfTracker_, perfTracker) };


    // pipelineId Field Functions 
    bool hasPipelineId() const { return this->pipelineId_ != nullptr;};
    void deletePipelineId() { this->pipelineId_ = nullptr;};
    inline string getPipelineId() const { DARABONBA_PTR_GET_DEFAULT(pipelineId_, "") };
    inline JobSettings& setPipelineId(string pipelineId) { DARABONBA_PTR_SET_VALUE(pipelineId_, pipelineId) };


    // sanityCheckArgs Field Functions 
    bool hasSanityCheckArgs() const { return this->sanityCheckArgs_ != nullptr;};
    void deleteSanityCheckArgs() { this->sanityCheckArgs_ = nullptr;};
    inline string getSanityCheckArgs() const { DARABONBA_PTR_GET_DEFAULT(sanityCheckArgs_, "") };
    inline JobSettings& setSanityCheckArgs(string sanityCheckArgs) { DARABONBA_PTR_SET_VALUE(sanityCheckArgs_, sanityCheckArgs) };


    // shell Field Functions 
    bool hasShell() const { return this->shell_ != nullptr;};
    void deleteShell() { this->shell_ = nullptr;};
    inline string getShell() const { DARABONBA_PTR_GET_DEFAULT(shell_, "") };
    inline JobSettings& setShell(string shell) { DARABONBA_PTR_SET_VALUE(shell_, shell) };


    // tags Field Functions 
    bool hasTags() const { return this->tags_ != nullptr;};
    void deleteTags() { this->tags_ = nullptr;};
    inline const map<string, string> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, map<string, string>) };
    inline map<string, string> getTags() { DARABONBA_PTR_GET(tags_, map<string, string>) };
    inline JobSettings& setTags(const map<string, string> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
    inline JobSettings& setTags(map<string, string> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


    // terminationGracePeriodSeconds Field Functions 
    bool hasTerminationGracePeriodSeconds() const { return this->terminationGracePeriodSeconds_ != nullptr;};
    void deleteTerminationGracePeriodSeconds() { this->terminationGracePeriodSeconds_ = nullptr;};
    inline int64_t getTerminationGracePeriodSeconds() const { DARABONBA_PTR_GET_DEFAULT(terminationGracePeriodSeconds_, 0L) };
    inline JobSettings& setTerminationGracePeriodSeconds(int64_t terminationGracePeriodSeconds) { DARABONBA_PTR_SET_VALUE(terminationGracePeriodSeconds_, terminationGracePeriodSeconds) };


  protected:
    // The additional advanced parameter settings.
    Darabonba::Json advancedSettings_ {};
    // Specifies whether to mount all RDMA network interface controllers (NICs).
    shared_ptr<bool> allocateAllRDMADevices_ {};
    // Specifies whether to allow the job to be scheduled to nodes that are marked as unschedulable or included in the workspace blacklist. When enabled, node status checks are skipped and the corresponding bypass configurations are applied.
    shared_ptr<bool> allowUnschedulableNodes_ {};
    // The ID of the business user associated with the job.
    shared_ptr<string> businessUserId_ {};
    // The caller.
    shared_ptr<string> caller_ {};
    // The cross-account VPC configuration. Currently, only one VPC is allowed.
    shared_ptr<vector<UserVpc>> crossAccountVpcs_ {};
    // The DataJuicer job configuration.
    shared_ptr<DataJuicerConfig> dataJuicerConfig_ {};
    // Specifies whether to skip the ECS inventory check. Valid values:
    // - true
    // - false
    shared_ptr<bool> disableEcsStockCheck_ {};
    // The NVIDIA driver configuration.
    shared_ptr<string> driver_ {};
    // The maximum number of restarts for an elastic spot job.
    shared_ptr<int32_t> elasticSpotJobMaxRestartTimes_ {};
    // The CPU affinity settings. This setting takes effect only when general-purpose computing subscription resources are used.
    shared_ptr<bool> enableCPUAffinity_ {};
    // Specifies whether to enable the DSW development mode for the job. When enabled, a sidecar container is injected into the pod.
    shared_ptr<bool> enableDSWDev_ {};
    // Specifies whether to enable fault tolerance monitoring for the job. Valid values:
    // - true
    // - false
    shared_ptr<bool> enableErrorMonitoringInAIMaster_ {};
    // Specifies whether to allow job nodes to communicate with each other over SSH. The image must have SSHD built in. This parameter takes effect only for PyTorch jobs that use self-managed computing resources. Valid values:
    // - true
    // - false
    shared_ptr<bool> enableIntraJobSSH_ {};
    // Specifies whether to allow OSS append writes. Valid values:
    // - true
    // - false
    shared_ptr<bool> enableOssAppend_ {};
    // Specifies whether to allow the job to use RDMA. Valid values:
    // - true
    // - false
    shared_ptr<bool> enableRDMA_ {};
    // Specifies whether to enable the computing power health check for the job. Valid values:
    // - true
    // - false
    shared_ptr<bool> enableSanityCheck_ {};
    // Specifies whether to allow the job to use tide resources. Valid values:
    // - true
    // - false
    shared_ptr<bool> enableTideResource_ {};
    // The configuration parameters for fault tolerance monitoring after it is enabled, such as specifying whether to enable log hang-based detection.
    shared_ptr<string> errorMonitoringArgs_ {};
    // The retention duration after the job is completed, in minutes.
    shared_ptr<int32_t> jobReservedMinutes_ {};
    // The retention policy after the job is completed.
    shared_ptr<string> jobReservedPolicy_ {};
    // The output model configuration. This parameter takes effect only in joint training scenarios.
    shared_ptr<ModelConfig> modelConfig_ {};
    // The oversold resource usage mode for the job (not accepted, accepted, or only accepted).
    shared_ptr<string> oversoldType_ {};
    // The performance collection configuration for training jobs, which is used to control whether to enable PerfTracker and configure the collection step range and other collection parameters. Only PyTorchJob-type jobs are supported.
    shared_ptr<JobSettings::PerfTracker> perfTracker_ {};
    // The pipeline ID.
    shared_ptr<string> pipelineId_ {};
    // The configuration parameters for the computing power health check.
    shared_ptr<string> sanityCheckArgs_ {};
    // The shell used to execute job commands, which can be /bin/sh or /bin/bash.
    shared_ptr<string> shell_ {};
    // The custom tags.
    shared_ptr<map<string, string>> tags_ {};
    // The grace period to wait for the pod to exit when the job is terminated, in seconds.
    shared_ptr<int64_t> terminationGracePeriodSeconds_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
