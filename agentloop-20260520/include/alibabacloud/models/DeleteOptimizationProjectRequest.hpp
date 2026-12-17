// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEOPTIMIZATIONPROJECTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEOPTIMIZATIONPROJECTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class DeleteOptimizationProjectRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteOptimizationProjectRequest& obj) { 
      DARABONBA_PTR_TO_JSON(retainData, retainData_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteOptimizationProjectRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(retainData, retainData_);
    };
    DeleteOptimizationProjectRequest() = default ;
    DeleteOptimizationProjectRequest(const DeleteOptimizationProjectRequest &) = default ;
    DeleteOptimizationProjectRequest(DeleteOptimizationProjectRequest &&) = default ;
    DeleteOptimizationProjectRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteOptimizationProjectRequest() = default ;
    DeleteOptimizationProjectRequest& operator=(const DeleteOptimizationProjectRequest &) = default ;
    DeleteOptimizationProjectRequest& operator=(DeleteOptimizationProjectRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->retainData_ == nullptr; };
    // retainData Field Functions 
    bool hasRetainData() const { return this->retainData_ != nullptr;};
    void deleteRetainData() { this->retainData_ = nullptr;};
    inline bool getRetainData() const { DARABONBA_PTR_GET_DEFAULT(retainData_, false) };
    inline DeleteOptimizationProjectRequest& setRetainData(bool retainData) { DARABONBA_PTR_SET_VALUE(retainData_, retainData) };


  protected:
    // Specifies whether to retain the self-managed exclusive datasets and data of the project.
    shared_ptr<bool> retainData_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
