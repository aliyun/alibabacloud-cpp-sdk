// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTALERTRULETEMPLATESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTALERTRULETEMPLATESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <alibabacloud/models/AlertRuleCondition.hpp>
#include <alibabacloud/models/AlertRuleDataSource.hpp>
#include <alibabacloud/models/AlertRuleQuery.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListAlertRuleTemplatesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAlertRuleTemplatesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListAlertRuleTemplatesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
    };
    ListAlertRuleTemplatesResponseBody() = default ;
    ListAlertRuleTemplatesResponseBody(const ListAlertRuleTemplatesResponseBody &) = default ;
    ListAlertRuleTemplatesResponseBody(ListAlertRuleTemplatesResponseBody &&) = default ;
    ListAlertRuleTemplatesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAlertRuleTemplatesResponseBody() = default ;
    ListAlertRuleTemplatesResponseBody& operator=(const ListAlertRuleTemplatesResponseBody &) = default ;
    ListAlertRuleTemplatesResponseBody& operator=(ListAlertRuleTemplatesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(alertRuleTemplateId, alertRuleTemplateId_);
        DARABONBA_PTR_TO_JSON(annotationsCn, annotationsCn_);
        DARABONBA_PTR_TO_JSON(annotationsEn, annotationsEn_);
        DARABONBA_PTR_TO_JSON(bizSource, bizSource_);
        DARABONBA_PTR_TO_JSON(condition, condition_);
        DARABONBA_PTR_TO_JSON(datasource, datasource_);
        DARABONBA_PTR_TO_JSON(descriptionCn, descriptionCn_);
        DARABONBA_PTR_TO_JSON(descriptionEn, descriptionEn_);
        DARABONBA_PTR_TO_JSON(displayNameCn, displayNameCn_);
        DARABONBA_PTR_TO_JSON(displayNameEn, displayNameEn_);
        DARABONBA_PTR_TO_JSON(interval, interval_);
        DARABONBA_PTR_TO_JSON(labels, labels_);
        DARABONBA_PTR_TO_JSON(level, level_);
        DARABONBA_PTR_TO_JSON(messageCn, messageCn_);
        DARABONBA_PTR_TO_JSON(messageEn, messageEn_);
        DARABONBA_PTR_TO_JSON(query, query_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(alertRuleTemplateId, alertRuleTemplateId_);
        DARABONBA_PTR_FROM_JSON(annotationsCn, annotationsCn_);
        DARABONBA_PTR_FROM_JSON(annotationsEn, annotationsEn_);
        DARABONBA_PTR_FROM_JSON(bizSource, bizSource_);
        DARABONBA_PTR_FROM_JSON(condition, condition_);
        DARABONBA_PTR_FROM_JSON(datasource, datasource_);
        DARABONBA_PTR_FROM_JSON(descriptionCn, descriptionCn_);
        DARABONBA_PTR_FROM_JSON(descriptionEn, descriptionEn_);
        DARABONBA_PTR_FROM_JSON(displayNameCn, displayNameCn_);
        DARABONBA_PTR_FROM_JSON(displayNameEn, displayNameEn_);
        DARABONBA_PTR_FROM_JSON(interval, interval_);
        DARABONBA_PTR_FROM_JSON(labels, labels_);
        DARABONBA_PTR_FROM_JSON(level, level_);
        DARABONBA_PTR_FROM_JSON(messageCn, messageCn_);
        DARABONBA_PTR_FROM_JSON(messageEn, messageEn_);
        DARABONBA_PTR_FROM_JSON(query, query_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->alertRuleTemplateId_ == nullptr
        && this->annotationsCn_ == nullptr && this->annotationsEn_ == nullptr && this->bizSource_ == nullptr && this->condition_ == nullptr && this->datasource_ == nullptr
        && this->descriptionCn_ == nullptr && this->descriptionEn_ == nullptr && this->displayNameCn_ == nullptr && this->displayNameEn_ == nullptr && this->interval_ == nullptr
        && this->labels_ == nullptr && this->level_ == nullptr && this->messageCn_ == nullptr && this->messageEn_ == nullptr && this->query_ == nullptr; };
      // alertRuleTemplateId Field Functions 
      bool hasAlertRuleTemplateId() const { return this->alertRuleTemplateId_ != nullptr;};
      void deleteAlertRuleTemplateId() { this->alertRuleTemplateId_ = nullptr;};
      inline string getAlertRuleTemplateId() const { DARABONBA_PTR_GET_DEFAULT(alertRuleTemplateId_, "") };
      inline Data& setAlertRuleTemplateId(string alertRuleTemplateId) { DARABONBA_PTR_SET_VALUE(alertRuleTemplateId_, alertRuleTemplateId) };


      // annotationsCn Field Functions 
      bool hasAnnotationsCn() const { return this->annotationsCn_ != nullptr;};
      void deleteAnnotationsCn() { this->annotationsCn_ = nullptr;};
      inline const map<string, string> & getAnnotationsCn() const { DARABONBA_PTR_GET_CONST(annotationsCn_, map<string, string>) };
      inline map<string, string> getAnnotationsCn() { DARABONBA_PTR_GET(annotationsCn_, map<string, string>) };
      inline Data& setAnnotationsCn(const map<string, string> & annotationsCn) { DARABONBA_PTR_SET_VALUE(annotationsCn_, annotationsCn) };
      inline Data& setAnnotationsCn(map<string, string> && annotationsCn) { DARABONBA_PTR_SET_RVALUE(annotationsCn_, annotationsCn) };


      // annotationsEn Field Functions 
      bool hasAnnotationsEn() const { return this->annotationsEn_ != nullptr;};
      void deleteAnnotationsEn() { this->annotationsEn_ = nullptr;};
      inline const map<string, string> & getAnnotationsEn() const { DARABONBA_PTR_GET_CONST(annotationsEn_, map<string, string>) };
      inline map<string, string> getAnnotationsEn() { DARABONBA_PTR_GET(annotationsEn_, map<string, string>) };
      inline Data& setAnnotationsEn(const map<string, string> & annotationsEn) { DARABONBA_PTR_SET_VALUE(annotationsEn_, annotationsEn) };
      inline Data& setAnnotationsEn(map<string, string> && annotationsEn) { DARABONBA_PTR_SET_RVALUE(annotationsEn_, annotationsEn) };


      // bizSource Field Functions 
      bool hasBizSource() const { return this->bizSource_ != nullptr;};
      void deleteBizSource() { this->bizSource_ = nullptr;};
      inline string getBizSource() const { DARABONBA_PTR_GET_DEFAULT(bizSource_, "") };
      inline Data& setBizSource(string bizSource) { DARABONBA_PTR_SET_VALUE(bizSource_, bizSource) };


      // condition Field Functions 
      bool hasCondition() const { return this->condition_ != nullptr;};
      void deleteCondition() { this->condition_ = nullptr;};
      inline const AlertRuleCondition & getCondition() const { DARABONBA_PTR_GET_CONST(condition_, AlertRuleCondition) };
      inline AlertRuleCondition getCondition() { DARABONBA_PTR_GET(condition_, AlertRuleCondition) };
      inline Data& setCondition(const AlertRuleCondition & condition) { DARABONBA_PTR_SET_VALUE(condition_, condition) };
      inline Data& setCondition(AlertRuleCondition && condition) { DARABONBA_PTR_SET_RVALUE(condition_, condition) };


      // datasource Field Functions 
      bool hasDatasource() const { return this->datasource_ != nullptr;};
      void deleteDatasource() { this->datasource_ = nullptr;};
      inline const AlertRuleDataSource & getDatasource() const { DARABONBA_PTR_GET_CONST(datasource_, AlertRuleDataSource) };
      inline AlertRuleDataSource getDatasource() { DARABONBA_PTR_GET(datasource_, AlertRuleDataSource) };
      inline Data& setDatasource(const AlertRuleDataSource & datasource) { DARABONBA_PTR_SET_VALUE(datasource_, datasource) };
      inline Data& setDatasource(AlertRuleDataSource && datasource) { DARABONBA_PTR_SET_RVALUE(datasource_, datasource) };


      // descriptionCn Field Functions 
      bool hasDescriptionCn() const { return this->descriptionCn_ != nullptr;};
      void deleteDescriptionCn() { this->descriptionCn_ = nullptr;};
      inline string getDescriptionCn() const { DARABONBA_PTR_GET_DEFAULT(descriptionCn_, "") };
      inline Data& setDescriptionCn(string descriptionCn) { DARABONBA_PTR_SET_VALUE(descriptionCn_, descriptionCn) };


      // descriptionEn Field Functions 
      bool hasDescriptionEn() const { return this->descriptionEn_ != nullptr;};
      void deleteDescriptionEn() { this->descriptionEn_ = nullptr;};
      inline string getDescriptionEn() const { DARABONBA_PTR_GET_DEFAULT(descriptionEn_, "") };
      inline Data& setDescriptionEn(string descriptionEn) { DARABONBA_PTR_SET_VALUE(descriptionEn_, descriptionEn) };


      // displayNameCn Field Functions 
      bool hasDisplayNameCn() const { return this->displayNameCn_ != nullptr;};
      void deleteDisplayNameCn() { this->displayNameCn_ = nullptr;};
      inline string getDisplayNameCn() const { DARABONBA_PTR_GET_DEFAULT(displayNameCn_, "") };
      inline Data& setDisplayNameCn(string displayNameCn) { DARABONBA_PTR_SET_VALUE(displayNameCn_, displayNameCn) };


      // displayNameEn Field Functions 
      bool hasDisplayNameEn() const { return this->displayNameEn_ != nullptr;};
      void deleteDisplayNameEn() { this->displayNameEn_ = nullptr;};
      inline string getDisplayNameEn() const { DARABONBA_PTR_GET_DEFAULT(displayNameEn_, "") };
      inline Data& setDisplayNameEn(string displayNameEn) { DARABONBA_PTR_SET_VALUE(displayNameEn_, displayNameEn) };


      // interval Field Functions 
      bool hasInterval() const { return this->interval_ != nullptr;};
      void deleteInterval() { this->interval_ = nullptr;};
      inline int64_t getInterval() const { DARABONBA_PTR_GET_DEFAULT(interval_, 0L) };
      inline Data& setInterval(int64_t interval) { DARABONBA_PTR_SET_VALUE(interval_, interval) };


      // labels Field Functions 
      bool hasLabels() const { return this->labels_ != nullptr;};
      void deleteLabels() { this->labels_ = nullptr;};
      inline const map<string, string> & getLabels() const { DARABONBA_PTR_GET_CONST(labels_, map<string, string>) };
      inline map<string, string> getLabels() { DARABONBA_PTR_GET(labels_, map<string, string>) };
      inline Data& setLabels(const map<string, string> & labels) { DARABONBA_PTR_SET_VALUE(labels_, labels) };
      inline Data& setLabels(map<string, string> && labels) { DARABONBA_PTR_SET_RVALUE(labels_, labels) };


      // level Field Functions 
      bool hasLevel() const { return this->level_ != nullptr;};
      void deleteLevel() { this->level_ = nullptr;};
      inline string getLevel() const { DARABONBA_PTR_GET_DEFAULT(level_, "") };
      inline Data& setLevel(string level) { DARABONBA_PTR_SET_VALUE(level_, level) };


      // messageCn Field Functions 
      bool hasMessageCn() const { return this->messageCn_ != nullptr;};
      void deleteMessageCn() { this->messageCn_ = nullptr;};
      inline string getMessageCn() const { DARABONBA_PTR_GET_DEFAULT(messageCn_, "") };
      inline Data& setMessageCn(string messageCn) { DARABONBA_PTR_SET_VALUE(messageCn_, messageCn) };


      // messageEn Field Functions 
      bool hasMessageEn() const { return this->messageEn_ != nullptr;};
      void deleteMessageEn() { this->messageEn_ = nullptr;};
      inline string getMessageEn() const { DARABONBA_PTR_GET_DEFAULT(messageEn_, "") };
      inline Data& setMessageEn(string messageEn) { DARABONBA_PTR_SET_VALUE(messageEn_, messageEn) };


      // query Field Functions 
      bool hasQuery() const { return this->query_ != nullptr;};
      void deleteQuery() { this->query_ = nullptr;};
      inline const AlertRuleQuery & getQuery() const { DARABONBA_PTR_GET_CONST(query_, AlertRuleQuery) };
      inline AlertRuleQuery getQuery() { DARABONBA_PTR_GET(query_, AlertRuleQuery) };
      inline Data& setQuery(const AlertRuleQuery & query) { DARABONBA_PTR_SET_VALUE(query_, query) };
      inline Data& setQuery(AlertRuleQuery && query) { DARABONBA_PTR_SET_RVALUE(query_, query) };


    protected:
      // The unique ID of the alert rule template.
      shared_ptr<string> alertRuleTemplateId_ {};
      // The Chinese annotations in key-value pair format.
      shared_ptr<map<string, string>> annotationsCn_ {};
      // The English annotations in key-value pair format.
      shared_ptr<map<string, string>> annotationsEn_ {};
      // The business source (monitoring type), which identifies the business source of the rule.
      shared_ptr<string> bizSource_ {};
      // The condition configuration of the alert rule. The fields contained in this configuration object depend on the condition type specified by the type field. Different condition types apply to different fields.
      shared_ptr<AlertRuleCondition> condition_ {};
      // The datasource config of the alert rule. The fields contained in this configuration object depend on the data source type specified by the type field. Different data source types apply to different fields.
      shared_ptr<AlertRuleDataSource> datasource_ {};
      // The Chinese description.
      shared_ptr<string> descriptionCn_ {};
      // The English description.
      shared_ptr<string> descriptionEn_ {};
      // The Chinese display name.
      shared_ptr<string> displayNameCn_ {};
      // The English display name.
      shared_ptr<string> displayNameEn_ {};
      // The alert check interval, in seconds.
      shared_ptr<int64_t> interval_ {};
      // The labels of the alert rule, which can be used for a filtered query of active rules or alert events generated by the rule.
      shared_ptr<map<string, string>> labels_ {};
      // The alert level.
      shared_ptr<string> level_ {};
      // The alert message in Chinese.
      shared_ptr<string> messageCn_ {};
      // The alert message in English.
      shared_ptr<string> messageEn_ {};
      // The query configuration of the alert rule. The fields contained in this configuration object depend on the query type specified by the type field. Different query types apply to different fields.
      shared_ptr<AlertRuleQuery> query_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<ListAlertRuleTemplatesResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<ListAlertRuleTemplatesResponseBody::Data>) };
    inline vector<ListAlertRuleTemplatesResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<ListAlertRuleTemplatesResponseBody::Data>) };
    inline ListAlertRuleTemplatesResponseBody& setData(const vector<ListAlertRuleTemplatesResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListAlertRuleTemplatesResponseBody& setData(vector<ListAlertRuleTemplatesResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListAlertRuleTemplatesResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListAlertRuleTemplatesResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAlertRuleTemplatesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListAlertRuleTemplatesResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The list of alert rule templates.
    shared_ptr<vector<ListAlertRuleTemplatesResponseBody::Data>> data_ {};
    // The maximum number of results to return.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token used to query the next page. The string before the first hyphen is the page number of the next page. When you query the next page, use this page number as the value of the nextToken request parameter.
    shared_ptr<string> nextToken_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of entries.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
