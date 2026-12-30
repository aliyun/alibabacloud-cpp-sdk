// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETATTACKSURFACECONFIGRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETATTACKSURFACECONFIGRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GetAttackSurfaceConfigResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAttackSurfaceConfigResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AttackSurfaceConfig, attackSurfaceConfig_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetAttackSurfaceConfigResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AttackSurfaceConfig, attackSurfaceConfig_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetAttackSurfaceConfigResponseBody() = default ;
    GetAttackSurfaceConfigResponseBody(const GetAttackSurfaceConfigResponseBody &) = default ;
    GetAttackSurfaceConfigResponseBody(GetAttackSurfaceConfigResponseBody &&) = default ;
    GetAttackSurfaceConfigResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAttackSurfaceConfigResponseBody() = default ;
    GetAttackSurfaceConfigResponseBody& operator=(const GetAttackSurfaceConfigResponseBody &) = default ;
    GetAttackSurfaceConfigResponseBody& operator=(GetAttackSurfaceConfigResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class AttackSurfaceConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AttackSurfaceConfig& obj) { 
        DARABONBA_PTR_TO_JSON(AuthCount, authCount_);
        DARABONBA_PTR_TO_JSON(BillingType, billingType_);
        DARABONBA_PTR_TO_JSON(CloseTime, closeTime_);
        DARABONBA_PTR_TO_JSON(CommodityCode, commodityCode_);
        DARABONBA_PTR_TO_JSON(Credits, credits_);
        DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_TO_JSON(OnTrial, onTrial_);
        DARABONBA_PTR_TO_JSON(OpenTime, openTime_);
        DARABONBA_PTR_TO_JSON(PaidUser, paidUser_);
        DARABONBA_PTR_TO_JSON(PostPaidInstance, postPaidInstance_);
        DARABONBA_PTR_TO_JSON(ResourceDirectoryPurchaseInfo, resourceDirectoryPurchaseInfo_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(TotalSwitch, totalSwitch_);
        DARABONBA_PTR_TO_JSON(Version, version_);
      };
      friend void from_json(const Darabonba::Json& j, AttackSurfaceConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(AuthCount, authCount_);
        DARABONBA_PTR_FROM_JSON(BillingType, billingType_);
        DARABONBA_PTR_FROM_JSON(CloseTime, closeTime_);
        DARABONBA_PTR_FROM_JSON(CommodityCode, commodityCode_);
        DARABONBA_PTR_FROM_JSON(Credits, credits_);
        DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_FROM_JSON(OnTrial, onTrial_);
        DARABONBA_PTR_FROM_JSON(OpenTime, openTime_);
        DARABONBA_PTR_FROM_JSON(PaidUser, paidUser_);
        DARABONBA_PTR_FROM_JSON(PostPaidInstance, postPaidInstance_);
        DARABONBA_PTR_FROM_JSON(ResourceDirectoryPurchaseInfo, resourceDirectoryPurchaseInfo_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(TotalSwitch, totalSwitch_);
        DARABONBA_PTR_FROM_JSON(Version, version_);
      };
      AttackSurfaceConfig() = default ;
      AttackSurfaceConfig(const AttackSurfaceConfig &) = default ;
      AttackSurfaceConfig(AttackSurfaceConfig &&) = default ;
      AttackSurfaceConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AttackSurfaceConfig() = default ;
      AttackSurfaceConfig& operator=(const AttackSurfaceConfig &) = default ;
      AttackSurfaceConfig& operator=(AttackSurfaceConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ResourceDirectoryPurchaseInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ResourceDirectoryPurchaseInfo& obj) { 
          DARABONBA_PTR_TO_JSON(BillingUid, billingUid_);
        };
        friend void from_json(const Darabonba::Json& j, ResourceDirectoryPurchaseInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(BillingUid, billingUid_);
        };
        ResourceDirectoryPurchaseInfo() = default ;
        ResourceDirectoryPurchaseInfo(const ResourceDirectoryPurchaseInfo &) = default ;
        ResourceDirectoryPurchaseInfo(ResourceDirectoryPurchaseInfo &&) = default ;
        ResourceDirectoryPurchaseInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ResourceDirectoryPurchaseInfo() = default ;
        ResourceDirectoryPurchaseInfo& operator=(const ResourceDirectoryPurchaseInfo &) = default ;
        ResourceDirectoryPurchaseInfo& operator=(ResourceDirectoryPurchaseInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->billingUid_ == nullptr; };
        // billingUid Field Functions 
        bool hasBillingUid() const { return this->billingUid_ != nullptr;};
        void deleteBillingUid() { this->billingUid_ = nullptr;};
        inline int64_t getBillingUid() const { DARABONBA_PTR_GET_DEFAULT(billingUid_, 0L) };
        inline ResourceDirectoryPurchaseInfo& setBillingUid(int64_t billingUid) { DARABONBA_PTR_SET_VALUE(billingUid_, billingUid) };


      protected:
        // The ID of the RD purchaser (delegated administrator) account that actually pays the bill.
        shared_ptr<int64_t> billingUid_ {};
      };

      class PostPaidInstance : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const PostPaidInstance& obj) { 
          DARABONBA_PTR_TO_JSON(CloseTime, closeTime_);
          DARABONBA_PTR_TO_JSON(CommodityCode, commodityCode_);
          DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
          DARABONBA_PTR_TO_JSON(OpenTime, openTime_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(TotalSwitch, totalSwitch_);
        };
        friend void from_json(const Darabonba::Json& j, PostPaidInstance& obj) { 
          DARABONBA_PTR_FROM_JSON(CloseTime, closeTime_);
          DARABONBA_PTR_FROM_JSON(CommodityCode, commodityCode_);
          DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
          DARABONBA_PTR_FROM_JSON(OpenTime, openTime_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(TotalSwitch, totalSwitch_);
        };
        PostPaidInstance() = default ;
        PostPaidInstance(const PostPaidInstance &) = default ;
        PostPaidInstance(PostPaidInstance &&) = default ;
        PostPaidInstance(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~PostPaidInstance() = default ;
        PostPaidInstance& operator=(const PostPaidInstance &) = default ;
        PostPaidInstance& operator=(PostPaidInstance &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->closeTime_ == nullptr
        && this->commodityCode_ == nullptr && this->instanceId_ == nullptr && this->openTime_ == nullptr && this->status_ == nullptr && this->totalSwitch_ == nullptr; };
        // closeTime Field Functions 
        bool hasCloseTime() const { return this->closeTime_ != nullptr;};
        void deleteCloseTime() { this->closeTime_ = nullptr;};
        inline int64_t getCloseTime() const { DARABONBA_PTR_GET_DEFAULT(closeTime_, 0L) };
        inline PostPaidInstance& setCloseTime(int64_t closeTime) { DARABONBA_PTR_SET_VALUE(closeTime_, closeTime) };


        // commodityCode Field Functions 
        bool hasCommodityCode() const { return this->commodityCode_ != nullptr;};
        void deleteCommodityCode() { this->commodityCode_ = nullptr;};
        inline string getCommodityCode() const { DARABONBA_PTR_GET_DEFAULT(commodityCode_, "") };
        inline PostPaidInstance& setCommodityCode(string commodityCode) { DARABONBA_PTR_SET_VALUE(commodityCode_, commodityCode) };


        // instanceId Field Functions 
        bool hasInstanceId() const { return this->instanceId_ != nullptr;};
        void deleteInstanceId() { this->instanceId_ = nullptr;};
        inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
        inline PostPaidInstance& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


        // openTime Field Functions 
        bool hasOpenTime() const { return this->openTime_ != nullptr;};
        void deleteOpenTime() { this->openTime_ = nullptr;};
        inline int64_t getOpenTime() const { DARABONBA_PTR_GET_DEFAULT(openTime_, 0L) };
        inline PostPaidInstance& setOpenTime(int64_t openTime) { DARABONBA_PTR_SET_VALUE(openTime_, openTime) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
        inline PostPaidInstance& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // totalSwitch Field Functions 
        bool hasTotalSwitch() const { return this->totalSwitch_ != nullptr;};
        void deleteTotalSwitch() { this->totalSwitch_ = nullptr;};
        inline int32_t getTotalSwitch() const { DARABONBA_PTR_GET_DEFAULT(totalSwitch_, 0) };
        inline PostPaidInstance& setTotalSwitch(int32_t totalSwitch) { DARABONBA_PTR_SET_VALUE(totalSwitch_, totalSwitch) };


      protected:
        // The time when the pay-as-you-go instance expires. The value is a UNIX timestamp in milliseconds. For pay-as-you-go instances, this is a distant future time.
        shared_ptr<int64_t> closeTime_ {};
        // The commodity code of the pay-as-you-go instance. Valid values:
        // - **sas_agenticAsmPostpaid_public_cn**: The commodity for the China site.
        // - **sas_agenticAsmPostpaid_public_intl**: The commodity for the international site.
        shared_ptr<string> commodityCode_ {};
        // Instance ID of the pay-as-you-go instance. Instance ID is prefixed with asm-postpaid-.
        shared_ptr<string> instanceId_ {};
        // The time when the pay-as-you-go instance was activated. The value is a UNIX timestamp in milliseconds.
        shared_ptr<int64_t> openTime_ {};
        // The instance status of the pay-as-you-go instance. Valid values:
        // - **0**: Released.
        // - **1**: Normal.
        // - **2**: Stopped (stopped due to overdue payment).
        shared_ptr<int32_t> status_ {};
        // The metering and billing switch for the pay-as-you-go instance. Valid values:
        // - **0**: Disabled.
        // - **1**: Enabled. Metering and billing are performed when the switch is enabled, and stopped when the switch is disabled.
        shared_ptr<int32_t> totalSwitch_ {};
      };

      virtual bool empty() const override { return this->authCount_ == nullptr
        && this->billingType_ == nullptr && this->closeTime_ == nullptr && this->commodityCode_ == nullptr && this->credits_ == nullptr && this->instanceId_ == nullptr
        && this->onTrial_ == nullptr && this->openTime_ == nullptr && this->paidUser_ == nullptr && this->postPaidInstance_ == nullptr && this->resourceDirectoryPurchaseInfo_ == nullptr
        && this->status_ == nullptr && this->totalSwitch_ == nullptr && this->version_ == nullptr; };
      // authCount Field Functions 
      bool hasAuthCount() const { return this->authCount_ != nullptr;};
      void deleteAuthCount() { this->authCount_ = nullptr;};
      inline int64_t getAuthCount() const { DARABONBA_PTR_GET_DEFAULT(authCount_, 0L) };
      inline AttackSurfaceConfig& setAuthCount(int64_t authCount) { DARABONBA_PTR_SET_VALUE(authCount_, authCount) };


      // billingType Field Functions 
      bool hasBillingType() const { return this->billingType_ != nullptr;};
      void deleteBillingType() { this->billingType_ = nullptr;};
      inline string getBillingType() const { DARABONBA_PTR_GET_DEFAULT(billingType_, "") };
      inline AttackSurfaceConfig& setBillingType(string billingType) { DARABONBA_PTR_SET_VALUE(billingType_, billingType) };


      // closeTime Field Functions 
      bool hasCloseTime() const { return this->closeTime_ != nullptr;};
      void deleteCloseTime() { this->closeTime_ = nullptr;};
      inline int64_t getCloseTime() const { DARABONBA_PTR_GET_DEFAULT(closeTime_, 0L) };
      inline AttackSurfaceConfig& setCloseTime(int64_t closeTime) { DARABONBA_PTR_SET_VALUE(closeTime_, closeTime) };


      // commodityCode Field Functions 
      bool hasCommodityCode() const { return this->commodityCode_ != nullptr;};
      void deleteCommodityCode() { this->commodityCode_ = nullptr;};
      inline string getCommodityCode() const { DARABONBA_PTR_GET_DEFAULT(commodityCode_, "") };
      inline AttackSurfaceConfig& setCommodityCode(string commodityCode) { DARABONBA_PTR_SET_VALUE(commodityCode_, commodityCode) };


      // credits Field Functions 
      bool hasCredits() const { return this->credits_ != nullptr;};
      void deleteCredits() { this->credits_ = nullptr;};
      inline int64_t getCredits() const { DARABONBA_PTR_GET_DEFAULT(credits_, 0L) };
      inline AttackSurfaceConfig& setCredits(int64_t credits) { DARABONBA_PTR_SET_VALUE(credits_, credits) };


      // instanceId Field Functions 
      bool hasInstanceId() const { return this->instanceId_ != nullptr;};
      void deleteInstanceId() { this->instanceId_ = nullptr;};
      inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
      inline AttackSurfaceConfig& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


      // onTrial Field Functions 
      bool hasOnTrial() const { return this->onTrial_ != nullptr;};
      void deleteOnTrial() { this->onTrial_ = nullptr;};
      inline int32_t getOnTrial() const { DARABONBA_PTR_GET_DEFAULT(onTrial_, 0) };
      inline AttackSurfaceConfig& setOnTrial(int32_t onTrial) { DARABONBA_PTR_SET_VALUE(onTrial_, onTrial) };


      // openTime Field Functions 
      bool hasOpenTime() const { return this->openTime_ != nullptr;};
      void deleteOpenTime() { this->openTime_ = nullptr;};
      inline int64_t getOpenTime() const { DARABONBA_PTR_GET_DEFAULT(openTime_, 0L) };
      inline AttackSurfaceConfig& setOpenTime(int64_t openTime) { DARABONBA_PTR_SET_VALUE(openTime_, openTime) };


      // paidUser Field Functions 
      bool hasPaidUser() const { return this->paidUser_ != nullptr;};
      void deletePaidUser() { this->paidUser_ = nullptr;};
      inline bool getPaidUser() const { DARABONBA_PTR_GET_DEFAULT(paidUser_, false) };
      inline AttackSurfaceConfig& setPaidUser(bool paidUser) { DARABONBA_PTR_SET_VALUE(paidUser_, paidUser) };


      // postPaidInstance Field Functions 
      bool hasPostPaidInstance() const { return this->postPaidInstance_ != nullptr;};
      void deletePostPaidInstance() { this->postPaidInstance_ = nullptr;};
      inline const AttackSurfaceConfig::PostPaidInstance & getPostPaidInstance() const { DARABONBA_PTR_GET_CONST(postPaidInstance_, AttackSurfaceConfig::PostPaidInstance) };
      inline AttackSurfaceConfig::PostPaidInstance getPostPaidInstance() { DARABONBA_PTR_GET(postPaidInstance_, AttackSurfaceConfig::PostPaidInstance) };
      inline AttackSurfaceConfig& setPostPaidInstance(const AttackSurfaceConfig::PostPaidInstance & postPaidInstance) { DARABONBA_PTR_SET_VALUE(postPaidInstance_, postPaidInstance) };
      inline AttackSurfaceConfig& setPostPaidInstance(AttackSurfaceConfig::PostPaidInstance && postPaidInstance) { DARABONBA_PTR_SET_RVALUE(postPaidInstance_, postPaidInstance) };


      // resourceDirectoryPurchaseInfo Field Functions 
      bool hasResourceDirectoryPurchaseInfo() const { return this->resourceDirectoryPurchaseInfo_ != nullptr;};
      void deleteResourceDirectoryPurchaseInfo() { this->resourceDirectoryPurchaseInfo_ = nullptr;};
      inline const AttackSurfaceConfig::ResourceDirectoryPurchaseInfo & getResourceDirectoryPurchaseInfo() const { DARABONBA_PTR_GET_CONST(resourceDirectoryPurchaseInfo_, AttackSurfaceConfig::ResourceDirectoryPurchaseInfo) };
      inline AttackSurfaceConfig::ResourceDirectoryPurchaseInfo getResourceDirectoryPurchaseInfo() { DARABONBA_PTR_GET(resourceDirectoryPurchaseInfo_, AttackSurfaceConfig::ResourceDirectoryPurchaseInfo) };
      inline AttackSurfaceConfig& setResourceDirectoryPurchaseInfo(const AttackSurfaceConfig::ResourceDirectoryPurchaseInfo & resourceDirectoryPurchaseInfo) { DARABONBA_PTR_SET_VALUE(resourceDirectoryPurchaseInfo_, resourceDirectoryPurchaseInfo) };
      inline AttackSurfaceConfig& setResourceDirectoryPurchaseInfo(AttackSurfaceConfig::ResourceDirectoryPurchaseInfo && resourceDirectoryPurchaseInfo) { DARABONBA_PTR_SET_RVALUE(resourceDirectoryPurchaseInfo_, resourceDirectoryPurchaseInfo) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
      inline AttackSurfaceConfig& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // totalSwitch Field Functions 
      bool hasTotalSwitch() const { return this->totalSwitch_ != nullptr;};
      void deleteTotalSwitch() { this->totalSwitch_ = nullptr;};
      inline int32_t getTotalSwitch() const { DARABONBA_PTR_GET_DEFAULT(totalSwitch_, 0) };
      inline AttackSurfaceConfig& setTotalSwitch(int32_t totalSwitch) { DARABONBA_PTR_SET_VALUE(totalSwitch_, totalSwitch) };


      // version Field Functions 
      bool hasVersion() const { return this->version_ != nullptr;};
      void deleteVersion() { this->version_ = nullptr;};
      inline int32_t getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, 0) };
      inline AttackSurfaceConfig& setVersion(int32_t version) { DARABONBA_PTR_SET_VALUE(version_, version) };


    protected:
      // The authorized quota for attack surface analysis, which indicates the number of assets that can be scanned.
      shared_ptr<int64_t> authCount_ {};
      // The billing type. If resource folder (RD) member accounts are billed by the purchaser (delegated administrator), the value is **RESOURCE_DIRECTORY**. In other scenarios, this parameter is empty.
      shared_ptr<string> billingType_ {};
      // The time when the instance expires. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> closeTime_ {};
      // The commodity code of the subscription instance. Valid values:
      // - **sas_agenticasm_public_cn**: The commodity for the China site.
      // - **sas_agenticasm_public_intl**: The commodity for the international site.
      shared_ptr<string> commodityCode_ {};
      // The credit quota for attack surface analysis, which indicates the quota for the number of scans. The value is the authorized quota multiplied by 6,000.
      shared_ptr<int64_t> credits_ {};
      // The instance ID of the upfront instance for attack surface analysis.
      shared_ptr<string> instanceId_ {};
      // Indicates whether the instance is a trial version. Valid values:
      // - **0**: No.
      // - **1**: Yes.
      shared_ptr<int32_t> onTrial_ {};
      // The time when the instance was activated. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> openTime_ {};
      // Indicates whether the user is a paid user. Valid values:
      // - **true**: Paid user.
      // - **false**: Trial user.
      shared_ptr<bool> paidUser_ {};
      // The information about the pay-as-you-go instance for attack surface analysis. This parameter is returned when a pay-as-you-go instance exists and is mutually exclusive with the subscription instance.
      shared_ptr<AttackSurfaceConfig::PostPaidInstance> postPaidInstance_ {};
      // The resource folder (RD) billing information. This parameter is returned only when resource folder (RD) member accounts are billed by the purchaser (delegated administrator). In other scenarios, this parameter is empty.
      shared_ptr<AttackSurfaceConfig::ResourceDirectoryPurchaseInfo> resourceDirectoryPurchaseInfo_ {};
      // The instance status of the upfront instance. Valid values:
      // - **0**: Released.
      // - **1**: Normal.
      // - **2**: Stopped (stopped due to overdue payment).
      shared_ptr<int32_t> status_ {};
      // The master switch for elastic metering of the upfront instance. Valid values:
      // - **0**: shutdown.
      // - **1**: Enabled. Elastic metering is performed when the switch is enabled and the instance status is normal.
      shared_ptr<int32_t> totalSwitch_ {};
      // The version number of the instance.
      shared_ptr<int32_t> version_ {};
    };

    virtual bool empty() const override { return this->attackSurfaceConfig_ == nullptr
        && this->requestId_ == nullptr; };
    // attackSurfaceConfig Field Functions 
    bool hasAttackSurfaceConfig() const { return this->attackSurfaceConfig_ != nullptr;};
    void deleteAttackSurfaceConfig() { this->attackSurfaceConfig_ = nullptr;};
    inline const GetAttackSurfaceConfigResponseBody::AttackSurfaceConfig & getAttackSurfaceConfig() const { DARABONBA_PTR_GET_CONST(attackSurfaceConfig_, GetAttackSurfaceConfigResponseBody::AttackSurfaceConfig) };
    inline GetAttackSurfaceConfigResponseBody::AttackSurfaceConfig getAttackSurfaceConfig() { DARABONBA_PTR_GET(attackSurfaceConfig_, GetAttackSurfaceConfigResponseBody::AttackSurfaceConfig) };
    inline GetAttackSurfaceConfigResponseBody& setAttackSurfaceConfig(const GetAttackSurfaceConfigResponseBody::AttackSurfaceConfig & attackSurfaceConfig) { DARABONBA_PTR_SET_VALUE(attackSurfaceConfig_, attackSurfaceConfig) };
    inline GetAttackSurfaceConfigResponseBody& setAttackSurfaceConfig(GetAttackSurfaceConfigResponseBody::AttackSurfaceConfig && attackSurfaceConfig) { DARABONBA_PTR_SET_RVALUE(attackSurfaceConfig_, attackSurfaceConfig) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAttackSurfaceConfigResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The attack surface analysis billing configuration. This parameter is empty if the attack surface analysis service is not activated. In a Resource Directory (RD) billing scenario, billing fields such as the instance, quota, and switch belong to the purchaser account that pays the bill.
    shared_ptr<GetAttackSurfaceConfigResponseBody::AttackSurfaceConfig> attackSurfaceConfig_ {};
    // The ID of the request, which is a unique identifier generated by Alibaba Cloud for the request. You can use the ID to troubleshoot and locate issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
