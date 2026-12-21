// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETDASHBOARDEXECUTIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETDASHBOARDEXECUTIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class GetDashboardExecutionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetDashboardExecutionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DashboardId, dashboardId_);
      DARABONBA_PTR_TO_JSON(ExecutionId, executionId_);
    };
    friend void from_json(const Darabonba::Json& j, GetDashboardExecutionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DashboardId, dashboardId_);
      DARABONBA_PTR_FROM_JSON(ExecutionId, executionId_);
    };
    GetDashboardExecutionRequest() = default ;
    GetDashboardExecutionRequest(const GetDashboardExecutionRequest &) = default ;
    GetDashboardExecutionRequest(GetDashboardExecutionRequest &&) = default ;
    GetDashboardExecutionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetDashboardExecutionRequest() = default ;
    GetDashboardExecutionRequest& operator=(const GetDashboardExecutionRequest &) = default ;
    GetDashboardExecutionRequest& operator=(GetDashboardExecutionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dashboardId_ == nullptr
        && this->executionId_ == nullptr; };
    // dashboardId Field Functions 
    bool hasDashboardId() const { return this->dashboardId_ != nullptr;};
    void deleteDashboardId() { this->dashboardId_ = nullptr;};
    inline string getDashboardId() const { DARABONBA_PTR_GET_DEFAULT(dashboardId_, "") };
    inline GetDashboardExecutionRequest& setDashboardId(string dashboardId) { DARABONBA_PTR_SET_VALUE(dashboardId_, dashboardId) };


    // executionId Field Functions 
    bool hasExecutionId() const { return this->executionId_ != nullptr;};
    void deleteExecutionId() { this->executionId_ = nullptr;};
    inline string getExecutionId() const { DARABONBA_PTR_GET_DEFAULT(executionId_, "") };
    inline GetDashboardExecutionRequest& setExecutionId(string executionId) { DARABONBA_PTR_SET_VALUE(executionId_, executionId) };


  protected:
    // The unique identifier of the dashboard.
    // 
    // This parameter is required.
    shared_ptr<string> dashboardId_ {};
    // The ID of the query execution returned by `ExecuteDashboardQueries`.
    // 
    // This parameter is required.
    shared_ptr<string> executionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
