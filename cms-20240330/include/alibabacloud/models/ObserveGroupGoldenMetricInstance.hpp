// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OBSERVEGROUPGOLDENMETRICINSTANCE_HPP_
#define ALIBABACLOUD_MODELS_OBSERVEGROUPGOLDENMETRICINSTANCE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ObserveGroupGoldenMetricInstance : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ObserveGroupGoldenMetricInstance& obj) { 
      DARABONBA_PTR_TO_JSON(identityField, identityField_);
      DARABONBA_PTR_TO_JSON(key, key_);
      DARABONBA_PTR_TO_JSON(region, region_);
      DARABONBA_PTR_TO_JSON(value, value_);
    };
    friend void from_json(const Darabonba::Json& j, ObserveGroupGoldenMetricInstance& obj) { 
      DARABONBA_PTR_FROM_JSON(identityField, identityField_);
      DARABONBA_PTR_FROM_JSON(key, key_);
      DARABONBA_PTR_FROM_JSON(region, region_);
      DARABONBA_PTR_FROM_JSON(value, value_);
    };
    ObserveGroupGoldenMetricInstance() = default ;
    ObserveGroupGoldenMetricInstance(const ObserveGroupGoldenMetricInstance &) = default ;
    ObserveGroupGoldenMetricInstance(ObserveGroupGoldenMetricInstance &&) = default ;
    ObserveGroupGoldenMetricInstance(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ObserveGroupGoldenMetricInstance() = default ;
    ObserveGroupGoldenMetricInstance& operator=(const ObserveGroupGoldenMetricInstance &) = default ;
    ObserveGroupGoldenMetricInstance& operator=(ObserveGroupGoldenMetricInstance &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->identityField_ == nullptr
        && this->key_ == nullptr && this->region_ == nullptr && this->value_ == nullptr; };
    // identityField Field Functions 
    bool hasIdentityField() const { return this->identityField_ != nullptr;};
    void deleteIdentityField() { this->identityField_ = nullptr;};
    inline string getIdentityField() const { DARABONBA_PTR_GET_DEFAULT(identityField_, "") };
    inline ObserveGroupGoldenMetricInstance& setIdentityField(string identityField) { DARABONBA_PTR_SET_VALUE(identityField_, identityField) };


    // key Field Functions 
    bool hasKey() const { return this->key_ != nullptr;};
    void deleteKey() { this->key_ = nullptr;};
    inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
    inline ObserveGroupGoldenMetricInstance& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline ObserveGroupGoldenMetricInstance& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // value Field Functions 
    bool hasValue() const { return this->value_ != nullptr;};
    void deleteValue() { this->value_ = nullptr;};
    inline double getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, 0.0) };
    inline ObserveGroupGoldenMetricInstance& setValue(double value) { DARABONBA_PTR_SET_VALUE(value_, value) };


  protected:
    // 实体标识字段。
    shared_ptr<string> identityField_ {};
    // 实体键。
    shared_ptr<string> key_ {};
    // 资源地域。
    shared_ptr<string> region_ {};
    // 样本值。
    shared_ptr<double> value_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
