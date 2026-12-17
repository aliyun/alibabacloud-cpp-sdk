// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OPTIMIZATIONPROJECTRESOURCE_HPP_
#define ALIBABACLOUD_MODELS_OPTIMIZATIONPROJECTRESOURCE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class OptimizationProjectResource : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OptimizationProjectResource& obj) { 
      DARABONBA_ANY_TO_JSON(attributes, attributes_);
      DARABONBA_PTR_TO_JSON(id, id_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(purpose, purpose_);
      DARABONBA_PTR_TO_JSON(type, type_);
    };
    friend void from_json(const Darabonba::Json& j, OptimizationProjectResource& obj) { 
      DARABONBA_ANY_FROM_JSON(attributes, attributes_);
      DARABONBA_PTR_FROM_JSON(id, id_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(purpose, purpose_);
      DARABONBA_PTR_FROM_JSON(type, type_);
    };
    OptimizationProjectResource() = default ;
    OptimizationProjectResource(const OptimizationProjectResource &) = default ;
    OptimizationProjectResource(OptimizationProjectResource &&) = default ;
    OptimizationProjectResource(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OptimizationProjectResource() = default ;
    OptimizationProjectResource& operator=(const OptimizationProjectResource &) = default ;
    OptimizationProjectResource& operator=(OptimizationProjectResource &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->attributes_ == nullptr
        && this->id_ == nullptr && this->name_ == nullptr && this->purpose_ == nullptr && this->type_ == nullptr; };
    // attributes Field Functions 
    bool hasAttributes() const { return this->attributes_ != nullptr;};
    void deleteAttributes() { this->attributes_ = nullptr;};
    inline     const Darabonba::Json & getAttributes() const { DARABONBA_GET(attributes_) };
    Darabonba::Json & getAttributes() { DARABONBA_GET(attributes_) };
    inline OptimizationProjectResource& setAttributes(const Darabonba::Json & attributes) { DARABONBA_SET_VALUE(attributes_, attributes) };
    inline OptimizationProjectResource& setAttributes(Darabonba::Json && attributes) { DARABONBA_SET_RVALUE(attributes_, attributes) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline OptimizationProjectResource& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline OptimizationProjectResource& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // purpose Field Functions 
    bool hasPurpose() const { return this->purpose_ != nullptr;};
    void deletePurpose() { this->purpose_ = nullptr;};
    inline string getPurpose() const { DARABONBA_PTR_GET_DEFAULT(purpose_, "") };
    inline OptimizationProjectResource& setPurpose(string purpose) { DARABONBA_PTR_SET_VALUE(purpose_, purpose) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline OptimizationProjectResource& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The additional information that varies by resource type and purpose. For example, the project property of a Logstore indicates the Simple Log Service project to which it belongs.
    Darabonba::Json attributes_ {};
    // The identifier of the associated resource. For example, use this ID when querying evaluation tasks. Resources referenced only by name may not return an ID.
    shared_ptr<string> id_ {};
    // The name of the associated resource. For example, use this name when querying datasets associated with the project. Resources referenced only by ID may not return a name.
    shared_ptr<string> name_ {};
    // The purpose of the resource in the project. For evaluation tasks, defaultEvaluation indicates default evaluation, and customEvaluation indicates custom evaluation.
    shared_ptr<string> purpose_ {};
    // The type of the associated resource. For example, Dataset indicates a dataset, and EvaluationTask indicates an evaluation task.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
