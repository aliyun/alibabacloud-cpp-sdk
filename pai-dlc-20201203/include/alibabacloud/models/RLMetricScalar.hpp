// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RLMETRICSCALAR_HPP_
#define ALIBABACLOUD_MODELS_RLMETRICSCALAR_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class RLMetricScalar : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RLMetricScalar& obj) { 
      DARABONBA_PTR_TO_JSON(GmtTime, gmtTime_);
      DARABONBA_PTR_TO_JSON(MetricName, metricName_);
      DARABONBA_PTR_TO_JSON(Step, step_);
      DARABONBA_PTR_TO_JSON(Value, value_);
    };
    friend void from_json(const Darabonba::Json& j, RLMetricScalar& obj) { 
      DARABONBA_PTR_FROM_JSON(GmtTime, gmtTime_);
      DARABONBA_PTR_FROM_JSON(MetricName, metricName_);
      DARABONBA_PTR_FROM_JSON(Step, step_);
      DARABONBA_PTR_FROM_JSON(Value, value_);
    };
    RLMetricScalar() = default ;
    RLMetricScalar(const RLMetricScalar &) = default ;
    RLMetricScalar(RLMetricScalar &&) = default ;
    RLMetricScalar(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RLMetricScalar() = default ;
    RLMetricScalar& operator=(const RLMetricScalar &) = default ;
    RLMetricScalar& operator=(RLMetricScalar &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gmtTime_ == nullptr
        && this->metricName_ == nullptr && this->step_ == nullptr && this->value_ == nullptr; };
    // gmtTime Field Functions 
    bool hasGmtTime() const { return this->gmtTime_ != nullptr;};
    void deleteGmtTime() { this->gmtTime_ = nullptr;};
    inline string getGmtTime() const { DARABONBA_PTR_GET_DEFAULT(gmtTime_, "") };
    inline RLMetricScalar& setGmtTime(string gmtTime) { DARABONBA_PTR_SET_VALUE(gmtTime_, gmtTime) };


    // metricName Field Functions 
    bool hasMetricName() const { return this->metricName_ != nullptr;};
    void deleteMetricName() { this->metricName_ = nullptr;};
    inline string getMetricName() const { DARABONBA_PTR_GET_DEFAULT(metricName_, "") };
    inline RLMetricScalar& setMetricName(string metricName) { DARABONBA_PTR_SET_VALUE(metricName_, metricName) };


    // step Field Functions 
    bool hasStep() const { return this->step_ != nullptr;};
    void deleteStep() { this->step_ = nullptr;};
    inline int64_t getStep() const { DARABONBA_PTR_GET_DEFAULT(step_, 0L) };
    inline RLMetricScalar& setStep(int64_t step) { DARABONBA_PTR_SET_VALUE(step_, step) };


    // value Field Functions 
    bool hasValue() const { return this->value_ != nullptr;};
    void deleteValue() { this->value_ = nullptr;};
    inline double getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, 0.0) };
    inline RLMetricScalar& setValue(double value) { DARABONBA_PTR_SET_VALUE(value_, value) };


  protected:
    // 该标量的源事件时间，UTC RFC3339，秒精度
    shared_ptr<string> gmtTime_ {};
    // 精确且区分大小写的原生指标键
    shared_ptr<string> metricName_ {};
    // 该指标在生效日志窗口内最高已观测步数，0 有效；稀疏指标的步数可以不同
    shared_ptr<int64_t> step_ {};
    // 最新已观测值；空值或非有限值为 null，不回退到较早有限值，也不填 0。完整读取时为 Available，空值本身不产生原因码；查询受限或记录损坏时仍为 Partial
    shared_ptr<double> value_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
