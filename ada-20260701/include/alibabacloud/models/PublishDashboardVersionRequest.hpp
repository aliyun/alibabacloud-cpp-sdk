// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PUBLISHDASHBOARDVERSIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_PUBLISHDASHBOARDVERSIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class PublishDashboardVersionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PublishDashboardVersionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DashboardId, dashboardId_);
      DARABONBA_PTR_TO_JSON(DashboardVersion, dashboardVersion_);
      DARABONBA_PTR_TO_JSON(ExpectedRevision, expectedRevision_);
    };
    friend void from_json(const Darabonba::Json& j, PublishDashboardVersionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DashboardId, dashboardId_);
      DARABONBA_PTR_FROM_JSON(DashboardVersion, dashboardVersion_);
      DARABONBA_PTR_FROM_JSON(ExpectedRevision, expectedRevision_);
    };
    PublishDashboardVersionRequest() = default ;
    PublishDashboardVersionRequest(const PublishDashboardVersionRequest &) = default ;
    PublishDashboardVersionRequest(PublishDashboardVersionRequest &&) = default ;
    PublishDashboardVersionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PublishDashboardVersionRequest() = default ;
    PublishDashboardVersionRequest& operator=(const PublishDashboardVersionRequest &) = default ;
    PublishDashboardVersionRequest& operator=(PublishDashboardVersionRequest &&) = default ;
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
    inline PublishDashboardVersionRequest& setDashboardId(string dashboardId) { DARABONBA_PTR_SET_VALUE(dashboardId_, dashboardId) };


    // dashboardVersion Field Functions 
    bool hasDashboardVersion() const { return this->dashboardVersion_ != nullptr;};
    void deleteDashboardVersion() { this->dashboardVersion_ = nullptr;};
    inline string getDashboardVersion() const { DARABONBA_PTR_GET_DEFAULT(dashboardVersion_, "") };
    inline PublishDashboardVersionRequest& setDashboardVersion(string dashboardVersion) { DARABONBA_PTR_SET_VALUE(dashboardVersion_, dashboardVersion) };


    // expectedRevision Field Functions 
    bool hasExpectedRevision() const { return this->expectedRevision_ != nullptr;};
    void deleteExpectedRevision() { this->expectedRevision_ = nullptr;};
    inline string getExpectedRevision() const { DARABONBA_PTR_GET_DEFAULT(expectedRevision_, "") };
    inline PublishDashboardVersionRequest& setExpectedRevision(string expectedRevision) { DARABONBA_PTR_SET_VALUE(expectedRevision_, expectedRevision) };


  protected:
    // The unique identifier of the target dashboard.
    // 
    // This parameter is required.
    shared_ptr<string> dashboardId_ {};
    // The version number of the dashboard to publish externally. This value is a string representing a positive integer.
    // 
    // This parameter is required.
    shared_ptr<string> dashboardVersion_ {};
    // Pass the current Revision of the dashboard as-is for optimistic lock validation. Returns 409 Conflict.ResourceVersion if the value does not match.
    // 
    // This parameter is required.
    shared_ptr<string> expectedRevision_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
