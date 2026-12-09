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
    // The list of algorithm labels.
    shared_ptr<vector<string>> algorithmLabel_ {};
    // The ID of the creator. This ID is used for auditing and Owner=mine filtering, and is not used as a basis for permissions.
    shared_ptr<string> creator_ {};
    // The recipe description.
    shared_ptr<string> description_ {};
    // The creation time in UTC RFC 3339 format.
    shared_ptr<string> gmtCreateTime_ {};
    // The update time in UTC RFC 3339 format.
    shared_ptr<string> gmtModifyTime_ {};
    // The default recipe indicator. The list can return both the default recipe for the current workspace and the public official default recipe. Job parsing prioritizes the default recipe of the current workspace and falls back to the public official default if no match is found. All read operations still require RAM authentication in the current workspace. Other empty workspace records are not made public due to the default flag.
    shared_ptr<bool> isDefaultRecipe_ {};
    // The name of the associated model.
    shared_ptr<string> model_ {};
    // The recipe name.
    shared_ptr<string> name_ {};
    // The owner type derived from the source. Valid values: platform and user. A recipe is considered a public official preset only when Source is preset, OwnerType is platform, and the persistent WorkspaceId is empty. The presence of OwnerType or an empty workspace alone is not sufficient to make the record public.
    shared_ptr<string> ownerType_ {};
    // The recipe ID. This field is always returned.
    shared_ptr<string> recipeId_ {};
    // The list of recipe types. Valid values: train and eval. ["train"] indicates training, ["eval"] indicates independent evaluation, and ["train","eval"] indicates both.
    shared_ptr<vector<string>> recipeType_ {};
    // The source. Valid values: preset (platform preset) and custom (user-created).
    shared_ptr<string> source_ {};
    // The persistent workspace. For custom recipes, the actual workspace ID is returned. For public official preset recipes, an empty string is returned. Public official preset recipes must meet the following conditions simultaneously: Source is preset, OwnerType is platform, and WorkspaceId is empty. Other empty workspace records are not made public. When accessing official items, the RAM permissions of the current request workspace are used.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
