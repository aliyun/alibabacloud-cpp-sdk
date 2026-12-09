// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RECIPETRAINDETAILVIEW_HPP_
#define ALIBABACLOUD_MODELS_RECIPETRAINDETAILVIEW_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <alibabacloud/models/RecipeResourceView.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class RecipeTrainDetailView : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RecipeTrainDetailView& obj) { 
      DARABONBA_PTR_TO_JSON(Command, command_);
      DARABONBA_PTR_TO_JSON(DetailId, detailId_);
      DARABONBA_PTR_TO_JSON(Envs, envs_);
      DARABONBA_PTR_TO_JSON(Image, image_);
      DARABONBA_PTR_TO_JSON(InferenceImage, inferenceImage_);
      DARABONBA_ANY_TO_JSON(InferenceParamsJson, inferenceParamsJson_);
      DARABONBA_PTR_TO_JSON(InferenceResource, inferenceResource_);
      DARABONBA_PTR_TO_JSON(IsDefaultDetail, isDefaultDetail_);
      DARABONBA_PTR_TO_JSON(Model, model_);
      DARABONBA_PTR_TO_JSON(Renderer, renderer_);
      DARABONBA_PTR_TO_JSON(RuntimeMinutes, runtimeMinutes_);
      DARABONBA_PTR_TO_JSON(SaveIntervalStepsDefault, saveIntervalStepsDefault_);
      DARABONBA_PTR_TO_JSON(TrainResource, trainResource_);
      DARABONBA_PTR_TO_JSON(TrainerMode, trainerMode_);
      DARABONBA_ANY_TO_JSON(TrainingParamsJson, trainingParamsJson_);
    };
    friend void from_json(const Darabonba::Json& j, RecipeTrainDetailView& obj) { 
      DARABONBA_PTR_FROM_JSON(Command, command_);
      DARABONBA_PTR_FROM_JSON(DetailId, detailId_);
      DARABONBA_PTR_FROM_JSON(Envs, envs_);
      DARABONBA_PTR_FROM_JSON(Image, image_);
      DARABONBA_PTR_FROM_JSON(InferenceImage, inferenceImage_);
      DARABONBA_ANY_FROM_JSON(InferenceParamsJson, inferenceParamsJson_);
      DARABONBA_PTR_FROM_JSON(InferenceResource, inferenceResource_);
      DARABONBA_PTR_FROM_JSON(IsDefaultDetail, isDefaultDetail_);
      DARABONBA_PTR_FROM_JSON(Model, model_);
      DARABONBA_PTR_FROM_JSON(Renderer, renderer_);
      DARABONBA_PTR_FROM_JSON(RuntimeMinutes, runtimeMinutes_);
      DARABONBA_PTR_FROM_JSON(SaveIntervalStepsDefault, saveIntervalStepsDefault_);
      DARABONBA_PTR_FROM_JSON(TrainResource, trainResource_);
      DARABONBA_PTR_FROM_JSON(TrainerMode, trainerMode_);
      DARABONBA_ANY_FROM_JSON(TrainingParamsJson, trainingParamsJson_);
    };
    RecipeTrainDetailView() = default ;
    RecipeTrainDetailView(const RecipeTrainDetailView &) = default ;
    RecipeTrainDetailView(RecipeTrainDetailView &&) = default ;
    RecipeTrainDetailView(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RecipeTrainDetailView() = default ;
    RecipeTrainDetailView& operator=(const RecipeTrainDetailView &) = default ;
    RecipeTrainDetailView& operator=(RecipeTrainDetailView &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->command_ == nullptr
        && this->detailId_ == nullptr && this->envs_ == nullptr && this->image_ == nullptr && this->inferenceImage_ == nullptr && this->inferenceParamsJson_ == nullptr
        && this->inferenceResource_ == nullptr && this->isDefaultDetail_ == nullptr && this->model_ == nullptr && this->renderer_ == nullptr && this->runtimeMinutes_ == nullptr
        && this->saveIntervalStepsDefault_ == nullptr && this->trainResource_ == nullptr && this->trainerMode_ == nullptr && this->trainingParamsJson_ == nullptr; };
    // command Field Functions 
    bool hasCommand() const { return this->command_ != nullptr;};
    void deleteCommand() { this->command_ = nullptr;};
    inline string getCommand() const { DARABONBA_PTR_GET_DEFAULT(command_, "") };
    inline RecipeTrainDetailView& setCommand(string command) { DARABONBA_PTR_SET_VALUE(command_, command) };


    // detailId Field Functions 
    bool hasDetailId() const { return this->detailId_ != nullptr;};
    void deleteDetailId() { this->detailId_ = nullptr;};
    inline int64_t getDetailId() const { DARABONBA_PTR_GET_DEFAULT(detailId_, 0L) };
    inline RecipeTrainDetailView& setDetailId(int64_t detailId) { DARABONBA_PTR_SET_VALUE(detailId_, detailId) };


    // envs Field Functions 
    bool hasEnvs() const { return this->envs_ != nullptr;};
    void deleteEnvs() { this->envs_ = nullptr;};
    inline const map<string, string> & getEnvs() const { DARABONBA_PTR_GET_CONST(envs_, map<string, string>) };
    inline map<string, string> getEnvs() { DARABONBA_PTR_GET(envs_, map<string, string>) };
    inline RecipeTrainDetailView& setEnvs(const map<string, string> & envs) { DARABONBA_PTR_SET_VALUE(envs_, envs) };
    inline RecipeTrainDetailView& setEnvs(map<string, string> && envs) { DARABONBA_PTR_SET_RVALUE(envs_, envs) };


    // image Field Functions 
    bool hasImage() const { return this->image_ != nullptr;};
    void deleteImage() { this->image_ = nullptr;};
    inline string getImage() const { DARABONBA_PTR_GET_DEFAULT(image_, "") };
    inline RecipeTrainDetailView& setImage(string image) { DARABONBA_PTR_SET_VALUE(image_, image) };


    // inferenceImage Field Functions 
    bool hasInferenceImage() const { return this->inferenceImage_ != nullptr;};
    void deleteInferenceImage() { this->inferenceImage_ = nullptr;};
    inline string getInferenceImage() const { DARABONBA_PTR_GET_DEFAULT(inferenceImage_, "") };
    inline RecipeTrainDetailView& setInferenceImage(string inferenceImage) { DARABONBA_PTR_SET_VALUE(inferenceImage_, inferenceImage) };


    // inferenceParamsJson Field Functions 
    bool hasInferenceParamsJson() const { return this->inferenceParamsJson_ != nullptr;};
    void deleteInferenceParamsJson() { this->inferenceParamsJson_ = nullptr;};
    inline     const Darabonba::Json & getInferenceParamsJson() const { DARABONBA_GET(inferenceParamsJson_) };
    Darabonba::Json & getInferenceParamsJson() { DARABONBA_GET(inferenceParamsJson_) };
    inline RecipeTrainDetailView& setInferenceParamsJson(const Darabonba::Json & inferenceParamsJson) { DARABONBA_SET_VALUE(inferenceParamsJson_, inferenceParamsJson) };
    inline RecipeTrainDetailView& setInferenceParamsJson(Darabonba::Json && inferenceParamsJson) { DARABONBA_SET_RVALUE(inferenceParamsJson_, inferenceParamsJson) };


    // inferenceResource Field Functions 
    bool hasInferenceResource() const { return this->inferenceResource_ != nullptr;};
    void deleteInferenceResource() { this->inferenceResource_ = nullptr;};
    inline const RecipeResourceView & getInferenceResource() const { DARABONBA_PTR_GET_CONST(inferenceResource_, RecipeResourceView) };
    inline RecipeResourceView getInferenceResource() { DARABONBA_PTR_GET(inferenceResource_, RecipeResourceView) };
    inline RecipeTrainDetailView& setInferenceResource(const RecipeResourceView & inferenceResource) { DARABONBA_PTR_SET_VALUE(inferenceResource_, inferenceResource) };
    inline RecipeTrainDetailView& setInferenceResource(RecipeResourceView && inferenceResource) { DARABONBA_PTR_SET_RVALUE(inferenceResource_, inferenceResource) };


    // isDefaultDetail Field Functions 
    bool hasIsDefaultDetail() const { return this->isDefaultDetail_ != nullptr;};
    void deleteIsDefaultDetail() { this->isDefaultDetail_ = nullptr;};
    inline bool getIsDefaultDetail() const { DARABONBA_PTR_GET_DEFAULT(isDefaultDetail_, false) };
    inline RecipeTrainDetailView& setIsDefaultDetail(bool isDefaultDetail) { DARABONBA_PTR_SET_VALUE(isDefaultDetail_, isDefaultDetail) };


    // model Field Functions 
    bool hasModel() const { return this->model_ != nullptr;};
    void deleteModel() { this->model_ = nullptr;};
    inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
    inline RecipeTrainDetailView& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


    // renderer Field Functions 
    bool hasRenderer() const { return this->renderer_ != nullptr;};
    void deleteRenderer() { this->renderer_ = nullptr;};
    inline string getRenderer() const { DARABONBA_PTR_GET_DEFAULT(renderer_, "") };
    inline RecipeTrainDetailView& setRenderer(string renderer) { DARABONBA_PTR_SET_VALUE(renderer_, renderer) };


    // runtimeMinutes Field Functions 
    bool hasRuntimeMinutes() const { return this->runtimeMinutes_ != nullptr;};
    void deleteRuntimeMinutes() { this->runtimeMinutes_ = nullptr;};
    inline int32_t getRuntimeMinutes() const { DARABONBA_PTR_GET_DEFAULT(runtimeMinutes_, 0) };
    inline RecipeTrainDetailView& setRuntimeMinutes(int32_t runtimeMinutes) { DARABONBA_PTR_SET_VALUE(runtimeMinutes_, runtimeMinutes) };


    // saveIntervalStepsDefault Field Functions 
    bool hasSaveIntervalStepsDefault() const { return this->saveIntervalStepsDefault_ != nullptr;};
    void deleteSaveIntervalStepsDefault() { this->saveIntervalStepsDefault_ = nullptr;};
    inline int32_t getSaveIntervalStepsDefault() const { DARABONBA_PTR_GET_DEFAULT(saveIntervalStepsDefault_, 0) };
    inline RecipeTrainDetailView& setSaveIntervalStepsDefault(int32_t saveIntervalStepsDefault) { DARABONBA_PTR_SET_VALUE(saveIntervalStepsDefault_, saveIntervalStepsDefault) };


    // trainResource Field Functions 
    bool hasTrainResource() const { return this->trainResource_ != nullptr;};
    void deleteTrainResource() { this->trainResource_ = nullptr;};
    inline const RecipeResourceView & getTrainResource() const { DARABONBA_PTR_GET_CONST(trainResource_, RecipeResourceView) };
    inline RecipeResourceView getTrainResource() { DARABONBA_PTR_GET(trainResource_, RecipeResourceView) };
    inline RecipeTrainDetailView& setTrainResource(const RecipeResourceView & trainResource) { DARABONBA_PTR_SET_VALUE(trainResource_, trainResource) };
    inline RecipeTrainDetailView& setTrainResource(RecipeResourceView && trainResource) { DARABONBA_PTR_SET_RVALUE(trainResource_, trainResource) };


    // trainerMode Field Functions 
    bool hasTrainerMode() const { return this->trainerMode_ != nullptr;};
    void deleteTrainerMode() { this->trainerMode_ = nullptr;};
    inline string getTrainerMode() const { DARABONBA_PTR_GET_DEFAULT(trainerMode_, "") };
    inline RecipeTrainDetailView& setTrainerMode(string trainerMode) { DARABONBA_PTR_SET_VALUE(trainerMode_, trainerMode) };


    // trainingParamsJson Field Functions 
    bool hasTrainingParamsJson() const { return this->trainingParamsJson_ != nullptr;};
    void deleteTrainingParamsJson() { this->trainingParamsJson_ = nullptr;};
    inline     const Darabonba::Json & getTrainingParamsJson() const { DARABONBA_GET(trainingParamsJson_) };
    Darabonba::Json & getTrainingParamsJson() { DARABONBA_GET(trainingParamsJson_) };
    inline RecipeTrainDetailView& setTrainingParamsJson(const Darabonba::Json & trainingParamsJson) { DARABONBA_SET_VALUE(trainingParamsJson_, trainingParamsJson) };
    inline RecipeTrainDetailView& setTrainingParamsJson(Darabonba::Json && trainingParamsJson) { DARABONBA_SET_RVALUE(trainingParamsJson_, trainingParamsJson) };


  protected:
    // The training startup command.
    shared_ptr<string> command_ {};
    // The ID of the training child table row, which is always the specifically parsed row.
    shared_ptr<int64_t> detailId_ {};
    // The template environment variables of the training child table, in map<string,string> format. The values are fully echoed without masking, so credentials must not be stored in the template. An empty value indicates that the template does not set environment variables. When a job is created, these variables are merged with the requested Envs by key, and the requested values take precedence for identical keys.
    shared_ptr<map<string, string>> envs_ {};
    // The training image with a fixed digest.
    shared_ptr<string> image_ {};
    // The inference-side rollout image with a fixed digest. This image is consumed by created jobs only when TrainerMode is set to SeparateAsync. An empty value indicates that the template does not provide an inference-side image.
    shared_ptr<string> inferenceImage_ {};
    // The default parameter layer of the inference-side framework, which echoes the original JSON object. This layer participates in merging and overrides TrainingParamsJson only when TrainerMode is set to SeparateAsync. In other modes, it is echoed but does not take effect.
    Darabonba::Json inferenceParamsJson_ {};
    // The parsed inference-side resource pool of the inference type. This pool is consumed by created jobs only when TrainerMode is set to SeparateAsync. An empty value indicates that the template does not provide inference-side resources.
    shared_ptr<RecipeResourceView> inferenceResource_ {};
    // Specifies whether the training child table is explicitly published by the platform as a shared default. The parsing process first checks the default of the current workspace, and then falls back to the public default published by official presets. A value of false indicates a private detail. Details in other empty workspaces are not automatically used as public defaults. Inheritance still requires RAM permissions for the current workspace.
    shared_ptr<bool> isDefaultDetail_ {};
    // The name of the model to which the child table belongs.
    shared_ptr<string> model_ {};
    // The configuration renderer. Valid value: hydra.
    shared_ptr<string> renderer_ {};
    // The estimated runtime in minutes. A value of 0 indicates that the template does not specify a runtime, and no upper limit is set for the job runtime.
    shared_ptr<int32_t> runtimeMinutes_ {};
    // The default checkpoint save interval in steps. A value of -1 indicates that checkpoints are not saved.
    shared_ptr<int32_t> saveIntervalStepsDefault_ {};
    // The parsed training-side resource pool.
    shared_ptr<RecipeResourceView> trainResource_ {};
    // The training and inference execution mode. Valid values: Sync, ColocateAsync, and SeparateAsync.
    shared_ptr<string> trainerMode_ {};
    // The default parameter layer of the training-side framework, which echoes the original JSON object.
    Darabonba::Json trainingParamsJson_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
