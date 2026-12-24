// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OBSERVEGROUPGOLDENMETRICPOINT_HPP_
#define ALIBABACLOUD_MODELS_OBSERVEGROUPGOLDENMETRICPOINT_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ObserveGroupGoldenMetricPoint : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ObserveGroupGoldenMetricPoint& obj) { 
      DARABONBA_PTR_TO_JSON(covered, covered_);
      DARABONBA_PTR_TO_JSON(members, members_);
      DARABONBA_PTR_TO_JSON(time, time_);
      DARABONBA_PTR_TO_JSON(value, value_);
    };
    friend void from_json(const Darabonba::Json& j, ObserveGroupGoldenMetricPoint& obj) { 
      DARABONBA_PTR_FROM_JSON(covered, covered_);
      DARABONBA_PTR_FROM_JSON(members, members_);
      DARABONBA_PTR_FROM_JSON(time, time_);
      DARABONBA_PTR_FROM_JSON(value, value_);
    };
    ObserveGroupGoldenMetricPoint() = default ;
    ObserveGroupGoldenMetricPoint(const ObserveGroupGoldenMetricPoint &) = default ;
    ObserveGroupGoldenMetricPoint(ObserveGroupGoldenMetricPoint &&) = default ;
    ObserveGroupGoldenMetricPoint(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ObserveGroupGoldenMetricPoint() = default ;
    ObserveGroupGoldenMetricPoint& operator=(const ObserveGroupGoldenMetricPoint &) = default ;
    ObserveGroupGoldenMetricPoint& operator=(ObserveGroupGoldenMetricPoint &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->covered_ == nullptr
        && this->members_ == nullptr && this->time_ == nullptr && this->value_ == nullptr; };
    // covered Field Functions 
    bool hasCovered() const { return this->covered_ != nullptr;};
    void deleteCovered() { this->covered_ = nullptr;};
    inline int32_t getCovered() const { DARABONBA_PTR_GET_DEFAULT(covered_, 0) };
    inline ObserveGroupGoldenMetricPoint& setCovered(int32_t covered) { DARABONBA_PTR_SET_VALUE(covered_, covered) };


    // members Field Functions 
    bool hasMembers() const { return this->members_ != nullptr;};
    void deleteMembers() { this->members_ = nullptr;};
    inline int32_t getMembers() const { DARABONBA_PTR_GET_DEFAULT(members_, 0) };
    inline ObserveGroupGoldenMetricPoint& setMembers(int32_t members) { DARABONBA_PTR_SET_VALUE(members_, members) };


    // time Field Functions 
    bool hasTime() const { return this->time_ != nullptr;};
    void deleteTime() { this->time_ = nullptr;};
    inline int64_t getTime() const { DARABONBA_PTR_GET_DEFAULT(time_, 0L) };
    inline ObserveGroupGoldenMetricPoint& setTime(int64_t time) { DARABONBA_PTR_SET_VALUE(time_, time) };


    // value Field Functions 
    bool hasValue() const { return this->value_ != nullptr;};
    void deleteValue() { this->value_ = nullptr;};
    inline double getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, 0.0) };
    inline ObserveGroupGoldenMetricPoint& setValue(double value) { DARABONBA_PTR_SET_VALUE(value_, value) };


  protected:
    // 有样本的成员数量。
    shared_ptr<int32_t> covered_ {};
    // 成员数量。
    shared_ptr<int32_t> members_ {};
    // 样本的 Unix 毫秒时间戳。
    shared_ptr<int64_t> time_ {};
    // 指标样本值。
    shared_ptr<double> value_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
