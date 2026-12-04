// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETECSQUOTAUSAGEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETECSQUOTAUSAGEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetEcsQuotaUsageRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetEcsQuotaUsageRequest& obj) { 
      DARABONBA_PTR_TO_JSON(aggMethod, aggMethod_);
      DARABONBA_PTR_TO_JSON(from, from_);
      DARABONBA_PTR_TO_JSON(region, region_);
      DARABONBA_PTR_TO_JSON(subQuotaNickname, subQuotaNickname_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
      DARABONBA_PTR_TO_JSON(to, to_);
    };
    friend void from_json(const Darabonba::Json& j, GetEcsQuotaUsageRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(aggMethod, aggMethod_);
      DARABONBA_PTR_FROM_JSON(from, from_);
      DARABONBA_PTR_FROM_JSON(region, region_);
      DARABONBA_PTR_FROM_JSON(subQuotaNickname, subQuotaNickname_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
      DARABONBA_PTR_FROM_JSON(to, to_);
    };
    GetEcsQuotaUsageRequest() = default ;
    GetEcsQuotaUsageRequest(const GetEcsQuotaUsageRequest &) = default ;
    GetEcsQuotaUsageRequest(GetEcsQuotaUsageRequest &&) = default ;
    GetEcsQuotaUsageRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetEcsQuotaUsageRequest() = default ;
    GetEcsQuotaUsageRequest& operator=(const GetEcsQuotaUsageRequest &) = default ;
    GetEcsQuotaUsageRequest& operator=(GetEcsQuotaUsageRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->aggMethod_ == nullptr
        && this->from_ == nullptr && this->region_ == nullptr && this->subQuotaNickname_ == nullptr && this->tenantId_ == nullptr && this->to_ == nullptr; };
    // aggMethod Field Functions 
    bool hasAggMethod() const { return this->aggMethod_ != nullptr;};
    void deleteAggMethod() { this->aggMethod_ = nullptr;};
    inline string getAggMethod() const { DARABONBA_PTR_GET_DEFAULT(aggMethod_, "") };
    inline GetEcsQuotaUsageRequest& setAggMethod(string aggMethod) { DARABONBA_PTR_SET_VALUE(aggMethod_, aggMethod) };


    // from Field Functions 
    bool hasFrom() const { return this->from_ != nullptr;};
    void deleteFrom() { this->from_ = nullptr;};
    inline int64_t getFrom() const { DARABONBA_PTR_GET_DEFAULT(from_, 0L) };
    inline GetEcsQuotaUsageRequest& setFrom(int64_t from) { DARABONBA_PTR_SET_VALUE(from_, from) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline GetEcsQuotaUsageRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // subQuotaNickname Field Functions 
    bool hasSubQuotaNickname() const { return this->subQuotaNickname_ != nullptr;};
    void deleteSubQuotaNickname() { this->subQuotaNickname_ = nullptr;};
    inline string getSubQuotaNickname() const { DARABONBA_PTR_GET_DEFAULT(subQuotaNickname_, "") };
    inline GetEcsQuotaUsageRequest& setSubQuotaNickname(string subQuotaNickname) { DARABONBA_PTR_SET_VALUE(subQuotaNickname_, subQuotaNickname) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline GetEcsQuotaUsageRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


    // to Field Functions 
    bool hasTo() const { return this->to_ != nullptr;};
    void deleteTo() { this->to_ = nullptr;};
    inline int64_t getTo() const { DARABONBA_PTR_GET_DEFAULT(to_, 0L) };
    inline GetEcsQuotaUsageRequest& setTo(int64_t to) { DARABONBA_PTR_SET_VALUE(to_, to) };


  protected:
    // The metric aggregation method. Valid values: avg (average value, default) and max (maximum value).
    shared_ptr<string> aggMethod_ {};
    // The start time of the query. The time is a UNIX timestamp in seconds.
    // 
    // This parameter is required.
    shared_ptr<int64_t> from_ {};
    // The region ID. The server uses the region in the context of the current call.
    shared_ptr<string> region_ {};
    // The name of the sub-quota. The current implementation aggregates data by tenant and region. This parameter is not used for filtering.
    shared_ptr<string> subQuotaNickname_ {};
    // The tenant ID. The server uses the tenant associated with the current call.
    shared_ptr<string> tenantId_ {};
    // The end time of the query. The time is a UNIX timestamp in seconds. The end time must be later than the start time, and the time range cannot exceed 7 days.
    // 
    // This parameter is required.
    shared_ptr<int64_t> to_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
