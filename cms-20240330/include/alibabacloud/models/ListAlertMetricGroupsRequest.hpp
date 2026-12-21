// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTALERTMETRICGROUPSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTALERTMETRICGROUPSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListAlertMetricGroupsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAlertMetricGroupsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(alertMetricGroupId, alertMetricGroupId_);
      DARABONBA_PTR_TO_JSON(alertMetricGroupIdPrefix, alertMetricGroupIdPrefix_);
      DARABONBA_PTR_TO_JSON(datasourceType, datasourceType_);
      DARABONBA_PTR_TO_JSON(includeDetails, includeDetails_);
      DARABONBA_PTR_TO_JSON(lang, lang_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
    };
    friend void from_json(const Darabonba::Json& j, ListAlertMetricGroupsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(alertMetricGroupId, alertMetricGroupId_);
      DARABONBA_PTR_FROM_JSON(alertMetricGroupIdPrefix, alertMetricGroupIdPrefix_);
      DARABONBA_PTR_FROM_JSON(datasourceType, datasourceType_);
      DARABONBA_PTR_FROM_JSON(includeDetails, includeDetails_);
      DARABONBA_PTR_FROM_JSON(lang, lang_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
    };
    ListAlertMetricGroupsRequest() = default ;
    ListAlertMetricGroupsRequest(const ListAlertMetricGroupsRequest &) = default ;
    ListAlertMetricGroupsRequest(ListAlertMetricGroupsRequest &&) = default ;
    ListAlertMetricGroupsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAlertMetricGroupsRequest() = default ;
    ListAlertMetricGroupsRequest& operator=(const ListAlertMetricGroupsRequest &) = default ;
    ListAlertMetricGroupsRequest& operator=(ListAlertMetricGroupsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alertMetricGroupId_ == nullptr
        && this->alertMetricGroupIdPrefix_ == nullptr && this->datasourceType_ == nullptr && this->includeDetails_ == nullptr && this->lang_ == nullptr && this->maxResults_ == nullptr
        && this->nextToken_ == nullptr; };
    // alertMetricGroupId Field Functions 
    bool hasAlertMetricGroupId() const { return this->alertMetricGroupId_ != nullptr;};
    void deleteAlertMetricGroupId() { this->alertMetricGroupId_ = nullptr;};
    inline string getAlertMetricGroupId() const { DARABONBA_PTR_GET_DEFAULT(alertMetricGroupId_, "") };
    inline ListAlertMetricGroupsRequest& setAlertMetricGroupId(string alertMetricGroupId) { DARABONBA_PTR_SET_VALUE(alertMetricGroupId_, alertMetricGroupId) };


    // alertMetricGroupIdPrefix Field Functions 
    bool hasAlertMetricGroupIdPrefix() const { return this->alertMetricGroupIdPrefix_ != nullptr;};
    void deleteAlertMetricGroupIdPrefix() { this->alertMetricGroupIdPrefix_ = nullptr;};
    inline string getAlertMetricGroupIdPrefix() const { DARABONBA_PTR_GET_DEFAULT(alertMetricGroupIdPrefix_, "") };
    inline ListAlertMetricGroupsRequest& setAlertMetricGroupIdPrefix(string alertMetricGroupIdPrefix) { DARABONBA_PTR_SET_VALUE(alertMetricGroupIdPrefix_, alertMetricGroupIdPrefix) };


    // datasourceType Field Functions 
    bool hasDatasourceType() const { return this->datasourceType_ != nullptr;};
    void deleteDatasourceType() { this->datasourceType_ = nullptr;};
    inline string getDatasourceType() const { DARABONBA_PTR_GET_DEFAULT(datasourceType_, "") };
    inline ListAlertMetricGroupsRequest& setDatasourceType(string datasourceType) { DARABONBA_PTR_SET_VALUE(datasourceType_, datasourceType) };


    // includeDetails Field Functions 
    bool hasIncludeDetails() const { return this->includeDetails_ != nullptr;};
    void deleteIncludeDetails() { this->includeDetails_ = nullptr;};
    inline bool getIncludeDetails() const { DARABONBA_PTR_GET_DEFAULT(includeDetails_, false) };
    inline ListAlertMetricGroupsRequest& setIncludeDetails(bool includeDetails) { DARABONBA_PTR_SET_VALUE(includeDetails_, includeDetails) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline ListAlertMetricGroupsRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListAlertMetricGroupsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListAlertMetricGroupsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


  protected:
    // The ID of the alert metric group.
    shared_ptr<string> alertMetricGroupId_ {};
    // Filters the results by the prefix of the alert metric group ID. If a non-empty value is specified, only groups whose IDs start with this value are returned.
    shared_ptr<string> alertMetricGroupIdPrefix_ {};
    // The data source type used to filter alert metric groups that support a specific data source type.
    shared_ptr<string> datasourceType_ {};
    // Specifies whether to include configuration details such as params and filters.
    shared_ptr<bool> includeDetails_ {};
    // Specifies the display language for the alert metric group content. If you specify `en`, the English version of the group content is queried. The value `en` is case-insensitive.
    shared_ptr<string> lang_ {};
    // The maximum number of results to return.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token.
    shared_ptr<string> nextToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
