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
    // The startup command for evaluation.
    shared_ptr<string> command_ {};
    // The ID of the evaluation child table row, which always represents a specifically parsed row.
    shared_ptr<int64_t> detailId_ {};
    // The template environment variables of the evaluation child table. The data type is map<string,string>. The values are fully returned without masking. Therefore, do not store credentials in the template. Jobs with Mode=Eval use the values from this child table, which are independent of the training child table.
    shared_ptr<map<string, string>> envs_ {};
    // The evaluation image with a fixed digest.
    shared_ptr<string> image_ {};
    // Specifies whether the child table is explicitly published by the platform as a shared default evaluation child table. The parsing process first queries the default of the current workspace, and then falls back to the public default officially preset and published. A value of false indicates a private detail. Details in other empty workspaces are not automatically used as the public default. Inheritance still requires Resource Access Management (RAM) permissions for the current workspace.
    shared_ptr<bool> isDefaultDetail_ {};
    // The name of the model to which the child table belongs.
    shared_ptr<string> model_ {};
    // The default parameter layer of the framework, which returns the original JSON object.
    Darabonba::Json paramsJson_ {};
    // The configuration renderer. Valid value: hydra.
    shared_ptr<string> renderer_ {};
    // The parsed evaluation resource pool.
    shared_ptr<RecipeResourceView> resource_ {};
    // The estimated runtime in minutes. A value of 0 indicates that the template does not specify a limit, and no upper limit is set for the job runtime.
    shared_ptr<int32_t> runtimeMinutes_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
