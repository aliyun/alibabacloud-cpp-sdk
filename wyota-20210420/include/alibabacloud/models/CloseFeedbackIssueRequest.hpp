// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CLOSEFEEDBACKISSUEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CLOSEFEEDBACKISSUEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
namespace Models
{
  class CloseFeedbackIssueRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CloseFeedbackIssueRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CloseReason, closeReason_);
      DARABONBA_PTR_TO_JSON(IssueId, issueId_);
    };
    friend void from_json(const Darabonba::Json& j, CloseFeedbackIssueRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CloseReason, closeReason_);
      DARABONBA_PTR_FROM_JSON(IssueId, issueId_);
    };
    CloseFeedbackIssueRequest() = default ;
    CloseFeedbackIssueRequest(const CloseFeedbackIssueRequest &) = default ;
    CloseFeedbackIssueRequest(CloseFeedbackIssueRequest &&) = default ;
    CloseFeedbackIssueRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CloseFeedbackIssueRequest() = default ;
    CloseFeedbackIssueRequest& operator=(const CloseFeedbackIssueRequest &) = default ;
    CloseFeedbackIssueRequest& operator=(CloseFeedbackIssueRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->closeReason_ == nullptr
        && this->issueId_ == nullptr; };
    // closeReason Field Functions 
    bool hasCloseReason() const { return this->closeReason_ != nullptr;};
    void deleteCloseReason() { this->closeReason_ = nullptr;};
    inline string getCloseReason() const { DARABONBA_PTR_GET_DEFAULT(closeReason_, "") };
    inline CloseFeedbackIssueRequest& setCloseReason(string closeReason) { DARABONBA_PTR_SET_VALUE(closeReason_, closeReason) };


    // issueId Field Functions 
    bool hasIssueId() const { return this->issueId_ != nullptr;};
    void deleteIssueId() { this->issueId_ = nullptr;};
    inline int64_t getIssueId() const { DARABONBA_PTR_GET_DEFAULT(issueId_, 0L) };
    inline CloseFeedbackIssueRequest& setIssueId(int64_t issueId) { DARABONBA_PTR_SET_VALUE(issueId_, issueId) };


  protected:
    // The reason for closing the feedback issue.
    shared_ptr<string> closeReason_ {};
    // The ID of the feedback issue to be closed.
    shared_ptr<int64_t> issueId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif
