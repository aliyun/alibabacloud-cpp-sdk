// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RESTOREDASHBOARDVERSIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_RESTOREDASHBOARDVERSIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class RestoreDashboardVersionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RestoreDashboardVersionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DashboardId, dashboardId_);
      DARABONBA_PTR_TO_JSON(DashboardVersion, dashboardVersion_);
      DARABONBA_PTR_TO_JSON(ExpectedRevision, expectedRevision_);
    };
    friend void from_json(const Darabonba::Json& j, RestoreDashboardVersionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DashboardId, dashboardId_);
      DARABONBA_PTR_FROM_JSON(DashboardVersion, dashboardVersion_);
      DARABONBA_PTR_FROM_JSON(ExpectedRevision, expectedRevision_);
    };
    RestoreDashboardVersionRequest() = default ;
    RestoreDashboardVersionRequest(const RestoreDashboardVersionRequest &) = default ;
    RestoreDashboardVersionRequest(RestoreDashboardVersionRequest &&) = default ;
    RestoreDashboardVersionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RestoreDashboardVersionRequest() = default ;
    RestoreDashboardVersionRequest& operator=(const RestoreDashboardVersionRequest &) = default ;
    RestoreDashboardVersionRequest& operator=(RestoreDashboardVersionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dashboardId_ == nullptr
        && this->dashboardVersion_ == nullptr && this->expectedRevision_ == nullptr; };
    // dashboardId Field Functions 
    bool hasDashboardId() const { return this->dashboardId_ != nullptr;};
    void deleteDashboardId() { this->dashboardId_ = nullptr;};
    inline string getDashboardId() const { DARABONBA_PTR_GET_DEFAULT(dashboardId_, "") };
    inline RestoreDashboardVersionRequest& setDashboardId(string dashboardId) { DARABONBA_PTR_SET_VALUE(dashboardId_, dashboardId) };


    // dashboardVersion Field Functions 
    bool hasDashboardVersion() const { return this->dashboardVersion_ != nullptr;};
    void deleteDashboardVersion() { this->dashboardVersion_ = nullptr;};
    inline string getDashboardVersion() const { DARABONBA_PTR_GET_DEFAULT(dashboardVersion_, "") };
    inline RestoreDashboardVersionRequest& setDashboardVersion(string dashboardVersion) { DARABONBA_PTR_SET_VALUE(dashboardVersion_, dashboardVersion) };


    // expectedRevision Field Functions 
    bool hasExpectedRevision() const { return this->expectedRevision_ != nullptr;};
    void deleteExpectedRevision() { this->expectedRevision_ = nullptr;};
    inline string getExpectedRevision() const { DARABONBA_PTR_GET_DEFAULT(expectedRevision_, "") };
    inline RestoreDashboardVersionRequest& setExpectedRevision(string expectedRevision) { DARABONBA_PTR_SET_VALUE(expectedRevision_, expectedRevision) };


  protected:
    // The unique identifier of the target dashboard.
    // 
    // This parameter is required.
    shared_ptr<string> dashboardId_ {};
    // The historical version number to restore. The value is a positive integer string.
    // 
    // This parameter is required.
    shared_ptr<string> dashboardVersion_ {};
    // The current `Revision` of the dashboard, which is passed as-is for optimistic locking validation. If the value does not match, a `409 Conflict.ResourceVersion` error is returned.
    // 
    // This parameter is required.
    shared_ptr<string> expectedRevision_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
