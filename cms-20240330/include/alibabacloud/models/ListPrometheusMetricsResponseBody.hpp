// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTPROMETHEUSMETRICSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTPROMETHEUSMETRICSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListPrometheusMetricsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListPrometheusMetricsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(prometheusMetrics, prometheusMetrics_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListPrometheusMetricsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(prometheusMetrics, prometheusMetrics_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
    };
    ListPrometheusMetricsResponseBody() = default ;
    ListPrometheusMetricsResponseBody(const ListPrometheusMetricsResponseBody &) = default ;
    ListPrometheusMetricsResponseBody(ListPrometheusMetricsResponseBody &&) = default ;
    ListPrometheusMetricsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListPrometheusMetricsResponseBody() = default ;
    ListPrometheusMetricsResponseBody& operator=(const ListPrometheusMetricsResponseBody &) = default ;
    ListPrometheusMetricsResponseBody& operator=(ListPrometheusMetricsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class PrometheusMetrics : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PrometheusMetrics& obj) { 
        DARABONBA_PTR_TO_JSON(count, count_);
        DARABONBA_PTR_TO_JSON(feeType, feeType_);
        DARABONBA_PTR_TO_JSON(job, job_);
        DARABONBA_PTR_TO_JSON(metric, metric_);
        DARABONBA_PTR_TO_JSON(percent, percent_);
      };
      friend void from_json(const Darabonba::Json& j, PrometheusMetrics& obj) { 
        DARABONBA_PTR_FROM_JSON(count, count_);
        DARABONBA_PTR_FROM_JSON(feeType, feeType_);
        DARABONBA_PTR_FROM_JSON(job, job_);
        DARABONBA_PTR_FROM_JSON(metric, metric_);
        DARABONBA_PTR_FROM_JSON(percent, percent_);
      };
      PrometheusMetrics() = default ;
      PrometheusMetrics(const PrometheusMetrics &) = default ;
      PrometheusMetrics(PrometheusMetrics &&) = default ;
      PrometheusMetrics(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PrometheusMetrics() = default ;
      PrometheusMetrics& operator=(const PrometheusMetrics &) = default ;
      PrometheusMetrics& operator=(PrometheusMetrics &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->count_ == nullptr
        && this->feeType_ == nullptr && this->job_ == nullptr && this->metric_ == nullptr && this->percent_ == nullptr; };
      // count Field Functions 
      bool hasCount() const { return this->count_ != nullptr;};
      void deleteCount() { this->count_ = nullptr;};
      inline string getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, "") };
      inline PrometheusMetrics& setCount(string count) { DARABONBA_PTR_SET_VALUE(count_, count) };


      // feeType Field Functions 
      bool hasFeeType() const { return this->feeType_ != nullptr;};
      void deleteFeeType() { this->feeType_ = nullptr;};
      inline string getFeeType() const { DARABONBA_PTR_GET_DEFAULT(feeType_, "") };
      inline PrometheusMetrics& setFeeType(string feeType) { DARABONBA_PTR_SET_VALUE(feeType_, feeType) };


      // job Field Functions 
      bool hasJob() const { return this->job_ != nullptr;};
      void deleteJob() { this->job_ = nullptr;};
      inline string getJob() const { DARABONBA_PTR_GET_DEFAULT(job_, "") };
      inline PrometheusMetrics& setJob(string job) { DARABONBA_PTR_SET_VALUE(job_, job) };


      // metric Field Functions 
      bool hasMetric() const { return this->metric_ != nullptr;};
      void deleteMetric() { this->metric_ = nullptr;};
      inline string getMetric() const { DARABONBA_PTR_GET_DEFAULT(metric_, "") };
      inline PrometheusMetrics& setMetric(string metric) { DARABONBA_PTR_SET_VALUE(metric_, metric) };


      // percent Field Functions 
      bool hasPercent() const { return this->percent_ != nullptr;};
      void deletePercent() { this->percent_ = nullptr;};
      inline string getPercent() const { DARABONBA_PTR_GET_DEFAULT(percent_, "") };
      inline PrometheusMetrics& setPercent(string percent) { DARABONBA_PTR_SET_VALUE(percent_, percent) };


    protected:
      // The number of metrics.
      shared_ptr<string> count_ {};
      // The billing type. Valid values: Basic, Custom.
      shared_ptr<string> feeType_ {};
      // The job to which the metric belongs.
      shared_ptr<string> job_ {};
      // The metric name.
      shared_ptr<string> metric_ {};
      // The percentage of the metric.
      shared_ptr<string> percent_ {};
    };

    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->prometheusMetrics_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListPrometheusMetricsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // prometheusMetrics Field Functions 
    bool hasPrometheusMetrics() const { return this->prometheusMetrics_ != nullptr;};
    void deletePrometheusMetrics() { this->prometheusMetrics_ = nullptr;};
    inline const vector<ListPrometheusMetricsResponseBody::PrometheusMetrics> & getPrometheusMetrics() const { DARABONBA_PTR_GET_CONST(prometheusMetrics_, vector<ListPrometheusMetricsResponseBody::PrometheusMetrics>) };
    inline vector<ListPrometheusMetricsResponseBody::PrometheusMetrics> getPrometheusMetrics() { DARABONBA_PTR_GET(prometheusMetrics_, vector<ListPrometheusMetricsResponseBody::PrometheusMetrics>) };
    inline ListPrometheusMetricsResponseBody& setPrometheusMetrics(const vector<ListPrometheusMetricsResponseBody::PrometheusMetrics> & prometheusMetrics) { DARABONBA_PTR_SET_VALUE(prometheusMetrics_, prometheusMetrics) };
    inline ListPrometheusMetricsResponseBody& setPrometheusMetrics(vector<ListPrometheusMetricsResponseBody::PrometheusMetrics> && prometheusMetrics) { DARABONBA_PTR_SET_RVALUE(prometheusMetrics_, prometheusMetrics) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListPrometheusMetricsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListPrometheusMetricsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The maximum number of records returned.
    shared_ptr<int32_t> maxResults_ {};
    // The list of metrics.
    shared_ptr<vector<ListPrometheusMetricsResponseBody::PrometheusMetrics>> prometheusMetrics_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of metrics.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
