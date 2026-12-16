// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TASKSCENARIOROUTING_HPP_
#define ALIBABACLOUD_MODELS_TASKSCENARIOROUTING_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class TaskScenarioRouting : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TaskScenarioRouting& obj) { 
      DARABONBA_PTR_TO_JSON(fallbackModel, fallbackModel_);
      DARABONBA_PTR_TO_JSON(scenarios, scenarios_);
    };
    friend void from_json(const Darabonba::Json& j, TaskScenarioRouting& obj) { 
      DARABONBA_PTR_FROM_JSON(fallbackModel, fallbackModel_);
      DARABONBA_PTR_FROM_JSON(scenarios, scenarios_);
    };
    TaskScenarioRouting() = default ;
    TaskScenarioRouting(const TaskScenarioRouting &) = default ;
    TaskScenarioRouting(TaskScenarioRouting &&) = default ;
    TaskScenarioRouting(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TaskScenarioRouting() = default ;
    TaskScenarioRouting& operator=(const TaskScenarioRouting &) = default ;
    TaskScenarioRouting& operator=(TaskScenarioRouting &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Scenarios : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Scenarios& obj) { 
        DARABONBA_PTR_TO_JSON(code, code_);
        DARABONBA_PTR_TO_JSON(description, description_);
        DARABONBA_PTR_TO_JSON(target, target_);
      };
      friend void from_json(const Darabonba::Json& j, Scenarios& obj) { 
        DARABONBA_PTR_FROM_JSON(code, code_);
        DARABONBA_PTR_FROM_JSON(description, description_);
        DARABONBA_PTR_FROM_JSON(target, target_);
      };
      Scenarios() = default ;
      Scenarios(const Scenarios &) = default ;
      Scenarios(Scenarios &&) = default ;
      Scenarios(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Scenarios() = default ;
      Scenarios& operator=(const Scenarios &) = default ;
      Scenarios& operator=(Scenarios &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Target : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Target& obj) { 
          DARABONBA_PTR_TO_JSON(modelName, modelName_);
          DARABONBA_PTR_TO_JSON(provider, provider_);
          DARABONBA_PTR_TO_JSON(serviceId, serviceId_);
        };
        friend void from_json(const Darabonba::Json& j, Target& obj) { 
          DARABONBA_PTR_FROM_JSON(modelName, modelName_);
          DARABONBA_PTR_FROM_JSON(provider, provider_);
          DARABONBA_PTR_FROM_JSON(serviceId, serviceId_);
        };
        Target() = default ;
        Target(const Target &) = default ;
        Target(Target &&) = default ;
        Target(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Target() = default ;
        Target& operator=(const Target &) = default ;
        Target& operator=(Target &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->modelName_ == nullptr
        && this->provider_ == nullptr && this->serviceId_ == nullptr; };
        // modelName Field Functions 
        bool hasModelName() const { return this->modelName_ != nullptr;};
        void deleteModelName() { this->modelName_ = nullptr;};
        inline string getModelName() const { DARABONBA_PTR_GET_DEFAULT(modelName_, "") };
        inline Target& setModelName(string modelName) { DARABONBA_PTR_SET_VALUE(modelName_, modelName) };


        // provider Field Functions 
        bool hasProvider() const { return this->provider_ != nullptr;};
        void deleteProvider() { this->provider_ = nullptr;};
        inline string getProvider() const { DARABONBA_PTR_GET_DEFAULT(provider_, "") };
        inline Target& setProvider(string provider) { DARABONBA_PTR_SET_VALUE(provider_, provider) };


        // serviceId Field Functions 
        bool hasServiceId() const { return this->serviceId_ != nullptr;};
        void deleteServiceId() { this->serviceId_ = nullptr;};
        inline string getServiceId() const { DARABONBA_PTR_GET_DEFAULT(serviceId_, "") };
        inline Target& setServiceId(string serviceId) { DARABONBA_PTR_SET_VALUE(serviceId_, serviceId) };


      protected:
        // The model name. This field is required when a target is specified. For Bring Your Own Key (BYOK), enter the model name in the service. For system targets, enter the systemModelName from the catalog.
        shared_ptr<string> modelName_ {};
        // The provider. For system targets, set this parameter to aigw-system-default and specify the system alias in modelName. The alias is resolved to the actual execution model during publishing. Specify either this parameter or serviceId.
        shared_ptr<string> provider_ {};
        // The ID of the AI service to which the BYOK model belongs. Specify either this parameter or provider.
        shared_ptr<string> serviceId_ {};
      };

      virtual bool empty() const override { return this->code_ == nullptr
        && this->description_ == nullptr && this->target_ == nullptr; };
      // code Field Functions 
      bool hasCode() const { return this->code_ != nullptr;};
      void deleteCode() { this->code_ = nullptr;};
      inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
      inline Scenarios& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Scenarios& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // target Field Functions 
      bool hasTarget() const { return this->target_ != nullptr;};
      void deleteTarget() { this->target_ = nullptr;};
      inline const Scenarios::Target & getTarget() const { DARABONBA_PTR_GET_CONST(target_, Scenarios::Target) };
      inline Scenarios::Target getTarget() { DARABONBA_PTR_GET(target_, Scenarios::Target) };
      inline Scenarios& setTarget(const Scenarios::Target & target) { DARABONBA_PTR_SET_VALUE(target_, target) };
      inline Scenarios& setTarget(Scenarios::Target && target) { DARABONBA_PTR_SET_RVALUE(target_, target) };


    protected:
      // The category code. This field is required. The code must be 1 to 20 characters in length and cannot be the reserved value other.
      shared_ptr<string> code_ {};
      // The category description. This field is required. The description must be 1 to 100 characters in length.
      shared_ptr<string> description_ {};
      // The target execution model bound to the custom category. This field is required.
      shared_ptr<Scenarios::Target> target_ {};
    };

    class FallbackModel : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const FallbackModel& obj) { 
        DARABONBA_PTR_TO_JSON(modelName, modelName_);
        DARABONBA_PTR_TO_JSON(provider, provider_);
        DARABONBA_PTR_TO_JSON(serviceId, serviceId_);
      };
      friend void from_json(const Darabonba::Json& j, FallbackModel& obj) { 
        DARABONBA_PTR_FROM_JSON(modelName, modelName_);
        DARABONBA_PTR_FROM_JSON(provider, provider_);
        DARABONBA_PTR_FROM_JSON(serviceId, serviceId_);
      };
      FallbackModel() = default ;
      FallbackModel(const FallbackModel &) = default ;
      FallbackModel(FallbackModel &&) = default ;
      FallbackModel(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~FallbackModel() = default ;
      FallbackModel& operator=(const FallbackModel &) = default ;
      FallbackModel& operator=(FallbackModel &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->modelName_ == nullptr
        && this->provider_ == nullptr && this->serviceId_ == nullptr; };
      // modelName Field Functions 
      bool hasModelName() const { return this->modelName_ != nullptr;};
      void deleteModelName() { this->modelName_ = nullptr;};
      inline string getModelName() const { DARABONBA_PTR_GET_DEFAULT(modelName_, "") };
      inline FallbackModel& setModelName(string modelName) { DARABONBA_PTR_SET_VALUE(modelName_, modelName) };


      // provider Field Functions 
      bool hasProvider() const { return this->provider_ != nullptr;};
      void deleteProvider() { this->provider_ = nullptr;};
      inline string getProvider() const { DARABONBA_PTR_GET_DEFAULT(provider_, "") };
      inline FallbackModel& setProvider(string provider) { DARABONBA_PTR_SET_VALUE(provider_, provider) };


      // serviceId Field Functions 
      bool hasServiceId() const { return this->serviceId_ != nullptr;};
      void deleteServiceId() { this->serviceId_ = nullptr;};
      inline string getServiceId() const { DARABONBA_PTR_GET_DEFAULT(serviceId_, "") };
      inline FallbackModel& setServiceId(string serviceId) { DARABONBA_PTR_SET_VALUE(serviceId_, serviceId) };


    protected:
      // The model name. This field is required when a target is specified. For Bring Your Own Key (BYOK), enter the model name in the service. For system targets, enter the systemModelName from the catalog.
      shared_ptr<string> modelName_ {};
      // The provider. For system targets, set this parameter to aigw-system-default and specify the system alias in modelName. The alias is resolved to the actual execution model during publishing. Specify either this parameter or serviceId.
      shared_ptr<string> provider_ {};
      // The ID of the AI service to which the BYOK model belongs. Specify either this parameter or provider.
      shared_ptr<string> serviceId_ {};
    };

    virtual bool empty() const override { return this->fallbackModel_ == nullptr
        && this->scenarios_ == nullptr; };
    // fallbackModel Field Functions 
    bool hasFallbackModel() const { return this->fallbackModel_ != nullptr;};
    void deleteFallbackModel() { this->fallbackModel_ = nullptr;};
    inline const TaskScenarioRouting::FallbackModel & getFallbackModel() const { DARABONBA_PTR_GET_CONST(fallbackModel_, TaskScenarioRouting::FallbackModel) };
    inline TaskScenarioRouting::FallbackModel getFallbackModel() { DARABONBA_PTR_GET(fallbackModel_, TaskScenarioRouting::FallbackModel) };
    inline TaskScenarioRouting& setFallbackModel(const TaskScenarioRouting::FallbackModel & fallbackModel) { DARABONBA_PTR_SET_VALUE(fallbackModel_, fallbackModel) };
    inline TaskScenarioRouting& setFallbackModel(TaskScenarioRouting::FallbackModel && fallbackModel) { DARABONBA_PTR_SET_RVALUE(fallbackModel_, fallbackModel) };


    // scenarios Field Functions 
    bool hasScenarios() const { return this->scenarios_ != nullptr;};
    void deleteScenarios() { this->scenarios_ = nullptr;};
    inline const vector<TaskScenarioRouting::Scenarios> & getScenarios() const { DARABONBA_PTR_GET_CONST(scenarios_, vector<TaskScenarioRouting::Scenarios>) };
    inline vector<TaskScenarioRouting::Scenarios> getScenarios() { DARABONBA_PTR_GET(scenarios_, vector<TaskScenarioRouting::Scenarios>) };
    inline TaskScenarioRouting& setScenarios(const vector<TaskScenarioRouting::Scenarios> & scenarios) { DARABONBA_PTR_SET_VALUE(scenarios_, scenarios) };
    inline TaskScenarioRouting& setScenarios(vector<TaskScenarioRouting::Scenarios> && scenarios) { DARABONBA_PTR_SET_RVALUE(scenarios_, scenarios) };


  protected:
    // The fallback model. This field is required when routing by task scenario. The system automatically binds it to the internal other option.
    shared_ptr<TaskScenarioRouting::FallbackModel> fallbackModel_ {};
    // The custom categories for task scenario-based routing. Specify 1 to 10 categories.
    shared_ptr<vector<TaskScenarioRouting::Scenarios>> scenarios_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
