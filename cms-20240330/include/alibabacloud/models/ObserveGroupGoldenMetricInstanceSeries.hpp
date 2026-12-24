// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OBSERVEGROUPGOLDENMETRICINSTANCESERIES_HPP_
#define ALIBABACLOUD_MODELS_OBSERVEGROUPGOLDENMETRICINSTANCESERIES_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/ObserveGroupGoldenMetricInstancePoint.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ObserveGroupGoldenMetricInstanceSeries : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ObserveGroupGoldenMetricInstanceSeries& obj) { 
      DARABONBA_PTR_TO_JSON(key, key_);
      DARABONBA_PTR_TO_JSON(points, points_);
      DARABONBA_PTR_TO_JSON(region, region_);
    };
    friend void from_json(const Darabonba::Json& j, ObserveGroupGoldenMetricInstanceSeries& obj) { 
      DARABONBA_PTR_FROM_JSON(key, key_);
      DARABONBA_PTR_FROM_JSON(points, points_);
      DARABONBA_PTR_FROM_JSON(region, region_);
    };
    ObserveGroupGoldenMetricInstanceSeries() = default ;
    ObserveGroupGoldenMetricInstanceSeries(const ObserveGroupGoldenMetricInstanceSeries &) = default ;
    ObserveGroupGoldenMetricInstanceSeries(ObserveGroupGoldenMetricInstanceSeries &&) = default ;
    ObserveGroupGoldenMetricInstanceSeries(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ObserveGroupGoldenMetricInstanceSeries() = default ;
    ObserveGroupGoldenMetricInstanceSeries& operator=(const ObserveGroupGoldenMetricInstanceSeries &) = default ;
    ObserveGroupGoldenMetricInstanceSeries& operator=(ObserveGroupGoldenMetricInstanceSeries &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->key_ == nullptr
        && this->points_ == nullptr && this->region_ == nullptr; };
    // key Field Functions 
    bool hasKey() const { return this->key_ != nullptr;};
    void deleteKey() { this->key_ = nullptr;};
    inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
    inline ObserveGroupGoldenMetricInstanceSeries& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


    // points Field Functions 
    bool hasPoints() const { return this->points_ != nullptr;};
    void deletePoints() { this->points_ = nullptr;};
    inline const vector<ObserveGroupGoldenMetricInstancePoint> & getPoints() const { DARABONBA_PTR_GET_CONST(points_, vector<ObserveGroupGoldenMetricInstancePoint>) };
    inline vector<ObserveGroupGoldenMetricInstancePoint> getPoints() { DARABONBA_PTR_GET(points_, vector<ObserveGroupGoldenMetricInstancePoint>) };
    inline ObserveGroupGoldenMetricInstanceSeries& setPoints(const vector<ObserveGroupGoldenMetricInstancePoint> & points) { DARABONBA_PTR_SET_VALUE(points_, points) };
    inline ObserveGroupGoldenMetricInstanceSeries& setPoints(vector<ObserveGroupGoldenMetricInstancePoint> && points) { DARABONBA_PTR_SET_RVALUE(points_, points) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline ObserveGroupGoldenMetricInstanceSeries& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


  protected:
    // 实体键。
    shared_ptr<string> key_ {};
    // 实例指标样本。
    shared_ptr<vector<ObserveGroupGoldenMetricInstancePoint>> points_ {};
    // 资源地域。
    shared_ptr<string> region_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
