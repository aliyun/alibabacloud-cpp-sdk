// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEGATEWAYFEATUREREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEGATEWAYFEATUREREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class UpdateGatewayFeatureRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateGatewayFeatureRequest& obj) { 
      DARABONBA_PTR_TO_JSON(value, value_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateGatewayFeatureRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(value, value_);
    };
    UpdateGatewayFeatureRequest() = default ;
    UpdateGatewayFeatureRequest(const UpdateGatewayFeatureRequest &) = default ;
    UpdateGatewayFeatureRequest(UpdateGatewayFeatureRequest &&) = default ;
    UpdateGatewayFeatureRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateGatewayFeatureRequest() = default ;
    UpdateGatewayFeatureRequest& operator=(const UpdateGatewayFeatureRequest &) = default ;
    UpdateGatewayFeatureRequest& operator=(UpdateGatewayFeatureRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->value_ == nullptr; };
    // value Field Functions 
    bool hasValue() const { return this->value_ != nullptr;};
    void deleteValue() { this->value_ = nullptr;};
    inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
    inline UpdateGatewayFeatureRequest& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


  protected:
    // The configuration value. The model-card-default-currency parameter supports CNY or USD. After it is set, it only affects subsequently created model cards.
    shared_ptr<string> value_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
