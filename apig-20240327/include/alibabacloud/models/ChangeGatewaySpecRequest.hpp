// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CHANGEGATEWAYSPECREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CHANGEGATEWAYSPECREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class ChangeGatewaySpecRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ChangeGatewaySpecRequest& obj) { 
      DARABONBA_PTR_TO_JSON(spec, spec_);
    };
    friend void from_json(const Darabonba::Json& j, ChangeGatewaySpecRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(spec, spec_);
    };
    ChangeGatewaySpecRequest() = default ;
    ChangeGatewaySpecRequest(const ChangeGatewaySpecRequest &) = default ;
    ChangeGatewaySpecRequest(ChangeGatewaySpecRequest &&) = default ;
    ChangeGatewaySpecRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ChangeGatewaySpecRequest() = default ;
    ChangeGatewaySpecRequest& operator=(const ChangeGatewaySpecRequest &) = default ;
    ChangeGatewaySpecRequest& operator=(ChangeGatewaySpecRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->spec_ == nullptr; };
    // spec Field Functions 
    bool hasSpec() const { return this->spec_ != nullptr;};
    void deleteSpec() { this->spec_ = nullptr;};
    inline string getSpec() const { DARABONBA_PTR_GET_DEFAULT(spec_, "") };
    inline ChangeGatewaySpecRequest& setSpec(string spec) { DARABONBA_PTR_SET_VALUE(spec_, spec) };


  protected:
    // The target specification must be an exclusive API gateway specification available for the current site and billing method. The system determines whether to upgrade or downgrade based on the capacity difference between the current and target specifications.
    // 
    // This parameter is required.
    shared_ptr<string> spec_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
