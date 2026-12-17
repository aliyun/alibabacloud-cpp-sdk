// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITFEEDBACKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITFEEDBACKREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class SubmitFeedbackRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitFeedbackRequest& obj) { 
      DARABONBA_PTR_TO_JSON(UserAttachments, userAttachments_);
      DARABONBA_PTR_TO_JSON(UserContent, userContent_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitFeedbackRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(UserAttachments, userAttachments_);
      DARABONBA_PTR_FROM_JSON(UserContent, userContent_);
    };
    SubmitFeedbackRequest() = default ;
    SubmitFeedbackRequest(const SubmitFeedbackRequest &) = default ;
    SubmitFeedbackRequest(SubmitFeedbackRequest &&) = default ;
    SubmitFeedbackRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitFeedbackRequest() = default ;
    SubmitFeedbackRequest& operator=(const SubmitFeedbackRequest &) = default ;
    SubmitFeedbackRequest& operator=(SubmitFeedbackRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->userAttachments_ == nullptr
        && this->userContent_ == nullptr; };
    // userAttachments Field Functions 
    bool hasUserAttachments() const { return this->userAttachments_ != nullptr;};
    void deleteUserAttachments() { this->userAttachments_ = nullptr;};
    inline const vector<string> & getUserAttachments() const { DARABONBA_PTR_GET_CONST(userAttachments_, vector<string>) };
    inline vector<string> getUserAttachments() { DARABONBA_PTR_GET(userAttachments_, vector<string>) };
    inline SubmitFeedbackRequest& setUserAttachments(const vector<string> & userAttachments) { DARABONBA_PTR_SET_VALUE(userAttachments_, userAttachments) };
    inline SubmitFeedbackRequest& setUserAttachments(vector<string> && userAttachments) { DARABONBA_PTR_SET_RVALUE(userAttachments_, userAttachments) };


    // userContent Field Functions 
    bool hasUserContent() const { return this->userContent_ != nullptr;};
    void deleteUserContent() { this->userContent_ = nullptr;};
    inline string getUserContent() const { DARABONBA_PTR_GET_DEFAULT(userContent_, "") };
    inline SubmitFeedbackRequest& setUserContent(string userContent) { DARABONBA_PTR_SET_VALUE(userContent_, userContent) };


  protected:
    // The list of keys for the uploaded attachments.
    shared_ptr<vector<string>> userAttachments_ {};
    // The feedback content.
    // 
    // This parameter is required.
    shared_ptr<string> userContent_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
