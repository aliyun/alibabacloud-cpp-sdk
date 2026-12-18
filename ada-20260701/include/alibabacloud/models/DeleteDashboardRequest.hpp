// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEDASHBOARDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEDASHBOARDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class DeleteDashboardRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteDashboardRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DashboardId, dashboardId_);
      DARABONBA_PTR_TO_JSON(ExpectedRevision, expectedRevision_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteDashboardRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DashboardId, dashboardId_);
      DARABONBA_PTR_FROM_JSON(ExpectedRevision, expectedRevision_);
    };
    DeleteDashboardRequest() = default ;
    DeleteDashboardRequest(const DeleteDashboardRequest &) = default ;
    DeleteDashboardRequest(DeleteDashboardRequest &&) = default ;
    DeleteDashboardRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteDashboardRequest() = default ;
    DeleteDashboardRequest& operator=(const DeleteDashboardRequest &) = default ;
    DeleteDashboardRequest& operator=(DeleteDashboardRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dashboardId_ == nullptr
        && this->expectedRevision_ == nullptr; };
    // dashboardId Field Functions 
    bool hasDashboardId() const { return this->dashboardId_ != nullptr;};
    void deleteDashboardId() { this->dashboardId_ = nullptr;};
    inline string getDashboardId() const { DARABONBA_PTR_GET_DEFAULT(dashboardId_, "") };
    inline DeleteDashboardRequest& setDashboardId(string dashboardId) { DARABONBA_PTR_SET_VALUE(dashboardId_, dashboardId) };


    // expectedRevision Field Functions 
    bool hasExpectedRevision() const { return this->expectedRevision_ != nullptr;};
    void deleteExpectedRevision() { this->expectedRevision_ = nullptr;};
    inline string getExpectedRevision() const { DARABONBA_PTR_GET_DEFAULT(expectedRevision_, "") };
    inline DeleteDashboardRequest& setExpectedRevision(string expectedRevision) { DARABONBA_PTR_SET_VALUE(expectedRevision_, expectedRevision) };


  protected:
    // The unique identifier of the dashboard to delete.
    // 
    // This parameter is required.
    shared_ptr<string> dashboardId_ {};
    // Specifies the current `Revision` of the dashboard for optimistic locking validation. If the value does not match, a `409 Conflict.ResourceVersion` error is returned.
    // 
    // This parameter is required.
    shared_ptr<string> expectedRevision_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
