// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SINGLESENDMAILADVANCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SINGLESENDMAILADVANCEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dm20151123
{
namespace Models
{
  class SingleSendMailAdvanceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SingleSendMailAdvanceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AccountName, accountName_);
      DARABONBA_PTR_TO_JSON(AddressType, addressType_);
      DARABONBA_PTR_TO_JSON(Attachments, attachments_);
      DARABONBA_PTR_TO_JSON(BccAddress, bccAddress_);
      DARABONBA_PTR_TO_JSON(ClickTrace, clickTrace_);
      DARABONBA_PTR_TO_JSON(DomainAuth, domainAuth_);
      DARABONBA_PTR_TO_JSON(FromAlias, fromAlias_);
      DARABONBA_PTR_TO_JSON(Headers, headers_);
      DARABONBA_PTR_TO_JSON(HtmlBody, htmlBody_);
      DARABONBA_PTR_TO_JSON(IpPoolId, ipPoolId_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(ReplyAddress, replyAddress_);
      DARABONBA_PTR_TO_JSON(ReplyAddressAlias, replyAddressAlias_);
      DARABONBA_PTR_TO_JSON(ReplyToAddress, replyToAddress_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(Subject, subject_);
      DARABONBA_PTR_TO_JSON(TagName, tagName_);
      DARABONBA_PTR_TO_JSON(Template, template_);
      DARABONBA_PTR_TO_JSON(TextBody, textBody_);
      DARABONBA_PTR_TO_JSON(ToAddress, toAddress_);
      DARABONBA_PTR_TO_JSON(UnSubscribeFilterLevel, unSubscribeFilterLevel_);
      DARABONBA_PTR_TO_JSON(UnSubscribeLinkType, unSubscribeLinkType_);
    };
    friend void from_json(const Darabonba::Json& j, SingleSendMailAdvanceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AccountName, accountName_);
      DARABONBA_PTR_FROM_JSON(AddressType, addressType_);
      DARABONBA_PTR_FROM_JSON(Attachments, attachments_);
      DARABONBA_PTR_FROM_JSON(BccAddress, bccAddress_);
      DARABONBA_PTR_FROM_JSON(ClickTrace, clickTrace_);
      DARABONBA_PTR_FROM_JSON(DomainAuth, domainAuth_);
      DARABONBA_PTR_FROM_JSON(FromAlias, fromAlias_);
      DARABONBA_PTR_FROM_JSON(Headers, headers_);
      DARABONBA_PTR_FROM_JSON(HtmlBody, htmlBody_);
      DARABONBA_PTR_FROM_JSON(IpPoolId, ipPoolId_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(ReplyAddress, replyAddress_);
      DARABONBA_PTR_FROM_JSON(ReplyAddressAlias, replyAddressAlias_);
      DARABONBA_PTR_FROM_JSON(ReplyToAddress, replyToAddress_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(Subject, subject_);
      DARABONBA_PTR_FROM_JSON(TagName, tagName_);
      DARABONBA_PTR_FROM_JSON(Template, template_);
      DARABONBA_PTR_FROM_JSON(TextBody, textBody_);
      DARABONBA_PTR_FROM_JSON(ToAddress, toAddress_);
      DARABONBA_PTR_FROM_JSON(UnSubscribeFilterLevel, unSubscribeFilterLevel_);
      DARABONBA_PTR_FROM_JSON(UnSubscribeLinkType, unSubscribeLinkType_);
    };
    SingleSendMailAdvanceRequest() = default ;
    SingleSendMailAdvanceRequest(const SingleSendMailAdvanceRequest &) = default ;
    SingleSendMailAdvanceRequest(SingleSendMailAdvanceRequest &&) = default ;
    SingleSendMailAdvanceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SingleSendMailAdvanceRequest() = default ;
    SingleSendMailAdvanceRequest& operator=(const SingleSendMailAdvanceRequest &) = default ;
    SingleSendMailAdvanceRequest& operator=(SingleSendMailAdvanceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Template : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Template& obj) { 
        DARABONBA_PTR_TO_JSON(TemplateData, templateData_);
        DARABONBA_PTR_TO_JSON(TemplateId, templateId_);
      };
      friend void from_json(const Darabonba::Json& j, Template& obj) { 
        DARABONBA_PTR_FROM_JSON(TemplateData, templateData_);
        DARABONBA_PTR_FROM_JSON(TemplateId, templateId_);
      };
      Template() = default ;
      Template(const Template &) = default ;
      Template(Template &&) = default ;
      Template(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Template() = default ;
      Template& operator=(const Template &) = default ;
      Template& operator=(Template &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->templateData_ == nullptr
        && this->templateId_ == nullptr; };
      // templateData Field Functions 
      bool hasTemplateData() const { return this->templateData_ != nullptr;};
      void deleteTemplateData() { this->templateData_ = nullptr;};
      inline const map<string, string> & getTemplateData() const { DARABONBA_PTR_GET_CONST(templateData_, map<string, string>) };
      inline map<string, string> getTemplateData() { DARABONBA_PTR_GET(templateData_, map<string, string>) };
      inline Template& setTemplateData(const map<string, string> & templateData) { DARABONBA_PTR_SET_VALUE(templateData_, templateData) };
      inline Template& setTemplateData(map<string, string> && templateData) { DARABONBA_PTR_SET_RVALUE(templateData_, templateData) };


      // templateId Field Functions 
      bool hasTemplateId() const { return this->templateId_ != nullptr;};
      void deleteTemplateId() { this->templateId_ = nullptr;};
      inline string getTemplateId() const { DARABONBA_PTR_GET_DEFAULT(templateId_, "") };
      inline Template& setTemplateId(string templateId) { DARABONBA_PTR_SET_VALUE(templateId_, templateId) };


    protected:
      // The template variables and values.
      shared_ptr<map<string, string>> templateData_ {};
      // The template ID.
      shared_ptr<string> templateId_ {};
    };

    class Attachments : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Attachments& obj) { 
        DARABONBA_PTR_TO_JSON(AttachmentName, attachmentName_);
        // attachmentUrlObject_ is stream
      };
      friend void from_json(const Darabonba::Json& j, Attachments& obj) { 
        DARABONBA_PTR_FROM_JSON(AttachmentName, attachmentName_);
        // attachmentUrlObject_ is stream
      };
      Attachments() = default ;
      Attachments(const Attachments &) = default ;
      Attachments(Attachments &&) = default ;
      Attachments(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Attachments() = default ;
      Attachments& operator=(const Attachments &) = default ;
      Attachments& operator=(Attachments &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->attachmentName_ == nullptr
        && this->attachmentUrlObject_ == nullptr; };
      // attachmentName Field Functions 
      bool hasAttachmentName() const { return this->attachmentName_ != nullptr;};
      void deleteAttachmentName() { this->attachmentName_ = nullptr;};
      inline string getAttachmentName() const { DARABONBA_PTR_GET_DEFAULT(attachmentName_, "") };
      inline Attachments& setAttachmentName(string attachmentName) { DARABONBA_PTR_SET_VALUE(attachmentName_, attachmentName) };


      // attachmentUrlObject Field Functions 
      bool hasAttachmentUrlObject() const { return this->attachmentUrlObject_ != nullptr;};
      void deleteAttachmentUrlObject() { this->attachmentUrlObject_ = nullptr;};
      inline shared_ptr<Darabonba::IStream> getAttachmentUrlObject() const { DARABONBA_GET(attachmentUrlObject_) };
      inline Attachments& setAttachmentUrlObject(shared_ptr<Darabonba::IStream> attachmentUrlObject) { DARABONBA_SET_VALUE(attachmentUrlObject_, attachmentUrlObject) };


    protected:
      // Supported only by the new SDK version. OpenAPI and signature mechanisms are not supported.
      shared_ptr<string> attachmentName_ {};
      // Supported only by the new SDK version. OpenAPI and signature mechanisms are not supported.
      shared_ptr<Darabonba::IStream> attachmentUrlObject_ {};
    };

    virtual bool empty() const override { return this->accountName_ == nullptr
        && this->addressType_ == nullptr && this->attachments_ == nullptr && this->bccAddress_ == nullptr && this->clickTrace_ == nullptr && this->domainAuth_ == nullptr
        && this->fromAlias_ == nullptr && this->headers_ == nullptr && this->htmlBody_ == nullptr && this->ipPoolId_ == nullptr && this->ownerId_ == nullptr
        && this->replyAddress_ == nullptr && this->replyAddressAlias_ == nullptr && this->replyToAddress_ == nullptr && this->resourceOwnerAccount_ == nullptr && this->resourceOwnerId_ == nullptr
        && this->subject_ == nullptr && this->tagName_ == nullptr && this->template_ == nullptr && this->textBody_ == nullptr && this->toAddress_ == nullptr
        && this->unSubscribeFilterLevel_ == nullptr && this->unSubscribeLinkType_ == nullptr; };
    // accountName Field Functions 
    bool hasAccountName() const { return this->accountName_ != nullptr;};
    void deleteAccountName() { this->accountName_ = nullptr;};
    inline string getAccountName() const { DARABONBA_PTR_GET_DEFAULT(accountName_, "") };
    inline SingleSendMailAdvanceRequest& setAccountName(string accountName) { DARABONBA_PTR_SET_VALUE(accountName_, accountName) };


    // addressType Field Functions 
    bool hasAddressType() const { return this->addressType_ != nullptr;};
    void deleteAddressType() { this->addressType_ = nullptr;};
    inline int32_t getAddressType() const { DARABONBA_PTR_GET_DEFAULT(addressType_, 0) };
    inline SingleSendMailAdvanceRequest& setAddressType(int32_t addressType) { DARABONBA_PTR_SET_VALUE(addressType_, addressType) };


    // attachments Field Functions 
    bool hasAttachments() const { return this->attachments_ != nullptr;};
    void deleteAttachments() { this->attachments_ = nullptr;};
    inline const vector<SingleSendMailAdvanceRequest::Attachments> & getAttachments() const { DARABONBA_PTR_GET_CONST(attachments_, vector<SingleSendMailAdvanceRequest::Attachments>) };
    inline vector<SingleSendMailAdvanceRequest::Attachments> getAttachments() { DARABONBA_PTR_GET(attachments_, vector<SingleSendMailAdvanceRequest::Attachments>) };
    inline SingleSendMailAdvanceRequest& setAttachments(const vector<SingleSendMailAdvanceRequest::Attachments> & attachments) { DARABONBA_PTR_SET_VALUE(attachments_, attachments) };
    inline SingleSendMailAdvanceRequest& setAttachments(vector<SingleSendMailAdvanceRequest::Attachments> && attachments) { DARABONBA_PTR_SET_RVALUE(attachments_, attachments) };


    // bccAddress Field Functions 
    bool hasBccAddress() const { return this->bccAddress_ != nullptr;};
    void deleteBccAddress() { this->bccAddress_ = nullptr;};
    inline string getBccAddress() const { DARABONBA_PTR_GET_DEFAULT(bccAddress_, "") };
    inline SingleSendMailAdvanceRequest& setBccAddress(string bccAddress) { DARABONBA_PTR_SET_VALUE(bccAddress_, bccAddress) };


    // clickTrace Field Functions 
    bool hasClickTrace() const { return this->clickTrace_ != nullptr;};
    void deleteClickTrace() { this->clickTrace_ = nullptr;};
    inline string getClickTrace() const { DARABONBA_PTR_GET_DEFAULT(clickTrace_, "") };
    inline SingleSendMailAdvanceRequest& setClickTrace(string clickTrace) { DARABONBA_PTR_SET_VALUE(clickTrace_, clickTrace) };


    // domainAuth Field Functions 
    bool hasDomainAuth() const { return this->domainAuth_ != nullptr;};
    void deleteDomainAuth() { this->domainAuth_ = nullptr;};
    inline bool getDomainAuth() const { DARABONBA_PTR_GET_DEFAULT(domainAuth_, false) };
    inline SingleSendMailAdvanceRequest& setDomainAuth(bool domainAuth) { DARABONBA_PTR_SET_VALUE(domainAuth_, domainAuth) };


    // fromAlias Field Functions 
    bool hasFromAlias() const { return this->fromAlias_ != nullptr;};
    void deleteFromAlias() { this->fromAlias_ = nullptr;};
    inline string getFromAlias() const { DARABONBA_PTR_GET_DEFAULT(fromAlias_, "") };
    inline SingleSendMailAdvanceRequest& setFromAlias(string fromAlias) { DARABONBA_PTR_SET_VALUE(fromAlias_, fromAlias) };


    // headers Field Functions 
    bool hasHeaders() const { return this->headers_ != nullptr;};
    void deleteHeaders() { this->headers_ = nullptr;};
    inline string getHeaders() const { DARABONBA_PTR_GET_DEFAULT(headers_, "") };
    inline SingleSendMailAdvanceRequest& setHeaders(string headers) { DARABONBA_PTR_SET_VALUE(headers_, headers) };


    // htmlBody Field Functions 
    bool hasHtmlBody() const { return this->htmlBody_ != nullptr;};
    void deleteHtmlBody() { this->htmlBody_ = nullptr;};
    inline string getHtmlBody() const { DARABONBA_PTR_GET_DEFAULT(htmlBody_, "") };
    inline SingleSendMailAdvanceRequest& setHtmlBody(string htmlBody) { DARABONBA_PTR_SET_VALUE(htmlBody_, htmlBody) };


    // ipPoolId Field Functions 
    bool hasIpPoolId() const { return this->ipPoolId_ != nullptr;};
    void deleteIpPoolId() { this->ipPoolId_ = nullptr;};
    inline string getIpPoolId() const { DARABONBA_PTR_GET_DEFAULT(ipPoolId_, "") };
    inline SingleSendMailAdvanceRequest& setIpPoolId(string ipPoolId) { DARABONBA_PTR_SET_VALUE(ipPoolId_, ipPoolId) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline SingleSendMailAdvanceRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // replyAddress Field Functions 
    bool hasReplyAddress() const { return this->replyAddress_ != nullptr;};
    void deleteReplyAddress() { this->replyAddress_ = nullptr;};
    inline string getReplyAddress() const { DARABONBA_PTR_GET_DEFAULT(replyAddress_, "") };
    inline SingleSendMailAdvanceRequest& setReplyAddress(string replyAddress) { DARABONBA_PTR_SET_VALUE(replyAddress_, replyAddress) };


    // replyAddressAlias Field Functions 
    bool hasReplyAddressAlias() const { return this->replyAddressAlias_ != nullptr;};
    void deleteReplyAddressAlias() { this->replyAddressAlias_ = nullptr;};
    inline string getReplyAddressAlias() const { DARABONBA_PTR_GET_DEFAULT(replyAddressAlias_, "") };
    inline SingleSendMailAdvanceRequest& setReplyAddressAlias(string replyAddressAlias) { DARABONBA_PTR_SET_VALUE(replyAddressAlias_, replyAddressAlias) };


    // replyToAddress Field Functions 
    bool hasReplyToAddress() const { return this->replyToAddress_ != nullptr;};
    void deleteReplyToAddress() { this->replyToAddress_ = nullptr;};
    inline bool getReplyToAddress() const { DARABONBA_PTR_GET_DEFAULT(replyToAddress_, false) };
    inline SingleSendMailAdvanceRequest& setReplyToAddress(bool replyToAddress) { DARABONBA_PTR_SET_VALUE(replyToAddress_, replyToAddress) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline SingleSendMailAdvanceRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline SingleSendMailAdvanceRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // subject Field Functions 
    bool hasSubject() const { return this->subject_ != nullptr;};
    void deleteSubject() { this->subject_ = nullptr;};
    inline string getSubject() const { DARABONBA_PTR_GET_DEFAULT(subject_, "") };
    inline SingleSendMailAdvanceRequest& setSubject(string subject) { DARABONBA_PTR_SET_VALUE(subject_, subject) };


    // tagName Field Functions 
    bool hasTagName() const { return this->tagName_ != nullptr;};
    void deleteTagName() { this->tagName_ = nullptr;};
    inline string getTagName() const { DARABONBA_PTR_GET_DEFAULT(tagName_, "") };
    inline SingleSendMailAdvanceRequest& setTagName(string tagName) { DARABONBA_PTR_SET_VALUE(tagName_, tagName) };


    // template Field Functions 
    bool hasTemplate() const { return this->template_ != nullptr;};
    void deleteTemplate() { this->template_ = nullptr;};
    inline const SingleSendMailAdvanceRequest::Template & getTemplate() const { DARABONBA_PTR_GET_CONST(template_, SingleSendMailAdvanceRequest::Template) };
    inline SingleSendMailAdvanceRequest::Template getTemplate() { DARABONBA_PTR_GET(template_, SingleSendMailAdvanceRequest::Template) };
    inline SingleSendMailAdvanceRequest& setTemplate(const SingleSendMailAdvanceRequest::Template & _template) { DARABONBA_PTR_SET_VALUE(template_, _template) };
    inline SingleSendMailAdvanceRequest& setTemplate(SingleSendMailAdvanceRequest::Template && _template) { DARABONBA_PTR_SET_RVALUE(template_, _template) };


    // textBody Field Functions 
    bool hasTextBody() const { return this->textBody_ != nullptr;};
    void deleteTextBody() { this->textBody_ = nullptr;};
    inline string getTextBody() const { DARABONBA_PTR_GET_DEFAULT(textBody_, "") };
    inline SingleSendMailAdvanceRequest& setTextBody(string textBody) { DARABONBA_PTR_SET_VALUE(textBody_, textBody) };


    // toAddress Field Functions 
    bool hasToAddress() const { return this->toAddress_ != nullptr;};
    void deleteToAddress() { this->toAddress_ = nullptr;};
    inline string getToAddress() const { DARABONBA_PTR_GET_DEFAULT(toAddress_, "") };
    inline SingleSendMailAdvanceRequest& setToAddress(string toAddress) { DARABONBA_PTR_SET_VALUE(toAddress_, toAddress) };


    // unSubscribeFilterLevel Field Functions 
    bool hasUnSubscribeFilterLevel() const { return this->unSubscribeFilterLevel_ != nullptr;};
    void deleteUnSubscribeFilterLevel() { this->unSubscribeFilterLevel_ = nullptr;};
    inline string getUnSubscribeFilterLevel() const { DARABONBA_PTR_GET_DEFAULT(unSubscribeFilterLevel_, "") };
    inline SingleSendMailAdvanceRequest& setUnSubscribeFilterLevel(string unSubscribeFilterLevel) { DARABONBA_PTR_SET_VALUE(unSubscribeFilterLevel_, unSubscribeFilterLevel) };


    // unSubscribeLinkType Field Functions 
    bool hasUnSubscribeLinkType() const { return this->unSubscribeLinkType_ != nullptr;};
    void deleteUnSubscribeLinkType() { this->unSubscribeLinkType_ = nullptr;};
    inline string getUnSubscribeLinkType() const { DARABONBA_PTR_GET_DEFAULT(unSubscribeLinkType_, "") };
    inline SingleSendMailAdvanceRequest& setUnSubscribeLinkType(string unSubscribeLinkType) { DARABONBA_PTR_SET_VALUE(unSubscribeLinkType_, unSubscribeLinkType) };


  protected:
    // The sender address configured in the console.
    // 
    // This parameter is required.
    shared_ptr<string> accountName_ {};
    // The address type. Valid values:
    // - 0: random account
    // - 1: sender address
    // 
    // This parameter is required.
    shared_ptr<int32_t> addressType_ {};
    // Supported only by the new SDK version. OpenAPI and signature mechanisms are not supported. For more information, see [How do I send emails with attachments by using the SDK?](https://help.aliyun.com/document_detail/2937843.html).
    shared_ptr<vector<SingleSendMailAdvanceRequest::Attachments>> attachments_ {};
    // - The list of blind carbon copy (BCC) recipients for the email.
    // - The system sends a copy with the same content as the main email to each BCC address. The BCC information is invisible to all recipients, including ToAddress and BccAddress.
    // - To protect the privacy of BCC recipients, email tracking features are disabled by default for emails sent to BCC recipients. This means that the system does not record behavioral data such as open rates and click-through rates for BCC emails. However, the billing for the sending volume, sending details, and sending status statistics are the same as those for normal emails.
    // - You can specify up to two BCC recipients for each sending task.
    // 
    // Note: The SingleSendMail operation does not have a Cc field. If you need to use CC, use the SMTP sending method.
    shared_ptr<string> bccAddress_ {};
    // Specifies whether to enable the data tracking feature. Valid values:
    // - 1: Enables the data tracking feature.
    // - 0: Disables the data tracking feature. This is the default value.
    shared_ptr<string> clickTrace_ {};
    // Specifies whether to enable domain-level authentication. Valid values:
    // - true
    // - false
    // 
    // This parameter is used only for domain-level authentication. Ignore this parameter for sender address-level authentication.
    // 
    // 1. Create the domain-auth-created-by-system@example.com address in the console. Keep the prefix before @ fixed and use your own domain name as the suffix.
    // 
    // 2.
    // 
    // **API scenario**
    // 
    // Set AccountName to the custom sender address of the domain name. The recipient sees the custom sender address as the sender.
    // 
    // **SMTP scenario**
    // 
    // a. Call the ModifyPWByDomain operation to set the domain name password.
    // 
    // b. Use the domain name and the set password for authentication. Pass the custom address, such as user@example.com, as the actual sender mailfrom. The recipient sees user@example.com as the sender.
    shared_ptr<bool> domainAuth_ {};
    // The sender alias. The alias must be less than 15 characters in length.
    // 
    // For example, if the sender alias is set to "Jane" and the sender address is test***@example.net, the recipient sees the sender address as "Jane" test***@example.net.
    shared_ptr<string> fromAlias_ {};
    // The email header settings.
    // 
    // Both standard and non-standard fields must comply with the syntax requirements for headers in the standard. You can pass up to 10 headers through the headers field when sending emails by calling API operations. Headers that exceed the limit are ignored. SMTP has no limit.
    // 
    // 1. Standard fields: Message-ID, List-Unsubscribe, and List-Unsubscribe-Post. Standard fields overwrite the original values in the email header.
    // 
    // 2. Non-standard fields: case-insensitive.
    // a. Fields that start with X-User-: not pushed to EventBridge (EB) or Message Service (MNS). This is required only for API operations. SMTP allows any custom fields.
    // b. Fields that start with X-User-Notify-: pushed to EB and MNS. Supported by both API operations and SMTP.
    // 
    // When pushed to EB or MNS, the header field contains these fields.
    shared_ptr<string> headers_ {};
    // The HTML body of the email.
    // Note:
    // 1. If TemplateId is specified, this parameter is optional. If both are specified, the template body is used.
    // 2. If TemplateId is not specified, you must specify either HtmlBody or TextBody based on the email content type.
    // 
    // - The size limit for URL parameters is approximately 80 KB.
    // - The size limit for body parameters in the new SDK version is approximately 8 MB. This applies to Java SDK 1.4.0 and later, Python 3 SDK 1.4.0 and later, and PHP SDK 1.4.0 and later.
    shared_ptr<string> htmlBody_ {};
    // The ID of the independent IP address pool. Users who have purchased independent IP addresses can use this parameter to specify the outbound IP address for the current email sending task. For more information, see [Independent IP addresses](https://help.aliyun.com/document_detail/2932088.html).
    shared_ptr<string> ipPoolId_ {};
    shared_ptr<int64_t> ownerId_ {};
    // The reply-to address.
    shared_ptr<string> replyAddress_ {};
    // The alias of the reply-to address.
    shared_ptr<string> replyAddressAlias_ {};
    // Specifies whether to enable the reply-to address configured in the console. The reply-to address must be verified. Valid values: true and false.
    // 
    // This parameter is required.
    shared_ptr<bool> replyToAddress_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
    // The subject of the email. The subject can be up to 256 characters in length.
    shared_ptr<string> subject_ {};
    // The tag created in the DirectMail console to classify sent email batches. You can use tags to query the sending status of each email batch. If the email tracking feature is enabled, a tag is required for sending emails. The tag must be 1 to 128 characters in length and can contain letters, digits, underscores (_), and hyphens (-).
    shared_ptr<string> tagName_ {};
    // The template information for sending emails.
    // 
    // When a template is used for sending, the values of Subject, HtmlBody, and TextBody are ignored.
    shared_ptr<SingleSendMailAdvanceRequest::Template> template_ {};
    // The text body of the email.
    // 
    // Note:
    // 1. If TemplateId is specified, this parameter is optional. If both are specified, the template body is used.
    // 2. If TemplateId is not specified, you must specify either HtmlBody or TextBody based on the email content type.
    // 
    // - The size limit for URL parameters is approximately 80 KB.
    // - The size limit for body parameters in the new SDK version is approximately 8 MB. This applies to Java SDK 1.4.0 and later, Python 3 SDK 1.4.0 and later, and PHP SDK 1.4.0 and later.
    shared_ptr<string> textBody_ {};
    // The recipient addresses. You can separate multiple email addresses with commas (,). A maximum of 100 addresses are supported, including email groups.
    // 
    // This parameter is required.
    shared_ptr<string> toAddress_ {};
    // The filtering level. For more information, see [Unsubscribe link generation and filtering mechanism](https://help.aliyun.com/document_detail/2689048.html). Valid values:
    // - disabled: no filtering
    // - default: uses the default policy. Batch addresses are filtered at the sender address level.
    // - mailfrom: filtered at the sender address level
    // - mailfrom_domain: filtered at the sender domain name level
    // - edm_id: filtered at the account level
    shared_ptr<string> unSubscribeFilterLevel_ {};
    // The type of the unsubscribe link. Valid values:
    // - disabled: does not generate an unsubscribe link
    // - default: uses the default policy. An unsubscribe link is generated when a batch sender address sends emails to specific domain names, such as those containing the keywords "gmail", "yahoo", "google", "aol.com", "hotmail", "outlook", and "ymail.com". For more information, see [Unsubscribe link generation and filtering mechanism](https://help.aliyun.com/document_detail/2689048.html). The display language is automatically identified based on the recipient\"s browser settings.
    shared_ptr<string> unSubscribeLinkType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dm20151123
#endif
