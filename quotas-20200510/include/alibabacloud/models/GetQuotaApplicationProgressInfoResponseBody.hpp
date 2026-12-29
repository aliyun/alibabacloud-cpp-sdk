// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETQUOTAAPPLICATIONPROGRESSINFORESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETQUOTAAPPLICATIONPROGRESSINFORESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Quotas20200510
{
namespace Models
{
  class GetQuotaApplicationProgressInfoResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetQuotaApplicationProgressInfoResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(DynamicCode, dynamicCode_);
      DARABONBA_PTR_TO_JSON(DynamicMessage, dynamicMessage_);
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Module, module_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetQuotaApplicationProgressInfoResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(DynamicCode, dynamicCode_);
      DARABONBA_PTR_FROM_JSON(DynamicMessage, dynamicMessage_);
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Module, module_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetQuotaApplicationProgressInfoResponseBody() = default ;
    GetQuotaApplicationProgressInfoResponseBody(const GetQuotaApplicationProgressInfoResponseBody &) = default ;
    GetQuotaApplicationProgressInfoResponseBody(GetQuotaApplicationProgressInfoResponseBody &&) = default ;
    GetQuotaApplicationProgressInfoResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetQuotaApplicationProgressInfoResponseBody() = default ;
    GetQuotaApplicationProgressInfoResponseBody& operator=(const GetQuotaApplicationProgressInfoResponseBody &) = default ;
    GetQuotaApplicationProgressInfoResponseBody& operator=(GetQuotaApplicationProgressInfoResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Module : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Module& obj) { 
        DARABONBA_PTR_TO_JSON(ApplicationId, applicationId_);
        DARABONBA_PTR_TO_JSON(EstimatedApprovalDuration, estimatedApprovalDuration_);
        DARABONBA_PTR_TO_JSON(Percent, percent_);
        DARABONBA_PTR_TO_JSON(ReminderInfo, reminderInfo_);
        DARABONBA_PTR_TO_JSON(Status, status_);
      };
      friend void from_json(const Darabonba::Json& j, Module& obj) { 
        DARABONBA_PTR_FROM_JSON(ApplicationId, applicationId_);
        DARABONBA_PTR_FROM_JSON(EstimatedApprovalDuration, estimatedApprovalDuration_);
        DARABONBA_PTR_FROM_JSON(Percent, percent_);
        DARABONBA_PTR_FROM_JSON(ReminderInfo, reminderInfo_);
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
      class ReminderInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ReminderInfo& obj) { 
          DARABONBA_PTR_TO_JSON(CanRemind, canRemind_);
          DARABONBA_PTR_TO_JSON(NextRemindTime, nextRemindTime_);
          DARABONBA_PTR_TO_JSON(Reason, reason_);
        };
        friend void from_json(const Darabonba::Json& j, ReminderInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(CanRemind, canRemind_);
          DARABONBA_PTR_FROM_JSON(NextRemindTime, nextRemindTime_);
          DARABONBA_PTR_FROM_JSON(Reason, reason_);
        };
        ReminderInfo() = default ;
        ReminderInfo(const ReminderInfo &) = default ;
        ReminderInfo(ReminderInfo &&) = default ;
        ReminderInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ReminderInfo() = default ;
        ReminderInfo& operator=(const ReminderInfo &) = default ;
        ReminderInfo& operator=(ReminderInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->canRemind_ == nullptr
        && this->nextRemindTime_ == nullptr && this->reason_ == nullptr; };
        // canRemind Field Functions 
        bool hasCanRemind() const { return this->canRemind_ != nullptr;};
        void deleteCanRemind() { this->canRemind_ = nullptr;};
        inline bool getCanRemind() const { DARABONBA_PTR_GET_DEFAULT(canRemind_, false) };
        inline ReminderInfo& setCanRemind(bool canRemind) { DARABONBA_PTR_SET_VALUE(canRemind_, canRemind) };


        // nextRemindTime Field Functions 
        bool hasNextRemindTime() const { return this->nextRemindTime_ != nullptr;};
        void deleteNextRemindTime() { this->nextRemindTime_ = nullptr;};
        inline string getNextRemindTime() const { DARABONBA_PTR_GET_DEFAULT(nextRemindTime_, "") };
        inline ReminderInfo& setNextRemindTime(string nextRemindTime) { DARABONBA_PTR_SET_VALUE(nextRemindTime_, nextRemindTime) };


        // reason Field Functions 
        bool hasReason() const { return this->reason_ != nullptr;};
        void deleteReason() { this->reason_ = nullptr;};
        inline string getReason() const { DARABONBA_PTR_GET_DEFAULT(reason_, "") };
        inline ReminderInfo& setReason(string reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };


      protected:
        shared_ptr<bool> canRemind_ {};
        shared_ptr<string> nextRemindTime_ {};
        shared_ptr<string> reason_ {};
      };

      class EstimatedApprovalDuration : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const EstimatedApprovalDuration& obj) { 
          DARABONBA_PTR_TO_JSON(Duration, duration_);
          DARABONBA_PTR_TO_JSON(Unit, unit_);
        };
        friend void from_json(const Darabonba::Json& j, EstimatedApprovalDuration& obj) { 
          DARABONBA_PTR_FROM_JSON(Duration, duration_);
          DARABONBA_PTR_FROM_JSON(Unit, unit_);
        };
        EstimatedApprovalDuration() = default ;
        EstimatedApprovalDuration(const EstimatedApprovalDuration &) = default ;
        EstimatedApprovalDuration(EstimatedApprovalDuration &&) = default ;
        EstimatedApprovalDuration(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~EstimatedApprovalDuration() = default ;
        EstimatedApprovalDuration& operator=(const EstimatedApprovalDuration &) = default ;
        EstimatedApprovalDuration& operator=(EstimatedApprovalDuration &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->duration_ == nullptr
        && this->unit_ == nullptr; };
        // duration Field Functions 
        bool hasDuration() const { return this->duration_ != nullptr;};
        void deleteDuration() { this->duration_ = nullptr;};
        inline int32_t getDuration() const { DARABONBA_PTR_GET_DEFAULT(duration_, 0) };
        inline EstimatedApprovalDuration& setDuration(int32_t duration) { DARABONBA_PTR_SET_VALUE(duration_, duration) };


        // unit Field Functions 
        bool hasUnit() const { return this->unit_ != nullptr;};
        void deleteUnit() { this->unit_ = nullptr;};
        inline string getUnit() const { DARABONBA_PTR_GET_DEFAULT(unit_, "") };
        inline EstimatedApprovalDuration& setUnit(string unit) { DARABONBA_PTR_SET_VALUE(unit_, unit) };


      protected:
        shared_ptr<int32_t> duration_ {};
        shared_ptr<string> unit_ {};
      };

      virtual bool empty() const override { return this->applicationId_ == nullptr
        && this->estimatedApprovalDuration_ == nullptr && this->percent_ == nullptr && this->reminderInfo_ == nullptr && this->status_ == nullptr; };
      // applicationId Field Functions 
      bool hasApplicationId() const { return this->applicationId_ != nullptr;};
      void deleteApplicationId() { this->applicationId_ = nullptr;};
      inline string getApplicationId() const { DARABONBA_PTR_GET_DEFAULT(applicationId_, "") };
      inline Module& setApplicationId(string applicationId) { DARABONBA_PTR_SET_VALUE(applicationId_, applicationId) };


      // estimatedApprovalDuration Field Functions 
      bool hasEstimatedApprovalDuration() const { return this->estimatedApprovalDuration_ != nullptr;};
      void deleteEstimatedApprovalDuration() { this->estimatedApprovalDuration_ = nullptr;};
      inline const Module::EstimatedApprovalDuration & getEstimatedApprovalDuration() const { DARABONBA_PTR_GET_CONST(estimatedApprovalDuration_, Module::EstimatedApprovalDuration) };
      inline Module::EstimatedApprovalDuration getEstimatedApprovalDuration() { DARABONBA_PTR_GET(estimatedApprovalDuration_, Module::EstimatedApprovalDuration) };
      inline Module& setEstimatedApprovalDuration(const Module::EstimatedApprovalDuration & estimatedApprovalDuration) { DARABONBA_PTR_SET_VALUE(estimatedApprovalDuration_, estimatedApprovalDuration) };
      inline Module& setEstimatedApprovalDuration(Module::EstimatedApprovalDuration && estimatedApprovalDuration) { DARABONBA_PTR_SET_RVALUE(estimatedApprovalDuration_, estimatedApprovalDuration) };


      // percent Field Functions 
      bool hasPercent() const { return this->percent_ != nullptr;};
      void deletePercent() { this->percent_ = nullptr;};
      inline int32_t getPercent() const { DARABONBA_PTR_GET_DEFAULT(percent_, 0) };
      inline Module& setPercent(int32_t percent) { DARABONBA_PTR_SET_VALUE(percent_, percent) };


      // reminderInfo Field Functions 
      bool hasReminderInfo() const { return this->reminderInfo_ != nullptr;};
      void deleteReminderInfo() { this->reminderInfo_ = nullptr;};
      inline const Module::ReminderInfo & getReminderInfo() const { DARABONBA_PTR_GET_CONST(reminderInfo_, Module::ReminderInfo) };
      inline Module::ReminderInfo getReminderInfo() { DARABONBA_PTR_GET(reminderInfo_, Module::ReminderInfo) };
      inline Module& setReminderInfo(const Module::ReminderInfo & reminderInfo) { DARABONBA_PTR_SET_VALUE(reminderInfo_, reminderInfo) };
      inline Module& setReminderInfo(Module::ReminderInfo && reminderInfo) { DARABONBA_PTR_SET_RVALUE(reminderInfo_, reminderInfo) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Module& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    protected:
      shared_ptr<string> applicationId_ {};
      shared_ptr<Module::EstimatedApprovalDuration> estimatedApprovalDuration_ {};
      shared_ptr<int32_t> percent_ {};
      shared_ptr<Module::ReminderInfo> reminderInfo_ {};
      shared_ptr<string> status_ {};
    };

    virtual bool empty() const override { return this->dynamicCode_ == nullptr
        && this->dynamicMessage_ == nullptr && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpStatusCode_ == nullptr && this->module_ == nullptr
        && this->requestId_ == nullptr && this->success_ == nullptr; };
    // dynamicCode Field Functions 
    bool hasDynamicCode() const { return this->dynamicCode_ != nullptr;};
    void deleteDynamicCode() { this->dynamicCode_ = nullptr;};
    inline string getDynamicCode() const { DARABONBA_PTR_GET_DEFAULT(dynamicCode_, "") };
    inline GetQuotaApplicationProgressInfoResponseBody& setDynamicCode(string dynamicCode) { DARABONBA_PTR_SET_VALUE(dynamicCode_, dynamicCode) };


    // dynamicMessage Field Functions 
    bool hasDynamicMessage() const { return this->dynamicMessage_ != nullptr;};
    void deleteDynamicMessage() { this->dynamicMessage_ = nullptr;};
    inline string getDynamicMessage() const { DARABONBA_PTR_GET_DEFAULT(dynamicMessage_, "") };
    inline GetQuotaApplicationProgressInfoResponseBody& setDynamicMessage(string dynamicMessage) { DARABONBA_PTR_SET_VALUE(dynamicMessage_, dynamicMessage) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline GetQuotaApplicationProgressInfoResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline GetQuotaApplicationProgressInfoResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline GetQuotaApplicationProgressInfoResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // module Field Functions 
    bool hasModule() const { return this->module_ != nullptr;};
    void deleteModule() { this->module_ = nullptr;};
    inline const GetQuotaApplicationProgressInfoResponseBody::Module & getModule() const { DARABONBA_PTR_GET_CONST(module_, GetQuotaApplicationProgressInfoResponseBody::Module) };
    inline GetQuotaApplicationProgressInfoResponseBody::Module getModule() { DARABONBA_PTR_GET(module_, GetQuotaApplicationProgressInfoResponseBody::Module) };
    inline GetQuotaApplicationProgressInfoResponseBody& setModule(const GetQuotaApplicationProgressInfoResponseBody::Module & module) { DARABONBA_PTR_SET_VALUE(module_, module) };
    inline GetQuotaApplicationProgressInfoResponseBody& setModule(GetQuotaApplicationProgressInfoResponseBody::Module && module) { DARABONBA_PTR_SET_RVALUE(module_, module) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetQuotaApplicationProgressInfoResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetQuotaApplicationProgressInfoResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    shared_ptr<string> dynamicCode_ {};
    shared_ptr<string> dynamicMessage_ {};
    shared_ptr<string> errorCode_ {};
    shared_ptr<string> errorMsg_ {};
    shared_ptr<int32_t> httpStatusCode_ {};
    shared_ptr<GetQuotaApplicationProgressInfoResponseBody::Module> module_ {};
    shared_ptr<string> requestId_ {};
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Quotas20200510
#endif
