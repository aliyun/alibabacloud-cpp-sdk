// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTINTEGRATIONPOLICYCOLLECTORJOBTARGETSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTINTEGRATIONPOLICYCOLLECTORJOBTARGETSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListIntegrationPolicyCollectorJobTargetsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListIntegrationPolicyCollectorJobTargetsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(bindResourceId, bindResourceId_);
      DARABONBA_PTR_TO_JSON(collectorName, collectorName_);
      DARABONBA_PTR_TO_JSON(collectorReleaseName, collectorReleaseName_);
      DARABONBA_PTR_TO_JSON(integrationPolicyId, integrationPolicyId_);
      DARABONBA_PTR_TO_JSON(jobName, jobName_);
      DARABONBA_PTR_TO_JSON(jobNameFilter, jobNameFilter_);
      DARABONBA_PTR_TO_JSON(labels, labels_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(state, state_);
      DARABONBA_PTR_TO_JSON(targetIp, targetIp_);
    };
    friend void from_json(const Darabonba::Json& j, ListIntegrationPolicyCollectorJobTargetsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(bindResourceId, bindResourceId_);
      DARABONBA_PTR_FROM_JSON(collectorName, collectorName_);
      DARABONBA_PTR_FROM_JSON(collectorReleaseName, collectorReleaseName_);
      DARABONBA_PTR_FROM_JSON(integrationPolicyId, integrationPolicyId_);
      DARABONBA_PTR_FROM_JSON(jobName, jobName_);
      DARABONBA_PTR_FROM_JSON(jobNameFilter, jobNameFilter_);
      DARABONBA_PTR_FROM_JSON(labels, labels_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(state, state_);
      DARABONBA_PTR_FROM_JSON(targetIp, targetIp_);
    };
    ListIntegrationPolicyCollectorJobTargetsRequest() = default ;
    ListIntegrationPolicyCollectorJobTargetsRequest(const ListIntegrationPolicyCollectorJobTargetsRequest &) = default ;
    ListIntegrationPolicyCollectorJobTargetsRequest(ListIntegrationPolicyCollectorJobTargetsRequest &&) = default ;
    ListIntegrationPolicyCollectorJobTargetsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListIntegrationPolicyCollectorJobTargetsRequest() = default ;
    ListIntegrationPolicyCollectorJobTargetsRequest& operator=(const ListIntegrationPolicyCollectorJobTargetsRequest &) = default ;
    ListIntegrationPolicyCollectorJobTargetsRequest& operator=(ListIntegrationPolicyCollectorJobTargetsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bindResourceId_ == nullptr
        && this->collectorName_ == nullptr && this->collectorReleaseName_ == nullptr && this->integrationPolicyId_ == nullptr && this->jobName_ == nullptr && this->jobNameFilter_ == nullptr
        && this->labels_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->state_ == nullptr && this->targetIp_ == nullptr; };
    // bindResourceId Field Functions 
    bool hasBindResourceId() const { return this->bindResourceId_ != nullptr;};
    void deleteBindResourceId() { this->bindResourceId_ = nullptr;};
    inline string getBindResourceId() const { DARABONBA_PTR_GET_DEFAULT(bindResourceId_, "") };
    inline ListIntegrationPolicyCollectorJobTargetsRequest& setBindResourceId(string bindResourceId) { DARABONBA_PTR_SET_VALUE(bindResourceId_, bindResourceId) };


    // collectorName Field Functions 
    bool hasCollectorName() const { return this->collectorName_ != nullptr;};
    void deleteCollectorName() { this->collectorName_ = nullptr;};
    inline string getCollectorName() const { DARABONBA_PTR_GET_DEFAULT(collectorName_, "") };
    inline ListIntegrationPolicyCollectorJobTargetsRequest& setCollectorName(string collectorName) { DARABONBA_PTR_SET_VALUE(collectorName_, collectorName) };


    // collectorReleaseName Field Functions 
    bool hasCollectorReleaseName() const { return this->collectorReleaseName_ != nullptr;};
    void deleteCollectorReleaseName() { this->collectorReleaseName_ = nullptr;};
    inline string getCollectorReleaseName() const { DARABONBA_PTR_GET_DEFAULT(collectorReleaseName_, "") };
    inline ListIntegrationPolicyCollectorJobTargetsRequest& setCollectorReleaseName(string collectorReleaseName) { DARABONBA_PTR_SET_VALUE(collectorReleaseName_, collectorReleaseName) };


    // integrationPolicyId Field Functions 
    bool hasIntegrationPolicyId() const { return this->integrationPolicyId_ != nullptr;};
    void deleteIntegrationPolicyId() { this->integrationPolicyId_ = nullptr;};
    inline string getIntegrationPolicyId() const { DARABONBA_PTR_GET_DEFAULT(integrationPolicyId_, "") };
    inline ListIntegrationPolicyCollectorJobTargetsRequest& setIntegrationPolicyId(string integrationPolicyId) { DARABONBA_PTR_SET_VALUE(integrationPolicyId_, integrationPolicyId) };


    // jobName Field Functions 
    bool hasJobName() const { return this->jobName_ != nullptr;};
    void deleteJobName() { this->jobName_ = nullptr;};
    inline string getJobName() const { DARABONBA_PTR_GET_DEFAULT(jobName_, "") };
    inline ListIntegrationPolicyCollectorJobTargetsRequest& setJobName(string jobName) { DARABONBA_PTR_SET_VALUE(jobName_, jobName) };


    // jobNameFilter Field Functions 
    bool hasJobNameFilter() const { return this->jobNameFilter_ != nullptr;};
    void deleteJobNameFilter() { this->jobNameFilter_ = nullptr;};
    inline string getJobNameFilter() const { DARABONBA_PTR_GET_DEFAULT(jobNameFilter_, "") };
    inline ListIntegrationPolicyCollectorJobTargetsRequest& setJobNameFilter(string jobNameFilter) { DARABONBA_PTR_SET_VALUE(jobNameFilter_, jobNameFilter) };


    // labels Field Functions 
    bool hasLabels() const { return this->labels_ != nullptr;};
    void deleteLabels() { this->labels_ = nullptr;};
    inline const map<string, string> & getLabels() const { DARABONBA_PTR_GET_CONST(labels_, map<string, string>) };
    inline map<string, string> getLabels() { DARABONBA_PTR_GET(labels_, map<string, string>) };
    inline ListIntegrationPolicyCollectorJobTargetsRequest& setLabels(const map<string, string> & labels) { DARABONBA_PTR_SET_VALUE(labels_, labels) };
    inline ListIntegrationPolicyCollectorJobTargetsRequest& setLabels(map<string, string> && labels) { DARABONBA_PTR_SET_RVALUE(labels_, labels) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline string getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, "") };
    inline ListIntegrationPolicyCollectorJobTargetsRequest& setMaxResults(string maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListIntegrationPolicyCollectorJobTargetsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // state Field Functions 
    bool hasState() const { return this->state_ != nullptr;};
    void deleteState() { this->state_ = nullptr;};
    inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
    inline ListIntegrationPolicyCollectorJobTargetsRequest& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


    // targetIp Field Functions 
    bool hasTargetIp() const { return this->targetIp_ != nullptr;};
    void deleteTargetIp() { this->targetIp_ = nullptr;};
    inline string getTargetIp() const { DARABONBA_PTR_GET_DEFAULT(targetIp_, "") };
    inline ListIntegrationPolicyCollectorJobTargetsRequest& setTargetIp(string targetIp) { DARABONBA_PTR_SET_VALUE(targetIp_, targetIp) };


  protected:
    // The bound resource ID. This parameter is used when the policy ID is unavailable in container scenarios.
    shared_ptr<string> bindResourceId_ {};
    // The name of the collector used in scenarios without a release. You can obtain the collectorName from the response of ListIntegrationPolicyCollectors and pass it together with integrationPolicyId.
    shared_ptr<string> collectorName_ {};
    // The release name of the collector.
    shared_ptr<string> collectorReleaseName_ {};
    // The policy ID.
    shared_ptr<string> integrationPolicyId_ {};
    // The job name. If this parameter is specified, the target list is queried.
    shared_ptr<string> jobName_ {};
    // The keyword used to filter collection tasks by performing a contains match on the task name.
    shared_ptr<string> jobNameFilter_ {};
    // The service discovery or target labels. This parameter takes effect only when the target list is queried.
    shared_ptr<map<string, string>> labels_ {};
    // The maximum number of entries to return on a single page.
    shared_ptr<string> maxResults_ {};
    // The pagination token.
    shared_ptr<string> nextToken_ {};
    // The target state, such as up, down, or unknown. This parameter takes effect only when the target list is queried.
    shared_ptr<string> state_ {};
    // The target IP address. This parameter takes effect only when the target list is queried.
    shared_ptr<string> targetIp_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
