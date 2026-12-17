// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INTELLIGENCEFEEDBACKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_INTELLIGENCEFEEDBACKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Agency20250227
{
namespace Models
{
  class IntelligenceFeedbackRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const IntelligenceFeedbackRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FeedbackInfo, feedbackInfo_);
      DARABONBA_PTR_TO_JSON(FeedbackJson, feedbackJson_);
      DARABONBA_PTR_TO_JSON(GroupId, groupId_);
      DARABONBA_PTR_TO_JSON(OpportunityId, opportunityId_);
      DARABONBA_PTR_TO_JSON(OpportunityName, opportunityName_);
      DARABONBA_PTR_TO_JSON(TargetStatus, targetStatus_);
    };
    friend void from_json(const Darabonba::Json& j, IntelligenceFeedbackRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FeedbackInfo, feedbackInfo_);
      DARABONBA_PTR_FROM_JSON(FeedbackJson, feedbackJson_);
      DARABONBA_PTR_FROM_JSON(GroupId, groupId_);
      DARABONBA_PTR_FROM_JSON(OpportunityId, opportunityId_);
      DARABONBA_PTR_FROM_JSON(OpportunityName, opportunityName_);
      DARABONBA_PTR_FROM_JSON(TargetStatus, targetStatus_);
    };
    IntelligenceFeedbackRequest() = default ;
    IntelligenceFeedbackRequest(const IntelligenceFeedbackRequest &) = default ;
    IntelligenceFeedbackRequest(IntelligenceFeedbackRequest &&) = default ;
    IntelligenceFeedbackRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~IntelligenceFeedbackRequest() = default ;
    IntelligenceFeedbackRequest& operator=(const IntelligenceFeedbackRequest &) = default ;
    IntelligenceFeedbackRequest& operator=(IntelligenceFeedbackRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->feedbackInfo_ == nullptr
        && this->feedbackJson_ == nullptr && this->groupId_ == nullptr && this->opportunityId_ == nullptr && this->opportunityName_ == nullptr && this->targetStatus_ == nullptr; };
    // feedbackInfo Field Functions 
    bool hasFeedbackInfo() const { return this->feedbackInfo_ != nullptr;};
    void deleteFeedbackInfo() { this->feedbackInfo_ = nullptr;};
    inline string getFeedbackInfo() const { DARABONBA_PTR_GET_DEFAULT(feedbackInfo_, "") };
    inline IntelligenceFeedbackRequest& setFeedbackInfo(string feedbackInfo) { DARABONBA_PTR_SET_VALUE(feedbackInfo_, feedbackInfo) };


    // feedbackJson Field Functions 
    bool hasFeedbackJson() const { return this->feedbackJson_ != nullptr;};
    void deleteFeedbackJson() { this->feedbackJson_ = nullptr;};
    inline string getFeedbackJson() const { DARABONBA_PTR_GET_DEFAULT(feedbackJson_, "") };
    inline IntelligenceFeedbackRequest& setFeedbackJson(string feedbackJson) { DARABONBA_PTR_SET_VALUE(feedbackJson_, feedbackJson) };


    // groupId Field Functions 
    bool hasGroupId() const { return this->groupId_ != nullptr;};
    void deleteGroupId() { this->groupId_ = nullptr;};
    inline int64_t getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, 0L) };
    inline IntelligenceFeedbackRequest& setGroupId(int64_t groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


    // opportunityId Field Functions 
    bool hasOpportunityId() const { return this->opportunityId_ != nullptr;};
    void deleteOpportunityId() { this->opportunityId_ = nullptr;};
    inline string getOpportunityId() const { DARABONBA_PTR_GET_DEFAULT(opportunityId_, "") };
    inline IntelligenceFeedbackRequest& setOpportunityId(string opportunityId) { DARABONBA_PTR_SET_VALUE(opportunityId_, opportunityId) };


    // opportunityName Field Functions 
    bool hasOpportunityName() const { return this->opportunityName_ != nullptr;};
    void deleteOpportunityName() { this->opportunityName_ = nullptr;};
    inline string getOpportunityName() const { DARABONBA_PTR_GET_DEFAULT(opportunityName_, "") };
    inline IntelligenceFeedbackRequest& setOpportunityName(string opportunityName) { DARABONBA_PTR_SET_VALUE(opportunityName_, opportunityName) };


    // targetStatus Field Functions 
    bool hasTargetStatus() const { return this->targetStatus_ != nullptr;};
    void deleteTargetStatus() { this->targetStatus_ = nullptr;};
    inline int32_t getTargetStatus() const { DARABONBA_PTR_GET_DEFAULT(targetStatus_, 0) };
    inline IntelligenceFeedbackRequest& setTargetStatus(int32_t targetStatus) { DARABONBA_PTR_SET_VALUE(targetStatus_, targetStatus) };


  protected:
    // The feedback information. This parameter is required when TargetStatus is set to 3 or 4.
    shared_ptr<string> feedbackInfo_ {};
    // The structured feedback in JSON format.
    shared_ptr<string> feedbackJson_ {};
    // The ID of the intelligence group.
    // 
    // This parameter is required.
    shared_ptr<int64_t> groupId_ {};
    // The ID of the associated opportunity.
    shared_ptr<string> opportunityId_ {};
    // The name of the associated opportunity.
    shared_ptr<string> opportunityName_ {};
    // The target status. Valid values: 2: following up, 3: no intention, 4: intention.
    // 
    // This parameter is required.
    shared_ptr<int32_t> targetStatus_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Agency20250227
#endif
