// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MARKETINGOVERVIEW_HPP_
#define ALIBABACLOUD_MODELS_MARKETINGOVERVIEW_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/MarketingChannelDistribution.hpp>
#include <alibabacloud/models/MarketingEndedPlan.hpp>
#include <alibabacloud/models/MarketingGenerationDay.hpp>
#include <alibabacloud/models/MarketingDiagnosisSummary.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class MarketingOverview : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const MarketingOverview& obj) { 
      DARABONBA_PTR_TO_JSON(ChannelDistribution, channelDistribution_);
      DARABONBA_PTR_TO_JSON(ContentGenerationFailedCount, contentGenerationFailedCount_);
      DARABONBA_PTR_TO_JSON(ContentTodoCount, contentTodoCount_);
      DARABONBA_PTR_TO_JSON(DistributedArticles, distributedArticles_);
      DARABONBA_PTR_TO_JSON(EndedPlanCount, endedPlanCount_);
      DARABONBA_PTR_TO_JSON(EndedPlans, endedPlans_);
      DARABONBA_PTR_TO_JSON(GeneratedArticleTasks, generatedArticleTasks_);
      DARABONBA_PTR_TO_JSON(GeneratedImageTasks, generatedImageTasks_);
      DARABONBA_PTR_TO_JSON(GeneratedVideoTasks, generatedVideoTasks_);
      DARABONBA_PTR_TO_JSON(GenerationTrend, generationTrend_);
      DARABONBA_PTR_TO_JSON(LatestSingleDiagnoses, latestSingleDiagnoses_);
      DARABONBA_PTR_TO_JSON(PendingDistributionCount, pendingDistributionCount_);
      DARABONBA_PTR_TO_JSON(PendingPlanDrafts, pendingPlanDrafts_);
      DARABONBA_PTR_TO_JSON(SingleDiagnosisCount, singleDiagnosisCount_);
      DARABONBA_PTR_TO_JSON(Timezone, timezone_);
      DARABONBA_PTR_TO_JSON(UnknownGeneratedTimeCount, unknownGeneratedTimeCount_);
      DARABONBA_PTR_TO_JSON(UnknownPublishedTimeCount, unknownPublishedTimeCount_);
      DARABONBA_PTR_TO_JSON(UnreadDiagnoses, unreadDiagnoses_);
      DARABONBA_PTR_TO_JSON(UnreadDiagnosisCount, unreadDiagnosisCount_);
      DARABONBA_PTR_TO_JSON(WebsitePublishFailedCount, websitePublishFailedCount_);
      DARABONBA_PTR_TO_JSON(WindowEnd, windowEnd_);
      DARABONBA_PTR_TO_JSON(WindowStart, windowStart_);
    };
    friend void from_json(const Darabonba::Json& j, MarketingOverview& obj) { 
      DARABONBA_PTR_FROM_JSON(ChannelDistribution, channelDistribution_);
      DARABONBA_PTR_FROM_JSON(ContentGenerationFailedCount, contentGenerationFailedCount_);
      DARABONBA_PTR_FROM_JSON(ContentTodoCount, contentTodoCount_);
      DARABONBA_PTR_FROM_JSON(DistributedArticles, distributedArticles_);
      DARABONBA_PTR_FROM_JSON(EndedPlanCount, endedPlanCount_);
      DARABONBA_PTR_FROM_JSON(EndedPlans, endedPlans_);
      DARABONBA_PTR_FROM_JSON(GeneratedArticleTasks, generatedArticleTasks_);
      DARABONBA_PTR_FROM_JSON(GeneratedImageTasks, generatedImageTasks_);
      DARABONBA_PTR_FROM_JSON(GeneratedVideoTasks, generatedVideoTasks_);
      DARABONBA_PTR_FROM_JSON(GenerationTrend, generationTrend_);
      DARABONBA_PTR_FROM_JSON(LatestSingleDiagnoses, latestSingleDiagnoses_);
      DARABONBA_PTR_FROM_JSON(PendingDistributionCount, pendingDistributionCount_);
      DARABONBA_PTR_FROM_JSON(PendingPlanDrafts, pendingPlanDrafts_);
      DARABONBA_PTR_FROM_JSON(SingleDiagnosisCount, singleDiagnosisCount_);
      DARABONBA_PTR_FROM_JSON(Timezone, timezone_);
      DARABONBA_PTR_FROM_JSON(UnknownGeneratedTimeCount, unknownGeneratedTimeCount_);
      DARABONBA_PTR_FROM_JSON(UnknownPublishedTimeCount, unknownPublishedTimeCount_);
      DARABONBA_PTR_FROM_JSON(UnreadDiagnoses, unreadDiagnoses_);
      DARABONBA_PTR_FROM_JSON(UnreadDiagnosisCount, unreadDiagnosisCount_);
      DARABONBA_PTR_FROM_JSON(WebsitePublishFailedCount, websitePublishFailedCount_);
      DARABONBA_PTR_FROM_JSON(WindowEnd, windowEnd_);
      DARABONBA_PTR_FROM_JSON(WindowStart, windowStart_);
    };
    MarketingOverview() = default ;
    MarketingOverview(const MarketingOverview &) = default ;
    MarketingOverview(MarketingOverview &&) = default ;
    MarketingOverview(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~MarketingOverview() = default ;
    MarketingOverview& operator=(const MarketingOverview &) = default ;
    MarketingOverview& operator=(MarketingOverview &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->channelDistribution_ == nullptr
        && this->contentGenerationFailedCount_ == nullptr && this->contentTodoCount_ == nullptr && this->distributedArticles_ == nullptr && this->endedPlanCount_ == nullptr && this->endedPlans_ == nullptr
        && this->generatedArticleTasks_ == nullptr && this->generatedImageTasks_ == nullptr && this->generatedVideoTasks_ == nullptr && this->generationTrend_ == nullptr && this->latestSingleDiagnoses_ == nullptr
        && this->pendingDistributionCount_ == nullptr && this->pendingPlanDrafts_ == nullptr && this->singleDiagnosisCount_ == nullptr && this->timezone_ == nullptr && this->unknownGeneratedTimeCount_ == nullptr
        && this->unknownPublishedTimeCount_ == nullptr && this->unreadDiagnoses_ == nullptr && this->unreadDiagnosisCount_ == nullptr && this->websitePublishFailedCount_ == nullptr && this->windowEnd_ == nullptr
        && this->windowStart_ == nullptr; };
    // channelDistribution Field Functions 
    bool hasChannelDistribution() const { return this->channelDistribution_ != nullptr;};
    void deleteChannelDistribution() { this->channelDistribution_ = nullptr;};
    inline const vector<MarketingChannelDistribution> & getChannelDistribution() const { DARABONBA_PTR_GET_CONST(channelDistribution_, vector<MarketingChannelDistribution>) };
    inline vector<MarketingChannelDistribution> getChannelDistribution() { DARABONBA_PTR_GET(channelDistribution_, vector<MarketingChannelDistribution>) };
    inline MarketingOverview& setChannelDistribution(const vector<MarketingChannelDistribution> & channelDistribution) { DARABONBA_PTR_SET_VALUE(channelDistribution_, channelDistribution) };
    inline MarketingOverview& setChannelDistribution(vector<MarketingChannelDistribution> && channelDistribution) { DARABONBA_PTR_SET_RVALUE(channelDistribution_, channelDistribution) };


    // contentGenerationFailedCount Field Functions 
    bool hasContentGenerationFailedCount() const { return this->contentGenerationFailedCount_ != nullptr;};
    void deleteContentGenerationFailedCount() { this->contentGenerationFailedCount_ = nullptr;};
    inline int64_t getContentGenerationFailedCount() const { DARABONBA_PTR_GET_DEFAULT(contentGenerationFailedCount_, 0L) };
    inline MarketingOverview& setContentGenerationFailedCount(int64_t contentGenerationFailedCount) { DARABONBA_PTR_SET_VALUE(contentGenerationFailedCount_, contentGenerationFailedCount) };


    // contentTodoCount Field Functions 
    bool hasContentTodoCount() const { return this->contentTodoCount_ != nullptr;};
    void deleteContentTodoCount() { this->contentTodoCount_ = nullptr;};
    inline int64_t getContentTodoCount() const { DARABONBA_PTR_GET_DEFAULT(contentTodoCount_, 0L) };
    inline MarketingOverview& setContentTodoCount(int64_t contentTodoCount) { DARABONBA_PTR_SET_VALUE(contentTodoCount_, contentTodoCount) };


    // distributedArticles Field Functions 
    bool hasDistributedArticles() const { return this->distributedArticles_ != nullptr;};
    void deleteDistributedArticles() { this->distributedArticles_ = nullptr;};
    inline int64_t getDistributedArticles() const { DARABONBA_PTR_GET_DEFAULT(distributedArticles_, 0L) };
    inline MarketingOverview& setDistributedArticles(int64_t distributedArticles) { DARABONBA_PTR_SET_VALUE(distributedArticles_, distributedArticles) };


    // endedPlanCount Field Functions 
    bool hasEndedPlanCount() const { return this->endedPlanCount_ != nullptr;};
    void deleteEndedPlanCount() { this->endedPlanCount_ = nullptr;};
    inline int64_t getEndedPlanCount() const { DARABONBA_PTR_GET_DEFAULT(endedPlanCount_, 0L) };
    inline MarketingOverview& setEndedPlanCount(int64_t endedPlanCount) { DARABONBA_PTR_SET_VALUE(endedPlanCount_, endedPlanCount) };


    // endedPlans Field Functions 
    bool hasEndedPlans() const { return this->endedPlans_ != nullptr;};
    void deleteEndedPlans() { this->endedPlans_ = nullptr;};
    inline const vector<MarketingEndedPlan> & getEndedPlans() const { DARABONBA_PTR_GET_CONST(endedPlans_, vector<MarketingEndedPlan>) };
    inline vector<MarketingEndedPlan> getEndedPlans() { DARABONBA_PTR_GET(endedPlans_, vector<MarketingEndedPlan>) };
    inline MarketingOverview& setEndedPlans(const vector<MarketingEndedPlan> & endedPlans) { DARABONBA_PTR_SET_VALUE(endedPlans_, endedPlans) };
    inline MarketingOverview& setEndedPlans(vector<MarketingEndedPlan> && endedPlans) { DARABONBA_PTR_SET_RVALUE(endedPlans_, endedPlans) };


    // generatedArticleTasks Field Functions 
    bool hasGeneratedArticleTasks() const { return this->generatedArticleTasks_ != nullptr;};
    void deleteGeneratedArticleTasks() { this->generatedArticleTasks_ = nullptr;};
    inline int64_t getGeneratedArticleTasks() const { DARABONBA_PTR_GET_DEFAULT(generatedArticleTasks_, 0L) };
    inline MarketingOverview& setGeneratedArticleTasks(int64_t generatedArticleTasks) { DARABONBA_PTR_SET_VALUE(generatedArticleTasks_, generatedArticleTasks) };


    // generatedImageTasks Field Functions 
    bool hasGeneratedImageTasks() const { return this->generatedImageTasks_ != nullptr;};
    void deleteGeneratedImageTasks() { this->generatedImageTasks_ = nullptr;};
    inline int64_t getGeneratedImageTasks() const { DARABONBA_PTR_GET_DEFAULT(generatedImageTasks_, 0L) };
    inline MarketingOverview& setGeneratedImageTasks(int64_t generatedImageTasks) { DARABONBA_PTR_SET_VALUE(generatedImageTasks_, generatedImageTasks) };


    // generatedVideoTasks Field Functions 
    bool hasGeneratedVideoTasks() const { return this->generatedVideoTasks_ != nullptr;};
    void deleteGeneratedVideoTasks() { this->generatedVideoTasks_ = nullptr;};
    inline int64_t getGeneratedVideoTasks() const { DARABONBA_PTR_GET_DEFAULT(generatedVideoTasks_, 0L) };
    inline MarketingOverview& setGeneratedVideoTasks(int64_t generatedVideoTasks) { DARABONBA_PTR_SET_VALUE(generatedVideoTasks_, generatedVideoTasks) };


    // generationTrend Field Functions 
    bool hasGenerationTrend() const { return this->generationTrend_ != nullptr;};
    void deleteGenerationTrend() { this->generationTrend_ = nullptr;};
    inline const vector<MarketingGenerationDay> & getGenerationTrend() const { DARABONBA_PTR_GET_CONST(generationTrend_, vector<MarketingGenerationDay>) };
    inline vector<MarketingGenerationDay> getGenerationTrend() { DARABONBA_PTR_GET(generationTrend_, vector<MarketingGenerationDay>) };
    inline MarketingOverview& setGenerationTrend(const vector<MarketingGenerationDay> & generationTrend) { DARABONBA_PTR_SET_VALUE(generationTrend_, generationTrend) };
    inline MarketingOverview& setGenerationTrend(vector<MarketingGenerationDay> && generationTrend) { DARABONBA_PTR_SET_RVALUE(generationTrend_, generationTrend) };


    // latestSingleDiagnoses Field Functions 
    bool hasLatestSingleDiagnoses() const { return this->latestSingleDiagnoses_ != nullptr;};
    void deleteLatestSingleDiagnoses() { this->latestSingleDiagnoses_ = nullptr;};
    inline const vector<MarketingDiagnosisSummary> & getLatestSingleDiagnoses() const { DARABONBA_PTR_GET_CONST(latestSingleDiagnoses_, vector<MarketingDiagnosisSummary>) };
    inline vector<MarketingDiagnosisSummary> getLatestSingleDiagnoses() { DARABONBA_PTR_GET(latestSingleDiagnoses_, vector<MarketingDiagnosisSummary>) };
    inline MarketingOverview& setLatestSingleDiagnoses(const vector<MarketingDiagnosisSummary> & latestSingleDiagnoses) { DARABONBA_PTR_SET_VALUE(latestSingleDiagnoses_, latestSingleDiagnoses) };
    inline MarketingOverview& setLatestSingleDiagnoses(vector<MarketingDiagnosisSummary> && latestSingleDiagnoses) { DARABONBA_PTR_SET_RVALUE(latestSingleDiagnoses_, latestSingleDiagnoses) };


    // pendingDistributionCount Field Functions 
    bool hasPendingDistributionCount() const { return this->pendingDistributionCount_ != nullptr;};
    void deletePendingDistributionCount() { this->pendingDistributionCount_ = nullptr;};
    inline int64_t getPendingDistributionCount() const { DARABONBA_PTR_GET_DEFAULT(pendingDistributionCount_, 0L) };
    inline MarketingOverview& setPendingDistributionCount(int64_t pendingDistributionCount) { DARABONBA_PTR_SET_VALUE(pendingDistributionCount_, pendingDistributionCount) };


    // pendingPlanDrafts Field Functions 
    bool hasPendingPlanDrafts() const { return this->pendingPlanDrafts_ != nullptr;};
    void deletePendingPlanDrafts() { this->pendingPlanDrafts_ = nullptr;};
    inline int64_t getPendingPlanDrafts() const { DARABONBA_PTR_GET_DEFAULT(pendingPlanDrafts_, 0L) };
    inline MarketingOverview& setPendingPlanDrafts(int64_t pendingPlanDrafts) { DARABONBA_PTR_SET_VALUE(pendingPlanDrafts_, pendingPlanDrafts) };


    // singleDiagnosisCount Field Functions 
    bool hasSingleDiagnosisCount() const { return this->singleDiagnosisCount_ != nullptr;};
    void deleteSingleDiagnosisCount() { this->singleDiagnosisCount_ = nullptr;};
    inline int64_t getSingleDiagnosisCount() const { DARABONBA_PTR_GET_DEFAULT(singleDiagnosisCount_, 0L) };
    inline MarketingOverview& setSingleDiagnosisCount(int64_t singleDiagnosisCount) { DARABONBA_PTR_SET_VALUE(singleDiagnosisCount_, singleDiagnosisCount) };


    // timezone Field Functions 
    bool hasTimezone() const { return this->timezone_ != nullptr;};
    void deleteTimezone() { this->timezone_ = nullptr;};
    inline string getTimezone() const { DARABONBA_PTR_GET_DEFAULT(timezone_, "") };
    inline MarketingOverview& setTimezone(string timezone) { DARABONBA_PTR_SET_VALUE(timezone_, timezone) };


    // unknownGeneratedTimeCount Field Functions 
    bool hasUnknownGeneratedTimeCount() const { return this->unknownGeneratedTimeCount_ != nullptr;};
    void deleteUnknownGeneratedTimeCount() { this->unknownGeneratedTimeCount_ = nullptr;};
    inline int64_t getUnknownGeneratedTimeCount() const { DARABONBA_PTR_GET_DEFAULT(unknownGeneratedTimeCount_, 0L) };
    inline MarketingOverview& setUnknownGeneratedTimeCount(int64_t unknownGeneratedTimeCount) { DARABONBA_PTR_SET_VALUE(unknownGeneratedTimeCount_, unknownGeneratedTimeCount) };


    // unknownPublishedTimeCount Field Functions 
    bool hasUnknownPublishedTimeCount() const { return this->unknownPublishedTimeCount_ != nullptr;};
    void deleteUnknownPublishedTimeCount() { this->unknownPublishedTimeCount_ = nullptr;};
    inline int64_t getUnknownPublishedTimeCount() const { DARABONBA_PTR_GET_DEFAULT(unknownPublishedTimeCount_, 0L) };
    inline MarketingOverview& setUnknownPublishedTimeCount(int64_t unknownPublishedTimeCount) { DARABONBA_PTR_SET_VALUE(unknownPublishedTimeCount_, unknownPublishedTimeCount) };


    // unreadDiagnoses Field Functions 
    bool hasUnreadDiagnoses() const { return this->unreadDiagnoses_ != nullptr;};
    void deleteUnreadDiagnoses() { this->unreadDiagnoses_ = nullptr;};
    inline const vector<MarketingDiagnosisSummary> & getUnreadDiagnoses() const { DARABONBA_PTR_GET_CONST(unreadDiagnoses_, vector<MarketingDiagnosisSummary>) };
    inline vector<MarketingDiagnosisSummary> getUnreadDiagnoses() { DARABONBA_PTR_GET(unreadDiagnoses_, vector<MarketingDiagnosisSummary>) };
    inline MarketingOverview& setUnreadDiagnoses(const vector<MarketingDiagnosisSummary> & unreadDiagnoses) { DARABONBA_PTR_SET_VALUE(unreadDiagnoses_, unreadDiagnoses) };
    inline MarketingOverview& setUnreadDiagnoses(vector<MarketingDiagnosisSummary> && unreadDiagnoses) { DARABONBA_PTR_SET_RVALUE(unreadDiagnoses_, unreadDiagnoses) };


    // unreadDiagnosisCount Field Functions 
    bool hasUnreadDiagnosisCount() const { return this->unreadDiagnosisCount_ != nullptr;};
    void deleteUnreadDiagnosisCount() { this->unreadDiagnosisCount_ = nullptr;};
    inline int64_t getUnreadDiagnosisCount() const { DARABONBA_PTR_GET_DEFAULT(unreadDiagnosisCount_, 0L) };
    inline MarketingOverview& setUnreadDiagnosisCount(int64_t unreadDiagnosisCount) { DARABONBA_PTR_SET_VALUE(unreadDiagnosisCount_, unreadDiagnosisCount) };


    // websitePublishFailedCount Field Functions 
    bool hasWebsitePublishFailedCount() const { return this->websitePublishFailedCount_ != nullptr;};
    void deleteWebsitePublishFailedCount() { this->websitePublishFailedCount_ = nullptr;};
    inline int64_t getWebsitePublishFailedCount() const { DARABONBA_PTR_GET_DEFAULT(websitePublishFailedCount_, 0L) };
    inline MarketingOverview& setWebsitePublishFailedCount(int64_t websitePublishFailedCount) { DARABONBA_PTR_SET_VALUE(websitePublishFailedCount_, websitePublishFailedCount) };


    // windowEnd Field Functions 
    bool hasWindowEnd() const { return this->windowEnd_ != nullptr;};
    void deleteWindowEnd() { this->windowEnd_ = nullptr;};
    inline int64_t getWindowEnd() const { DARABONBA_PTR_GET_DEFAULT(windowEnd_, 0L) };
    inline MarketingOverview& setWindowEnd(int64_t windowEnd) { DARABONBA_PTR_SET_VALUE(windowEnd_, windowEnd) };


    // windowStart Field Functions 
    bool hasWindowStart() const { return this->windowStart_ != nullptr;};
    void deleteWindowStart() { this->windowStart_ = nullptr;};
    inline int64_t getWindowStart() const { DARABONBA_PTR_GET_DEFAULT(windowStart_, 0L) };
    inline MarketingOverview& setWindowStart(int64_t windowStart) { DARABONBA_PTR_SET_VALUE(windowStart_, windowStart) };


  protected:
    // The number of articles distributed, aggregated by channel.
    shared_ptr<vector<MarketingChannelDistribution>> channelDistribution_ {};
    // The number of items for which content generation failed.
    shared_ptr<int64_t> contentGenerationFailedCount_ {};
    // The number of content to-do items.
    shared_ptr<int64_t> contentTodoCount_ {};
    // The number of distributed articles.
    shared_ptr<int64_t> distributedArticles_ {};
    // The number of ended creation plans.
    shared_ptr<int64_t> endedPlanCount_ {};
    // The list of ended creation plans.
    shared_ptr<vector<MarketingEndedPlan>> endedPlans_ {};
    // The number of tasks for which articles have been generated.
    shared_ptr<int64_t> generatedArticleTasks_ {};
    // The number of tasks for which images have been generated.
    shared_ptr<int64_t> generatedImageTasks_ {};
    // The number of tasks for which videos have been generated.
    shared_ptr<int64_t> generatedVideoTasks_ {};
    // The daily content generation trend.
    shared_ptr<vector<MarketingGenerationDay>> generationTrend_ {};
    // The list of recently completed single diagnoses.
    shared_ptr<vector<MarketingDiagnosisSummary>> latestSingleDiagnoses_ {};
    // The number of items pending distribution.
    shared_ptr<int64_t> pendingDistributionCount_ {};
    // The number of pending plan drafts.
    shared_ptr<int64_t> pendingPlanDrafts_ {};
    // The cumulative number of completed single GEO diagnostic nodes, which is not limited by the 30-day window and excludes project monitoring.
    shared_ptr<int64_t> singleDiagnosisCount_ {};
    // The IANA time zone used for the statistical window.
    shared_ptr<string> timezone_ {};
    // The number of records that are missing an available generation time.
    shared_ptr<int64_t> unknownGeneratedTimeCount_ {};
    // The number of records that are missing an available publish time.
    shared_ptr<int64_t> unknownPublishedTimeCount_ {};
    // The list of unread diagnoses.
    shared_ptr<vector<MarketingDiagnosisSummary>> unreadDiagnoses_ {};
    // The number of unread diagnosis records.
    shared_ptr<int64_t> unreadDiagnosisCount_ {};
    // The number of items for which publishing to the official website failed.
    shared_ptr<int64_t> websitePublishFailedCount_ {};
    // The end time of the statistical window, as a Unix timestamp in milliseconds.
    shared_ptr<int64_t> windowEnd_ {};
    // The start time of the statistical window, as a Unix timestamp in milliseconds.
    shared_ptr<int64_t> windowStart_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
