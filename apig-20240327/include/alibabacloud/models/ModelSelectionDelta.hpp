// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODELSELECTIONDELTA_HPP_
#define ALIBABACLOUD_MODELS_MODELSELECTIONDELTA_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class ModelSelectionDelta : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModelSelectionDelta& obj) { 
      DARABONBA_PTR_TO_JSON(addModelCardIds, addModelCardIds_);
      DARABONBA_PTR_TO_JSON(addModelGroupIds, addModelGroupIds_);
      DARABONBA_PTR_TO_JSON(closeModelCardIds, closeModelCardIds_);
      DARABONBA_PTR_TO_JSON(removeModelCardIds, removeModelCardIds_);
      DARABONBA_PTR_TO_JSON(removeModelGroupIds, removeModelGroupIds_);
    };
    friend void from_json(const Darabonba::Json& j, ModelSelectionDelta& obj) { 
      DARABONBA_PTR_FROM_JSON(addModelCardIds, addModelCardIds_);
      DARABONBA_PTR_FROM_JSON(addModelGroupIds, addModelGroupIds_);
      DARABONBA_PTR_FROM_JSON(closeModelCardIds, closeModelCardIds_);
      DARABONBA_PTR_FROM_JSON(removeModelCardIds, removeModelCardIds_);
      DARABONBA_PTR_FROM_JSON(removeModelGroupIds, removeModelGroupIds_);
    };
    ModelSelectionDelta() = default ;
    ModelSelectionDelta(const ModelSelectionDelta &) = default ;
    ModelSelectionDelta(ModelSelectionDelta &&) = default ;
    ModelSelectionDelta(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModelSelectionDelta() = default ;
    ModelSelectionDelta& operator=(const ModelSelectionDelta &) = default ;
    ModelSelectionDelta& operator=(ModelSelectionDelta &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->addModelCardIds_ == nullptr
        && this->addModelGroupIds_ == nullptr && this->closeModelCardIds_ == nullptr && this->removeModelCardIds_ == nullptr && this->removeModelGroupIds_ == nullptr; };
    // addModelCardIds Field Functions 
    bool hasAddModelCardIds() const { return this->addModelCardIds_ != nullptr;};
    void deleteAddModelCardIds() { this->addModelCardIds_ = nullptr;};
    inline const vector<string> & getAddModelCardIds() const { DARABONBA_PTR_GET_CONST(addModelCardIds_, vector<string>) };
    inline vector<string> getAddModelCardIds() { DARABONBA_PTR_GET(addModelCardIds_, vector<string>) };
    inline ModelSelectionDelta& setAddModelCardIds(const vector<string> & addModelCardIds) { DARABONBA_PTR_SET_VALUE(addModelCardIds_, addModelCardIds) };
    inline ModelSelectionDelta& setAddModelCardIds(vector<string> && addModelCardIds) { DARABONBA_PTR_SET_RVALUE(addModelCardIds_, addModelCardIds) };


    // addModelGroupIds Field Functions 
    bool hasAddModelGroupIds() const { return this->addModelGroupIds_ != nullptr;};
    void deleteAddModelGroupIds() { this->addModelGroupIds_ = nullptr;};
    inline const vector<string> & getAddModelGroupIds() const { DARABONBA_PTR_GET_CONST(addModelGroupIds_, vector<string>) };
    inline vector<string> getAddModelGroupIds() { DARABONBA_PTR_GET(addModelGroupIds_, vector<string>) };
    inline ModelSelectionDelta& setAddModelGroupIds(const vector<string> & addModelGroupIds) { DARABONBA_PTR_SET_VALUE(addModelGroupIds_, addModelGroupIds) };
    inline ModelSelectionDelta& setAddModelGroupIds(vector<string> && addModelGroupIds) { DARABONBA_PTR_SET_RVALUE(addModelGroupIds_, addModelGroupIds) };


    // closeModelCardIds Field Functions 
    bool hasCloseModelCardIds() const { return this->closeModelCardIds_ != nullptr;};
    void deleteCloseModelCardIds() { this->closeModelCardIds_ = nullptr;};
    inline const vector<string> & getCloseModelCardIds() const { DARABONBA_PTR_GET_CONST(closeModelCardIds_, vector<string>) };
    inline vector<string> getCloseModelCardIds() { DARABONBA_PTR_GET(closeModelCardIds_, vector<string>) };
    inline ModelSelectionDelta& setCloseModelCardIds(const vector<string> & closeModelCardIds) { DARABONBA_PTR_SET_VALUE(closeModelCardIds_, closeModelCardIds) };
    inline ModelSelectionDelta& setCloseModelCardIds(vector<string> && closeModelCardIds) { DARABONBA_PTR_SET_RVALUE(closeModelCardIds_, closeModelCardIds) };


    // removeModelCardIds Field Functions 
    bool hasRemoveModelCardIds() const { return this->removeModelCardIds_ != nullptr;};
    void deleteRemoveModelCardIds() { this->removeModelCardIds_ = nullptr;};
    inline const vector<string> & getRemoveModelCardIds() const { DARABONBA_PTR_GET_CONST(removeModelCardIds_, vector<string>) };
    inline vector<string> getRemoveModelCardIds() { DARABONBA_PTR_GET(removeModelCardIds_, vector<string>) };
    inline ModelSelectionDelta& setRemoveModelCardIds(const vector<string> & removeModelCardIds) { DARABONBA_PTR_SET_VALUE(removeModelCardIds_, removeModelCardIds) };
    inline ModelSelectionDelta& setRemoveModelCardIds(vector<string> && removeModelCardIds) { DARABONBA_PTR_SET_RVALUE(removeModelCardIds_, removeModelCardIds) };


    // removeModelGroupIds Field Functions 
    bool hasRemoveModelGroupIds() const { return this->removeModelGroupIds_ != nullptr;};
    void deleteRemoveModelGroupIds() { this->removeModelGroupIds_ = nullptr;};
    inline const vector<string> & getRemoveModelGroupIds() const { DARABONBA_PTR_GET_CONST(removeModelGroupIds_, vector<string>) };
    inline vector<string> getRemoveModelGroupIds() { DARABONBA_PTR_GET(removeModelGroupIds_, vector<string>) };
    inline ModelSelectionDelta& setRemoveModelGroupIds(const vector<string> & removeModelGroupIds) { DARABONBA_PTR_SET_VALUE(removeModelGroupIds_, removeModelGroupIds) };
    inline ModelSelectionDelta& setRemoveModelGroupIds(vector<string> && removeModelGroupIds) { DARABONBA_PTR_SET_RVALUE(removeModelGroupIds_, removeModelGroupIds) };


  protected:
    // The actual source model IDs to add to the unique ModelAPI. Already selected IDs are not added again.
    shared_ptr<vector<string>> addModelCardIds_ {};
    // The model group IDs to add to the enabled scope. The models are enabled based on the current members of the group.
    shared_ptr<vector<string>> addModelGroupIds_ {};
    // The model IDs for which to disable direct invocation entry points. Other models can still use them as fallbacks or logical model targets.
    shared_ptr<vector<string>> closeModelCardIds_ {};
    // The actual source model IDs to remove from the unique ModelAPI. This does not delete the models from the source, and you cannot clear the API or remove fallback models that are still referenced by other entry points.
    shared_ptr<vector<string>> removeModelCardIds_ {};
    // The model group IDs to remove from the enabled scope. Models that are still included in other selections remain enabled.
    shared_ptr<vector<string>> removeModelGroupIds_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
