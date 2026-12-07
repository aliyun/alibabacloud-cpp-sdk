// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CHECKCUSTOMDOMAINCNAMEBINDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CHECKCUSTOMDOMAINCNAMEBINDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
namespace Models
{
  class CheckCustomDomainCnameBindRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CheckCustomDomainCnameBindRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CustomDomain, customDomain_);
      DARABONBA_PTR_TO_JSON(MainBizType, mainBizType_);
    };
    friend void from_json(const Darabonba::Json& j, CheckCustomDomainCnameBindRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CustomDomain, customDomain_);
      DARABONBA_PTR_FROM_JSON(MainBizType, mainBizType_);
    };
    CheckCustomDomainCnameBindRequest() = default ;
    CheckCustomDomainCnameBindRequest(const CheckCustomDomainCnameBindRequest &) = default ;
    CheckCustomDomainCnameBindRequest(CheckCustomDomainCnameBindRequest &&) = default ;
    CheckCustomDomainCnameBindRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CheckCustomDomainCnameBindRequest() = default ;
    CheckCustomDomainCnameBindRequest& operator=(const CheckCustomDomainCnameBindRequest &) = default ;
    CheckCustomDomainCnameBindRequest& operator=(CheckCustomDomainCnameBindRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->customDomain_ == nullptr
        && this->mainBizType_ == nullptr; };
    // customDomain Field Functions 
    bool hasCustomDomain() const { return this->customDomain_ != nullptr;};
    void deleteCustomDomain() { this->customDomain_ = nullptr;};
    inline string getCustomDomain() const { DARABONBA_PTR_GET_DEFAULT(customDomain_, "") };
    inline CheckCustomDomainCnameBindRequest& setCustomDomain(string customDomain) { DARABONBA_PTR_SET_VALUE(customDomain_, customDomain) };


    // mainBizType Field Functions 
    bool hasMainBizType() const { return this->mainBizType_ != nullptr;};
    void deleteMainBizType() { this->mainBizType_ = nullptr;};
    inline string getMainBizType() const { DARABONBA_PTR_GET_DEFAULT(mainBizType_, "") };
    inline CheckCustomDomainCnameBindRequest& setMainBizType(string mainBizType) { DARABONBA_PTR_SET_VALUE(mainBizType_, mainBizType) };


  protected:
    // The domain name whose binding status is to be checked.
    shared_ptr<string> customDomain_ {};
    // The primary business type.
    shared_ptr<string> mainBizType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif
