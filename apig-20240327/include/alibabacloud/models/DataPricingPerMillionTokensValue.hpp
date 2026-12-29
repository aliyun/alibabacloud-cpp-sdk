// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DATAPRICINGPERMILLIONTOKENSVALUE_HPP_
#define ALIBABACLOUD_MODELS_DATAPRICINGPERMILLIONTOKENSVALUE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class DataPricingPerMillionTokensValue : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DataPricingPerMillionTokensValue& obj) { 
      DARABONBA_PTR_TO_JSON(input, input_);
      DARABONBA_PTR_TO_JSON(output, output_);
      DARABONBA_PTR_TO_JSON(cachedInput, cachedInput_);
    };
    friend void from_json(const Darabonba::Json& j, DataPricingPerMillionTokensValue& obj) { 
      DARABONBA_PTR_FROM_JSON(input, input_);
      DARABONBA_PTR_FROM_JSON(output, output_);
      DARABONBA_PTR_FROM_JSON(cachedInput, cachedInput_);
    };
    DataPricingPerMillionTokensValue() = default ;
    DataPricingPerMillionTokensValue(const DataPricingPerMillionTokensValue &) = default ;
    DataPricingPerMillionTokensValue(DataPricingPerMillionTokensValue &&) = default ;
    DataPricingPerMillionTokensValue(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DataPricingPerMillionTokensValue() = default ;
    DataPricingPerMillionTokensValue& operator=(const DataPricingPerMillionTokensValue &) = default ;
    DataPricingPerMillionTokensValue& operator=(DataPricingPerMillionTokensValue &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->input_ == nullptr
        && this->output_ == nullptr && this->cachedInput_ == nullptr; };
    // input Field Functions 
    bool hasInput() const { return this->input_ != nullptr;};
    void deleteInput() { this->input_ = nullptr;};
    inline double getInput() const { DARABONBA_PTR_GET_DEFAULT(input_, 0.0) };
    inline DataPricingPerMillionTokensValue& setInput(double input) { DARABONBA_PTR_SET_VALUE(input_, input) };


    // output Field Functions 
    bool hasOutput() const { return this->output_ != nullptr;};
    void deleteOutput() { this->output_ = nullptr;};
    inline double getOutput() const { DARABONBA_PTR_GET_DEFAULT(output_, 0.0) };
    inline DataPricingPerMillionTokensValue& setOutput(double output) { DARABONBA_PTR_SET_VALUE(output_, output) };


    // cachedInput Field Functions 
    bool hasCachedInput() const { return this->cachedInput_ != nullptr;};
    void deleteCachedInput() { this->cachedInput_ = nullptr;};
    inline double getCachedInput() const { DARABONBA_PTR_GET_DEFAULT(cachedInput_, 0.0) };
    inline DataPricingPerMillionTokensValue& setCachedInput(double cachedInput) { DARABONBA_PTR_SET_VALUE(cachedInput_, cachedInput) };


  protected:
    // The input tokens with a cache miss.
    shared_ptr<double> input_ {};
    // The credits unit price per million output tokens.
    shared_ptr<double> output_ {};
    // The input tokens with a cache hit.
    shared_ptr<double> cachedInput_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
