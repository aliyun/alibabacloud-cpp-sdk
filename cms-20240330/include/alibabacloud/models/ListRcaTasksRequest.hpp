// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTRCATASKSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTRCATASKSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListRcaTasksRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListRcaTasksRequest& obj) { 
      DARABONBA_PTR_TO_JSON(alertRuleId, alertRuleId_);
      DARABONBA_PTR_TO_JSON(incidentUuid, incidentUuid_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(taskId, taskId_);
      DARABONBA_PTR_TO_JSON(transId, transId_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, ListRcaTasksRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(alertRuleId, alertRuleId_);
      DARABONBA_PTR_FROM_JSON(incidentUuid, incidentUuid_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(taskId, taskId_);
      DARABONBA_PTR_FROM_JSON(transId, transId_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    ListRcaTasksRequest() = default ;
    ListRcaTasksRequest(const ListRcaTasksRequest &) = default ;
    ListRcaTasksRequest(ListRcaTasksRequest &&) = default ;
    ListRcaTasksRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListRcaTasksRequest() = default ;
    ListRcaTasksRequest& operator=(const ListRcaTasksRequest &) = default ;
    ListRcaTasksRequest& operator=(ListRcaTasksRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alertRuleId_ == nullptr
        && this->incidentUuid_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->taskId_ == nullptr && this->transId_ == nullptr
        && this->workspace_ == nullptr; };
    // alertRuleId Field Functions 
    bool hasAlertRuleId() const { return this->alertRuleId_ != nullptr;};
    void deleteAlertRuleId() { this->alertRuleId_ = nullptr;};
    inline string getAlertRuleId() const { DARABONBA_PTR_GET_DEFAULT(alertRuleId_, "") };
    inline ListRcaTasksRequest& setAlertRuleId(string alertRuleId) { DARABONBA_PTR_SET_VALUE(alertRuleId_, alertRuleId) };


    // incidentUuid Field Functions 
    bool hasIncidentUuid() const { return this->incidentUuid_ != nullptr;};
    void deleteIncidentUuid() { this->incidentUuid_ = nullptr;};
    inline string getIncidentUuid() const { DARABONBA_PTR_GET_DEFAULT(incidentUuid_, "") };
    inline ListRcaTasksRequest& setIncidentUuid(string incidentUuid) { DARABONBA_PTR_SET_VALUE(incidentUuid_, incidentUuid) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListRcaTasksRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListRcaTasksRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline ListRcaTasksRequest& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    // transId Field Functions 
    bool hasTransId() const { return this->transId_ != nullptr;};
    void deleteTransId() { this->transId_ = nullptr;};
    inline string getTransId() const { DARABONBA_PTR_GET_DEFAULT(transId_, "") };
    inline ListRcaTasksRequest& setTransId(string transId) { DARABONBA_PTR_SET_VALUE(transId_, transId) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline ListRcaTasksRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // alertRuleId
    shared_ptr<string> alertRuleId_ {};
    // incidentUuid
    shared_ptr<string> incidentUuid_ {};
    // The maximum number of nodes to return per page when paging is used in a paged query. Default value: 20.
    shared_ptr<int32_t> maxResults_ {};
    // The paging cursor used for a paged query by event or alert. You can omit this parameter for the first query. To query the next page, pass the nextToken value from the previous response.
    shared_ptr<string> nextToken_ {};
    // taskId
    shared_ptr<string> taskId_ {};
    // transId
    shared_ptr<string> transId_ {};
    // The name of the workspace to which the tasks to query belong.
    // 
    // This parameter is required.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
