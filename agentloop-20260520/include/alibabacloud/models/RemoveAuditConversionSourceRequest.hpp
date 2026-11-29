// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REMOVEAUDITCONVERSIONSOURCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REMOVEAUDITCONVERSIONSOURCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class RemoveAuditConversionSourceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RemoveAuditConversionSourceRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, RemoveAuditConversionSourceRequest& obj) { 
      (void)j; (void)obj; 
    };
    RemoveAuditConversionSourceRequest() = default ;
    RemoveAuditConversionSourceRequest(const RemoveAuditConversionSourceRequest &) = default ;
    RemoveAuditConversionSourceRequest(RemoveAuditConversionSourceRequest &&) = default ;
    RemoveAuditConversionSourceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RemoveAuditConversionSourceRequest() = default ;
    RemoveAuditConversionSourceRequest& operator=(const RemoveAuditConversionSourceRequest &) = default ;
    RemoveAuditConversionSourceRequest& operator=(RemoveAuditConversionSourceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
