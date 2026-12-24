// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRANSLATECHANNELDRAFTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_TRANSLATECHANNELDRAFTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class TranslateChannelDraftRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TranslateChannelDraftRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DraftId, draftId_);
      DARABONBA_PTR_TO_JSON(ExpectedWebsiteDraftVersion, expectedWebsiteDraftVersion_);
      DARABONBA_PTR_TO_JSON(WebsiteId, websiteId_);
    };
    friend void from_json(const Darabonba::Json& j, TranslateChannelDraftRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DraftId, draftId_);
      DARABONBA_PTR_FROM_JSON(ExpectedWebsiteDraftVersion, expectedWebsiteDraftVersion_);
      DARABONBA_PTR_FROM_JSON(WebsiteId, websiteId_);
    };
    TranslateChannelDraftRequest() = default ;
    TranslateChannelDraftRequest(const TranslateChannelDraftRequest &) = default ;
    TranslateChannelDraftRequest(TranslateChannelDraftRequest &&) = default ;
    TranslateChannelDraftRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TranslateChannelDraftRequest() = default ;
    TranslateChannelDraftRequest& operator=(const TranslateChannelDraftRequest &) = default ;
    TranslateChannelDraftRequest& operator=(TranslateChannelDraftRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->draftId_ == nullptr
        && this->expectedWebsiteDraftVersion_ == nullptr && this->websiteId_ == nullptr; };
    // draftId Field Functions 
    bool hasDraftId() const { return this->draftId_ != nullptr;};
    void deleteDraftId() { this->draftId_ = nullptr;};
    inline string getDraftId() const { DARABONBA_PTR_GET_DEFAULT(draftId_, "") };
    inline TranslateChannelDraftRequest& setDraftId(string draftId) { DARABONBA_PTR_SET_VALUE(draftId_, draftId) };


    // expectedWebsiteDraftVersion Field Functions 
    bool hasExpectedWebsiteDraftVersion() const { return this->expectedWebsiteDraftVersion_ != nullptr;};
    void deleteExpectedWebsiteDraftVersion() { this->expectedWebsiteDraftVersion_ = nullptr;};
    inline int64_t getExpectedWebsiteDraftVersion() const { DARABONBA_PTR_GET_DEFAULT(expectedWebsiteDraftVersion_, 0L) };
    inline TranslateChannelDraftRequest& setExpectedWebsiteDraftVersion(int64_t expectedWebsiteDraftVersion) { DARABONBA_PTR_SET_VALUE(expectedWebsiteDraftVersion_, expectedWebsiteDraftVersion) };


    // websiteId Field Functions 
    bool hasWebsiteId() const { return this->websiteId_ != nullptr;};
    void deleteWebsiteId() { this->websiteId_ = nullptr;};
    inline string getWebsiteId() const { DARABONBA_PTR_GET_DEFAULT(websiteId_, "") };
    inline TranslateChannelDraftRequest& setWebsiteId(string websiteId) { DARABONBA_PTR_SET_VALUE(websiteId_, websiteId) };


  protected:
    // The ID of the channel draft.
    // 
    // This parameter is required.
    shared_ptr<string> draftId_ {};
    // The expected version of the website draft. Set this parameter to 0 for the first request, and use the most recently retrieved value for subsequent requests.
    shared_ptr<int64_t> expectedWebsiteDraftVersion_ {};
    // The ID of the target website for the current website draft.
    shared_ptr<string> websiteId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
