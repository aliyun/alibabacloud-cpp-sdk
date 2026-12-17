// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEMETRICDATAFORALERTPREVIEWREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEMETRICDATAFORALERTPREVIEWREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class DescribeMetricDataForAlertPreviewRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeMetricDataForAlertPreviewRequest& obj) { 
      DARABONBA_PTR_TO_JSON(comparator, comparator_);
      DARABONBA_PTR_TO_JSON(conditionConfig, conditionConfig_);
      DARABONBA_PTR_TO_JSON(datasource, datasource_);
      DARABONBA_PTR_TO_JSON(datasourceConfig, datasourceConfig_);
      DARABONBA_PTR_TO_JSON(direction, direction_);
      DARABONBA_PTR_TO_JSON(endTime, endTime_);
      DARABONBA_PTR_TO_JSON(forecastHorizonSecs, forecastHorizonSecs_);
      DARABONBA_PTR_TO_JSON(limit, limit_);
      DARABONBA_PTR_TO_JSON(previewAction, previewAction_);
      DARABONBA_PTR_TO_JSON(query, query_);
      DARABONBA_PTR_TO_JSON(queryConfig, queryConfig_);
      DARABONBA_PTR_TO_JSON(queryIndex, queryIndex_);
      DARABONBA_PTR_TO_JSON(startTime, startTime_);
      DARABONBA_PTR_TO_JSON(threshold, threshold_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeMetricDataForAlertPreviewRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(comparator, comparator_);
      DARABONBA_PTR_FROM_JSON(conditionConfig, conditionConfig_);
      DARABONBA_PTR_FROM_JSON(datasource, datasource_);
      DARABONBA_PTR_FROM_JSON(datasourceConfig, datasourceConfig_);
      DARABONBA_PTR_FROM_JSON(direction, direction_);
      DARABONBA_PTR_FROM_JSON(endTime, endTime_);
      DARABONBA_PTR_FROM_JSON(forecastHorizonSecs, forecastHorizonSecs_);
      DARABONBA_PTR_FROM_JSON(limit, limit_);
      DARABONBA_PTR_FROM_JSON(previewAction, previewAction_);
      DARABONBA_PTR_FROM_JSON(query, query_);
      DARABONBA_PTR_FROM_JSON(queryConfig, queryConfig_);
      DARABONBA_PTR_FROM_JSON(queryIndex, queryIndex_);
      DARABONBA_PTR_FROM_JSON(startTime, startTime_);
      DARABONBA_PTR_FROM_JSON(threshold, threshold_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    DescribeMetricDataForAlertPreviewRequest() = default ;
    DescribeMetricDataForAlertPreviewRequest(const DescribeMetricDataForAlertPreviewRequest &) = default ;
    DescribeMetricDataForAlertPreviewRequest(DescribeMetricDataForAlertPreviewRequest &&) = default ;
    DescribeMetricDataForAlertPreviewRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeMetricDataForAlertPreviewRequest() = default ;
    DescribeMetricDataForAlertPreviewRequest& operator=(const DescribeMetricDataForAlertPreviewRequest &) = default ;
    DescribeMetricDataForAlertPreviewRequest& operator=(DescribeMetricDataForAlertPreviewRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->comparator_ == nullptr
        && this->conditionConfig_ == nullptr && this->datasource_ == nullptr && this->datasourceConfig_ == nullptr && this->direction_ == nullptr && this->endTime_ == nullptr
        && this->forecastHorizonSecs_ == nullptr && this->limit_ == nullptr && this->previewAction_ == nullptr && this->query_ == nullptr && this->queryConfig_ == nullptr
        && this->queryIndex_ == nullptr && this->startTime_ == nullptr && this->threshold_ == nullptr && this->workspace_ == nullptr; };
    // comparator Field Functions 
    bool hasComparator() const { return this->comparator_ != nullptr;};
    void deleteComparator() { this->comparator_ = nullptr;};
    inline string getComparator() const { DARABONBA_PTR_GET_DEFAULT(comparator_, "") };
    inline DescribeMetricDataForAlertPreviewRequest& setComparator(string comparator) { DARABONBA_PTR_SET_VALUE(comparator_, comparator) };


    // conditionConfig Field Functions 
    bool hasConditionConfig() const { return this->conditionConfig_ != nullptr;};
    void deleteConditionConfig() { this->conditionConfig_ = nullptr;};
    inline string getConditionConfig() const { DARABONBA_PTR_GET_DEFAULT(conditionConfig_, "") };
    inline DescribeMetricDataForAlertPreviewRequest& setConditionConfig(string conditionConfig) { DARABONBA_PTR_SET_VALUE(conditionConfig_, conditionConfig) };


    // datasource Field Functions 
    bool hasDatasource() const { return this->datasource_ != nullptr;};
    void deleteDatasource() { this->datasource_ = nullptr;};
    inline string getDatasource() const { DARABONBA_PTR_GET_DEFAULT(datasource_, "") };
    inline DescribeMetricDataForAlertPreviewRequest& setDatasource(string datasource) { DARABONBA_PTR_SET_VALUE(datasource_, datasource) };


    // datasourceConfig Field Functions 
    bool hasDatasourceConfig() const { return this->datasourceConfig_ != nullptr;};
    void deleteDatasourceConfig() { this->datasourceConfig_ = nullptr;};
    inline string getDatasourceConfig() const { DARABONBA_PTR_GET_DEFAULT(datasourceConfig_, "") };
    inline DescribeMetricDataForAlertPreviewRequest& setDatasourceConfig(string datasourceConfig) { DARABONBA_PTR_SET_VALUE(datasourceConfig_, datasourceConfig) };


    // direction Field Functions 
    bool hasDirection() const { return this->direction_ != nullptr;};
    void deleteDirection() { this->direction_ = nullptr;};
    inline string getDirection() const { DARABONBA_PTR_GET_DEFAULT(direction_, "") };
    inline DescribeMetricDataForAlertPreviewRequest& setDirection(string direction) { DARABONBA_PTR_SET_VALUE(direction_, direction) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline DescribeMetricDataForAlertPreviewRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // forecastHorizonSecs Field Functions 
    bool hasForecastHorizonSecs() const { return this->forecastHorizonSecs_ != nullptr;};
    void deleteForecastHorizonSecs() { this->forecastHorizonSecs_ = nullptr;};
    inline int32_t getForecastHorizonSecs() const { DARABONBA_PTR_GET_DEFAULT(forecastHorizonSecs_, 0) };
    inline DescribeMetricDataForAlertPreviewRequest& setForecastHorizonSecs(int32_t forecastHorizonSecs) { DARABONBA_PTR_SET_VALUE(forecastHorizonSecs_, forecastHorizonSecs) };


    // limit Field Functions 
    bool hasLimit() const { return this->limit_ != nullptr;};
    void deleteLimit() { this->limit_ = nullptr;};
    inline int32_t getLimit() const { DARABONBA_PTR_GET_DEFAULT(limit_, 0) };
    inline DescribeMetricDataForAlertPreviewRequest& setLimit(int32_t limit) { DARABONBA_PTR_SET_VALUE(limit_, limit) };


    // previewAction Field Functions 
    bool hasPreviewAction() const { return this->previewAction_ != nullptr;};
    void deletePreviewAction() { this->previewAction_ = nullptr;};
    inline string getPreviewAction() const { DARABONBA_PTR_GET_DEFAULT(previewAction_, "") };
    inline DescribeMetricDataForAlertPreviewRequest& setPreviewAction(string previewAction) { DARABONBA_PTR_SET_VALUE(previewAction_, previewAction) };


    // query Field Functions 
    bool hasQuery() const { return this->query_ != nullptr;};
    void deleteQuery() { this->query_ = nullptr;};
    inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
    inline DescribeMetricDataForAlertPreviewRequest& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


    // queryConfig Field Functions 
    bool hasQueryConfig() const { return this->queryConfig_ != nullptr;};
    void deleteQueryConfig() { this->queryConfig_ = nullptr;};
    inline string getQueryConfig() const { DARABONBA_PTR_GET_DEFAULT(queryConfig_, "") };
    inline DescribeMetricDataForAlertPreviewRequest& setQueryConfig(string queryConfig) { DARABONBA_PTR_SET_VALUE(queryConfig_, queryConfig) };


    // queryIndex Field Functions 
    bool hasQueryIndex() const { return this->queryIndex_ != nullptr;};
    void deleteQueryIndex() { this->queryIndex_ = nullptr;};
    inline int32_t getQueryIndex() const { DARABONBA_PTR_GET_DEFAULT(queryIndex_, 0) };
    inline DescribeMetricDataForAlertPreviewRequest& setQueryIndex(int32_t queryIndex) { DARABONBA_PTR_SET_VALUE(queryIndex_, queryIndex) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
    inline DescribeMetricDataForAlertPreviewRequest& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // threshold Field Functions 
    bool hasThreshold() const { return this->threshold_ != nullptr;};
    void deleteThreshold() { this->threshold_ = nullptr;};
    inline double getThreshold() const { DARABONBA_PTR_GET_DEFAULT(threshold_, 0.0) };
    inline DescribeMetricDataForAlertPreviewRequest& setThreshold(double threshold) { DARABONBA_PTR_SET_VALUE(threshold_, threshold) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline DescribeMetricDataForAlertPreviewRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The comparison direction.
    shared_ptr<string> comparator_ {};
    // The detection condition configuration (V2, recommended).
    shared_ptr<string> conditionConfig_ {};
    // The applicable data source types: APM_DS and PROMETHEUS_DS.
    shared_ptr<string> datasource_ {};
    // The datasource config (V2, recommended).
    shared_ptr<string> datasourceConfig_ {};
    // The threshold direction.
    shared_ptr<string> direction_ {};
    // The end timestamp of the query.
    shared_ptr<int64_t> endTime_ {};
    // The forecast horizon in seconds for the baseline preview.
    shared_ptr<int32_t> forecastHorizonSecs_ {};
    // The maximum number of time series returned during a standard curve preview.
    shared_ptr<int32_t> limit_ {};
    // The preview action.
    shared_ptr<string> previewAction_ {};
    // The PromQL or custom query statement used to retrieve metric data.
    shared_ptr<string> query_ {};
    // The query configuration (V2, recommended).
    shared_ptr<string> queryConfig_ {};
    // The index of the multi-subquery.
    shared_ptr<int32_t> queryIndex_ {};
    // The start timestamp of the query.
    shared_ptr<int64_t> startTime_ {};
    // The playback threshold.
    shared_ptr<double> threshold_ {};
    // The workspace.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
