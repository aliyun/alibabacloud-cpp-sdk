// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RLMETRICSERIES_HPP_
#define ALIBABACLOUD_MODELS_RLMETRICSERIES_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/RLMetricPoint.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class RLMetricSeries : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RLMetricSeries& obj) { 
      DARABONBA_PTR_TO_JSON(Aggregation, aggregation_);
      DARABONBA_PTR_TO_JSON(Downsampled, downsampled_);
      DARABONBA_PTR_TO_JSON(MetricName, metricName_);
      DARABONBA_PTR_TO_JSON(Points, points_);
    };
    friend void from_json(const Darabonba::Json& j, RLMetricSeries& obj) { 
      DARABONBA_PTR_FROM_JSON(Aggregation, aggregation_);
      DARABONBA_PTR_FROM_JSON(Downsampled, downsampled_);
      DARABONBA_PTR_FROM_JSON(MetricName, metricName_);
      DARABONBA_PTR_FROM_JSON(Points, points_);
    };
    RLMetricSeries() = default ;
    RLMetricSeries(const RLMetricSeries &) = default ;
    RLMetricSeries(RLMetricSeries &&) = default ;
    RLMetricSeries(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RLMetricSeries() = default ;
    RLMetricSeries& operator=(const RLMetricSeries &) = default ;
    RLMetricSeries& operator=(RLMetricSeries &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->aggregation_ == nullptr
        && this->downsampled_ == nullptr && this->metricName_ == nullptr && this->points_ == nullptr; };
    // aggregation Field Functions 
    bool hasAggregation() const { return this->aggregation_ != nullptr;};
    void deleteAggregation() { this->aggregation_ = nullptr;};
    inline string getAggregation() const { DARABONBA_PTR_GET_DEFAULT(aggregation_, "") };
    inline RLMetricSeries& setAggregation(string aggregation) { DARABONBA_PTR_SET_VALUE(aggregation_, aggregation) };


    // downsampled Field Functions 
    bool hasDownsampled() const { return this->downsampled_ != nullptr;};
    void deleteDownsampled() { this->downsampled_ = nullptr;};
    inline bool getDownsampled() const { DARABONBA_PTR_GET_DEFAULT(downsampled_, false) };
    inline RLMetricSeries& setDownsampled(bool downsampled) { DARABONBA_PTR_SET_VALUE(downsampled_, downsampled) };


    // metricName Field Functions 
    bool hasMetricName() const { return this->metricName_ != nullptr;};
    void deleteMetricName() { this->metricName_ = nullptr;};
    inline string getMetricName() const { DARABONBA_PTR_GET_DEFAULT(metricName_, "") };
    inline RLMetricSeries& setMetricName(string metricName) { DARABONBA_PTR_SET_VALUE(metricName_, metricName) };


    // points Field Functions 
    bool hasPoints() const { return this->points_ != nullptr;};
    void deletePoints() { this->points_ = nullptr;};
    inline const vector<RLMetricPoint> & getPoints() const { DARABONBA_PTR_GET_CONST(points_, vector<RLMetricPoint>) };
    inline vector<RLMetricPoint> getPoints() { DARABONBA_PTR_GET(points_, vector<RLMetricPoint>) };
    inline RLMetricSeries& setPoints(const vector<RLMetricPoint> & points) { DARABONBA_PTR_SET_VALUE(points_, points) };
    inline RLMetricSeries& setPoints(vector<RLMetricPoint> && points) { DARABONBA_PTR_SET_RVALUE(points_, points) };


  protected:
    // The effective aggregation policy, returned even if no downsampling is applied.
    shared_ptr<string> aggregation_ {};
    // Specifies whether equal-width step bucketing is applied to meet the maximum number of points.
    shared_ptr<bool> downsampled_ {};
    // The exact metric key for the current query.
    shared_ptr<string> metricName_ {};
    // The finite data points or aggregation buckets sorted by step in ascending order. For the same step, the latest source event is used. Returns [] instead of null when no finite points are available.
    shared_ptr<vector<RLMetricPoint>> points_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
