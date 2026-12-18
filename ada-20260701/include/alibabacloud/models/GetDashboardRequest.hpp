// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETDASHBOARDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETDASHBOARDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class GetDashboardRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetDashboardRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DashboardId, dashboardId_);
      DARABONBA_PTR_TO_JSON(DashboardVersion, dashboardVersion_);
      DARABONBA_PTR_TO_JSON(IncludeContent, includeContent_);
      DARABONBA_PTR_TO_JSON(Name, name_);
    };
    friend void from_json(const Darabonba::Json& j, GetDashboardRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DashboardId, dashboardId_);
      DARABONBA_PTR_FROM_JSON(DashboardVersion, dashboardVersion_);
      DARABONBA_PTR_FROM_JSON(IncludeContent, includeContent_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
    };
    GetDashboardRequest() = default ;
    GetDashboardRequest(const GetDashboardRequest &) = default ;
    GetDashboardRequest(GetDashboardRequest &&) = default ;
    GetDashboardRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetDashboardRequest() = default ;
    GetDashboardRequest& operator=(const GetDashboardRequest &) = default ;
    GetDashboardRequest& operator=(GetDashboardRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dashboardId_ == nullptr
        && this->dashboardVersion_ == nullptr && this->includeContent_ == nullptr && this->name_ == nullptr; };
    // dashboardId Field Functions 
    bool hasDashboardId() const { return this->dashboardId_ != nullptr;};
    void deleteDashboardId() { this->dashboardId_ = nullptr;};
    inline string getDashboardId() const { DARABONBA_PTR_GET_DEFAULT(dashboardId_, "") };
    inline GetDashboardRequest& setDashboardId(string dashboardId) { DARABONBA_PTR_SET_VALUE(dashboardId_, dashboardId) };


    // dashboardVersion Field Functions 
    bool hasDashboardVersion() const { return this->dashboardVersion_ != nullptr;};
    void deleteDashboardVersion() { this->dashboardVersion_ = nullptr;};
    inline string getDashboardVersion() const { DARABONBA_PTR_GET_DEFAULT(dashboardVersion_, "") };
    inline GetDashboardRequest& setDashboardVersion(string dashboardVersion) { DARABONBA_PTR_SET_VALUE(dashboardVersion_, dashboardVersion) };


    // includeContent Field Functions 
    bool hasIncludeContent() const { return this->includeContent_ != nullptr;};
    void deleteIncludeContent() { this->includeContent_ = nullptr;};
    inline bool getIncludeContent() const { DARABONBA_PTR_GET_DEFAULT(includeContent_, false) };
    inline GetDashboardRequest& setIncludeContent(bool includeContent) { DARABONBA_PTR_SET_VALUE(includeContent_, includeContent) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline GetDashboardRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


  protected:
    // The unique identifier of the dashboard to be queried.
    shared_ptr<string> dashboardId_ {};
    // The version number of the dashboard.
    shared_ptr<string> dashboardVersion_ {};
    // Specifies whether to return the version content.
    shared_ptr<bool> includeContent_ {};
    // The URL name of the dashboard.
    shared_ptr<string> name_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
