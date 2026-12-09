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
    // The source event time of this scalar in UTC RFC3339 format with second precision.
    shared_ptr<string> gmtTime_ {};
    // The exact and case-sensitive native metric key.
    shared_ptr<string> metricName_ {};
    // The highest observed step for this metric within the effective log window, where 0 is valid. Steps for sparse metrics may vary.
    shared_ptr<int64_t> step_ {};
    // The latest observed value. Null or non-finite values are null, without falling back to earlier finite values or defaulting to 0. The status is Available for complete reads, and a null value itself does not generate a reason code. The status remains Partial when the query is restricted or the record is corrupted.
    shared_ptr<double> value_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
