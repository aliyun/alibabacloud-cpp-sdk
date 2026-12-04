// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAGENTUSAGEENTITLEMENTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETAGENTUSAGEENTITLEMENTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace RdsAi20250507
{
namespace Models
{
  class GetAgentUsageEntitlementRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAgentUsageEntitlementRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, GetAgentUsageEntitlementRequest& obj) { 
      (void)j; (void)obj; 
    };
    GetAgentUsageEntitlementRequest() = default ;
    GetAgentUsageEntitlementRequest(const GetAgentUsageEntitlementRequest &) = default ;
    GetAgentUsageEntitlementRequest(GetAgentUsageEntitlementRequest &&) = default ;
    GetAgentUsageEntitlementRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAgentUsageEntitlementRequest() = default ;
    GetAgentUsageEntitlementRequest& operator=(const GetAgentUsageEntitlementRequest &) = default ;
    GetAgentUsageEntitlementRequest& operator=(GetAgentUsageEntitlementRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace RdsAi20250507
#endif
