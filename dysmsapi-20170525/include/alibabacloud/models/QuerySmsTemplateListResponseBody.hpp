// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYSMSTEMPLATELISTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_QUERYSMSTEMPLATELISTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dysmsapi20170525
{
namespace Models
{
  class QuerySmsTemplateListResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QuerySmsTemplateListResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SmsTemplateList, smsTemplateList_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, QuerySmsTemplateListResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SmsTemplateList, smsTemplateList_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    QuerySmsTemplateListResponseBody() = default ;
    QuerySmsTemplateListResponseBody(const QuerySmsTemplateListResponseBody &) = default ;
    QuerySmsTemplateListResponseBody(QuerySmsTemplateListResponseBody &&) = default ;
    QuerySmsTemplateListResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QuerySmsTemplateListResponseBody() = default ;
    QuerySmsTemplateListResponseBody& operator=(const QuerySmsTemplateListResponseBody &) = default ;
    QuerySmsTemplateListResponseBody& operator=(QuerySmsTemplateListResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class SmsTemplateList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SmsTemplateList& obj) { 
        DARABONBA_PTR_TO_JSON(AuditStatus, auditStatus_);
        DARABONBA_PTR_TO_JSON(CreateDate, createDate_);
        DARABONBA_PTR_TO_JSON(OrderId, orderId_);
        DARABONBA_PTR_TO_JSON(OuterTemplateType, outerTemplateType_);
        DARABONBA_PTR_TO_JSON(Reason, reason_);
        DARABONBA_PTR_TO_JSON(SaleSkuCode, saleSkuCode_);
        DARABONBA_PTR_TO_JSON(SignatureName, signatureName_);
        DARABONBA_PTR_TO_JSON(SkuName, skuName_);
        DARABONBA_PTR_TO_JSON(TemplateCode, templateCode_);
        DARABONBA_PTR_TO_JSON(TemplateContent, templateContent_);
        DARABONBA_PTR_TO_JSON(TemplateName, templateName_);
        DARABONBA_PTR_TO_JSON(TemplateType, templateType_);
        DARABONBA_PTR_TO_JSON(TrafficDriving, trafficDriving_);
      };
      friend void from_json(const Darabonba::Json& j, SmsTemplateList& obj) { 
        DARABONBA_PTR_FROM_JSON(AuditStatus, auditStatus_);
        DARABONBA_PTR_FROM_JSON(CreateDate, createDate_);
        DARABONBA_PTR_FROM_JSON(OrderId, orderId_);
        DARABONBA_PTR_FROM_JSON(OuterTemplateType, outerTemplateType_);
        DARABONBA_PTR_FROM_JSON(Reason, reason_);
        DARABONBA_PTR_FROM_JSON(SaleSkuCode, saleSkuCode_);
        DARABONBA_PTR_FROM_JSON(SignatureName, signatureName_);
        DARABONBA_PTR_FROM_JSON(SkuName, skuName_);
        DARABONBA_PTR_FROM_JSON(TemplateCode, templateCode_);
        DARABONBA_PTR_FROM_JSON(TemplateContent, templateContent_);
        DARABONBA_PTR_FROM_JSON(TemplateName, templateName_);
        DARABONBA_PTR_FROM_JSON(TemplateType, templateType_);
        DARABONBA_PTR_FROM_JSON(TrafficDriving, trafficDriving_);
      };
      SmsTemplateList() = default ;
      SmsTemplateList(const SmsTemplateList &) = default ;
      SmsTemplateList(SmsTemplateList &&) = default ;
      SmsTemplateList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SmsTemplateList() = default ;
      SmsTemplateList& operator=(const SmsTemplateList &) = default ;
      SmsTemplateList& operator=(SmsTemplateList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Reason : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Reason& obj) { 
          DARABONBA_PTR_TO_JSON(RejectDate, rejectDate_);
          DARABONBA_PTR_TO_JSON(RejectInfo, rejectInfo_);
          DARABONBA_PTR_TO_JSON(RejectSubInfo, rejectSubInfo_);
        };
        friend void from_json(const Darabonba::Json& j, Reason& obj) { 
          DARABONBA_PTR_FROM_JSON(RejectDate, rejectDate_);
          DARABONBA_PTR_FROM_JSON(RejectInfo, rejectInfo_);
          DARABONBA_PTR_FROM_JSON(RejectSubInfo, rejectSubInfo_);
        };
        Reason() = default ;
        Reason(const Reason &) = default ;
        Reason(Reason &&) = default ;
        Reason(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Reason() = default ;
        Reason& operator=(const Reason &) = default ;
        Reason& operator=(Reason &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->rejectDate_ == nullptr
        && this->rejectInfo_ == nullptr && this->rejectSubInfo_ == nullptr; };
        // rejectDate Field Functions 
        bool hasRejectDate() const { return this->rejectDate_ != nullptr;};
        void deleteRejectDate() { this->rejectDate_ = nullptr;};
        inline string getRejectDate() const { DARABONBA_PTR_GET_DEFAULT(rejectDate_, "") };
        inline Reason& setRejectDate(string rejectDate) { DARABONBA_PTR_SET_VALUE(rejectDate_, rejectDate) };


        // rejectInfo Field Functions 
        bool hasRejectInfo() const { return this->rejectInfo_ != nullptr;};
        void deleteRejectInfo() { this->rejectInfo_ = nullptr;};
        inline string getRejectInfo() const { DARABONBA_PTR_GET_DEFAULT(rejectInfo_, "") };
        inline Reason& setRejectInfo(string rejectInfo) { DARABONBA_PTR_SET_VALUE(rejectInfo_, rejectInfo) };


        // rejectSubInfo Field Functions 
        bool hasRejectSubInfo() const { return this->rejectSubInfo_ != nullptr;};
        void deleteRejectSubInfo() { this->rejectSubInfo_ = nullptr;};
        inline string getRejectSubInfo() const { DARABONBA_PTR_GET_DEFAULT(rejectSubInfo_, "") };
        inline Reason& setRejectSubInfo(string rejectSubInfo) { DARABONBA_PTR_SET_VALUE(rejectSubInfo_, rejectSubInfo) };


      protected:
        // The time when the template was rejected. The time is in the yyyy-MM-dd HH:mm:ss format.
        shared_ptr<string> rejectDate_ {};
        // The reason for rejection.
        shared_ptr<string> rejectInfo_ {};
        // The detailed description of the rejection reason.
        shared_ptr<string> rejectSubInfo_ {};
      };

      virtual bool empty() const override { return this->auditStatus_ == nullptr
        && this->createDate_ == nullptr && this->orderId_ == nullptr && this->outerTemplateType_ == nullptr && this->reason_ == nullptr && this->saleSkuCode_ == nullptr
        && this->signatureName_ == nullptr && this->skuName_ == nullptr && this->templateCode_ == nullptr && this->templateContent_ == nullptr && this->templateName_ == nullptr
        && this->templateType_ == nullptr && this->trafficDriving_ == nullptr; };
      // auditStatus Field Functions 
      bool hasAuditStatus() const { return this->auditStatus_ != nullptr;};
      void deleteAuditStatus() { this->auditStatus_ = nullptr;};
      inline string getAuditStatus() const { DARABONBA_PTR_GET_DEFAULT(auditStatus_, "") };
      inline SmsTemplateList& setAuditStatus(string auditStatus) { DARABONBA_PTR_SET_VALUE(auditStatus_, auditStatus) };


      // createDate Field Functions 
      bool hasCreateDate() const { return this->createDate_ != nullptr;};
      void deleteCreateDate() { this->createDate_ = nullptr;};
      inline string getCreateDate() const { DARABONBA_PTR_GET_DEFAULT(createDate_, "") };
      inline SmsTemplateList& setCreateDate(string createDate) { DARABONBA_PTR_SET_VALUE(createDate_, createDate) };


      // orderId Field Functions 
      bool hasOrderId() const { return this->orderId_ != nullptr;};
      void deleteOrderId() { this->orderId_ = nullptr;};
      inline string getOrderId() const { DARABONBA_PTR_GET_DEFAULT(orderId_, "") };
      inline SmsTemplateList& setOrderId(string orderId) { DARABONBA_PTR_SET_VALUE(orderId_, orderId) };


      // outerTemplateType Field Functions 
      bool hasOuterTemplateType() const { return this->outerTemplateType_ != nullptr;};
      void deleteOuterTemplateType() { this->outerTemplateType_ = nullptr;};
      inline int32_t getOuterTemplateType() const { DARABONBA_PTR_GET_DEFAULT(outerTemplateType_, 0) };
      inline SmsTemplateList& setOuterTemplateType(int32_t outerTemplateType) { DARABONBA_PTR_SET_VALUE(outerTemplateType_, outerTemplateType) };


      // reason Field Functions 
      bool hasReason() const { return this->reason_ != nullptr;};
      void deleteReason() { this->reason_ = nullptr;};
      inline const SmsTemplateList::Reason & getReason() const { DARABONBA_PTR_GET_CONST(reason_, SmsTemplateList::Reason) };
      inline SmsTemplateList::Reason getReason() { DARABONBA_PTR_GET(reason_, SmsTemplateList::Reason) };
      inline SmsTemplateList& setReason(const SmsTemplateList::Reason & reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };
      inline SmsTemplateList& setReason(SmsTemplateList::Reason && reason) { DARABONBA_PTR_SET_RVALUE(reason_, reason) };


      // saleSkuCode Field Functions 
      bool hasSaleSkuCode() const { return this->saleSkuCode_ != nullptr;};
      void deleteSaleSkuCode() { this->saleSkuCode_ = nullptr;};
      inline string getSaleSkuCode() const { DARABONBA_PTR_GET_DEFAULT(saleSkuCode_, "") };
      inline SmsTemplateList& setSaleSkuCode(string saleSkuCode) { DARABONBA_PTR_SET_VALUE(saleSkuCode_, saleSkuCode) };


      // signatureName Field Functions 
      bool hasSignatureName() const { return this->signatureName_ != nullptr;};
      void deleteSignatureName() { this->signatureName_ = nullptr;};
      inline string getSignatureName() const { DARABONBA_PTR_GET_DEFAULT(signatureName_, "") };
      inline SmsTemplateList& setSignatureName(string signatureName) { DARABONBA_PTR_SET_VALUE(signatureName_, signatureName) };


      // skuName Field Functions 
      bool hasSkuName() const { return this->skuName_ != nullptr;};
      void deleteSkuName() { this->skuName_ = nullptr;};
      inline string getSkuName() const { DARABONBA_PTR_GET_DEFAULT(skuName_, "") };
      inline SmsTemplateList& setSkuName(string skuName) { DARABONBA_PTR_SET_VALUE(skuName_, skuName) };


      // templateCode Field Functions 
      bool hasTemplateCode() const { return this->templateCode_ != nullptr;};
      void deleteTemplateCode() { this->templateCode_ = nullptr;};
      inline string getTemplateCode() const { DARABONBA_PTR_GET_DEFAULT(templateCode_, "") };
      inline SmsTemplateList& setTemplateCode(string templateCode) { DARABONBA_PTR_SET_VALUE(templateCode_, templateCode) };


      // templateContent Field Functions 
      bool hasTemplateContent() const { return this->templateContent_ != nullptr;};
      void deleteTemplateContent() { this->templateContent_ = nullptr;};
      inline string getTemplateContent() const { DARABONBA_PTR_GET_DEFAULT(templateContent_, "") };
      inline SmsTemplateList& setTemplateContent(string templateContent) { DARABONBA_PTR_SET_VALUE(templateContent_, templateContent) };


      // templateName Field Functions 
      bool hasTemplateName() const { return this->templateName_ != nullptr;};
      void deleteTemplateName() { this->templateName_ = nullptr;};
      inline string getTemplateName() const { DARABONBA_PTR_GET_DEFAULT(templateName_, "") };
      inline SmsTemplateList& setTemplateName(string templateName) { DARABONBA_PTR_SET_VALUE(templateName_, templateName) };


      // templateType Field Functions 
      bool hasTemplateType() const { return this->templateType_ != nullptr;};
      void deleteTemplateType() { this->templateType_ = nullptr;};
      inline int32_t getTemplateType() const { DARABONBA_PTR_GET_DEFAULT(templateType_, 0) };
      inline SmsTemplateList& setTemplateType(int32_t templateType) { DARABONBA_PTR_SET_VALUE(templateType_, templateType) };


      // trafficDriving Field Functions 
      bool hasTrafficDriving() const { return this->trafficDriving_ != nullptr;};
      void deleteTrafficDriving() { this->trafficDriving_ = nullptr;};
      inline string getTrafficDriving() const { DARABONBA_PTR_GET_DEFAULT(trafficDriving_, "") };
      inline SmsTemplateList& setTrafficDriving(string trafficDriving) { DARABONBA_PTR_SET_VALUE(trafficDriving_, trafficDriving) };


    protected:
      // The review status of the template. Valid values:
      // 
      // - **AUDIT_STATE_INIT**: under review
      // - **AUDIT_STATE_PASS**: approved
      // - **AUDIT_STATE_NOT_PASS**: The template is rejected. You can view the reason for rejection in the Reason response parameter.
      // - **AUDIT_SATE_CANCEL**: review canceled
      shared_ptr<string> auditStatus_ {};
      // The time when the template was created. The time is in the yyyy-MM-dd HH:mm:ss format.
      shared_ptr<string> createDate_ {};
      // The ticket ID.
      // 
      // This parameter is used by reviewers when querying the review. You must provide this ticket ID when requesting an expedited review.
      shared_ptr<string> orderId_ {};
      // The templatetype for external use. Valid values:
      // 
      // - **0**: authenticate code message
      // - **1**: notification message
      // - **2**: promotional message
      // - **3**: international message or message to Hong Kong, Macao, or Taiwan
      shared_ptr<int32_t> outerTemplateType_ {};
      // The review return value.
      shared_ptr<SmsTemplateList::Reason> reason_ {};
      // The specification code of Short Message Service.
      shared_ptr<string> saleSkuCode_ {};
      // The name of the associated signature.
      shared_ptr<string> signatureName_ {};
      // The specification name of Short Message Service.
      shared_ptr<string> skuName_ {};
      // The code of the text message template.
      shared_ptr<string> templateCode_ {};
      // The content of the template.
      shared_ptr<string> templateContent_ {};
      // The name of the text message template.
      shared_ptr<string> templateName_ {};
      // The templatetype. Valid values:
      // 
      // - **0**: notification message
      // - **1**: promotional message
      // - **2**: authenticate code message
      // - **6**: international message or message to Hong Kong, Macao, or Taiwan
      shared_ptr<int32_t> templateType_ {};
      // The JSON string of the traffic redirection information list.
      // >Notice: The data is in JSON format. Convert it to a string before passing it.
      // 
      // ### 1. Field descriptions:
      // 
      // {
      //     "trafficDrivingType":"Traffic redirection type",
      //     "trafficDrivingContent":"Traffic redirection content",
      //     "variableName":"Variable name",
      //     "companyName":Enterprise or institution name,
      //     "organizationCode":Unified social credit code,
      //     "icpNo":ICP filing or license number,
      //     "icpPicOssKey":OSS key of the ICP filing screenshot,
      //     "companyDifferentFromSignQuaReason":"Reason why the enterprise or institution name is different from the signature qualification"
      // }
      // 
      // ### 2. Precautions:
      // 
      // - If it is not a variable, do not pass variableName.
      // 
      // - If the enterprise or institution name is different from the enterprise or institution name in the associated signature qualification, pass companyDifferentFromSignQuaReason.
      // 
      // - If trafficDrivingType is DOMAIN, pass all parameters.
      // 
      // - If trafficDrivingType is other values, pass trafficDrivingType, trafficDrivingContent, variableName (optional), companyName, organizationCode, and companyDifferentFromSignQuaReason (optional).
      // 
      // ### 3. Enum values for trafficDrivingType:
      // 
      // - DOMAIN: domain name link
      // - FIXED_PHONE: landline
      // - 400_PHONE: 400-prefixed phone number
      // - 800_PHONE: 800-prefixed phone number
      // - 95_PHONE: 95-prefixed phone number
      // - 96_PHONE: 96-prefixed phone number
      // - 1_PHONE: 1-prefixed, 3- to 5-digit phone number
      // - OTHER_PHONE: other number
      shared_ptr<string> trafficDriving_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->currentPage_ == nullptr && this->message_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->smsTemplateList_ == nullptr
        && this->totalCount_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline QuerySmsTemplateListResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline QuerySmsTemplateListResponseBody& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline QuerySmsTemplateListResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline QuerySmsTemplateListResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline QuerySmsTemplateListResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // smsTemplateList Field Functions 
    bool hasSmsTemplateList() const { return this->smsTemplateList_ != nullptr;};
    void deleteSmsTemplateList() { this->smsTemplateList_ = nullptr;};
    inline const vector<QuerySmsTemplateListResponseBody::SmsTemplateList> & getSmsTemplateList() const { DARABONBA_PTR_GET_CONST(smsTemplateList_, vector<QuerySmsTemplateListResponseBody::SmsTemplateList>) };
    inline vector<QuerySmsTemplateListResponseBody::SmsTemplateList> getSmsTemplateList() { DARABONBA_PTR_GET(smsTemplateList_, vector<QuerySmsTemplateListResponseBody::SmsTemplateList>) };
    inline QuerySmsTemplateListResponseBody& setSmsTemplateList(const vector<QuerySmsTemplateListResponseBody::SmsTemplateList> & smsTemplateList) { DARABONBA_PTR_SET_VALUE(smsTemplateList_, smsTemplateList) };
    inline QuerySmsTemplateListResponseBody& setSmsTemplateList(vector<QuerySmsTemplateListResponseBody::SmsTemplateList> && smsTemplateList) { DARABONBA_PTR_SET_RVALUE(smsTemplateList_, smsTemplateList) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline QuerySmsTemplateListResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The status code of the request.
    // 
    // - A value of OK indicates that the request is successful.
    // - For other error codes, see [Error codes](https://help.aliyun.com/document_detail/101346.html).
    shared_ptr<string> code_ {};
    // The current page number. Default value: **1**.
    shared_ptr<int32_t> currentPage_ {};
    // The description of the status code.
    shared_ptr<string> message_ {};
    // The number of templates to return on each page. Valid values: **1** to **50**.
    shared_ptr<int32_t> pageSize_ {};
    // The ID of the request. It is a unique identifier generated by Alibaba Cloud for the request and can be used to troubleshoot and locate issues.
    shared_ptr<string> requestId_ {};
    // The result list.
    shared_ptr<vector<QuerySmsTemplateListResponseBody::SmsTemplateList>> smsTemplateList_ {};
    // The total number of templates queried.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dysmsapi20170525
#endif
