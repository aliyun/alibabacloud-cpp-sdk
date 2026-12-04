// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SWITCHCROSSREGIONREPLICATIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SWITCHCROSSREGIONREPLICATIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class SwitchCrossRegionReplicationRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SwitchCrossRegionReplicationRequest& obj) { 
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, SwitchCrossRegionReplicationRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    SwitchCrossRegionReplicationRequest() = default ;
    SwitchCrossRegionReplicationRequest(const SwitchCrossRegionReplicationRequest &) = default ;
    SwitchCrossRegionReplicationRequest(SwitchCrossRegionReplicationRequest &&) = default ;
    SwitchCrossRegionReplicationRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SwitchCrossRegionReplicationRequest() = default ;
    SwitchCrossRegionReplicationRequest& operator=(const SwitchCrossRegionReplicationRequest &) = default ;
    SwitchCrossRegionReplicationRequest& operator=(SwitchCrossRegionReplicationRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->tenantId_ == nullptr; };
    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline SwitchCrossRegionReplicationRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // This parameter is optional. The server uses the tenant ID associated with the current request identity to verify project ownership. Specifying this parameter does not change the tenant that performs the operation.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
