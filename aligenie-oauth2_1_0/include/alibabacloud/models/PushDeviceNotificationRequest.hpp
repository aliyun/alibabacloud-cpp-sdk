// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PUSHDEVICENOTIFICATIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_PUSHDEVICENOTIFICATIONREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AliGenieoauth2_1_0
{
namespace Models
{
  class PushDeviceNotificationRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PushDeviceNotificationRequest& obj) { 
      DARABONBA_PTR_TO_JSON(TenantInfo, tenantInfo_);
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, PushDeviceNotificationRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(TenantInfo, tenantInfo_);
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    PushDeviceNotificationRequest() = default ;
    PushDeviceNotificationRequest(const PushDeviceNotificationRequest &) = default ;
    PushDeviceNotificationRequest(PushDeviceNotificationRequest &&) = default ;
    PushDeviceNotificationRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PushDeviceNotificationRequest() = default ;
    PushDeviceNotificationRequest& operator=(const PushDeviceNotificationRequest &) = default ;
    PushDeviceNotificationRequest& operator=(PushDeviceNotificationRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(EncodeKey, encodeKey_);
        DARABONBA_PTR_TO_JSON(EncodeType, encodeType_);
        DARABONBA_PTR_TO_JSON(IsDebug, isDebug_);
        DARABONBA_PTR_TO_JSON(MessageTemplateId, messageTemplateId_);
        DARABONBA_PTR_TO_JSON(OrganizationId, organizationId_);
        DARABONBA_PTR_TO_JSON(PlaceHolder, placeHolder_);
        DARABONBA_PTR_TO_JSON(SendTarget, sendTarget_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(EncodeKey, encodeKey_);
        DARABONBA_PTR_FROM_JSON(EncodeType, encodeType_);
        DARABONBA_PTR_FROM_JSON(IsDebug, isDebug_);
        DARABONBA_PTR_FROM_JSON(MessageTemplateId, messageTemplateId_);
        DARABONBA_PTR_FROM_JSON(OrganizationId, organizationId_);
        DARABONBA_PTR_FROM_JSON(PlaceHolder, placeHolder_);
        DARABONBA_PTR_FROM_JSON(SendTarget, sendTarget_);
      };
      Body() = default ;
      Body(const Body &) = default ;
      Body(Body &&) = default ;
      Body(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Body() = default ;
      Body& operator=(const Body &) = default ;
      Body& operator=(Body &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class SendTarget : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SendTarget& obj) { 
          DARABONBA_PTR_TO_JSON(TargetIdentity, targetIdentity_);
          DARABONBA_PTR_TO_JSON(TargetType, targetType_);
        };
        friend void from_json(const Darabonba::Json& j, SendTarget& obj) { 
          DARABONBA_PTR_FROM_JSON(TargetIdentity, targetIdentity_);
          DARABONBA_PTR_FROM_JSON(TargetType, targetType_);
        };
        SendTarget() = default ;
        SendTarget(const SendTarget &) = default ;
        SendTarget(SendTarget &&) = default ;
        SendTarget(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~SendTarget() = default ;
        SendTarget& operator=(const SendTarget &) = default ;
        SendTarget& operator=(SendTarget &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->targetIdentity_ == nullptr
        && this->targetType_ == nullptr; };
        // targetIdentity Field Functions 
        bool hasTargetIdentity() const { return this->targetIdentity_ != nullptr;};
        void deleteTargetIdentity() { this->targetIdentity_ = nullptr;};
        inline string getTargetIdentity() const { DARABONBA_PTR_GET_DEFAULT(targetIdentity_, "") };
        inline SendTarget& setTargetIdentity(string targetIdentity) { DARABONBA_PTR_SET_VALUE(targetIdentity_, targetIdentity) };


        // targetType Field Functions 
        bool hasTargetType() const { return this->targetType_ != nullptr;};
        void deleteTargetType() { this->targetType_ = nullptr;};
        inline string getTargetType() const { DARABONBA_PTR_GET_DEFAULT(targetType_, "") };
        inline SendTarget& setTargetType(string targetType) { DARABONBA_PTR_SET_VALUE(targetType_, targetType) };


      protected:
        // The identity value corresponding to the push target type.
        shared_ptr<string> targetIdentity_ {};
        // The target type for push, used to obtain the corresponding device type.  
        // DEVICE_UNION_ID: Device unionId  
        // DEVICE_OPEN_ID: Device openId
        shared_ptr<string> targetType_ {};
      };

      virtual bool empty() const override { return this->encodeKey_ == nullptr
        && this->encodeType_ == nullptr && this->isDebug_ == nullptr && this->messageTemplateId_ == nullptr && this->organizationId_ == nullptr && this->placeHolder_ == nullptr
        && this->sendTarget_ == nullptr; };
      // encodeKey Field Functions 
      bool hasEncodeKey() const { return this->encodeKey_ != nullptr;};
      void deleteEncodeKey() { this->encodeKey_ = nullptr;};
      inline string getEncodeKey() const { DARABONBA_PTR_GET_DEFAULT(encodeKey_, "") };
      inline Body& setEncodeKey(string encodeKey) { DARABONBA_PTR_SET_VALUE(encodeKey_, encodeKey) };


      // encodeType Field Functions 
      bool hasEncodeType() const { return this->encodeType_ != nullptr;};
      void deleteEncodeType() { this->encodeType_ = nullptr;};
      inline string getEncodeType() const { DARABONBA_PTR_GET_DEFAULT(encodeType_, "") };
      inline Body& setEncodeType(string encodeType) { DARABONBA_PTR_SET_VALUE(encodeType_, encodeType) };


      // isDebug Field Functions 
      bool hasIsDebug() const { return this->isDebug_ != nullptr;};
      void deleteIsDebug() { this->isDebug_ = nullptr;};
      inline bool getIsDebug() const { DARABONBA_PTR_GET_DEFAULT(isDebug_, false) };
      inline Body& setIsDebug(bool isDebug) { DARABONBA_PTR_SET_VALUE(isDebug_, isDebug) };


      // messageTemplateId Field Functions 
      bool hasMessageTemplateId() const { return this->messageTemplateId_ != nullptr;};
      void deleteMessageTemplateId() { this->messageTemplateId_ = nullptr;};
      inline string getMessageTemplateId() const { DARABONBA_PTR_GET_DEFAULT(messageTemplateId_, "") };
      inline Body& setMessageTemplateId(string messageTemplateId) { DARABONBA_PTR_SET_VALUE(messageTemplateId_, messageTemplateId) };


      // organizationId Field Functions 
      bool hasOrganizationId() const { return this->organizationId_ != nullptr;};
      void deleteOrganizationId() { this->organizationId_ = nullptr;};
      inline string getOrganizationId() const { DARABONBA_PTR_GET_DEFAULT(organizationId_, "") };
      inline Body& setOrganizationId(string organizationId) { DARABONBA_PTR_SET_VALUE(organizationId_, organizationId) };


      // placeHolder Field Functions 
      bool hasPlaceHolder() const { return this->placeHolder_ != nullptr;};
      void deletePlaceHolder() { this->placeHolder_ = nullptr;};
      inline const map<string, string> & getPlaceHolder() const { DARABONBA_PTR_GET_CONST(placeHolder_, map<string, string>) };
      inline map<string, string> getPlaceHolder() { DARABONBA_PTR_GET(placeHolder_, map<string, string>) };
      inline Body& setPlaceHolder(const map<string, string> & placeHolder) { DARABONBA_PTR_SET_VALUE(placeHolder_, placeHolder) };
      inline Body& setPlaceHolder(map<string, string> && placeHolder) { DARABONBA_PTR_SET_RVALUE(placeHolder_, placeHolder) };


      // sendTarget Field Functions 
      bool hasSendTarget() const { return this->sendTarget_ != nullptr;};
      void deleteSendTarget() { this->sendTarget_ = nullptr;};
      inline const Body::SendTarget & getSendTarget() const { DARABONBA_PTR_GET_CONST(sendTarget_, Body::SendTarget) };
      inline Body::SendTarget getSendTarget() { DARABONBA_PTR_GET(sendTarget_, Body::SendTarget) };
      inline Body& setSendTarget(const Body::SendTarget & sendTarget) { DARABONBA_PTR_SET_VALUE(sendTarget_, sendTarget) };
      inline Body& setSendTarget(Body::SendTarget && sendTarget) { DARABONBA_PTR_SET_RVALUE(sendTarget_, sendTarget) };


    protected:
      // Entity key
      // 
      // This parameter is required.
      shared_ptr<string> encodeKey_ {};
      // Entity type
      // 
      // This parameter is required.
      shared_ptr<string> encodeType_ {};
      // Debug flag
      shared_ptr<bool> isDebug_ {};
      // Message template ID obtained when applying for a message template on the Tmall Genie application platform.
      // 
      // This parameter is required.
      shared_ptr<string> messageTemplateId_ {};
      // Organization identifier. This parameter is required only when the push type is XX_UNION_XX. If you obtain MAOJING device or user identifiers through multiple channels and need interoperability among them, you must request an organization from the platform. After approval, the platform will assign an organization identifier.
      shared_ptr<string> organizationId_ {};
      // Placeholder information. For example, if the template is [Hello, {nick}!], this can be: {"nick":"Sweetie"}.
      shared_ptr<map<string, string>> placeHolder_ {};
      // Target information for message push.
      // 
      // This parameter is required.
      shared_ptr<Body::SendTarget> sendTarget_ {};
    };

    class TenantInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TenantInfo& obj) { 
        DARABONBA_PTR_TO_JSON(SubjectId, subjectId_);
      };
      friend void from_json(const Darabonba::Json& j, TenantInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(SubjectId, subjectId_);
      };
      TenantInfo() = default ;
      TenantInfo(const TenantInfo &) = default ;
      TenantInfo(TenantInfo &&) = default ;
      TenantInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TenantInfo() = default ;
      TenantInfo& operator=(const TenantInfo &) = default ;
      TenantInfo& operator=(TenantInfo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->subjectId_ == nullptr; };
      // subjectId Field Functions 
      bool hasSubjectId() const { return this->subjectId_ != nullptr;};
      void deleteSubjectId() { this->subjectId_ = nullptr;};
      inline string getSubjectId() const { DARABONBA_PTR_GET_DEFAULT(subjectId_, "") };
      inline TenantInfo& setSubjectId(string subjectId) { DARABONBA_PTR_SET_VALUE(subjectId_, subjectId) };


    protected:
      // Cat Spirit application ID obtained after creating an application in [Developer Platform - Skill Applications].
      shared_ptr<string> subjectId_ {};
    };

    virtual bool empty() const override { return this->tenantInfo_ == nullptr
        && this->body_ == nullptr; };
    // tenantInfo Field Functions 
    bool hasTenantInfo() const { return this->tenantInfo_ != nullptr;};
    void deleteTenantInfo() { this->tenantInfo_ = nullptr;};
    inline const PushDeviceNotificationRequest::TenantInfo & getTenantInfo() const { DARABONBA_PTR_GET_CONST(tenantInfo_, PushDeviceNotificationRequest::TenantInfo) };
    inline PushDeviceNotificationRequest::TenantInfo getTenantInfo() { DARABONBA_PTR_GET(tenantInfo_, PushDeviceNotificationRequest::TenantInfo) };
    inline PushDeviceNotificationRequest& setTenantInfo(const PushDeviceNotificationRequest::TenantInfo & tenantInfo) { DARABONBA_PTR_SET_VALUE(tenantInfo_, tenantInfo) };
    inline PushDeviceNotificationRequest& setTenantInfo(PushDeviceNotificationRequest::TenantInfo && tenantInfo) { DARABONBA_PTR_SET_RVALUE(tenantInfo_, tenantInfo) };


    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const PushDeviceNotificationRequest::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, PushDeviceNotificationRequest::Body) };
    inline PushDeviceNotificationRequest::Body getBody() { DARABONBA_PTR_GET(body_, PushDeviceNotificationRequest::Body) };
    inline PushDeviceNotificationRequest& setBody(const PushDeviceNotificationRequest::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline PushDeviceNotificationRequest& setBody(PushDeviceNotificationRequest::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


  protected:
    // Identity information.
    shared_ptr<PushDeviceNotificationRequest::TenantInfo> tenantInfo_ {};
    // Input parameter object for message push.
    shared_ptr<PushDeviceNotificationRequest::Body> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AliGenieoauth2_1_0
#endif
