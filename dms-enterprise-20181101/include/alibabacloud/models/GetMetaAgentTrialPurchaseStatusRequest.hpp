// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMETAAGENTTRIALPURCHASESTATUSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETMETAAGENTTRIALPURCHASESTATUSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class GetMetaAgentTrialPurchaseStatusRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetMetaAgentTrialPurchaseStatusRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, GetMetaAgentTrialPurchaseStatusRequest& obj) { 
      (void)j; (void)obj; 
    };
    GetMetaAgentTrialPurchaseStatusRequest() = default ;
    GetMetaAgentTrialPurchaseStatusRequest(const GetMetaAgentTrialPurchaseStatusRequest &) = default ;
    GetMetaAgentTrialPurchaseStatusRequest(GetMetaAgentTrialPurchaseStatusRequest &&) = default ;
    GetMetaAgentTrialPurchaseStatusRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetMetaAgentTrialPurchaseStatusRequest() = default ;
    GetMetaAgentTrialPurchaseStatusRequest& operator=(const GetMetaAgentTrialPurchaseStatusRequest &) = default ;
    GetMetaAgentTrialPurchaseStatusRequest& operator=(GetMetaAgentTrialPurchaseStatusRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
