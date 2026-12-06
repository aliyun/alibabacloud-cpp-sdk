// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MARKETINGCONTENTTODO_HPP_
#define ALIBABACLOUD_MODELS_MARKETINGCONTENTTODO_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class MarketingContentTodo : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const MarketingContentTodo& obj) { 
      DARABONBA_PTR_TO_JSON(ArticleId, articleId_);
      DARABONBA_PTR_TO_JSON(ConversationId, conversationId_);
      DARABONBA_PTR_TO_JSON(PlanId, planId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(Reason, reason_);
      DARABONBA_PTR_TO_JSON(ScheduledAt, scheduledAt_);
      DARABONBA_PTR_TO_JSON(SocialStatus, socialStatus_);
      DARABONBA_PTR_TO_JSON(Title, title_);
      DARABONBA_PTR_TO_JSON(TopicId, topicId_);
      DARABONBA_PTR_TO_JSON(WebsiteStatus, websiteStatus_);
    };
    friend void from_json(const Darabonba::Json& j, MarketingContentTodo& obj) { 
      DARABONBA_PTR_FROM_JSON(ArticleId, articleId_);
      DARABONBA_PTR_FROM_JSON(ConversationId, conversationId_);
      DARABONBA_PTR_FROM_JSON(PlanId, planId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(Reason, reason_);
      DARABONBA_PTR_FROM_JSON(ScheduledAt, scheduledAt_);
      DARABONBA_PTR_FROM_JSON(SocialStatus, socialStatus_);
      DARABONBA_PTR_FROM_JSON(Title, title_);
      DARABONBA_PTR_FROM_JSON(TopicId, topicId_);
      DARABONBA_PTR_FROM_JSON(WebsiteStatus, websiteStatus_);
    };
    MarketingContentTodo() = default ;
    MarketingContentTodo(const MarketingContentTodo &) = default ;
    MarketingContentTodo(MarketingContentTodo &&) = default ;
    MarketingContentTodo(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~MarketingContentTodo() = default ;
    MarketingContentTodo& operator=(const MarketingContentTodo &) = default ;
    MarketingContentTodo& operator=(MarketingContentTodo &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->articleId_ == nullptr
        && this->conversationId_ == nullptr && this->planId_ == nullptr && this->projectId_ == nullptr && this->reason_ == nullptr && this->scheduledAt_ == nullptr
        && this->socialStatus_ == nullptr && this->title_ == nullptr && this->topicId_ == nullptr && this->websiteStatus_ == nullptr; };
    // articleId Field Functions 
    bool hasArticleId() const { return this->articleId_ != nullptr;};
    void deleteArticleId() { this->articleId_ = nullptr;};
    inline string getArticleId() const { DARABONBA_PTR_GET_DEFAULT(articleId_, "") };
    inline MarketingContentTodo& setArticleId(string articleId) { DARABONBA_PTR_SET_VALUE(articleId_, articleId) };


    // conversationId Field Functions 
    bool hasConversationId() const { return this->conversationId_ != nullptr;};
    void deleteConversationId() { this->conversationId_ = nullptr;};
    inline string getConversationId() const { DARABONBA_PTR_GET_DEFAULT(conversationId_, "") };
    inline MarketingContentTodo& setConversationId(string conversationId) { DARABONBA_PTR_SET_VALUE(conversationId_, conversationId) };


    // planId Field Functions 
    bool hasPlanId() const { return this->planId_ != nullptr;};
    void deletePlanId() { this->planId_ = nullptr;};
    inline string getPlanId() const { DARABONBA_PTR_GET_DEFAULT(planId_, "") };
    inline MarketingContentTodo& setPlanId(string planId) { DARABONBA_PTR_SET_VALUE(planId_, planId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline string getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, "") };
    inline MarketingContentTodo& setProjectId(string projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // reason Field Functions 
    bool hasReason() const { return this->reason_ != nullptr;};
    void deleteReason() { this->reason_ = nullptr;};
    inline string getReason() const { DARABONBA_PTR_GET_DEFAULT(reason_, "") };
    inline MarketingContentTodo& setReason(string reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };


    // scheduledAt Field Functions 
    bool hasScheduledAt() const { return this->scheduledAt_ != nullptr;};
    void deleteScheduledAt() { this->scheduledAt_ = nullptr;};
    inline string getScheduledAt() const { DARABONBA_PTR_GET_DEFAULT(scheduledAt_, "") };
    inline MarketingContentTodo& setScheduledAt(string scheduledAt) { DARABONBA_PTR_SET_VALUE(scheduledAt_, scheduledAt) };


    // socialStatus Field Functions 
    bool hasSocialStatus() const { return this->socialStatus_ != nullptr;};
    void deleteSocialStatus() { this->socialStatus_ = nullptr;};
    inline string getSocialStatus() const { DARABONBA_PTR_GET_DEFAULT(socialStatus_, "") };
    inline MarketingContentTodo& setSocialStatus(string socialStatus) { DARABONBA_PTR_SET_VALUE(socialStatus_, socialStatus) };


    // title Field Functions 
    bool hasTitle() const { return this->title_ != nullptr;};
    void deleteTitle() { this->title_ = nullptr;};
    inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
    inline MarketingContentTodo& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


    // topicId Field Functions 
    bool hasTopicId() const { return this->topicId_ != nullptr;};
    void deleteTopicId() { this->topicId_ = nullptr;};
    inline string getTopicId() const { DARABONBA_PTR_GET_DEFAULT(topicId_, "") };
    inline MarketingContentTodo& setTopicId(string topicId) { DARABONBA_PTR_SET_VALUE(topicId_, topicId) };


    // websiteStatus Field Functions 
    bool hasWebsiteStatus() const { return this->websiteStatus_ != nullptr;};
    void deleteWebsiteStatus() { this->websiteStatus_ = nullptr;};
    inline string getWebsiteStatus() const { DARABONBA_PTR_GET_DEFAULT(websiteStatus_, "") };
    inline MarketingContentTodo& setWebsiteStatus(string websiteStatus) { DARABONBA_PTR_SET_VALUE(websiteStatus_, websiteStatus) };


  protected:
    // The article ID.
    shared_ptr<string> articleId_ {};
    // The article creation session ID.
    shared_ptr<string> conversationId_ {};
    // The content creation plan ID.
    shared_ptr<string> planId_ {};
    // The GEO project ID.
    shared_ptr<string> projectId_ {};
    // The reason for adding the entry to the to-do list.
    shared_ptr<string> reason_ {};
    // The scheduled publication date of the entry in yyyy-MM-dd format.
    shared_ptr<string> scheduledAt_ {};
    // The distribution status of the social media channel.
    shared_ptr<string> socialStatus_ {};
    // The web page or content title.
    shared_ptr<string> title_ {};
    // The calendar topic ID.
    shared_ptr<string> topicId_ {};
    // The distribution status of the official website channel.
    shared_ptr<string> websiteStatus_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
