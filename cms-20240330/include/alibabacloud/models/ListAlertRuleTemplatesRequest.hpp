// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTALERTRULETEMPLATESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTALERTRULETEMPLATESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListAlertRuleTemplatesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAlertRuleTemplatesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(alertRuleTemplateId, alertRuleTemplateId_);
      DARABONBA_PTR_TO_JSON(bizSource, bizSource_);
      DARABONBA_PTR_TO_JSON(includeDetails, includeDetails_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
    };
    friend void from_json(const Darabonba::Json& j, ListAlertRuleTemplatesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(alertRuleTemplateId, alertRuleTemplateId_);
      DARABONBA_PTR_FROM_JSON(bizSource, bizSource_);
      DARABONBA_PTR_FROM_JSON(includeDetails, includeDetails_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
    };
    ListAlertRuleTemplatesRequest() = default ;
    ListAlertRuleTemplatesRequest(const ListAlertRuleTemplatesRequest &) = default ;
    ListAlertRuleTemplatesRequest(ListAlertRuleTemplatesRequest &&) = default ;
    ListAlertRuleTemplatesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAlertRuleTemplatesRequest() = default ;
    ListAlertRuleTemplatesRequest& operator=(const ListAlertRuleTemplatesRequest &) = default ;
    ListAlertRuleTemplatesRequest& operator=(ListAlertRuleTemplatesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alertRuleTemplateId_ == nullptr
        && this->bizSource_ == nullptr && this->includeDetails_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr; };
    // alertRuleTemplateId Field Functions 
    bool hasAlertRuleTemplateId() const { return this->alertRuleTemplateId_ != nullptr;};
    void deleteAlertRuleTemplateId() { this->alertRuleTemplateId_ = nullptr;};
    inline string getAlertRuleTemplateId() const { DARABONBA_PTR_GET_DEFAULT(alertRuleTemplateId_, "") };
    inline ListAlertRuleTemplatesRequest& setAlertRuleTemplateId(string alertRuleTemplateId) { DARABONBA_PTR_SET_VALUE(alertRuleTemplateId_, alertRuleTemplateId) };


    // bizSource Field Functions 
    bool hasBizSource() const { return this->bizSource_ != nullptr;};
    void deleteBizSource() { this->bizSource_ = nullptr;};
    inline string getBizSource() const { DARABONBA_PTR_GET_DEFAULT(bizSource_, "") };
    inline ListAlertRuleTemplatesRequest& setBizSource(string bizSource) { DARABONBA_PTR_SET_VALUE(bizSource_, bizSource) };


    // includeDetails Field Functions 
    bool hasIncludeDetails() const { return this->includeDetails_ != nullptr;};
    void deleteIncludeDetails() { this->includeDetails_ = nullptr;};
    inline bool getIncludeDetails() const { DARABONBA_PTR_GET_DEFAULT(includeDetails_, false) };
    inline ListAlertRuleTemplatesRequest& setIncludeDetails(bool includeDetails) { DARABONBA_PTR_SET_VALUE(includeDetails_, includeDetails) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListAlertRuleTemplatesRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListAlertRuleTemplatesRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


  protected:
    // The UUID of the alert rule template.
    shared_ptr<string> alertRuleTemplateId_ {};
    // The business source (monitoring type). Valid values:
    // - CI: CloudInsight.
    // - CMS_ENT: Hybrid Cloud Monitoring.
    shared_ptr<string> bizSource_ {};
    // Specifies whether to include the detailed information of the templates. If this parameter is set to false, only the alertTemplateId, displayNameCn, displayNameEn, descriptionCn, and descriptionEn fields are returned.
    shared_ptr<bool> includeDetails_ {};
    // The maximum number of results to return per request.
    shared_ptr<int32_t> maxResults_ {};
    // The page number to query. The value starts from 1 and is passed as a string. When you query the next page based on the previous response, pass the page number before the first hyphen in the nextToken value of the response.
    shared_ptr<string> nextToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
