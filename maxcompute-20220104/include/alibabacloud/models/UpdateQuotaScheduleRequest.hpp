// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEQUOTASCHEDULEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEQUOTASCHEDULEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class UpdateQuotaScheduleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateQuotaScheduleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(region, region_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateQuotaScheduleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(region, region_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    UpdateQuotaScheduleRequest() = default ;
    UpdateQuotaScheduleRequest(const UpdateQuotaScheduleRequest &) = default ;
    UpdateQuotaScheduleRequest(UpdateQuotaScheduleRequest &&) = default ;
    UpdateQuotaScheduleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateQuotaScheduleRequest() = default ;
    UpdateQuotaScheduleRequest& operator=(const UpdateQuotaScheduleRequest &) = default ;
    UpdateQuotaScheduleRequest& operator=(UpdateQuotaScheduleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->body_ == nullptr
        && this->region_ == nullptr && this->tenantId_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline string getBody() const { DARABONBA_PTR_GET_DEFAULT(body_, "") };
    inline UpdateQuotaScheduleRequest& setBody(string body) { DARABONBA_PTR_SET_VALUE(body_, body) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline UpdateQuotaScheduleRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline UpdateQuotaScheduleRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // A JSON array. For daily schedule items, specify type=daily, plan, condition.at, and timezone. Both condition.at and the optional condition.after use the 24-hour HH:mm format. The timezone defaults to UTC+8. To manually trigger an execution, send a separate item with type=once and plan. A maximum of one once item is allowed per request.
    shared_ptr<string> body_ {};
    // The region ID.
    shared_ptr<string> region_ {};
    // The tenant ID.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
