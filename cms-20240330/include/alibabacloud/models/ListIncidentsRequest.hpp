// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTINCIDENTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTINCIDENTSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListIncidentsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListIncidentsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(arrayIndex, arrayIndex_);
      DARABONBA_PTR_TO_JSON(endTime, endTime_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(operator, operator_);
      DARABONBA_PTR_TO_JSON(owner, owner_);
      DARABONBA_PTR_TO_JSON(participant, participant_);
      DARABONBA_PTR_TO_JSON(planId, planId_);
      DARABONBA_PTR_TO_JSON(relatedIncidentUuid, relatedIncidentUuid_);
      DARABONBA_PTR_TO_JSON(resourceDomain, resourceDomain_);
      DARABONBA_PTR_TO_JSON(resourceEntityId, resourceEntityId_);
      DARABONBA_PTR_TO_JSON(resourceEntityType, resourceEntityType_);
      DARABONBA_PTR_TO_JSON(resourceProps, resourceProps_);
      DARABONBA_PTR_TO_JSON(resourceTags, resourceTags_);
      DARABONBA_PTR_TO_JSON(rootCauseCategory, rootCauseCategory_);
      DARABONBA_PTR_TO_JSON(severity, severity_);
      DARABONBA_PTR_TO_JSON(solution, solution_);
      DARABONBA_PTR_TO_JSON(startTime, startTime_);
      DARABONBA_PTR_TO_JSON(state, state_);
      DARABONBA_PTR_TO_JSON(tags, tags_);
      DARABONBA_PTR_TO_JSON(textIndex, textIndex_);
      DARABONBA_PTR_TO_JSON(title, title_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, ListIncidentsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(arrayIndex, arrayIndex_);
      DARABONBA_PTR_FROM_JSON(endTime, endTime_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(operator, operator_);
      DARABONBA_PTR_FROM_JSON(owner, owner_);
      DARABONBA_PTR_FROM_JSON(participant, participant_);
      DARABONBA_PTR_FROM_JSON(planId, planId_);
      DARABONBA_PTR_FROM_JSON(relatedIncidentUuid, relatedIncidentUuid_);
      DARABONBA_PTR_FROM_JSON(resourceDomain, resourceDomain_);
      DARABONBA_PTR_FROM_JSON(resourceEntityId, resourceEntityId_);
      DARABONBA_PTR_FROM_JSON(resourceEntityType, resourceEntityType_);
      DARABONBA_PTR_FROM_JSON(resourceProps, resourceProps_);
      DARABONBA_PTR_FROM_JSON(resourceTags, resourceTags_);
      DARABONBA_PTR_FROM_JSON(rootCauseCategory, rootCauseCategory_);
      DARABONBA_PTR_FROM_JSON(severity, severity_);
      DARABONBA_PTR_FROM_JSON(solution, solution_);
      DARABONBA_PTR_FROM_JSON(startTime, startTime_);
      DARABONBA_PTR_FROM_JSON(state, state_);
      DARABONBA_PTR_FROM_JSON(tags, tags_);
      DARABONBA_PTR_FROM_JSON(textIndex, textIndex_);
      DARABONBA_PTR_FROM_JSON(title, title_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    ListIncidentsRequest() = default ;
    ListIncidentsRequest(const ListIncidentsRequest &) = default ;
    ListIncidentsRequest(ListIncidentsRequest &&) = default ;
    ListIncidentsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListIncidentsRequest() = default ;
    ListIncidentsRequest& operator=(const ListIncidentsRequest &) = default ;
    ListIncidentsRequest& operator=(ListIncidentsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->arrayIndex_ == nullptr
        && this->endTime_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->operator_ == nullptr && this->owner_ == nullptr
        && this->participant_ == nullptr && this->planId_ == nullptr && this->relatedIncidentUuid_ == nullptr && this->resourceDomain_ == nullptr && this->resourceEntityId_ == nullptr
        && this->resourceEntityType_ == nullptr && this->resourceProps_ == nullptr && this->resourceTags_ == nullptr && this->rootCauseCategory_ == nullptr && this->severity_ == nullptr
        && this->solution_ == nullptr && this->startTime_ == nullptr && this->state_ == nullptr && this->tags_ == nullptr && this->textIndex_ == nullptr
        && this->title_ == nullptr && this->workspace_ == nullptr; };
    // arrayIndex Field Functions 
    bool hasArrayIndex() const { return this->arrayIndex_ != nullptr;};
    void deleteArrayIndex() { this->arrayIndex_ = nullptr;};
    inline string getArrayIndex() const { DARABONBA_PTR_GET_DEFAULT(arrayIndex_, "") };
    inline ListIncidentsRequest& setArrayIndex(string arrayIndex) { DARABONBA_PTR_SET_VALUE(arrayIndex_, arrayIndex) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline ListIncidentsRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListIncidentsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListIncidentsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // operator Field Functions 
    bool hasOperator() const { return this->operator_ != nullptr;};
    void deleteOperator() { this->operator_ = nullptr;};
    inline string getOperator() const { DARABONBA_PTR_GET_DEFAULT(operator_, "") };
    inline ListIncidentsRequest& setOperator(string _operator) { DARABONBA_PTR_SET_VALUE(operator_, _operator) };


    // owner Field Functions 
    bool hasOwner() const { return this->owner_ != nullptr;};
    void deleteOwner() { this->owner_ = nullptr;};
    inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
    inline ListIncidentsRequest& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


    // participant Field Functions 
    bool hasParticipant() const { return this->participant_ != nullptr;};
    void deleteParticipant() { this->participant_ = nullptr;};
    inline string getParticipant() const { DARABONBA_PTR_GET_DEFAULT(participant_, "") };
    inline ListIncidentsRequest& setParticipant(string participant) { DARABONBA_PTR_SET_VALUE(participant_, participant) };


    // planId Field Functions 
    bool hasPlanId() const { return this->planId_ != nullptr;};
    void deletePlanId() { this->planId_ = nullptr;};
    inline string getPlanId() const { DARABONBA_PTR_GET_DEFAULT(planId_, "") };
    inline ListIncidentsRequest& setPlanId(string planId) { DARABONBA_PTR_SET_VALUE(planId_, planId) };


    // relatedIncidentUuid Field Functions 
    bool hasRelatedIncidentUuid() const { return this->relatedIncidentUuid_ != nullptr;};
    void deleteRelatedIncidentUuid() { this->relatedIncidentUuid_ = nullptr;};
    inline string getRelatedIncidentUuid() const { DARABONBA_PTR_GET_DEFAULT(relatedIncidentUuid_, "") };
    inline ListIncidentsRequest& setRelatedIncidentUuid(string relatedIncidentUuid) { DARABONBA_PTR_SET_VALUE(relatedIncidentUuid_, relatedIncidentUuid) };


    // resourceDomain Field Functions 
    bool hasResourceDomain() const { return this->resourceDomain_ != nullptr;};
    void deleteResourceDomain() { this->resourceDomain_ = nullptr;};
    inline string getResourceDomain() const { DARABONBA_PTR_GET_DEFAULT(resourceDomain_, "") };
    inline ListIncidentsRequest& setResourceDomain(string resourceDomain) { DARABONBA_PTR_SET_VALUE(resourceDomain_, resourceDomain) };


    // resourceEntityId Field Functions 
    bool hasResourceEntityId() const { return this->resourceEntityId_ != nullptr;};
    void deleteResourceEntityId() { this->resourceEntityId_ = nullptr;};
    inline string getResourceEntityId() const { DARABONBA_PTR_GET_DEFAULT(resourceEntityId_, "") };
    inline ListIncidentsRequest& setResourceEntityId(string resourceEntityId) { DARABONBA_PTR_SET_VALUE(resourceEntityId_, resourceEntityId) };


    // resourceEntityType Field Functions 
    bool hasResourceEntityType() const { return this->resourceEntityType_ != nullptr;};
    void deleteResourceEntityType() { this->resourceEntityType_ = nullptr;};
    inline string getResourceEntityType() const { DARABONBA_PTR_GET_DEFAULT(resourceEntityType_, "") };
    inline ListIncidentsRequest& setResourceEntityType(string resourceEntityType) { DARABONBA_PTR_SET_VALUE(resourceEntityType_, resourceEntityType) };


    // resourceProps Field Functions 
    bool hasResourceProps() const { return this->resourceProps_ != nullptr;};
    void deleteResourceProps() { this->resourceProps_ = nullptr;};
    inline string getResourceProps() const { DARABONBA_PTR_GET_DEFAULT(resourceProps_, "") };
    inline ListIncidentsRequest& setResourceProps(string resourceProps) { DARABONBA_PTR_SET_VALUE(resourceProps_, resourceProps) };


    // resourceTags Field Functions 
    bool hasResourceTags() const { return this->resourceTags_ != nullptr;};
    void deleteResourceTags() { this->resourceTags_ = nullptr;};
    inline string getResourceTags() const { DARABONBA_PTR_GET_DEFAULT(resourceTags_, "") };
    inline ListIncidentsRequest& setResourceTags(string resourceTags) { DARABONBA_PTR_SET_VALUE(resourceTags_, resourceTags) };


    // rootCauseCategory Field Functions 
    bool hasRootCauseCategory() const { return this->rootCauseCategory_ != nullptr;};
    void deleteRootCauseCategory() { this->rootCauseCategory_ = nullptr;};
    inline string getRootCauseCategory() const { DARABONBA_PTR_GET_DEFAULT(rootCauseCategory_, "") };
    inline ListIncidentsRequest& setRootCauseCategory(string rootCauseCategory) { DARABONBA_PTR_SET_VALUE(rootCauseCategory_, rootCauseCategory) };


    // severity Field Functions 
    bool hasSeverity() const { return this->severity_ != nullptr;};
    void deleteSeverity() { this->severity_ = nullptr;};
    inline string getSeverity() const { DARABONBA_PTR_GET_DEFAULT(severity_, "") };
    inline ListIncidentsRequest& setSeverity(string severity) { DARABONBA_PTR_SET_VALUE(severity_, severity) };


    // solution Field Functions 
    bool hasSolution() const { return this->solution_ != nullptr;};
    void deleteSolution() { this->solution_ = nullptr;};
    inline string getSolution() const { DARABONBA_PTR_GET_DEFAULT(solution_, "") };
    inline ListIncidentsRequest& setSolution(string solution) { DARABONBA_PTR_SET_VALUE(solution_, solution) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
    inline ListIncidentsRequest& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // state Field Functions 
    bool hasState() const { return this->state_ != nullptr;};
    void deleteState() { this->state_ = nullptr;};
    inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
    inline ListIncidentsRequest& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


    // tags Field Functions 
    bool hasTags() const { return this->tags_ != nullptr;};
    void deleteTags() { this->tags_ = nullptr;};
    inline string getTags() const { DARABONBA_PTR_GET_DEFAULT(tags_, "") };
    inline ListIncidentsRequest& setTags(string tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };


    // textIndex Field Functions 
    bool hasTextIndex() const { return this->textIndex_ != nullptr;};
    void deleteTextIndex() { this->textIndex_ = nullptr;};
    inline string getTextIndex() const { DARABONBA_PTR_GET_DEFAULT(textIndex_, "") };
    inline ListIncidentsRequest& setTextIndex(string textIndex) { DARABONBA_PTR_SET_VALUE(textIndex_, textIndex) };


    // title Field Functions 
    bool hasTitle() const { return this->title_ != nullptr;};
    void deleteTitle() { this->title_ = nullptr;};
    inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
    inline ListIncidentsRequest& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline ListIncidentsRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The array node index.
    shared_ptr<string> arrayIndex_ {};
    // The effective end time.
    shared_ptr<int64_t> endTime_ {};
    // The maximum number of results to return for the current request.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token.
    shared_ptr<string> nextToken_ {};
    // The comparison operator that determines how to match tag values.
    shared_ptr<string> operator_ {};
    // The memory owner.
    shared_ptr<string> owner_ {};
    // The account ID of the participant.
    shared_ptr<string> participant_ {};
    // The ID of the backup plan.
    shared_ptr<string> planId_ {};
    // The UUID of the associated incident.
    shared_ptr<string> relatedIncidentUuid_ {};
    // The resource product, such as ECS.
    shared_ptr<string> resourceDomain_ {};
    // The ID of the resource entity.
    shared_ptr<string> resourceEntityId_ {};
    // The resource entity type.
    shared_ptr<string> resourceEntityType_ {};
    // The list of resource properties.
    shared_ptr<string> resourceProps_ {};
    // The resource tags.
    shared_ptr<string> resourceTags_ {};
    // The root cause category.
    shared_ptr<string> rootCauseCategory_ {};
    // The severity level.
    shared_ptr<string> severity_ {};
    // The Solutions description.
    shared_ptr<string> solution_ {};
    // The effective start time.
    shared_ptr<int64_t> startTime_ {};
    // The collector state.
    shared_ptr<string> state_ {};
    // The array of tags.
    shared_ptr<string> tags_ {};
    // The text node index.
    shared_ptr<string> textIndex_ {};
    // The session title.
    shared_ptr<string> title_ {};
    // The name of the workspace.
    // 
    // This parameter is required.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
