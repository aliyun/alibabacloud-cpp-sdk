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
    // The source event time in UTC RFC3339 format with second precision. Aggregation buckets use the time of the last valid source point, which does not indicate when the extreme value occurred.
    shared_ptr<string> gmtTime_ {};
    // The number of valid source points after deduplication and the exclusion of non-finite values. The value is a positive integer. This field is returned only for aggregation buckets.
    shared_ptr<int64_t> sampleCount_ {};
    // The minimum step of valid points within the bucket, inclusive. This field is returned only for aggregation buckets.
    shared_ptr<int64_t> startStep_ {};
    // The non-negative framework step, where 0 is valid. Aggregation buckets use the step of the last valid source point.
    shared_ptr<int64_t> step_ {};
    // The raw finite value or bucket aggregation result. Non-finite points are omitted, and missing intervals are not padded with points or filled with zeros.
    shared_ptr<double> value_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
