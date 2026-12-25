// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RLMETRICPOINT_HPP_
#define ALIBABACLOUD_MODELS_RLMETRICPOINT_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class RLMetricPoint : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RLMetricPoint& obj) { 
      DARABONBA_PTR_TO_JSON(GmtTime, gmtTime_);
      DARABONBA_PTR_TO_JSON(SampleCount, sampleCount_);
      DARABONBA_PTR_TO_JSON(StartStep, startStep_);
      DARABONBA_PTR_TO_JSON(Step, step_);
      DARABONBA_PTR_TO_JSON(Value, value_);
    };
    friend void from_json(const Darabonba::Json& j, RLMetricPoint& obj) { 
      DARABONBA_PTR_FROM_JSON(GmtTime, gmtTime_);
      DARABONBA_PTR_FROM_JSON(SampleCount, sampleCount_);
      DARABONBA_PTR_FROM_JSON(StartStep, startStep_);
      DARABONBA_PTR_FROM_JSON(Step, step_);
      DARABONBA_PTR_FROM_JSON(Value, value_);
    };
    RLMetricPoint() = default ;
    RLMetricPoint(const RLMetricPoint &) = default ;
    RLMetricPoint(RLMetricPoint &&) = default ;
    RLMetricPoint(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RLMetricPoint() = default ;
    RLMetricPoint& operator=(const RLMetricPoint &) = default ;
    RLMetricPoint& operator=(RLMetricPoint &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gmtTime_ == nullptr
        && this->sampleCount_ == nullptr && this->startStep_ == nullptr && this->step_ == nullptr && this->value_ == nullptr; };
    // gmtTime Field Functions 
    bool hasGmtTime() const { return this->gmtTime_ != nullptr;};
    void deleteGmtTime() { this->gmtTime_ = nullptr;};
    inline string getGmtTime() const { DARABONBA_PTR_GET_DEFAULT(gmtTime_, "") };
    inline RLMetricPoint& setGmtTime(string gmtTime) { DARABONBA_PTR_SET_VALUE(gmtTime_, gmtTime) };


    // sampleCount Field Functions 
    bool hasSampleCount() const { return this->sampleCount_ != nullptr;};
    void deleteSampleCount() { this->sampleCount_ = nullptr;};
    inline int64_t getSampleCount() const { DARABONBA_PTR_GET_DEFAULT(sampleCount_, 0L) };
    inline RLMetricPoint& setSampleCount(int64_t sampleCount) { DARABONBA_PTR_SET_VALUE(sampleCount_, sampleCount) };


    // startStep Field Functions 
    bool hasStartStep() const { return this->startStep_ != nullptr;};
    void deleteStartStep() { this->startStep_ = nullptr;};
    inline int64_t getStartStep() const { DARABONBA_PTR_GET_DEFAULT(startStep_, 0L) };
    inline RLMetricPoint& setStartStep(int64_t startStep) { DARABONBA_PTR_SET_VALUE(startStep_, startStep) };


    // step Field Functions 
    bool hasStep() const { return this->step_ != nullptr;};
    void deleteStep() { this->step_ = nullptr;};
    inline int64_t getStep() const { DARABONBA_PTR_GET_DEFAULT(step_, 0L) };
    inline RLMetricPoint& setStep(int64_t step) { DARABONBA_PTR_SET_VALUE(step_, step) };


    // value Field Functions 
    bool hasValue() const { return this->value_ != nullptr;};
    void deleteValue() { this->value_ = nullptr;};
    inline double getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, 0.0) };
    inline RLMetricPoint& setValue(double value) { DARABONBA_PTR_SET_VALUE(value_, value) };


  protected:
    // UTC RFC3339，秒精度；聚合桶使用最后一个有效源点的时间，不表示极值发生时间
    shared_ptr<string> gmtTime_ {};
    // 去重且排除非有限值后的有效源点数，正整数；仅聚合桶返回
    shared_ptr<int64_t> sampleCount_ {};
    // 桶内有效点的最小步数，包含；仅聚合桶返回
    shared_ptr<int64_t> startStep_ {};
    // 非负框架步数，0 有效；聚合桶使用最后一个有效源点的步数
    shared_ptr<int64_t> step_ {};
    // 原始有限数值或桶聚合结果。非有限点省略；缺失区间不补点或填 0
    shared_ptr<double> value_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
