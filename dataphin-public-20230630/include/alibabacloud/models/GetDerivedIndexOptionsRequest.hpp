// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETDERIVEDINDEXOPTIONSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETDERIVEDINDEXOPTIONSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class GetDerivedIndexOptionsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetDerivedIndexOptionsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AtomicIndexId, atomicIndexId_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(StatPeriodId, statPeriodId_);
    };
    friend void from_json(const Darabonba::Json& j, GetDerivedIndexOptionsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AtomicIndexId, atomicIndexId_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(StatPeriodId, statPeriodId_);
    };
    GetDerivedIndexOptionsRequest() = default ;
    GetDerivedIndexOptionsRequest(const GetDerivedIndexOptionsRequest &) = default ;
    GetDerivedIndexOptionsRequest(GetDerivedIndexOptionsRequest &&) = default ;
    GetDerivedIndexOptionsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetDerivedIndexOptionsRequest() = default ;
    GetDerivedIndexOptionsRequest& operator=(const GetDerivedIndexOptionsRequest &) = default ;
    GetDerivedIndexOptionsRequest& operator=(GetDerivedIndexOptionsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->atomicIndexId_ == nullptr
        && this->opTenantId_ == nullptr && this->opUserId_ == nullptr && this->projectId_ == nullptr && this->statPeriodId_ == nullptr; };
    // atomicIndexId Field Functions 
    bool hasAtomicIndexId() const { return this->atomicIndexId_ != nullptr;};
    void deleteAtomicIndexId() { this->atomicIndexId_ = nullptr;};
    inline int64_t getAtomicIndexId() const { DARABONBA_PTR_GET_DEFAULT(atomicIndexId_, 0L) };
    inline GetDerivedIndexOptionsRequest& setAtomicIndexId(int64_t atomicIndexId) { DARABONBA_PTR_SET_VALUE(atomicIndexId_, atomicIndexId) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline GetDerivedIndexOptionsRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline GetDerivedIndexOptionsRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline GetDerivedIndexOptionsRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // statPeriodId Field Functions 
    bool hasStatPeriodId() const { return this->statPeriodId_ != nullptr;};
    void deleteStatPeriodId() { this->statPeriodId_ = nullptr;};
    inline int64_t getStatPeriodId() const { DARABONBA_PTR_GET_DEFAULT(statPeriodId_, 0L) };
    inline GetDerivedIndexOptionsRequest& setStatPeriodId(int64_t statPeriodId) { DARABONBA_PTR_SET_VALUE(statPeriodId_, statPeriodId) };


  protected:
    // Required. The ID of a native or derived atomic metric that has been submitted and to which you have view permissions. Use the same AtomicIndexId as the one used for creating the derived metric.
    // 
    // This parameter is required.
    shared_ptr<int64_t> atomicIndexId_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The ID of the operator.
    shared_ptr<string> opUserId_ {};
    // Required. The positive integer ID of the target project. In basic mode, operations are performed in the production environment. In standard mode, operations are performed in the development environment. You do not need to pass the Env parameter.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
    // Required. The statistical period ID obtained from Data.Items[].StatPeriodId in the ListStatPeriods response. Select a daily, hourly, or minute-level period. Do not pass the period name or timeliness code.
    // 
    // This parameter is required.
    shared_ptr<int64_t> statPeriodId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
