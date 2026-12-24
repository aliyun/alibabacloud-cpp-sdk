// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTINCIDENTEVENTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTINCIDENTEVENTSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListIncidentEventsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListIncidentEventsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(arrayIndex, arrayIndex_);
      DARABONBA_PTR_TO_JSON(dimension, dimension_);
      DARABONBA_PTR_TO_JSON(endTime, endTime_);
      DARABONBA_PTR_TO_JSON(groupBy, groupBy_);
      DARABONBA_PTR_TO_JSON(incidentUuid, incidentUuid_);
      DARABONBA_PTR_TO_JSON(labels, labels_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(resourceDomain, resourceDomain_);
      DARABONBA_PTR_TO_JSON(resourceEntityId, resourceEntityId_);
      DARABONBA_PTR_TO_JSON(resourceEntityType, resourceEntityType_);
      DARABONBA_PTR_TO_JSON(resourceProps, resourceProps_);
      DARABONBA_PTR_TO_JSON(resourceTags, resourceTags_);
      DARABONBA_PTR_TO_JSON(severity, severity_);
      DARABONBA_PTR_TO_JSON(startTime, startTime_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(textIndex, textIndex_);
      DARABONBA_PTR_TO_JSON(title, title_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, ListIncidentEventsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(arrayIndex, arrayIndex_);
      DARABONBA_PTR_FROM_JSON(dimension, dimension_);
      DARABONBA_PTR_FROM_JSON(endTime, endTime_);
      DARABONBA_PTR_FROM_JSON(groupBy, groupBy_);
      DARABONBA_PTR_FROM_JSON(incidentUuid, incidentUuid_);
      DARABONBA_PTR_FROM_JSON(labels, labels_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(resourceDomain, resourceDomain_);
      DARABONBA_PTR_FROM_JSON(resourceEntityId, resourceEntityId_);
      DARABONBA_PTR_FROM_JSON(resourceEntityType, resourceEntityType_);
      DARABONBA_PTR_FROM_JSON(resourceProps, resourceProps_);
      DARABONBA_PTR_FROM_JSON(resourceTags, resourceTags_);
      DARABONBA_PTR_FROM_JSON(severity, severity_);
      DARABONBA_PTR_FROM_JSON(startTime, startTime_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(textIndex, textIndex_);
      DARABONBA_PTR_FROM_JSON(title, title_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    ListIncidentEventsRequest() = default ;
    ListIncidentEventsRequest(const ListIncidentEventsRequest &) = default ;
    ListIncidentEventsRequest(ListIncidentEventsRequest &&) = default ;
    ListIncidentEventsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListIncidentEventsRequest() = default ;
    ListIncidentEventsRequest& operator=(const ListIncidentEventsRequest &) = default ;
    ListIncidentEventsRequest& operator=(ListIncidentEventsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->arrayIndex_ == nullptr
        && this->dimension_ == nullptr && this->endTime_ == nullptr && this->groupBy_ == nullptr && this->incidentUuid_ == nullptr && this->labels_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->resourceDomain_ == nullptr && this->resourceEntityId_ == nullptr && this->resourceEntityType_ == nullptr
        && this->resourceProps_ == nullptr && this->resourceTags_ == nullptr && this->severity_ == nullptr && this->startTime_ == nullptr && this->status_ == nullptr
        && this->textIndex_ == nullptr && this->title_ == nullptr && this->workspace_ == nullptr; };
    // arrayIndex Field Functions 
    bool hasArrayIndex() const { return this->arrayIndex_ != nullptr;};
    void deleteArrayIndex() { this->arrayIndex_ = nullptr;};
    inline string getArrayIndex() const { DARABONBA_PTR_GET_DEFAULT(arrayIndex_, "") };
    inline ListIncidentEventsRequest& setArrayIndex(string arrayIndex) { DARABONBA_PTR_SET_VALUE(arrayIndex_, arrayIndex) };


    // dimension Field Functions 
    bool hasDimension() const { return this->dimension_ != nullptr;};
    void deleteDimension() { this->dimension_ = nullptr;};
    inline string getDimension() const { DARABONBA_PTR_GET_DEFAULT(dimension_, "") };
    inline ListIncidentEventsRequest& setDimension(string dimension) { DARABONBA_PTR_SET_VALUE(dimension_, dimension) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline ListIncidentEventsRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // groupBy Field Functions 
    bool hasGroupBy() const { return this->groupBy_ != nullptr;};
    void deleteGroupBy() { this->groupBy_ = nullptr;};
    inline string getGroupBy() const { DARABONBA_PTR_GET_DEFAULT(groupBy_, "") };
    inline ListIncidentEventsRequest& setGroupBy(string groupBy) { DARABONBA_PTR_SET_VALUE(groupBy_, groupBy) };


    // incidentUuid Field Functions 
    bool hasIncidentUuid() const { return this->incidentUuid_ != nullptr;};
    void deleteIncidentUuid() { this->incidentUuid_ = nullptr;};
    inline string getIncidentUuid() const { DARABONBA_PTR_GET_DEFAULT(incidentUuid_, "") };
    inline ListIncidentEventsRequest& setIncidentUuid(string incidentUuid) { DARABONBA_PTR_SET_VALUE(incidentUuid_, incidentUuid) };


    // labels Field Functions 
    bool hasLabels() const { return this->labels_ != nullptr;};
    void deleteLabels() { this->labels_ = nullptr;};
    inline string getLabels() const { DARABONBA_PTR_GET_DEFAULT(labels_, "") };
    inline ListIncidentEventsRequest& setLabels(string labels) { DARABONBA_PTR_SET_VALUE(labels_, labels) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListIncidentEventsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListIncidentEventsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // resourceDomain Field Functions 
    bool hasResourceDomain() const { return this->resourceDomain_ != nullptr;};
    void deleteResourceDomain() { this->resourceDomain_ = nullptr;};
    inline string getResourceDomain() const { DARABONBA_PTR_GET_DEFAULT(resourceDomain_, "") };
    inline ListIncidentEventsRequest& setResourceDomain(string resourceDomain) { DARABONBA_PTR_SET_VALUE(resourceDomain_, resourceDomain) };


    // resourceEntityId Field Functions 
    bool hasResourceEntityId() const { return this->resourceEntityId_ != nullptr;};
    void deleteResourceEntityId() { this->resourceEntityId_ = nullptr;};
    inline string getResourceEntityId() const { DARABONBA_PTR_GET_DEFAULT(resourceEntityId_, "") };
    inline ListIncidentEventsRequest& setResourceEntityId(string resourceEntityId) { DARABONBA_PTR_SET_VALUE(resourceEntityId_, resourceEntityId) };


    // resourceEntityType Field Functions 
    bool hasResourceEntityType() const { return this->resourceEntityType_ != nullptr;};
    void deleteResourceEntityType() { this->resourceEntityType_ = nullptr;};
    inline string getResourceEntityType() const { DARABONBA_PTR_GET_DEFAULT(resourceEntityType_, "") };
    inline ListIncidentEventsRequest& setResourceEntityType(string resourceEntityType) { DARABONBA_PTR_SET_VALUE(resourceEntityType_, resourceEntityType) };


    // resourceProps Field Functions 
    bool hasResourceProps() const { return this->resourceProps_ != nullptr;};
    void deleteResourceProps() { this->resourceProps_ = nullptr;};
    inline string getResourceProps() const { DARABONBA_PTR_GET_DEFAULT(resourceProps_, "") };
    inline ListIncidentEventsRequest& setResourceProps(string resourceProps) { DARABONBA_PTR_SET_VALUE(resourceProps_, resourceProps) };


    // resourceTags Field Functions 
    bool hasResourceTags() const { return this->resourceTags_ != nullptr;};
    void deleteResourceTags() { this->resourceTags_ = nullptr;};
    inline string getResourceTags() const { DARABONBA_PTR_GET_DEFAULT(resourceTags_, "") };
    inline ListIncidentEventsRequest& setResourceTags(string resourceTags) { DARABONBA_PTR_SET_VALUE(resourceTags_, resourceTags) };


    // severity Field Functions 
    bool hasSeverity() const { return this->severity_ != nullptr;};
    void deleteSeverity() { this->severity_ = nullptr;};
    inline string getSeverity() const { DARABONBA_PTR_GET_DEFAULT(severity_, "") };
    inline ListIncidentEventsRequest& setSeverity(string severity) { DARABONBA_PTR_SET_VALUE(severity_, severity) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
    inline ListIncidentEventsRequest& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
    inline ListIncidentEventsRequest& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // textIndex Field Functions 
    bool hasTextIndex() const { return this->textIndex_ != nullptr;};
    void deleteTextIndex() { this->textIndex_ = nullptr;};
    inline string getTextIndex() const { DARABONBA_PTR_GET_DEFAULT(textIndex_, "") };
    inline ListIncidentEventsRequest& setTextIndex(string textIndex) { DARABONBA_PTR_SET_VALUE(textIndex_, textIndex) };


    // title Field Functions 
    bool hasTitle() const { return this->title_ != nullptr;};
    void deleteTitle() { this->title_ = nullptr;};
    inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
    inline ListIncidentEventsRequest& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline ListIncidentEventsRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The array index used for filtering.
    shared_ptr<string> arrayIndex_ {};
    // The dimension. Valid values: 1 (bill ID), 2 (order number), 3 (approval ticket), and 4 (invoice title).
    shared_ptr<string> dimension_ {};
    // The end time of the query time range, inclusive. Use a UNIX timestamp in milliseconds. The maximum time span between the start time and end time is 30 days.
    shared_ptr<int64_t> endTime_ {};
    // The field path.
    shared_ptr<string> groupBy_ {};
    // The UUID of the associated incident used for filtering.
    shared_ptr<string> incidentUuid_ {};
    // Filters resources by labels. The available labels are described as follows:
    // - metricCategory: the description of the metric category.
    // - alertEnable: specifies whether to enable alerting.
    // - alertUnit: the recommended alert unit.
    // - unitFactor: the unit conversion factor.
    // - minAlertPeriod: the minimum alert period.
    // - productCategory: the product category.
    shared_ptr<string> labels_ {};
    // The maximum number of results to return. The maximum value is 200.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token.
    shared_ptr<string> nextToken_ {};
    // The resource domain name.
    shared_ptr<string> resourceDomain_ {};
    // The resource entity ID.
    shared_ptr<string> resourceEntityId_ {};
    // The resource entity type.
    shared_ptr<string> resourceEntityType_ {};
    // The resource property conditions.
    shared_ptr<string> resourceProps_ {};
    // The resource tags.
    shared_ptr<string> resourceTags_ {};
    // The severity level.
    shared_ptr<string> severity_ {};
    // The start time of the query time range, inclusive. Use a UNIX timestamp in milliseconds.
    shared_ptr<int64_t> startTime_ {};
    // Filters events by status. Valid values: `1` (alert event), `2` (one-time event), and `100` (alert recovery event).
    shared_ptr<int32_t> status_ {};
    // The text index used for filtering.
    shared_ptr<string> textIndex_ {};
    // The session title.
    shared_ptr<string> title_ {};
    // The workspace ID.
    // 
    // This parameter is required.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
