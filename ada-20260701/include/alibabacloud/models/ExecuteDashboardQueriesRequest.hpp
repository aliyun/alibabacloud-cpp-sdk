// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EXECUTEDASHBOARDQUERIESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_EXECUTEDASHBOARDQUERIESREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class ExecuteDashboardQueriesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ExecuteDashboardQueriesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AutoPin, autoPin_);
      DARABONBA_PTR_TO_JSON(DashboardId, dashboardId_);
      DARABONBA_PTR_TO_JSON(DashboardVersion, dashboardVersion_);
      DARABONBA_PTR_TO_JSON(FilterValues, filterValues_);
      DARABONBA_PTR_TO_JSON(QueryIds, queryIds_);
      DARABONBA_PTR_TO_JSON(ReuseSucceededResults, reuseSucceededResults_);
    };
    friend void from_json(const Darabonba::Json& j, ExecuteDashboardQueriesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AutoPin, autoPin_);
      DARABONBA_PTR_FROM_JSON(DashboardId, dashboardId_);
      DARABONBA_PTR_FROM_JSON(DashboardVersion, dashboardVersion_);
      DARABONBA_PTR_FROM_JSON(FilterValues, filterValues_);
      DARABONBA_PTR_FROM_JSON(QueryIds, queryIds_);
      DARABONBA_PTR_FROM_JSON(ReuseSucceededResults, reuseSucceededResults_);
    };
    ExecuteDashboardQueriesRequest() = default ;
    ExecuteDashboardQueriesRequest(const ExecuteDashboardQueriesRequest &) = default ;
    ExecuteDashboardQueriesRequest(ExecuteDashboardQueriesRequest &&) = default ;
    ExecuteDashboardQueriesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ExecuteDashboardQueriesRequest() = default ;
    ExecuteDashboardQueriesRequest& operator=(const ExecuteDashboardQueriesRequest &) = default ;
    ExecuteDashboardQueriesRequest& operator=(ExecuteDashboardQueriesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->autoPin_ == nullptr
        && this->dashboardId_ == nullptr && this->dashboardVersion_ == nullptr && this->filterValues_ == nullptr && this->queryIds_ == nullptr && this->reuseSucceededResults_ == nullptr; };
    // autoPin Field Functions 
    bool hasAutoPin() const { return this->autoPin_ != nullptr;};
    void deleteAutoPin() { this->autoPin_ = nullptr;};
    inline bool getAutoPin() const { DARABONBA_PTR_GET_DEFAULT(autoPin_, false) };
    inline ExecuteDashboardQueriesRequest& setAutoPin(bool autoPin) { DARABONBA_PTR_SET_VALUE(autoPin_, autoPin) };


    // dashboardId Field Functions 
    bool hasDashboardId() const { return this->dashboardId_ != nullptr;};
    void deleteDashboardId() { this->dashboardId_ = nullptr;};
    inline string getDashboardId() const { DARABONBA_PTR_GET_DEFAULT(dashboardId_, "") };
    inline ExecuteDashboardQueriesRequest& setDashboardId(string dashboardId) { DARABONBA_PTR_SET_VALUE(dashboardId_, dashboardId) };


    // dashboardVersion Field Functions 
    bool hasDashboardVersion() const { return this->dashboardVersion_ != nullptr;};
    void deleteDashboardVersion() { this->dashboardVersion_ = nullptr;};
    inline string getDashboardVersion() const { DARABONBA_PTR_GET_DEFAULT(dashboardVersion_, "") };
    inline ExecuteDashboardQueriesRequest& setDashboardVersion(string dashboardVersion) { DARABONBA_PTR_SET_VALUE(dashboardVersion_, dashboardVersion) };


    // filterValues Field Functions 
    bool hasFilterValues() const { return this->filterValues_ != nullptr;};
    void deleteFilterValues() { this->filterValues_ = nullptr;};
    inline string getFilterValues() const { DARABONBA_PTR_GET_DEFAULT(filterValues_, "") };
    inline ExecuteDashboardQueriesRequest& setFilterValues(string filterValues) { DARABONBA_PTR_SET_VALUE(filterValues_, filterValues) };


    // queryIds Field Functions 
    bool hasQueryIds() const { return this->queryIds_ != nullptr;};
    void deleteQueryIds() { this->queryIds_ = nullptr;};
    inline const vector<string> & getQueryIds() const { DARABONBA_PTR_GET_CONST(queryIds_, vector<string>) };
    inline vector<string> getQueryIds() { DARABONBA_PTR_GET(queryIds_, vector<string>) };
    inline ExecuteDashboardQueriesRequest& setQueryIds(const vector<string> & queryIds) { DARABONBA_PTR_SET_VALUE(queryIds_, queryIds) };
    inline ExecuteDashboardQueriesRequest& setQueryIds(vector<string> && queryIds) { DARABONBA_PTR_SET_RVALUE(queryIds_, queryIds) };


    // reuseSucceededResults Field Functions 
    bool hasReuseSucceededResults() const { return this->reuseSucceededResults_ != nullptr;};
    void deleteReuseSucceededResults() { this->reuseSucceededResults_ = nullptr;};
    inline bool getReuseSucceededResults() const { DARABONBA_PTR_GET_DEFAULT(reuseSucceededResults_, false) };
    inline ExecuteDashboardQueriesRequest& setReuseSucceededResults(bool reuseSucceededResults) { DARABONBA_PTR_SET_VALUE(reuseSucceededResults_, reuseSucceededResults) };


  protected:
    // Default value: `false`. If this parameter is set to `true` (only allowed for `EDIT` or `OWNER`), the results are automatically pinned to the target version and the current `FilterValues` are confirmed after all queries in the batch succeed. If the target is a published version, the data for readers is updated immediately.
    shared_ptr<bool> autoPin_ {};
    // The unique identifier of the target dashboard.
    // 
    // This parameter is required.
    shared_ptr<string> dashboardId_ {};
    // The saved dashboard version number to which the queries to be executed belong. The value is a positive integer string.
    // 
    // This parameter is required.
    shared_ptr<string> dashboardVersion_ {};
    // The filter value mapping used for this execution. The value is a JSON object string where the key is `filterId`. The size cannot exceed 2 MiB. If this parameter is not specified, the saved filter values of the target version are used.
    shared_ptr<string> filterValues_ {};
    // The array of logical query IDs to be executed. You can specify 1 to 50 items, and duplicates are not allowed. If this parameter is omitted, all queries in the target version are executed.
    shared_ptr<vector<string>> queryIds_ {};
    // Specifies whether to reuse pinned successful results that have identical inputs. Default value: `false`. If this parameter is set to `true` and a reuse hit occurs, the corresponding item returns `Status: "REUSED"`. Only pinned results are reused, and unpinned executions are not reused. The `READ` role does not reuse author results.
    shared_ptr<bool> reuseSucceededResults_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
