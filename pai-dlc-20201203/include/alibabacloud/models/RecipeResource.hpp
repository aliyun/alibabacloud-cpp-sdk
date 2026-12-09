// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RECIPERESOURCE_HPP_
#define ALIBABACLOUD_MODELS_RECIPERESOURCE_HPP_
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
  class RecipeResource : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RecipeResource& obj) { 
      DARABONBA_PTR_TO_JSON(ResourceType, resourceType_);
      DARABONBA_PTR_TO_JSON(Specs, specs_);
    };
    friend void from_json(const Darabonba::Json& j, RecipeResource& obj) { 
      DARABONBA_PTR_FROM_JSON(ResourceType, resourceType_);
      DARABONBA_PTR_FROM_JSON(Specs, specs_);
    };
    RecipeResource() = default ;
    RecipeResource(const RecipeResource &) = default ;
    RecipeResource(RecipeResource &&) = default ;
    RecipeResource(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RecipeResource() = default ;
    RecipeResource& operator=(const RecipeResource &) = default ;
    RecipeResource& operator=(RecipeResource &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->resourceType_ == nullptr
        && this->specs_ == nullptr; };
    // resourceType Field Functions 
    bool hasResourceType() const { return this->resourceType_ != nullptr;};
    void deleteResourceType() { this->resourceType_ = nullptr;};
    inline string getResourceType() const { DARABONBA_PTR_GET_DEFAULT(resourceType_, "") };
    inline RecipeResource& setResourceType(string resourceType) { DARABONBA_PTR_SET_VALUE(resourceType_, resourceType) };


    // specs Field Functions 
    bool hasSpecs() const { return this->specs_ != nullptr;};
    void deleteSpecs() { this->specs_ = nullptr;};
    inline const vector<RecipeSpec> & getSpecs() const { DARABONBA_PTR_GET_CONST(specs_, vector<RecipeSpec>) };
    inline vector<RecipeSpec> getSpecs() { DARABONBA_PTR_GET(specs_, vector<RecipeSpec>) };
    inline RecipeResource& setSpecs(const vector<RecipeSpec> & specs) { DARABONBA_PTR_SET_VALUE(specs_, specs) };
    inline RecipeResource& setSpecs(vector<RecipeSpec> && specs) { DARABONBA_PTR_SET_RVALUE(specs_, specs) };


  protected:
    // The resource pool type. Valid values: train, eval, and inference. If left empty, the storage layer uses the default value based on the slot. For training child tables, TrainResource must be train and InferenceResource must be inference. For evaluation child tables, the resource must be eval. Cross-type sharing is not allowed.
    shared_ptr<string> resourceType_ {};
    // The resource specification JSON array. It uses the CustomJob resource shape with flat pod_count, ecs_spec, cpu, memory, gpu, gpu_type, shared_memory, and quota_id fields. This parameter is passed through as-is and is required. Currently, the path for starting an RLJob from a Recipe only consumes a single train specification and a single quota, and does not support ecs_spec. Support for multiple specifications, multiple quotas, and ecs_spec is pending availability on the RLJob side.
    // 
    // This parameter is required.
    shared_ptr<vector<RecipeSpec>> specs_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
