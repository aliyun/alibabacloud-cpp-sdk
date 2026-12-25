// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RECIPEEVALDETAIL_HPP_
#define ALIBABACLOUD_MODELS_RECIPEEVALDETAIL_HPP_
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
  class RecipeEvalDetail : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RecipeEvalDetail& obj) { 
      DARABONBA_PTR_TO_JSON(Command, command_);
      DARABONBA_PTR_TO_JSON(Envs, envs_);
      DARABONBA_PTR_TO_JSON(Image, image_);
      DARABONBA_PTR_TO_JSON(IsDefaultDetail, isDefaultDetail_);
      DARABONBA_PTR_TO_JSON(Model, model_);
      DARABONBA_ANY_TO_JSON(ParamsJson, paramsJson_);
      DARABONBA_PTR_TO_JSON(Renderer, renderer_);
      DARABONBA_PTR_TO_JSON(Resource, resource_);
      DARABONBA_PTR_TO_JSON(ResourceId, resourceId_);
      DARABONBA_PTR_TO_JSON(RuntimeMinutes, runtimeMinutes_);
    };
    friend void from_json(const Darabonba::Json& j, RecipeEvalDetail& obj) { 
      DARABONBA_PTR_FROM_JSON(Command, command_);
      DARABONBA_PTR_FROM_JSON(Envs, envs_);
      DARABONBA_PTR_FROM_JSON(Image, image_);
      DARABONBA_PTR_FROM_JSON(IsDefaultDetail, isDefaultDetail_);
      DARABONBA_PTR_FROM_JSON(Model, model_);
      DARABONBA_ANY_FROM_JSON(ParamsJson, paramsJson_);
      DARABONBA_PTR_FROM_JSON(Renderer, renderer_);
      DARABONBA_PTR_FROM_JSON(Resource, resource_);
      DARABONBA_PTR_FROM_JSON(ResourceId, resourceId_);
      DARABONBA_PTR_FROM_JSON(RuntimeMinutes, runtimeMinutes_);
    };
    RecipeEvalDetail() = default ;
    RecipeEvalDetail(const RecipeEvalDetail &) = default ;
    RecipeEvalDetail(RecipeEvalDetail &&) = default ;
    RecipeEvalDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RecipeEvalDetail() = default ;
    RecipeEvalDetail& operator=(const RecipeEvalDetail &) = default ;
    RecipeEvalDetail& operator=(RecipeEvalDetail &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->command_ == nullptr
        && this->envs_ == nullptr && this->image_ == nullptr && this->isDefaultDetail_ == nullptr && this->model_ == nullptr && this->paramsJson_ == nullptr
        && this->renderer_ == nullptr && this->resource_ == nullptr && this->resourceId_ == nullptr && this->runtimeMinutes_ == nullptr; };
    // command Field Functions 
    bool hasCommand() const { return this->command_ != nullptr;};
    void deleteCommand() { this->command_ = nullptr;};
    inline string getCommand() const { DARABONBA_PTR_GET_DEFAULT(command_, "") };
    inline RecipeEvalDetail& setCommand(string command) { DARABONBA_PTR_SET_VALUE(command_, command) };


    // envs Field Functions 
    bool hasEnvs() const { return this->envs_ != nullptr;};
    void deleteEnvs() { this->envs_ = nullptr;};
    inline const map<string, string> & getEnvs() const { DARABONBA_PTR_GET_CONST(envs_, map<string, string>) };
    inline map<string, string> getEnvs() { DARABONBA_PTR_GET(envs_, map<string, string>) };
    inline RecipeEvalDetail& setEnvs(const map<string, string> & envs) { DARABONBA_PTR_SET_VALUE(envs_, envs) };
    inline RecipeEvalDetail& setEnvs(map<string, string> && envs) { DARABONBA_PTR_SET_RVALUE(envs_, envs) };


    // image Field Functions 
    bool hasImage() const { return this->image_ != nullptr;};
    void deleteImage() { this->image_ = nullptr;};
    inline string getImage() const { DARABONBA_PTR_GET_DEFAULT(image_, "") };
    inline RecipeEvalDetail& setImage(string image) { DARABONBA_PTR_SET_VALUE(image_, image) };


    // isDefaultDetail Field Functions 
    bool hasIsDefaultDetail() const { return this->isDefaultDetail_ != nullptr;};
    void deleteIsDefaultDetail() { this->isDefaultDetail_ = nullptr;};
    inline bool getIsDefaultDetail() const { DARABONBA_PTR_GET_DEFAULT(isDefaultDetail_, false) };
    inline RecipeEvalDetail& setIsDefaultDetail(bool isDefaultDetail) { DARABONBA_PTR_SET_VALUE(isDefaultDetail_, isDefaultDetail) };


    // model Field Functions 
    bool hasModel() const { return this->model_ != nullptr;};
    void deleteModel() { this->model_ = nullptr;};
    inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
    inline RecipeEvalDetail& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


    // paramsJson Field Functions 
    bool hasParamsJson() const { return this->paramsJson_ != nullptr;};
    void deleteParamsJson() { this->paramsJson_ = nullptr;};
    inline     const Darabonba::Json & getParamsJson() const { DARABONBA_GET(paramsJson_) };
    Darabonba::Json & getParamsJson() { DARABONBA_GET(paramsJson_) };
    inline RecipeEvalDetail& setParamsJson(const Darabonba::Json & paramsJson) { DARABONBA_SET_VALUE(paramsJson_, paramsJson) };
    inline RecipeEvalDetail& setParamsJson(Darabonba::Json && paramsJson) { DARABONBA_SET_RVALUE(paramsJson_, paramsJson) };


    // renderer Field Functions 
    bool hasRenderer() const { return this->renderer_ != nullptr;};
    void deleteRenderer() { this->renderer_ = nullptr;};
    inline string getRenderer() const { DARABONBA_PTR_GET_DEFAULT(renderer_, "") };
    inline RecipeEvalDetail& setRenderer(string renderer) { DARABONBA_PTR_SET_VALUE(renderer_, renderer) };


    // resource Field Functions 
    bool hasResource() const { return this->resource_ != nullptr;};
    void deleteResource() { this->resource_ = nullptr;};
    inline const RecipeResource & getResource() const { DARABONBA_PTR_GET_CONST(resource_, RecipeResource) };
    inline RecipeResource getResource() { DARABONBA_PTR_GET(resource_, RecipeResource) };
    inline RecipeEvalDetail& setResource(const RecipeResource & resource) { DARABONBA_PTR_SET_VALUE(resource_, resource) };
    inline RecipeEvalDetail& setResource(RecipeResource && resource) { DARABONBA_PTR_SET_RVALUE(resource_, resource) };


    // resourceId Field Functions 
    bool hasResourceId() const { return this->resourceId_ != nullptr;};
    void deleteResourceId() { this->resourceId_ = nullptr;};
    inline int64_t getResourceId() const { DARABONBA_PTR_GET_DEFAULT(resourceId_, 0L) };
    inline RecipeEvalDetail& setResourceId(int64_t resourceId) { DARABONBA_PTR_SET_VALUE(resourceId_, resourceId) };


    // runtimeMinutes Field Functions 
    bool hasRuntimeMinutes() const { return this->runtimeMinutes_ != nullptr;};
    void deleteRuntimeMinutes() { this->runtimeMinutes_ = nullptr;};
    inline int32_t getRuntimeMinutes() const { DARABONBA_PTR_GET_DEFAULT(runtimeMinutes_, 0) };
    inline RecipeEvalDetail& setRuntimeMinutes(int32_t runtimeMinutes) { DARABONBA_PTR_SET_VALUE(runtimeMinutes_, runtimeMinutes) };


  protected:
    // 评测启动命令（argv 形态）。选填：留空表示模板不表态，建作业时由调用方供给；参数层的字符串型 pai.entrypoint（模块形态）优先于本字段，此时 Command 存而不生效
    shared_ptr<string> command_ {};
    // 模板环境变量，map<string,string>；评测作业取本子表的值（与训练子表各自独立，因为两侧镜像不同）。建作业时与请求的 Envs 按 key 合并，同名以请求为准；禁止放入凭据，以 _PAI_PRIVATE_ENV_ 开头的名字会被拒
    shared_ptr<map<string, string>> envs_ {};
    // 评测镜像。选填：留空表示模板不表态，建作业时由调用方供给。填写时必须固定到 sha256 摘要（name@sha256:<64 位十六进制>）或显式 tag（name:tag）；裸镜像名（隐式 :latest）会被拒绝
    shared_ptr<string> image_ {};
    // 仅平台调用方可置 true，且仍须通过本次 WorkspaceId 的 RAM 鉴权。custom 发布的默认限其工作空间；官方 preset 发布的默认不绑定用户空间，作为公共官方回退。继承先查当前空间默认，再回退公共官方默认。false 为普通明细，不参加默认继承，但通过来源 Recipe 的读取鉴权后仍可按 ID 引用；其他空空间明细不会自动公开。
    shared_ptr<bool> isDefaultDetail_ {};
    // 子表所属模型名；留空则继承主行 Model
    shared_ptr<string> model_ {};
    // 框架默认参数层，原始 JSON 对象；作为默认值层，创建时不做保留键校验，出现时必须是合法 JSON
    Darabonba::Json paramsJson_ {};
    // 配置渲染器，取值：hydra；一期仅实现 hydra，留空即默认
    shared_ptr<string> renderer_ {};
    // 内联资源池；与 ResourceId 二选一，内联资源必须为 eval 类型。引用既有池时须满足来源 Recipe 的工作空间范围和读取权限。
    shared_ptr<RecipeResource> resource_ {};
    // 引用既有评测资源池行 ID；与 Resource 二选一，不存在返回 Recipe.InvalidParameter（400），原有资源类型校验保持。该行须从当前租户及工作空间的来源 Recipe 或公共官方来源 Recipe 到达，同时通过本次 paidlc:CreateRecipe 与来源 paidlc:GetRecipe 鉴权；同一行的任一可读来源即可，无需 SourceRecipeId。
    shared_ptr<int64_t> resourceId_ {};
    // 预计运行时长（分钟），须 >= 0；0 与缺省均表示模板不表态，作业不设运行时长上限（无平台默认值）
    shared_ptr<int32_t> runtimeMinutes_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
