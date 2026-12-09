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
    // The evaluation startup command in argv format. This parameter is optional. If left empty, the template does not specify a command, and the caller must provide it when creating a job. The string-type pai.entrypoint at the parameter level takes precedence over this field. In this case, the Command is stored but does not take effect.
    shared_ptr<string> command_ {};
    // The template environment variables in map<string,string> format. Evaluation jobs use the values from this child table, which are independent of the training child table because the images on both sides are different. When creating a job, these variables are merged with the Envs in the request by key. If a key exists in both, the value in the request takes precedence. Credentials are not allowed. Names starting with _PAI_PRIVATE_ENV_ are rejected.
    shared_ptr<map<string, string>> envs_ {};
    // The evaluation image. This parameter is optional. If left empty, the template does not specify an image, and the caller must provide it when creating a job. If specified, it must be pinned to a SHA-256 digest (name@sha256:<64-bit hexadecimal>) or an explicit tag (name:tag). Bare image names with an implicit :latest tag are rejected.
    shared_ptr<string> image_ {};
    // Only platform callers can set this parameter to true, and they must still pass RAM authentication for the current WorkspaceId. Custom-published defaults are restricted to their workspace. Official preset-published defaults are not bound to a user workspace and serve as a public official fallback. Inheritance first queries the default of the current workspace and then falls back to the public official default. A value of false indicates a normal detail that does not participate in default inheritance, but it can still be referenced by ID after passing the read authentication of the source Recipe. Details in other empty workspaces are not automatically made public.
    shared_ptr<bool> isDefaultDetail_ {};
    // The name of the model to which the child table belongs. If left empty, the Model of the main row is inherited.
    shared_ptr<string> model_ {};
    // The framework default parameter layer as a raw JSON object. It serves as the default value layer. Reserved key validation is not performed during creation. If specified, it must be valid JSON.
    Darabonba::Json paramsJson_ {};
    // The configuration renderer. Valid values: hydra. Only hydra is implemented in the first phase. If left empty, the default value is used.
    shared_ptr<string> renderer_ {};
    // The inline resource pool. This parameter and ResourceId are mutually exclusive. The inline resource must be of the eval type. When referencing an existing pool, the workspace scope and read permissions of the source Recipe must be met.
    shared_ptr<RecipeResource> resource_ {};
    // The ID of the existing evaluation resource pool row to reference. This parameter and Resource are mutually exclusive. If the ID does not exist, Recipe.InvalidParameter (400) is returned, and the original resource type validation is retained. The row must be reachable from the source Recipe of the current tenant and workspace or a public official source Recipe, and must pass the current paidlc:CreateRecipe and source paidlc:GetRecipe authentication. Any readable source for the same row is sufficient, and SourceRecipeId is not required.
    shared_ptr<int64_t> resourceId_ {};
    // The estimated runtime duration in minutes. The value must be greater than or equal to 0. A value of 0 or the default value indicates that the template does not specify a duration, and no upper limit is set for the job runtime. No platform default value is applied.
    shared_ptr<int32_t> runtimeMinutes_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
