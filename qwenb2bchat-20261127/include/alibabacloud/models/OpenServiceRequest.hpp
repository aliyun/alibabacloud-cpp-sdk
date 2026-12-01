// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OPENSERVICEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_OPENSERVICEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace QwenB2BChat20261127
{
namespace Models
{
  class OpenServiceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OpenServiceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(openBenefits, openBenefits_);
    };
    friend void from_json(const Darabonba::Json& j, OpenServiceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(openBenefits, openBenefits_);
    };
    OpenServiceRequest() = default ;
    OpenServiceRequest(const OpenServiceRequest &) = default ;
    OpenServiceRequest(OpenServiceRequest &&) = default ;
    OpenServiceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OpenServiceRequest() = default ;
    OpenServiceRequest& operator=(const OpenServiceRequest &) = default ;
    OpenServiceRequest& operator=(OpenServiceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->openBenefits_ == nullptr; };
    // openBenefits Field Functions 
    bool hasOpenBenefits() const { return this->openBenefits_ != nullptr;};
    void deleteOpenBenefits() { this->openBenefits_ = nullptr;};
    inline bool getOpenBenefits() const { DARABONBA_PTR_GET_DEFAULT(openBenefits_, false) };
    inline OpenServiceRequest& setOpenBenefits(bool openBenefits) { DARABONBA_PTR_SET_VALUE(openBenefits_, openBenefits) };


  protected:
    // Specifies whether to activate the service. This is a required JSON boolean value with no default value. Set to `false` to validate the API, authentication, identity, and request parameters only. A successful validation returns `TEST_OK` without actual activation. Set to `true` to initiate service activation. If `OPENING` is returned, the activation is still in progress. Repeatedly sending `true` still triggers an activation operation and is not a read-only status query. String values such as `true` or `false` are invalid.
    // 
    // This parameter is required.
    shared_ptr<bool> openBenefits_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace QwenB2BChat20261127
#endif
