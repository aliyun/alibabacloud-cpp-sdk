// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAPPSERVICEFORPARTNERRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETAPPSERVICEFORPARTNERRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class GetAppServiceForPartnerResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAppServiceForPartnerResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Module, module_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetAppServiceForPartnerResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Module, module_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetAppServiceForPartnerResponseBody() = default ;
    GetAppServiceForPartnerResponseBody(const GetAppServiceForPartnerResponseBody &) = default ;
    GetAppServiceForPartnerResponseBody(GetAppServiceForPartnerResponseBody &&) = default ;
    GetAppServiceForPartnerResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAppServiceForPartnerResponseBody() = default ;
    GetAppServiceForPartnerResponseBody& operator=(const GetAppServiceForPartnerResponseBody &) = default ;
    GetAppServiceForPartnerResponseBody& operator=(GetAppServiceForPartnerResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Module : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Module& obj) { 
        DARABONBA_PTR_TO_JSON(BizId, bizId_);
        DARABONBA_PTR_TO_JSON(EndTime, endTime_);
        DARABONBA_PTR_TO_JSON(EspBizId, espBizId_);
        DARABONBA_PTR_TO_JSON(InstanceBizId, instanceBizId_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Profile, profile_);
        DARABONBA_PTR_TO_JSON(Slug, slug_);
        DARABONBA_PTR_TO_JSON(StartTime, startTime_);
        DARABONBA_PTR_TO_JSON(Status, status_);
      };
      friend void from_json(const Darabonba::Json& j, Module& obj) { 
        DARABONBA_PTR_FROM_JSON(BizId, bizId_);
        DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
        DARABONBA_PTR_FROM_JSON(EspBizId, espBizId_);
        DARABONBA_PTR_FROM_JSON(InstanceBizId, instanceBizId_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Profile, profile_);
        DARABONBA_PTR_FROM_JSON(Slug, slug_);
        DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
      };
      Module() = default ;
      Module(const Module &) = default ;
      Module(Module &&) = default ;
      Module(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Module() = default ;
      Module& operator=(const Module &) = default ;
      Module& operator=(Module &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Profile : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Profile& obj) { 
          DARABONBA_PTR_TO_JSON(DesignDeliveryVersion, designDeliveryVersion_);
          DARABONBA_PTR_TO_JSON(DesignType, designType_);
          DARABONBA_PTR_TO_JSON(ServiceSpec, serviceSpec_);
        };
        friend void from_json(const Darabonba::Json& j, Profile& obj) { 
          DARABONBA_PTR_FROM_JSON(DesignDeliveryVersion, designDeliveryVersion_);
          DARABONBA_PTR_FROM_JSON(DesignType, designType_);
          DARABONBA_PTR_FROM_JSON(ServiceSpec, serviceSpec_);
        };
        Profile() = default ;
        Profile(const Profile &) = default ;
        Profile(Profile &&) = default ;
        Profile(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Profile() = default ;
        Profile& operator=(const Profile &) = default ;
        Profile& operator=(Profile &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->designDeliveryVersion_ == nullptr
        && this->designType_ == nullptr && this->serviceSpec_ == nullptr; };
        // designDeliveryVersion Field Functions 
        bool hasDesignDeliveryVersion() const { return this->designDeliveryVersion_ != nullptr;};
        void deleteDesignDeliveryVersion() { this->designDeliveryVersion_ = nullptr;};
        inline string getDesignDeliveryVersion() const { DARABONBA_PTR_GET_DEFAULT(designDeliveryVersion_, "") };
        inline Profile& setDesignDeliveryVersion(string designDeliveryVersion) { DARABONBA_PTR_SET_VALUE(designDeliveryVersion_, designDeliveryVersion) };


        // designType Field Functions 
        bool hasDesignType() const { return this->designType_ != nullptr;};
        void deleteDesignType() { this->designType_ = nullptr;};
        inline string getDesignType() const { DARABONBA_PTR_GET_DEFAULT(designType_, "") };
        inline Profile& setDesignType(string designType) { DARABONBA_PTR_SET_VALUE(designType_, designType) };


        // serviceSpec Field Functions 
        bool hasServiceSpec() const { return this->serviceSpec_ != nullptr;};
        void deleteServiceSpec() { this->serviceSpec_ = nullptr;};
        inline string getServiceSpec() const { DARABONBA_PTR_GET_DEFAULT(serviceSpec_, "") };
        inline Profile& setServiceSpec(string serviceSpec) { DARABONBA_PTR_SET_VALUE(serviceSpec_, serviceSpec) };


      protected:
        // The design delivery version recorded when this design service was purchased, which allows partners to identify the delivery rules for the order.
        shared_ptr<string> designDeliveryVersion_ {};
        // The design type code recorded in the original service order.
        shared_ptr<string> designType_ {};
        // The service specification code recorded in the original service order.
        shared_ptr<string> serviceSpec_ {};
      };

      virtual bool empty() const override { return this->bizId_ == nullptr
        && this->endTime_ == nullptr && this->espBizId_ == nullptr && this->instanceBizId_ == nullptr && this->name_ == nullptr && this->profile_ == nullptr
        && this->slug_ == nullptr && this->startTime_ == nullptr && this->status_ == nullptr; };
      // bizId Field Functions 
      bool hasBizId() const { return this->bizId_ != nullptr;};
      void deleteBizId() { this->bizId_ = nullptr;};
      inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
      inline Module& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


      // endTime Field Functions 
      bool hasEndTime() const { return this->endTime_ != nullptr;};
      void deleteEndTime() { this->endTime_ = nullptr;};
      inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
      inline Module& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


      // espBizId Field Functions 
      bool hasEspBizId() const { return this->espBizId_ != nullptr;};
      void deleteEspBizId() { this->espBizId_ = nullptr;};
      inline string getEspBizId() const { DARABONBA_PTR_GET_DEFAULT(espBizId_, "") };
      inline Module& setEspBizId(string espBizId) { DARABONBA_PTR_SET_VALUE(espBizId_, espBizId) };


      // instanceBizId Field Functions 
      bool hasInstanceBizId() const { return this->instanceBizId_ != nullptr;};
      void deleteInstanceBizId() { this->instanceBizId_ = nullptr;};
      inline string getInstanceBizId() const { DARABONBA_PTR_GET_DEFAULT(instanceBizId_, "") };
      inline Module& setInstanceBizId(string instanceBizId) { DARABONBA_PTR_SET_VALUE(instanceBizId_, instanceBizId) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Module& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // profile Field Functions 
      bool hasProfile() const { return this->profile_ != nullptr;};
      void deleteProfile() { this->profile_ = nullptr;};
      inline const Module::Profile & getProfile() const { DARABONBA_PTR_GET_CONST(profile_, Module::Profile) };
      inline Module::Profile getProfile() { DARABONBA_PTR_GET(profile_, Module::Profile) };
      inline Module& setProfile(const Module::Profile & profile) { DARABONBA_PTR_SET_VALUE(profile_, profile) };
      inline Module& setProfile(Module::Profile && profile) { DARABONBA_PTR_SET_RVALUE(profile_, profile) };


      // slug Field Functions 
      bool hasSlug() const { return this->slug_ != nullptr;};
      void deleteSlug() { this->slug_ = nullptr;};
      inline string getSlug() const { DARABONBA_PTR_GET_DEFAULT(slug_, "") };
      inline Module& setSlug(string slug) { DARABONBA_PTR_SET_VALUE(slug_, slug) };


      // startTime Field Functions 
      bool hasStartTime() const { return this->startTime_ != nullptr;};
      void deleteStartTime() { this->startTime_ = nullptr;};
      inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
      inline Module& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Module& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    protected:
      // The ID of the original design service order generated by Wanxiaozhi.
      shared_ptr<string> bizId_ {};
      // The expiration time of the original design service order. The format is yyyy-MM-dd HH:mm:ss. The string does not contain a time zone offset.
      shared_ptr<string> endTime_ {};
      // The ESP service production business ID of the original design service.
      shared_ptr<string> espBizId_ {};
      // The ID of the website instance bound to the original design service order.
      shared_ptr<string> instanceBizId_ {};
      // The service name recorded in the original service order.
      shared_ptr<string> name_ {};
      // The design type, specifications, and delivery version written to the original service order when the order was placed.
      shared_ptr<Module::Profile> profile_ {};
      // The ID of the delivery flow saved by Wanxiaozhi. This value may be empty if the synchronization is not completed.
      shared_ptr<string> slug_ {};
      // The effective period of the original design service order. The format is yyyy-MM-dd HH:mm:ss. The character string does not contain a time zone offset.
      shared_ptr<string> startTime_ {};
      // The status of the original design service order. Valid values:
      // - in_service: The service is in progress.
      // - finished: The service is completed.
      // - expired: The service has expired.
      // - released: The service is released.
      shared_ptr<string> status_ {};
    };

    virtual bool empty() const override { return this->module_ == nullptr
        && this->requestId_ == nullptr; };
    // module Field Functions 
    bool hasModule() const { return this->module_ != nullptr;};
    void deleteModule() { this->module_ = nullptr;};
    inline const GetAppServiceForPartnerResponseBody::Module & getModule() const { DARABONBA_PTR_GET_CONST(module_, GetAppServiceForPartnerResponseBody::Module) };
    inline GetAppServiceForPartnerResponseBody::Module getModule() { DARABONBA_PTR_GET(module_, GetAppServiceForPartnerResponseBody::Module) };
    inline GetAppServiceForPartnerResponseBody& setModule(const GetAppServiceForPartnerResponseBody::Module & module) { DARABONBA_PTR_SET_VALUE(module_, module) };
    inline GetAppServiceForPartnerResponseBody& setModule(GetAppServiceForPartnerResponseBody::Module && module) { DARABONBA_PTR_SET_RVALUE(module_, module) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAppServiceForPartnerResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The details of the queried original design service order, including the business ID, status, and delivery flow association.
    shared_ptr<GetAppServiceForPartnerResponseBody::Module> module_ {};
    // The unique identifier of the OpenAPI request, used for log troubleshooting and debugging.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
