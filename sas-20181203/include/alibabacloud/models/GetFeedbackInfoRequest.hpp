// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETFEEDBACKINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETFEEDBACKINFOREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GetFeedbackInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetFeedbackInfoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FeedbackId, feedbackId_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
    };
    friend void from_json(const Darabonba::Json& j, GetFeedbackInfoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FeedbackId, feedbackId_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
    };
    GetFeedbackInfoRequest() = default ;
    GetFeedbackInfoRequest(const GetFeedbackInfoRequest &) = default ;
    GetFeedbackInfoRequest(GetFeedbackInfoRequest &&) = default ;
    GetFeedbackInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetFeedbackInfoRequest() = default ;
    GetFeedbackInfoRequest& operator=(const GetFeedbackInfoRequest &) = default ;
    GetFeedbackInfoRequest& operator=(GetFeedbackInfoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->feedbackId_ == nullptr
        && this->lang_ == nullptr; };
    // feedbackId Field Functions 
    bool hasFeedbackId() const { return this->feedbackId_ != nullptr;};
    void deleteFeedbackId() { this->feedbackId_ = nullptr;};
    inline string getFeedbackId() const { DARABONBA_PTR_GET_DEFAULT(feedbackId_, "") };
    inline GetFeedbackInfoRequest& setFeedbackId(string feedbackId) { DARABONBA_PTR_SET_VALUE(feedbackId_, feedbackId) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline GetFeedbackInfoRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


  protected:
    // The ID of the feedback ticket.
    // > You can call the [ListFeedback](~~ListFeedback~~) operation to obtain this parameter.
    // 
    // This parameter is required.
    shared_ptr<string> feedbackId_ {};
    // The language of the request and response messages. Default value: **zh**. Valid values:
    // - **zh**: Chinese.
    // - **en**: English.
    shared_ptr<string> lang_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
