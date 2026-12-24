// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTINCIDENTTIMELINESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTINCIDENTTIMELINESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListIncidentTimelinesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListIncidentTimelinesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(changeType, changeType_);
      DARABONBA_PTR_TO_JSON(endTime, endTime_);
      DARABONBA_PTR_TO_JSON(incidentUuid, incidentUuid_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(operator, operator_);
      DARABONBA_PTR_TO_JSON(startTime, startTime_);
      DARABONBA_PTR_TO_JSON(title, title_);
      DARABONBA_PTR_TO_JSON(type, type_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, ListIncidentTimelinesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(changeType, changeType_);
      DARABONBA_PTR_FROM_JSON(endTime, endTime_);
      DARABONBA_PTR_FROM_JSON(incidentUuid, incidentUuid_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(operator, operator_);
      DARABONBA_PTR_FROM_JSON(startTime, startTime_);
      DARABONBA_PTR_FROM_JSON(title, title_);
      DARABONBA_PTR_FROM_JSON(type, type_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    ListIncidentTimelinesRequest() = default ;
    ListIncidentTimelinesRequest(const ListIncidentTimelinesRequest &) = default ;
    ListIncidentTimelinesRequest(ListIncidentTimelinesRequest &&) = default ;
    ListIncidentTimelinesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListIncidentTimelinesRequest() = default ;
    ListIncidentTimelinesRequest& operator=(const ListIncidentTimelinesRequest &) = default ;
    ListIncidentTimelinesRequest& operator=(ListIncidentTimelinesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->changeType_ == nullptr
        && this->endTime_ == nullptr && this->incidentUuid_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->operator_ == nullptr
        && this->startTime_ == nullptr && this->title_ == nullptr && this->type_ == nullptr && this->workspace_ == nullptr; };
    // changeType Field Functions 
    bool hasChangeType() const { return this->changeType_ != nullptr;};
    void deleteChangeType() { this->changeType_ = nullptr;};
    inline string getChangeType() const { DARABONBA_PTR_GET_DEFAULT(changeType_, "") };
    inline ListIncidentTimelinesRequest& setChangeType(string changeType) { DARABONBA_PTR_SET_VALUE(changeType_, changeType) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline ListIncidentTimelinesRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // incidentUuid Field Functions 
    bool hasIncidentUuid() const { return this->incidentUuid_ != nullptr;};
    void deleteIncidentUuid() { this->incidentUuid_ = nullptr;};
    inline string getIncidentUuid() const { DARABONBA_PTR_GET_DEFAULT(incidentUuid_, "") };
    inline ListIncidentTimelinesRequest& setIncidentUuid(string incidentUuid) { DARABONBA_PTR_SET_VALUE(incidentUuid_, incidentUuid) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListIncidentTimelinesRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListIncidentTimelinesRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // operator Field Functions 
    bool hasOperator() const { return this->operator_ != nullptr;};
    void deleteOperator() { this->operator_ = nullptr;};
    inline string getOperator() const { DARABONBA_PTR_GET_DEFAULT(operator_, "") };
    inline ListIncidentTimelinesRequest& setOperator(string _operator) { DARABONBA_PTR_SET_VALUE(operator_, _operator) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
    inline ListIncidentTimelinesRequest& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // title Field Functions 
    bool hasTitle() const { return this->title_ != nullptr;};
    void deleteTitle() { this->title_ = nullptr;};
    inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
    inline ListIncidentTimelinesRequest& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline ListIncidentTimelinesRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline ListIncidentTimelinesRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // Filters the timeline by the change type. Valid values:
    // 
    // - IncidentCreation: Creates an incident.
    // - EventAssociation: Associates an event.
    // - IncidentAcknowledgement: Acknowledges an incident.
    // - IncidentResolution: Resolves an incident.
    // - IncidentEscalation: Escalates an incident.
    // - NotificationSuppression: Suppresses notifications.
    // - IncidentReassignment: Reassigns the handler of an incident.
    // - NoteCreation: Adds a note.
    // - SeverityChange: Changes the severity level.
    // - IncidentReopen: Reopens an incident.
    // - IncidentClosure: Closes an incident.
    shared_ptr<string> changeType_ {};
    // The end time of the query time range. The time is a UNIX timestamp in milliseconds and is inclusive. If you omit this parameter, the current server time is used. The maximum query time span is 30 days.
    shared_ptr<int64_t> endTime_ {};
    // The unique UUID of the incident.
    shared_ptr<string> incidentUuid_ {};
    // The maximum number of results to return.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token. You can omit this parameter when you query the first page. To query the next page, pass the nextToken value from the previous response.
    shared_ptr<string> nextToken_ {};
    // Filters the timeline by the contact ID of the operator.
    shared_ptr<string> operator_ {};
    // The start time of the query time range. The time is a UNIX timestamp in milliseconds and is inclusive. If you omit this parameter, the start time is 30 days before the end time.
    shared_ptr<int64_t> startTime_ {};
    // Filters the timeline by the title of the record. Specify the text included in the title.
    shared_ptr<string> title_ {};
    // Filters the timeline by the operation source. A value of sys indicates a system operation, and a value of user indicates a user operation.
    shared_ptr<string> type_ {};
    // The workspace ID.
    // 
    // This parameter is required.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
