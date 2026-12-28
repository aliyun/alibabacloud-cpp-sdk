// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTINTEGRATIONPOLICYCOLLECTORJOBTARGETSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTINTEGRATIONPOLICYCOLLECTORJOBTARGETSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListIntegrationPolicyCollectorJobTargetsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListIntegrationPolicyCollectorJobTargetsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(jobs, jobs_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(targets, targets_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListIntegrationPolicyCollectorJobTargetsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(jobs, jobs_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(targets, targets_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
    };
    ListIntegrationPolicyCollectorJobTargetsResponseBody() = default ;
    ListIntegrationPolicyCollectorJobTargetsResponseBody(const ListIntegrationPolicyCollectorJobTargetsResponseBody &) = default ;
    ListIntegrationPolicyCollectorJobTargetsResponseBody(ListIntegrationPolicyCollectorJobTargetsResponseBody &&) = default ;
    ListIntegrationPolicyCollectorJobTargetsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListIntegrationPolicyCollectorJobTargetsResponseBody() = default ;
    ListIntegrationPolicyCollectorJobTargetsResponseBody& operator=(const ListIntegrationPolicyCollectorJobTargetsResponseBody &) = default ;
    ListIntegrationPolicyCollectorJobTargetsResponseBody& operator=(ListIntegrationPolicyCollectorJobTargetsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Targets : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Targets& obj) { 
        DARABONBA_PTR_TO_JSON(discoveredLabels, discoveredLabels_);
        DARABONBA_PTR_TO_JSON(globalUrl, globalUrl_);
        DARABONBA_PTR_TO_JSON(health, health_);
        DARABONBA_PTR_TO_JSON(labels, labels_);
        DARABONBA_PTR_TO_JSON(lastError, lastError_);
        DARABONBA_PTR_TO_JSON(lastScrape, lastScrape_);
        DARABONBA_PTR_TO_JSON(lastScrapeDuration, lastScrapeDuration_);
        DARABONBA_PTR_TO_JSON(lastScrapeSeries, lastScrapeSeries_);
        DARABONBA_PTR_TO_JSON(scrapePool, scrapePool_);
        DARABONBA_PTR_TO_JSON(scrapeUrl, scrapeUrl_);
        DARABONBA_PTR_TO_JSON(state, state_);
      };
      friend void from_json(const Darabonba::Json& j, Targets& obj) { 
        DARABONBA_PTR_FROM_JSON(discoveredLabels, discoveredLabels_);
        DARABONBA_PTR_FROM_JSON(globalUrl, globalUrl_);
        DARABONBA_PTR_FROM_JSON(health, health_);
        DARABONBA_PTR_FROM_JSON(labels, labels_);
        DARABONBA_PTR_FROM_JSON(lastError, lastError_);
        DARABONBA_PTR_FROM_JSON(lastScrape, lastScrape_);
        DARABONBA_PTR_FROM_JSON(lastScrapeDuration, lastScrapeDuration_);
        DARABONBA_PTR_FROM_JSON(lastScrapeSeries, lastScrapeSeries_);
        DARABONBA_PTR_FROM_JSON(scrapePool, scrapePool_);
        DARABONBA_PTR_FROM_JSON(scrapeUrl, scrapeUrl_);
        DARABONBA_PTR_FROM_JSON(state, state_);
      };
      Targets() = default ;
      Targets(const Targets &) = default ;
      Targets(Targets &&) = default ;
      Targets(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Targets() = default ;
      Targets& operator=(const Targets &) = default ;
      Targets& operator=(Targets &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->discoveredLabels_ == nullptr
        && this->globalUrl_ == nullptr && this->health_ == nullptr && this->labels_ == nullptr && this->lastError_ == nullptr && this->lastScrape_ == nullptr
        && this->lastScrapeDuration_ == nullptr && this->lastScrapeSeries_ == nullptr && this->scrapePool_ == nullptr && this->scrapeUrl_ == nullptr && this->state_ == nullptr; };
      // discoveredLabels Field Functions 
      bool hasDiscoveredLabels() const { return this->discoveredLabels_ != nullptr;};
      void deleteDiscoveredLabels() { this->discoveredLabels_ = nullptr;};
      inline const map<string, string> & getDiscoveredLabels() const { DARABONBA_PTR_GET_CONST(discoveredLabels_, map<string, string>) };
      inline map<string, string> getDiscoveredLabels() { DARABONBA_PTR_GET(discoveredLabels_, map<string, string>) };
      inline Targets& setDiscoveredLabels(const map<string, string> & discoveredLabels) { DARABONBA_PTR_SET_VALUE(discoveredLabels_, discoveredLabels) };
      inline Targets& setDiscoveredLabels(map<string, string> && discoveredLabels) { DARABONBA_PTR_SET_RVALUE(discoveredLabels_, discoveredLabels) };


      // globalUrl Field Functions 
      bool hasGlobalUrl() const { return this->globalUrl_ != nullptr;};
      void deleteGlobalUrl() { this->globalUrl_ = nullptr;};
      inline string getGlobalUrl() const { DARABONBA_PTR_GET_DEFAULT(globalUrl_, "") };
      inline Targets& setGlobalUrl(string globalUrl) { DARABONBA_PTR_SET_VALUE(globalUrl_, globalUrl) };


      // health Field Functions 
      bool hasHealth() const { return this->health_ != nullptr;};
      void deleteHealth() { this->health_ = nullptr;};
      inline string getHealth() const { DARABONBA_PTR_GET_DEFAULT(health_, "") };
      inline Targets& setHealth(string health) { DARABONBA_PTR_SET_VALUE(health_, health) };


      // labels Field Functions 
      bool hasLabels() const { return this->labels_ != nullptr;};
      void deleteLabels() { this->labels_ = nullptr;};
      inline const map<string, string> & getLabels() const { DARABONBA_PTR_GET_CONST(labels_, map<string, string>) };
      inline map<string, string> getLabels() { DARABONBA_PTR_GET(labels_, map<string, string>) };
      inline Targets& setLabels(const map<string, string> & labels) { DARABONBA_PTR_SET_VALUE(labels_, labels) };
      inline Targets& setLabels(map<string, string> && labels) { DARABONBA_PTR_SET_RVALUE(labels_, labels) };


      // lastError Field Functions 
      bool hasLastError() const { return this->lastError_ != nullptr;};
      void deleteLastError() { this->lastError_ = nullptr;};
      inline string getLastError() const { DARABONBA_PTR_GET_DEFAULT(lastError_, "") };
      inline Targets& setLastError(string lastError) { DARABONBA_PTR_SET_VALUE(lastError_, lastError) };


      // lastScrape Field Functions 
      bool hasLastScrape() const { return this->lastScrape_ != nullptr;};
      void deleteLastScrape() { this->lastScrape_ = nullptr;};
      inline string getLastScrape() const { DARABONBA_PTR_GET_DEFAULT(lastScrape_, "") };
      inline Targets& setLastScrape(string lastScrape) { DARABONBA_PTR_SET_VALUE(lastScrape_, lastScrape) };


      // lastScrapeDuration Field Functions 
      bool hasLastScrapeDuration() const { return this->lastScrapeDuration_ != nullptr;};
      void deleteLastScrapeDuration() { this->lastScrapeDuration_ = nullptr;};
      inline double getLastScrapeDuration() const { DARABONBA_PTR_GET_DEFAULT(lastScrapeDuration_, 0.0) };
      inline Targets& setLastScrapeDuration(double lastScrapeDuration) { DARABONBA_PTR_SET_VALUE(lastScrapeDuration_, lastScrapeDuration) };


      // lastScrapeSeries Field Functions 
      bool hasLastScrapeSeries() const { return this->lastScrapeSeries_ != nullptr;};
      void deleteLastScrapeSeries() { this->lastScrapeSeries_ = nullptr;};
      inline int64_t getLastScrapeSeries() const { DARABONBA_PTR_GET_DEFAULT(lastScrapeSeries_, 0L) };
      inline Targets& setLastScrapeSeries(int64_t lastScrapeSeries) { DARABONBA_PTR_SET_VALUE(lastScrapeSeries_, lastScrapeSeries) };


      // scrapePool Field Functions 
      bool hasScrapePool() const { return this->scrapePool_ != nullptr;};
      void deleteScrapePool() { this->scrapePool_ = nullptr;};
      inline string getScrapePool() const { DARABONBA_PTR_GET_DEFAULT(scrapePool_, "") };
      inline Targets& setScrapePool(string scrapePool) { DARABONBA_PTR_SET_VALUE(scrapePool_, scrapePool) };


      // scrapeUrl Field Functions 
      bool hasScrapeUrl() const { return this->scrapeUrl_ != nullptr;};
      void deleteScrapeUrl() { this->scrapeUrl_ = nullptr;};
      inline string getScrapeUrl() const { DARABONBA_PTR_GET_DEFAULT(scrapeUrl_, "") };
      inline Targets& setScrapeUrl(string scrapeUrl) { DARABONBA_PTR_SET_VALUE(scrapeUrl_, scrapeUrl) };


      // state Field Functions 
      bool hasState() const { return this->state_ != nullptr;};
      void deleteState() { this->state_ = nullptr;};
      inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
      inline Targets& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


    protected:
      // The service discovery labels.
      shared_ptr<map<string, string>> discoveredLabels_ {};
      // The global metrics URL used to access the collection target.
      shared_ptr<string> globalUrl_ {};
      // The health status of the collection target.
      shared_ptr<string> health_ {};
      // The labels of the collection target after relabeling. The key is the label name and the value is the label content.
      shared_ptr<map<string, string>> labels_ {};
      // The error message of the last scrape for the target.
      shared_ptr<string> lastError_ {};
      // The time of the last scrape for the target.
      shared_ptr<string> lastScrape_ {};
      // The duration of the last metrics scrape for the target.
      shared_ptr<double> lastScrapeDuration_ {};
      // The number of time series obtained in the last scrape for the target.
      shared_ptr<int64_t> lastScrapeSeries_ {};
      // The name of the scrape pool to which the collection target belongs.
      shared_ptr<string> scrapePool_ {};
      // The URL used by the collector to read metrics from the target.
      shared_ptr<string> scrapeUrl_ {};
      // The category of the collection target. A value of active indicates an active target, and a value of dropped indicates a dropped target.
      shared_ptr<string> state_ {};
    };

    class Jobs : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Jobs& obj) { 
        DARABONBA_PTR_TO_JSON(activeTargetCount, activeTargetCount_);
        DARABONBA_PTR_TO_JSON(downTargetCount, downTargetCount_);
        DARABONBA_PTR_TO_JSON(droppedTargetCount, droppedTargetCount_);
        DARABONBA_PTR_TO_JSON(jobName, jobName_);
        DARABONBA_PTR_TO_JSON(lastScrapeDuration, lastScrapeDuration_);
        DARABONBA_PTR_TO_JSON(lastScrapeSeries, lastScrapeSeries_);
        DARABONBA_PTR_TO_JSON(lastScrapeTime, lastScrapeTime_);
        DARABONBA_PTR_TO_JSON(unknownTargetCount, unknownTargetCount_);
        DARABONBA_PTR_TO_JSON(upTargetCount, upTargetCount_);
      };
      friend void from_json(const Darabonba::Json& j, Jobs& obj) { 
        DARABONBA_PTR_FROM_JSON(activeTargetCount, activeTargetCount_);
        DARABONBA_PTR_FROM_JSON(downTargetCount, downTargetCount_);
        DARABONBA_PTR_FROM_JSON(droppedTargetCount, droppedTargetCount_);
        DARABONBA_PTR_FROM_JSON(jobName, jobName_);
        DARABONBA_PTR_FROM_JSON(lastScrapeDuration, lastScrapeDuration_);
        DARABONBA_PTR_FROM_JSON(lastScrapeSeries, lastScrapeSeries_);
        DARABONBA_PTR_FROM_JSON(lastScrapeTime, lastScrapeTime_);
        DARABONBA_PTR_FROM_JSON(unknownTargetCount, unknownTargetCount_);
        DARABONBA_PTR_FROM_JSON(upTargetCount, upTargetCount_);
      };
      Jobs() = default ;
      Jobs(const Jobs &) = default ;
      Jobs(Jobs &&) = default ;
      Jobs(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Jobs() = default ;
      Jobs& operator=(const Jobs &) = default ;
      Jobs& operator=(Jobs &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->activeTargetCount_ == nullptr
        && this->downTargetCount_ == nullptr && this->droppedTargetCount_ == nullptr && this->jobName_ == nullptr && this->lastScrapeDuration_ == nullptr && this->lastScrapeSeries_ == nullptr
        && this->lastScrapeTime_ == nullptr && this->unknownTargetCount_ == nullptr && this->upTargetCount_ == nullptr; };
      // activeTargetCount Field Functions 
      bool hasActiveTargetCount() const { return this->activeTargetCount_ != nullptr;};
      void deleteActiveTargetCount() { this->activeTargetCount_ = nullptr;};
      inline int64_t getActiveTargetCount() const { DARABONBA_PTR_GET_DEFAULT(activeTargetCount_, 0L) };
      inline Jobs& setActiveTargetCount(int64_t activeTargetCount) { DARABONBA_PTR_SET_VALUE(activeTargetCount_, activeTargetCount) };


      // downTargetCount Field Functions 
      bool hasDownTargetCount() const { return this->downTargetCount_ != nullptr;};
      void deleteDownTargetCount() { this->downTargetCount_ = nullptr;};
      inline int64_t getDownTargetCount() const { DARABONBA_PTR_GET_DEFAULT(downTargetCount_, 0L) };
      inline Jobs& setDownTargetCount(int64_t downTargetCount) { DARABONBA_PTR_SET_VALUE(downTargetCount_, downTargetCount) };


      // droppedTargetCount Field Functions 
      bool hasDroppedTargetCount() const { return this->droppedTargetCount_ != nullptr;};
      void deleteDroppedTargetCount() { this->droppedTargetCount_ = nullptr;};
      inline int64_t getDroppedTargetCount() const { DARABONBA_PTR_GET_DEFAULT(droppedTargetCount_, 0L) };
      inline Jobs& setDroppedTargetCount(int64_t droppedTargetCount) { DARABONBA_PTR_SET_VALUE(droppedTargetCount_, droppedTargetCount) };


      // jobName Field Functions 
      bool hasJobName() const { return this->jobName_ != nullptr;};
      void deleteJobName() { this->jobName_ = nullptr;};
      inline string getJobName() const { DARABONBA_PTR_GET_DEFAULT(jobName_, "") };
      inline Jobs& setJobName(string jobName) { DARABONBA_PTR_SET_VALUE(jobName_, jobName) };


      // lastScrapeDuration Field Functions 
      bool hasLastScrapeDuration() const { return this->lastScrapeDuration_ != nullptr;};
      void deleteLastScrapeDuration() { this->lastScrapeDuration_ = nullptr;};
      inline double getLastScrapeDuration() const { DARABONBA_PTR_GET_DEFAULT(lastScrapeDuration_, 0.0) };
      inline Jobs& setLastScrapeDuration(double lastScrapeDuration) { DARABONBA_PTR_SET_VALUE(lastScrapeDuration_, lastScrapeDuration) };


      // lastScrapeSeries Field Functions 
      bool hasLastScrapeSeries() const { return this->lastScrapeSeries_ != nullptr;};
      void deleteLastScrapeSeries() { this->lastScrapeSeries_ = nullptr;};
      inline int64_t getLastScrapeSeries() const { DARABONBA_PTR_GET_DEFAULT(lastScrapeSeries_, 0L) };
      inline Jobs& setLastScrapeSeries(int64_t lastScrapeSeries) { DARABONBA_PTR_SET_VALUE(lastScrapeSeries_, lastScrapeSeries) };


      // lastScrapeTime Field Functions 
      bool hasLastScrapeTime() const { return this->lastScrapeTime_ != nullptr;};
      void deleteLastScrapeTime() { this->lastScrapeTime_ = nullptr;};
      inline string getLastScrapeTime() const { DARABONBA_PTR_GET_DEFAULT(lastScrapeTime_, "") };
      inline Jobs& setLastScrapeTime(string lastScrapeTime) { DARABONBA_PTR_SET_VALUE(lastScrapeTime_, lastScrapeTime) };


      // unknownTargetCount Field Functions 
      bool hasUnknownTargetCount() const { return this->unknownTargetCount_ != nullptr;};
      void deleteUnknownTargetCount() { this->unknownTargetCount_ = nullptr;};
      inline int64_t getUnknownTargetCount() const { DARABONBA_PTR_GET_DEFAULT(unknownTargetCount_, 0L) };
      inline Jobs& setUnknownTargetCount(int64_t unknownTargetCount) { DARABONBA_PTR_SET_VALUE(unknownTargetCount_, unknownTargetCount) };


      // upTargetCount Field Functions 
      bool hasUpTargetCount() const { return this->upTargetCount_ != nullptr;};
      void deleteUpTargetCount() { this->upTargetCount_ = nullptr;};
      inline int64_t getUpTargetCount() const { DARABONBA_PTR_GET_DEFAULT(upTargetCount_, 0L) };
      inline Jobs& setUpTargetCount(int64_t upTargetCount) { DARABONBA_PTR_SET_VALUE(upTargetCount_, upTargetCount) };


    protected:
      // The number of active targets.
      shared_ptr<int64_t> activeTargetCount_ {};
      // The number of down targets.
      shared_ptr<int64_t> downTargetCount_ {};
      // The number of dropped targets.
      shared_ptr<int64_t> droppedTargetCount_ {};
      // The job name.
      shared_ptr<string> jobName_ {};
      // The duration of the last scrape.
      shared_ptr<double> lastScrapeDuration_ {};
      // The number of time series collected in the last scrape.
      shared_ptr<int64_t> lastScrapeSeries_ {};
      // The time of the last scrape for the collection task.
      shared_ptr<string> lastScrapeTime_ {};
      // The number of targets whose collection state is unknown.
      shared_ptr<int64_t> unknownTargetCount_ {};
      // The number of targets whose collection state is up.
      shared_ptr<int64_t> upTargetCount_ {};
    };

    virtual bool empty() const override { return this->jobs_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->targets_ == nullptr && this->totalCount_ == nullptr; };
    // jobs Field Functions 
    bool hasJobs() const { return this->jobs_ != nullptr;};
    void deleteJobs() { this->jobs_ = nullptr;};
    inline const vector<ListIntegrationPolicyCollectorJobTargetsResponseBody::Jobs> & getJobs() const { DARABONBA_PTR_GET_CONST(jobs_, vector<ListIntegrationPolicyCollectorJobTargetsResponseBody::Jobs>) };
    inline vector<ListIntegrationPolicyCollectorJobTargetsResponseBody::Jobs> getJobs() { DARABONBA_PTR_GET(jobs_, vector<ListIntegrationPolicyCollectorJobTargetsResponseBody::Jobs>) };
    inline ListIntegrationPolicyCollectorJobTargetsResponseBody& setJobs(const vector<ListIntegrationPolicyCollectorJobTargetsResponseBody::Jobs> & jobs) { DARABONBA_PTR_SET_VALUE(jobs_, jobs) };
    inline ListIntegrationPolicyCollectorJobTargetsResponseBody& setJobs(vector<ListIntegrationPolicyCollectorJobTargetsResponseBody::Jobs> && jobs) { DARABONBA_PTR_SET_RVALUE(jobs_, jobs) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int64_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0L) };
    inline ListIntegrationPolicyCollectorJobTargetsResponseBody& setMaxResults(int64_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListIntegrationPolicyCollectorJobTargetsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListIntegrationPolicyCollectorJobTargetsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // targets Field Functions 
    bool hasTargets() const { return this->targets_ != nullptr;};
    void deleteTargets() { this->targets_ = nullptr;};
    inline const vector<ListIntegrationPolicyCollectorJobTargetsResponseBody::Targets> & getTargets() const { DARABONBA_PTR_GET_CONST(targets_, vector<ListIntegrationPolicyCollectorJobTargetsResponseBody::Targets>) };
    inline vector<ListIntegrationPolicyCollectorJobTargetsResponseBody::Targets> getTargets() { DARABONBA_PTR_GET(targets_, vector<ListIntegrationPolicyCollectorJobTargetsResponseBody::Targets>) };
    inline ListIntegrationPolicyCollectorJobTargetsResponseBody& setTargets(const vector<ListIntegrationPolicyCollectorJobTargetsResponseBody::Targets> & targets) { DARABONBA_PTR_SET_VALUE(targets_, targets) };
    inline ListIntegrationPolicyCollectorJobTargetsResponseBody& setTargets(vector<ListIntegrationPolicyCollectorJobTargetsResponseBody::Targets> && targets) { DARABONBA_PTR_SET_RVALUE(targets_, targets) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline ListIntegrationPolicyCollectorJobTargetsResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The list of collection tasks. This parameter is returned when jobName is not specified.
    shared_ptr<vector<ListIntegrationPolicyCollectorJobTargetsResponseBody::Jobs>> jobs_ {};
    // The maximum number of entries returned on the current page.
    shared_ptr<int64_t> maxResults_ {};
    // The pagination token for the next page. To continue the query, pass this value as is to the nextToken request parameter.
    shared_ptr<string> nextToken_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The list of collection targets under the specified collection task. This parameter is returned when jobName is specified.
    shared_ptr<vector<ListIntegrationPolicyCollectorJobTargetsResponseBody::Targets>> targets_ {};
    // The total number of entries returned for the query.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
