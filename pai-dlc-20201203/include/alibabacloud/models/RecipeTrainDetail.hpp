// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RECIPETRAINDETAIL_HPP_
#define ALIBABACLOUD_MODELS_RECIPETRAINDETAIL_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <alibabacloud/models/RecipeResource.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class RecipeTrainDetail : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RecipeTrainDetail& obj) { 
      DARABONBA_PTR_TO_JSON(Command, command_);
      DARABONBA_PTR_TO_JSON(Envs, envs_);
      DARABONBA_PTR_TO_JSON(Image, image_);
      DARABONBA_PTR_TO_JSON(InferenceImage, inferenceImage_);
      DARABONBA_ANY_TO_JSON(InferenceParamsJson, inferenceParamsJson_);
      DARABONBA_PTR_TO_JSON(InferenceResource, inferenceResource_);
      DARABONBA_PTR_TO_JSON(InferenceResourceId, inferenceResourceId_);
      DARABONBA_PTR_TO_JSON(IsDefaultDetail, isDefaultDetail_);
      DARABONBA_PTR_TO_JSON(Model, model_);
      DARABONBA_PTR_TO_JSON(Renderer, renderer_);
      DARABONBA_PTR_TO_JSON(RuntimeMinutes, runtimeMinutes_);
      DARABONBA_PTR_TO_JSON(SaveIntervalStepsDefault, saveIntervalStepsDefault_);
      DARABONBA_PTR_TO_JSON(TrainResource, trainResource_);
      DARABONBA_PTR_TO_JSON(TrainResourceId, trainResourceId_);
      DARABONBA_PTR_TO_JSON(TrainerMode, trainerMode_);
      DARABONBA_ANY_TO_JSON(TrainingParamsJson, trainingParamsJson_);
    };
    friend void from_json(const Darabonba::Json& j, RecipeTrainDetail& obj) { 
      DARABONBA_PTR_FROM_JSON(Command, command_);
      DARABONBA_PTR_FROM_JSON(Envs, envs_);
      DARABONBA_PTR_FROM_JSON(Image, image_);
      DARABONBA_PTR_FROM_JSON(InferenceImage, inferenceImage_);
      DARABONBA_ANY_FROM_JSON(InferenceParamsJson, inferenceParamsJson_);
      DARABONBA_PTR_FROM_JSON(InferenceResource, inferenceResource_);
      DARABONBA_PTR_FROM_JSON(InferenceResourceId, inferenceResourceId_);
      DARABONBA_PTR_FROM_JSON(IsDefaultDetail, isDefaultDetail_);
      DARABONBA_PTR_FROM_JSON(Model, model_);
      DARABONBA_PTR_FROM_JSON(Renderer, renderer_);
      DARABONBA_PTR_FROM_JSON(RuntimeMinutes, runtimeMinutes_);
      DARABONBA_PTR_FROM_JSON(SaveIntervalStepsDefault, saveIntervalStepsDefault_);
      DARABONBA_PTR_FROM_JSON(TrainResource, trainResource_);
      DARABONBA_PTR_FROM_JSON(TrainResourceId, trainResourceId_);
      DARABONBA_PTR_FROM_JSON(TrainerMode, trainerMode_);
      DARABONBA_ANY_FROM_JSON(TrainingParamsJson, trainingParamsJson_);
    };
    RecipeTrainDetail() = default ;
    RecipeTrainDetail(const RecipeTrainDetail &) = default ;
    RecipeTrainDetail(RecipeTrainDetail &&) = default ;
    RecipeTrainDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RecipeTrainDetail() = default ;
    RecipeTrainDetail& operator=(const RecipeTrainDetail &) = default ;
    RecipeTrainDetail& operator=(RecipeTrainDetail &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->command_ == nullptr
        && this->envs_ == nullptr && this->image_ == nullptr && this->inferenceImage_ == nullptr && this->inferenceParamsJson_ == nullptr && this->inferenceResource_ == nullptr
        && this->inferenceResourceId_ == nullptr && this->isDefaultDetail_ == nullptr && this->model_ == nullptr && this->renderer_ == nullptr && this->runtimeMinutes_ == nullptr
        && this->saveIntervalStepsDefault_ == nullptr && this->trainResource_ == nullptr && this->trainResourceId_ == nullptr && this->trainerMode_ == nullptr && this->trainingParamsJson_ == nullptr; };
    // command Field Functions 
    bool hasCommand() const { return this->command_ != nullptr;};
    void deleteCommand() { this->command_ = nullptr;};
    inline string getCommand() const { DARABONBA_PTR_GET_DEFAULT(command_, "") };
    inline RecipeTrainDetail& setCommand(string command) { DARABONBA_PTR_SET_VALUE(command_, command) };


    // envs Field Functions 
    bool hasEnvs() const { return this->envs_ != nullptr;};
    void deleteEnvs() { this->envs_ = nullptr;};
    inline const map<string, string> & getEnvs() const { DARABONBA_PTR_GET_CONST(envs_, map<string, string>) };
    inline map<string, string> getEnvs() { DARABONBA_PTR_GET(envs_, map<string, string>) };
    inline RecipeTrainDetail& setEnvs(const map<string, string> & envs) { DARABONBA_PTR_SET_VALUE(envs_, envs) };
    inline RecipeTrainDetail& setEnvs(map<string, string> && envs) { DARABONBA_PTR_SET_RVALUE(envs_, envs) };


    // image Field Functions 
    bool hasImage() const { return this->image_ != nullptr;};
    void deleteImage() { this->image_ = nullptr;};
    inline string getImage() const { DARABONBA_PTR_GET_DEFAULT(image_, "") };
    inline RecipeTrainDetail& setImage(string image) { DARABONBA_PTR_SET_VALUE(image_, image) };


    // inferenceImage Field Functions 
    bool hasInferenceImage() const { return this->inferenceImage_ != nullptr;};
    void deleteInferenceImage() { this->inferenceImage_ = nullptr;};
    inline string getInferenceImage() const { DARABONBA_PTR_GET_DEFAULT(inferenceImage_, "") };
    inline RecipeTrainDetail& setInferenceImage(string inferenceImage) { DARABONBA_PTR_SET_VALUE(inferenceImage_, inferenceImage) };


    // inferenceParamsJson Field Functions 
    bool hasInferenceParamsJson() const { return this->inferenceParamsJson_ != nullptr;};
    void deleteInferenceParamsJson() { this->inferenceParamsJson_ = nullptr;};
    inline     const Darabonba::Json & getInferenceParamsJson() const { DARABONBA_GET(inferenceParamsJson_) };
    Darabonba::Json & getInferenceParamsJson() { DARABONBA_GET(inferenceParamsJson_) };
    inline RecipeTrainDetail& setInferenceParamsJson(const Darabonba::Json & inferenceParamsJson) { DARABONBA_SET_VALUE(inferenceParamsJson_, inferenceParamsJson) };
    inline RecipeTrainDetail& setInferenceParamsJson(Darabonba::Json && inferenceParamsJson) { DARABONBA_SET_RVALUE(inferenceParamsJson_, inferenceParamsJson) };


    // inferenceResource Field Functions 
    bool hasInferenceResource() const { return this->inferenceResource_ != nullptr;};
    void deleteInferenceResource() { this->inferenceResource_ = nullptr;};
    inline const RecipeResource & getInferenceResource() const { DARABONBA_PTR_GET_CONST(inferenceResource_, RecipeResource) };
    inline RecipeResource getInferenceResource() { DARABONBA_PTR_GET(inferenceResource_, RecipeResource) };
    inline RecipeTrainDetail& setInferenceResource(const RecipeResource & inferenceResource) { DARABONBA_PTR_SET_VALUE(inferenceResource_, inferenceResource) };
    inline RecipeTrainDetail& setInferenceResource(RecipeResource && inferenceResource) { DARABONBA_PTR_SET_RVALUE(inferenceResource_, inferenceResource) };


    // inferenceResourceId Field Functions 
    bool hasInferenceResourceId() const { return this->inferenceResourceId_ != nullptr;};
    void deleteInferenceResourceId() { this->inferenceResourceId_ = nullptr;};
    inline int64_t getInferenceResourceId() const { DARABONBA_PTR_GET_DEFAULT(inferenceResourceId_, 0L) };
    inline RecipeTrainDetail& setInferenceResourceId(int64_t inferenceResourceId) { DARABONBA_PTR_SET_VALUE(inferenceResourceId_, inferenceResourceId) };


    // isDefaultDetail Field Functions 
    bool hasIsDefaultDetail() const { return this->isDefaultDetail_ != nullptr;};
    void deleteIsDefaultDetail() { this->isDefaultDetail_ = nullptr;};
    inline bool getIsDefaultDetail() const { DARABONBA_PTR_GET_DEFAULT(isDefaultDetail_, false) };
    inline RecipeTrainDetail& setIsDefaultDetail(bool isDefaultDetail) { DARABONBA_PTR_SET_VALUE(isDefaultDetail_, isDefaultDetail) };


    // model Field Functions 
    bool hasModel() const { return this->model_ != nullptr;};
    void deleteModel() { this->model_ = nullptr;};
    inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
    inline RecipeTrainDetail& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


    // renderer Field Functions 
    bool hasRenderer() const { return this->renderer_ != nullptr;};
    void deleteRenderer() { this->renderer_ = nullptr;};
    inline string getRenderer() const { DARABONBA_PTR_GET_DEFAULT(renderer_, "") };
    inline RecipeTrainDetail& setRenderer(string renderer) { DARABONBA_PTR_SET_VALUE(renderer_, renderer) };


    // runtimeMinutes Field Functions 
    bool hasRuntimeMinutes() const { return this->runtimeMinutes_ != nullptr;};
    void deleteRuntimeMinutes() { this->runtimeMinutes_ = nullptr;};
    inline int32_t getRuntimeMinutes() const { DARABONBA_PTR_GET_DEFAULT(runtimeMinutes_, 0) };
    inline RecipeTrainDetail& setRuntimeMinutes(int32_t runtimeMinutes) { DARABONBA_PTR_SET_VALUE(runtimeMinutes_, runtimeMinutes) };


    // saveIntervalStepsDefault Field Functions 
    bool hasSaveIntervalStepsDefault() const { return this->saveIntervalStepsDefault_ != nullptr;};
    void deleteSaveIntervalStepsDefault() { this->saveIntervalStepsDefault_ = nullptr;};
    inline int32_t getSaveIntervalStepsDefault() const { DARABONBA_PTR_GET_DEFAULT(saveIntervalStepsDefault_, 0) };
    inline RecipeTrainDetail& setSaveIntervalStepsDefault(int32_t saveIntervalStepsDefault) { DARABONBA_PTR_SET_VALUE(saveIntervalStepsDefault_, saveIntervalStepsDefault) };


    // trainResource Field Functions 
    bool hasTrainResource() const { return this->trainResource_ != nullptr;};
    void deleteTrainResource() { this->trainResource_ = nullptr;};
    inline const RecipeResource & getTrainResource() const { DARABONBA_PTR_GET_CONST(trainResource_, RecipeResource) };
    inline RecipeResource getTrainResource() { DARABONBA_PTR_GET(trainResource_, RecipeResource) };
    inline RecipeTrainDetail& setTrainResource(const RecipeResource & trainResource) { DARABONBA_PTR_SET_VALUE(trainResource_, trainResource) };
    inline RecipeTrainDetail& setTrainResource(RecipeResource && trainResource) { DARABONBA_PTR_SET_RVALUE(trainResource_, trainResource) };


    // trainResourceId Field Functions 
    bool hasTrainResourceId() const { return this->trainResourceId_ != nullptr;};
    void deleteTrainResourceId() { this->trainResourceId_ = nullptr;};
    inline int64_t getTrainResourceId() const { DARABONBA_PTR_GET_DEFAULT(trainResourceId_, 0L) };
    inline RecipeTrainDetail& setTrainResourceId(int64_t trainResourceId) { DARABONBA_PTR_SET_VALUE(trainResourceId_, trainResourceId) };


    // trainerMode Field Functions 
    bool hasTrainerMode() const { return this->trainerMode_ != nullptr;};
    void deleteTrainerMode() { this->trainerMode_ = nullptr;};
    inline string getTrainerMode() const { DARABONBA_PTR_GET_DEFAULT(trainerMode_, "") };
    inline RecipeTrainDetail& setTrainerMode(string trainerMode) { DARABONBA_PTR_SET_VALUE(trainerMode_, trainerMode) };


    // trainingParamsJson Field Functions 
    bool hasTrainingParamsJson() const { return this->trainingParamsJson_ != nullptr;};
    void deleteTrainingParamsJson() { this->trainingParamsJson_ = nullptr;};
    inline     const Darabonba::Json & getTrainingParamsJson() const { DARABONBA_GET(trainingParamsJson_) };
    Darabonba::Json & getTrainingParamsJson() { DARABONBA_GET(trainingParamsJson_) };
    inline RecipeTrainDetail& setTrainingParamsJson(const Darabonba::Json & trainingParamsJson) { DARABONBA_SET_VALUE(trainingParamsJson_, trainingParamsJson) };
    inline RecipeTrainDetail& setTrainingParamsJson(Darabonba::Json && trainingParamsJson) { DARABONBA_SET_RVALUE(trainingParamsJson_, trainingParamsJson) };


  protected:
    // The training startup command in argv format. This parameter is optional. If left empty, the template does not specify a command, and the command is provided by pai.entrypoint in TrainingConfig or the string-type pai.entrypoint in TrainingParamsJson (module format) when the job is created. If all are missing, the job creation returns a 400 error: configuration.pai.entrypoint: nonempty argv required. When specified, it serves as the source of pai.entrypoint for the job. However, the string-type pai.entrypoint at the parameter level takes precedence (module format). In this case, the Command is stored but does not take effect. Templates in module format should be left empty instead of being filled with a placeholder command that is never executed.
    shared_ptr<string> command_ {};
    // The template environment variables, in map<string,string> format. When a job is created, these variables are merged with the Envs in the request by key. If a key exists in both, the value in the request takes precedence. Credentials are prohibited. Names starting with _PAI_PRIVATE_ENV_ are rejected. Both the default value and an empty object indicate that the template does not set environment variables. Names reserved by the platform, such as HF_HOME, TMPDIR, and prefixes starting with RLS_, are not blocked during creation but are rejected during job creation.
    shared_ptr<map<string, string>> envs_ {};
    // The training image. This parameter is optional. If left empty, the template does not specify an image, and the image is provided by JobSpecs[].Image when the job is created. If both are missing, the job creation returns a 400 error: JobSpecs.Image: must not be blank. When specified, the image must be pinned to a sha256 digest (name@sha256:<64-character hexadecimal>) or an explicit tag (name:tag). Bare image names with an implicit :latest tag are rejected.
    shared_ptr<string> image_ {};
    // The inference-side rollout image. When specified, it must be pinned to a sha256 digest (name@sha256:<64-character hexadecimal>) or an explicit tag (name:tag). This image is consumed only when TrainerMode is set to DisaggregateAsync to build the rollout pool. In other modes, it is stored but does not take effect.
    shared_ptr<string> inferenceImage_ {};
    // The default parameter layer for the inference-side framework, represented as a raw JSON object. It always participates in merging in all Train modes, although the rollout pool itself is built only in DisaggregateAsync mode. Keys with the same name override those in TrainingParamsJson, which is consistent with the priority of TrainingConfig < RolloutConfig on the request side. In other modes, it is stored but does not take effect.
    Darabonba::Json inferenceParamsJson_ {};
    // The inference-side inline resource pool. You must specify either this parameter or InferenceResourceId. The resource must be of the inference type and is consumed only when TrainerMode is set to SeparateAsync. The specification shape is consistent with the training side, where pod_count in Specs represents the number of rollout replicas. It must not contain quota_id, as the quota is provided by CreateRLJob.ResourceId. When referencing an existing pool, the workspace scope and read permissions of the source Recipe must be met.
    shared_ptr<RecipeResource> inferenceResource_ {};
    // The ID of the referenced existing inference-side resource pool row. You must specify either this parameter or InferenceResource. This parameter is consumed only when TrainerMode is set to SeparateAsync. If the ID does not exist, a Recipe.InvalidParameter (400) error is returned, and the original resource type validation is maintained. The row must be reachable from the source Recipe of the current tenant and workspace or a public official source Recipe, and must pass both the current paidlc:CreateRecipe and the source paidlc:GetRecipe authentication. Any readable source for the same row is sufficient, and SourceRecipeId is not required.
    shared_ptr<int64_t> inferenceResourceId_ {};
    // Only platform callers can set this parameter to true, and they must still pass RAM authentication for the current WorkspaceId. Defaults published by custom recipes are limited to their respective workspaces. Defaults published by official presets are not bound to a user workspace and serve as a public official fallback. The inheritance mechanism first checks the default of the current workspace and then falls back to the public official default. If set to false, the record acts as a regular detail and does not participate in default inheritance. However, it can still be referenced by ID after passing read authentication for the source Recipe. Details in other empty workspaces are not automatically made public.
    shared_ptr<bool> isDefaultDetail_ {};
    // The name of the model to which the child table belongs. If left empty, the Model of the main row is inherited.
    shared_ptr<string> model_ {};
    // The configuration renderer. Valid values: hydra. In the first phase, only hydra is implemented. If left empty, the default value is used.
    shared_ptr<string> renderer_ {};
    // The estimated runtime in minutes. The value must be greater than or equal to 0. Both 0 and the default value indicate that the template does not specify a runtime, and no upper limit is set for the job runtime. The platform does not provide a default value.
    shared_ptr<int32_t> runtimeMinutes_ {};
    // The default checkpoint save interval in steps. The value must be greater than or equal to -1. A value of -1 indicates that checkpoints are not saved.
    shared_ptr<int32_t> saveIntervalStepsDefault_ {};
    // The training-side inline resource pool. You must specify either this parameter or TrainResourceId. The inline resource must be of the train type. When referencing an existing pool, the workspace scope and read permissions of the source Recipe must be met.
    shared_ptr<RecipeResource> trainResource_ {};
    // The ID of the referenced existing training-side resource pool row. You must specify either this parameter or TrainResource. If the ID does not exist, a Recipe.InvalidParameter (400) error is returned, and the original resource type validation is maintained. The row must be reachable from the source Recipe of the current tenant and workspace or a public official source Recipe, and must pass both the current paidlc:CreateRecipe and the source paidlc:GetRecipe authentication. Any readable source for the same row is sufficient, and SourceRecipeId is not required.
    shared_ptr<int64_t> trainResourceId_ {};
    // The training and inference execution mode. Valid values: ColocateSync and DisaggregateAsync. The legacy spellings Sync and ColocateAsync are normalized to ColocateSync, and SeparateAsync is normalized to DisaggregateAsync. For DisaggregateAsync, the rollout side is provided by InferenceImage and InferenceResource. This parameter is not mandatory when creating a template. If missing, it is attributed to RecipeId or JobSpecs based on actionability during job creation. This parameter is specified by the caller and is not overridden by the platform.
    shared_ptr<string> trainerMode_ {};
    // The default parameter layer for the training-side framework, represented as a raw JSON object. As a default value layer, reserved key validation is not performed during creation. When specified, it must be a valid JSON object. If it does not contain paths and experiment names, the job creation request must provide these keys.
    Darabonba::Json trainingParamsJson_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
