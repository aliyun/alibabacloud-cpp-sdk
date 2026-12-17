// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTALERTMETRICSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTALERTMETRICSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
#include <alibabacloud/models/AlertRuleAlertMetricFilterDef.hpp>
#include <alibabacloud/models/AlertRuleAlertMetricParamDef.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListAlertMetricsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAlertMetricsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListAlertMetricsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
    };
    ListAlertMetricsResponseBody() = default ;
    ListAlertMetricsResponseBody(const ListAlertMetricsResponseBody &) = default ;
    ListAlertMetricsResponseBody(ListAlertMetricsResponseBody &&) = default ;
    ListAlertMetricsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAlertMetricsResponseBody() = default ;
    ListAlertMetricsResponseBody& operator=(const ListAlertMetricsResponseBody &) = default ;
    ListAlertMetricsResponseBody& operator=(ListAlertMetricsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(alertLevel, alertLevel_);
        DARABONBA_PTR_TO_JSON(alertMessageCn, alertMessageCn_);
        DARABONBA_PTR_TO_JSON(alertMessageEn, alertMessageEn_);
        DARABONBA_PTR_TO_JSON(alertMetricId, alertMetricId_);
        DARABONBA_PTR_TO_JSON(baseUnit, baseUnit_);
        DARABONBA_PTR_TO_JSON(displayNameCn, displayNameCn_);
        DARABONBA_PTR_TO_JSON(displayNameEn, displayNameEn_);
        DARABONBA_PTR_TO_JSON(displayStatementCn, displayStatementCn_);
        DARABONBA_PTR_TO_JSON(displayStatementEn, displayStatementEn_);
        DARABONBA_PTR_TO_JSON(duration, duration_);
        DARABONBA_PTR_TO_JSON(exprTemplate, exprTemplate_);
        DARABONBA_PTR_TO_JSON(extInfo, extInfo_);
        DARABONBA_PTR_TO_JSON(filters, filters_);
        DARABONBA_PTR_TO_JSON(group, group_);
        DARABONBA_PTR_TO_JSON(params, params_);
        DARABONBA_PTR_TO_JSON(unitCn, unitCn_);
        DARABONBA_PTR_TO_JSON(unitEn, unitEn_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(alertLevel, alertLevel_);
        DARABONBA_PTR_FROM_JSON(alertMessageCn, alertMessageCn_);
        DARABONBA_PTR_FROM_JSON(alertMessageEn, alertMessageEn_);
        DARABONBA_PTR_FROM_JSON(alertMetricId, alertMetricId_);
        DARABONBA_PTR_FROM_JSON(baseUnit, baseUnit_);
        DARABONBA_PTR_FROM_JSON(displayNameCn, displayNameCn_);
        DARABONBA_PTR_FROM_JSON(displayNameEn, displayNameEn_);
        DARABONBA_PTR_FROM_JSON(displayStatementCn, displayStatementCn_);
        DARABONBA_PTR_FROM_JSON(displayStatementEn, displayStatementEn_);
        DARABONBA_PTR_FROM_JSON(duration, duration_);
        DARABONBA_PTR_FROM_JSON(exprTemplate, exprTemplate_);
        DARABONBA_PTR_FROM_JSON(extInfo, extInfo_);
        DARABONBA_PTR_FROM_JSON(filters, filters_);
        DARABONBA_PTR_FROM_JSON(group, group_);
        DARABONBA_PTR_FROM_JSON(params, params_);
        DARABONBA_PTR_FROM_JSON(unitCn, unitCn_);
        DARABONBA_PTR_FROM_JSON(unitEn, unitEn_);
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
      class ExprTemplate : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ExprTemplate& obj) { 
          DARABONBA_PTR_TO_JSON(tpl, tpl_);
          DARABONBA_PTR_TO_JSON(type, type_);
        };
        friend void from_json(const Darabonba::Json& j, ExprTemplate& obj) { 
          DARABONBA_PTR_FROM_JSON(tpl, tpl_);
          DARABONBA_PTR_FROM_JSON(type, type_);
        };
        ExprTemplate() = default ;
        ExprTemplate(const ExprTemplate &) = default ;
        ExprTemplate(ExprTemplate &&) = default ;
        ExprTemplate(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ExprTemplate() = default ;
        ExprTemplate& operator=(const ExprTemplate &) = default ;
        ExprTemplate& operator=(ExprTemplate &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->tpl_ == nullptr
        && this->type_ == nullptr; };
        // tpl Field Functions 
        bool hasTpl() const { return this->tpl_ != nullptr;};
        void deleteTpl() { this->tpl_ = nullptr;};
        inline string getTpl() const { DARABONBA_PTR_GET_DEFAULT(tpl_, "") };
        inline ExprTemplate& setTpl(string tpl) { DARABONBA_PTR_SET_VALUE(tpl_, tpl) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline ExprTemplate& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // The PromQL template.
        shared_ptr<string> tpl_ {};
        // The expression template type. Valid values: SIMPLE_EXPR_TPL and LOOP_JOIN_EXPR_TPL.
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->alertLevel_ == nullptr
        && this->alertMessageCn_ == nullptr && this->alertMessageEn_ == nullptr && this->alertMetricId_ == nullptr && this->baseUnit_ == nullptr && this->displayNameCn_ == nullptr
        && this->displayNameEn_ == nullptr && this->displayStatementCn_ == nullptr && this->displayStatementEn_ == nullptr && this->duration_ == nullptr && this->exprTemplate_ == nullptr
        && this->extInfo_ == nullptr && this->filters_ == nullptr && this->group_ == nullptr && this->params_ == nullptr && this->unitCn_ == nullptr
        && this->unitEn_ == nullptr; };
      // alertLevel Field Functions 
      bool hasAlertLevel() const { return this->alertLevel_ != nullptr;};
      void deleteAlertLevel() { this->alertLevel_ = nullptr;};
      inline string getAlertLevel() const { DARABONBA_PTR_GET_DEFAULT(alertLevel_, "") };
      inline Data& setAlertLevel(string alertLevel) { DARABONBA_PTR_SET_VALUE(alertLevel_, alertLevel) };


      // alertMessageCn Field Functions 
      bool hasAlertMessageCn() const { return this->alertMessageCn_ != nullptr;};
      void deleteAlertMessageCn() { this->alertMessageCn_ = nullptr;};
      inline string getAlertMessageCn() const { DARABONBA_PTR_GET_DEFAULT(alertMessageCn_, "") };
      inline Data& setAlertMessageCn(string alertMessageCn) { DARABONBA_PTR_SET_VALUE(alertMessageCn_, alertMessageCn) };


      // alertMessageEn Field Functions 
      bool hasAlertMessageEn() const { return this->alertMessageEn_ != nullptr;};
      void deleteAlertMessageEn() { this->alertMessageEn_ = nullptr;};
      inline string getAlertMessageEn() const { DARABONBA_PTR_GET_DEFAULT(alertMessageEn_, "") };
      inline Data& setAlertMessageEn(string alertMessageEn) { DARABONBA_PTR_SET_VALUE(alertMessageEn_, alertMessageEn) };


      // alertMetricId Field Functions 
      bool hasAlertMetricId() const { return this->alertMetricId_ != nullptr;};
      void deleteAlertMetricId() { this->alertMetricId_ = nullptr;};
      inline string getAlertMetricId() const { DARABONBA_PTR_GET_DEFAULT(alertMetricId_, "") };
      inline Data& setAlertMetricId(string alertMetricId) { DARABONBA_PTR_SET_VALUE(alertMetricId_, alertMetricId) };


      // baseUnit Field Functions 
      bool hasBaseUnit() const { return this->baseUnit_ != nullptr;};
      void deleteBaseUnit() { this->baseUnit_ = nullptr;};
      inline string getBaseUnit() const { DARABONBA_PTR_GET_DEFAULT(baseUnit_, "") };
      inline Data& setBaseUnit(string baseUnit) { DARABONBA_PTR_SET_VALUE(baseUnit_, baseUnit) };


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


      // displayStatementCn Field Functions 
      bool hasDisplayStatementCn() const { return this->displayStatementCn_ != nullptr;};
      void deleteDisplayStatementCn() { this->displayStatementCn_ = nullptr;};
      inline string getDisplayStatementCn() const { DARABONBA_PTR_GET_DEFAULT(displayStatementCn_, "") };
      inline Data& setDisplayStatementCn(string displayStatementCn) { DARABONBA_PTR_SET_VALUE(displayStatementCn_, displayStatementCn) };


      // displayStatementEn Field Functions 
      bool hasDisplayStatementEn() const { return this->displayStatementEn_ != nullptr;};
      void deleteDisplayStatementEn() { this->displayStatementEn_ = nullptr;};
      inline string getDisplayStatementEn() const { DARABONBA_PTR_GET_DEFAULT(displayStatementEn_, "") };
      inline Data& setDisplayStatementEn(string displayStatementEn) { DARABONBA_PTR_SET_VALUE(displayStatementEn_, displayStatementEn) };


      // duration Field Functions 
      bool hasDuration() const { return this->duration_ != nullptr;};
      void deleteDuration() { this->duration_ = nullptr;};
      inline int64_t getDuration() const { DARABONBA_PTR_GET_DEFAULT(duration_, 0L) };
      inline Data& setDuration(int64_t duration) { DARABONBA_PTR_SET_VALUE(duration_, duration) };


      // exprTemplate Field Functions 
      bool hasExprTemplate() const { return this->exprTemplate_ != nullptr;};
      void deleteExprTemplate() { this->exprTemplate_ = nullptr;};
      inline const Data::ExprTemplate & getExprTemplate() const { DARABONBA_PTR_GET_CONST(exprTemplate_, Data::ExprTemplate) };
      inline Data::ExprTemplate getExprTemplate() { DARABONBA_PTR_GET(exprTemplate_, Data::ExprTemplate) };
      inline Data& setExprTemplate(const Data::ExprTemplate & exprTemplate) { DARABONBA_PTR_SET_VALUE(exprTemplate_, exprTemplate) };
      inline Data& setExprTemplate(Data::ExprTemplate && exprTemplate) { DARABONBA_PTR_SET_RVALUE(exprTemplate_, exprTemplate) };


      // extInfo Field Functions 
      bool hasExtInfo() const { return this->extInfo_ != nullptr;};
      void deleteExtInfo() { this->extInfo_ = nullptr;};
      inline const map<string, string> & getExtInfo() const { DARABONBA_PTR_GET_CONST(extInfo_, map<string, string>) };
      inline map<string, string> getExtInfo() { DARABONBA_PTR_GET(extInfo_, map<string, string>) };
      inline Data& setExtInfo(const map<string, string> & extInfo) { DARABONBA_PTR_SET_VALUE(extInfo_, extInfo) };
      inline Data& setExtInfo(map<string, string> && extInfo) { DARABONBA_PTR_SET_RVALUE(extInfo_, extInfo) };


      // filters Field Functions 
      bool hasFilters() const { return this->filters_ != nullptr;};
      void deleteFilters() { this->filters_ = nullptr;};
      inline const vector<AlertRuleAlertMetricFilterDef> & getFilters() const { DARABONBA_PTR_GET_CONST(filters_, vector<AlertRuleAlertMetricFilterDef>) };
      inline vector<AlertRuleAlertMetricFilterDef> getFilters() { DARABONBA_PTR_GET(filters_, vector<AlertRuleAlertMetricFilterDef>) };
      inline Data& setFilters(const vector<AlertRuleAlertMetricFilterDef> & filters) { DARABONBA_PTR_SET_VALUE(filters_, filters) };
      inline Data& setFilters(vector<AlertRuleAlertMetricFilterDef> && filters) { DARABONBA_PTR_SET_RVALUE(filters_, filters) };


      // group Field Functions 
      bool hasGroup() const { return this->group_ != nullptr;};
      void deleteGroup() { this->group_ = nullptr;};
      inline string getGroup() const { DARABONBA_PTR_GET_DEFAULT(group_, "") };
      inline Data& setGroup(string group) { DARABONBA_PTR_SET_VALUE(group_, group) };


      // params Field Functions 
      bool hasParams() const { return this->params_ != nullptr;};
      void deleteParams() { this->params_ = nullptr;};
      inline const vector<AlertRuleAlertMetricParamDef> & getParams() const { DARABONBA_PTR_GET_CONST(params_, vector<AlertRuleAlertMetricParamDef>) };
      inline vector<AlertRuleAlertMetricParamDef> getParams() { DARABONBA_PTR_GET(params_, vector<AlertRuleAlertMetricParamDef>) };
      inline Data& setParams(const vector<AlertRuleAlertMetricParamDef> & params) { DARABONBA_PTR_SET_VALUE(params_, params) };
      inline Data& setParams(vector<AlertRuleAlertMetricParamDef> && params) { DARABONBA_PTR_SET_RVALUE(params_, params) };


      // unitCn Field Functions 
      bool hasUnitCn() const { return this->unitCn_ != nullptr;};
      void deleteUnitCn() { this->unitCn_ = nullptr;};
      inline string getUnitCn() const { DARABONBA_PTR_GET_DEFAULT(unitCn_, "") };
      inline Data& setUnitCn(string unitCn) { DARABONBA_PTR_SET_VALUE(unitCn_, unitCn) };


      // unitEn Field Functions 
      bool hasUnitEn() const { return this->unitEn_ != nullptr;};
      void deleteUnitEn() { this->unitEn_ = nullptr;};
      inline string getUnitEn() const { DARABONBA_PTR_GET_DEFAULT(unitEn_, "") };
      inline Data& setUnitEn(string unitEn) { DARABONBA_PTR_SET_VALUE(unitEn_, unitEn) };


    protected:
      // The pre-filled level for the alert rule.
      shared_ptr<string> alertLevel_ {};
      // The Chinese message template for the alert, which allows the frontend to pre-fill the message field when creating a rule.
      shared_ptr<string> alertMessageCn_ {};
      // The English message template for the alert, which allows the frontend to pre-fill the message field when creating a rule.
      shared_ptr<string> alertMessageEn_ {};
      // The unique key of the metric.
      shared_ptr<string> alertMetricId_ {};
      // The unit used to describe the underlying data.
      shared_ptr<string> baseUnit_ {};
      // The Chinese display name.
      shared_ptr<string> displayNameCn_ {};
      // The English display name.
      shared_ptr<string> displayNameEn_ {};
      // The Chinese condition description of the alert rule. The referenced param is rendered by the frontend as a user-fillable field.
      shared_ptr<string> displayStatementCn_ {};
      // The Chinese condition description of the alert rule. The referenced param is rendered by the frontend as a user-fillable field.
      shared_ptr<string> displayStatementEn_ {};
      // The data duration for the alert rule, in seconds.
      shared_ptr<int64_t> duration_ {};
      // The query statement template.
      shared_ptr<Data::ExprTemplate> exprTemplate_ {};
      // The extended properties related to business scenarios:
      // - previewPromContent: Used to generate preview charts. The PromQL for the preview chart can differ from the PromQL executed by the actual rule.
      // - previewPromLabel: Used to generate label filter options in the preview chart.
      shared_ptr<map<string, string>> extInfo_ {};
      // The shared filter conditions for metrics under the group. Metrics automatically inherit these filter conditions without the need for redundant definitions at the metric level.
      shared_ptr<vector<AlertRuleAlertMetricFilterDef>> filters_ {};
      // The key of the group to which the metric belongs.
      shared_ptr<string> group_ {};
      // The shared parameters under the group, which are automatically inherited by all metrics. Only read-only text type parameters can be defined at the group level.
      // - If a parameter value references other parameters, the referenced parameters must be defined first.
      shared_ptr<vector<AlertRuleAlertMetricParamDef>> params_ {};
      // The Chinese unit of the metric.
      shared_ptr<string> unitCn_ {};
      // The English unit of the metric.
      shared_ptr<string> unitEn_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<ListAlertMetricsResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<ListAlertMetricsResponseBody::Data>) };
    inline vector<ListAlertMetricsResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<ListAlertMetricsResponseBody::Data>) };
    inline ListAlertMetricsResponseBody& setData(const vector<ListAlertMetricsResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListAlertMetricsResponseBody& setData(vector<ListAlertMetricsResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListAlertMetricsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListAlertMetricsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAlertMetricsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListAlertMetricsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The list of alert metrics.
    shared_ptr<vector<ListAlertMetricsResponseBody::Data>> data_ {};
    // The maximum number of results to return.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token.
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
