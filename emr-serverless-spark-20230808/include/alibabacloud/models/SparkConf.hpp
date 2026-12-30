// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SPARKCONF_HPP_
#define ALIBABACLOUD_MODELS_SPARKCONF_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EmrServerlessSpark20230808
{
namespace Models
{
  class SparkConf : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SparkConf& obj) { 
      DARABONBA_PTR_TO_JSON(key, key_);
      DARABONBA_PTR_TO_JSON(value, value_);
    };
    friend void from_json(const Darabonba::Json& j, SparkConf& obj) { 
      DARABONBA_PTR_FROM_JSON(key, key_);
      DARABONBA_PTR_FROM_JSON(value, value_);
    };
    SparkConf() = default ;
    SparkConf(const SparkConf &) = default ;
    SparkConf(SparkConf &&) = default ;
    SparkConf(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SparkConf() = default ;
    SparkConf& operator=(const SparkConf &) = default ;
    SparkConf& operator=(SparkConf &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->key_ == nullptr
        && this->value_ == nullptr; };
    // key Field Functions 
    bool hasKey() const { return this->key_ != nullptr;};
    void deleteKey() { this->key_ = nullptr;};
    inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
    inline SparkConf& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


    // value Field Functions 
    bool hasValue() const { return this->value_ != nullptr;};
    void deleteValue() { this->value_ = nullptr;};
    inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
    inline SparkConf& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


  protected:
    // The Spark Conf configuration key.
    // 
    // This parameter is required.
    shared_ptr<string> key_ {};
    // The Spark Conf configuration value.
    // 
    // This parameter is required.
    shared_ptr<string> value_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EmrServerlessSpark20230808
#endif
