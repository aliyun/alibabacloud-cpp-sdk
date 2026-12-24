// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OBSERVEGROUPGOLDENMETRIC_HPP_
#define ALIBABACLOUD_MODELS_OBSERVEGROUPGOLDENMETRIC_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ObserveGroupGoldenMetric : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ObserveGroupGoldenMetric& obj) { 
      DARABONBA_PTR_TO_JSON(aggregation, aggregation_);
      DARABONBA_PTR_TO_JSON(id, id_);
      DARABONBA_PTR_TO_JSON(intervalSeconds, intervalSeconds_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(nameEn, nameEn_);
      DARABONBA_PTR_TO_JSON(nameZh, nameZh_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(unit, unit_);
    };
    friend void from_json(const Darabonba::Json& j, ObserveGroupGoldenMetric& obj) { 
      DARABONBA_PTR_FROM_JSON(aggregation, aggregation_);
      DARABONBA_PTR_FROM_JSON(id, id_);
      DARABONBA_PTR_FROM_JSON(intervalSeconds, intervalSeconds_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(nameEn, nameEn_);
      DARABONBA_PTR_FROM_JSON(nameZh, nameZh_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(unit, unit_);
    };
    ObserveGroupGoldenMetric() = default ;
    ObserveGroupGoldenMetric(const ObserveGroupGoldenMetric &) = default ;
    ObserveGroupGoldenMetric(ObserveGroupGoldenMetric &&) = default ;
    ObserveGroupGoldenMetric(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ObserveGroupGoldenMetric() = default ;
    ObserveGroupGoldenMetric& operator=(const ObserveGroupGoldenMetric &) = default ;
    ObserveGroupGoldenMetric& operator=(ObserveGroupGoldenMetric &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->aggregation_ == nullptr
        && this->id_ == nullptr && this->intervalSeconds_ == nullptr && this->name_ == nullptr && this->nameEn_ == nullptr && this->nameZh_ == nullptr
        && this->status_ == nullptr && this->unit_ == nullptr; };
    // aggregation Field Functions 
    bool hasAggregation() const { return this->aggregation_ != nullptr;};
    void deleteAggregation() { this->aggregation_ = nullptr;};
    inline string getAggregation() const { DARABONBA_PTR_GET_DEFAULT(aggregation_, "") };
    inline ObserveGroupGoldenMetric& setAggregation(string aggregation) { DARABONBA_PTR_SET_VALUE(aggregation_, aggregation) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline ObserveGroupGoldenMetric& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // intervalSeconds Field Functions 
    bool hasIntervalSeconds() const { return this->intervalSeconds_ != nullptr;};
    void deleteIntervalSeconds() { this->intervalSeconds_ = nullptr;};
    inline int64_t getIntervalSeconds() const { DARABONBA_PTR_GET_DEFAULT(intervalSeconds_, 0L) };
    inline ObserveGroupGoldenMetric& setIntervalSeconds(int64_t intervalSeconds) { DARABONBA_PTR_SET_VALUE(intervalSeconds_, intervalSeconds) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline ObserveGroupGoldenMetric& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // nameEn Field Functions 
    bool hasNameEn() const { return this->nameEn_ != nullptr;};
    void deleteNameEn() { this->nameEn_ = nullptr;};
    inline string getNameEn() const { DARABONBA_PTR_GET_DEFAULT(nameEn_, "") };
    inline ObserveGroupGoldenMetric& setNameEn(string nameEn) { DARABONBA_PTR_SET_VALUE(nameEn_, nameEn) };


    // nameZh Field Functions 
    bool hasNameZh() const { return this->nameZh_ != nullptr;};
    void deleteNameZh() { this->nameZh_ = nullptr;};
    inline string getNameZh() const { DARABONBA_PTR_GET_DEFAULT(nameZh_, "") };
    inline ObserveGroupGoldenMetric& setNameZh(string nameZh) { DARABONBA_PTR_SET_VALUE(nameZh_, nameZh) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ObserveGroupGoldenMetric& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // unit Field Functions 
    bool hasUnit() const { return this->unit_ != nullptr;};
    void deleteUnit() { this->unit_ = nullptr;};
    inline string getUnit() const { DARABONBA_PTR_GET_DEFAULT(unit_, "") };
    inline ObserveGroupGoldenMetric& setUnit(string unit) { DARABONBA_PTR_SET_VALUE(unit_, unit) };


  protected:
    // 聚合方式。
    shared_ptr<string> aggregation_ {};
    // 指标唯一标识。
    shared_ptr<string> id_ {};
    // 采样周期秒数。
    shared_ptr<int64_t> intervalSeconds_ {};
    // 指标名。
    shared_ptr<string> name_ {};
    // 指标英文名称。
    shared_ptr<string> nameEn_ {};
    // 指标中文名称。
    shared_ptr<string> nameZh_ {};
    // 指标可用性。
    shared_ptr<string> status_ {};
    // 指标单位。
    shared_ptr<string> unit_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
