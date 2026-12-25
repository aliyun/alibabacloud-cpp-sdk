// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RECIPESUMMARY_HPP_
#define ALIBABACLOUD_MODELS_RECIPESUMMARY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class RecipeSummary : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RecipeSummary& obj) { 
      DARABONBA_PTR_TO_JSON(AlgorithmLabel, algorithmLabel_);
      DARABONBA_PTR_TO_JSON(Creator, creator_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(GmtCreateTime, gmtCreateTime_);
      DARABONBA_PTR_TO_JSON(GmtModifyTime, gmtModifyTime_);
      DARABONBA_PTR_TO_JSON(IsDefaultRecipe, isDefaultRecipe_);
      DARABONBA_PTR_TO_JSON(Model, model_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(OwnerType, ownerType_);
      DARABONBA_PTR_TO_JSON(RecipeId, recipeId_);
      DARABONBA_PTR_TO_JSON(RecipeType, recipeType_);
      DARABONBA_PTR_TO_JSON(Source, source_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, RecipeSummary& obj) { 
      DARABONBA_PTR_FROM_JSON(AlgorithmLabel, algorithmLabel_);
      DARABONBA_PTR_FROM_JSON(Creator, creator_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(GmtCreateTime, gmtCreateTime_);
      DARABONBA_PTR_FROM_JSON(GmtModifyTime, gmtModifyTime_);
      DARABONBA_PTR_FROM_JSON(IsDefaultRecipe, isDefaultRecipe_);
      DARABONBA_PTR_FROM_JSON(Model, model_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(OwnerType, ownerType_);
      DARABONBA_PTR_FROM_JSON(RecipeId, recipeId_);
      DARABONBA_PTR_FROM_JSON(RecipeType, recipeType_);
      DARABONBA_PTR_FROM_JSON(Source, source_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    RecipeSummary() = default ;
    RecipeSummary(const RecipeSummary &) = default ;
    RecipeSummary(RecipeSummary &&) = default ;
    RecipeSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RecipeSummary() = default ;
    RecipeSummary& operator=(const RecipeSummary &) = default ;
    RecipeSummary& operator=(RecipeSummary &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->algorithmLabel_ == nullptr
        && this->creator_ == nullptr && this->description_ == nullptr && this->gmtCreateTime_ == nullptr && this->gmtModifyTime_ == nullptr && this->isDefaultRecipe_ == nullptr
        && this->model_ == nullptr && this->name_ == nullptr && this->ownerType_ == nullptr && this->recipeId_ == nullptr && this->recipeType_ == nullptr
        && this->source_ == nullptr && this->workspaceId_ == nullptr; };
    // algorithmLabel Field Functions 
    bool hasAlgorithmLabel() const { return this->algorithmLabel_ != nullptr;};
    void deleteAlgorithmLabel() { this->algorithmLabel_ = nullptr;};
    inline const vector<string> & getAlgorithmLabel() const { DARABONBA_PTR_GET_CONST(algorithmLabel_, vector<string>) };
    inline vector<string> getAlgorithmLabel() { DARABONBA_PTR_GET(algorithmLabel_, vector<string>) };
    inline RecipeSummary& setAlgorithmLabel(const vector<string> & algorithmLabel) { DARABONBA_PTR_SET_VALUE(algorithmLabel_, algorithmLabel) };
    inline RecipeSummary& setAlgorithmLabel(vector<string> && algorithmLabel) { DARABONBA_PTR_SET_RVALUE(algorithmLabel_, algorithmLabel) };


    // creator Field Functions 
    bool hasCreator() const { return this->creator_ != nullptr;};
    void deleteCreator() { this->creator_ = nullptr;};
    inline string getCreator() const { DARABONBA_PTR_GET_DEFAULT(creator_, "") };
    inline RecipeSummary& setCreator(string creator) { DARABONBA_PTR_SET_VALUE(creator_, creator) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline RecipeSummary& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // gmtCreateTime Field Functions 
    bool hasGmtCreateTime() const { return this->gmtCreateTime_ != nullptr;};
    void deleteGmtCreateTime() { this->gmtCreateTime_ = nullptr;};
    inline string getGmtCreateTime() const { DARABONBA_PTR_GET_DEFAULT(gmtCreateTime_, "") };
    inline RecipeSummary& setGmtCreateTime(string gmtCreateTime) { DARABONBA_PTR_SET_VALUE(gmtCreateTime_, gmtCreateTime) };


    // gmtModifyTime Field Functions 
    bool hasGmtModifyTime() const { return this->gmtModifyTime_ != nullptr;};
    void deleteGmtModifyTime() { this->gmtModifyTime_ = nullptr;};
    inline string getGmtModifyTime() const { DARABONBA_PTR_GET_DEFAULT(gmtModifyTime_, "") };
    inline RecipeSummary& setGmtModifyTime(string gmtModifyTime) { DARABONBA_PTR_SET_VALUE(gmtModifyTime_, gmtModifyTime) };


    // isDefaultRecipe Field Functions 
    bool hasIsDefaultRecipe() const { return this->isDefaultRecipe_ != nullptr;};
    void deleteIsDefaultRecipe() { this->isDefaultRecipe_ = nullptr;};
    inline bool getIsDefaultRecipe() const { DARABONBA_PTR_GET_DEFAULT(isDefaultRecipe_, false) };
    inline RecipeSummary& setIsDefaultRecipe(bool isDefaultRecipe) { DARABONBA_PTR_SET_VALUE(isDefaultRecipe_, isDefaultRecipe) };


    // model Field Functions 
    bool hasModel() const { return this->model_ != nullptr;};
    void deleteModel() { this->model_ = nullptr;};
    inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
    inline RecipeSummary& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline RecipeSummary& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // ownerType Field Functions 
    bool hasOwnerType() const { return this->ownerType_ != nullptr;};
    void deleteOwnerType() { this->ownerType_ = nullptr;};
    inline string getOwnerType() const { DARABONBA_PTR_GET_DEFAULT(ownerType_, "") };
    inline RecipeSummary& setOwnerType(string ownerType) { DARABONBA_PTR_SET_VALUE(ownerType_, ownerType) };


    // recipeId Field Functions 
    bool hasRecipeId() const { return this->recipeId_ != nullptr;};
    void deleteRecipeId() { this->recipeId_ = nullptr;};
    inline string getRecipeId() const { DARABONBA_PTR_GET_DEFAULT(recipeId_, "") };
    inline RecipeSummary& setRecipeId(string recipeId) { DARABONBA_PTR_SET_VALUE(recipeId_, recipeId) };


    // recipeType Field Functions 
    bool hasRecipeType() const { return this->recipeType_ != nullptr;};
    void deleteRecipeType() { this->recipeType_ = nullptr;};
    inline const vector<string> & getRecipeType() const { DARABONBA_PTR_GET_CONST(recipeType_, vector<string>) };
    inline vector<string> getRecipeType() { DARABONBA_PTR_GET(recipeType_, vector<string>) };
    inline RecipeSummary& setRecipeType(const vector<string> & recipeType) { DARABONBA_PTR_SET_VALUE(recipeType_, recipeType) };
    inline RecipeSummary& setRecipeType(vector<string> && recipeType) { DARABONBA_PTR_SET_RVALUE(recipeType_, recipeType) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline RecipeSummary& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline RecipeSummary& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // 算法标签列表
    shared_ptr<vector<string>> algorithmLabel_ {};
    // 创建者用户 ID，用于审计及 Owner=mine 过滤，不作为权限依据。
    shared_ptr<string> creator_ {};
    // Recipe 描述
    shared_ptr<string> description_ {};
    // 创建时间（UTC RFC 3339）
    shared_ptr<string> gmtCreateTime_ {};
    // 修改时间（UTC RFC 3339）
    shared_ptr<string> gmtModifyTime_ {};
    // 模型默认标记；列表可同时返回当前工作空间默认和公共官方默认。作业解析先使用当前工作空间默认，无匹配项再回退公共官方默认；所有读取仍须通过当前操作空间的 RAM 鉴权，其他空空间记录不因默认标记而公开。
    shared_ptr<bool> isDefaultRecipe_ {};
    // 所属模型名
    shared_ptr<string> model_ {};
    // Recipe 名称
    shared_ptr<string> name_ {};
    // 由 Source 推导（preset→platform，custom→user）。只有 Source=preset、OwnerType=platform 且持久化 WorkspaceId 为空共同满足时才是公共官方预置；OwnerType 或空空间单独出现都不足以公开记录。
    shared_ptr<string> ownerType_ {};
    // Recipe ID（恒返回）
    shared_ptr<string> recipeId_ {};
    // Recipe 类型元素列表，取值 train / eval；["train"] 训练、["eval"] 独立评测、["train","eval"] 两者兼具
    shared_ptr<vector<string>> recipeType_ {};
    // 来源，取值：preset（平台预置）/ custom（用户创建）
    shared_ptr<string> source_ {};
    // 持久化归属空间：custom 返回实际工作空间，公共官方预置返回空字符串。公共官方预置须同时满足 Source=preset、OwnerType=platform、WorkspaceId 为空；其他空空间记录不会公开。访问官方项时使用当前请求空间的 RAM 权限。
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
