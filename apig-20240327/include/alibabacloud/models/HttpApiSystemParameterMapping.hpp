// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_HTTPAPISYSTEMPARAMETERMAPPING_HPP_
#define ALIBABACLOUD_MODELS_HTTPAPISYSTEMPARAMETERMAPPING_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class HttpApiSystemParameterMapping : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const HttpApiSystemParameterMapping& obj) { 
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(source, source_);
    };
    friend void from_json(const Darabonba::Json& j, HttpApiSystemParameterMapping& obj) { 
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(source, source_);
    };
    HttpApiSystemParameterMapping() = default ;
    HttpApiSystemParameterMapping(const HttpApiSystemParameterMapping &) = default ;
    HttpApiSystemParameterMapping(HttpApiSystemParameterMapping &&) = default ;
    HttpApiSystemParameterMapping(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~HttpApiSystemParameterMapping() = default ;
    HttpApiSystemParameterMapping& operator=(const HttpApiSystemParameterMapping &) = default ;
    HttpApiSystemParameterMapping& operator=(HttpApiSystemParameterMapping &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->name_ == nullptr
        && this->source_ == nullptr; };
    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline HttpApiSystemParameterMapping& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline HttpApiSystemParameterMapping& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


  protected:
    // Optional. If this parameter is omitted or is an empty string, the default name based on the source is used. The default names for Header and Query are the same. The header name must be valid and cannot be Host, a pseudo-header, X-Mse-Consumer, or X-Mse-Consumer-Id.
    shared_ptr<string> name_ {};
    // Required when configuring each mapping. The request is rejected if this parameter is omitted or empty. APIID and APIName represent the identifier and name of the current API. OperationId and OperationName represent the identifier and name of the current operation. ConsumerID, ConsumerName, and ConsumerExtInfo represent the identifier, name, and extended information of the currently authenticated consumer.
    shared_ptr<string> source_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
