// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RECIPERESOURCEVIEW_HPP_
#define ALIBABACLOUD_MODELS_RECIPERESOURCEVIEW_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/RecipeSpec.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class RecipeResourceView : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RecipeResourceView& obj) { 
      DARABONBA_PTR_TO_JSON(ResourceId, resourceId_);
      DARABONBA_PTR_TO_JSON(ResourceType, resourceType_);
      DARABONBA_PTR_TO_JSON(Specs, specs_);
    };
    friend void from_json(const Darabonba::Json& j, RecipeResourceView& obj) { 
      DARABONBA_PTR_FROM_JSON(ResourceId, resourceId_);
      DARABONBA_PTR_FROM_JSON(ResourceType, resourceType_);
      DARABONBA_PTR_FROM_JSON(Specs, specs_);
    };
    RecipeResourceView() = default ;
    RecipeResourceView(const RecipeResourceView &) = default ;
    RecipeResourceView(RecipeResourceView &&) = default ;
    RecipeResourceView(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RecipeResourceView() = default ;
    RecipeResourceView& operator=(const RecipeResourceView &) = default ;
    RecipeResourceView& operator=(RecipeResourceView &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->resourceId_ == nullptr
        && this->resourceType_ == nullptr && this->specs_ == nullptr; };
    // resourceId Field Functions 
    bool hasResourceId() const { return this->resourceId_ != nullptr;};
    void deleteResourceId() { this->resourceId_ = nullptr;};
    inline int64_t getResourceId() const { DARABONBA_PTR_GET_DEFAULT(resourceId_, 0L) };
    inline RecipeResourceView& setResourceId(int64_t resourceId) { DARABONBA_PTR_SET_VALUE(resourceId_, resourceId) };


    // resourceType Field Functions 
    bool hasResourceType() const { return this->resourceType_ != nullptr;};
    void deleteResourceType() { this->resourceType_ = nullptr;};
    inline string getResourceType() const { DARABONBA_PTR_GET_DEFAULT(resourceType_, "") };
    inline RecipeResourceView& setResourceType(string resourceType) { DARABONBA_PTR_SET_VALUE(resourceType_, resourceType) };


    // specs Field Functions 
    bool hasSpecs() const { return this->specs_ != nullptr;};
    void deleteSpecs() { this->specs_ = nullptr;};
    inline const vector<RecipeSpec> & getSpecs() const { DARABONBA_PTR_GET_CONST(specs_, vector<RecipeSpec>) };
    inline vector<RecipeSpec> getSpecs() { DARABONBA_PTR_GET(specs_, vector<RecipeSpec>) };
    inline RecipeResourceView& setSpecs(const vector<RecipeSpec> & specs) { DARABONBA_PTR_SET_VALUE(specs_, specs) };
    inline RecipeResourceView& setSpecs(vector<RecipeSpec> && specs) { DARABONBA_PTR_SET_RVALUE(specs_, specs) };


  protected:
    // 资源池行 ID
    shared_ptr<int64_t> resourceId_ {};
    // 资源池类型，取值：train / eval
    shared_ptr<string> resourceType_ {};
    // 资源规格列表，采用 CustomJob 资源形状（与入参 open_struct_RecipeSpec 同构），回显存储值
    shared_ptr<vector<RecipeSpec>> specs_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
