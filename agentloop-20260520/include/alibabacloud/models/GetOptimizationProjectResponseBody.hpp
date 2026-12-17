// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETOPTIMIZATIONPROJECTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETOPTIMIZATIONPROJECTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/OptimizationProject.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class GetOptimizationProjectResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetOptimizationProjectResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(project, project_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetOptimizationProjectResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(project, project_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetOptimizationProjectResponseBody() = default ;
    GetOptimizationProjectResponseBody(const GetOptimizationProjectResponseBody &) = default ;
    GetOptimizationProjectResponseBody(GetOptimizationProjectResponseBody &&) = default ;
    GetOptimizationProjectResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetOptimizationProjectResponseBody() = default ;
    GetOptimizationProjectResponseBody& operator=(const GetOptimizationProjectResponseBody &) = default ;
    GetOptimizationProjectResponseBody& operator=(GetOptimizationProjectResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->project_ == nullptr
        && this->requestId_ == nullptr; };
    // project Field Functions 
    bool hasProject() const { return this->project_ != nullptr;};
    void deleteProject() { this->project_ = nullptr;};
    inline const OptimizationProject & getProject() const { DARABONBA_PTR_GET_CONST(project_, OptimizationProject) };
    inline OptimizationProject getProject() { DARABONBA_PTR_GET(project_, OptimizationProject) };
    inline GetOptimizationProjectResponseBody& setProject(const OptimizationProject & project) { DARABONBA_PTR_SET_VALUE(project_, project) };
    inline GetOptimizationProjectResponseBody& setProject(OptimizationProject && project) { DARABONBA_PTR_SET_RVALUE(project_, project) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetOptimizationProjectResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The details of the optimization project.
    shared_ptr<OptimizationProject> project_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
