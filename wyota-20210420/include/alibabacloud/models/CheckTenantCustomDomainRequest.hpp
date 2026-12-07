// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CHECKTENANTCUSTOMDOMAINREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CHECKTENANTCUSTOMDOMAINREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
namespace Models
{
  class CheckTenantCustomDomainRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CheckTenantCustomDomainRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, CheckTenantCustomDomainRequest& obj) { 
      (void)j; (void)obj; 
    };
    CheckTenantCustomDomainRequest() = default ;
    CheckTenantCustomDomainRequest(const CheckTenantCustomDomainRequest &) = default ;
    CheckTenantCustomDomainRequest(CheckTenantCustomDomainRequest &&) = default ;
    CheckTenantCustomDomainRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CheckTenantCustomDomainRequest() = default ;
    CheckTenantCustomDomainRequest& operator=(const CheckTenantCustomDomainRequest &) = default ;
    CheckTenantCustomDomainRequest& operator=(CheckTenantCustomDomainRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif
