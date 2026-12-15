// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RESOLVEINCIDENTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_RESOLVEINCIDENTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ResolveIncidentRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ResolveIncidentRequest& obj) { 
      DARABONBA_PTR_TO_JSON(operatorContactId, operatorContactId_);
      DARABONBA_PTR_TO_JSON(operatorName, operatorName_);
      DARABONBA_PTR_TO_JSON(rootCauseCategory, rootCauseCategory_);
      DARABONBA_PTR_TO_JSON(solution, solution_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, ResolveIncidentRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(operatorContactId, operatorContactId_);
      DARABONBA_PTR_FROM_JSON(operatorName, operatorName_);
      DARABONBA_PTR_FROM_JSON(rootCauseCategory, rootCauseCategory_);
      DARABONBA_PTR_FROM_JSON(solution, solution_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    ResolveIncidentRequest() = default ;
    ResolveIncidentRequest(const ResolveIncidentRequest &) = default ;
    ResolveIncidentRequest(ResolveIncidentRequest &&) = default ;
    ResolveIncidentRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ResolveIncidentRequest() = default ;
    ResolveIncidentRequest& operator=(const ResolveIncidentRequest &) = default ;
    ResolveIncidentRequest& operator=(ResolveIncidentRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->operatorContactId_ == nullptr
        && this->operatorName_ == nullptr && this->rootCauseCategory_ == nullptr && this->solution_ == nullptr && this->workspace_ == nullptr; };
    // operatorContactId Field Functions 
    bool hasOperatorContactId() const { return this->operatorContactId_ != nullptr;};
    void deleteOperatorContactId() { this->operatorContactId_ = nullptr;};
    inline string getOperatorContactId() const { DARABONBA_PTR_GET_DEFAULT(operatorContactId_, "") };
    inline ResolveIncidentRequest& setOperatorContactId(string operatorContactId) { DARABONBA_PTR_SET_VALUE(operatorContactId_, operatorContactId) };


    // operatorName Field Functions 
    bool hasOperatorName() const { return this->operatorName_ != nullptr;};
    void deleteOperatorName() { this->operatorName_ = nullptr;};
    inline string getOperatorName() const { DARABONBA_PTR_GET_DEFAULT(operatorName_, "") };
    inline ResolveIncidentRequest& setOperatorName(string operatorName) { DARABONBA_PTR_SET_VALUE(operatorName_, operatorName) };


    // rootCauseCategory Field Functions 
    bool hasRootCauseCategory() const { return this->rootCauseCategory_ != nullptr;};
    void deleteRootCauseCategory() { this->rootCauseCategory_ = nullptr;};
    inline string getRootCauseCategory() const { DARABONBA_PTR_GET_DEFAULT(rootCauseCategory_, "") };
    inline ResolveIncidentRequest& setRootCauseCategory(string rootCauseCategory) { DARABONBA_PTR_SET_VALUE(rootCauseCategory_, rootCauseCategory) };


    // solution Field Functions 
    bool hasSolution() const { return this->solution_ != nullptr;};
    void deleteSolution() { this->solution_ = nullptr;};
    inline string getSolution() const { DARABONBA_PTR_GET_DEFAULT(solution_, "") };
    inline ResolveIncidentRequest& setSolution(string solution) { DARABONBA_PTR_SET_VALUE(solution_, solution) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline ResolveIncidentRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The contact ID of the operator.
    shared_ptr<string> operatorContactId_ {};
    // The name of the operator.
    shared_ptr<string> operatorName_ {};
    // The root cause category.
    shared_ptr<string> rootCauseCategory_ {};
    // The description of the Solutions.
    shared_ptr<string> solution_ {};
    // The name of the workspace.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
