// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OBSERVEGROUPGOLDENMETRICINSTANCEPOINT_HPP_
#define ALIBABACLOUD_MODELS_OBSERVEGROUPGOLDENMETRICINSTANCEPOINT_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ObserveGroupGoldenMetricInstancePoint : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ObserveGroupGoldenMetricInstancePoint& obj) { 
      DARABONBA_PTR_TO_JSON(time, time_);
      DARABONBA_PTR_TO_JSON(value, value_);
    };
    friend void from_json(const Darabonba::Json& j, ObserveGroupGoldenMetricInstancePoint& obj) { 
      DARABONBA_PTR_FROM_JSON(time, time_);
      DARABONBA_PTR_FROM_JSON(value, value_);
    };
    ObserveGroupGoldenMetricInstancePoint() = default ;
    ObserveGroupGoldenMetricInstancePoint(const ObserveGroupGoldenMetricInstancePoint &) = default ;
    ObserveGroupGoldenMetricInstancePoint(ObserveGroupGoldenMetricInstancePoint &&) = default ;
    ObserveGroupGoldenMetricInstancePoint(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ObserveGroupGoldenMetricInstancePoint() = default ;
    ObserveGroupGoldenMetricInstancePoint& operator=(const ObserveGroupGoldenMetricInstancePoint &) = default ;
    ObserveGroupGoldenMetricInstancePoint& operator=(ObserveGroupGoldenMetricInstancePoint &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->time_ == nullptr
        && this->value_ == nullptr; };
    // time Field Functions 
    bool hasTime() const { return this->time_ != nullptr;};
    void deleteTime() { this->time_ = nullptr;};
    inline int64_t getTime() const { DARABONBA_PTR_GET_DEFAULT(time_, 0L) };
    inline ObserveGroupGoldenMetricInstancePoint& setTime(int64_t time) { DARABONBA_PTR_SET_VALUE(time_, time) };


    // value Field Functions 
    bool hasValue() const { return this->value_ != nullptr;};
    void deleteValue() { this->value_ = nullptr;};
    inline double getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, 0.0) };
    inline ObserveGroupGoldenMetricInstancePoint& setValue(double value) { DARABONBA_PTR_SET_VALUE(value_, value) };


  protected:
    // 样本 Unix 时间戳，单位为秒。
    shared_ptr<int64_t> time_ {};
    // 指标样本值。
    shared_ptr<double> value_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
