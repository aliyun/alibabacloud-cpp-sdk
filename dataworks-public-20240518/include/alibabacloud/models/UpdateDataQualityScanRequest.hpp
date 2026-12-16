// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEDATAQUALITYSCANREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEDATAQUALITYSCANREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class UpdateDataQualityScanRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateDataQualityScanRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ComputeResource, computeResource_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Hooks, hooks_);
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Owner, owner_);
      DARABONBA_PTR_TO_JSON(Parameters, parameters_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(RuntimeResource, runtimeResource_);
      DARABONBA_PTR_TO_JSON(Spec, spec_);
      DARABONBA_PTR_TO_JSON(Trigger, trigger_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateDataQualityScanRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ComputeResource, computeResource_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Hooks, hooks_);
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Owner, owner_);
      DARABONBA_PTR_FROM_JSON(Parameters, parameters_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(RuntimeResource, runtimeResource_);
      DARABONBA_PTR_FROM_JSON(Spec, spec_);
      DARABONBA_PTR_FROM_JSON(Trigger, trigger_);
    };
    UpdateDataQualityScanRequest() = default ;
    UpdateDataQualityScanRequest(const UpdateDataQualityScanRequest &) = default ;
    UpdateDataQualityScanRequest(UpdateDataQualityScanRequest &&) = default ;
    UpdateDataQualityScanRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateDataQualityScanRequest() = default ;
    UpdateDataQualityScanRequest& operator=(const UpdateDataQualityScanRequest &) = default ;
    UpdateDataQualityScanRequest& operator=(UpdateDataQualityScanRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Trigger : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Trigger& obj) { 
        DARABONBA_PTR_TO_JSON(TaskIds, taskIds_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, Trigger& obj) { 
        DARABONBA_PTR_FROM_JSON(TaskIds, taskIds_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
      };
      Trigger() = default ;
      Trigger(const Trigger &) = default ;
      Trigger(Trigger &&) = default ;
      Trigger(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Trigger() = default ;
      Trigger& operator=(const Trigger &) = default ;
      Trigger& operator=(Trigger &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->taskIds_ == nullptr
        && this->type_ == nullptr; };
      // taskIds Field Functions 
      bool hasTaskIds() const { return this->taskIds_ != nullptr;};
      void deleteTaskIds() { this->taskIds_ = nullptr;};
      inline const vector<int64_t> & getTaskIds() const { DARABONBA_PTR_GET_CONST(taskIds_, vector<int64_t>) };
      inline vector<int64_t> getTaskIds() { DARABONBA_PTR_GET(taskIds_, vector<int64_t>) };
      inline Trigger& setTaskIds(const vector<int64_t> & taskIds) { DARABONBA_PTR_SET_VALUE(taskIds_, taskIds) };
      inline Trigger& setTaskIds(vector<int64_t> && taskIds) { DARABONBA_PTR_SET_RVALUE(taskIds_, taskIds) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Trigger& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The IDs of the scheduled tasks that trigger the data quality scan when the trigger method is set to BySchedule.
      shared_ptr<vector<int64_t>> taskIds_ {};
      // The trigger method for the data quality scan. Valid values:
      // - ByManual: Triggered manually. This is the default value.
      // - BySchedule: Triggered by a scheduled task instance.
      shared_ptr<string> type_ {};
    };

    class RuntimeResource : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const RuntimeResource& obj) { 
        DARABONBA_PTR_TO_JSON(Cu, cu_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(Image, image_);
      };
      friend void from_json(const Darabonba::Json& j, RuntimeResource& obj) { 
        DARABONBA_PTR_FROM_JSON(Cu, cu_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(Image, image_);
      };
      RuntimeResource() = default ;
      RuntimeResource(const RuntimeResource &) = default ;
      RuntimeResource(RuntimeResource &&) = default ;
      RuntimeResource(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~RuntimeResource() = default ;
      RuntimeResource& operator=(const RuntimeResource &) = default ;
      RuntimeResource& operator=(RuntimeResource &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->cu_ == nullptr
        && this->id_ == nullptr && this->image_ == nullptr; };
      // cu Field Functions 
      bool hasCu() const { return this->cu_ != nullptr;};
      void deleteCu() { this->cu_ = nullptr;};
      inline float getCu() const { DARABONBA_PTR_GET_DEFAULT(cu_, 0.0) };
      inline RuntimeResource& setCu(float cu) { DARABONBA_PTR_SET_VALUE(cu_, cu) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
      inline RuntimeResource& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // image Field Functions 
      bool hasImage() const { return this->image_ != nullptr;};
      void deleteImage() { this->image_ = nullptr;};
      inline string getImage() const { DARABONBA_PTR_GET_DEFAULT(image_, "") };
      inline RuntimeResource& setImage(string image) { DARABONBA_PTR_SET_VALUE(image_, image) };


    protected:
      // The number of compute units (CUs) consumed by the runtime configuration.
      shared_ptr<float> cu_ {};
      // The ID of the resource group.
      shared_ptr<string> id_ {};
      // The ID of the image used in the task runtime configuration.
      shared_ptr<string> image_ {};
    };

    class Parameters : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Parameters& obj) { 
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, Parameters& obj) { 
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      Parameters() = default ;
      Parameters(const Parameters &) = default ;
      Parameters(Parameters &&) = default ;
      Parameters(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Parameters() = default ;
      Parameters& operator=(const Parameters &) = default ;
      Parameters& operator=(Parameters &&) = default ;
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
      inline Parameters& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline Parameters& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // The name of the parameter.
      shared_ptr<string> name_ {};
      // The value of the parameter.
      shared_ptr<string> value_ {};
    };

    class Hooks : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Hooks& obj) { 
        DARABONBA_PTR_TO_JSON(Condition, condition_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, Hooks& obj) { 
        DARABONBA_PTR_FROM_JSON(Condition, condition_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
      };
      Hooks() = default ;
      Hooks(const Hooks &) = default ;
      Hooks(Hooks &&) = default ;
      Hooks(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Hooks() = default ;
      Hooks& operator=(const Hooks &) = default ;
      Hooks& operator=(Hooks &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->condition_ == nullptr
        && this->type_ == nullptr; };
      // condition Field Functions 
      bool hasCondition() const { return this->condition_ != nullptr;};
      void deleteCondition() { this->condition_ = nullptr;};
      inline string getCondition() const { DARABONBA_PTR_GET_DEFAULT(condition_, "") };
      inline Hooks& setCondition(string condition) { DARABONBA_PTR_SET_VALUE(condition_, condition) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Hooks& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The trigger condition of the hook. When this condition is met, the hook is triggered. Currently, only one expression syntax is supported:
      // 
      // Specify multiple groups of rule severity levels and rule check statuses. For example, `results.any { r -> r.status == \"Fail\" && r.rule.severity == \"Normal\" || r.status == \"Error\" && r.rule.severity == \"High\" || r.status == \"Warn\" && r.rule.severity == \"High\" }` indicates that the condition is met if any of the executed rules meet the following criteria: a rule with a severity of Normal has a check status of Fail, a rule with a severity of High has a check status of Error, or a rule with a severity of High has a check status of Warn. The enum values for severity in the conditional expression are the same as those in the spec, and the enum values for status are the same as those in DataQualityResult.
      shared_ptr<string> condition_ {};
      // The type of the hook. Valid values:
      // - BlockTaskInstance: Blocks the scheduling of the task instance.
      shared_ptr<string> type_ {};
    };

    class ComputeResource : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ComputeResource& obj) { 
        DARABONBA_PTR_TO_JSON(EnvType, envType_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Runtime, runtime_);
      };
      friend void from_json(const Darabonba::Json& j, ComputeResource& obj) { 
        DARABONBA_PTR_FROM_JSON(EnvType, envType_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Runtime, runtime_);
      };
      ComputeResource() = default ;
      ComputeResource(const ComputeResource &) = default ;
      ComputeResource(ComputeResource &&) = default ;
      ComputeResource(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ComputeResource() = default ;
      ComputeResource& operator=(const ComputeResource &) = default ;
      ComputeResource& operator=(ComputeResource &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Runtime : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Runtime& obj) { 
          DARABONBA_PTR_TO_JSON(Engine, engine_);
          DARABONBA_ANY_TO_JSON(HiveConf, hiveConf_);
          DARABONBA_ANY_TO_JSON(SparkConf, sparkConf_);
        };
        friend void from_json(const Darabonba::Json& j, Runtime& obj) { 
          DARABONBA_PTR_FROM_JSON(Engine, engine_);
          DARABONBA_ANY_FROM_JSON(HiveConf, hiveConf_);
          DARABONBA_ANY_FROM_JSON(SparkConf, sparkConf_);
        };
        Runtime() = default ;
        Runtime(const Runtime &) = default ;
        Runtime(Runtime &&) = default ;
        Runtime(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Runtime() = default ;
        Runtime& operator=(const Runtime &) = default ;
        Runtime& operator=(Runtime &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->engine_ == nullptr
        && this->hiveConf_ == nullptr && this->sparkConf_ == nullptr; };
        // engine Field Functions 
        bool hasEngine() const { return this->engine_ != nullptr;};
        void deleteEngine() { this->engine_ = nullptr;};
        inline string getEngine() const { DARABONBA_PTR_GET_DEFAULT(engine_, "") };
        inline Runtime& setEngine(string engine) { DARABONBA_PTR_SET_VALUE(engine_, engine) };


        // hiveConf Field Functions 
        bool hasHiveConf() const { return this->hiveConf_ != nullptr;};
        void deleteHiveConf() { this->hiveConf_ = nullptr;};
        inline         const Darabonba::Json & getHiveConf() const { DARABONBA_GET(hiveConf_) };
        Darabonba::Json & getHiveConf() { DARABONBA_GET(hiveConf_) };
        inline Runtime& setHiveConf(const Darabonba::Json & hiveConf) { DARABONBA_SET_VALUE(hiveConf_, hiveConf) };
        inline Runtime& setHiveConf(Darabonba::Json && hiveConf) { DARABONBA_SET_RVALUE(hiveConf_, hiveConf) };


        // sparkConf Field Functions 
        bool hasSparkConf() const { return this->sparkConf_ != nullptr;};
        void deleteSparkConf() { this->sparkConf_ = nullptr;};
        inline         const Darabonba::Json & getSparkConf() const { DARABONBA_GET(sparkConf_) };
        Darabonba::Json & getSparkConf() { DARABONBA_GET(sparkConf_) };
        inline Runtime& setSparkConf(const Darabonba::Json & sparkConf) { DARABONBA_SET_VALUE(sparkConf_, sparkConf) };
        inline Runtime& setSparkConf(Darabonba::Json && sparkConf) { DARABONBA_SET_RVALUE(sparkConf_, sparkConf) };


      protected:
        // The type of the engine. Only the E-MapReduce (EMR) compute engine supports this setting. Valid values:
        // - Hive: Hive SQL
        // - Spark: Spark SQL
        // - Kyuubi
        shared_ptr<string> engine_ {};
        // The advanced parameter settings for the Hive engine. Currently, you can only use mapreduce.job.queuename to specify a queue.
        Darabonba::Json hiveConf_ {};
        // The advanced parameter settings for the Spark engine. Currently, you can only use spark.yarn.queue to specify a queue.
        Darabonba::Json sparkConf_ {};
      };

      virtual bool empty() const override { return this->envType_ == nullptr
        && this->name_ == nullptr && this->runtime_ == nullptr; };
      // envType Field Functions 
      bool hasEnvType() const { return this->envType_ != nullptr;};
      void deleteEnvType() { this->envType_ = nullptr;};
      inline string getEnvType() const { DARABONBA_PTR_GET_DEFAULT(envType_, "") };
      inline ComputeResource& setEnvType(string envType) { DARABONBA_PTR_SET_VALUE(envType_, envType) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline ComputeResource& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // runtime Field Functions 
      bool hasRuntime() const { return this->runtime_ != nullptr;};
      void deleteRuntime() { this->runtime_ = nullptr;};
      inline const ComputeResource::Runtime & getRuntime() const { DARABONBA_PTR_GET_CONST(runtime_, ComputeResource::Runtime) };
      inline ComputeResource::Runtime getRuntime() { DARABONBA_PTR_GET(runtime_, ComputeResource::Runtime) };
      inline ComputeResource& setRuntime(const ComputeResource::Runtime & runtime) { DARABONBA_PTR_SET_VALUE(runtime_, runtime) };
      inline ComputeResource& setRuntime(ComputeResource::Runtime && runtime) { DARABONBA_PTR_SET_RVALUE(runtime_, runtime) };


    protected:
      // The project environment to which the compute engine belongs. Valid values:
      // - Prod: production environment
      // - Dev: development environment
      shared_ptr<string> envType_ {};
      // The name of the compute engine, which serves as a unique identifier.
      shared_ptr<string> name_ {};
      // The advanced settings for using the compute engine.
      shared_ptr<ComputeResource::Runtime> runtime_ {};
    };

    virtual bool empty() const override { return this->computeResource_ == nullptr
        && this->description_ == nullptr && this->hooks_ == nullptr && this->id_ == nullptr && this->name_ == nullptr && this->owner_ == nullptr
        && this->parameters_ == nullptr && this->projectId_ == nullptr && this->runtimeResource_ == nullptr && this->spec_ == nullptr && this->trigger_ == nullptr; };
    // computeResource Field Functions 
    bool hasComputeResource() const { return this->computeResource_ != nullptr;};
    void deleteComputeResource() { this->computeResource_ = nullptr;};
    inline const UpdateDataQualityScanRequest::ComputeResource & getComputeResource() const { DARABONBA_PTR_GET_CONST(computeResource_, UpdateDataQualityScanRequest::ComputeResource) };
    inline UpdateDataQualityScanRequest::ComputeResource getComputeResource() { DARABONBA_PTR_GET(computeResource_, UpdateDataQualityScanRequest::ComputeResource) };
    inline UpdateDataQualityScanRequest& setComputeResource(const UpdateDataQualityScanRequest::ComputeResource & computeResource) { DARABONBA_PTR_SET_VALUE(computeResource_, computeResource) };
    inline UpdateDataQualityScanRequest& setComputeResource(UpdateDataQualityScanRequest::ComputeResource && computeResource) { DARABONBA_PTR_SET_RVALUE(computeResource_, computeResource) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline UpdateDataQualityScanRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // hooks Field Functions 
    bool hasHooks() const { return this->hooks_ != nullptr;};
    void deleteHooks() { this->hooks_ = nullptr;};
    inline const vector<UpdateDataQualityScanRequest::Hooks> & getHooks() const { DARABONBA_PTR_GET_CONST(hooks_, vector<UpdateDataQualityScanRequest::Hooks>) };
    inline vector<UpdateDataQualityScanRequest::Hooks> getHooks() { DARABONBA_PTR_GET(hooks_, vector<UpdateDataQualityScanRequest::Hooks>) };
    inline UpdateDataQualityScanRequest& setHooks(const vector<UpdateDataQualityScanRequest::Hooks> & hooks) { DARABONBA_PTR_SET_VALUE(hooks_, hooks) };
    inline UpdateDataQualityScanRequest& setHooks(vector<UpdateDataQualityScanRequest::Hooks> && hooks) { DARABONBA_PTR_SET_RVALUE(hooks_, hooks) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
    inline UpdateDataQualityScanRequest& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline UpdateDataQualityScanRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // owner Field Functions 
    bool hasOwner() const { return this->owner_ != nullptr;};
    void deleteOwner() { this->owner_ = nullptr;};
    inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
    inline UpdateDataQualityScanRequest& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


    // parameters Field Functions 
    bool hasParameters() const { return this->parameters_ != nullptr;};
    void deleteParameters() { this->parameters_ = nullptr;};
    inline const vector<UpdateDataQualityScanRequest::Parameters> & getParameters() const { DARABONBA_PTR_GET_CONST(parameters_, vector<UpdateDataQualityScanRequest::Parameters>) };
    inline vector<UpdateDataQualityScanRequest::Parameters> getParameters() { DARABONBA_PTR_GET(parameters_, vector<UpdateDataQualityScanRequest::Parameters>) };
    inline UpdateDataQualityScanRequest& setParameters(const vector<UpdateDataQualityScanRequest::Parameters> & parameters) { DARABONBA_PTR_SET_VALUE(parameters_, parameters) };
    inline UpdateDataQualityScanRequest& setParameters(vector<UpdateDataQualityScanRequest::Parameters> && parameters) { DARABONBA_PTR_SET_RVALUE(parameters_, parameters) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline UpdateDataQualityScanRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // runtimeResource Field Functions 
    bool hasRuntimeResource() const { return this->runtimeResource_ != nullptr;};
    void deleteRuntimeResource() { this->runtimeResource_ = nullptr;};
    inline const UpdateDataQualityScanRequest::RuntimeResource & getRuntimeResource() const { DARABONBA_PTR_GET_CONST(runtimeResource_, UpdateDataQualityScanRequest::RuntimeResource) };
    inline UpdateDataQualityScanRequest::RuntimeResource getRuntimeResource() { DARABONBA_PTR_GET(runtimeResource_, UpdateDataQualityScanRequest::RuntimeResource) };
    inline UpdateDataQualityScanRequest& setRuntimeResource(const UpdateDataQualityScanRequest::RuntimeResource & runtimeResource) { DARABONBA_PTR_SET_VALUE(runtimeResource_, runtimeResource) };
    inline UpdateDataQualityScanRequest& setRuntimeResource(UpdateDataQualityScanRequest::RuntimeResource && runtimeResource) { DARABONBA_PTR_SET_RVALUE(runtimeResource_, runtimeResource) };


    // spec Field Functions 
    bool hasSpec() const { return this->spec_ != nullptr;};
    void deleteSpec() { this->spec_ = nullptr;};
    inline string getSpec() const { DARABONBA_PTR_GET_DEFAULT(spec_, "") };
    inline UpdateDataQualityScanRequest& setSpec(string spec) { DARABONBA_PTR_SET_VALUE(spec_, spec) };


    // trigger Field Functions 
    bool hasTrigger() const { return this->trigger_ != nullptr;};
    void deleteTrigger() { this->trigger_ = nullptr;};
    inline const UpdateDataQualityScanRequest::Trigger & getTrigger() const { DARABONBA_PTR_GET_CONST(trigger_, UpdateDataQualityScanRequest::Trigger) };
    inline UpdateDataQualityScanRequest::Trigger getTrigger() { DARABONBA_PTR_GET(trigger_, UpdateDataQualityScanRequest::Trigger) };
    inline UpdateDataQualityScanRequest& setTrigger(const UpdateDataQualityScanRequest::Trigger & trigger) { DARABONBA_PTR_SET_VALUE(trigger_, trigger) };
    inline UpdateDataQualityScanRequest& setTrigger(UpdateDataQualityScanRequest::Trigger && trigger) { DARABONBA_PTR_SET_RVALUE(trigger_, trigger) };


  protected:
    // The compute engine used when the data quality scan runs. This parameter is optional. If you do not specify this parameter, the data source connection specified in the spec is used.
    shared_ptr<UpdateDataQualityScanRequest::ComputeResource> computeResource_ {};
    // The description of the data quality scan.
    shared_ptr<string> description_ {};
    // The hook configurations that take effect after the data quality scan finishes running.
    shared_ptr<vector<UpdateDataQualityScanRequest::Hooks>> hooks_ {};
    // The ID of the data quality scan. You can obtain the ID from the `PageInfo.DataQualityScans[].Id` parameter returned by the [ListDataQualityScans](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListDataQualityScans) operation.
    shared_ptr<int64_t> id_ {};
    // The name of the data quality scan.
    shared_ptr<string> name_ {};
    // The user ID of the owner of the data quality scan.
    shared_ptr<string> owner_ {};
    // The execution parameters defined for the data quality scan.
    shared_ptr<vector<UpdateDataQualityScanRequest::Parameters>> parameters_ {};
    // The ID of the DataWorks workspace to which the data quality scan belongs. You can call the [ListProjects](https://help.aliyun.com/document_detail/2852607.html) operation to obtain the workspace ID.
    shared_ptr<int64_t> projectId_ {};
    // The resource group used when the data quality scan runs.
    shared_ptr<UpdateDataQualityScanRequest::RuntimeResource> runtimeResource_ {};
    // The spec code of the data quality scan. This parameter is required. For more information, see [Data quality spec configuration guide](https://help.aliyun.com/document_detail/2963394.html).
    shared_ptr<string> spec_ {};
    // The trigger settings for the data quality scan.
    shared_ptr<UpdateDataQualityScanRequest::Trigger> trigger_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
