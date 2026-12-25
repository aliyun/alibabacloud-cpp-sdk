// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RECIPEEVALDETAILVIEW_HPP_
#define ALIBABACLOUD_MODELS_RECIPEEVALDETAILVIEW_HPP_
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
  class RecipeEvalDetailView : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RecipeEvalDetailView& obj) { 
      DARABONBA_PTR_TO_JSON(Command, command_);
      DARABONBA_PTR_TO_JSON(DetailId, detailId_);
      DARABONBA_PTR_TO_JSON(Envs, envs_);
      DARABONBA_PTR_TO_JSON(Image, image_);
      DARABONBA_PTR_TO_JSON(IsDefaultDetail, isDefaultDetail_);
      DARABONBA_PTR_TO_JSON(Model, model_);
      DARABONBA_ANY_TO_JSON(ParamsJson, paramsJson_);
      DARABONBA_PTR_TO_JSON(Renderer, renderer_);
      DARABONBA_PTR_TO_JSON(Resource, resource_);
      DARABONBA_PTR_TO_JSON(RuntimeMinutes, runtimeMinutes_);
    };
    friend void from_json(const Darabonba::Json& j, RecipeEvalDetailView& obj) { 
      DARABONBA_PTR_FROM_JSON(Command, command_);
      DARABONBA_PTR_FROM_JSON(DetailId, detailId_);
      DARABONBA_PTR_FROM_JSON(Envs, envs_);
      DARABONBA_PTR_FROM_JSON(Image, image_);
      DARABONBA_PTR_FROM_JSON(IsDefaultDetail, isDefaultDetail_);
      DARABONBA_PTR_FROM_JSON(Model, model_);
      DARABONBA_ANY_FROM_JSON(ParamsJson, paramsJson_);
      DARABONBA_PTR_FROM_JSON(Renderer, renderer_);
      DARABONBA_PTR_FROM_JSON(Resource, resource_);
      DARABONBA_PTR_FROM_JSON(RuntimeMinutes, runtimeMinutes_);
    };
    RecipeEvalDetailView() = default ;
    RecipeEvalDetailView(const RecipeEvalDetailView &) = default ;
    RecipeEvalDetailView(RecipeEvalDetailView &&) = default ;
    RecipeEvalDetailView(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RecipeEvalDetailView() = default ;
    RecipeEvalDetailView& operator=(const RecipeEvalDetailView &) = default ;
    RecipeEvalDetailView& operator=(RecipeEvalDetailView &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->command_ == nullptr
        && this->detailId_ == nullptr && this->envs_ == nullptr && this->image_ == nullptr && this->isDefaultDetail_ == nullptr && this->model_ == nullptr
        && this->paramsJson_ == nullptr && this->renderer_ == nullptr && this->resource_ == nullptr && this->runtimeMinutes_ == nullptr; };
    // command Field Functions 
    bool hasCommand() const { return this->command_ != nullptr;};
    void deleteCommand() { this->command_ = nullptr;};
    inline string getCommand() const { DARABONBA_PTR_GET_DEFAULT(command_, "") };
    inline RecipeEvalDetailView& setCommand(string command) { DARABONBA_PTR_SET_VALUE(command_, command) };


    // detailId Field Functions 
    bool hasDetailId() const { return this->detailId_ != nullptr;};
    void deleteDetailId() { this->detailId_ = nullptr;};
    inline int64_t getDetailId() const { DARABONBA_PTR_GET_DEFAULT(detailId_, 0L) };
    inline RecipeEvalDetailView& setDetailId(int64_t detailId) { DARABONBA_PTR_SET_VALUE(detailId_, detailId) };


    // envs Field Functions 
    bool hasEnvs() const { return this->envs_ != nullptr;};
    void deleteEnvs() { this->envs_ = nullptr;};
    inline const map<string, string> & getEnvs() const { DARABONBA_PTR_GET_CONST(envs_, map<string, string>) };
    inline map<string, string> getEnvs() { DARABONBA_PTR_GET(envs_, map<string, string>) };
    inline RecipeEvalDetailView& setEnvs(const map<string, string> & envs) { DARABONBA_PTR_SET_VALUE(envs_, envs) };
    inline RecipeEvalDetailView& setEnvs(map<string, string> && envs) { DARABONBA_PTR_SET_RVALUE(envs_, envs) };


    // image Field Functions 
    bool hasImage() const { return this->image_ != nullptr;};
    void deleteImage() { this->image_ = nullptr;};
    inline string getImage() const { DARABONBA_PTR_GET_DEFAULT(image_, "") };
    inline RecipeEvalDetailView& setImage(string image) { DARABONBA_PTR_SET_VALUE(image_, image) };


    // isDefaultDetail Field Functions 
    bool hasIsDefaultDetail() const { return this->isDefaultDetail_ != nullptr;};
    void deleteIsDefaultDetail() { this->isDefaultDetail_ = nullptr;};
    inline bool getIsDefaultDetail() const { DARABONBA_PTR_GET_DEFAULT(isDefaultDetail_, false) };
    inline RecipeEvalDetailView& setIsDefaultDetail(bool isDefaultDetail) { DARABONBA_PTR_SET_VALUE(isDefaultDetail_, isDefaultDetail) };


    // model Field Functions 
    bool hasModel() const { return this->model_ != nullptr;};
    void deleteModel() { this->model_ = nullptr;};
    inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
    inline RecipeEvalDetailView& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


    // paramsJson Field Functions 
    bool hasParamsJson() const { return this->paramsJson_ != nullptr;};
    void deleteParamsJson() { this->paramsJson_ = nullptr;};
    inline     const Darabonba::Json & getParamsJson() const { DARABONBA_GET(paramsJson_) };
    Darabonba::Json & getParamsJson() { DARABONBA_GET(paramsJson_) };
    inline RecipeEvalDetailView& setParamsJson(const Darabonba::Json & paramsJson) { DARABONBA_SET_VALUE(paramsJson_, paramsJson) };
    inline RecipeEvalDetailView& setParamsJson(Darabonba::Json && paramsJson) { DARABONBA_SET_RVALUE(paramsJson_, paramsJson) };


    // renderer Field Functions 
    bool hasRenderer() const { return this->renderer_ != nullptr;};
    void deleteRenderer() { this->renderer_ = nullptr;};
    inline string getRenderer() const { DARABONBA_PTR_GET_DEFAULT(renderer_, "") };
    inline RecipeEvalDetailView& setRenderer(string renderer) { DARABONBA_PTR_SET_VALUE(renderer_, renderer) };


    // resource Field Functions 
    bool hasResource() const { return this->resource_ != nullptr;};
    void deleteResource() { this->resource_ = nullptr;};
    inline const RecipeResourceView & getResource() const { DARABONBA_PTR_GET_CONST(resource_, RecipeResourceView) };
    inline RecipeResourceView getResource() { DARABONBA_PTR_GET(resource_, RecipeResourceView) };
    inline RecipeEvalDetailView& setResource(const RecipeResourceView & resource) { DARABONBA_PTR_SET_VALUE(resource_, resource) };
    inline RecipeEvalDetailView& setResource(RecipeResourceView && resource) { DARABONBA_PTR_SET_RVALUE(resource_, resource) };


    // runtimeMinutes Field Functions 
    bool hasRuntimeMinutes() const { return this->runtimeMinutes_ != nullptr;};
    void deleteRuntimeMinutes() { this->runtimeMinutes_ = nullptr;};
    inline int32_t getRuntimeMinutes() const { DARABONBA_PTR_GET_DEFAULT(runtimeMinutes_, 0) };
    inline RecipeEvalDetailView& setRuntimeMinutes(int32_t runtimeMinutes) { DARABONBA_PTR_SET_VALUE(runtimeMinutes_, runtimeMinutes) };


  protected:
    // 评测启动命令
    shared_ptr<string> command_ {};
    // 评测子表行 ID，恒为具体解析出的行
    shared_ptr<int64_t> detailId_ {};
    // 评测子表的模板环境变量，map<string,string>，含值全量回显（不脱敏）；因此模板内不得存放凭据。Mode=Eval 的作业取本子表的值，与训练子表各自独立
    shared_ptr<map<string, string>> envs_ {};
    // 评测镜像，digest 固定
    shared_ptr<string> image_ {};
    // 是否由平台显式发布为共享默认评测子表。解析先查当前工作空间默认，再回退官方预置发布的公共默认。false 为私有明细；其他空空间明细不会自动作为公共默认。继承仍需当前操作工作空间 RAM 权限。
    shared_ptr<bool> isDefaultDetail_ {};
    // 子表所属模型名
    shared_ptr<string> model_ {};
    // 框架默认参数层，原始 JSON 对象回显
    Darabonba::Json paramsJson_ {};
    // 配置渲染器，取值：hydra
    shared_ptr<string> renderer_ {};
    // 已解析的评测资源池
    shared_ptr<RecipeResourceView> resource_ {};
    // 预计运行时长（分钟）；0 表示模板不表态，作业不设运行时长上限
    shared_ptr<int32_t> runtimeMinutes_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
