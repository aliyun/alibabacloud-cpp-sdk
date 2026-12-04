// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETINSTANCELICENSERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETINSTANCELICENSERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eiam20211201
{
namespace Models
{
  class GetInstanceLicenseResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetInstanceLicenseResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(License, license_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetInstanceLicenseResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(License, license_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetInstanceLicenseResponseBody() = default ;
    GetInstanceLicenseResponseBody(const GetInstanceLicenseResponseBody &) = default ;
    GetInstanceLicenseResponseBody(GetInstanceLicenseResponseBody &&) = default ;
    GetInstanceLicenseResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetInstanceLicenseResponseBody() = default ;
    GetInstanceLicenseResponseBody& operator=(const GetInstanceLicenseResponseBody &) = default ;
    GetInstanceLicenseResponseBody& operator=(GetInstanceLicenseResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class License : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const License& obj) { 
        DARABONBA_PTR_TO_JSON(Edition, edition_);
        DARABONBA_PTR_TO_JSON(EndTime, endTime_);
        DARABONBA_PTR_TO_JSON(InstanceLicenseDetail, instanceLicenseDetail_);
        DARABONBA_PTR_TO_JSON(LicenseChargeType, licenseChargeType_);
        DARABONBA_PTR_TO_JSON(LicenseConfigJson, licenseConfigJson_);
        DARABONBA_PTR_TO_JSON(LicenseCreateTime, licenseCreateTime_);
        DARABONBA_PTR_TO_JSON(LicenseId, licenseId_);
        DARABONBA_PTR_TO_JSON(LicenseStatus, licenseStatus_);
        DARABONBA_PTR_TO_JSON(PurchaseChannel, purchaseChannel_);
        DARABONBA_PTR_TO_JSON(PurchaseInstanceId, purchaseInstanceId_);
        DARABONBA_PTR_TO_JSON(StartTime, startTime_);
        DARABONBA_PTR_TO_JSON(UserQuota, userQuota_);
      };
      friend void from_json(const Darabonba::Json& j, License& obj) { 
        DARABONBA_PTR_FROM_JSON(Edition, edition_);
        DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
        DARABONBA_PTR_FROM_JSON(InstanceLicenseDetail, instanceLicenseDetail_);
        DARABONBA_PTR_FROM_JSON(LicenseChargeType, licenseChargeType_);
        DARABONBA_PTR_FROM_JSON(LicenseConfigJson, licenseConfigJson_);
        DARABONBA_PTR_FROM_JSON(LicenseCreateTime, licenseCreateTime_);
        DARABONBA_PTR_FROM_JSON(LicenseId, licenseId_);
        DARABONBA_PTR_FROM_JSON(LicenseStatus, licenseStatus_);
        DARABONBA_PTR_FROM_JSON(PurchaseChannel, purchaseChannel_);
        DARABONBA_PTR_FROM_JSON(PurchaseInstanceId, purchaseInstanceId_);
        DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
        DARABONBA_PTR_FROM_JSON(UserQuota, userQuota_);
      };
      License() = default ;
      License(const License &) = default ;
      License(License &&) = default ;
      License(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~License() = default ;
      License& operator=(const License &) = default ;
      License& operator=(License &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class InstanceLicenseDetail : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const InstanceLicenseDetail& obj) { 
          DARABONBA_PTR_TO_JSON(ConditionalAccessPolicyLicenseStatus, conditionalAccessPolicyLicenseStatus_);
          DARABONBA_PTR_TO_JSON(IdentityGatewayLicenseStatus, identityGatewayLicenseStatus_);
          DARABONBA_PTR_TO_JSON(M2mApplicationLicenseStatus, m2mApplicationLicenseStatus_);
          DARABONBA_PTR_TO_JSON(M2mApplicationQuota, m2mApplicationQuota_);
          DARABONBA_PTR_TO_JSON(MimApplicationLicenseStatus, mimApplicationLicenseStatus_);
          DARABONBA_PTR_TO_JSON(NetworkAccessEndpointQuota, networkAccessEndpointQuota_);
          DARABONBA_PTR_TO_JSON(PamActiveUserBaseQuota, pamActiveUserBaseQuota_);
          DARABONBA_PTR_TO_JSON(PamActiveUserPurchasedQuota, pamActiveUserPurchasedQuota_);
          DARABONBA_PTR_TO_JSON(PamElasticBillingEnabled, pamElasticBillingEnabled_);
          DARABONBA_PTR_TO_JSON(PamLicenseStatus, pamLicenseStatus_);
          DARABONBA_PTR_TO_JSON(PrepaidActiveUserNumber, prepaidActiveUserNumber_);
          DARABONBA_PTR_TO_JSON(UserQuota, userQuota_);
        };
        friend void from_json(const Darabonba::Json& j, InstanceLicenseDetail& obj) { 
          DARABONBA_PTR_FROM_JSON(ConditionalAccessPolicyLicenseStatus, conditionalAccessPolicyLicenseStatus_);
          DARABONBA_PTR_FROM_JSON(IdentityGatewayLicenseStatus, identityGatewayLicenseStatus_);
          DARABONBA_PTR_FROM_JSON(M2mApplicationLicenseStatus, m2mApplicationLicenseStatus_);
          DARABONBA_PTR_FROM_JSON(M2mApplicationQuota, m2mApplicationQuota_);
          DARABONBA_PTR_FROM_JSON(MimApplicationLicenseStatus, mimApplicationLicenseStatus_);
          DARABONBA_PTR_FROM_JSON(NetworkAccessEndpointQuota, networkAccessEndpointQuota_);
          DARABONBA_PTR_FROM_JSON(PamActiveUserBaseQuota, pamActiveUserBaseQuota_);
          DARABONBA_PTR_FROM_JSON(PamActiveUserPurchasedQuota, pamActiveUserPurchasedQuota_);
          DARABONBA_PTR_FROM_JSON(PamElasticBillingEnabled, pamElasticBillingEnabled_);
          DARABONBA_PTR_FROM_JSON(PamLicenseStatus, pamLicenseStatus_);
          DARABONBA_PTR_FROM_JSON(PrepaidActiveUserNumber, prepaidActiveUserNumber_);
          DARABONBA_PTR_FROM_JSON(UserQuota, userQuota_);
        };
        InstanceLicenseDetail() = default ;
        InstanceLicenseDetail(const InstanceLicenseDetail &) = default ;
        InstanceLicenseDetail(InstanceLicenseDetail &&) = default ;
        InstanceLicenseDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~InstanceLicenseDetail() = default ;
        InstanceLicenseDetail& operator=(const InstanceLicenseDetail &) = default ;
        InstanceLicenseDetail& operator=(InstanceLicenseDetail &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->conditionalAccessPolicyLicenseStatus_ == nullptr
        && this->identityGatewayLicenseStatus_ == nullptr && this->m2mApplicationLicenseStatus_ == nullptr && this->m2mApplicationQuota_ == nullptr && this->mimApplicationLicenseStatus_ == nullptr && this->networkAccessEndpointQuota_ == nullptr
        && this->pamActiveUserBaseQuota_ == nullptr && this->pamActiveUserPurchasedQuota_ == nullptr && this->pamElasticBillingEnabled_ == nullptr && this->pamLicenseStatus_ == nullptr && this->prepaidActiveUserNumber_ == nullptr
        && this->userQuota_ == nullptr; };
        // conditionalAccessPolicyLicenseStatus Field Functions 
        bool hasConditionalAccessPolicyLicenseStatus() const { return this->conditionalAccessPolicyLicenseStatus_ != nullptr;};
        void deleteConditionalAccessPolicyLicenseStatus() { this->conditionalAccessPolicyLicenseStatus_ = nullptr;};
        inline string getConditionalAccessPolicyLicenseStatus() const { DARABONBA_PTR_GET_DEFAULT(conditionalAccessPolicyLicenseStatus_, "") };
        inline InstanceLicenseDetail& setConditionalAccessPolicyLicenseStatus(string conditionalAccessPolicyLicenseStatus) { DARABONBA_PTR_SET_VALUE(conditionalAccessPolicyLicenseStatus_, conditionalAccessPolicyLicenseStatus) };


        // identityGatewayLicenseStatus Field Functions 
        bool hasIdentityGatewayLicenseStatus() const { return this->identityGatewayLicenseStatus_ != nullptr;};
        void deleteIdentityGatewayLicenseStatus() { this->identityGatewayLicenseStatus_ = nullptr;};
        inline string getIdentityGatewayLicenseStatus() const { DARABONBA_PTR_GET_DEFAULT(identityGatewayLicenseStatus_, "") };
        inline InstanceLicenseDetail& setIdentityGatewayLicenseStatus(string identityGatewayLicenseStatus) { DARABONBA_PTR_SET_VALUE(identityGatewayLicenseStatus_, identityGatewayLicenseStatus) };


        // m2mApplicationLicenseStatus Field Functions 
        bool hasM2mApplicationLicenseStatus() const { return this->m2mApplicationLicenseStatus_ != nullptr;};
        void deleteM2mApplicationLicenseStatus() { this->m2mApplicationLicenseStatus_ = nullptr;};
        inline string getM2mApplicationLicenseStatus() const { DARABONBA_PTR_GET_DEFAULT(m2mApplicationLicenseStatus_, "") };
        inline InstanceLicenseDetail& setM2mApplicationLicenseStatus(string m2mApplicationLicenseStatus) { DARABONBA_PTR_SET_VALUE(m2mApplicationLicenseStatus_, m2mApplicationLicenseStatus) };


        // m2mApplicationQuota Field Functions 
        bool hasM2mApplicationQuota() const { return this->m2mApplicationQuota_ != nullptr;};
        void deleteM2mApplicationQuota() { this->m2mApplicationQuota_ = nullptr;};
        inline int64_t getM2mApplicationQuota() const { DARABONBA_PTR_GET_DEFAULT(m2mApplicationQuota_, 0L) };
        inline InstanceLicenseDetail& setM2mApplicationQuota(int64_t m2mApplicationQuota) { DARABONBA_PTR_SET_VALUE(m2mApplicationQuota_, m2mApplicationQuota) };


        // mimApplicationLicenseStatus Field Functions 
        bool hasMimApplicationLicenseStatus() const { return this->mimApplicationLicenseStatus_ != nullptr;};
        void deleteMimApplicationLicenseStatus() { this->mimApplicationLicenseStatus_ = nullptr;};
        inline string getMimApplicationLicenseStatus() const { DARABONBA_PTR_GET_DEFAULT(mimApplicationLicenseStatus_, "") };
        inline InstanceLicenseDetail& setMimApplicationLicenseStatus(string mimApplicationLicenseStatus) { DARABONBA_PTR_SET_VALUE(mimApplicationLicenseStatus_, mimApplicationLicenseStatus) };


        // networkAccessEndpointQuota Field Functions 
        bool hasNetworkAccessEndpointQuota() const { return this->networkAccessEndpointQuota_ != nullptr;};
        void deleteNetworkAccessEndpointQuota() { this->networkAccessEndpointQuota_ = nullptr;};
        inline int64_t getNetworkAccessEndpointQuota() const { DARABONBA_PTR_GET_DEFAULT(networkAccessEndpointQuota_, 0L) };
        inline InstanceLicenseDetail& setNetworkAccessEndpointQuota(int64_t networkAccessEndpointQuota) { DARABONBA_PTR_SET_VALUE(networkAccessEndpointQuota_, networkAccessEndpointQuota) };


        // pamActiveUserBaseQuota Field Functions 
        bool hasPamActiveUserBaseQuota() const { return this->pamActiveUserBaseQuota_ != nullptr;};
        void deletePamActiveUserBaseQuota() { this->pamActiveUserBaseQuota_ = nullptr;};
        inline int64_t getPamActiveUserBaseQuota() const { DARABONBA_PTR_GET_DEFAULT(pamActiveUserBaseQuota_, 0L) };
        inline InstanceLicenseDetail& setPamActiveUserBaseQuota(int64_t pamActiveUserBaseQuota) { DARABONBA_PTR_SET_VALUE(pamActiveUserBaseQuota_, pamActiveUserBaseQuota) };


        // pamActiveUserPurchasedQuota Field Functions 
        bool hasPamActiveUserPurchasedQuota() const { return this->pamActiveUserPurchasedQuota_ != nullptr;};
        void deletePamActiveUserPurchasedQuota() { this->pamActiveUserPurchasedQuota_ = nullptr;};
        inline int64_t getPamActiveUserPurchasedQuota() const { DARABONBA_PTR_GET_DEFAULT(pamActiveUserPurchasedQuota_, 0L) };
        inline InstanceLicenseDetail& setPamActiveUserPurchasedQuota(int64_t pamActiveUserPurchasedQuota) { DARABONBA_PTR_SET_VALUE(pamActiveUserPurchasedQuota_, pamActiveUserPurchasedQuota) };


        // pamElasticBillingEnabled Field Functions 
        bool hasPamElasticBillingEnabled() const { return this->pamElasticBillingEnabled_ != nullptr;};
        void deletePamElasticBillingEnabled() { this->pamElasticBillingEnabled_ = nullptr;};
        inline bool getPamElasticBillingEnabled() const { DARABONBA_PTR_GET_DEFAULT(pamElasticBillingEnabled_, false) };
        inline InstanceLicenseDetail& setPamElasticBillingEnabled(bool pamElasticBillingEnabled) { DARABONBA_PTR_SET_VALUE(pamElasticBillingEnabled_, pamElasticBillingEnabled) };


        // pamLicenseStatus Field Functions 
        bool hasPamLicenseStatus() const { return this->pamLicenseStatus_ != nullptr;};
        void deletePamLicenseStatus() { this->pamLicenseStatus_ = nullptr;};
        inline string getPamLicenseStatus() const { DARABONBA_PTR_GET_DEFAULT(pamLicenseStatus_, "") };
        inline InstanceLicenseDetail& setPamLicenseStatus(string pamLicenseStatus) { DARABONBA_PTR_SET_VALUE(pamLicenseStatus_, pamLicenseStatus) };


        // prepaidActiveUserNumber Field Functions 
        bool hasPrepaidActiveUserNumber() const { return this->prepaidActiveUserNumber_ != nullptr;};
        void deletePrepaidActiveUserNumber() { this->prepaidActiveUserNumber_ = nullptr;};
        inline int64_t getPrepaidActiveUserNumber() const { DARABONBA_PTR_GET_DEFAULT(prepaidActiveUserNumber_, 0L) };
        inline InstanceLicenseDetail& setPrepaidActiveUserNumber(int64_t prepaidActiveUserNumber) { DARABONBA_PTR_SET_VALUE(prepaidActiveUserNumber_, prepaidActiveUserNumber) };


        // userQuota Field Functions 
        bool hasUserQuota() const { return this->userQuota_ != nullptr;};
        void deleteUserQuota() { this->userQuota_ = nullptr;};
        inline int64_t getUserQuota() const { DARABONBA_PTR_GET_DEFAULT(userQuota_, 0L) };
        inline InstanceLicenseDetail& setUserQuota(int64_t userQuota) { DARABONBA_PTR_SET_VALUE(userQuota_, userQuota) };


      protected:
        // The conditional access license status.
        shared_ptr<string> conditionalAccessPolicyLicenseStatus_ {};
        // 一级identity_gateway模块状态，enabled表示已开通，disabled表示未开通。
        shared_ptr<string> identityGatewayLicenseStatus_ {};
        // The M2M license status.
        shared_ptr<string> m2mApplicationLicenseStatus_ {};
        // The M2M application quota of the license.
        shared_ptr<int64_t> m2mApplicationQuota_ {};
        // The machine identity status.
        shared_ptr<string> mimApplicationLicenseStatus_ {};
        // The network access endpoint quota of the license.
        shared_ptr<int64_t> networkAccessEndpointQuota_ {};
        // The base quota of monthly active users for PAM.
        shared_ptr<int64_t> pamActiveUserBaseQuota_ {};
        // The additional quota of monthly active users purchased for PAM.
        shared_ptr<int64_t> pamActiveUserPurchasedQuota_ {};
        // Specifies whether elastic billing for PAM is enabled.
        shared_ptr<bool> pamElasticBillingEnabled_ {};
        // The Privileged Access Management (PAM) license status.
        shared_ptr<string> pamLicenseStatus_ {};
        // The number of active users in the subscription plan.
        shared_ptr<int64_t> prepaidActiveUserNumber_ {};
        // The user quota of the license.
        shared_ptr<int64_t> userQuota_ {};
      };

      virtual bool empty() const override { return this->edition_ == nullptr
        && this->endTime_ == nullptr && this->instanceLicenseDetail_ == nullptr && this->licenseChargeType_ == nullptr && this->licenseConfigJson_ == nullptr && this->licenseCreateTime_ == nullptr
        && this->licenseId_ == nullptr && this->licenseStatus_ == nullptr && this->purchaseChannel_ == nullptr && this->purchaseInstanceId_ == nullptr && this->startTime_ == nullptr
        && this->userQuota_ == nullptr; };
      // edition Field Functions 
      bool hasEdition() const { return this->edition_ != nullptr;};
      void deleteEdition() { this->edition_ = nullptr;};
      inline string getEdition() const { DARABONBA_PTR_GET_DEFAULT(edition_, "") };
      inline License& setEdition(string edition) { DARABONBA_PTR_SET_VALUE(edition_, edition) };


      // endTime Field Functions 
      bool hasEndTime() const { return this->endTime_ != nullptr;};
      void deleteEndTime() { this->endTime_ = nullptr;};
      inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
      inline License& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


      // instanceLicenseDetail Field Functions 
      bool hasInstanceLicenseDetail() const { return this->instanceLicenseDetail_ != nullptr;};
      void deleteInstanceLicenseDetail() { this->instanceLicenseDetail_ = nullptr;};
      inline const License::InstanceLicenseDetail & getInstanceLicenseDetail() const { DARABONBA_PTR_GET_CONST(instanceLicenseDetail_, License::InstanceLicenseDetail) };
      inline License::InstanceLicenseDetail getInstanceLicenseDetail() { DARABONBA_PTR_GET(instanceLicenseDetail_, License::InstanceLicenseDetail) };
      inline License& setInstanceLicenseDetail(const License::InstanceLicenseDetail & instanceLicenseDetail) { DARABONBA_PTR_SET_VALUE(instanceLicenseDetail_, instanceLicenseDetail) };
      inline License& setInstanceLicenseDetail(License::InstanceLicenseDetail && instanceLicenseDetail) { DARABONBA_PTR_SET_RVALUE(instanceLicenseDetail_, instanceLicenseDetail) };


      // licenseChargeType Field Functions 
      bool hasLicenseChargeType() const { return this->licenseChargeType_ != nullptr;};
      void deleteLicenseChargeType() { this->licenseChargeType_ = nullptr;};
      inline string getLicenseChargeType() const { DARABONBA_PTR_GET_DEFAULT(licenseChargeType_, "") };
      inline License& setLicenseChargeType(string licenseChargeType) { DARABONBA_PTR_SET_VALUE(licenseChargeType_, licenseChargeType) };


      // licenseConfigJson Field Functions 
      bool hasLicenseConfigJson() const { return this->licenseConfigJson_ != nullptr;};
      void deleteLicenseConfigJson() { this->licenseConfigJson_ = nullptr;};
      inline string getLicenseConfigJson() const { DARABONBA_PTR_GET_DEFAULT(licenseConfigJson_, "") };
      inline License& setLicenseConfigJson(string licenseConfigJson) { DARABONBA_PTR_SET_VALUE(licenseConfigJson_, licenseConfigJson) };


      // licenseCreateTime Field Functions 
      bool hasLicenseCreateTime() const { return this->licenseCreateTime_ != nullptr;};
      void deleteLicenseCreateTime() { this->licenseCreateTime_ = nullptr;};
      inline int64_t getLicenseCreateTime() const { DARABONBA_PTR_GET_DEFAULT(licenseCreateTime_, 0L) };
      inline License& setLicenseCreateTime(int64_t licenseCreateTime) { DARABONBA_PTR_SET_VALUE(licenseCreateTime_, licenseCreateTime) };


      // licenseId Field Functions 
      bool hasLicenseId() const { return this->licenseId_ != nullptr;};
      void deleteLicenseId() { this->licenseId_ = nullptr;};
      inline string getLicenseId() const { DARABONBA_PTR_GET_DEFAULT(licenseId_, "") };
      inline License& setLicenseId(string licenseId) { DARABONBA_PTR_SET_VALUE(licenseId_, licenseId) };


      // licenseStatus Field Functions 
      bool hasLicenseStatus() const { return this->licenseStatus_ != nullptr;};
      void deleteLicenseStatus() { this->licenseStatus_ = nullptr;};
      inline string getLicenseStatus() const { DARABONBA_PTR_GET_DEFAULT(licenseStatus_, "") };
      inline License& setLicenseStatus(string licenseStatus) { DARABONBA_PTR_SET_VALUE(licenseStatus_, licenseStatus) };


      // purchaseChannel Field Functions 
      bool hasPurchaseChannel() const { return this->purchaseChannel_ != nullptr;};
      void deletePurchaseChannel() { this->purchaseChannel_ = nullptr;};
      inline string getPurchaseChannel() const { DARABONBA_PTR_GET_DEFAULT(purchaseChannel_, "") };
      inline License& setPurchaseChannel(string purchaseChannel) { DARABONBA_PTR_SET_VALUE(purchaseChannel_, purchaseChannel) };


      // purchaseInstanceId Field Functions 
      bool hasPurchaseInstanceId() const { return this->purchaseInstanceId_ != nullptr;};
      void deletePurchaseInstanceId() { this->purchaseInstanceId_ = nullptr;};
      inline string getPurchaseInstanceId() const { DARABONBA_PTR_GET_DEFAULT(purchaseInstanceId_, "") };
      inline License& setPurchaseInstanceId(string purchaseInstanceId) { DARABONBA_PTR_SET_VALUE(purchaseInstanceId_, purchaseInstanceId) };


      // startTime Field Functions 
      bool hasStartTime() const { return this->startTime_ != nullptr;};
      void deleteStartTime() { this->startTime_ = nullptr;};
      inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
      inline License& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


      // userQuota Field Functions 
      bool hasUserQuota() const { return this->userQuota_ != nullptr;};
      void deleteUserQuota() { this->userQuota_ = nullptr;};
      inline int64_t getUserQuota() const { DARABONBA_PTR_GET_DEFAULT(userQuota_, 0L) };
      inline License& setUserQuota(int64_t userQuota) { DARABONBA_PTR_SET_VALUE(userQuota_, userQuota) };


    protected:
      // The edition of the license.
      shared_ptr<string> edition_ {};
      // The end date of the license validity period. The value is a UNIX timestamp.
      shared_ptr<int64_t> endTime_ {};
      // The detailed license information of the instance.
      shared_ptr<License::InstanceLicenseDetail> instanceLicenseDetail_ {};
      // The billing method of the license.
      shared_ptr<string> licenseChargeType_ {};
      // The JSON string of the detailed license configuration.
      shared_ptr<string> licenseConfigJson_ {};
      // The creation time of the license. The value is a UNIX timestamp.
      shared_ptr<int64_t> licenseCreateTime_ {};
      // The unique identifier of the license.
      shared_ptr<string> licenseId_ {};
      // The status of the license.
      shared_ptr<string> licenseStatus_ {};
      // The purchase channel of the license.
      shared_ptr<string> purchaseChannel_ {};
      // The unique identifier of the external commodity corresponding to the license.
      shared_ptr<string> purchaseInstanceId_ {};
      // The start date of the license validity period. The value is a UNIX timestamp.
      shared_ptr<int64_t> startTime_ {};
      // The user quota of the license.
      shared_ptr<int64_t> userQuota_ {};
    };

    virtual bool empty() const override { return this->license_ == nullptr
        && this->requestId_ == nullptr; };
    // license Field Functions 
    bool hasLicense() const { return this->license_ != nullptr;};
    void deleteLicense() { this->license_ = nullptr;};
    inline const GetInstanceLicenseResponseBody::License & getLicense() const { DARABONBA_PTR_GET_CONST(license_, GetInstanceLicenseResponseBody::License) };
    inline GetInstanceLicenseResponseBody::License getLicense() { DARABONBA_PTR_GET(license_, GetInstanceLicenseResponseBody::License) };
    inline GetInstanceLicenseResponseBody& setLicense(const GetInstanceLicenseResponseBody::License & license) { DARABONBA_PTR_SET_VALUE(license_, license) };
    inline GetInstanceLicenseResponseBody& setLicense(GetInstanceLicenseResponseBody::License && license) { DARABONBA_PTR_SET_RVALUE(license_, license) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetInstanceLicenseResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The license information.
    shared_ptr<GetInstanceLicenseResponseBody::License> license_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eiam20211201
#endif
