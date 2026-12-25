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
    // 训练启动命令（argv 形态）。选填：留空表示模板不表态，建作业时由 TrainingConfig 的 pai.entrypoint 或 TrainingParamsJson 里的字符串型 pai.entrypoint（模块形态）供给，全都缺则建作业返回 400 configuration.pai.entrypoint: nonempty argv required。填写时它是作业的 pai.entrypoint 来源，但参数层的字符串型 pai.entrypoint 优先（模块形态），此时 Command 存而不生效——模块形态的模板应当留空而不是填一个永远不执行的占位命令
    shared_ptr<string> command_ {};
    // 模板环境变量，map<string,string>；建作业时与请求的 Envs 按 key 合并，同名以请求为准。禁止放入凭据；以 _PAI_PRIVATE_ENV_ 开头的名字会被拒。缺省与传空对象均表示模板不设环境变量；平台占用的名字（如 HF_HOME、TMPDIR、RLS_ 前缀）不在创建时拦，但会在建作业时被拒
    shared_ptr<map<string, string>> envs_ {};
    // 训练镜像。选填：留空表示模板不表态，建作业时由 JobSpecs[].Image 供给，两者都缺则建作业返回 400 JobSpecs.Image: must not be blank。填写时必须固定到 sha256 摘要（name@sha256:<64 位十六进制>）或显式 tag（name:tag）；裸镜像名（隐式 :latest）会被拒绝
    shared_ptr<string> image_ {};
    // 推理侧（rollout）镜像，出现时必须固定到 sha256 摘要（name@sha256:<64 位十六进制>）或显式 tag（name:tag）；仅 TrainerMode=DisaggregateAsync 时消费（构建 rollout 池），其余形态下存而不生效
    shared_ptr<string> inferenceImage_ {};
    // 推理侧框架默认参数层，原始 JSON 对象；在所有 Train 模式下恒参与合并（rollout 池本身仍只在 DisaggregateAsync 下构建），同名键压过 TrainingParamsJson（与请求侧 TrainingConfig < RolloutConfig 的优先级一致），其余形态下存而不生效
    Darabonba::Json inferenceParamsJson_ {};
    // 推理侧内联资源池；与 InferenceResourceId 二选一，必须为 inference 类型，仅 TrainerMode=SeparateAsync 时消费。规格形状与训练侧一致（Specs 的 pod_count 为 rollout 副本数），不得携带 quota_id，配额由 CreateRLJob.ResourceId 供给；引用既有池时须满足来源 Recipe 的工作空间范围和读取权限。
    shared_ptr<RecipeResource> inferenceResource_ {};
    // 引用既有推理侧资源池行 ID；与 InferenceResource 二选一，仅 TrainerMode=SeparateAsync 时消费，不存在返回 Recipe.InvalidParameter（400），原有资源类型校验保持。该行须从当前租户及工作空间的来源 Recipe 或公共官方来源 Recipe 到达，同时通过本次 paidlc:CreateRecipe 与来源 paidlc:GetRecipe 鉴权；同一行的任一可读来源即可，无需 SourceRecipeId。
    shared_ptr<int64_t> inferenceResourceId_ {};
    // 仅平台调用方可置 true，且仍须通过本次 WorkspaceId 的 RAM 鉴权。custom 发布的默认限其工作空间；官方 preset 发布的默认不绑定用户空间，作为公共官方回退。继承先查当前空间默认，再回退公共官方默认。false 为普通明细，不参加默认继承，但通过来源 Recipe 的读取鉴权后仍可按 ID 引用；其他空空间明细不会自动公开。
    shared_ptr<bool> isDefaultDetail_ {};
    // 子表所属模型名；留空则继承主行 Model
    shared_ptr<string> model_ {};
    // 配置渲染器，取值：hydra；一期仅实现 hydra，留空即默认
    shared_ptr<string> renderer_ {};
    // 预计运行时长（分钟），须 >= 0；0 与缺省均表示模板不表态，作业不设运行时长上限（无平台默认值）
    shared_ptr<int32_t> runtimeMinutes_ {};
    // 默认 checkpoint 保存间隔步数，须 >= -1；-1 表示不保存
    shared_ptr<int32_t> saveIntervalStepsDefault_ {};
    // 训练侧内联资源池；与 TrainResourceId 二选一，内联资源必须为 train 类型。引用既有池时须满足来源 Recipe 的工作空间范围和读取权限。
    shared_ptr<RecipeResource> trainResource_ {};
    // 引用既有训练侧资源池行 ID；与 TrainResource 二选一，不存在返回 Recipe.InvalidParameter（400），原有资源类型校验保持。该行须从当前租户及工作空间的来源 Recipe 或公共官方来源 Recipe 到达，同时通过本次 paidlc:CreateRecipe 与来源 paidlc:GetRecipe 鉴权；同一行的任一可读来源即可，无需 SourceRecipeId。
    shared_ptr<int64_t> trainResourceId_ {};
    // 训推执行形态，取值：ColocateSync / DisaggregateAsync（旧拼写 Sync、ColocateAsync 归一为 ColocateSync，SeparateAsync 归一为 DisaggregateAsync）；DisaggregateAsync 的 rollout 侧由 InferenceImage + InferenceResource 供给，创建模板时不强制填写，缺失会在建作业时按可行动性归因到 RecipeId 或 JobSpecs。由调用方给定，平台不覆盖
    shared_ptr<string> trainerMode_ {};
    // 训练侧框架默认参数层，原始 JSON 对象；作为默认值层，创建时不做保留键校验，出现时必须是合法 JSON 对象。不含路径与实验名时，建作业的请求需自带这些键
    Darabonba::Json trainingParamsJson_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
