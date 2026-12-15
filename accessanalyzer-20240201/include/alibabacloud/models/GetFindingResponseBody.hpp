// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETFINDINGRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETFINDINGRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AccessAnalyzer20240201
{
namespace Models
{
  class GetFindingResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetFindingResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Finding, finding_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetFindingResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Finding, finding_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetFindingResponseBody() = default ;
    GetFindingResponseBody(const GetFindingResponseBody &) = default ;
    GetFindingResponseBody(GetFindingResponseBody &&) = default ;
    GetFindingResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetFindingResponseBody() = default ;
    GetFindingResponseBody& operator=(const GetFindingResponseBody &) = default ;
    GetFindingResponseBody& operator=(GetFindingResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Finding : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Finding& obj) { 
        DARABONBA_PTR_TO_JSON(AnalyzedTime, analyzedTime_);
        DARABONBA_PTR_TO_JSON(CreatedTime, createdTime_);
        DARABONBA_PTR_TO_JSON(Error, error_);
        DARABONBA_PTR_TO_JSON(FindingDetail, findingDetail_);
        DARABONBA_PTR_TO_JSON(FindingType, findingType_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(ResourceArn, resourceArn_);
        DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
        DARABONBA_PTR_TO_JSON(ResourceType, resourceType_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(UpdatedTime, updatedTime_);
      };
      friend void from_json(const Darabonba::Json& j, Finding& obj) { 
        DARABONBA_PTR_FROM_JSON(AnalyzedTime, analyzedTime_);
        DARABONBA_PTR_FROM_JSON(CreatedTime, createdTime_);
        DARABONBA_PTR_FROM_JSON(Error, error_);
        DARABONBA_PTR_FROM_JSON(FindingDetail, findingDetail_);
        DARABONBA_PTR_FROM_JSON(FindingType, findingType_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(ResourceArn, resourceArn_);
        DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
        DARABONBA_PTR_FROM_JSON(ResourceType, resourceType_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(UpdatedTime, updatedTime_);
      };
      Finding() = default ;
      Finding(const Finding &) = default ;
      Finding(Finding &&) = default ;
      Finding(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Finding() = default ;
      Finding& operator=(const Finding &) = default ;
      Finding& operator=(Finding &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class FindingDetail : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const FindingDetail& obj) { 
          DARABONBA_PTR_TO_JSON(ExternalAccessDetail, externalAccessDetail_);
          DARABONBA_PTR_TO_JSON(InactiveRoleDetail, inactiveRoleDetail_);
          DARABONBA_PTR_TO_JSON(InactiveUserDetail, inactiveUserDetail_);
          DARABONBA_PTR_TO_JSON(OverPrivilegedRoleDetail, overPrivilegedRoleDetail_);
          DARABONBA_PTR_TO_JSON(OverPrivilegedUserDetail, overPrivilegedUserDetail_);
          DARABONBA_PTR_TO_JSON(PrivilegeEscalationRoleDetail, privilegeEscalationRoleDetail_);
          DARABONBA_PTR_TO_JSON(PrivilegeEscalationUserDetail, privilegeEscalationUserDetail_);
          DARABONBA_PTR_TO_JSON(SuperRoleDetail, superRoleDetail_);
          DARABONBA_PTR_TO_JSON(SuperUserDetail, superUserDetail_);
        };
        friend void from_json(const Darabonba::Json& j, FindingDetail& obj) { 
          DARABONBA_PTR_FROM_JSON(ExternalAccessDetail, externalAccessDetail_);
          DARABONBA_PTR_FROM_JSON(InactiveRoleDetail, inactiveRoleDetail_);
          DARABONBA_PTR_FROM_JSON(InactiveUserDetail, inactiveUserDetail_);
          DARABONBA_PTR_FROM_JSON(OverPrivilegedRoleDetail, overPrivilegedRoleDetail_);
          DARABONBA_PTR_FROM_JSON(OverPrivilegedUserDetail, overPrivilegedUserDetail_);
          DARABONBA_PTR_FROM_JSON(PrivilegeEscalationRoleDetail, privilegeEscalationRoleDetail_);
          DARABONBA_PTR_FROM_JSON(PrivilegeEscalationUserDetail, privilegeEscalationUserDetail_);
          DARABONBA_PTR_FROM_JSON(SuperRoleDetail, superRoleDetail_);
          DARABONBA_PTR_FROM_JSON(SuperUserDetail, superUserDetail_);
        };
        FindingDetail() = default ;
        FindingDetail(const FindingDetail &) = default ;
        FindingDetail(FindingDetail &&) = default ;
        FindingDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~FindingDetail() = default ;
        FindingDetail& operator=(const FindingDetail &) = default ;
        FindingDetail& operator=(FindingDetail &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class SuperUserDetail : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const SuperUserDetail& obj) { 
            DARABONBA_PTR_TO_JSON(IdentityDetail, identityDetail_);
            DARABONBA_PTR_TO_JSON(ServiceDetails, serviceDetails_);
            DARABONBA_PTR_TO_JSON(ServiceSummary, serviceSummary_);
          };
          friend void from_json(const Darabonba::Json& j, SuperUserDetail& obj) { 
            DARABONBA_PTR_FROM_JSON(IdentityDetail, identityDetail_);
            DARABONBA_PTR_FROM_JSON(ServiceDetails, serviceDetails_);
            DARABONBA_PTR_FROM_JSON(ServiceSummary, serviceSummary_);
          };
          SuperUserDetail() = default ;
          SuperUserDetail(const SuperUserDetail &) = default ;
          SuperUserDetail(SuperUserDetail &&) = default ;
          SuperUserDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~SuperUserDetail() = default ;
          SuperUserDetail& operator=(const SuperUserDetail &) = default ;
          SuperUserDetail& operator=(SuperUserDetail &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class ServiceSummary : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ServiceSummary& obj) { 
              DARABONBA_PTR_TO_JSON(Accessed, accessed_);
              DARABONBA_PTR_TO_JSON(Granted, granted_);
            };
            friend void from_json(const Darabonba::Json& j, ServiceSummary& obj) { 
              DARABONBA_PTR_FROM_JSON(Accessed, accessed_);
              DARABONBA_PTR_FROM_JSON(Granted, granted_);
            };
            ServiceSummary() = default ;
            ServiceSummary(const ServiceSummary &) = default ;
            ServiceSummary(ServiceSummary &&) = default ;
            ServiceSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ServiceSummary() = default ;
            ServiceSummary& operator=(const ServiceSummary &) = default ;
            ServiceSummary& operator=(ServiceSummary &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->accessed_ == nullptr
        && this->granted_ == nullptr; };
            // accessed Field Functions 
            bool hasAccessed() const { return this->accessed_ != nullptr;};
            void deleteAccessed() { this->accessed_ = nullptr;};
            inline int32_t getAccessed() const { DARABONBA_PTR_GET_DEFAULT(accessed_, 0) };
            inline ServiceSummary& setAccessed(int32_t accessed) { DARABONBA_PTR_SET_VALUE(accessed_, accessed) };


            // granted Field Functions 
            bool hasGranted() const { return this->granted_ != nullptr;};
            void deleteGranted() { this->granted_ = nullptr;};
            inline int32_t getGranted() const { DARABONBA_PTR_GET_DEFAULT(granted_, 0) };
            inline ServiceSummary& setGranted(int32_t granted) { DARABONBA_PTR_SET_VALUE(granted_, granted) };


          protected:
            // The number of cloud services accessed by the RAM identity within the calculation period.
            shared_ptr<int32_t> accessed_ {};
            // The number of cloud services accessible to the RAM identity.
            shared_ptr<int32_t> granted_ {};
          };

          class ServiceDetails : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ServiceDetails& obj) { 
              DARABONBA_PTR_TO_JSON(ActionDetails, actionDetails_);
              DARABONBA_PTR_TO_JSON(ActionSummary, actionSummary_);
              DARABONBA_PTR_TO_JSON(LastAccessedTime, lastAccessedTime_);
              DARABONBA_PTR_TO_JSON(RAMCode, RAMCode_);
              DARABONBA_PTR_TO_JSON(ServiceCodes, serviceCodes_);
            };
            friend void from_json(const Darabonba::Json& j, ServiceDetails& obj) { 
              DARABONBA_PTR_FROM_JSON(ActionDetails, actionDetails_);
              DARABONBA_PTR_FROM_JSON(ActionSummary, actionSummary_);
              DARABONBA_PTR_FROM_JSON(LastAccessedTime, lastAccessedTime_);
              DARABONBA_PTR_FROM_JSON(RAMCode, RAMCode_);
              DARABONBA_PTR_FROM_JSON(ServiceCodes, serviceCodes_);
            };
            ServiceDetails() = default ;
            ServiceDetails(const ServiceDetails &) = default ;
            ServiceDetails(ServiceDetails &&) = default ;
            ServiceDetails(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ServiceDetails() = default ;
            ServiceDetails& operator=(const ServiceDetails &) = default ;
            ServiceDetails& operator=(ServiceDetails &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class ActionSummary : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const ActionSummary& obj) { 
                DARABONBA_PTR_TO_JSON(Accessed, accessed_);
                DARABONBA_PTR_TO_JSON(Granted, granted_);
              };
              friend void from_json(const Darabonba::Json& j, ActionSummary& obj) { 
                DARABONBA_PTR_FROM_JSON(Accessed, accessed_);
                DARABONBA_PTR_FROM_JSON(Granted, granted_);
              };
              ActionSummary() = default ;
              ActionSummary(const ActionSummary &) = default ;
              ActionSummary(ActionSummary &&) = default ;
              ActionSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~ActionSummary() = default ;
              ActionSummary& operator=(const ActionSummary &) = default ;
              ActionSummary& operator=(ActionSummary &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->accessed_ == nullptr
        && this->granted_ == nullptr; };
              // accessed Field Functions 
              bool hasAccessed() const { return this->accessed_ != nullptr;};
              void deleteAccessed() { this->accessed_ = nullptr;};
              inline int32_t getAccessed() const { DARABONBA_PTR_GET_DEFAULT(accessed_, 0) };
              inline ActionSummary& setAccessed(int32_t accessed) { DARABONBA_PTR_SET_VALUE(accessed_, accessed) };


              // granted Field Functions 
              bool hasGranted() const { return this->granted_ != nullptr;};
              void deleteGranted() { this->granted_ = nullptr;};
              inline int32_t getGranted() const { DARABONBA_PTR_GET_DEFAULT(granted_, 0) };
              inline ActionSummary& setGranted(int32_t granted) { DARABONBA_PTR_SET_VALUE(granted_, granted) };


            protected:
              // The number of actions accessed by the RAM identity under the service within the calculation period.
              shared_ptr<int32_t> accessed_ {};
              // The operations that the RAM identity can access under this service.
              shared_ptr<int32_t> granted_ {};
            };

            class ActionDetails : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const ActionDetails& obj) { 
                DARABONBA_PTR_TO_JSON(ActionName, actionName_);
                DARABONBA_PTR_TO_JSON(IsPrivilege, isPrivilege_);
                DARABONBA_PTR_TO_JSON(LastAccessedTime, lastAccessedTime_);
              };
              friend void from_json(const Darabonba::Json& j, ActionDetails& obj) { 
                DARABONBA_PTR_FROM_JSON(ActionName, actionName_);
                DARABONBA_PTR_FROM_JSON(IsPrivilege, isPrivilege_);
                DARABONBA_PTR_FROM_JSON(LastAccessedTime, lastAccessedTime_);
              };
              ActionDetails() = default ;
              ActionDetails(const ActionDetails &) = default ;
              ActionDetails(ActionDetails &&) = default ;
              ActionDetails(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~ActionDetails() = default ;
              ActionDetails& operator=(const ActionDetails &) = default ;
              ActionDetails& operator=(ActionDetails &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->actionName_ == nullptr
        && this->isPrivilege_ == nullptr && this->lastAccessedTime_ == nullptr; };
              // actionName Field Functions 
              bool hasActionName() const { return this->actionName_ != nullptr;};
              void deleteActionName() { this->actionName_ = nullptr;};
              inline string getActionName() const { DARABONBA_PTR_GET_DEFAULT(actionName_, "") };
              inline ActionDetails& setActionName(string actionName) { DARABONBA_PTR_SET_VALUE(actionName_, actionName) };


              // isPrivilege Field Functions 
              bool hasIsPrivilege() const { return this->isPrivilege_ != nullptr;};
              void deleteIsPrivilege() { this->isPrivilege_ = nullptr;};
              inline bool getIsPrivilege() const { DARABONBA_PTR_GET_DEFAULT(isPrivilege_, false) };
              inline ActionDetails& setIsPrivilege(bool isPrivilege) { DARABONBA_PTR_SET_VALUE(isPrivilege_, isPrivilege) };


              // lastAccessedTime Field Functions 
              bool hasLastAccessedTime() const { return this->lastAccessedTime_ != nullptr;};
              void deleteLastAccessedTime() { this->lastAccessedTime_ = nullptr;};
              inline string getLastAccessedTime() const { DARABONBA_PTR_GET_DEFAULT(lastAccessedTime_, "") };
              inline ActionDetails& setLastAccessedTime(string lastAccessedTime) { DARABONBA_PTR_SET_VALUE(lastAccessedTime_, lastAccessedTime) };


            protected:
              // The action information of the cloud service.
              shared_ptr<string> actionName_ {};
              // Indicates whether the action is a privileged action.
              shared_ptr<bool> isPrivilege_ {};
              // The date and time when the RAM identity last attempted to access the action. The time is in ISO 8601 format and the UTC time zone.
              shared_ptr<string> lastAccessedTime_ {};
            };

            virtual bool empty() const override { return this->actionDetails_ == nullptr
        && this->actionSummary_ == nullptr && this->lastAccessedTime_ == nullptr && this->RAMCode_ == nullptr && this->serviceCodes_ == nullptr; };
            // actionDetails Field Functions 
            bool hasActionDetails() const { return this->actionDetails_ != nullptr;};
            void deleteActionDetails() { this->actionDetails_ = nullptr;};
            inline const vector<ServiceDetails::ActionDetails> & getActionDetails() const { DARABONBA_PTR_GET_CONST(actionDetails_, vector<ServiceDetails::ActionDetails>) };
            inline vector<ServiceDetails::ActionDetails> getActionDetails() { DARABONBA_PTR_GET(actionDetails_, vector<ServiceDetails::ActionDetails>) };
            inline ServiceDetails& setActionDetails(const vector<ServiceDetails::ActionDetails> & actionDetails) { DARABONBA_PTR_SET_VALUE(actionDetails_, actionDetails) };
            inline ServiceDetails& setActionDetails(vector<ServiceDetails::ActionDetails> && actionDetails) { DARABONBA_PTR_SET_RVALUE(actionDetails_, actionDetails) };


            // actionSummary Field Functions 
            bool hasActionSummary() const { return this->actionSummary_ != nullptr;};
            void deleteActionSummary() { this->actionSummary_ = nullptr;};
            inline const ServiceDetails::ActionSummary & getActionSummary() const { DARABONBA_PTR_GET_CONST(actionSummary_, ServiceDetails::ActionSummary) };
            inline ServiceDetails::ActionSummary getActionSummary() { DARABONBA_PTR_GET(actionSummary_, ServiceDetails::ActionSummary) };
            inline ServiceDetails& setActionSummary(const ServiceDetails::ActionSummary & actionSummary) { DARABONBA_PTR_SET_VALUE(actionSummary_, actionSummary) };
            inline ServiceDetails& setActionSummary(ServiceDetails::ActionSummary && actionSummary) { DARABONBA_PTR_SET_RVALUE(actionSummary_, actionSummary) };


            // lastAccessedTime Field Functions 
            bool hasLastAccessedTime() const { return this->lastAccessedTime_ != nullptr;};
            void deleteLastAccessedTime() { this->lastAccessedTime_ = nullptr;};
            inline string getLastAccessedTime() const { DARABONBA_PTR_GET_DEFAULT(lastAccessedTime_, "") };
            inline ServiceDetails& setLastAccessedTime(string lastAccessedTime) { DARABONBA_PTR_SET_VALUE(lastAccessedTime_, lastAccessedTime) };


            // RAMCode Field Functions 
            bool hasRAMCode() const { return this->RAMCode_ != nullptr;};
            void deleteRAMCode() { this->RAMCode_ = nullptr;};
            inline string getRAMCode() const { DARABONBA_PTR_GET_DEFAULT(RAMCode_, "") };
            inline ServiceDetails& setRAMCode(string RAMCode) { DARABONBA_PTR_SET_VALUE(RAMCode_, RAMCode) };


            // serviceCodes Field Functions 
            bool hasServiceCodes() const { return this->serviceCodes_ != nullptr;};
            void deleteServiceCodes() { this->serviceCodes_ = nullptr;};
            inline const vector<string> & getServiceCodes() const { DARABONBA_PTR_GET_CONST(serviceCodes_, vector<string>) };
            inline vector<string> getServiceCodes() { DARABONBA_PTR_GET(serviceCodes_, vector<string>) };
            inline ServiceDetails& setServiceCodes(const vector<string> & serviceCodes) { DARABONBA_PTR_SET_VALUE(serviceCodes_, serviceCodes) };
            inline ServiceDetails& setServiceCodes(vector<string> && serviceCodes) { DARABONBA_PTR_SET_RVALUE(serviceCodes_, serviceCodes) };


          protected:
            // The list of details about the actions accessible to the RAM identity under the service.
            shared_ptr<vector<ServiceDetails::ActionDetails>> actionDetails_ {};
            // The number of actions accessible to and accessed by the RAM identity under the service.
            shared_ptr<ServiceDetails::ActionSummary> actionSummary_ {};
            // The date and time when the RAM identity last attempted to access the service. The time is in ISO 8601 format and the UTC time zone.
            shared_ptr<string> lastAccessedTime_ {};
            // The RAM code of the cloud service.
            shared_ptr<string> RAMCode_ {};
            // The list of associated cloud service codes.
            shared_ptr<vector<string>> serviceCodes_ {};
          };

          class IdentityDetail : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const IdentityDetail& obj) { 
              DARABONBA_PTR_TO_JSON(CreatedTime, createdTime_);
              DARABONBA_PTR_TO_JSON(Id, id_);
              DARABONBA_PTR_TO_JSON(LastActiveTime, lastActiveTime_);
            };
            friend void from_json(const Darabonba::Json& j, IdentityDetail& obj) { 
              DARABONBA_PTR_FROM_JSON(CreatedTime, createdTime_);
              DARABONBA_PTR_FROM_JSON(Id, id_);
              DARABONBA_PTR_FROM_JSON(LastActiveTime, lastActiveTime_);
            };
            IdentityDetail() = default ;
            IdentityDetail(const IdentityDetail &) = default ;
            IdentityDetail(IdentityDetail &&) = default ;
            IdentityDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~IdentityDetail() = default ;
            IdentityDetail& operator=(const IdentityDetail &) = default ;
            IdentityDetail& operator=(IdentityDetail &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->createdTime_ == nullptr
        && this->id_ == nullptr && this->lastActiveTime_ == nullptr; };
            // createdTime Field Functions 
            bool hasCreatedTime() const { return this->createdTime_ != nullptr;};
            void deleteCreatedTime() { this->createdTime_ = nullptr;};
            inline string getCreatedTime() const { DARABONBA_PTR_GET_DEFAULT(createdTime_, "") };
            inline IdentityDetail& setCreatedTime(string createdTime) { DARABONBA_PTR_SET_VALUE(createdTime_, createdTime) };


            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
            inline IdentityDetail& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


            // lastActiveTime Field Functions 
            bool hasLastActiveTime() const { return this->lastActiveTime_ != nullptr;};
            void deleteLastActiveTime() { this->lastActiveTime_ = nullptr;};
            inline string getLastActiveTime() const { DARABONBA_PTR_GET_DEFAULT(lastActiveTime_, "") };
            inline IdentityDetail& setLastActiveTime(string lastActiveTime) { DARABONBA_PTR_SET_VALUE(lastActiveTime_, lastActiveTime) };


          protected:
            // The time when the identity (RAM user or role) was created. The time is in ISO 8601 format and the UTC time zone.
            shared_ptr<string> createdTime_ {};
            // The unique ID of the identity.
            shared_ptr<string> id_ {};
            // The time when the identity was last active. The time is in ISO 8601 format and the UTC time zone.
            shared_ptr<string> lastActiveTime_ {};
          };

          virtual bool empty() const override { return this->identityDetail_ == nullptr
        && this->serviceDetails_ == nullptr && this->serviceSummary_ == nullptr; };
          // identityDetail Field Functions 
          bool hasIdentityDetail() const { return this->identityDetail_ != nullptr;};
          void deleteIdentityDetail() { this->identityDetail_ = nullptr;};
          inline const SuperUserDetail::IdentityDetail & getIdentityDetail() const { DARABONBA_PTR_GET_CONST(identityDetail_, SuperUserDetail::IdentityDetail) };
          inline SuperUserDetail::IdentityDetail getIdentityDetail() { DARABONBA_PTR_GET(identityDetail_, SuperUserDetail::IdentityDetail) };
          inline SuperUserDetail& setIdentityDetail(const SuperUserDetail::IdentityDetail & identityDetail) { DARABONBA_PTR_SET_VALUE(identityDetail_, identityDetail) };
          inline SuperUserDetail& setIdentityDetail(SuperUserDetail::IdentityDetail && identityDetail) { DARABONBA_PTR_SET_RVALUE(identityDetail_, identityDetail) };


          // serviceDetails Field Functions 
          bool hasServiceDetails() const { return this->serviceDetails_ != nullptr;};
          void deleteServiceDetails() { this->serviceDetails_ = nullptr;};
          inline const vector<SuperUserDetail::ServiceDetails> & getServiceDetails() const { DARABONBA_PTR_GET_CONST(serviceDetails_, vector<SuperUserDetail::ServiceDetails>) };
          inline vector<SuperUserDetail::ServiceDetails> getServiceDetails() { DARABONBA_PTR_GET(serviceDetails_, vector<SuperUserDetail::ServiceDetails>) };
          inline SuperUserDetail& setServiceDetails(const vector<SuperUserDetail::ServiceDetails> & serviceDetails) { DARABONBA_PTR_SET_VALUE(serviceDetails_, serviceDetails) };
          inline SuperUserDetail& setServiceDetails(vector<SuperUserDetail::ServiceDetails> && serviceDetails) { DARABONBA_PTR_SET_RVALUE(serviceDetails_, serviceDetails) };


          // serviceSummary Field Functions 
          bool hasServiceSummary() const { return this->serviceSummary_ != nullptr;};
          void deleteServiceSummary() { this->serviceSummary_ = nullptr;};
          inline const SuperUserDetail::ServiceSummary & getServiceSummary() const { DARABONBA_PTR_GET_CONST(serviceSummary_, SuperUserDetail::ServiceSummary) };
          inline SuperUserDetail::ServiceSummary getServiceSummary() { DARABONBA_PTR_GET(serviceSummary_, SuperUserDetail::ServiceSummary) };
          inline SuperUserDetail& setServiceSummary(const SuperUserDetail::ServiceSummary & serviceSummary) { DARABONBA_PTR_SET_VALUE(serviceSummary_, serviceSummary) };
          inline SuperUserDetail& setServiceSummary(SuperUserDetail::ServiceSummary && serviceSummary) { DARABONBA_PTR_SET_RVALUE(serviceSummary_, serviceSummary) };


        protected:
          // The identity details.
          shared_ptr<SuperUserDetail::IdentityDetail> identityDetail_ {};
          // The list of details about the services accessible to the RAM identity.
          shared_ptr<vector<SuperUserDetail::ServiceDetails>> serviceDetails_ {};
          // The number of services accessible to and accessed by the RAM identity.
          shared_ptr<SuperUserDetail::ServiceSummary> serviceSummary_ {};
        };

        class SuperRoleDetail : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const SuperRoleDetail& obj) { 
            DARABONBA_PTR_TO_JSON(IdentityDetail, identityDetail_);
            DARABONBA_PTR_TO_JSON(ServiceDetails, serviceDetails_);
            DARABONBA_PTR_TO_JSON(ServiceSummary, serviceSummary_);
          };
          friend void from_json(const Darabonba::Json& j, SuperRoleDetail& obj) { 
            DARABONBA_PTR_FROM_JSON(IdentityDetail, identityDetail_);
            DARABONBA_PTR_FROM_JSON(ServiceDetails, serviceDetails_);
            DARABONBA_PTR_FROM_JSON(ServiceSummary, serviceSummary_);
          };
          SuperRoleDetail() = default ;
          SuperRoleDetail(const SuperRoleDetail &) = default ;
          SuperRoleDetail(SuperRoleDetail &&) = default ;
          SuperRoleDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~SuperRoleDetail() = default ;
          SuperRoleDetail& operator=(const SuperRoleDetail &) = default ;
          SuperRoleDetail& operator=(SuperRoleDetail &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class ServiceSummary : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ServiceSummary& obj) { 
              DARABONBA_PTR_TO_JSON(Accessed, accessed_);
              DARABONBA_PTR_TO_JSON(Granted, granted_);
            };
            friend void from_json(const Darabonba::Json& j, ServiceSummary& obj) { 
              DARABONBA_PTR_FROM_JSON(Accessed, accessed_);
              DARABONBA_PTR_FROM_JSON(Granted, granted_);
            };
            ServiceSummary() = default ;
            ServiceSummary(const ServiceSummary &) = default ;
            ServiceSummary(ServiceSummary &&) = default ;
            ServiceSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ServiceSummary() = default ;
            ServiceSummary& operator=(const ServiceSummary &) = default ;
            ServiceSummary& operator=(ServiceSummary &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->accessed_ == nullptr
        && this->granted_ == nullptr; };
            // accessed Field Functions 
            bool hasAccessed() const { return this->accessed_ != nullptr;};
            void deleteAccessed() { this->accessed_ = nullptr;};
            inline int32_t getAccessed() const { DARABONBA_PTR_GET_DEFAULT(accessed_, 0) };
            inline ServiceSummary& setAccessed(int32_t accessed) { DARABONBA_PTR_SET_VALUE(accessed_, accessed) };


            // granted Field Functions 
            bool hasGranted() const { return this->granted_ != nullptr;};
            void deleteGranted() { this->granted_ = nullptr;};
            inline int32_t getGranted() const { DARABONBA_PTR_GET_DEFAULT(granted_, 0) };
            inline ServiceSummary& setGranted(int32_t granted) { DARABONBA_PTR_SET_VALUE(granted_, granted) };


          protected:
            // The number of cloud services accessed by the RAM identity within the calculation period.
            shared_ptr<int32_t> accessed_ {};
            // The number of cloud services accessible to the RAM identity.
            shared_ptr<int32_t> granted_ {};
          };

          class ServiceDetails : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ServiceDetails& obj) { 
              DARABONBA_PTR_TO_JSON(ActionDetails, actionDetails_);
              DARABONBA_PTR_TO_JSON(ActionSummary, actionSummary_);
              DARABONBA_PTR_TO_JSON(LastAccessedTime, lastAccessedTime_);
              DARABONBA_PTR_TO_JSON(RAMCode, RAMCode_);
              DARABONBA_PTR_TO_JSON(ServiceCodes, serviceCodes_);
            };
            friend void from_json(const Darabonba::Json& j, ServiceDetails& obj) { 
              DARABONBA_PTR_FROM_JSON(ActionDetails, actionDetails_);
              DARABONBA_PTR_FROM_JSON(ActionSummary, actionSummary_);
              DARABONBA_PTR_FROM_JSON(LastAccessedTime, lastAccessedTime_);
              DARABONBA_PTR_FROM_JSON(RAMCode, RAMCode_);
              DARABONBA_PTR_FROM_JSON(ServiceCodes, serviceCodes_);
            };
            ServiceDetails() = default ;
            ServiceDetails(const ServiceDetails &) = default ;
            ServiceDetails(ServiceDetails &&) = default ;
            ServiceDetails(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ServiceDetails() = default ;
            ServiceDetails& operator=(const ServiceDetails &) = default ;
            ServiceDetails& operator=(ServiceDetails &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class ActionSummary : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const ActionSummary& obj) { 
                DARABONBA_PTR_TO_JSON(Accessed, accessed_);
                DARABONBA_PTR_TO_JSON(Granted, granted_);
              };
              friend void from_json(const Darabonba::Json& j, ActionSummary& obj) { 
                DARABONBA_PTR_FROM_JSON(Accessed, accessed_);
                DARABONBA_PTR_FROM_JSON(Granted, granted_);
              };
              ActionSummary() = default ;
              ActionSummary(const ActionSummary &) = default ;
              ActionSummary(ActionSummary &&) = default ;
              ActionSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~ActionSummary() = default ;
              ActionSummary& operator=(const ActionSummary &) = default ;
              ActionSummary& operator=(ActionSummary &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->accessed_ == nullptr
        && this->granted_ == nullptr; };
              // accessed Field Functions 
              bool hasAccessed() const { return this->accessed_ != nullptr;};
              void deleteAccessed() { this->accessed_ = nullptr;};
              inline int32_t getAccessed() const { DARABONBA_PTR_GET_DEFAULT(accessed_, 0) };
              inline ActionSummary& setAccessed(int32_t accessed) { DARABONBA_PTR_SET_VALUE(accessed_, accessed) };


              // granted Field Functions 
              bool hasGranted() const { return this->granted_ != nullptr;};
              void deleteGranted() { this->granted_ = nullptr;};
              inline int32_t getGranted() const { DARABONBA_PTR_GET_DEFAULT(granted_, 0) };
              inline ActionSummary& setGranted(int32_t granted) { DARABONBA_PTR_SET_VALUE(granted_, granted) };


            protected:
              // The number of actions accessed by the RAM identity under the service within the calculation period.
              shared_ptr<int32_t> accessed_ {};
              // The operations that the RAM identity can access under this service.
              shared_ptr<int32_t> granted_ {};
            };

            class ActionDetails : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const ActionDetails& obj) { 
                DARABONBA_PTR_TO_JSON(ActionName, actionName_);
                DARABONBA_PTR_TO_JSON(IsPrivilege, isPrivilege_);
                DARABONBA_PTR_TO_JSON(LastAccessedTime, lastAccessedTime_);
              };
              friend void from_json(const Darabonba::Json& j, ActionDetails& obj) { 
                DARABONBA_PTR_FROM_JSON(ActionName, actionName_);
                DARABONBA_PTR_FROM_JSON(IsPrivilege, isPrivilege_);
                DARABONBA_PTR_FROM_JSON(LastAccessedTime, lastAccessedTime_);
              };
              ActionDetails() = default ;
              ActionDetails(const ActionDetails &) = default ;
              ActionDetails(ActionDetails &&) = default ;
              ActionDetails(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~ActionDetails() = default ;
              ActionDetails& operator=(const ActionDetails &) = default ;
              ActionDetails& operator=(ActionDetails &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->actionName_ == nullptr
        && this->isPrivilege_ == nullptr && this->lastAccessedTime_ == nullptr; };
              // actionName Field Functions 
              bool hasActionName() const { return this->actionName_ != nullptr;};
              void deleteActionName() { this->actionName_ = nullptr;};
              inline string getActionName() const { DARABONBA_PTR_GET_DEFAULT(actionName_, "") };
              inline ActionDetails& setActionName(string actionName) { DARABONBA_PTR_SET_VALUE(actionName_, actionName) };


              // isPrivilege Field Functions 
              bool hasIsPrivilege() const { return this->isPrivilege_ != nullptr;};
              void deleteIsPrivilege() { this->isPrivilege_ = nullptr;};
              inline bool getIsPrivilege() const { DARABONBA_PTR_GET_DEFAULT(isPrivilege_, false) };
              inline ActionDetails& setIsPrivilege(bool isPrivilege) { DARABONBA_PTR_SET_VALUE(isPrivilege_, isPrivilege) };


              // lastAccessedTime Field Functions 
              bool hasLastAccessedTime() const { return this->lastAccessedTime_ != nullptr;};
              void deleteLastAccessedTime() { this->lastAccessedTime_ = nullptr;};
              inline string getLastAccessedTime() const { DARABONBA_PTR_GET_DEFAULT(lastAccessedTime_, "") };
              inline ActionDetails& setLastAccessedTime(string lastAccessedTime) { DARABONBA_PTR_SET_VALUE(lastAccessedTime_, lastAccessedTime) };


            protected:
              // The action information of the cloud service.
              shared_ptr<string> actionName_ {};
              // Indicates whether the action is a privileged action.
              shared_ptr<bool> isPrivilege_ {};
              // The date and time when the RAM identity last attempted to access the action. The time is in ISO 8601 format and the UTC time zone.
              shared_ptr<string> lastAccessedTime_ {};
            };

            virtual bool empty() const override { return this->actionDetails_ == nullptr
        && this->actionSummary_ == nullptr && this->lastAccessedTime_ == nullptr && this->RAMCode_ == nullptr && this->serviceCodes_ == nullptr; };
            // actionDetails Field Functions 
            bool hasActionDetails() const { return this->actionDetails_ != nullptr;};
            void deleteActionDetails() { this->actionDetails_ = nullptr;};
            inline const vector<ServiceDetails::ActionDetails> & getActionDetails() const { DARABONBA_PTR_GET_CONST(actionDetails_, vector<ServiceDetails::ActionDetails>) };
            inline vector<ServiceDetails::ActionDetails> getActionDetails() { DARABONBA_PTR_GET(actionDetails_, vector<ServiceDetails::ActionDetails>) };
            inline ServiceDetails& setActionDetails(const vector<ServiceDetails::ActionDetails> & actionDetails) { DARABONBA_PTR_SET_VALUE(actionDetails_, actionDetails) };
            inline ServiceDetails& setActionDetails(vector<ServiceDetails::ActionDetails> && actionDetails) { DARABONBA_PTR_SET_RVALUE(actionDetails_, actionDetails) };


            // actionSummary Field Functions 
            bool hasActionSummary() const { return this->actionSummary_ != nullptr;};
            void deleteActionSummary() { this->actionSummary_ = nullptr;};
            inline const ServiceDetails::ActionSummary & getActionSummary() const { DARABONBA_PTR_GET_CONST(actionSummary_, ServiceDetails::ActionSummary) };
            inline ServiceDetails::ActionSummary getActionSummary() { DARABONBA_PTR_GET(actionSummary_, ServiceDetails::ActionSummary) };
            inline ServiceDetails& setActionSummary(const ServiceDetails::ActionSummary & actionSummary) { DARABONBA_PTR_SET_VALUE(actionSummary_, actionSummary) };
            inline ServiceDetails& setActionSummary(ServiceDetails::ActionSummary && actionSummary) { DARABONBA_PTR_SET_RVALUE(actionSummary_, actionSummary) };


            // lastAccessedTime Field Functions 
            bool hasLastAccessedTime() const { return this->lastAccessedTime_ != nullptr;};
            void deleteLastAccessedTime() { this->lastAccessedTime_ = nullptr;};
            inline string getLastAccessedTime() const { DARABONBA_PTR_GET_DEFAULT(lastAccessedTime_, "") };
            inline ServiceDetails& setLastAccessedTime(string lastAccessedTime) { DARABONBA_PTR_SET_VALUE(lastAccessedTime_, lastAccessedTime) };


            // RAMCode Field Functions 
            bool hasRAMCode() const { return this->RAMCode_ != nullptr;};
            void deleteRAMCode() { this->RAMCode_ = nullptr;};
            inline string getRAMCode() const { DARABONBA_PTR_GET_DEFAULT(RAMCode_, "") };
            inline ServiceDetails& setRAMCode(string RAMCode) { DARABONBA_PTR_SET_VALUE(RAMCode_, RAMCode) };


            // serviceCodes Field Functions 
            bool hasServiceCodes() const { return this->serviceCodes_ != nullptr;};
            void deleteServiceCodes() { this->serviceCodes_ = nullptr;};
            inline const vector<string> & getServiceCodes() const { DARABONBA_PTR_GET_CONST(serviceCodes_, vector<string>) };
            inline vector<string> getServiceCodes() { DARABONBA_PTR_GET(serviceCodes_, vector<string>) };
            inline ServiceDetails& setServiceCodes(const vector<string> & serviceCodes) { DARABONBA_PTR_SET_VALUE(serviceCodes_, serviceCodes) };
            inline ServiceDetails& setServiceCodes(vector<string> && serviceCodes) { DARABONBA_PTR_SET_RVALUE(serviceCodes_, serviceCodes) };


          protected:
            // The list of details about the actions accessible to the RAM identity under the service.
            shared_ptr<vector<ServiceDetails::ActionDetails>> actionDetails_ {};
            // The number of actions accessible to and accessed by the RAM identity under the service.
            shared_ptr<ServiceDetails::ActionSummary> actionSummary_ {};
            // The date and time when the RAM identity last attempted to access the service. The time is in ISO 8601 format and the UTC time zone.
            shared_ptr<string> lastAccessedTime_ {};
            // The RAM code of the cloud service.
            shared_ptr<string> RAMCode_ {};
            // The list of associated cloud service codes.
            shared_ptr<vector<string>> serviceCodes_ {};
          };

          class IdentityDetail : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const IdentityDetail& obj) { 
              DARABONBA_PTR_TO_JSON(CreatedTime, createdTime_);
              DARABONBA_PTR_TO_JSON(Id, id_);
              DARABONBA_PTR_TO_JSON(LastActiveTime, lastActiveTime_);
            };
            friend void from_json(const Darabonba::Json& j, IdentityDetail& obj) { 
              DARABONBA_PTR_FROM_JSON(CreatedTime, createdTime_);
              DARABONBA_PTR_FROM_JSON(Id, id_);
              DARABONBA_PTR_FROM_JSON(LastActiveTime, lastActiveTime_);
            };
            IdentityDetail() = default ;
            IdentityDetail(const IdentityDetail &) = default ;
            IdentityDetail(IdentityDetail &&) = default ;
            IdentityDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~IdentityDetail() = default ;
            IdentityDetail& operator=(const IdentityDetail &) = default ;
            IdentityDetail& operator=(IdentityDetail &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->createdTime_ == nullptr
        && this->id_ == nullptr && this->lastActiveTime_ == nullptr; };
            // createdTime Field Functions 
            bool hasCreatedTime() const { return this->createdTime_ != nullptr;};
            void deleteCreatedTime() { this->createdTime_ = nullptr;};
            inline string getCreatedTime() const { DARABONBA_PTR_GET_DEFAULT(createdTime_, "") };
            inline IdentityDetail& setCreatedTime(string createdTime) { DARABONBA_PTR_SET_VALUE(createdTime_, createdTime) };


            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
            inline IdentityDetail& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


            // lastActiveTime Field Functions 
            bool hasLastActiveTime() const { return this->lastActiveTime_ != nullptr;};
            void deleteLastActiveTime() { this->lastActiveTime_ = nullptr;};
            inline string getLastActiveTime() const { DARABONBA_PTR_GET_DEFAULT(lastActiveTime_, "") };
            inline IdentityDetail& setLastActiveTime(string lastActiveTime) { DARABONBA_PTR_SET_VALUE(lastActiveTime_, lastActiveTime) };


          protected:
            // The time when the identity (RAM user or role) was created. The time is in ISO 8601 format and the UTC time zone.
            shared_ptr<string> createdTime_ {};
            // The unique ID of the identity.
            shared_ptr<string> id_ {};
            // The time when the identity was last active. The time is in ISO 8601 format and the UTC time zone.
            shared_ptr<string> lastActiveTime_ {};
          };

          virtual bool empty() const override { return this->identityDetail_ == nullptr
        && this->serviceDetails_ == nullptr && this->serviceSummary_ == nullptr; };
          // identityDetail Field Functions 
          bool hasIdentityDetail() const { return this->identityDetail_ != nullptr;};
          void deleteIdentityDetail() { this->identityDetail_ = nullptr;};
          inline const SuperRoleDetail::IdentityDetail & getIdentityDetail() const { DARABONBA_PTR_GET_CONST(identityDetail_, SuperRoleDetail::IdentityDetail) };
          inline SuperRoleDetail::IdentityDetail getIdentityDetail() { DARABONBA_PTR_GET(identityDetail_, SuperRoleDetail::IdentityDetail) };
          inline SuperRoleDetail& setIdentityDetail(const SuperRoleDetail::IdentityDetail & identityDetail) { DARABONBA_PTR_SET_VALUE(identityDetail_, identityDetail) };
          inline SuperRoleDetail& setIdentityDetail(SuperRoleDetail::IdentityDetail && identityDetail) { DARABONBA_PTR_SET_RVALUE(identityDetail_, identityDetail) };


          // serviceDetails Field Functions 
          bool hasServiceDetails() const { return this->serviceDetails_ != nullptr;};
          void deleteServiceDetails() { this->serviceDetails_ = nullptr;};
          inline const vector<SuperRoleDetail::ServiceDetails> & getServiceDetails() const { DARABONBA_PTR_GET_CONST(serviceDetails_, vector<SuperRoleDetail::ServiceDetails>) };
          inline vector<SuperRoleDetail::ServiceDetails> getServiceDetails() { DARABONBA_PTR_GET(serviceDetails_, vector<SuperRoleDetail::ServiceDetails>) };
          inline SuperRoleDetail& setServiceDetails(const vector<SuperRoleDetail::ServiceDetails> & serviceDetails) { DARABONBA_PTR_SET_VALUE(serviceDetails_, serviceDetails) };
          inline SuperRoleDetail& setServiceDetails(vector<SuperRoleDetail::ServiceDetails> && serviceDetails) { DARABONBA_PTR_SET_RVALUE(serviceDetails_, serviceDetails) };


          // serviceSummary Field Functions 
          bool hasServiceSummary() const { return this->serviceSummary_ != nullptr;};
          void deleteServiceSummary() { this->serviceSummary_ = nullptr;};
          inline const SuperRoleDetail::ServiceSummary & getServiceSummary() const { DARABONBA_PTR_GET_CONST(serviceSummary_, SuperRoleDetail::ServiceSummary) };
          inline SuperRoleDetail::ServiceSummary getServiceSummary() { DARABONBA_PTR_GET(serviceSummary_, SuperRoleDetail::ServiceSummary) };
          inline SuperRoleDetail& setServiceSummary(const SuperRoleDetail::ServiceSummary & serviceSummary) { DARABONBA_PTR_SET_VALUE(serviceSummary_, serviceSummary) };
          inline SuperRoleDetail& setServiceSummary(SuperRoleDetail::ServiceSummary && serviceSummary) { DARABONBA_PTR_SET_RVALUE(serviceSummary_, serviceSummary) };


        protected:
          // The identity details.
          shared_ptr<SuperRoleDetail::IdentityDetail> identityDetail_ {};
          // The list of details about the services accessible to the RAM identity.
          shared_ptr<vector<SuperRoleDetail::ServiceDetails>> serviceDetails_ {};
          // The number of services accessible to and accessed by the RAM identity.
          shared_ptr<SuperRoleDetail::ServiceSummary> serviceSummary_ {};
        };

        class PrivilegeEscalationUserDetail : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const PrivilegeEscalationUserDetail& obj) { 
            DARABONBA_PTR_TO_JSON(IdentityDetail, identityDetail_);
            DARABONBA_PTR_TO_JSON(ServiceDetails, serviceDetails_);
            DARABONBA_PTR_TO_JSON(ServiceSummary, serviceSummary_);
          };
          friend void from_json(const Darabonba::Json& j, PrivilegeEscalationUserDetail& obj) { 
            DARABONBA_PTR_FROM_JSON(IdentityDetail, identityDetail_);
            DARABONBA_PTR_FROM_JSON(ServiceDetails, serviceDetails_);
            DARABONBA_PTR_FROM_JSON(ServiceSummary, serviceSummary_);
          };
          PrivilegeEscalationUserDetail() = default ;
          PrivilegeEscalationUserDetail(const PrivilegeEscalationUserDetail &) = default ;
          PrivilegeEscalationUserDetail(PrivilegeEscalationUserDetail &&) = default ;
          PrivilegeEscalationUserDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~PrivilegeEscalationUserDetail() = default ;
          PrivilegeEscalationUserDetail& operator=(const PrivilegeEscalationUserDetail &) = default ;
          PrivilegeEscalationUserDetail& operator=(PrivilegeEscalationUserDetail &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class ServiceSummary : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ServiceSummary& obj) { 
              DARABONBA_PTR_TO_JSON(Accessed, accessed_);
              DARABONBA_PTR_TO_JSON(Granted, granted_);
            };
            friend void from_json(const Darabonba::Json& j, ServiceSummary& obj) { 
              DARABONBA_PTR_FROM_JSON(Accessed, accessed_);
              DARABONBA_PTR_FROM_JSON(Granted, granted_);
            };
            ServiceSummary() = default ;
            ServiceSummary(const ServiceSummary &) = default ;
            ServiceSummary(ServiceSummary &&) = default ;
            ServiceSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ServiceSummary() = default ;
            ServiceSummary& operator=(const ServiceSummary &) = default ;
            ServiceSummary& operator=(ServiceSummary &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->accessed_ == nullptr
        && this->granted_ == nullptr; };
            // accessed Field Functions 
            bool hasAccessed() const { return this->accessed_ != nullptr;};
            void deleteAccessed() { this->accessed_ = nullptr;};
            inline int32_t getAccessed() const { DARABONBA_PTR_GET_DEFAULT(accessed_, 0) };
            inline ServiceSummary& setAccessed(int32_t accessed) { DARABONBA_PTR_SET_VALUE(accessed_, accessed) };


            // granted Field Functions 
            bool hasGranted() const { return this->granted_ != nullptr;};
            void deleteGranted() { this->granted_ = nullptr;};
            inline int32_t getGranted() const { DARABONBA_PTR_GET_DEFAULT(granted_, 0) };
            inline ServiceSummary& setGranted(int32_t granted) { DARABONBA_PTR_SET_VALUE(granted_, granted) };


          protected:
            // The number of cloud services accessed by the RAM identity within the calculation period.
            shared_ptr<int32_t> accessed_ {};
            // The number of cloud services accessible to the RAM identity.
            shared_ptr<int32_t> granted_ {};
          };

          class ServiceDetails : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ServiceDetails& obj) { 
              DARABONBA_PTR_TO_JSON(ActionDetails, actionDetails_);
              DARABONBA_PTR_TO_JSON(ActionSummary, actionSummary_);
              DARABONBA_PTR_TO_JSON(LastAccessedTime, lastAccessedTime_);
              DARABONBA_PTR_TO_JSON(RAMCode, RAMCode_);
              DARABONBA_PTR_TO_JSON(ServiceCodes, serviceCodes_);
            };
            friend void from_json(const Darabonba::Json& j, ServiceDetails& obj) { 
              DARABONBA_PTR_FROM_JSON(ActionDetails, actionDetails_);
              DARABONBA_PTR_FROM_JSON(ActionSummary, actionSummary_);
              DARABONBA_PTR_FROM_JSON(LastAccessedTime, lastAccessedTime_);
              DARABONBA_PTR_FROM_JSON(RAMCode, RAMCode_);
              DARABONBA_PTR_FROM_JSON(ServiceCodes, serviceCodes_);
            };
            ServiceDetails() = default ;
            ServiceDetails(const ServiceDetails &) = default ;
            ServiceDetails(ServiceDetails &&) = default ;
            ServiceDetails(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ServiceDetails() = default ;
            ServiceDetails& operator=(const ServiceDetails &) = default ;
            ServiceDetails& operator=(ServiceDetails &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class ActionSummary : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const ActionSummary& obj) { 
                DARABONBA_PTR_TO_JSON(Accessed, accessed_);
                DARABONBA_PTR_TO_JSON(Granted, granted_);
              };
              friend void from_json(const Darabonba::Json& j, ActionSummary& obj) { 
                DARABONBA_PTR_FROM_JSON(Accessed, accessed_);
                DARABONBA_PTR_FROM_JSON(Granted, granted_);
              };
              ActionSummary() = default ;
              ActionSummary(const ActionSummary &) = default ;
              ActionSummary(ActionSummary &&) = default ;
              ActionSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~ActionSummary() = default ;
              ActionSummary& operator=(const ActionSummary &) = default ;
              ActionSummary& operator=(ActionSummary &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->accessed_ == nullptr
        && this->granted_ == nullptr; };
              // accessed Field Functions 
              bool hasAccessed() const { return this->accessed_ != nullptr;};
              void deleteAccessed() { this->accessed_ = nullptr;};
              inline int32_t getAccessed() const { DARABONBA_PTR_GET_DEFAULT(accessed_, 0) };
              inline ActionSummary& setAccessed(int32_t accessed) { DARABONBA_PTR_SET_VALUE(accessed_, accessed) };


              // granted Field Functions 
              bool hasGranted() const { return this->granted_ != nullptr;};
              void deleteGranted() { this->granted_ = nullptr;};
              inline int32_t getGranted() const { DARABONBA_PTR_GET_DEFAULT(granted_, 0) };
              inline ActionSummary& setGranted(int32_t granted) { DARABONBA_PTR_SET_VALUE(granted_, granted) };


            protected:
              // The number of actions accessed by the RAM identity under the service within the calculation period.
              shared_ptr<int32_t> accessed_ {};
              // The operations that the RAM identity can access under this service.
              shared_ptr<int32_t> granted_ {};
            };

            class ActionDetails : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const ActionDetails& obj) { 
                DARABONBA_PTR_TO_JSON(ActionName, actionName_);
                DARABONBA_PTR_TO_JSON(IsPrivilege, isPrivilege_);
                DARABONBA_PTR_TO_JSON(LastAccessedTime, lastAccessedTime_);
              };
              friend void from_json(const Darabonba::Json& j, ActionDetails& obj) { 
                DARABONBA_PTR_FROM_JSON(ActionName, actionName_);
                DARABONBA_PTR_FROM_JSON(IsPrivilege, isPrivilege_);
                DARABONBA_PTR_FROM_JSON(LastAccessedTime, lastAccessedTime_);
              };
              ActionDetails() = default ;
              ActionDetails(const ActionDetails &) = default ;
              ActionDetails(ActionDetails &&) = default ;
              ActionDetails(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~ActionDetails() = default ;
              ActionDetails& operator=(const ActionDetails &) = default ;
              ActionDetails& operator=(ActionDetails &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->actionName_ == nullptr
        && this->isPrivilege_ == nullptr && this->lastAccessedTime_ == nullptr; };
              // actionName Field Functions 
              bool hasActionName() const { return this->actionName_ != nullptr;};
              void deleteActionName() { this->actionName_ = nullptr;};
              inline string getActionName() const { DARABONBA_PTR_GET_DEFAULT(actionName_, "") };
              inline ActionDetails& setActionName(string actionName) { DARABONBA_PTR_SET_VALUE(actionName_, actionName) };


              // isPrivilege Field Functions 
              bool hasIsPrivilege() const { return this->isPrivilege_ != nullptr;};
              void deleteIsPrivilege() { this->isPrivilege_ = nullptr;};
              inline bool getIsPrivilege() const { DARABONBA_PTR_GET_DEFAULT(isPrivilege_, false) };
              inline ActionDetails& setIsPrivilege(bool isPrivilege) { DARABONBA_PTR_SET_VALUE(isPrivilege_, isPrivilege) };


              // lastAccessedTime Field Functions 
              bool hasLastAccessedTime() const { return this->lastAccessedTime_ != nullptr;};
              void deleteLastAccessedTime() { this->lastAccessedTime_ = nullptr;};
              inline string getLastAccessedTime() const { DARABONBA_PTR_GET_DEFAULT(lastAccessedTime_, "") };
              inline ActionDetails& setLastAccessedTime(string lastAccessedTime) { DARABONBA_PTR_SET_VALUE(lastAccessedTime_, lastAccessedTime) };


            protected:
              // The action information of the cloud service.
              shared_ptr<string> actionName_ {};
              // Indicates whether the action is a privileged action.
              shared_ptr<bool> isPrivilege_ {};
              // The date and time when the RAM identity last attempted to access the action. The time is in ISO 8601 format and the UTC time zone.
              shared_ptr<string> lastAccessedTime_ {};
            };

            virtual bool empty() const override { return this->actionDetails_ == nullptr
        && this->actionSummary_ == nullptr && this->lastAccessedTime_ == nullptr && this->RAMCode_ == nullptr && this->serviceCodes_ == nullptr; };
            // actionDetails Field Functions 
            bool hasActionDetails() const { return this->actionDetails_ != nullptr;};
            void deleteActionDetails() { this->actionDetails_ = nullptr;};
            inline const vector<ServiceDetails::ActionDetails> & getActionDetails() const { DARABONBA_PTR_GET_CONST(actionDetails_, vector<ServiceDetails::ActionDetails>) };
            inline vector<ServiceDetails::ActionDetails> getActionDetails() { DARABONBA_PTR_GET(actionDetails_, vector<ServiceDetails::ActionDetails>) };
            inline ServiceDetails& setActionDetails(const vector<ServiceDetails::ActionDetails> & actionDetails) { DARABONBA_PTR_SET_VALUE(actionDetails_, actionDetails) };
            inline ServiceDetails& setActionDetails(vector<ServiceDetails::ActionDetails> && actionDetails) { DARABONBA_PTR_SET_RVALUE(actionDetails_, actionDetails) };


            // actionSummary Field Functions 
            bool hasActionSummary() const { return this->actionSummary_ != nullptr;};
            void deleteActionSummary() { this->actionSummary_ = nullptr;};
            inline const ServiceDetails::ActionSummary & getActionSummary() const { DARABONBA_PTR_GET_CONST(actionSummary_, ServiceDetails::ActionSummary) };
            inline ServiceDetails::ActionSummary getActionSummary() { DARABONBA_PTR_GET(actionSummary_, ServiceDetails::ActionSummary) };
            inline ServiceDetails& setActionSummary(const ServiceDetails::ActionSummary & actionSummary) { DARABONBA_PTR_SET_VALUE(actionSummary_, actionSummary) };
            inline ServiceDetails& setActionSummary(ServiceDetails::ActionSummary && actionSummary) { DARABONBA_PTR_SET_RVALUE(actionSummary_, actionSummary) };


            // lastAccessedTime Field Functions 
            bool hasLastAccessedTime() const { return this->lastAccessedTime_ != nullptr;};
            void deleteLastAccessedTime() { this->lastAccessedTime_ = nullptr;};
            inline string getLastAccessedTime() const { DARABONBA_PTR_GET_DEFAULT(lastAccessedTime_, "") };
            inline ServiceDetails& setLastAccessedTime(string lastAccessedTime) { DARABONBA_PTR_SET_VALUE(lastAccessedTime_, lastAccessedTime) };


            // RAMCode Field Functions 
            bool hasRAMCode() const { return this->RAMCode_ != nullptr;};
            void deleteRAMCode() { this->RAMCode_ = nullptr;};
            inline string getRAMCode() const { DARABONBA_PTR_GET_DEFAULT(RAMCode_, "") };
            inline ServiceDetails& setRAMCode(string RAMCode) { DARABONBA_PTR_SET_VALUE(RAMCode_, RAMCode) };


            // serviceCodes Field Functions 
            bool hasServiceCodes() const { return this->serviceCodes_ != nullptr;};
            void deleteServiceCodes() { this->serviceCodes_ = nullptr;};
            inline const vector<string> & getServiceCodes() const { DARABONBA_PTR_GET_CONST(serviceCodes_, vector<string>) };
            inline vector<string> getServiceCodes() { DARABONBA_PTR_GET(serviceCodes_, vector<string>) };
            inline ServiceDetails& setServiceCodes(const vector<string> & serviceCodes) { DARABONBA_PTR_SET_VALUE(serviceCodes_, serviceCodes) };
            inline ServiceDetails& setServiceCodes(vector<string> && serviceCodes) { DARABONBA_PTR_SET_RVALUE(serviceCodes_, serviceCodes) };


          protected:
            // The list of details about the actions accessible to the RAM identity under the service.
            shared_ptr<vector<ServiceDetails::ActionDetails>> actionDetails_ {};
            // The number of actions accessible to and accessed by the RAM identity under the service.
            shared_ptr<ServiceDetails::ActionSummary> actionSummary_ {};
            // The date and time when the RAM identity last attempted to access the service. The time is in ISO 8601 format and the UTC time zone.
            shared_ptr<string> lastAccessedTime_ {};
            // The RAM code of the cloud service.
            shared_ptr<string> RAMCode_ {};
            // The list of associated cloud service codes.
            shared_ptr<vector<string>> serviceCodes_ {};
          };

          class IdentityDetail : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const IdentityDetail& obj) { 
              DARABONBA_PTR_TO_JSON(CreatedTime, createdTime_);
              DARABONBA_PTR_TO_JSON(Id, id_);
              DARABONBA_PTR_TO_JSON(LastActiveTime, lastActiveTime_);
            };
            friend void from_json(const Darabonba::Json& j, IdentityDetail& obj) { 
              DARABONBA_PTR_FROM_JSON(CreatedTime, createdTime_);
              DARABONBA_PTR_FROM_JSON(Id, id_);
              DARABONBA_PTR_FROM_JSON(LastActiveTime, lastActiveTime_);
            };
            IdentityDetail() = default ;
            IdentityDetail(const IdentityDetail &) = default ;
            IdentityDetail(IdentityDetail &&) = default ;
            IdentityDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~IdentityDetail() = default ;
            IdentityDetail& operator=(const IdentityDetail &) = default ;
            IdentityDetail& operator=(IdentityDetail &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->createdTime_ == nullptr
        && this->id_ == nullptr && this->lastActiveTime_ == nullptr; };
            // createdTime Field Functions 
            bool hasCreatedTime() const { return this->createdTime_ != nullptr;};
            void deleteCreatedTime() { this->createdTime_ = nullptr;};
            inline string getCreatedTime() const { DARABONBA_PTR_GET_DEFAULT(createdTime_, "") };
            inline IdentityDetail& setCreatedTime(string createdTime) { DARABONBA_PTR_SET_VALUE(createdTime_, createdTime) };


            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
            inline IdentityDetail& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


            // lastActiveTime Field Functions 
            bool hasLastActiveTime() const { return this->lastActiveTime_ != nullptr;};
            void deleteLastActiveTime() { this->lastActiveTime_ = nullptr;};
            inline string getLastActiveTime() const { DARABONBA_PTR_GET_DEFAULT(lastActiveTime_, "") };
            inline IdentityDetail& setLastActiveTime(string lastActiveTime) { DARABONBA_PTR_SET_VALUE(lastActiveTime_, lastActiveTime) };


          protected:
            // The time when the identity (RAM user or role) was created. The time is in ISO 8601 format and the UTC time zone.
            shared_ptr<string> createdTime_ {};
            // The unique ID of the identity.
            shared_ptr<string> id_ {};
            // The time when the identity was last active. The time is in ISO 8601 format and the UTC time zone.
            shared_ptr<string> lastActiveTime_ {};
          };

          virtual bool empty() const override { return this->identityDetail_ == nullptr
        && this->serviceDetails_ == nullptr && this->serviceSummary_ == nullptr; };
          // identityDetail Field Functions 
          bool hasIdentityDetail() const { return this->identityDetail_ != nullptr;};
          void deleteIdentityDetail() { this->identityDetail_ = nullptr;};
          inline const PrivilegeEscalationUserDetail::IdentityDetail & getIdentityDetail() const { DARABONBA_PTR_GET_CONST(identityDetail_, PrivilegeEscalationUserDetail::IdentityDetail) };
          inline PrivilegeEscalationUserDetail::IdentityDetail getIdentityDetail() { DARABONBA_PTR_GET(identityDetail_, PrivilegeEscalationUserDetail::IdentityDetail) };
          inline PrivilegeEscalationUserDetail& setIdentityDetail(const PrivilegeEscalationUserDetail::IdentityDetail & identityDetail) { DARABONBA_PTR_SET_VALUE(identityDetail_, identityDetail) };
          inline PrivilegeEscalationUserDetail& setIdentityDetail(PrivilegeEscalationUserDetail::IdentityDetail && identityDetail) { DARABONBA_PTR_SET_RVALUE(identityDetail_, identityDetail) };


          // serviceDetails Field Functions 
          bool hasServiceDetails() const { return this->serviceDetails_ != nullptr;};
          void deleteServiceDetails() { this->serviceDetails_ = nullptr;};
          inline const vector<PrivilegeEscalationUserDetail::ServiceDetails> & getServiceDetails() const { DARABONBA_PTR_GET_CONST(serviceDetails_, vector<PrivilegeEscalationUserDetail::ServiceDetails>) };
          inline vector<PrivilegeEscalationUserDetail::ServiceDetails> getServiceDetails() { DARABONBA_PTR_GET(serviceDetails_, vector<PrivilegeEscalationUserDetail::ServiceDetails>) };
          inline PrivilegeEscalationUserDetail& setServiceDetails(const vector<PrivilegeEscalationUserDetail::ServiceDetails> & serviceDetails) { DARABONBA_PTR_SET_VALUE(serviceDetails_, serviceDetails) };
          inline PrivilegeEscalationUserDetail& setServiceDetails(vector<PrivilegeEscalationUserDetail::ServiceDetails> && serviceDetails) { DARABONBA_PTR_SET_RVALUE(serviceDetails_, serviceDetails) };


          // serviceSummary Field Functions 
          bool hasServiceSummary() const { return this->serviceSummary_ != nullptr;};
          void deleteServiceSummary() { this->serviceSummary_ = nullptr;};
          inline const PrivilegeEscalationUserDetail::ServiceSummary & getServiceSummary() const { DARABONBA_PTR_GET_CONST(serviceSummary_, PrivilegeEscalationUserDetail::ServiceSummary) };
          inline PrivilegeEscalationUserDetail::ServiceSummary getServiceSummary() { DARABONBA_PTR_GET(serviceSummary_, PrivilegeEscalationUserDetail::ServiceSummary) };
          inline PrivilegeEscalationUserDetail& setServiceSummary(const PrivilegeEscalationUserDetail::ServiceSummary & serviceSummary) { DARABONBA_PTR_SET_VALUE(serviceSummary_, serviceSummary) };
          inline PrivilegeEscalationUserDetail& setServiceSummary(PrivilegeEscalationUserDetail::ServiceSummary && serviceSummary) { DARABONBA_PTR_SET_RVALUE(serviceSummary_, serviceSummary) };


        protected:
          // The identity details.
          shared_ptr<PrivilegeEscalationUserDetail::IdentityDetail> identityDetail_ {};
          // The list of details about the services accessible to the RAM identity.
          shared_ptr<vector<PrivilegeEscalationUserDetail::ServiceDetails>> serviceDetails_ {};
          // The number of services accessible to and accessed by the RAM identity.
          shared_ptr<PrivilegeEscalationUserDetail::ServiceSummary> serviceSummary_ {};
        };

        class PrivilegeEscalationRoleDetail : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const PrivilegeEscalationRoleDetail& obj) { 
            DARABONBA_PTR_TO_JSON(IdentityDetail, identityDetail_);
            DARABONBA_PTR_TO_JSON(ServiceDetails, serviceDetails_);
            DARABONBA_PTR_TO_JSON(ServiceSummary, serviceSummary_);
          };
          friend void from_json(const Darabonba::Json& j, PrivilegeEscalationRoleDetail& obj) { 
            DARABONBA_PTR_FROM_JSON(IdentityDetail, identityDetail_);
            DARABONBA_PTR_FROM_JSON(ServiceDetails, serviceDetails_);
            DARABONBA_PTR_FROM_JSON(ServiceSummary, serviceSummary_);
          };
          PrivilegeEscalationRoleDetail() = default ;
          PrivilegeEscalationRoleDetail(const PrivilegeEscalationRoleDetail &) = default ;
          PrivilegeEscalationRoleDetail(PrivilegeEscalationRoleDetail &&) = default ;
          PrivilegeEscalationRoleDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~PrivilegeEscalationRoleDetail() = default ;
          PrivilegeEscalationRoleDetail& operator=(const PrivilegeEscalationRoleDetail &) = default ;
          PrivilegeEscalationRoleDetail& operator=(PrivilegeEscalationRoleDetail &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class ServiceSummary : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ServiceSummary& obj) { 
              DARABONBA_PTR_TO_JSON(Accessed, accessed_);
              DARABONBA_PTR_TO_JSON(Granted, granted_);
            };
            friend void from_json(const Darabonba::Json& j, ServiceSummary& obj) { 
              DARABONBA_PTR_FROM_JSON(Accessed, accessed_);
              DARABONBA_PTR_FROM_JSON(Granted, granted_);
            };
            ServiceSummary() = default ;
            ServiceSummary(const ServiceSummary &) = default ;
            ServiceSummary(ServiceSummary &&) = default ;
            ServiceSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ServiceSummary() = default ;
            ServiceSummary& operator=(const ServiceSummary &) = default ;
            ServiceSummary& operator=(ServiceSummary &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->accessed_ == nullptr
        && this->granted_ == nullptr; };
            // accessed Field Functions 
            bool hasAccessed() const { return this->accessed_ != nullptr;};
            void deleteAccessed() { this->accessed_ = nullptr;};
            inline int32_t getAccessed() const { DARABONBA_PTR_GET_DEFAULT(accessed_, 0) };
            inline ServiceSummary& setAccessed(int32_t accessed) { DARABONBA_PTR_SET_VALUE(accessed_, accessed) };


            // granted Field Functions 
            bool hasGranted() const { return this->granted_ != nullptr;};
            void deleteGranted() { this->granted_ = nullptr;};
            inline int32_t getGranted() const { DARABONBA_PTR_GET_DEFAULT(granted_, 0) };
            inline ServiceSummary& setGranted(int32_t granted) { DARABONBA_PTR_SET_VALUE(granted_, granted) };


          protected:
            // The number of cloud services accessed by the RAM identity within the calculation period.
            shared_ptr<int32_t> accessed_ {};
            // The number of cloud services accessible to the RAM identity.
            shared_ptr<int32_t> granted_ {};
          };

          class ServiceDetails : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ServiceDetails& obj) { 
              DARABONBA_PTR_TO_JSON(ActionDetails, actionDetails_);
              DARABONBA_PTR_TO_JSON(ActionSummary, actionSummary_);
              DARABONBA_PTR_TO_JSON(LastAccessedTime, lastAccessedTime_);
              DARABONBA_PTR_TO_JSON(RAMCode, RAMCode_);
              DARABONBA_PTR_TO_JSON(ServiceCodes, serviceCodes_);
            };
            friend void from_json(const Darabonba::Json& j, ServiceDetails& obj) { 
              DARABONBA_PTR_FROM_JSON(ActionDetails, actionDetails_);
              DARABONBA_PTR_FROM_JSON(ActionSummary, actionSummary_);
              DARABONBA_PTR_FROM_JSON(LastAccessedTime, lastAccessedTime_);
              DARABONBA_PTR_FROM_JSON(RAMCode, RAMCode_);
              DARABONBA_PTR_FROM_JSON(ServiceCodes, serviceCodes_);
            };
            ServiceDetails() = default ;
            ServiceDetails(const ServiceDetails &) = default ;
            ServiceDetails(ServiceDetails &&) = default ;
            ServiceDetails(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ServiceDetails() = default ;
            ServiceDetails& operator=(const ServiceDetails &) = default ;
            ServiceDetails& operator=(ServiceDetails &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class ActionSummary : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const ActionSummary& obj) { 
                DARABONBA_PTR_TO_JSON(Accessed, accessed_);
                DARABONBA_PTR_TO_JSON(Granted, granted_);
              };
              friend void from_json(const Darabonba::Json& j, ActionSummary& obj) { 
                DARABONBA_PTR_FROM_JSON(Accessed, accessed_);
                DARABONBA_PTR_FROM_JSON(Granted, granted_);
              };
              ActionSummary() = default ;
              ActionSummary(const ActionSummary &) = default ;
              ActionSummary(ActionSummary &&) = default ;
              ActionSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~ActionSummary() = default ;
              ActionSummary& operator=(const ActionSummary &) = default ;
              ActionSummary& operator=(ActionSummary &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->accessed_ == nullptr
        && this->granted_ == nullptr; };
              // accessed Field Functions 
              bool hasAccessed() const { return this->accessed_ != nullptr;};
              void deleteAccessed() { this->accessed_ = nullptr;};
              inline int32_t getAccessed() const { DARABONBA_PTR_GET_DEFAULT(accessed_, 0) };
              inline ActionSummary& setAccessed(int32_t accessed) { DARABONBA_PTR_SET_VALUE(accessed_, accessed) };


              // granted Field Functions 
              bool hasGranted() const { return this->granted_ != nullptr;};
              void deleteGranted() { this->granted_ = nullptr;};
              inline int32_t getGranted() const { DARABONBA_PTR_GET_DEFAULT(granted_, 0) };
              inline ActionSummary& setGranted(int32_t granted) { DARABONBA_PTR_SET_VALUE(granted_, granted) };


            protected:
              // The number of actions accessed by the RAM identity under the service within the calculation period.
              shared_ptr<int32_t> accessed_ {};
              // The operations that the RAM identity can access under this service.
              shared_ptr<int32_t> granted_ {};
            };

            class ActionDetails : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const ActionDetails& obj) { 
                DARABONBA_PTR_TO_JSON(ActionName, actionName_);
                DARABONBA_PTR_TO_JSON(IsPrivilege, isPrivilege_);
                DARABONBA_PTR_TO_JSON(LastAccessedTime, lastAccessedTime_);
              };
              friend void from_json(const Darabonba::Json& j, ActionDetails& obj) { 
                DARABONBA_PTR_FROM_JSON(ActionName, actionName_);
                DARABONBA_PTR_FROM_JSON(IsPrivilege, isPrivilege_);
                DARABONBA_PTR_FROM_JSON(LastAccessedTime, lastAccessedTime_);
              };
              ActionDetails() = default ;
              ActionDetails(const ActionDetails &) = default ;
              ActionDetails(ActionDetails &&) = default ;
              ActionDetails(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~ActionDetails() = default ;
              ActionDetails& operator=(const ActionDetails &) = default ;
              ActionDetails& operator=(ActionDetails &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->actionName_ == nullptr
        && this->isPrivilege_ == nullptr && this->lastAccessedTime_ == nullptr; };
              // actionName Field Functions 
              bool hasActionName() const { return this->actionName_ != nullptr;};
              void deleteActionName() { this->actionName_ = nullptr;};
              inline string getActionName() const { DARABONBA_PTR_GET_DEFAULT(actionName_, "") };
              inline ActionDetails& setActionName(string actionName) { DARABONBA_PTR_SET_VALUE(actionName_, actionName) };


              // isPrivilege Field Functions 
              bool hasIsPrivilege() const { return this->isPrivilege_ != nullptr;};
              void deleteIsPrivilege() { this->isPrivilege_ = nullptr;};
              inline bool getIsPrivilege() const { DARABONBA_PTR_GET_DEFAULT(isPrivilege_, false) };
              inline ActionDetails& setIsPrivilege(bool isPrivilege) { DARABONBA_PTR_SET_VALUE(isPrivilege_, isPrivilege) };


              // lastAccessedTime Field Functions 
              bool hasLastAccessedTime() const { return this->lastAccessedTime_ != nullptr;};
              void deleteLastAccessedTime() { this->lastAccessedTime_ = nullptr;};
              inline string getLastAccessedTime() const { DARABONBA_PTR_GET_DEFAULT(lastAccessedTime_, "") };
              inline ActionDetails& setLastAccessedTime(string lastAccessedTime) { DARABONBA_PTR_SET_VALUE(lastAccessedTime_, lastAccessedTime) };


            protected:
              // The action information of the cloud service.
              shared_ptr<string> actionName_ {};
              // Indicates whether the action is a privileged action.
              shared_ptr<bool> isPrivilege_ {};
              // The date and time when the RAM identity last attempted to access the action. The time is in ISO 8601 format and the UTC time zone.
              shared_ptr<string> lastAccessedTime_ {};
            };

            virtual bool empty() const override { return this->actionDetails_ == nullptr
        && this->actionSummary_ == nullptr && this->lastAccessedTime_ == nullptr && this->RAMCode_ == nullptr && this->serviceCodes_ == nullptr; };
            // actionDetails Field Functions 
            bool hasActionDetails() const { return this->actionDetails_ != nullptr;};
            void deleteActionDetails() { this->actionDetails_ = nullptr;};
            inline const vector<ServiceDetails::ActionDetails> & getActionDetails() const { DARABONBA_PTR_GET_CONST(actionDetails_, vector<ServiceDetails::ActionDetails>) };
            inline vector<ServiceDetails::ActionDetails> getActionDetails() { DARABONBA_PTR_GET(actionDetails_, vector<ServiceDetails::ActionDetails>) };
            inline ServiceDetails& setActionDetails(const vector<ServiceDetails::ActionDetails> & actionDetails) { DARABONBA_PTR_SET_VALUE(actionDetails_, actionDetails) };
            inline ServiceDetails& setActionDetails(vector<ServiceDetails::ActionDetails> && actionDetails) { DARABONBA_PTR_SET_RVALUE(actionDetails_, actionDetails) };


            // actionSummary Field Functions 
            bool hasActionSummary() const { return this->actionSummary_ != nullptr;};
            void deleteActionSummary() { this->actionSummary_ = nullptr;};
            inline const ServiceDetails::ActionSummary & getActionSummary() const { DARABONBA_PTR_GET_CONST(actionSummary_, ServiceDetails::ActionSummary) };
            inline ServiceDetails::ActionSummary getActionSummary() { DARABONBA_PTR_GET(actionSummary_, ServiceDetails::ActionSummary) };
            inline ServiceDetails& setActionSummary(const ServiceDetails::ActionSummary & actionSummary) { DARABONBA_PTR_SET_VALUE(actionSummary_, actionSummary) };
            inline ServiceDetails& setActionSummary(ServiceDetails::ActionSummary && actionSummary) { DARABONBA_PTR_SET_RVALUE(actionSummary_, actionSummary) };


            // lastAccessedTime Field Functions 
            bool hasLastAccessedTime() const { return this->lastAccessedTime_ != nullptr;};
            void deleteLastAccessedTime() { this->lastAccessedTime_ = nullptr;};
            inline string getLastAccessedTime() const { DARABONBA_PTR_GET_DEFAULT(lastAccessedTime_, "") };
            inline ServiceDetails& setLastAccessedTime(string lastAccessedTime) { DARABONBA_PTR_SET_VALUE(lastAccessedTime_, lastAccessedTime) };


            // RAMCode Field Functions 
            bool hasRAMCode() const { return this->RAMCode_ != nullptr;};
            void deleteRAMCode() { this->RAMCode_ = nullptr;};
            inline string getRAMCode() const { DARABONBA_PTR_GET_DEFAULT(RAMCode_, "") };
            inline ServiceDetails& setRAMCode(string RAMCode) { DARABONBA_PTR_SET_VALUE(RAMCode_, RAMCode) };


            // serviceCodes Field Functions 
            bool hasServiceCodes() const { return this->serviceCodes_ != nullptr;};
            void deleteServiceCodes() { this->serviceCodes_ = nullptr;};
            inline const vector<string> & getServiceCodes() const { DARABONBA_PTR_GET_CONST(serviceCodes_, vector<string>) };
            inline vector<string> getServiceCodes() { DARABONBA_PTR_GET(serviceCodes_, vector<string>) };
            inline ServiceDetails& setServiceCodes(const vector<string> & serviceCodes) { DARABONBA_PTR_SET_VALUE(serviceCodes_, serviceCodes) };
            inline ServiceDetails& setServiceCodes(vector<string> && serviceCodes) { DARABONBA_PTR_SET_RVALUE(serviceCodes_, serviceCodes) };


          protected:
            // The list of details about the actions accessible to the RAM identity under the service.
            shared_ptr<vector<ServiceDetails::ActionDetails>> actionDetails_ {};
            // The number of actions accessible to and accessed by the RAM identity under the service.
            shared_ptr<ServiceDetails::ActionSummary> actionSummary_ {};
            // The date and time when the RAM identity last attempted to access the service. The time is in ISO 8601 format and the UTC time zone.
            shared_ptr<string> lastAccessedTime_ {};
            // The RAM code of the cloud service.
            shared_ptr<string> RAMCode_ {};
            // The list of associated cloud service codes.
            shared_ptr<vector<string>> serviceCodes_ {};
          };

          class IdentityDetail : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const IdentityDetail& obj) { 
              DARABONBA_PTR_TO_JSON(CreatedTime, createdTime_);
              DARABONBA_PTR_TO_JSON(Id, id_);
              DARABONBA_PTR_TO_JSON(LastActiveTime, lastActiveTime_);
            };
            friend void from_json(const Darabonba::Json& j, IdentityDetail& obj) { 
              DARABONBA_PTR_FROM_JSON(CreatedTime, createdTime_);
              DARABONBA_PTR_FROM_JSON(Id, id_);
              DARABONBA_PTR_FROM_JSON(LastActiveTime, lastActiveTime_);
            };
            IdentityDetail() = default ;
            IdentityDetail(const IdentityDetail &) = default ;
            IdentityDetail(IdentityDetail &&) = default ;
            IdentityDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~IdentityDetail() = default ;
            IdentityDetail& operator=(const IdentityDetail &) = default ;
            IdentityDetail& operator=(IdentityDetail &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->createdTime_ == nullptr
        && this->id_ == nullptr && this->lastActiveTime_ == nullptr; };
            // createdTime Field Functions 
            bool hasCreatedTime() const { return this->createdTime_ != nullptr;};
            void deleteCreatedTime() { this->createdTime_ = nullptr;};
            inline string getCreatedTime() const { DARABONBA_PTR_GET_DEFAULT(createdTime_, "") };
            inline IdentityDetail& setCreatedTime(string createdTime) { DARABONBA_PTR_SET_VALUE(createdTime_, createdTime) };


            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
            inline IdentityDetail& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


            // lastActiveTime Field Functions 
            bool hasLastActiveTime() const { return this->lastActiveTime_ != nullptr;};
            void deleteLastActiveTime() { this->lastActiveTime_ = nullptr;};
            inline string getLastActiveTime() const { DARABONBA_PTR_GET_DEFAULT(lastActiveTime_, "") };
            inline IdentityDetail& setLastActiveTime(string lastActiveTime) { DARABONBA_PTR_SET_VALUE(lastActiveTime_, lastActiveTime) };


          protected:
            // The time when the identity (RAM user or role) was created. The time is in ISO 8601 format and the UTC time zone.
            shared_ptr<string> createdTime_ {};
            // The unique ID of the identity.
            shared_ptr<string> id_ {};
            // The time when the identity was last active. The time is in ISO 8601 format and the UTC time zone.
            shared_ptr<string> lastActiveTime_ {};
          };

          virtual bool empty() const override { return this->identityDetail_ == nullptr
        && this->serviceDetails_ == nullptr && this->serviceSummary_ == nullptr; };
          // identityDetail Field Functions 
          bool hasIdentityDetail() const { return this->identityDetail_ != nullptr;};
          void deleteIdentityDetail() { this->identityDetail_ = nullptr;};
          inline const PrivilegeEscalationRoleDetail::IdentityDetail & getIdentityDetail() const { DARABONBA_PTR_GET_CONST(identityDetail_, PrivilegeEscalationRoleDetail::IdentityDetail) };
          inline PrivilegeEscalationRoleDetail::IdentityDetail getIdentityDetail() { DARABONBA_PTR_GET(identityDetail_, PrivilegeEscalationRoleDetail::IdentityDetail) };
          inline PrivilegeEscalationRoleDetail& setIdentityDetail(const PrivilegeEscalationRoleDetail::IdentityDetail & identityDetail) { DARABONBA_PTR_SET_VALUE(identityDetail_, identityDetail) };
          inline PrivilegeEscalationRoleDetail& setIdentityDetail(PrivilegeEscalationRoleDetail::IdentityDetail && identityDetail) { DARABONBA_PTR_SET_RVALUE(identityDetail_, identityDetail) };


          // serviceDetails Field Functions 
          bool hasServiceDetails() const { return this->serviceDetails_ != nullptr;};
          void deleteServiceDetails() { this->serviceDetails_ = nullptr;};
          inline const vector<PrivilegeEscalationRoleDetail::ServiceDetails> & getServiceDetails() const { DARABONBA_PTR_GET_CONST(serviceDetails_, vector<PrivilegeEscalationRoleDetail::ServiceDetails>) };
          inline vector<PrivilegeEscalationRoleDetail::ServiceDetails> getServiceDetails() { DARABONBA_PTR_GET(serviceDetails_, vector<PrivilegeEscalationRoleDetail::ServiceDetails>) };
          inline PrivilegeEscalationRoleDetail& setServiceDetails(const vector<PrivilegeEscalationRoleDetail::ServiceDetails> & serviceDetails) { DARABONBA_PTR_SET_VALUE(serviceDetails_, serviceDetails) };
          inline PrivilegeEscalationRoleDetail& setServiceDetails(vector<PrivilegeEscalationRoleDetail::ServiceDetails> && serviceDetails) { DARABONBA_PTR_SET_RVALUE(serviceDetails_, serviceDetails) };


          // serviceSummary Field Functions 
          bool hasServiceSummary() const { return this->serviceSummary_ != nullptr;};
          void deleteServiceSummary() { this->serviceSummary_ = nullptr;};
          inline const PrivilegeEscalationRoleDetail::ServiceSummary & getServiceSummary() const { DARABONBA_PTR_GET_CONST(serviceSummary_, PrivilegeEscalationRoleDetail::ServiceSummary) };
          inline PrivilegeEscalationRoleDetail::ServiceSummary getServiceSummary() { DARABONBA_PTR_GET(serviceSummary_, PrivilegeEscalationRoleDetail::ServiceSummary) };
          inline PrivilegeEscalationRoleDetail& setServiceSummary(const PrivilegeEscalationRoleDetail::ServiceSummary & serviceSummary) { DARABONBA_PTR_SET_VALUE(serviceSummary_, serviceSummary) };
          inline PrivilegeEscalationRoleDetail& setServiceSummary(PrivilegeEscalationRoleDetail::ServiceSummary && serviceSummary) { DARABONBA_PTR_SET_RVALUE(serviceSummary_, serviceSummary) };


        protected:
          // The identity details.
          shared_ptr<PrivilegeEscalationRoleDetail::IdentityDetail> identityDetail_ {};
          // The list of details about the services accessible to the RAM identity.
          shared_ptr<vector<PrivilegeEscalationRoleDetail::ServiceDetails>> serviceDetails_ {};
          // The number of services accessible to and accessed by the RAM identity.
          shared_ptr<PrivilegeEscalationRoleDetail::ServiceSummary> serviceSummary_ {};
        };

        class OverPrivilegedUserDetail : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const OverPrivilegedUserDetail& obj) { 
            DARABONBA_PTR_TO_JSON(IdentityDetail, identityDetail_);
            DARABONBA_PTR_TO_JSON(ServiceDetails, serviceDetails_);
            DARABONBA_PTR_TO_JSON(ServiceSummary, serviceSummary_);
          };
          friend void from_json(const Darabonba::Json& j, OverPrivilegedUserDetail& obj) { 
            DARABONBA_PTR_FROM_JSON(IdentityDetail, identityDetail_);
            DARABONBA_PTR_FROM_JSON(ServiceDetails, serviceDetails_);
            DARABONBA_PTR_FROM_JSON(ServiceSummary, serviceSummary_);
          };
          OverPrivilegedUserDetail() = default ;
          OverPrivilegedUserDetail(const OverPrivilegedUserDetail &) = default ;
          OverPrivilegedUserDetail(OverPrivilegedUserDetail &&) = default ;
          OverPrivilegedUserDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~OverPrivilegedUserDetail() = default ;
          OverPrivilegedUserDetail& operator=(const OverPrivilegedUserDetail &) = default ;
          OverPrivilegedUserDetail& operator=(OverPrivilegedUserDetail &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class ServiceSummary : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ServiceSummary& obj) { 
              DARABONBA_PTR_TO_JSON(Accessed, accessed_);
              DARABONBA_PTR_TO_JSON(Granted, granted_);
            };
            friend void from_json(const Darabonba::Json& j, ServiceSummary& obj) { 
              DARABONBA_PTR_FROM_JSON(Accessed, accessed_);
              DARABONBA_PTR_FROM_JSON(Granted, granted_);
            };
            ServiceSummary() = default ;
            ServiceSummary(const ServiceSummary &) = default ;
            ServiceSummary(ServiceSummary &&) = default ;
            ServiceSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ServiceSummary() = default ;
            ServiceSummary& operator=(const ServiceSummary &) = default ;
            ServiceSummary& operator=(ServiceSummary &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->accessed_ == nullptr
        && this->granted_ == nullptr; };
            // accessed Field Functions 
            bool hasAccessed() const { return this->accessed_ != nullptr;};
            void deleteAccessed() { this->accessed_ = nullptr;};
            inline int32_t getAccessed() const { DARABONBA_PTR_GET_DEFAULT(accessed_, 0) };
            inline ServiceSummary& setAccessed(int32_t accessed) { DARABONBA_PTR_SET_VALUE(accessed_, accessed) };


            // granted Field Functions 
            bool hasGranted() const { return this->granted_ != nullptr;};
            void deleteGranted() { this->granted_ = nullptr;};
            inline int32_t getGranted() const { DARABONBA_PTR_GET_DEFAULT(granted_, 0) };
            inline ServiceSummary& setGranted(int32_t granted) { DARABONBA_PTR_SET_VALUE(granted_, granted) };


          protected:
            // The number of cloud services accessed by the RAM identity within the calculation period.
            shared_ptr<int32_t> accessed_ {};
            // The number of cloud services accessible to the RAM identity.
            shared_ptr<int32_t> granted_ {};
          };

          class ServiceDetails : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ServiceDetails& obj) { 
              DARABONBA_PTR_TO_JSON(ActionDetails, actionDetails_);
              DARABONBA_PTR_TO_JSON(ActionSummary, actionSummary_);
              DARABONBA_PTR_TO_JSON(LastAccessedTime, lastAccessedTime_);
              DARABONBA_PTR_TO_JSON(RAMCode, RAMCode_);
              DARABONBA_PTR_TO_JSON(ServiceCodes, serviceCodes_);
            };
            friend void from_json(const Darabonba::Json& j, ServiceDetails& obj) { 
              DARABONBA_PTR_FROM_JSON(ActionDetails, actionDetails_);
              DARABONBA_PTR_FROM_JSON(ActionSummary, actionSummary_);
              DARABONBA_PTR_FROM_JSON(LastAccessedTime, lastAccessedTime_);
              DARABONBA_PTR_FROM_JSON(RAMCode, RAMCode_);
              DARABONBA_PTR_FROM_JSON(ServiceCodes, serviceCodes_);
            };
            ServiceDetails() = default ;
            ServiceDetails(const ServiceDetails &) = default ;
            ServiceDetails(ServiceDetails &&) = default ;
            ServiceDetails(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ServiceDetails() = default ;
            ServiceDetails& operator=(const ServiceDetails &) = default ;
            ServiceDetails& operator=(ServiceDetails &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class ActionSummary : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const ActionSummary& obj) { 
                DARABONBA_PTR_TO_JSON(Accessed, accessed_);
                DARABONBA_PTR_TO_JSON(Granted, granted_);
              };
              friend void from_json(const Darabonba::Json& j, ActionSummary& obj) { 
                DARABONBA_PTR_FROM_JSON(Accessed, accessed_);
                DARABONBA_PTR_FROM_JSON(Granted, granted_);
              };
              ActionSummary() = default ;
              ActionSummary(const ActionSummary &) = default ;
              ActionSummary(ActionSummary &&) = default ;
              ActionSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~ActionSummary() = default ;
              ActionSummary& operator=(const ActionSummary &) = default ;
              ActionSummary& operator=(ActionSummary &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->accessed_ == nullptr
        && this->granted_ == nullptr; };
              // accessed Field Functions 
              bool hasAccessed() const { return this->accessed_ != nullptr;};
              void deleteAccessed() { this->accessed_ = nullptr;};
              inline int32_t getAccessed() const { DARABONBA_PTR_GET_DEFAULT(accessed_, 0) };
              inline ActionSummary& setAccessed(int32_t accessed) { DARABONBA_PTR_SET_VALUE(accessed_, accessed) };


              // granted Field Functions 
              bool hasGranted() const { return this->granted_ != nullptr;};
              void deleteGranted() { this->granted_ = nullptr;};
              inline int32_t getGranted() const { DARABONBA_PTR_GET_DEFAULT(granted_, 0) };
              inline ActionSummary& setGranted(int32_t granted) { DARABONBA_PTR_SET_VALUE(granted_, granted) };


            protected:
              // The number of actions accessed by the RAM identity under the service within the calculation period.
              shared_ptr<int32_t> accessed_ {};
              // The operations that the RAM identity can access under this service.
              shared_ptr<int32_t> granted_ {};
            };

            class ActionDetails : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const ActionDetails& obj) { 
                DARABONBA_PTR_TO_JSON(ActionName, actionName_);
                DARABONBA_PTR_TO_JSON(IsPrivilege, isPrivilege_);
                DARABONBA_PTR_TO_JSON(LastAccessedTime, lastAccessedTime_);
              };
              friend void from_json(const Darabonba::Json& j, ActionDetails& obj) { 
                DARABONBA_PTR_FROM_JSON(ActionName, actionName_);
                DARABONBA_PTR_FROM_JSON(IsPrivilege, isPrivilege_);
                DARABONBA_PTR_FROM_JSON(LastAccessedTime, lastAccessedTime_);
              };
              ActionDetails() = default ;
              ActionDetails(const ActionDetails &) = default ;
              ActionDetails(ActionDetails &&) = default ;
              ActionDetails(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~ActionDetails() = default ;
              ActionDetails& operator=(const ActionDetails &) = default ;
              ActionDetails& operator=(ActionDetails &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->actionName_ == nullptr
        && this->isPrivilege_ == nullptr && this->lastAccessedTime_ == nullptr; };
              // actionName Field Functions 
              bool hasActionName() const { return this->actionName_ != nullptr;};
              void deleteActionName() { this->actionName_ = nullptr;};
              inline string getActionName() const { DARABONBA_PTR_GET_DEFAULT(actionName_, "") };
              inline ActionDetails& setActionName(string actionName) { DARABONBA_PTR_SET_VALUE(actionName_, actionName) };


              // isPrivilege Field Functions 
              bool hasIsPrivilege() const { return this->isPrivilege_ != nullptr;};
              void deleteIsPrivilege() { this->isPrivilege_ = nullptr;};
              inline bool getIsPrivilege() const { DARABONBA_PTR_GET_DEFAULT(isPrivilege_, false) };
              inline ActionDetails& setIsPrivilege(bool isPrivilege) { DARABONBA_PTR_SET_VALUE(isPrivilege_, isPrivilege) };


              // lastAccessedTime Field Functions 
              bool hasLastAccessedTime() const { return this->lastAccessedTime_ != nullptr;};
              void deleteLastAccessedTime() { this->lastAccessedTime_ = nullptr;};
              inline string getLastAccessedTime() const { DARABONBA_PTR_GET_DEFAULT(lastAccessedTime_, "") };
              inline ActionDetails& setLastAccessedTime(string lastAccessedTime) { DARABONBA_PTR_SET_VALUE(lastAccessedTime_, lastAccessedTime) };


            protected:
              // The action information of the cloud service.
              shared_ptr<string> actionName_ {};
              // Indicates whether the action is a privileged action.
              shared_ptr<bool> isPrivilege_ {};
              // The date and time when the RAM identity last attempted to access the action. The time is in ISO 8601 format and the UTC time zone.
              shared_ptr<string> lastAccessedTime_ {};
            };

            virtual bool empty() const override { return this->actionDetails_ == nullptr
        && this->actionSummary_ == nullptr && this->lastAccessedTime_ == nullptr && this->RAMCode_ == nullptr && this->serviceCodes_ == nullptr; };
            // actionDetails Field Functions 
            bool hasActionDetails() const { return this->actionDetails_ != nullptr;};
            void deleteActionDetails() { this->actionDetails_ = nullptr;};
            inline const vector<ServiceDetails::ActionDetails> & getActionDetails() const { DARABONBA_PTR_GET_CONST(actionDetails_, vector<ServiceDetails::ActionDetails>) };
            inline vector<ServiceDetails::ActionDetails> getActionDetails() { DARABONBA_PTR_GET(actionDetails_, vector<ServiceDetails::ActionDetails>) };
            inline ServiceDetails& setActionDetails(const vector<ServiceDetails::ActionDetails> & actionDetails) { DARABONBA_PTR_SET_VALUE(actionDetails_, actionDetails) };
            inline ServiceDetails& setActionDetails(vector<ServiceDetails::ActionDetails> && actionDetails) { DARABONBA_PTR_SET_RVALUE(actionDetails_, actionDetails) };


            // actionSummary Field Functions 
            bool hasActionSummary() const { return this->actionSummary_ != nullptr;};
            void deleteActionSummary() { this->actionSummary_ = nullptr;};
            inline const ServiceDetails::ActionSummary & getActionSummary() const { DARABONBA_PTR_GET_CONST(actionSummary_, ServiceDetails::ActionSummary) };
            inline ServiceDetails::ActionSummary getActionSummary() { DARABONBA_PTR_GET(actionSummary_, ServiceDetails::ActionSummary) };
            inline ServiceDetails& setActionSummary(const ServiceDetails::ActionSummary & actionSummary) { DARABONBA_PTR_SET_VALUE(actionSummary_, actionSummary) };
            inline ServiceDetails& setActionSummary(ServiceDetails::ActionSummary && actionSummary) { DARABONBA_PTR_SET_RVALUE(actionSummary_, actionSummary) };


            // lastAccessedTime Field Functions 
            bool hasLastAccessedTime() const { return this->lastAccessedTime_ != nullptr;};
            void deleteLastAccessedTime() { this->lastAccessedTime_ = nullptr;};
            inline string getLastAccessedTime() const { DARABONBA_PTR_GET_DEFAULT(lastAccessedTime_, "") };
            inline ServiceDetails& setLastAccessedTime(string lastAccessedTime) { DARABONBA_PTR_SET_VALUE(lastAccessedTime_, lastAccessedTime) };


            // RAMCode Field Functions 
            bool hasRAMCode() const { return this->RAMCode_ != nullptr;};
            void deleteRAMCode() { this->RAMCode_ = nullptr;};
            inline string getRAMCode() const { DARABONBA_PTR_GET_DEFAULT(RAMCode_, "") };
            inline ServiceDetails& setRAMCode(string RAMCode) { DARABONBA_PTR_SET_VALUE(RAMCode_, RAMCode) };


            // serviceCodes Field Functions 
            bool hasServiceCodes() const { return this->serviceCodes_ != nullptr;};
            void deleteServiceCodes() { this->serviceCodes_ = nullptr;};
            inline const vector<string> & getServiceCodes() const { DARABONBA_PTR_GET_CONST(serviceCodes_, vector<string>) };
            inline vector<string> getServiceCodes() { DARABONBA_PTR_GET(serviceCodes_, vector<string>) };
            inline ServiceDetails& setServiceCodes(const vector<string> & serviceCodes) { DARABONBA_PTR_SET_VALUE(serviceCodes_, serviceCodes) };
            inline ServiceDetails& setServiceCodes(vector<string> && serviceCodes) { DARABONBA_PTR_SET_RVALUE(serviceCodes_, serviceCodes) };


          protected:
            // The list of details about the actions accessible to the RAM identity under the service.
            shared_ptr<vector<ServiceDetails::ActionDetails>> actionDetails_ {};
            // The number of actions accessible to and accessed by the RAM identity under the service.
            shared_ptr<ServiceDetails::ActionSummary> actionSummary_ {};
            // The date and time when the RAM identity last attempted to access the service. The time is in ISO 8601 format and the UTC time zone.
            shared_ptr<string> lastAccessedTime_ {};
            // The RAM code of the cloud service.
            shared_ptr<string> RAMCode_ {};
            // The list of associated cloud service codes.
            shared_ptr<vector<string>> serviceCodes_ {};
          };

          class IdentityDetail : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const IdentityDetail& obj) { 
              DARABONBA_PTR_TO_JSON(CreatedTime, createdTime_);
              DARABONBA_PTR_TO_JSON(Id, id_);
              DARABONBA_PTR_TO_JSON(LastActiveTime, lastActiveTime_);
            };
            friend void from_json(const Darabonba::Json& j, IdentityDetail& obj) { 
              DARABONBA_PTR_FROM_JSON(CreatedTime, createdTime_);
              DARABONBA_PTR_FROM_JSON(Id, id_);
              DARABONBA_PTR_FROM_JSON(LastActiveTime, lastActiveTime_);
            };
            IdentityDetail() = default ;
            IdentityDetail(const IdentityDetail &) = default ;
            IdentityDetail(IdentityDetail &&) = default ;
            IdentityDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~IdentityDetail() = default ;
            IdentityDetail& operator=(const IdentityDetail &) = default ;
            IdentityDetail& operator=(IdentityDetail &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->createdTime_ == nullptr
        && this->id_ == nullptr && this->lastActiveTime_ == nullptr; };
            // createdTime Field Functions 
            bool hasCreatedTime() const { return this->createdTime_ != nullptr;};
            void deleteCreatedTime() { this->createdTime_ = nullptr;};
            inline string getCreatedTime() const { DARABONBA_PTR_GET_DEFAULT(createdTime_, "") };
            inline IdentityDetail& setCreatedTime(string createdTime) { DARABONBA_PTR_SET_VALUE(createdTime_, createdTime) };


            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
            inline IdentityDetail& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


            // lastActiveTime Field Functions 
            bool hasLastActiveTime() const { return this->lastActiveTime_ != nullptr;};
            void deleteLastActiveTime() { this->lastActiveTime_ = nullptr;};
            inline string getLastActiveTime() const { DARABONBA_PTR_GET_DEFAULT(lastActiveTime_, "") };
            inline IdentityDetail& setLastActiveTime(string lastActiveTime) { DARABONBA_PTR_SET_VALUE(lastActiveTime_, lastActiveTime) };


          protected:
            // The time when the identity (RAM user or role) was created. The time is in ISO 8601 format and the UTC time zone.
            shared_ptr<string> createdTime_ {};
            // The unique ID of the identity.
            shared_ptr<string> id_ {};
            // The time when the identity was last active. The time is in ISO 8601 format and the UTC time zone.
            shared_ptr<string> lastActiveTime_ {};
          };

          virtual bool empty() const override { return this->identityDetail_ == nullptr
        && this->serviceDetails_ == nullptr && this->serviceSummary_ == nullptr; };
          // identityDetail Field Functions 
          bool hasIdentityDetail() const { return this->identityDetail_ != nullptr;};
          void deleteIdentityDetail() { this->identityDetail_ = nullptr;};
          inline const OverPrivilegedUserDetail::IdentityDetail & getIdentityDetail() const { DARABONBA_PTR_GET_CONST(identityDetail_, OverPrivilegedUserDetail::IdentityDetail) };
          inline OverPrivilegedUserDetail::IdentityDetail getIdentityDetail() { DARABONBA_PTR_GET(identityDetail_, OverPrivilegedUserDetail::IdentityDetail) };
          inline OverPrivilegedUserDetail& setIdentityDetail(const OverPrivilegedUserDetail::IdentityDetail & identityDetail) { DARABONBA_PTR_SET_VALUE(identityDetail_, identityDetail) };
          inline OverPrivilegedUserDetail& setIdentityDetail(OverPrivilegedUserDetail::IdentityDetail && identityDetail) { DARABONBA_PTR_SET_RVALUE(identityDetail_, identityDetail) };


          // serviceDetails Field Functions 
          bool hasServiceDetails() const { return this->serviceDetails_ != nullptr;};
          void deleteServiceDetails() { this->serviceDetails_ = nullptr;};
          inline const vector<OverPrivilegedUserDetail::ServiceDetails> & getServiceDetails() const { DARABONBA_PTR_GET_CONST(serviceDetails_, vector<OverPrivilegedUserDetail::ServiceDetails>) };
          inline vector<OverPrivilegedUserDetail::ServiceDetails> getServiceDetails() { DARABONBA_PTR_GET(serviceDetails_, vector<OverPrivilegedUserDetail::ServiceDetails>) };
          inline OverPrivilegedUserDetail& setServiceDetails(const vector<OverPrivilegedUserDetail::ServiceDetails> & serviceDetails) { DARABONBA_PTR_SET_VALUE(serviceDetails_, serviceDetails) };
          inline OverPrivilegedUserDetail& setServiceDetails(vector<OverPrivilegedUserDetail::ServiceDetails> && serviceDetails) { DARABONBA_PTR_SET_RVALUE(serviceDetails_, serviceDetails) };


          // serviceSummary Field Functions 
          bool hasServiceSummary() const { return this->serviceSummary_ != nullptr;};
          void deleteServiceSummary() { this->serviceSummary_ = nullptr;};
          inline const OverPrivilegedUserDetail::ServiceSummary & getServiceSummary() const { DARABONBA_PTR_GET_CONST(serviceSummary_, OverPrivilegedUserDetail::ServiceSummary) };
          inline OverPrivilegedUserDetail::ServiceSummary getServiceSummary() { DARABONBA_PTR_GET(serviceSummary_, OverPrivilegedUserDetail::ServiceSummary) };
          inline OverPrivilegedUserDetail& setServiceSummary(const OverPrivilegedUserDetail::ServiceSummary & serviceSummary) { DARABONBA_PTR_SET_VALUE(serviceSummary_, serviceSummary) };
          inline OverPrivilegedUserDetail& setServiceSummary(OverPrivilegedUserDetail::ServiceSummary && serviceSummary) { DARABONBA_PTR_SET_RVALUE(serviceSummary_, serviceSummary) };


        protected:
          // The identity details.
          shared_ptr<OverPrivilegedUserDetail::IdentityDetail> identityDetail_ {};
          // The list of details about the services accessible to the RAM identity.
          shared_ptr<vector<OverPrivilegedUserDetail::ServiceDetails>> serviceDetails_ {};
          // The number of services accessible to and accessed by the RAM identity.
          shared_ptr<OverPrivilegedUserDetail::ServiceSummary> serviceSummary_ {};
        };

        class OverPrivilegedRoleDetail : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const OverPrivilegedRoleDetail& obj) { 
            DARABONBA_PTR_TO_JSON(IdentityDetail, identityDetail_);
            DARABONBA_PTR_TO_JSON(ServiceDetails, serviceDetails_);
            DARABONBA_PTR_TO_JSON(ServiceSummary, serviceSummary_);
          };
          friend void from_json(const Darabonba::Json& j, OverPrivilegedRoleDetail& obj) { 
            DARABONBA_PTR_FROM_JSON(IdentityDetail, identityDetail_);
            DARABONBA_PTR_FROM_JSON(ServiceDetails, serviceDetails_);
            DARABONBA_PTR_FROM_JSON(ServiceSummary, serviceSummary_);
          };
          OverPrivilegedRoleDetail() = default ;
          OverPrivilegedRoleDetail(const OverPrivilegedRoleDetail &) = default ;
          OverPrivilegedRoleDetail(OverPrivilegedRoleDetail &&) = default ;
          OverPrivilegedRoleDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~OverPrivilegedRoleDetail() = default ;
          OverPrivilegedRoleDetail& operator=(const OverPrivilegedRoleDetail &) = default ;
          OverPrivilegedRoleDetail& operator=(OverPrivilegedRoleDetail &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class ServiceSummary : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ServiceSummary& obj) { 
              DARABONBA_PTR_TO_JSON(Accessed, accessed_);
              DARABONBA_PTR_TO_JSON(Granted, granted_);
            };
            friend void from_json(const Darabonba::Json& j, ServiceSummary& obj) { 
              DARABONBA_PTR_FROM_JSON(Accessed, accessed_);
              DARABONBA_PTR_FROM_JSON(Granted, granted_);
            };
            ServiceSummary() = default ;
            ServiceSummary(const ServiceSummary &) = default ;
            ServiceSummary(ServiceSummary &&) = default ;
            ServiceSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ServiceSummary() = default ;
            ServiceSummary& operator=(const ServiceSummary &) = default ;
            ServiceSummary& operator=(ServiceSummary &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->accessed_ == nullptr
        && this->granted_ == nullptr; };
            // accessed Field Functions 
            bool hasAccessed() const { return this->accessed_ != nullptr;};
            void deleteAccessed() { this->accessed_ = nullptr;};
            inline int32_t getAccessed() const { DARABONBA_PTR_GET_DEFAULT(accessed_, 0) };
            inline ServiceSummary& setAccessed(int32_t accessed) { DARABONBA_PTR_SET_VALUE(accessed_, accessed) };


            // granted Field Functions 
            bool hasGranted() const { return this->granted_ != nullptr;};
            void deleteGranted() { this->granted_ = nullptr;};
            inline int32_t getGranted() const { DARABONBA_PTR_GET_DEFAULT(granted_, 0) };
            inline ServiceSummary& setGranted(int32_t granted) { DARABONBA_PTR_SET_VALUE(granted_, granted) };


          protected:
            // The number of cloud services accessed by the RAM identity within the calculation period.
            shared_ptr<int32_t> accessed_ {};
            // The number of cloud services accessible to the RAM identity.
            shared_ptr<int32_t> granted_ {};
          };

          class ServiceDetails : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ServiceDetails& obj) { 
              DARABONBA_PTR_TO_JSON(ActionDetails, actionDetails_);
              DARABONBA_PTR_TO_JSON(ActionSummary, actionSummary_);
              DARABONBA_PTR_TO_JSON(LastAccessedTime, lastAccessedTime_);
              DARABONBA_PTR_TO_JSON(RAMCode, RAMCode_);
              DARABONBA_PTR_TO_JSON(ServiceCodes, serviceCodes_);
            };
            friend void from_json(const Darabonba::Json& j, ServiceDetails& obj) { 
              DARABONBA_PTR_FROM_JSON(ActionDetails, actionDetails_);
              DARABONBA_PTR_FROM_JSON(ActionSummary, actionSummary_);
              DARABONBA_PTR_FROM_JSON(LastAccessedTime, lastAccessedTime_);
              DARABONBA_PTR_FROM_JSON(RAMCode, RAMCode_);
              DARABONBA_PTR_FROM_JSON(ServiceCodes, serviceCodes_);
            };
            ServiceDetails() = default ;
            ServiceDetails(const ServiceDetails &) = default ;
            ServiceDetails(ServiceDetails &&) = default ;
            ServiceDetails(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ServiceDetails() = default ;
            ServiceDetails& operator=(const ServiceDetails &) = default ;
            ServiceDetails& operator=(ServiceDetails &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class ActionSummary : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const ActionSummary& obj) { 
                DARABONBA_PTR_TO_JSON(Accessed, accessed_);
                DARABONBA_PTR_TO_JSON(Granted, granted_);
              };
              friend void from_json(const Darabonba::Json& j, ActionSummary& obj) { 
                DARABONBA_PTR_FROM_JSON(Accessed, accessed_);
                DARABONBA_PTR_FROM_JSON(Granted, granted_);
              };
              ActionSummary() = default ;
              ActionSummary(const ActionSummary &) = default ;
              ActionSummary(ActionSummary &&) = default ;
              ActionSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~ActionSummary() = default ;
              ActionSummary& operator=(const ActionSummary &) = default ;
              ActionSummary& operator=(ActionSummary &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->accessed_ == nullptr
        && this->granted_ == nullptr; };
              // accessed Field Functions 
              bool hasAccessed() const { return this->accessed_ != nullptr;};
              void deleteAccessed() { this->accessed_ = nullptr;};
              inline int32_t getAccessed() const { DARABONBA_PTR_GET_DEFAULT(accessed_, 0) };
              inline ActionSummary& setAccessed(int32_t accessed) { DARABONBA_PTR_SET_VALUE(accessed_, accessed) };


              // granted Field Functions 
              bool hasGranted() const { return this->granted_ != nullptr;};
              void deleteGranted() { this->granted_ = nullptr;};
              inline int32_t getGranted() const { DARABONBA_PTR_GET_DEFAULT(granted_, 0) };
              inline ActionSummary& setGranted(int32_t granted) { DARABONBA_PTR_SET_VALUE(granted_, granted) };


            protected:
              // The number of actions accessed by the RAM identity under the service within the calculation period.
              shared_ptr<int32_t> accessed_ {};
              // The number of actions accessible to the RAM identity under the service.
              shared_ptr<int32_t> granted_ {};
            };

            class ActionDetails : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const ActionDetails& obj) { 
                DARABONBA_PTR_TO_JSON(ActionName, actionName_);
                DARABONBA_PTR_TO_JSON(IsPrivilege, isPrivilege_);
                DARABONBA_PTR_TO_JSON(LastAccessedTime, lastAccessedTime_);
              };
              friend void from_json(const Darabonba::Json& j, ActionDetails& obj) { 
                DARABONBA_PTR_FROM_JSON(ActionName, actionName_);
                DARABONBA_PTR_FROM_JSON(IsPrivilege, isPrivilege_);
                DARABONBA_PTR_FROM_JSON(LastAccessedTime, lastAccessedTime_);
              };
              ActionDetails() = default ;
              ActionDetails(const ActionDetails &) = default ;
              ActionDetails(ActionDetails &&) = default ;
              ActionDetails(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~ActionDetails() = default ;
              ActionDetails& operator=(const ActionDetails &) = default ;
              ActionDetails& operator=(ActionDetails &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->actionName_ == nullptr
        && this->isPrivilege_ == nullptr && this->lastAccessedTime_ == nullptr; };
              // actionName Field Functions 
              bool hasActionName() const { return this->actionName_ != nullptr;};
              void deleteActionName() { this->actionName_ = nullptr;};
              inline string getActionName() const { DARABONBA_PTR_GET_DEFAULT(actionName_, "") };
              inline ActionDetails& setActionName(string actionName) { DARABONBA_PTR_SET_VALUE(actionName_, actionName) };


              // isPrivilege Field Functions 
              bool hasIsPrivilege() const { return this->isPrivilege_ != nullptr;};
              void deleteIsPrivilege() { this->isPrivilege_ = nullptr;};
              inline bool getIsPrivilege() const { DARABONBA_PTR_GET_DEFAULT(isPrivilege_, false) };
              inline ActionDetails& setIsPrivilege(bool isPrivilege) { DARABONBA_PTR_SET_VALUE(isPrivilege_, isPrivilege) };


              // lastAccessedTime Field Functions 
              bool hasLastAccessedTime() const { return this->lastAccessedTime_ != nullptr;};
              void deleteLastAccessedTime() { this->lastAccessedTime_ = nullptr;};
              inline string getLastAccessedTime() const { DARABONBA_PTR_GET_DEFAULT(lastAccessedTime_, "") };
              inline ActionDetails& setLastAccessedTime(string lastAccessedTime) { DARABONBA_PTR_SET_VALUE(lastAccessedTime_, lastAccessedTime) };


            protected:
              // The action information of the cloud service.
              shared_ptr<string> actionName_ {};
              // Indicates whether the action is a privileged action.
              shared_ptr<bool> isPrivilege_ {};
              // The date and time when the RAM identity last attempted to access the action. The time is in ISO 8601 format and the UTC time zone.
              shared_ptr<string> lastAccessedTime_ {};
            };

            virtual bool empty() const override { return this->actionDetails_ == nullptr
        && this->actionSummary_ == nullptr && this->lastAccessedTime_ == nullptr && this->RAMCode_ == nullptr && this->serviceCodes_ == nullptr; };
            // actionDetails Field Functions 
            bool hasActionDetails() const { return this->actionDetails_ != nullptr;};
            void deleteActionDetails() { this->actionDetails_ = nullptr;};
            inline const vector<ServiceDetails::ActionDetails> & getActionDetails() const { DARABONBA_PTR_GET_CONST(actionDetails_, vector<ServiceDetails::ActionDetails>) };
            inline vector<ServiceDetails::ActionDetails> getActionDetails() { DARABONBA_PTR_GET(actionDetails_, vector<ServiceDetails::ActionDetails>) };
            inline ServiceDetails& setActionDetails(const vector<ServiceDetails::ActionDetails> & actionDetails) { DARABONBA_PTR_SET_VALUE(actionDetails_, actionDetails) };
            inline ServiceDetails& setActionDetails(vector<ServiceDetails::ActionDetails> && actionDetails) { DARABONBA_PTR_SET_RVALUE(actionDetails_, actionDetails) };


            // actionSummary Field Functions 
            bool hasActionSummary() const { return this->actionSummary_ != nullptr;};
            void deleteActionSummary() { this->actionSummary_ = nullptr;};
            inline const ServiceDetails::ActionSummary & getActionSummary() const { DARABONBA_PTR_GET_CONST(actionSummary_, ServiceDetails::ActionSummary) };
            inline ServiceDetails::ActionSummary getActionSummary() { DARABONBA_PTR_GET(actionSummary_, ServiceDetails::ActionSummary) };
            inline ServiceDetails& setActionSummary(const ServiceDetails::ActionSummary & actionSummary) { DARABONBA_PTR_SET_VALUE(actionSummary_, actionSummary) };
            inline ServiceDetails& setActionSummary(ServiceDetails::ActionSummary && actionSummary) { DARABONBA_PTR_SET_RVALUE(actionSummary_, actionSummary) };


            // lastAccessedTime Field Functions 
            bool hasLastAccessedTime() const { return this->lastAccessedTime_ != nullptr;};
            void deleteLastAccessedTime() { this->lastAccessedTime_ = nullptr;};
            inline string getLastAccessedTime() const { DARABONBA_PTR_GET_DEFAULT(lastAccessedTime_, "") };
            inline ServiceDetails& setLastAccessedTime(string lastAccessedTime) { DARABONBA_PTR_SET_VALUE(lastAccessedTime_, lastAccessedTime) };


            // RAMCode Field Functions 
            bool hasRAMCode() const { return this->RAMCode_ != nullptr;};
            void deleteRAMCode() { this->RAMCode_ = nullptr;};
            inline string getRAMCode() const { DARABONBA_PTR_GET_DEFAULT(RAMCode_, "") };
            inline ServiceDetails& setRAMCode(string RAMCode) { DARABONBA_PTR_SET_VALUE(RAMCode_, RAMCode) };


            // serviceCodes Field Functions 
            bool hasServiceCodes() const { return this->serviceCodes_ != nullptr;};
            void deleteServiceCodes() { this->serviceCodes_ = nullptr;};
            inline const vector<string> & getServiceCodes() const { DARABONBA_PTR_GET_CONST(serviceCodes_, vector<string>) };
            inline vector<string> getServiceCodes() { DARABONBA_PTR_GET(serviceCodes_, vector<string>) };
            inline ServiceDetails& setServiceCodes(const vector<string> & serviceCodes) { DARABONBA_PTR_SET_VALUE(serviceCodes_, serviceCodes) };
            inline ServiceDetails& setServiceCodes(vector<string> && serviceCodes) { DARABONBA_PTR_SET_RVALUE(serviceCodes_, serviceCodes) };


          protected:
            // The list of details about the actions accessible to the RAM identity under the service.
            shared_ptr<vector<ServiceDetails::ActionDetails>> actionDetails_ {};
            // The number of actions accessible to and accessed by the RAM identity under the service.
            shared_ptr<ServiceDetails::ActionSummary> actionSummary_ {};
            // The date and time when the RAM identity last attempted to access the service. The time is in ISO 8601 format and the UTC time zone.
            shared_ptr<string> lastAccessedTime_ {};
            // The RAM code of the cloud service.
            shared_ptr<string> RAMCode_ {};
            // The list of associated cloud service codes.
            shared_ptr<vector<string>> serviceCodes_ {};
          };

          class IdentityDetail : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const IdentityDetail& obj) { 
              DARABONBA_PTR_TO_JSON(CreatedTime, createdTime_);
              DARABONBA_PTR_TO_JSON(Id, id_);
              DARABONBA_PTR_TO_JSON(LastActiveTime, lastActiveTime_);
            };
            friend void from_json(const Darabonba::Json& j, IdentityDetail& obj) { 
              DARABONBA_PTR_FROM_JSON(CreatedTime, createdTime_);
              DARABONBA_PTR_FROM_JSON(Id, id_);
              DARABONBA_PTR_FROM_JSON(LastActiveTime, lastActiveTime_);
            };
            IdentityDetail() = default ;
            IdentityDetail(const IdentityDetail &) = default ;
            IdentityDetail(IdentityDetail &&) = default ;
            IdentityDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~IdentityDetail() = default ;
            IdentityDetail& operator=(const IdentityDetail &) = default ;
            IdentityDetail& operator=(IdentityDetail &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->createdTime_ == nullptr
        && this->id_ == nullptr && this->lastActiveTime_ == nullptr; };
            // createdTime Field Functions 
            bool hasCreatedTime() const { return this->createdTime_ != nullptr;};
            void deleteCreatedTime() { this->createdTime_ = nullptr;};
            inline string getCreatedTime() const { DARABONBA_PTR_GET_DEFAULT(createdTime_, "") };
            inline IdentityDetail& setCreatedTime(string createdTime) { DARABONBA_PTR_SET_VALUE(createdTime_, createdTime) };


            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
            inline IdentityDetail& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


            // lastActiveTime Field Functions 
            bool hasLastActiveTime() const { return this->lastActiveTime_ != nullptr;};
            void deleteLastActiveTime() { this->lastActiveTime_ = nullptr;};
            inline string getLastActiveTime() const { DARABONBA_PTR_GET_DEFAULT(lastActiveTime_, "") };
            inline IdentityDetail& setLastActiveTime(string lastActiveTime) { DARABONBA_PTR_SET_VALUE(lastActiveTime_, lastActiveTime) };


          protected:
            // The time when the identity (RAM user or role) was created. The time is in ISO 8601 format and the UTC time zone.
            shared_ptr<string> createdTime_ {};
            // The unique ID of the identity.
            shared_ptr<string> id_ {};
            // The time when the identity was last active. The time is in ISO 8601 format and the UTC time zone.
            shared_ptr<string> lastActiveTime_ {};
          };

          virtual bool empty() const override { return this->identityDetail_ == nullptr
        && this->serviceDetails_ == nullptr && this->serviceSummary_ == nullptr; };
          // identityDetail Field Functions 
          bool hasIdentityDetail() const { return this->identityDetail_ != nullptr;};
          void deleteIdentityDetail() { this->identityDetail_ = nullptr;};
          inline const OverPrivilegedRoleDetail::IdentityDetail & getIdentityDetail() const { DARABONBA_PTR_GET_CONST(identityDetail_, OverPrivilegedRoleDetail::IdentityDetail) };
          inline OverPrivilegedRoleDetail::IdentityDetail getIdentityDetail() { DARABONBA_PTR_GET(identityDetail_, OverPrivilegedRoleDetail::IdentityDetail) };
          inline OverPrivilegedRoleDetail& setIdentityDetail(const OverPrivilegedRoleDetail::IdentityDetail & identityDetail) { DARABONBA_PTR_SET_VALUE(identityDetail_, identityDetail) };
          inline OverPrivilegedRoleDetail& setIdentityDetail(OverPrivilegedRoleDetail::IdentityDetail && identityDetail) { DARABONBA_PTR_SET_RVALUE(identityDetail_, identityDetail) };


          // serviceDetails Field Functions 
          bool hasServiceDetails() const { return this->serviceDetails_ != nullptr;};
          void deleteServiceDetails() { this->serviceDetails_ = nullptr;};
          inline const vector<OverPrivilegedRoleDetail::ServiceDetails> & getServiceDetails() const { DARABONBA_PTR_GET_CONST(serviceDetails_, vector<OverPrivilegedRoleDetail::ServiceDetails>) };
          inline vector<OverPrivilegedRoleDetail::ServiceDetails> getServiceDetails() { DARABONBA_PTR_GET(serviceDetails_, vector<OverPrivilegedRoleDetail::ServiceDetails>) };
          inline OverPrivilegedRoleDetail& setServiceDetails(const vector<OverPrivilegedRoleDetail::ServiceDetails> & serviceDetails) { DARABONBA_PTR_SET_VALUE(serviceDetails_, serviceDetails) };
          inline OverPrivilegedRoleDetail& setServiceDetails(vector<OverPrivilegedRoleDetail::ServiceDetails> && serviceDetails) { DARABONBA_PTR_SET_RVALUE(serviceDetails_, serviceDetails) };


          // serviceSummary Field Functions 
          bool hasServiceSummary() const { return this->serviceSummary_ != nullptr;};
          void deleteServiceSummary() { this->serviceSummary_ = nullptr;};
          inline const OverPrivilegedRoleDetail::ServiceSummary & getServiceSummary() const { DARABONBA_PTR_GET_CONST(serviceSummary_, OverPrivilegedRoleDetail::ServiceSummary) };
          inline OverPrivilegedRoleDetail::ServiceSummary getServiceSummary() { DARABONBA_PTR_GET(serviceSummary_, OverPrivilegedRoleDetail::ServiceSummary) };
          inline OverPrivilegedRoleDetail& setServiceSummary(const OverPrivilegedRoleDetail::ServiceSummary & serviceSummary) { DARABONBA_PTR_SET_VALUE(serviceSummary_, serviceSummary) };
          inline OverPrivilegedRoleDetail& setServiceSummary(OverPrivilegedRoleDetail::ServiceSummary && serviceSummary) { DARABONBA_PTR_SET_RVALUE(serviceSummary_, serviceSummary) };


        protected:
          // The identity details.
          shared_ptr<OverPrivilegedRoleDetail::IdentityDetail> identityDetail_ {};
          // The list of details about the services accessible to the RAM identity.
          shared_ptr<vector<OverPrivilegedRoleDetail::ServiceDetails>> serviceDetails_ {};
          // The number of services accessible to and accessed by the RAM identity.
          shared_ptr<OverPrivilegedRoleDetail::ServiceSummary> serviceSummary_ {};
        };

        class InactiveUserDetail : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const InactiveUserDetail& obj) { 
            DARABONBA_PTR_TO_JSON(IdentityDetail, identityDetail_);
            DARABONBA_PTR_TO_JSON(ServiceDetails, serviceDetails_);
            DARABONBA_PTR_TO_JSON(ServiceSummary, serviceSummary_);
          };
          friend void from_json(const Darabonba::Json& j, InactiveUserDetail& obj) { 
            DARABONBA_PTR_FROM_JSON(IdentityDetail, identityDetail_);
            DARABONBA_PTR_FROM_JSON(ServiceDetails, serviceDetails_);
            DARABONBA_PTR_FROM_JSON(ServiceSummary, serviceSummary_);
          };
          InactiveUserDetail() = default ;
          InactiveUserDetail(const InactiveUserDetail &) = default ;
          InactiveUserDetail(InactiveUserDetail &&) = default ;
          InactiveUserDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~InactiveUserDetail() = default ;
          InactiveUserDetail& operator=(const InactiveUserDetail &) = default ;
          InactiveUserDetail& operator=(InactiveUserDetail &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class ServiceSummary : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ServiceSummary& obj) { 
              DARABONBA_PTR_TO_JSON(Accessed, accessed_);
              DARABONBA_PTR_TO_JSON(Granted, granted_);
            };
            friend void from_json(const Darabonba::Json& j, ServiceSummary& obj) { 
              DARABONBA_PTR_FROM_JSON(Accessed, accessed_);
              DARABONBA_PTR_FROM_JSON(Granted, granted_);
            };
            ServiceSummary() = default ;
            ServiceSummary(const ServiceSummary &) = default ;
            ServiceSummary(ServiceSummary &&) = default ;
            ServiceSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ServiceSummary() = default ;
            ServiceSummary& operator=(const ServiceSummary &) = default ;
            ServiceSummary& operator=(ServiceSummary &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->accessed_ == nullptr
        && this->granted_ == nullptr; };
            // accessed Field Functions 
            bool hasAccessed() const { return this->accessed_ != nullptr;};
            void deleteAccessed() { this->accessed_ = nullptr;};
            inline int32_t getAccessed() const { DARABONBA_PTR_GET_DEFAULT(accessed_, 0) };
            inline ServiceSummary& setAccessed(int32_t accessed) { DARABONBA_PTR_SET_VALUE(accessed_, accessed) };


            // granted Field Functions 
            bool hasGranted() const { return this->granted_ != nullptr;};
            void deleteGranted() { this->granted_ = nullptr;};
            inline int32_t getGranted() const { DARABONBA_PTR_GET_DEFAULT(granted_, 0) };
            inline ServiceSummary& setGranted(int32_t granted) { DARABONBA_PTR_SET_VALUE(granted_, granted) };


          protected:
            // The number of cloud services accessed by the RAM identity within the calculation period.
            shared_ptr<int32_t> accessed_ {};
            // The number of cloud services accessible to the RAM identity.
            shared_ptr<int32_t> granted_ {};
          };

          class ServiceDetails : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ServiceDetails& obj) { 
              DARABONBA_PTR_TO_JSON(ActionDetails, actionDetails_);
              DARABONBA_PTR_TO_JSON(ActionSummary, actionSummary_);
              DARABONBA_PTR_TO_JSON(LastAccessedTime, lastAccessedTime_);
              DARABONBA_PTR_TO_JSON(RAMCode, RAMCode_);
              DARABONBA_PTR_TO_JSON(ServiceCodes, serviceCodes_);
            };
            friend void from_json(const Darabonba::Json& j, ServiceDetails& obj) { 
              DARABONBA_PTR_FROM_JSON(ActionDetails, actionDetails_);
              DARABONBA_PTR_FROM_JSON(ActionSummary, actionSummary_);
              DARABONBA_PTR_FROM_JSON(LastAccessedTime, lastAccessedTime_);
              DARABONBA_PTR_FROM_JSON(RAMCode, RAMCode_);
              DARABONBA_PTR_FROM_JSON(ServiceCodes, serviceCodes_);
            };
            ServiceDetails() = default ;
            ServiceDetails(const ServiceDetails &) = default ;
            ServiceDetails(ServiceDetails &&) = default ;
            ServiceDetails(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ServiceDetails() = default ;
            ServiceDetails& operator=(const ServiceDetails &) = default ;
            ServiceDetails& operator=(ServiceDetails &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class ActionSummary : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const ActionSummary& obj) { 
                DARABONBA_PTR_TO_JSON(Accessed, accessed_);
                DARABONBA_PTR_TO_JSON(Granted, granted_);
              };
              friend void from_json(const Darabonba::Json& j, ActionSummary& obj) { 
                DARABONBA_PTR_FROM_JSON(Accessed, accessed_);
                DARABONBA_PTR_FROM_JSON(Granted, granted_);
              };
              ActionSummary() = default ;
              ActionSummary(const ActionSummary &) = default ;
              ActionSummary(ActionSummary &&) = default ;
              ActionSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~ActionSummary() = default ;
              ActionSummary& operator=(const ActionSummary &) = default ;
              ActionSummary& operator=(ActionSummary &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->accessed_ == nullptr
        && this->granted_ == nullptr; };
              // accessed Field Functions 
              bool hasAccessed() const { return this->accessed_ != nullptr;};
              void deleteAccessed() { this->accessed_ = nullptr;};
              inline int32_t getAccessed() const { DARABONBA_PTR_GET_DEFAULT(accessed_, 0) };
              inline ActionSummary& setAccessed(int32_t accessed) { DARABONBA_PTR_SET_VALUE(accessed_, accessed) };


              // granted Field Functions 
              bool hasGranted() const { return this->granted_ != nullptr;};
              void deleteGranted() { this->granted_ = nullptr;};
              inline int32_t getGranted() const { DARABONBA_PTR_GET_DEFAULT(granted_, 0) };
              inline ActionSummary& setGranted(int32_t granted) { DARABONBA_PTR_SET_VALUE(granted_, granted) };


            protected:
              // The number of actions accessed by the RAM identity under the service within the calculation period.
              shared_ptr<int32_t> accessed_ {};
              // The number of actions accessible to the RAM identity under the service.
              shared_ptr<int32_t> granted_ {};
            };

            class ActionDetails : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const ActionDetails& obj) { 
                DARABONBA_PTR_TO_JSON(ActionName, actionName_);
                DARABONBA_PTR_TO_JSON(IsPrivilege, isPrivilege_);
                DARABONBA_PTR_TO_JSON(LastAccessedTime, lastAccessedTime_);
              };
              friend void from_json(const Darabonba::Json& j, ActionDetails& obj) { 
                DARABONBA_PTR_FROM_JSON(ActionName, actionName_);
                DARABONBA_PTR_FROM_JSON(IsPrivilege, isPrivilege_);
                DARABONBA_PTR_FROM_JSON(LastAccessedTime, lastAccessedTime_);
              };
              ActionDetails() = default ;
              ActionDetails(const ActionDetails &) = default ;
              ActionDetails(ActionDetails &&) = default ;
              ActionDetails(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~ActionDetails() = default ;
              ActionDetails& operator=(const ActionDetails &) = default ;
              ActionDetails& operator=(ActionDetails &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->actionName_ == nullptr
        && this->isPrivilege_ == nullptr && this->lastAccessedTime_ == nullptr; };
              // actionName Field Functions 
              bool hasActionName() const { return this->actionName_ != nullptr;};
              void deleteActionName() { this->actionName_ = nullptr;};
              inline string getActionName() const { DARABONBA_PTR_GET_DEFAULT(actionName_, "") };
              inline ActionDetails& setActionName(string actionName) { DARABONBA_PTR_SET_VALUE(actionName_, actionName) };


              // isPrivilege Field Functions 
              bool hasIsPrivilege() const { return this->isPrivilege_ != nullptr;};
              void deleteIsPrivilege() { this->isPrivilege_ = nullptr;};
              inline bool getIsPrivilege() const { DARABONBA_PTR_GET_DEFAULT(isPrivilege_, false) };
              inline ActionDetails& setIsPrivilege(bool isPrivilege) { DARABONBA_PTR_SET_VALUE(isPrivilege_, isPrivilege) };


              // lastAccessedTime Field Functions 
              bool hasLastAccessedTime() const { return this->lastAccessedTime_ != nullptr;};
              void deleteLastAccessedTime() { this->lastAccessedTime_ = nullptr;};
              inline string getLastAccessedTime() const { DARABONBA_PTR_GET_DEFAULT(lastAccessedTime_, "") };
              inline ActionDetails& setLastAccessedTime(string lastAccessedTime) { DARABONBA_PTR_SET_VALUE(lastAccessedTime_, lastAccessedTime) };


            protected:
              // The action information of the cloud service.
              shared_ptr<string> actionName_ {};
              // Indicates whether the action is a privileged action.
              shared_ptr<bool> isPrivilege_ {};
              // The date and time when the RAM identity last attempted to access the action. The time is in ISO 8601 format and the UTC time zone.
              shared_ptr<string> lastAccessedTime_ {};
            };

            virtual bool empty() const override { return this->actionDetails_ == nullptr
        && this->actionSummary_ == nullptr && this->lastAccessedTime_ == nullptr && this->RAMCode_ == nullptr && this->serviceCodes_ == nullptr; };
            // actionDetails Field Functions 
            bool hasActionDetails() const { return this->actionDetails_ != nullptr;};
            void deleteActionDetails() { this->actionDetails_ = nullptr;};
            inline const vector<ServiceDetails::ActionDetails> & getActionDetails() const { DARABONBA_PTR_GET_CONST(actionDetails_, vector<ServiceDetails::ActionDetails>) };
            inline vector<ServiceDetails::ActionDetails> getActionDetails() { DARABONBA_PTR_GET(actionDetails_, vector<ServiceDetails::ActionDetails>) };
            inline ServiceDetails& setActionDetails(const vector<ServiceDetails::ActionDetails> & actionDetails) { DARABONBA_PTR_SET_VALUE(actionDetails_, actionDetails) };
            inline ServiceDetails& setActionDetails(vector<ServiceDetails::ActionDetails> && actionDetails) { DARABONBA_PTR_SET_RVALUE(actionDetails_, actionDetails) };


            // actionSummary Field Functions 
            bool hasActionSummary() const { return this->actionSummary_ != nullptr;};
            void deleteActionSummary() { this->actionSummary_ = nullptr;};
            inline const ServiceDetails::ActionSummary & getActionSummary() const { DARABONBA_PTR_GET_CONST(actionSummary_, ServiceDetails::ActionSummary) };
            inline ServiceDetails::ActionSummary getActionSummary() { DARABONBA_PTR_GET(actionSummary_, ServiceDetails::ActionSummary) };
            inline ServiceDetails& setActionSummary(const ServiceDetails::ActionSummary & actionSummary) { DARABONBA_PTR_SET_VALUE(actionSummary_, actionSummary) };
            inline ServiceDetails& setActionSummary(ServiceDetails::ActionSummary && actionSummary) { DARABONBA_PTR_SET_RVALUE(actionSummary_, actionSummary) };


            // lastAccessedTime Field Functions 
            bool hasLastAccessedTime() const { return this->lastAccessedTime_ != nullptr;};
            void deleteLastAccessedTime() { this->lastAccessedTime_ = nullptr;};
            inline string getLastAccessedTime() const { DARABONBA_PTR_GET_DEFAULT(lastAccessedTime_, "") };
            inline ServiceDetails& setLastAccessedTime(string lastAccessedTime) { DARABONBA_PTR_SET_VALUE(lastAccessedTime_, lastAccessedTime) };


            // RAMCode Field Functions 
            bool hasRAMCode() const { return this->RAMCode_ != nullptr;};
            void deleteRAMCode() { this->RAMCode_ = nullptr;};
            inline string getRAMCode() const { DARABONBA_PTR_GET_DEFAULT(RAMCode_, "") };
            inline ServiceDetails& setRAMCode(string RAMCode) { DARABONBA_PTR_SET_VALUE(RAMCode_, RAMCode) };


            // serviceCodes Field Functions 
            bool hasServiceCodes() const { return this->serviceCodes_ != nullptr;};
            void deleteServiceCodes() { this->serviceCodes_ = nullptr;};
            inline const vector<string> & getServiceCodes() const { DARABONBA_PTR_GET_CONST(serviceCodes_, vector<string>) };
            inline vector<string> getServiceCodes() { DARABONBA_PTR_GET(serviceCodes_, vector<string>) };
            inline ServiceDetails& setServiceCodes(const vector<string> & serviceCodes) { DARABONBA_PTR_SET_VALUE(serviceCodes_, serviceCodes) };
            inline ServiceDetails& setServiceCodes(vector<string> && serviceCodes) { DARABONBA_PTR_SET_RVALUE(serviceCodes_, serviceCodes) };


          protected:
            // The list of details about the actions accessible to the RAM identity under the service.
            shared_ptr<vector<ServiceDetails::ActionDetails>> actionDetails_ {};
            // The number of actions accessible to and accessed by the RAM identity under the service.
            shared_ptr<ServiceDetails::ActionSummary> actionSummary_ {};
            // The date and time when the RAM identity last attempted to access the service. The time is in ISO 8601 format and the UTC time zone.
            shared_ptr<string> lastAccessedTime_ {};
            // The RAM code of the cloud service.
            shared_ptr<string> RAMCode_ {};
            // The list of associated cloud service codes.
            shared_ptr<vector<string>> serviceCodes_ {};
          };

          class IdentityDetail : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const IdentityDetail& obj) { 
              DARABONBA_PTR_TO_JSON(CreatedTime, createdTime_);
              DARABONBA_PTR_TO_JSON(Id, id_);
              DARABONBA_PTR_TO_JSON(LastActiveTime, lastActiveTime_);
            };
            friend void from_json(const Darabonba::Json& j, IdentityDetail& obj) { 
              DARABONBA_PTR_FROM_JSON(CreatedTime, createdTime_);
              DARABONBA_PTR_FROM_JSON(Id, id_);
              DARABONBA_PTR_FROM_JSON(LastActiveTime, lastActiveTime_);
            };
            IdentityDetail() = default ;
            IdentityDetail(const IdentityDetail &) = default ;
            IdentityDetail(IdentityDetail &&) = default ;
            IdentityDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~IdentityDetail() = default ;
            IdentityDetail& operator=(const IdentityDetail &) = default ;
            IdentityDetail& operator=(IdentityDetail &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->createdTime_ == nullptr
        && this->id_ == nullptr && this->lastActiveTime_ == nullptr; };
            // createdTime Field Functions 
            bool hasCreatedTime() const { return this->createdTime_ != nullptr;};
            void deleteCreatedTime() { this->createdTime_ = nullptr;};
            inline string getCreatedTime() const { DARABONBA_PTR_GET_DEFAULT(createdTime_, "") };
            inline IdentityDetail& setCreatedTime(string createdTime) { DARABONBA_PTR_SET_VALUE(createdTime_, createdTime) };


            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
            inline IdentityDetail& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


            // lastActiveTime Field Functions 
            bool hasLastActiveTime() const { return this->lastActiveTime_ != nullptr;};
            void deleteLastActiveTime() { this->lastActiveTime_ = nullptr;};
            inline string getLastActiveTime() const { DARABONBA_PTR_GET_DEFAULT(lastActiveTime_, "") };
            inline IdentityDetail& setLastActiveTime(string lastActiveTime) { DARABONBA_PTR_SET_VALUE(lastActiveTime_, lastActiveTime) };


          protected:
            // The time when the identity (RAM user or role) was created. The time is in ISO 8601 format and the UTC time zone.
            shared_ptr<string> createdTime_ {};
            // The unique ID of the identity.
            shared_ptr<string> id_ {};
            // The time when the identity was last active. The time is in ISO 8601 format and the UTC time zone.
            shared_ptr<string> lastActiveTime_ {};
          };

          virtual bool empty() const override { return this->identityDetail_ == nullptr
        && this->serviceDetails_ == nullptr && this->serviceSummary_ == nullptr; };
          // identityDetail Field Functions 
          bool hasIdentityDetail() const { return this->identityDetail_ != nullptr;};
          void deleteIdentityDetail() { this->identityDetail_ = nullptr;};
          inline const InactiveUserDetail::IdentityDetail & getIdentityDetail() const { DARABONBA_PTR_GET_CONST(identityDetail_, InactiveUserDetail::IdentityDetail) };
          inline InactiveUserDetail::IdentityDetail getIdentityDetail() { DARABONBA_PTR_GET(identityDetail_, InactiveUserDetail::IdentityDetail) };
          inline InactiveUserDetail& setIdentityDetail(const InactiveUserDetail::IdentityDetail & identityDetail) { DARABONBA_PTR_SET_VALUE(identityDetail_, identityDetail) };
          inline InactiveUserDetail& setIdentityDetail(InactiveUserDetail::IdentityDetail && identityDetail) { DARABONBA_PTR_SET_RVALUE(identityDetail_, identityDetail) };


          // serviceDetails Field Functions 
          bool hasServiceDetails() const { return this->serviceDetails_ != nullptr;};
          void deleteServiceDetails() { this->serviceDetails_ = nullptr;};
          inline const vector<InactiveUserDetail::ServiceDetails> & getServiceDetails() const { DARABONBA_PTR_GET_CONST(serviceDetails_, vector<InactiveUserDetail::ServiceDetails>) };
          inline vector<InactiveUserDetail::ServiceDetails> getServiceDetails() { DARABONBA_PTR_GET(serviceDetails_, vector<InactiveUserDetail::ServiceDetails>) };
          inline InactiveUserDetail& setServiceDetails(const vector<InactiveUserDetail::ServiceDetails> & serviceDetails) { DARABONBA_PTR_SET_VALUE(serviceDetails_, serviceDetails) };
          inline InactiveUserDetail& setServiceDetails(vector<InactiveUserDetail::ServiceDetails> && serviceDetails) { DARABONBA_PTR_SET_RVALUE(serviceDetails_, serviceDetails) };


          // serviceSummary Field Functions 
          bool hasServiceSummary() const { return this->serviceSummary_ != nullptr;};
          void deleteServiceSummary() { this->serviceSummary_ = nullptr;};
          inline const InactiveUserDetail::ServiceSummary & getServiceSummary() const { DARABONBA_PTR_GET_CONST(serviceSummary_, InactiveUserDetail::ServiceSummary) };
          inline InactiveUserDetail::ServiceSummary getServiceSummary() { DARABONBA_PTR_GET(serviceSummary_, InactiveUserDetail::ServiceSummary) };
          inline InactiveUserDetail& setServiceSummary(const InactiveUserDetail::ServiceSummary & serviceSummary) { DARABONBA_PTR_SET_VALUE(serviceSummary_, serviceSummary) };
          inline InactiveUserDetail& setServiceSummary(InactiveUserDetail::ServiceSummary && serviceSummary) { DARABONBA_PTR_SET_RVALUE(serviceSummary_, serviceSummary) };


        protected:
          // The identity details.
          shared_ptr<InactiveUserDetail::IdentityDetail> identityDetail_ {};
          // The list of details about the services accessible to the RAM identity.
          shared_ptr<vector<InactiveUserDetail::ServiceDetails>> serviceDetails_ {};
          // The number of services accessible to and accessed by the RAM identity.
          shared_ptr<InactiveUserDetail::ServiceSummary> serviceSummary_ {};
        };

        class InactiveRoleDetail : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const InactiveRoleDetail& obj) { 
            DARABONBA_PTR_TO_JSON(IdentityDetail, identityDetail_);
            DARABONBA_PTR_TO_JSON(ServiceDetails, serviceDetails_);
            DARABONBA_PTR_TO_JSON(ServiceSummary, serviceSummary_);
          };
          friend void from_json(const Darabonba::Json& j, InactiveRoleDetail& obj) { 
            DARABONBA_PTR_FROM_JSON(IdentityDetail, identityDetail_);
            DARABONBA_PTR_FROM_JSON(ServiceDetails, serviceDetails_);
            DARABONBA_PTR_FROM_JSON(ServiceSummary, serviceSummary_);
          };
          InactiveRoleDetail() = default ;
          InactiveRoleDetail(const InactiveRoleDetail &) = default ;
          InactiveRoleDetail(InactiveRoleDetail &&) = default ;
          InactiveRoleDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~InactiveRoleDetail() = default ;
          InactiveRoleDetail& operator=(const InactiveRoleDetail &) = default ;
          InactiveRoleDetail& operator=(InactiveRoleDetail &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class ServiceSummary : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ServiceSummary& obj) { 
              DARABONBA_PTR_TO_JSON(Accessed, accessed_);
              DARABONBA_PTR_TO_JSON(Granted, granted_);
            };
            friend void from_json(const Darabonba::Json& j, ServiceSummary& obj) { 
              DARABONBA_PTR_FROM_JSON(Accessed, accessed_);
              DARABONBA_PTR_FROM_JSON(Granted, granted_);
            };
            ServiceSummary() = default ;
            ServiceSummary(const ServiceSummary &) = default ;
            ServiceSummary(ServiceSummary &&) = default ;
            ServiceSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ServiceSummary() = default ;
            ServiceSummary& operator=(const ServiceSummary &) = default ;
            ServiceSummary& operator=(ServiceSummary &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->accessed_ == nullptr
        && this->granted_ == nullptr; };
            // accessed Field Functions 
            bool hasAccessed() const { return this->accessed_ != nullptr;};
            void deleteAccessed() { this->accessed_ = nullptr;};
            inline int32_t getAccessed() const { DARABONBA_PTR_GET_DEFAULT(accessed_, 0) };
            inline ServiceSummary& setAccessed(int32_t accessed) { DARABONBA_PTR_SET_VALUE(accessed_, accessed) };


            // granted Field Functions 
            bool hasGranted() const { return this->granted_ != nullptr;};
            void deleteGranted() { this->granted_ = nullptr;};
            inline int32_t getGranted() const { DARABONBA_PTR_GET_DEFAULT(granted_, 0) };
            inline ServiceSummary& setGranted(int32_t granted) { DARABONBA_PTR_SET_VALUE(granted_, granted) };


          protected:
            // The number of cloud services accessed by the RAM identity within the calculation period.
            shared_ptr<int32_t> accessed_ {};
            // The number of cloud services accessible to the RAM identity.
            shared_ptr<int32_t> granted_ {};
          };

          class ServiceDetails : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ServiceDetails& obj) { 
              DARABONBA_PTR_TO_JSON(ActionDetails, actionDetails_);
              DARABONBA_PTR_TO_JSON(ActionSummary, actionSummary_);
              DARABONBA_PTR_TO_JSON(LastAccessedTime, lastAccessedTime_);
              DARABONBA_PTR_TO_JSON(RAMCode, RAMCode_);
              DARABONBA_PTR_TO_JSON(ServiceCodes, serviceCodes_);
            };
            friend void from_json(const Darabonba::Json& j, ServiceDetails& obj) { 
              DARABONBA_PTR_FROM_JSON(ActionDetails, actionDetails_);
              DARABONBA_PTR_FROM_JSON(ActionSummary, actionSummary_);
              DARABONBA_PTR_FROM_JSON(LastAccessedTime, lastAccessedTime_);
              DARABONBA_PTR_FROM_JSON(RAMCode, RAMCode_);
              DARABONBA_PTR_FROM_JSON(ServiceCodes, serviceCodes_);
            };
            ServiceDetails() = default ;
            ServiceDetails(const ServiceDetails &) = default ;
            ServiceDetails(ServiceDetails &&) = default ;
            ServiceDetails(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ServiceDetails() = default ;
            ServiceDetails& operator=(const ServiceDetails &) = default ;
            ServiceDetails& operator=(ServiceDetails &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class ActionSummary : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const ActionSummary& obj) { 
                DARABONBA_PTR_TO_JSON(Accessed, accessed_);
                DARABONBA_PTR_TO_JSON(Granted, granted_);
              };
              friend void from_json(const Darabonba::Json& j, ActionSummary& obj) { 
                DARABONBA_PTR_FROM_JSON(Accessed, accessed_);
                DARABONBA_PTR_FROM_JSON(Granted, granted_);
              };
              ActionSummary() = default ;
              ActionSummary(const ActionSummary &) = default ;
              ActionSummary(ActionSummary &&) = default ;
              ActionSummary(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~ActionSummary() = default ;
              ActionSummary& operator=(const ActionSummary &) = default ;
              ActionSummary& operator=(ActionSummary &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->accessed_ == nullptr
        && this->granted_ == nullptr; };
              // accessed Field Functions 
              bool hasAccessed() const { return this->accessed_ != nullptr;};
              void deleteAccessed() { this->accessed_ = nullptr;};
              inline int32_t getAccessed() const { DARABONBA_PTR_GET_DEFAULT(accessed_, 0) };
              inline ActionSummary& setAccessed(int32_t accessed) { DARABONBA_PTR_SET_VALUE(accessed_, accessed) };


              // granted Field Functions 
              bool hasGranted() const { return this->granted_ != nullptr;};
              void deleteGranted() { this->granted_ = nullptr;};
              inline int32_t getGranted() const { DARABONBA_PTR_GET_DEFAULT(granted_, 0) };
              inline ActionSummary& setGranted(int32_t granted) { DARABONBA_PTR_SET_VALUE(granted_, granted) };


            protected:
              // The number of actions accessed by the RAM identity under the service within the calculation period.
              shared_ptr<int32_t> accessed_ {};
              // The number of actions accessible to the RAM identity under the service.
              shared_ptr<int32_t> granted_ {};
            };

            class ActionDetails : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const ActionDetails& obj) { 
                DARABONBA_PTR_TO_JSON(ActionName, actionName_);
                DARABONBA_PTR_TO_JSON(IsPrivilege, isPrivilege_);
                DARABONBA_PTR_TO_JSON(LastAccessedTime, lastAccessedTime_);
              };
              friend void from_json(const Darabonba::Json& j, ActionDetails& obj) { 
                DARABONBA_PTR_FROM_JSON(ActionName, actionName_);
                DARABONBA_PTR_FROM_JSON(IsPrivilege, isPrivilege_);
                DARABONBA_PTR_FROM_JSON(LastAccessedTime, lastAccessedTime_);
              };
              ActionDetails() = default ;
              ActionDetails(const ActionDetails &) = default ;
              ActionDetails(ActionDetails &&) = default ;
              ActionDetails(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~ActionDetails() = default ;
              ActionDetails& operator=(const ActionDetails &) = default ;
              ActionDetails& operator=(ActionDetails &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->actionName_ == nullptr
        && this->isPrivilege_ == nullptr && this->lastAccessedTime_ == nullptr; };
              // actionName Field Functions 
              bool hasActionName() const { return this->actionName_ != nullptr;};
              void deleteActionName() { this->actionName_ = nullptr;};
              inline string getActionName() const { DARABONBA_PTR_GET_DEFAULT(actionName_, "") };
              inline ActionDetails& setActionName(string actionName) { DARABONBA_PTR_SET_VALUE(actionName_, actionName) };


              // isPrivilege Field Functions 
              bool hasIsPrivilege() const { return this->isPrivilege_ != nullptr;};
              void deleteIsPrivilege() { this->isPrivilege_ = nullptr;};
              inline bool getIsPrivilege() const { DARABONBA_PTR_GET_DEFAULT(isPrivilege_, false) };
              inline ActionDetails& setIsPrivilege(bool isPrivilege) { DARABONBA_PTR_SET_VALUE(isPrivilege_, isPrivilege) };


              // lastAccessedTime Field Functions 
              bool hasLastAccessedTime() const { return this->lastAccessedTime_ != nullptr;};
              void deleteLastAccessedTime() { this->lastAccessedTime_ = nullptr;};
              inline string getLastAccessedTime() const { DARABONBA_PTR_GET_DEFAULT(lastAccessedTime_, "") };
              inline ActionDetails& setLastAccessedTime(string lastAccessedTime) { DARABONBA_PTR_SET_VALUE(lastAccessedTime_, lastAccessedTime) };


            protected:
              // The action information of the cloud service.
              shared_ptr<string> actionName_ {};
              // Indicates whether the action is a privileged action.
              shared_ptr<bool> isPrivilege_ {};
              // The date and time when the RAM identity last attempted to access the action. The time is in ISO 8601 format and the UTC time zone.
              shared_ptr<string> lastAccessedTime_ {};
            };

            virtual bool empty() const override { return this->actionDetails_ == nullptr
        && this->actionSummary_ == nullptr && this->lastAccessedTime_ == nullptr && this->RAMCode_ == nullptr && this->serviceCodes_ == nullptr; };
            // actionDetails Field Functions 
            bool hasActionDetails() const { return this->actionDetails_ != nullptr;};
            void deleteActionDetails() { this->actionDetails_ = nullptr;};
            inline const vector<ServiceDetails::ActionDetails> & getActionDetails() const { DARABONBA_PTR_GET_CONST(actionDetails_, vector<ServiceDetails::ActionDetails>) };
            inline vector<ServiceDetails::ActionDetails> getActionDetails() { DARABONBA_PTR_GET(actionDetails_, vector<ServiceDetails::ActionDetails>) };
            inline ServiceDetails& setActionDetails(const vector<ServiceDetails::ActionDetails> & actionDetails) { DARABONBA_PTR_SET_VALUE(actionDetails_, actionDetails) };
            inline ServiceDetails& setActionDetails(vector<ServiceDetails::ActionDetails> && actionDetails) { DARABONBA_PTR_SET_RVALUE(actionDetails_, actionDetails) };


            // actionSummary Field Functions 
            bool hasActionSummary() const { return this->actionSummary_ != nullptr;};
            void deleteActionSummary() { this->actionSummary_ = nullptr;};
            inline const ServiceDetails::ActionSummary & getActionSummary() const { DARABONBA_PTR_GET_CONST(actionSummary_, ServiceDetails::ActionSummary) };
            inline ServiceDetails::ActionSummary getActionSummary() { DARABONBA_PTR_GET(actionSummary_, ServiceDetails::ActionSummary) };
            inline ServiceDetails& setActionSummary(const ServiceDetails::ActionSummary & actionSummary) { DARABONBA_PTR_SET_VALUE(actionSummary_, actionSummary) };
            inline ServiceDetails& setActionSummary(ServiceDetails::ActionSummary && actionSummary) { DARABONBA_PTR_SET_RVALUE(actionSummary_, actionSummary) };


            // lastAccessedTime Field Functions 
            bool hasLastAccessedTime() const { return this->lastAccessedTime_ != nullptr;};
            void deleteLastAccessedTime() { this->lastAccessedTime_ = nullptr;};
            inline string getLastAccessedTime() const { DARABONBA_PTR_GET_DEFAULT(lastAccessedTime_, "") };
            inline ServiceDetails& setLastAccessedTime(string lastAccessedTime) { DARABONBA_PTR_SET_VALUE(lastAccessedTime_, lastAccessedTime) };


            // RAMCode Field Functions 
            bool hasRAMCode() const { return this->RAMCode_ != nullptr;};
            void deleteRAMCode() { this->RAMCode_ = nullptr;};
            inline string getRAMCode() const { DARABONBA_PTR_GET_DEFAULT(RAMCode_, "") };
            inline ServiceDetails& setRAMCode(string RAMCode) { DARABONBA_PTR_SET_VALUE(RAMCode_, RAMCode) };


            // serviceCodes Field Functions 
            bool hasServiceCodes() const { return this->serviceCodes_ != nullptr;};
            void deleteServiceCodes() { this->serviceCodes_ = nullptr;};
            inline const vector<string> & getServiceCodes() const { DARABONBA_PTR_GET_CONST(serviceCodes_, vector<string>) };
            inline vector<string> getServiceCodes() { DARABONBA_PTR_GET(serviceCodes_, vector<string>) };
            inline ServiceDetails& setServiceCodes(const vector<string> & serviceCodes) { DARABONBA_PTR_SET_VALUE(serviceCodes_, serviceCodes) };
            inline ServiceDetails& setServiceCodes(vector<string> && serviceCodes) { DARABONBA_PTR_SET_RVALUE(serviceCodes_, serviceCodes) };


          protected:
            // The list of details about the actions accessible to the RAM identity under the service.
            shared_ptr<vector<ServiceDetails::ActionDetails>> actionDetails_ {};
            // The number of actions accessible to and accessed by the RAM identity under the service.
            shared_ptr<ServiceDetails::ActionSummary> actionSummary_ {};
            // The date and time when the RAM identity last attempted to access the service. The time is in ISO 8601 format and the UTC time zone.
            shared_ptr<string> lastAccessedTime_ {};
            // The RAM code of the cloud service.
            shared_ptr<string> RAMCode_ {};
            // The list of associated cloud service codes.
            shared_ptr<vector<string>> serviceCodes_ {};
          };

          class IdentityDetail : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const IdentityDetail& obj) { 
              DARABONBA_PTR_TO_JSON(CreatedTime, createdTime_);
              DARABONBA_PTR_TO_JSON(Id, id_);
              DARABONBA_PTR_TO_JSON(LastActiveTime, lastActiveTime_);
            };
            friend void from_json(const Darabonba::Json& j, IdentityDetail& obj) { 
              DARABONBA_PTR_FROM_JSON(CreatedTime, createdTime_);
              DARABONBA_PTR_FROM_JSON(Id, id_);
              DARABONBA_PTR_FROM_JSON(LastActiveTime, lastActiveTime_);
            };
            IdentityDetail() = default ;
            IdentityDetail(const IdentityDetail &) = default ;
            IdentityDetail(IdentityDetail &&) = default ;
            IdentityDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~IdentityDetail() = default ;
            IdentityDetail& operator=(const IdentityDetail &) = default ;
            IdentityDetail& operator=(IdentityDetail &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->createdTime_ == nullptr
        && this->id_ == nullptr && this->lastActiveTime_ == nullptr; };
            // createdTime Field Functions 
            bool hasCreatedTime() const { return this->createdTime_ != nullptr;};
            void deleteCreatedTime() { this->createdTime_ = nullptr;};
            inline string getCreatedTime() const { DARABONBA_PTR_GET_DEFAULT(createdTime_, "") };
            inline IdentityDetail& setCreatedTime(string createdTime) { DARABONBA_PTR_SET_VALUE(createdTime_, createdTime) };


            // id Field Functions 
            bool hasId() const { return this->id_ != nullptr;};
            void deleteId() { this->id_ = nullptr;};
            inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
            inline IdentityDetail& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


            // lastActiveTime Field Functions 
            bool hasLastActiveTime() const { return this->lastActiveTime_ != nullptr;};
            void deleteLastActiveTime() { this->lastActiveTime_ = nullptr;};
            inline string getLastActiveTime() const { DARABONBA_PTR_GET_DEFAULT(lastActiveTime_, "") };
            inline IdentityDetail& setLastActiveTime(string lastActiveTime) { DARABONBA_PTR_SET_VALUE(lastActiveTime_, lastActiveTime) };


          protected:
            // The time when the identity (RAM user or role) was created. The time is in ISO 8601 format and the UTC time zone.
            shared_ptr<string> createdTime_ {};
            // The unique ID of the identity.
            shared_ptr<string> id_ {};
            // The time when the identity was last active. The time is in ISO 8601 format and the UTC time zone.
            shared_ptr<string> lastActiveTime_ {};
          };

          virtual bool empty() const override { return this->identityDetail_ == nullptr
        && this->serviceDetails_ == nullptr && this->serviceSummary_ == nullptr; };
          // identityDetail Field Functions 
          bool hasIdentityDetail() const { return this->identityDetail_ != nullptr;};
          void deleteIdentityDetail() { this->identityDetail_ = nullptr;};
          inline const InactiveRoleDetail::IdentityDetail & getIdentityDetail() const { DARABONBA_PTR_GET_CONST(identityDetail_, InactiveRoleDetail::IdentityDetail) };
          inline InactiveRoleDetail::IdentityDetail getIdentityDetail() { DARABONBA_PTR_GET(identityDetail_, InactiveRoleDetail::IdentityDetail) };
          inline InactiveRoleDetail& setIdentityDetail(const InactiveRoleDetail::IdentityDetail & identityDetail) { DARABONBA_PTR_SET_VALUE(identityDetail_, identityDetail) };
          inline InactiveRoleDetail& setIdentityDetail(InactiveRoleDetail::IdentityDetail && identityDetail) { DARABONBA_PTR_SET_RVALUE(identityDetail_, identityDetail) };


          // serviceDetails Field Functions 
          bool hasServiceDetails() const { return this->serviceDetails_ != nullptr;};
          void deleteServiceDetails() { this->serviceDetails_ = nullptr;};
          inline const vector<InactiveRoleDetail::ServiceDetails> & getServiceDetails() const { DARABONBA_PTR_GET_CONST(serviceDetails_, vector<InactiveRoleDetail::ServiceDetails>) };
          inline vector<InactiveRoleDetail::ServiceDetails> getServiceDetails() { DARABONBA_PTR_GET(serviceDetails_, vector<InactiveRoleDetail::ServiceDetails>) };
          inline InactiveRoleDetail& setServiceDetails(const vector<InactiveRoleDetail::ServiceDetails> & serviceDetails) { DARABONBA_PTR_SET_VALUE(serviceDetails_, serviceDetails) };
          inline InactiveRoleDetail& setServiceDetails(vector<InactiveRoleDetail::ServiceDetails> && serviceDetails) { DARABONBA_PTR_SET_RVALUE(serviceDetails_, serviceDetails) };


          // serviceSummary Field Functions 
          bool hasServiceSummary() const { return this->serviceSummary_ != nullptr;};
          void deleteServiceSummary() { this->serviceSummary_ = nullptr;};
          inline const InactiveRoleDetail::ServiceSummary & getServiceSummary() const { DARABONBA_PTR_GET_CONST(serviceSummary_, InactiveRoleDetail::ServiceSummary) };
          inline InactiveRoleDetail::ServiceSummary getServiceSummary() { DARABONBA_PTR_GET(serviceSummary_, InactiveRoleDetail::ServiceSummary) };
          inline InactiveRoleDetail& setServiceSummary(const InactiveRoleDetail::ServiceSummary & serviceSummary) { DARABONBA_PTR_SET_VALUE(serviceSummary_, serviceSummary) };
          inline InactiveRoleDetail& setServiceSummary(InactiveRoleDetail::ServiceSummary && serviceSummary) { DARABONBA_PTR_SET_RVALUE(serviceSummary_, serviceSummary) };


        protected:
          // The identity details.
          shared_ptr<InactiveRoleDetail::IdentityDetail> identityDetail_ {};
          // The list of details about the services accessible to the RAM identity.
          shared_ptr<vector<InactiveRoleDetail::ServiceDetails>> serviceDetails_ {};
          // The number of services accessible to and accessed by the RAM identity.
          shared_ptr<InactiveRoleDetail::ServiceSummary> serviceSummary_ {};
        };

        class ExternalAccessDetail : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const ExternalAccessDetail& obj) { 
            DARABONBA_PTR_TO_JSON(Action, action_);
            DARABONBA_PTR_TO_JSON(Condition, condition_);
            DARABONBA_PTR_TO_JSON(IsPublic, isPublic_);
            DARABONBA_PTR_TO_JSON(Principal, principal_);
            DARABONBA_PTR_TO_JSON(Sources, sources_);
          };
          friend void from_json(const Darabonba::Json& j, ExternalAccessDetail& obj) { 
            DARABONBA_PTR_FROM_JSON(Action, action_);
            DARABONBA_PTR_FROM_JSON(Condition, condition_);
            DARABONBA_PTR_FROM_JSON(IsPublic, isPublic_);
            DARABONBA_PTR_FROM_JSON(Principal, principal_);
            DARABONBA_PTR_FROM_JSON(Sources, sources_);
          };
          ExternalAccessDetail() = default ;
          ExternalAccessDetail(const ExternalAccessDetail &) = default ;
          ExternalAccessDetail(ExternalAccessDetail &&) = default ;
          ExternalAccessDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~ExternalAccessDetail() = default ;
          ExternalAccessDetail& operator=(const ExternalAccessDetail &) = default ;
          ExternalAccessDetail& operator=(ExternalAccessDetail &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Sources : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Sources& obj) { 
              DARABONBA_PTR_TO_JSON(Detail, detail_);
              DARABONBA_PTR_TO_JSON(Type, type_);
            };
            friend void from_json(const Darabonba::Json& j, Sources& obj) { 
              DARABONBA_PTR_FROM_JSON(Detail, detail_);
              DARABONBA_PTR_FROM_JSON(Type, type_);
            };
            Sources() = default ;
            Sources(const Sources &) = default ;
            Sources(Sources &&) = default ;
            Sources(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Sources() = default ;
            Sources& operator=(const Sources &) = default ;
            Sources& operator=(Sources &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class Detail : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Detail& obj) { 
                DARABONBA_PTR_TO_JSON(AccessPointDetail, accessPointDetail_);
                DARABONBA_PTR_TO_JSON(AclDetail, aclDetail_);
              };
              friend void from_json(const Darabonba::Json& j, Detail& obj) { 
                DARABONBA_PTR_FROM_JSON(AccessPointDetail, accessPointDetail_);
                DARABONBA_PTR_FROM_JSON(AclDetail, aclDetail_);
              };
              Detail() = default ;
              Detail(const Detail &) = default ;
              Detail(Detail &&) = default ;
              Detail(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Detail() = default ;
              Detail& operator=(const Detail &) = default ;
              Detail& operator=(Detail &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              class AccessPointDetail : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const AccessPointDetail& obj) { 
                  DARABONBA_PTR_TO_JSON(AccessPointArn, accessPointArn_);
                };
                friend void from_json(const Darabonba::Json& j, AccessPointDetail& obj) { 
                  DARABONBA_PTR_FROM_JSON(AccessPointArn, accessPointArn_);
                };
                AccessPointDetail() = default ;
                AccessPointDetail(const AccessPointDetail &) = default ;
                AccessPointDetail(AccessPointDetail &&) = default ;
                AccessPointDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~AccessPointDetail() = default ;
                AccessPointDetail& operator=(const AccessPointDetail &) = default ;
                AccessPointDetail& operator=(AccessPointDetail &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                virtual bool empty() const override { return this->accessPointArn_ == nullptr; };
                // accessPointArn Field Functions 
                bool hasAccessPointArn() const { return this->accessPointArn_ != nullptr;};
                void deleteAccessPointArn() { this->accessPointArn_ = nullptr;};
                inline string getAccessPointArn() const { DARABONBA_PTR_GET_DEFAULT(accessPointArn_, "") };
                inline AccessPointDetail& setAccessPointArn(string accessPointArn) { DARABONBA_PTR_SET_VALUE(accessPointArn_, accessPointArn) };


              protected:
                // The ARN of the OSS access point. This field is populated when Type is set to ACCESS_POINT.
                shared_ptr<string> accessPointArn_ {};
              };

              virtual bool empty() const override { return this->accessPointDetail_ == nullptr
        && this->aclDetail_ == nullptr; };
              // accessPointDetail Field Functions 
              bool hasAccessPointDetail() const { return this->accessPointDetail_ != nullptr;};
              void deleteAccessPointDetail() { this->accessPointDetail_ = nullptr;};
              inline const Detail::AccessPointDetail & getAccessPointDetail() const { DARABONBA_PTR_GET_CONST(accessPointDetail_, Detail::AccessPointDetail) };
              inline Detail::AccessPointDetail getAccessPointDetail() { DARABONBA_PTR_GET(accessPointDetail_, Detail::AccessPointDetail) };
              inline Detail& setAccessPointDetail(const Detail::AccessPointDetail & accessPointDetail) { DARABONBA_PTR_SET_VALUE(accessPointDetail_, accessPointDetail) };
              inline Detail& setAccessPointDetail(Detail::AccessPointDetail && accessPointDetail) { DARABONBA_PTR_SET_RVALUE(accessPointDetail_, accessPointDetail) };


              // aclDetail Field Functions 
              bool hasAclDetail() const { return this->aclDetail_ != nullptr;};
              void deleteAclDetail() { this->aclDetail_ = nullptr;};
              inline string getAclDetail() const { DARABONBA_PTR_GET_DEFAULT(aclDetail_, "") };
              inline Detail& setAclDetail(string aclDetail) { DARABONBA_PTR_SET_VALUE(aclDetail_, aclDetail) };


            protected:
              // The details of the Object Storage Service (OSS) access point.
              shared_ptr<Detail::AccessPointDetail> accessPointDetail_ {};
              // The ACL type. This field is populated when Type is set to BUCKET_ACL.
              shared_ptr<string> aclDetail_ {};
            };

            virtual bool empty() const override { return this->detail_ == nullptr
        && this->type_ == nullptr; };
            // detail Field Functions 
            bool hasDetail() const { return this->detail_ != nullptr;};
            void deleteDetail() { this->detail_ = nullptr;};
            inline const Sources::Detail & getDetail() const { DARABONBA_PTR_GET_CONST(detail_, Sources::Detail) };
            inline Sources::Detail getDetail() { DARABONBA_PTR_GET(detail_, Sources::Detail) };
            inline Sources& setDetail(const Sources::Detail & detail) { DARABONBA_PTR_SET_VALUE(detail_, detail) };
            inline Sources& setDetail(Sources::Detail && detail) { DARABONBA_PTR_SET_RVALUE(detail_, detail) };


            // type Field Functions 
            bool hasType() const { return this->type_ != nullptr;};
            void deleteType() { this->type_ = nullptr;};
            inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
            inline Sources& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


          protected:
            // The details of the external access source.
            shared_ptr<Sources::Detail> detail_ {};
            // The type of the external access source.
            shared_ptr<string> type_ {};
          };

          virtual bool empty() const override { return this->action_ == nullptr
        && this->condition_ == nullptr && this->isPublic_ == nullptr && this->principal_ == nullptr && this->sources_ == nullptr; };
          // action Field Functions 
          bool hasAction() const { return this->action_ != nullptr;};
          void deleteAction() { this->action_ = nullptr;};
          inline const vector<string> & getAction() const { DARABONBA_PTR_GET_CONST(action_, vector<string>) };
          inline vector<string> getAction() { DARABONBA_PTR_GET(action_, vector<string>) };
          inline ExternalAccessDetail& setAction(const vector<string> & action) { DARABONBA_PTR_SET_VALUE(action_, action) };
          inline ExternalAccessDetail& setAction(vector<string> && action) { DARABONBA_PTR_SET_RVALUE(action_, action) };


          // condition Field Functions 
          bool hasCondition() const { return this->condition_ != nullptr;};
          void deleteCondition() { this->condition_ = nullptr;};
          inline const map<string, string> & getCondition() const { DARABONBA_PTR_GET_CONST(condition_, map<string, string>) };
          inline map<string, string> getCondition() { DARABONBA_PTR_GET(condition_, map<string, string>) };
          inline ExternalAccessDetail& setCondition(const map<string, string> & condition) { DARABONBA_PTR_SET_VALUE(condition_, condition) };
          inline ExternalAccessDetail& setCondition(map<string, string> && condition) { DARABONBA_PTR_SET_RVALUE(condition_, condition) };


          // isPublic Field Functions 
          bool hasIsPublic() const { return this->isPublic_ != nullptr;};
          void deleteIsPublic() { this->isPublic_ = nullptr;};
          inline bool getIsPublic() const { DARABONBA_PTR_GET_DEFAULT(isPublic_, false) };
          inline ExternalAccessDetail& setIsPublic(bool isPublic) { DARABONBA_PTR_SET_VALUE(isPublic_, isPublic) };


          // principal Field Functions 
          bool hasPrincipal() const { return this->principal_ != nullptr;};
          void deletePrincipal() { this->principal_ = nullptr;};
          inline const map<string, string> & getPrincipal() const { DARABONBA_PTR_GET_CONST(principal_, map<string, string>) };
          inline map<string, string> getPrincipal() { DARABONBA_PTR_GET(principal_, map<string, string>) };
          inline ExternalAccessDetail& setPrincipal(const map<string, string> & principal) { DARABONBA_PTR_SET_VALUE(principal_, principal) };
          inline ExternalAccessDetail& setPrincipal(map<string, string> && principal) { DARABONBA_PTR_SET_RVALUE(principal_, principal) };


          // sources Field Functions 
          bool hasSources() const { return this->sources_ != nullptr;};
          void deleteSources() { this->sources_ = nullptr;};
          inline const vector<ExternalAccessDetail::Sources> & getSources() const { DARABONBA_PTR_GET_CONST(sources_, vector<ExternalAccessDetail::Sources>) };
          inline vector<ExternalAccessDetail::Sources> getSources() { DARABONBA_PTR_GET(sources_, vector<ExternalAccessDetail::Sources>) };
          inline ExternalAccessDetail& setSources(const vector<ExternalAccessDetail::Sources> & sources) { DARABONBA_PTR_SET_VALUE(sources_, sources) };
          inline ExternalAccessDetail& setSources(vector<ExternalAccessDetail::Sources> && sources) { DARABONBA_PTR_SET_RVALUE(sources_, sources) };


        protected:
          // The list of actions that external principals are allowed to perform.
          shared_ptr<vector<string>> action_ {};
          // The condition key-value pairs that restrict the actions external principals are allowed to perform.
          shared_ptr<map<string, string>> condition_ {};
          // Indicates whether the resource is publicly accessible.
          shared_ptr<bool> isPublic_ {};
          // The information about the authorized external principals.
          shared_ptr<map<string, string>> principal_ {};
          // The list of details about the sharing sources that allow external access.
          shared_ptr<vector<ExternalAccessDetail::Sources>> sources_ {};
        };

        virtual bool empty() const override { return this->externalAccessDetail_ == nullptr
        && this->inactiveRoleDetail_ == nullptr && this->inactiveUserDetail_ == nullptr && this->overPrivilegedRoleDetail_ == nullptr && this->overPrivilegedUserDetail_ == nullptr && this->privilegeEscalationRoleDetail_ == nullptr
        && this->privilegeEscalationUserDetail_ == nullptr && this->superRoleDetail_ == nullptr && this->superUserDetail_ == nullptr; };
        // externalAccessDetail Field Functions 
        bool hasExternalAccessDetail() const { return this->externalAccessDetail_ != nullptr;};
        void deleteExternalAccessDetail() { this->externalAccessDetail_ = nullptr;};
        inline const FindingDetail::ExternalAccessDetail & getExternalAccessDetail() const { DARABONBA_PTR_GET_CONST(externalAccessDetail_, FindingDetail::ExternalAccessDetail) };
        inline FindingDetail::ExternalAccessDetail getExternalAccessDetail() { DARABONBA_PTR_GET(externalAccessDetail_, FindingDetail::ExternalAccessDetail) };
        inline FindingDetail& setExternalAccessDetail(const FindingDetail::ExternalAccessDetail & externalAccessDetail) { DARABONBA_PTR_SET_VALUE(externalAccessDetail_, externalAccessDetail) };
        inline FindingDetail& setExternalAccessDetail(FindingDetail::ExternalAccessDetail && externalAccessDetail) { DARABONBA_PTR_SET_RVALUE(externalAccessDetail_, externalAccessDetail) };


        // inactiveRoleDetail Field Functions 
        bool hasInactiveRoleDetail() const { return this->inactiveRoleDetail_ != nullptr;};
        void deleteInactiveRoleDetail() { this->inactiveRoleDetail_ = nullptr;};
        inline const FindingDetail::InactiveRoleDetail & getInactiveRoleDetail() const { DARABONBA_PTR_GET_CONST(inactiveRoleDetail_, FindingDetail::InactiveRoleDetail) };
        inline FindingDetail::InactiveRoleDetail getInactiveRoleDetail() { DARABONBA_PTR_GET(inactiveRoleDetail_, FindingDetail::InactiveRoleDetail) };
        inline FindingDetail& setInactiveRoleDetail(const FindingDetail::InactiveRoleDetail & inactiveRoleDetail) { DARABONBA_PTR_SET_VALUE(inactiveRoleDetail_, inactiveRoleDetail) };
        inline FindingDetail& setInactiveRoleDetail(FindingDetail::InactiveRoleDetail && inactiveRoleDetail) { DARABONBA_PTR_SET_RVALUE(inactiveRoleDetail_, inactiveRoleDetail) };


        // inactiveUserDetail Field Functions 
        bool hasInactiveUserDetail() const { return this->inactiveUserDetail_ != nullptr;};
        void deleteInactiveUserDetail() { this->inactiveUserDetail_ = nullptr;};
        inline const FindingDetail::InactiveUserDetail & getInactiveUserDetail() const { DARABONBA_PTR_GET_CONST(inactiveUserDetail_, FindingDetail::InactiveUserDetail) };
        inline FindingDetail::InactiveUserDetail getInactiveUserDetail() { DARABONBA_PTR_GET(inactiveUserDetail_, FindingDetail::InactiveUserDetail) };
        inline FindingDetail& setInactiveUserDetail(const FindingDetail::InactiveUserDetail & inactiveUserDetail) { DARABONBA_PTR_SET_VALUE(inactiveUserDetail_, inactiveUserDetail) };
        inline FindingDetail& setInactiveUserDetail(FindingDetail::InactiveUserDetail && inactiveUserDetail) { DARABONBA_PTR_SET_RVALUE(inactiveUserDetail_, inactiveUserDetail) };


        // overPrivilegedRoleDetail Field Functions 
        bool hasOverPrivilegedRoleDetail() const { return this->overPrivilegedRoleDetail_ != nullptr;};
        void deleteOverPrivilegedRoleDetail() { this->overPrivilegedRoleDetail_ = nullptr;};
        inline const FindingDetail::OverPrivilegedRoleDetail & getOverPrivilegedRoleDetail() const { DARABONBA_PTR_GET_CONST(overPrivilegedRoleDetail_, FindingDetail::OverPrivilegedRoleDetail) };
        inline FindingDetail::OverPrivilegedRoleDetail getOverPrivilegedRoleDetail() { DARABONBA_PTR_GET(overPrivilegedRoleDetail_, FindingDetail::OverPrivilegedRoleDetail) };
        inline FindingDetail& setOverPrivilegedRoleDetail(const FindingDetail::OverPrivilegedRoleDetail & overPrivilegedRoleDetail) { DARABONBA_PTR_SET_VALUE(overPrivilegedRoleDetail_, overPrivilegedRoleDetail) };
        inline FindingDetail& setOverPrivilegedRoleDetail(FindingDetail::OverPrivilegedRoleDetail && overPrivilegedRoleDetail) { DARABONBA_PTR_SET_RVALUE(overPrivilegedRoleDetail_, overPrivilegedRoleDetail) };


        // overPrivilegedUserDetail Field Functions 
        bool hasOverPrivilegedUserDetail() const { return this->overPrivilegedUserDetail_ != nullptr;};
        void deleteOverPrivilegedUserDetail() { this->overPrivilegedUserDetail_ = nullptr;};
        inline const FindingDetail::OverPrivilegedUserDetail & getOverPrivilegedUserDetail() const { DARABONBA_PTR_GET_CONST(overPrivilegedUserDetail_, FindingDetail::OverPrivilegedUserDetail) };
        inline FindingDetail::OverPrivilegedUserDetail getOverPrivilegedUserDetail() { DARABONBA_PTR_GET(overPrivilegedUserDetail_, FindingDetail::OverPrivilegedUserDetail) };
        inline FindingDetail& setOverPrivilegedUserDetail(const FindingDetail::OverPrivilegedUserDetail & overPrivilegedUserDetail) { DARABONBA_PTR_SET_VALUE(overPrivilegedUserDetail_, overPrivilegedUserDetail) };
        inline FindingDetail& setOverPrivilegedUserDetail(FindingDetail::OverPrivilegedUserDetail && overPrivilegedUserDetail) { DARABONBA_PTR_SET_RVALUE(overPrivilegedUserDetail_, overPrivilegedUserDetail) };


        // privilegeEscalationRoleDetail Field Functions 
        bool hasPrivilegeEscalationRoleDetail() const { return this->privilegeEscalationRoleDetail_ != nullptr;};
        void deletePrivilegeEscalationRoleDetail() { this->privilegeEscalationRoleDetail_ = nullptr;};
        inline const FindingDetail::PrivilegeEscalationRoleDetail & getPrivilegeEscalationRoleDetail() const { DARABONBA_PTR_GET_CONST(privilegeEscalationRoleDetail_, FindingDetail::PrivilegeEscalationRoleDetail) };
        inline FindingDetail::PrivilegeEscalationRoleDetail getPrivilegeEscalationRoleDetail() { DARABONBA_PTR_GET(privilegeEscalationRoleDetail_, FindingDetail::PrivilegeEscalationRoleDetail) };
        inline FindingDetail& setPrivilegeEscalationRoleDetail(const FindingDetail::PrivilegeEscalationRoleDetail & privilegeEscalationRoleDetail) { DARABONBA_PTR_SET_VALUE(privilegeEscalationRoleDetail_, privilegeEscalationRoleDetail) };
        inline FindingDetail& setPrivilegeEscalationRoleDetail(FindingDetail::PrivilegeEscalationRoleDetail && privilegeEscalationRoleDetail) { DARABONBA_PTR_SET_RVALUE(privilegeEscalationRoleDetail_, privilegeEscalationRoleDetail) };


        // privilegeEscalationUserDetail Field Functions 
        bool hasPrivilegeEscalationUserDetail() const { return this->privilegeEscalationUserDetail_ != nullptr;};
        void deletePrivilegeEscalationUserDetail() { this->privilegeEscalationUserDetail_ = nullptr;};
        inline const FindingDetail::PrivilegeEscalationUserDetail & getPrivilegeEscalationUserDetail() const { DARABONBA_PTR_GET_CONST(privilegeEscalationUserDetail_, FindingDetail::PrivilegeEscalationUserDetail) };
        inline FindingDetail::PrivilegeEscalationUserDetail getPrivilegeEscalationUserDetail() { DARABONBA_PTR_GET(privilegeEscalationUserDetail_, FindingDetail::PrivilegeEscalationUserDetail) };
        inline FindingDetail& setPrivilegeEscalationUserDetail(const FindingDetail::PrivilegeEscalationUserDetail & privilegeEscalationUserDetail) { DARABONBA_PTR_SET_VALUE(privilegeEscalationUserDetail_, privilegeEscalationUserDetail) };
        inline FindingDetail& setPrivilegeEscalationUserDetail(FindingDetail::PrivilegeEscalationUserDetail && privilegeEscalationUserDetail) { DARABONBA_PTR_SET_RVALUE(privilegeEscalationUserDetail_, privilegeEscalationUserDetail) };


        // superRoleDetail Field Functions 
        bool hasSuperRoleDetail() const { return this->superRoleDetail_ != nullptr;};
        void deleteSuperRoleDetail() { this->superRoleDetail_ = nullptr;};
        inline const FindingDetail::SuperRoleDetail & getSuperRoleDetail() const { DARABONBA_PTR_GET_CONST(superRoleDetail_, FindingDetail::SuperRoleDetail) };
        inline FindingDetail::SuperRoleDetail getSuperRoleDetail() { DARABONBA_PTR_GET(superRoleDetail_, FindingDetail::SuperRoleDetail) };
        inline FindingDetail& setSuperRoleDetail(const FindingDetail::SuperRoleDetail & superRoleDetail) { DARABONBA_PTR_SET_VALUE(superRoleDetail_, superRoleDetail) };
        inline FindingDetail& setSuperRoleDetail(FindingDetail::SuperRoleDetail && superRoleDetail) { DARABONBA_PTR_SET_RVALUE(superRoleDetail_, superRoleDetail) };


        // superUserDetail Field Functions 
        bool hasSuperUserDetail() const { return this->superUserDetail_ != nullptr;};
        void deleteSuperUserDetail() { this->superUserDetail_ = nullptr;};
        inline const FindingDetail::SuperUserDetail & getSuperUserDetail() const { DARABONBA_PTR_GET_CONST(superUserDetail_, FindingDetail::SuperUserDetail) };
        inline FindingDetail::SuperUserDetail getSuperUserDetail() { DARABONBA_PTR_GET(superUserDetail_, FindingDetail::SuperUserDetail) };
        inline FindingDetail& setSuperUserDetail(const FindingDetail::SuperUserDetail & superUserDetail) { DARABONBA_PTR_SET_VALUE(superUserDetail_, superUserDetail) };
        inline FindingDetail& setSuperUserDetail(FindingDetail::SuperUserDetail && superUserDetail) { DARABONBA_PTR_SET_RVALUE(superUserDetail_, superUserDetail) };


      protected:
        // The details of the external access analysis type.
        shared_ptr<FindingDetail::ExternalAccessDetail> externalAccessDetail_ {};
        // The details of the inactive role type.
        shared_ptr<FindingDetail::InactiveRoleDetail> inactiveRoleDetail_ {};
        // The details of the inactive user type.
        shared_ptr<FindingDetail::InactiveUserDetail> inactiveUserDetail_ {};
        // The details of the over-privileged role type.
        shared_ptr<FindingDetail::OverPrivilegedRoleDetail> overPrivilegedRoleDetail_ {};
        // The details of the over-authorization user type.
        shared_ptr<FindingDetail::OverPrivilegedUserDetail> overPrivilegedUserDetail_ {};
        // The details of the privilege escalation role type.
        shared_ptr<FindingDetail::PrivilegeEscalationRoleDetail> privilegeEscalationRoleDetail_ {};
        // The details of the privilege escalation user type.
        shared_ptr<FindingDetail::PrivilegeEscalationUserDetail> privilegeEscalationUserDetail_ {};
        // The details of the super administrator role type.
        shared_ptr<FindingDetail::SuperRoleDetail> superRoleDetail_ {};
        // The details of the super administrator user type.
        shared_ptr<FindingDetail::SuperUserDetail> superUserDetail_ {};
      };

      virtual bool empty() const override { return this->analyzedTime_ == nullptr
        && this->createdTime_ == nullptr && this->error_ == nullptr && this->findingDetail_ == nullptr && this->findingType_ == nullptr && this->id_ == nullptr
        && this->resourceArn_ == nullptr && this->resourceOwnerAccount_ == nullptr && this->resourceType_ == nullptr && this->status_ == nullptr && this->updatedTime_ == nullptr; };
      // analyzedTime Field Functions 
      bool hasAnalyzedTime() const { return this->analyzedTime_ != nullptr;};
      void deleteAnalyzedTime() { this->analyzedTime_ = nullptr;};
      inline string getAnalyzedTime() const { DARABONBA_PTR_GET_DEFAULT(analyzedTime_, "") };
      inline Finding& setAnalyzedTime(string analyzedTime) { DARABONBA_PTR_SET_VALUE(analyzedTime_, analyzedTime) };


      // createdTime Field Functions 
      bool hasCreatedTime() const { return this->createdTime_ != nullptr;};
      void deleteCreatedTime() { this->createdTime_ = nullptr;};
      inline string getCreatedTime() const { DARABONBA_PTR_GET_DEFAULT(createdTime_, "") };
      inline Finding& setCreatedTime(string createdTime) { DARABONBA_PTR_SET_VALUE(createdTime_, createdTime) };


      // error Field Functions 
      bool hasError() const { return this->error_ != nullptr;};
      void deleteError() { this->error_ = nullptr;};
      inline string getError() const { DARABONBA_PTR_GET_DEFAULT(error_, "") };
      inline Finding& setError(string error) { DARABONBA_PTR_SET_VALUE(error_, error) };


      // findingDetail Field Functions 
      bool hasFindingDetail() const { return this->findingDetail_ != nullptr;};
      void deleteFindingDetail() { this->findingDetail_ = nullptr;};
      inline const Finding::FindingDetail & getFindingDetail() const { DARABONBA_PTR_GET_CONST(findingDetail_, Finding::FindingDetail) };
      inline Finding::FindingDetail getFindingDetail() { DARABONBA_PTR_GET(findingDetail_, Finding::FindingDetail) };
      inline Finding& setFindingDetail(const Finding::FindingDetail & findingDetail) { DARABONBA_PTR_SET_VALUE(findingDetail_, findingDetail) };
      inline Finding& setFindingDetail(Finding::FindingDetail && findingDetail) { DARABONBA_PTR_SET_RVALUE(findingDetail_, findingDetail) };


      // findingType Field Functions 
      bool hasFindingType() const { return this->findingType_ != nullptr;};
      void deleteFindingType() { this->findingType_ = nullptr;};
      inline string getFindingType() const { DARABONBA_PTR_GET_DEFAULT(findingType_, "") };
      inline Finding& setFindingType(string findingType) { DARABONBA_PTR_SET_VALUE(findingType_, findingType) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
      inline Finding& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // resourceArn Field Functions 
      bool hasResourceArn() const { return this->resourceArn_ != nullptr;};
      void deleteResourceArn() { this->resourceArn_ = nullptr;};
      inline string getResourceArn() const { DARABONBA_PTR_GET_DEFAULT(resourceArn_, "") };
      inline Finding& setResourceArn(string resourceArn) { DARABONBA_PTR_SET_VALUE(resourceArn_, resourceArn) };


      // resourceOwnerAccount Field Functions 
      bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
      void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
      inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
      inline Finding& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


      // resourceType Field Functions 
      bool hasResourceType() const { return this->resourceType_ != nullptr;};
      void deleteResourceType() { this->resourceType_ = nullptr;};
      inline string getResourceType() const { DARABONBA_PTR_GET_DEFAULT(resourceType_, "") };
      inline Finding& setResourceType(string resourceType) { DARABONBA_PTR_SET_VALUE(resourceType_, resourceType) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Finding& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // updatedTime Field Functions 
      bool hasUpdatedTime() const { return this->updatedTime_ != nullptr;};
      void deleteUpdatedTime() { this->updatedTime_ = nullptr;};
      inline string getUpdatedTime() const { DARABONBA_PTR_GET_DEFAULT(updatedTime_, "") };
      inline Finding& setUpdatedTime(string updatedTime) { DARABONBA_PTR_SET_VALUE(updatedTime_, updatedTime) };


    protected:
      // The time when the resource was last analyzed. The time is in ISO 8601 format and the UTC time zone.
      shared_ptr<string> analyzedTime_ {};
      // The time when the finding for the resource was created. The time is in ISO 8601 format and the UTC time zone.
      shared_ptr<string> createdTime_ {};
      // The error message during the analysis process. The value is null if no error occurs.
      shared_ptr<string> error_ {};
      // The finding details.
      shared_ptr<Finding::FindingDetail> findingDetail_ {};
      // The type of the finding.
      shared_ptr<string> findingType_ {};
      // Finding Id
      shared_ptr<string> id_ {};
      // The ARN of the resource.
      shared_ptr<string> resourceArn_ {};
      // The ID of the account that owns the resource analyzed by the finding.
      shared_ptr<string> resourceOwnerAccount_ {};
      // The type of the resource, formatted as the unified identifier definition for Alibaba Cloud resources.
      shared_ptr<string> resourceType_ {};
      // The status of the finding.
      shared_ptr<string> status_ {};
      // The time when the finding for the resource was updated. The time is in ISO 8601 format and the UTC time zone.
      shared_ptr<string> updatedTime_ {};
    };

    virtual bool empty() const override { return this->finding_ == nullptr
        && this->requestId_ == nullptr; };
    // finding Field Functions 
    bool hasFinding() const { return this->finding_ != nullptr;};
    void deleteFinding() { this->finding_ = nullptr;};
    inline const GetFindingResponseBody::Finding & getFinding() const { DARABONBA_PTR_GET_CONST(finding_, GetFindingResponseBody::Finding) };
    inline GetFindingResponseBody::Finding getFinding() { DARABONBA_PTR_GET(finding_, GetFindingResponseBody::Finding) };
    inline GetFindingResponseBody& setFinding(const GetFindingResponseBody::Finding & finding) { DARABONBA_PTR_SET_VALUE(finding_, finding) };
    inline GetFindingResponseBody& setFinding(GetFindingResponseBody::Finding && finding) { DARABONBA_PTR_SET_RVALUE(finding_, finding) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetFindingResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The finding information.
    shared_ptr<GetFindingResponseBody::Finding> finding_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AccessAnalyzer20240201
#endif
