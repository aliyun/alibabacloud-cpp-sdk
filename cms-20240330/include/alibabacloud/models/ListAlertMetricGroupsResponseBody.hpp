// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTALERTMETRICGROUPSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTALERTMETRICGROUPSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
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
  class ListAlertMetricGroupsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAlertMetricGroupsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListAlertMetricGroupsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
    };
    ListAlertMetricGroupsResponseBody() = default ;
    ListAlertMetricGroupsResponseBody(const ListAlertMetricGroupsResponseBody &) = default ;
    ListAlertMetricGroupsResponseBody(ListAlertMetricGroupsResponseBody &&) = default ;
    ListAlertMetricGroupsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAlertMetricGroupsResponseBody() = default ;
    ListAlertMetricGroupsResponseBody& operator=(const ListAlertMetricGroupsResponseBody &) = default ;
    ListAlertMetricGroupsResponseBody& operator=(ListAlertMetricGroupsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(alertMetricGroupId, alertMetricGroupId_);
        DARABONBA_PTR_TO_JSON(datasourceTypes, datasourceTypes_);
        DARABONBA_PTR_TO_JSON(descriptionCn, descriptionCn_);
        DARABONBA_PTR_TO_JSON(descriptionEn, descriptionEn_);
        DARABONBA_PTR_TO_JSON(displayNameCn, displayNameCn_);
        DARABONBA_PTR_TO_JSON(displayNameEn, displayNameEn_);
        DARABONBA_PTR_TO_JSON(filters, filters_);
        DARABONBA_PTR_TO_JSON(orderIndex, orderIndex_);
        DARABONBA_PTR_TO_JSON(params, params_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(alertMetricGroupId, alertMetricGroupId_);
        DARABONBA_PTR_FROM_JSON(datasourceTypes, datasourceTypes_);
        DARABONBA_PTR_FROM_JSON(descriptionCn, descriptionCn_);
        DARABONBA_PTR_FROM_JSON(descriptionEn, descriptionEn_);
        DARABONBA_PTR_FROM_JSON(displayNameCn, displayNameCn_);
        DARABONBA_PTR_FROM_JSON(displayNameEn, displayNameEn_);
        DARABONBA_PTR_FROM_JSON(filters, filters_);
        DARABONBA_PTR_FROM_JSON(orderIndex, orderIndex_);
        DARABONBA_PTR_FROM_JSON(params, params_);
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
      virtual bool empty() const override { return this->alertMetricGroupId_ == nullptr
        && this->datasourceTypes_ == nullptr && this->descriptionCn_ == nullptr && this->descriptionEn_ == nullptr && this->displayNameCn_ == nullptr && this->displayNameEn_ == nullptr
        && this->filters_ == nullptr && this->orderIndex_ == nullptr && this->params_ == nullptr; };
      // alertMetricGroupId Field Functions 
      bool hasAlertMetricGroupId() const { return this->alertMetricGroupId_ != nullptr;};
      void deleteAlertMetricGroupId() { this->alertMetricGroupId_ = nullptr;};
      inline string getAlertMetricGroupId() const { DARABONBA_PTR_GET_DEFAULT(alertMetricGroupId_, "") };
      inline Data& setAlertMetricGroupId(string alertMetricGroupId) { DARABONBA_PTR_SET_VALUE(alertMetricGroupId_, alertMetricGroupId) };


      // datasourceTypes Field Functions 
      bool hasDatasourceTypes() const { return this->datasourceTypes_ != nullptr;};
      void deleteDatasourceTypes() { this->datasourceTypes_ = nullptr;};
      inline string getDatasourceTypes() const { DARABONBA_PTR_GET_DEFAULT(datasourceTypes_, "") };
      inline Data& setDatasourceTypes(string datasourceTypes) { DARABONBA_PTR_SET_VALUE(datasourceTypes_, datasourceTypes) };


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


      // filters Field Functions 
      bool hasFilters() const { return this->filters_ != nullptr;};
      void deleteFilters() { this->filters_ = nullptr;};
      inline const vector<AlertRuleAlertMetricFilterDef> & getFilters() const { DARABONBA_PTR_GET_CONST(filters_, vector<AlertRuleAlertMetricFilterDef>) };
      inline vector<AlertRuleAlertMetricFilterDef> getFilters() { DARABONBA_PTR_GET(filters_, vector<AlertRuleAlertMetricFilterDef>) };
      inline Data& setFilters(const vector<AlertRuleAlertMetricFilterDef> & filters) { DARABONBA_PTR_SET_VALUE(filters_, filters) };
      inline Data& setFilters(vector<AlertRuleAlertMetricFilterDef> && filters) { DARABONBA_PTR_SET_RVALUE(filters_, filters) };


      // orderIndex Field Functions 
      bool hasOrderIndex() const { return this->orderIndex_ != nullptr;};
      void deleteOrderIndex() { this->orderIndex_ = nullptr;};
      inline int32_t getOrderIndex() const { DARABONBA_PTR_GET_DEFAULT(orderIndex_, 0) };
      inline Data& setOrderIndex(int32_t orderIndex) { DARABONBA_PTR_SET_VALUE(orderIndex_, orderIndex) };


      // params Field Functions 
      bool hasParams() const { return this->params_ != nullptr;};
      void deleteParams() { this->params_ = nullptr;};
      inline const vector<AlertRuleAlertMetricParamDef> & getParams() const { DARABONBA_PTR_GET_CONST(params_, vector<AlertRuleAlertMetricParamDef>) };
      inline vector<AlertRuleAlertMetricParamDef> getParams() { DARABONBA_PTR_GET(params_, vector<AlertRuleAlertMetricParamDef>) };
      inline Data& setParams(const vector<AlertRuleAlertMetricParamDef> & params) { DARABONBA_PTR_SET_VALUE(params_, params) };
      inline Data& setParams(vector<AlertRuleAlertMetricParamDef> && params) { DARABONBA_PTR_SET_RVALUE(params_, params) };


    protected:
      // The unique ID of the alert metric group. You can use a period (.) as a separator to distinguish the hierarchical structure.
      shared_ptr<string> alertMetricGroupId_ {};
      // The list of supported data source types.
      shared_ptr<string> datasourceTypes_ {};
      // The Chinese description.
      shared_ptr<string> descriptionCn_ {};
      // The English description.
      shared_ptr<string> descriptionEn_ {};
      // The Chinese display name.
      shared_ptr<string> displayNameCn_ {};
      // The English display name.
      shared_ptr<string> displayNameEn_ {};
      // The shared filters for metrics under the group. Metrics automatically inherit these filters without the need for redundant definitions at the metric level.
      shared_ptr<vector<AlertRuleAlertMetricFilterDef>> filters_ {};
      // The sort priority. A larger value indicates a higher priority among items at the same level.
      shared_ptr<int32_t> orderIndex_ {};
      // The shared parameters for the group, which are automatically inherited by all metrics. Only read-only text parameters can be defined at the group level. If a parameter value references other parameters, the referenced parameters must be defined first.
      shared_ptr<vector<AlertRuleAlertMetricParamDef>> params_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<ListAlertMetricGroupsResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<ListAlertMetricGroupsResponseBody::Data>) };
    inline vector<ListAlertMetricGroupsResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<ListAlertMetricGroupsResponseBody::Data>) };
    inline ListAlertMetricGroupsResponseBody& setData(const vector<ListAlertMetricGroupsResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListAlertMetricGroupsResponseBody& setData(vector<ListAlertMetricGroupsResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListAlertMetricGroupsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListAlertMetricGroupsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAlertMetricGroupsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListAlertMetricGroupsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The list of alert metric groups.
    shared_ptr<vector<ListAlertMetricGroupsResponseBody::Data>> data_ {};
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
