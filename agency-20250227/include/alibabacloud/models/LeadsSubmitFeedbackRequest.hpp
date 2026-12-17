// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LEADSSUBMITFEEDBACKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LEADSSUBMITFEEDBACKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Agency20250227
{
namespace Models
{
  class LeadsSubmitFeedbackRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const LeadsSubmitFeedbackRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FeedbackInfo, feedbackInfo_);
      DARABONBA_PTR_TO_JSON(FeedbackJson, feedbackJson_);
      DARABONBA_PTR_TO_JSON(LeadsId, leadsId_);
      DARABONBA_PTR_TO_JSON(LeadsStatus, leadsStatus_);
      DARABONBA_PTR_TO_JSON(NoIntentionReason, noIntentionReason_);
    };
    friend void from_json(const Darabonba::Json& j, LeadsSubmitFeedbackRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FeedbackInfo, feedbackInfo_);
      DARABONBA_PTR_FROM_JSON(FeedbackJson, feedbackJson_);
      DARABONBA_PTR_FROM_JSON(LeadsId, leadsId_);
      DARABONBA_PTR_FROM_JSON(LeadsStatus, leadsStatus_);
      DARABONBA_PTR_FROM_JSON(NoIntentionReason, noIntentionReason_);
    };
    LeadsSubmitFeedbackRequest() = default ;
    LeadsSubmitFeedbackRequest(const LeadsSubmitFeedbackRequest &) = default ;
    LeadsSubmitFeedbackRequest(LeadsSubmitFeedbackRequest &&) = default ;
    LeadsSubmitFeedbackRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~LeadsSubmitFeedbackRequest() = default ;
    LeadsSubmitFeedbackRequest& operator=(const LeadsSubmitFeedbackRequest &) = default ;
    LeadsSubmitFeedbackRequest& operator=(LeadsSubmitFeedbackRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->feedbackInfo_ == nullptr
        && this->feedbackJson_ == nullptr && this->leadsId_ == nullptr && this->leadsStatus_ == nullptr && this->noIntentionReason_ == nullptr; };
    // feedbackInfo Field Functions 
    bool hasFeedbackInfo() const { return this->feedbackInfo_ != nullptr;};
    void deleteFeedbackInfo() { this->feedbackInfo_ = nullptr;};
    inline string getFeedbackInfo() const { DARABONBA_PTR_GET_DEFAULT(feedbackInfo_, "") };
    inline LeadsSubmitFeedbackRequest& setFeedbackInfo(string feedbackInfo) { DARABONBA_PTR_SET_VALUE(feedbackInfo_, feedbackInfo) };


    // feedbackJson Field Functions 
    bool hasFeedbackJson() const { return this->feedbackJson_ != nullptr;};
    void deleteFeedbackJson() { this->feedbackJson_ = nullptr;};
    inline string getFeedbackJson() const { DARABONBA_PTR_GET_DEFAULT(feedbackJson_, "") };
    inline LeadsSubmitFeedbackRequest& setFeedbackJson(string feedbackJson) { DARABONBA_PTR_SET_VALUE(feedbackJson_, feedbackJson) };


    // leadsId Field Functions 
    bool hasLeadsId() const { return this->leadsId_ != nullptr;};
    void deleteLeadsId() { this->leadsId_ = nullptr;};
    inline int64_t getLeadsId() const { DARABONBA_PTR_GET_DEFAULT(leadsId_, 0L) };
    inline LeadsSubmitFeedbackRequest& setLeadsId(int64_t leadsId) { DARABONBA_PTR_SET_VALUE(leadsId_, leadsId) };


    // leadsStatus Field Functions 
    bool hasLeadsStatus() const { return this->leadsStatus_ != nullptr;};
    void deleteLeadsStatus() { this->leadsStatus_ = nullptr;};
    inline int32_t getLeadsStatus() const { DARABONBA_PTR_GET_DEFAULT(leadsStatus_, 0) };
    inline LeadsSubmitFeedbackRequest& setLeadsStatus(int32_t leadsStatus) { DARABONBA_PTR_SET_VALUE(leadsStatus_, leadsStatus) };


    // noIntentionReason Field Functions 
    bool hasNoIntentionReason() const { return this->noIntentionReason_ != nullptr;};
    void deleteNoIntentionReason() { this->noIntentionReason_ = nullptr;};
    inline string getNoIntentionReason() const { DARABONBA_PTR_GET_DEFAULT(noIntentionReason_, "") };
    inline LeadsSubmitFeedbackRequest& setNoIntentionReason(string noIntentionReason) { DARABONBA_PTR_SET_VALUE(noIntentionReason_, noIntentionReason) };


  protected:
    // The feedback information. This parameter is required when NoIntentionReason is set to other.
    shared_ptr<string> feedbackInfo_ {};
    // The structured feedback JSON.
    shared_ptr<string> feedbackJson_ {};
    // The lead ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> leadsId_ {};
    // The target lead status. Valid values: 2: Following up. 3: No interest. 4: Interested.
    // 
    // This parameter is required.
    shared_ptr<int32_t> leadsStatus_ {};
    // The reason for no interest. This parameter is required when LeadsStatus is set to 3. Valid values:
    // - refuse: The customer explicitly refuses contact.
    // - competitor: The customer already uses a competitor.
    // - closed: The customer\"s business is closed.
    // - unreachable: The customer cannot be reached.
    // - other: Other reasons.
    shared_ptr<string> noIntentionReason_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Agency20250227
#endif
