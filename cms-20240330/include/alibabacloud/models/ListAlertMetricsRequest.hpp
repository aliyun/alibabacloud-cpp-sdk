// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTALERTMETRICSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTALERTMETRICSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListAlertMetricsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAlertMetricsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(alertMetricId, alertMetricId_);
      DARABONBA_PTR_TO_JSON(group, group_);
      DARABONBA_PTR_TO_JSON(includeDetails, includeDetails_);
      DARABONBA_PTR_TO_JSON(lang, lang_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
    };
    friend void from_json(const Darabonba::Json& j, ListAlertMetricsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(alertMetricId, alertMetricId_);
      DARABONBA_PTR_FROM_JSON(group, group_);
      DARABONBA_PTR_FROM_JSON(includeDetails, includeDetails_);
      DARABONBA_PTR_FROM_JSON(lang, lang_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
    };
    ListAlertMetricsRequest() = default ;
    ListAlertMetricsRequest(const ListAlertMetricsRequest &) = default ;
    ListAlertMetricsRequest(ListAlertMetricsRequest &&) = default ;
    ListAlertMetricsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAlertMetricsRequest() = default ;
    ListAlertMetricsRequest& operator=(const ListAlertMetricsRequest &) = default ;
    ListAlertMetricsRequest& operator=(ListAlertMetricsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alertMetricId_ == nullptr
        && this->group_ == nullptr && this->includeDetails_ == nullptr && this->lang_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr; };
    // alertMetricId Field Functions 
    bool hasAlertMetricId() const { return this->alertMetricId_ != nullptr;};
    void deleteAlertMetricId() { this->alertMetricId_ = nullptr;};
    inline string getAlertMetricId() const { DARABONBA_PTR_GET_DEFAULT(alertMetricId_, "") };
    inline ListAlertMetricsRequest& setAlertMetricId(string alertMetricId) { DARABONBA_PTR_SET_VALUE(alertMetricId_, alertMetricId) };


    // group Field Functions 
    bool hasGroup() const { return this->group_ != nullptr;};
    void deleteGroup() { this->group_ = nullptr;};
    inline string getGroup() const { DARABONBA_PTR_GET_DEFAULT(group_, "") };
    inline ListAlertMetricsRequest& setGroup(string group) { DARABONBA_PTR_SET_VALUE(group_, group) };


    // includeDetails Field Functions 
    bool hasIncludeDetails() const { return this->includeDetails_ != nullptr;};
    void deleteIncludeDetails() { this->includeDetails_ = nullptr;};
    inline bool getIncludeDetails() const { DARABONBA_PTR_GET_DEFAULT(includeDetails_, false) };
    inline ListAlertMetricsRequest& setIncludeDetails(bool includeDetails) { DARABONBA_PTR_SET_VALUE(includeDetails_, includeDetails) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline ListAlertMetricsRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListAlertMetricsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListAlertMetricsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


  protected:
    // The unique ID of the metric.
    shared_ptr<string> alertMetricId_ {};
    // The metric group ID used to filter metrics within the group.
    shared_ptr<string> group_ {};
    // Specifies whether to include detail fields such as exprTemplate, params, and filters.
    shared_ptr<bool> includeDetails_ {};
    // Specifies the language for the alert metric text. If you pass `en` (case-insensitive), the English metric data is used. If you omit this parameter or pass other values, the default metric data is used.
    shared_ptr<string> lang_ {};
    // The maximum number of results to return.
    shared_ptr<int32_t> maxResults_ {};
    // The page number to query, passed as a string. The starting page and default page are both page 1.
    shared_ptr<string> nextToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
