// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_DM20151123_HPP_
#define ALIBABACLOUD_DM20151123_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Dm20151123Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <darabonba/Runtime.hpp>
#include <map>
#include <alibabacloud/Dm20151123.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dm20151123
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);

      Darabonba::Json _postOSSObject(const string &bucketName, const Darabonba::Json &form, const Darabonba::RuntimeOptions &runtime);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Adds an IP address whitelist.
       *
       * @param request AddIpfilterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddIpfilterResponse
       */
      Models::AddIpfilterResponse addIpfilterWithOptions(const Models::AddIpfilterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds an IP address whitelist.
       *
       * @param request AddIpfilterRequest
       * @return AddIpfilterResponse
       */
      Models::AddIpfilterResponse addIpfilter(const Models::AddIpfilterRequest &request);

      /**
       * @summary Verifies a reply-to address.
       *
       * @param request ApproveReplyMailAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ApproveReplyMailAddressResponse
       */
      Models::ApproveReplyMailAddressResponse approveReplyMailAddressWithOptions(const Models::ApproveReplyMailAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Verifies a reply-to address.
       *
       * @param request ApproveReplyMailAddressRequest
       * @return ApproveReplyMailAddressResponse
       */
      Models::ApproveReplyMailAddressResponse approveReplyMailAddress(const Models::ApproveReplyMailAddressRequest &request);

      /**
       * @summary Sends bulk emails.
       *
       * @param tmpReq BatchSendMailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchSendMailResponse
       */
      Models::BatchSendMailResponse batchSendMailWithOptions(const Models::BatchSendMailRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends bulk emails.
       *
       * @param request BatchSendMailRequest
       * @return BatchSendMailResponse
       */
      Models::BatchSendMailResponse batchSendMail(const Models::BatchSendMailRequest &request);

      /**
       * @summary 修改域名DKIM记录
       *
       * @param request ChangeDomainDkimRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChangeDomainDkimRecordResponse
       */
      Models::ChangeDomainDkimRecordResponse changeDomainDkimRecordWithOptions(const Models::ChangeDomainDkimRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 修改域名DKIM记录
       *
       * @param request ChangeDomainDkimRecordRequest
       * @return ChangeDomainDkimRecordResponse
       */
      Models::ChangeDomainDkimRecordResponse changeDomainDkimRecord(const Models::ChangeDomainDkimRecordRequest &request);

      /**
       * @summary 检查地址是否为一次性邮箱
       *
       * @param request CheckDisposableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckDisposableResponse
       */
      Models::CheckDisposableResponse checkDisposableWithOptions(const Models::CheckDisposableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 检查地址是否为一次性邮箱
       *
       * @param request CheckDisposableRequest
       * @return CheckDisposableResponse
       */
      Models::CheckDisposableResponse checkDisposable(const Models::CheckDisposableRequest &request);

      /**
       * @summary Verifies a domain name.
       *
       * @param request CheckDomainRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckDomainResponse
       */
      Models::CheckDomainResponse checkDomainWithOptions(const Models::CheckDomainRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Verifies a domain name.
       *
       * @param request CheckDomainRequest
       * @return CheckDomainResponse
       */
      Models::CheckDomainResponse checkDomain(const Models::CheckDomainRequest &request);

      /**
       * @deprecated OpenAPI CheckReplyToMailAddress is deprecated
       *
       * @summary Verifies a reply-to address by sending an email.
       *
       * @param request CheckReplyToMailAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckReplyToMailAddressResponse
       */
      Models::CheckReplyToMailAddressResponse checkReplyToMailAddressWithOptions(const Models::CheckReplyToMailAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI CheckReplyToMailAddress is deprecated
       *
       * @summary Verifies a reply-to address by sending an email.
       *
       * @param request CheckReplyToMailAddressRequest
       * @return CheckReplyToMailAddressResponse
       */
      Models::CheckReplyToMailAddressResponse checkReplyToMailAddress(const Models::CheckReplyToMailAddressRequest &request);

      /**
       * @summary Dissociates a sender address from a configuration set.
       *
       * @param request ConfigSetCancelRelationFromAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ConfigSetCancelRelationFromAddressResponse
       */
      Models::ConfigSetCancelRelationFromAddressResponse configSetCancelRelationFromAddressWithOptions(const Models::ConfigSetCancelRelationFromAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Dissociates a sender address from a configuration set.
       *
       * @param request ConfigSetCancelRelationFromAddressRequest
       * @return ConfigSetCancelRelationFromAddressResponse
       */
      Models::ConfigSetCancelRelationFromAddressResponse configSetCancelRelationFromAddress(const Models::ConfigSetCancelRelationFromAddressRequest &request);

      /**
       * @summary Creates a configuration set. The maximum number of configuration sets is 100.
       *
       * @param tmpReq ConfigSetCreateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ConfigSetCreateResponse
       */
      Models::ConfigSetCreateResponse configSetCreateWithOptions(const Models::ConfigSetCreateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a configuration set. The maximum number of configuration sets is 100.
       *
       * @param request ConfigSetCreateRequest
       * @return ConfigSetCreateResponse
       */
      Models::ConfigSetCreateResponse configSetCreate(const Models::ConfigSetCreateRequest &request);

      /**
       * @summary Deletes one or more configuration sets.
       *
       * @param request ConfigSetDeleteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ConfigSetDeleteResponse
       */
      Models::ConfigSetDeleteResponse configSetDeleteWithOptions(const Models::ConfigSetDeleteRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes one or more configuration sets.
       *
       * @param request ConfigSetDeleteRequest
       * @return ConfigSetDeleteResponse
       */
      Models::ConfigSetDeleteResponse configSetDelete(const Models::ConfigSetDeleteRequest &request);

      /**
       * @summary Retrieves the details of a configuration set.
       *
       * @param request ConfigSetDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ConfigSetDetailResponse
       */
      Models::ConfigSetDetailResponse configSetDetailWithOptions(const Models::ConfigSetDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a configuration set.
       *
       * @param request ConfigSetDetailRequest
       * @return ConfigSetDetailResponse
       */
      Models::ConfigSetDetailResponse configSetDetail(const Models::ConfigSetDetailRequest &request);

      /**
       * @summary Lists the configuration sets.
       *
       * @param request ConfigSetListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ConfigSetListResponse
       */
      Models::ConfigSetListResponse configSetListWithOptions(const Models::ConfigSetListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the configuration sets.
       *
       * @param request ConfigSetListRequest
       * @return ConfigSetListResponse
       */
      Models::ConfigSetListResponse configSetList(const Models::ConfigSetListRequest &request);

      /**
       * @summary Associates a configuration set with a sender address.
       *
       * @param request ConfigSetRelationFromAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ConfigSetRelationFromAddressResponse
       */
      Models::ConfigSetRelationFromAddressResponse configSetRelationFromAddressWithOptions(const Models::ConfigSetRelationFromAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Associates a configuration set with a sender address.
       *
       * @param request ConfigSetRelationFromAddressRequest
       * @return ConfigSetRelationFromAddressResponse
       */
      Models::ConfigSetRelationFromAddressResponse configSetRelationFromAddress(const Models::ConfigSetRelationFromAddressRequest &request);

      /**
       * @summary Updates a configuration set.
       *
       * @param tmpReq ConfigSetUpdateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ConfigSetUpdateResponse
       */
      Models::ConfigSetUpdateResponse configSetUpdateWithOptions(const Models::ConfigSetUpdateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a configuration set.
       *
       * @param request ConfigSetUpdateRequest
       * @return ConfigSetUpdateResponse
       */
      Models::ConfigSetUpdateResponse configSetUpdate(const Models::ConfigSetUpdateRequest &request);

      /**
       * @summary Creates a domain name.
       *
       * @param request CreateDomainRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDomainResponse
       */
      Models::CreateDomainResponse createDomainWithOptions(const Models::CreateDomainRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a domain name.
       *
       * @param request CreateDomainRequest
       * @return CreateDomainResponse
       */
      Models::CreateDomainResponse createDomain(const Models::CreateDomainRequest &request);

      /**
       * @summary Creates a sender address.
       *
       * @param request CreateMailAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateMailAddressResponse
       */
      Models::CreateMailAddressResponse createMailAddressWithOptions(const Models::CreateMailAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a sender address.
       *
       * @param request CreateMailAddressRequest
       * @return CreateMailAddressResponse
       */
      Models::CreateMailAddressResponse createMailAddress(const Models::CreateMailAddressRequest &request);

      /**
       * @summary Creates a recipient list.
       *
       * @param request CreateReceiverRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateReceiverResponse
       */
      Models::CreateReceiverResponse createReceiverWithOptions(const Models::CreateReceiverRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a recipient list.
       *
       * @param request CreateReceiverRequest
       * @return CreateReceiverResponse
       */
      Models::CreateReceiverResponse createReceiver(const Models::CreateReceiverRequest &request);

      /**
       * @summary Creates a tag.
       *
       * @param request CreateTagRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTagResponse
       */
      Models::CreateTagResponse createTagWithOptions(const Models::CreateTagRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a tag.
       *
       * @param request CreateTagRequest
       * @return CreateTagResponse
       */
      Models::CreateTagResponse createTag(const Models::CreateTagRequest &request);

      /**
       * @summary Creates a new email template in DirectMail.
       *
       * @description ## Request description
       * - The **templateType** field specifies the type of the template to create. A value of 0 indicates an email template.
       * - For an email template, you must specify `templateSubject` (the email subject), `templateNickName` (the sender nickname), and `templateText` (the HTML body of the email).
       * - The template name (`templateName`) must be unique within the same account.
       * - After creation, the template status is draft (TemplateStatus=0) by default. You must go to the DirectMail console > Template Management and click Submit for Review. After the template is approved (TemplateStatus=2), it can be used for BatchSendMail or batch sending in the console.
       *
       * @param request CreateTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTemplateResponse
       */
      Models::CreateTemplateResponse createTemplateWithOptions(const Models::CreateTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a new email template in DirectMail.
       *
       * @description ## Request description
       * - The **templateType** field specifies the type of the template to create. A value of 0 indicates an email template.
       * - For an email template, you must specify `templateSubject` (the email subject), `templateNickName` (the sender nickname), and `templateText` (the HTML body of the email).
       * - The template name (`templateName`) must be unique within the same account.
       * - After creation, the template status is draft (TemplateStatus=0) by default. You must go to the DirectMail console > Template Management and click Submit for Review. After the template is approved (TemplateStatus=2), it can be used for BatchSendMail or batch sending in the console.
       *
       * @param request CreateTemplateRequest
       * @return CreateTemplateResponse
       */
      Models::CreateTemplateResponse createTemplate(const Models::CreateTemplateRequest &request);

      /**
       * @summary Create User\\"s Invalid Address
       *
       * @param request CreateUserSuppressionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateUserSuppressionResponse
       */
      Models::CreateUserSuppressionResponse createUserSuppressionWithOptions(const Models::CreateUserSuppressionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Create User\\"s Invalid Address
       *
       * @param request CreateUserSuppressionRequest
       * @return CreateUserSuppressionResponse
       */
      Models::CreateUserSuppressionResponse createUserSuppression(const Models::CreateUserSuppressionRequest &request);

      /**
       * @summary Configures auto-renewal for an IP address.
       *
       * @param request DedicatedIpAutoRenewalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DedicatedIpAutoRenewalResponse
       */
      Models::DedicatedIpAutoRenewalResponse dedicatedIpAutoRenewalWithOptions(const Models::DedicatedIpAutoRenewalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Configures auto-renewal for an IP address.
       *
       * @param request DedicatedIpAutoRenewalRequest
       * @return DedicatedIpAutoRenewalResponse
       */
      Models::DedicatedIpAutoRenewalResponse dedicatedIpAutoRenewal(const Models::DedicatedIpAutoRenewalRequest &request);

      /**
       * @summary Updates the warm-up method for a purchased IP address.
       *
       * @param request DedicatedIpChangeWarmupTypeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DedicatedIpChangeWarmupTypeResponse
       */
      Models::DedicatedIpChangeWarmupTypeResponse dedicatedIpChangeWarmupTypeWithOptions(const Models::DedicatedIpChangeWarmupTypeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the warm-up method for a purchased IP address.
       *
       * @param request DedicatedIpChangeWarmupTypeRequest
       * @return DedicatedIpChangeWarmupTypeResponse
       */
      Models::DedicatedIpChangeWarmupTypeResponse dedicatedIpChangeWarmupType(const Models::DedicatedIpChangeWarmupTypeRequest &request);

      /**
       * @summary Lists the purchased IP addresses.
       *
       * @param request DedicatedIpListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DedicatedIpListResponse
       */
      Models::DedicatedIpListResponse dedicatedIpListWithOptions(const Models::DedicatedIpListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the purchased IP addresses.
       *
       * @param request DedicatedIpListRequest
       * @return DedicatedIpListResponse
       */
      Models::DedicatedIpListResponse dedicatedIpList(const Models::DedicatedIpListRequest &request);

      /**
       * @summary Lists the IP addresses that are not added to the IP pool for IP pool configuration.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return DedicatedIpNonePoolListResponse
       */
      Models::DedicatedIpNonePoolListResponse dedicatedIpNonePoolListWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the IP addresses that are not added to the IP pool for IP pool configuration.
       *
       * @return DedicatedIpNonePoolListResponse
       */
      Models::DedicatedIpNonePoolListResponse dedicatedIpNonePoolList();

      /**
       * @summary Creates an IP address pool.
       *
       * @param request DedicatedIpPoolCreateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DedicatedIpPoolCreateResponse
       */
      Models::DedicatedIpPoolCreateResponse dedicatedIpPoolCreateWithOptions(const Models::DedicatedIpPoolCreateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an IP address pool.
       *
       * @param request DedicatedIpPoolCreateRequest
       * @return DedicatedIpPoolCreateResponse
       */
      Models::DedicatedIpPoolCreateResponse dedicatedIpPoolCreate(const Models::DedicatedIpPoolCreateRequest &request);

      /**
       * @summary Deletes an IP pool.
       *
       * @param request DedicatedIpPoolDeleteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DedicatedIpPoolDeleteResponse
       */
      Models::DedicatedIpPoolDeleteResponse dedicatedIpPoolDeleteWithOptions(const Models::DedicatedIpPoolDeleteRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an IP pool.
       *
       * @param request DedicatedIpPoolDeleteRequest
       * @return DedicatedIpPoolDeleteResponse
       */
      Models::DedicatedIpPoolDeleteResponse dedicatedIpPoolDelete(const Models::DedicatedIpPoolDeleteRequest &request);

      /**
       * @summary Lists IP pools.
       *
       * @param request DedicatedIpPoolListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DedicatedIpPoolListResponse
       */
      Models::DedicatedIpPoolListResponse dedicatedIpPoolListWithOptions(const Models::DedicatedIpPoolListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists IP pools.
       *
       * @param request DedicatedIpPoolListRequest
       * @return DedicatedIpPoolListResponse
       */
      Models::DedicatedIpPoolListResponse dedicatedIpPoolList(const Models::DedicatedIpPoolListRequest &request);

      /**
       * @summary Updates an IP address pool.
       *
       * @param request DedicatedIpPoolUpdateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DedicatedIpPoolUpdateResponse
       */
      Models::DedicatedIpPoolUpdateResponse dedicatedIpPoolUpdateWithOptions(const Models::DedicatedIpPoolUpdateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an IP address pool.
       *
       * @param request DedicatedIpPoolUpdateRequest
       * @return DedicatedIpPoolUpdateResponse
       */
      Models::DedicatedIpPoolUpdateResponse dedicatedIpPoolUpdate(const Models::DedicatedIpPoolUpdateRequest &request);

      /**
       * @summary Delete Domain
       *
       * @param request DeleteDomainRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDomainResponse
       */
      Models::DeleteDomainResponse deleteDomainWithOptions(const Models::DeleteDomainRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Delete Domain
       *
       * @param request DeleteDomainRequest
       * @return DeleteDomainResponse
       */
      Models::DeleteDomainResponse deleteDomain(const Models::DeleteDomainRequest &request);

      /**
       * @summary Remove invalid addresses from the invalid address database
       *
       * @param request DeleteInvalidAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteInvalidAddressResponse
       */
      Models::DeleteInvalidAddressResponse deleteInvalidAddressWithOptions(const Models::DeleteInvalidAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Remove invalid addresses from the invalid address database
       *
       * @param request DeleteInvalidAddressRequest
       * @return DeleteInvalidAddressResponse
       */
      Models::DeleteInvalidAddressResponse deleteInvalidAddress(const Models::DeleteInvalidAddressRequest &request);

      /**
       * @summary Deletes IP protection information.
       *
       * @param request DeleteIpfilterByEdmIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteIpfilterByEdmIdResponse
       */
      Models::DeleteIpfilterByEdmIdResponse deleteIpfilterByEdmIdWithOptions(const Models::DeleteIpfilterByEdmIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes IP protection information.
       *
       * @param request DeleteIpfilterByEdmIdRequest
       * @return DeleteIpfilterByEdmIdResponse
       */
      Models::DeleteIpfilterByEdmIdResponse deleteIpfilterByEdmId(const Models::DeleteIpfilterByEdmIdRequest &request);

      /**
       * @summary Delete Mail Address
       *
       * @param request DeleteMailAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMailAddressResponse
       */
      Models::DeleteMailAddressResponse deleteMailAddressWithOptions(const Models::DeleteMailAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Delete Mail Address
       *
       * @param request DeleteMailAddressRequest
       * @return DeleteMailAddressResponse
       */
      Models::DeleteMailAddressResponse deleteMailAddress(const Models::DeleteMailAddressRequest &request);

      /**
       * @summary Delete Receiver List
       *
       * @param request DeleteReceiverRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteReceiverResponse
       */
      Models::DeleteReceiverResponse deleteReceiverWithOptions(const Models::DeleteReceiverRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Delete Receiver List
       *
       * @param request DeleteReceiverRequest
       * @return DeleteReceiverResponse
       */
      Models::DeleteReceiverResponse deleteReceiver(const Models::DeleteReceiverRequest &request);

      /**
       * @summary Delete a Single Recipient
       *
       * @param request DeleteReceiverDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteReceiverDetailResponse
       */
      Models::DeleteReceiverDetailResponse deleteReceiverDetailWithOptions(const Models::DeleteReceiverDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Delete a Single Recipient
       *
       * @param request DeleteReceiverDetailRequest
       * @return DeleteReceiverDetailResponse
       */
      Models::DeleteReceiverDetailResponse deleteReceiverDetail(const Models::DeleteReceiverDetailRequest &request);

      /**
       * @summary Delete Tag
       *
       * @param request DeleteTagRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteTagResponse
       */
      Models::DeleteTagResponse deleteTagWithOptions(const Models::DeleteTagRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Delete Tag
       *
       * @param request DeleteTagRequest
       * @return DeleteTagResponse
       */
      Models::DeleteTagResponse deleteTag(const Models::DeleteTagRequest &request);

      /**
       * @summary Queries template information.
       *
       * @param request DeleteTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteTemplateResponse
       */
      Models::DeleteTemplateResponse deleteTemplateWithOptions(const Models::DeleteTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries template information.
       *
       * @param request DeleteTemplateRequest
       * @return DeleteTemplateResponse
       */
      Models::DeleteTemplateResponse deleteTemplate(const Models::DeleteTemplateRequest &request);

      /**
       * @summary Deletes the check file after the check is complete.
       *
       * @param request DeleteValidateFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteValidateFileResponse
       */
      Models::DeleteValidateFileResponse deleteValidateFileWithOptions(const Models::DeleteValidateFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the check file after the check is complete.
       *
       * @param request DeleteValidateFileRequest
       * @return DeleteValidateFileResponse
       */
      Models::DeleteValidateFileResponse deleteValidateFile(const Models::DeleteValidateFileRequest &request);

      /**
       * @summary Retrieves account information.
       *
       * @param request DescAccountSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescAccountSummaryResponse
       */
      Models::DescAccountSummaryResponse descAccountSummaryWithOptions(const Models::DescAccountSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves account information.
       *
       * @param request DescAccountSummaryRequest
       * @return DescAccountSummaryResponse
       */
      Models::DescAccountSummaryResponse descAccountSummary(const Models::DescAccountSummaryRequest &request);

      /**
       * @summary Configures a domain name.
       *
       * @param request DescDomainRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescDomainResponse
       */
      Models::DescDomainResponse descDomainWithOptions(const Models::DescDomainRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Configures a domain name.
       *
       * @param request DescDomainRequest
       * @return DescDomainResponse
       */
      Models::DescDomainResponse descDomain(const Models::DescDomainRequest &request);

      /**
       * @summary Queries template information.
       *
       * @description Queries template information.
       *
       * @param request DescTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescTemplateResponse
       */
      Models::DescTemplateResponse descTemplateWithOptions(const Models::DescTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries template information.
       *
       * @description Queries template information.
       *
       * @param request DescTemplateRequest
       * @return DescTemplateResponse
       */
      Models::DescTemplateResponse descTemplate(const Models::DescTemplateRequest &request);

      /**
       * @summary 获取专属ip的预热详情信息
       *
       * @param request GetDedicatedIpWarmUpDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDedicatedIpWarmUpDetailResponse
       */
      Models::GetDedicatedIpWarmUpDetailResponse getDedicatedIpWarmUpDetailWithOptions(const Models::GetDedicatedIpWarmUpDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 获取专属ip的预热详情信息
       *
       * @param request GetDedicatedIpWarmUpDetailRequest
       * @return GetDedicatedIpWarmUpDetailResponse
       */
      Models::GetDedicatedIpWarmUpDetailResponse getDedicatedIpWarmUpDetail(const Models::GetDedicatedIpWarmUpDetailRequest &request);

      /**
       * @summary 获取专属ip的预热信息
       *
       * @param request GetDedicatedIpWarmUpInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDedicatedIpWarmUpInfoResponse
       */
      Models::GetDedicatedIpWarmUpInfoResponse getDedicatedIpWarmUpInfoWithOptions(const Models::GetDedicatedIpWarmUpInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 获取专属ip的预热信息
       *
       * @param request GetDedicatedIpWarmUpInfoRequest
       * @return GetDedicatedIpWarmUpInfoResponse
       */
      Models::GetDedicatedIpWarmUpInfoResponse getDedicatedIpWarmUpInfo(const Models::GetDedicatedIpWarmUpInfoRequest &request);

      /**
       * @summary Get IP Protection Information
       *
       * @param request GetIpProtectionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetIpProtectionResponse
       */
      Models::GetIpProtectionResponse getIpProtectionWithOptions(const Models::GetIpProtectionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Get IP Protection Information
       *
       * @param request GetIpProtectionRequest
       * @return GetIpProtectionResponse
       */
      Models::GetIpProtectionResponse getIpProtection(const Models::GetIpProtectionRequest &request);

      /**
       * @summary Retrieve IP Protection Information
       *
       * @param request GetIpfilterListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetIpfilterListResponse
       */
      Models::GetIpfilterListResponse getIpfilterListWithOptions(const Models::GetIpfilterListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieve IP Protection Information
       *
       * @param request GetIpfilterListRequest
       * @return GetIpfilterListResponse
       */
      Models::GetIpfilterListResponse getIpfilterList(const Models::GetIpfilterListRequest &request);

      /**
       * @summary 获取sendify免登链接
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSendifyAutoLoginURLResponse
       */
      Models::GetSendifyAutoLoginURLResponse getSendifyAutoLoginURLWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 获取sendify免登链接
       *
       * @return GetSendifyAutoLoginURLResponse
       */
      Models::GetSendifyAutoLoginURLResponse getSendifyAutoLoginURL();

      /**
       * @summary 免费试用Sendify
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSendifyInfoResponse
       */
      Models::GetSendifyInfoResponse getSendifyInfoWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 免费试用Sendify
       *
       * @return GetSendifyInfoResponse
       */
      Models::GetSendifyInfoResponse getSendifyInfo();

      /**
       * @summary 获取用户无效地址级别配置
       *
       * @param request GetSuppressionListLevelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSuppressionListLevelResponse
       */
      Models::GetSuppressionListLevelResponse getSuppressionListLevelWithOptions(const Models::GetSuppressionListLevelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 获取用户无效地址级别配置
       *
       * @param request GetSuppressionListLevelRequest
       * @return GetSuppressionListLevelResponse
       */
      Models::GetSuppressionListLevelResponse getSuppressionListLevel(const Models::GetSuppressionListLevelRequest &request);

      /**
       * @summary Retrieves sending data for email tracking.
       *
       * @param request GetTrackListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTrackListResponse
       */
      Models::GetTrackListResponse getTrackListWithOptions(const Models::GetTrackListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves sending data for email tracking.
       *
       * @param request GetTrackListRequest
       * @return GetTrackListResponse
       */
      Models::GetTrackListResponse getTrackList(const Models::GetTrackListRequest &request);

      /**
       * @summary Retrieves the sending data for email tracking under specified conditions.
       *
       * @param request GetTrackListByMailFromAndTagNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTrackListByMailFromAndTagNameResponse
       */
      Models::GetTrackListByMailFromAndTagNameResponse getTrackListByMailFromAndTagNameWithOptions(const Models::GetTrackListByMailFromAndTagNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the sending data for email tracking under specified conditions.
       *
       * @param request GetTrackListByMailFromAndTagNameRequest
       * @return GetTrackListByMailFromAndTagNameResponse
       */
      Models::GetTrackListByMailFromAndTagNameResponse getTrackListByMailFromAndTagName(const Models::GetTrackListByMailFromAndTagNameRequest &request);

      /**
       * @summary Get Account Details
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUserResponse
       */
      Models::GetUserResponse getUserWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Get Account Details
       *
       * @return GetUserResponse
       */
      Models::GetUserResponse getUser();

      /**
       * @summary Retrieves the results file of a batch validation task.
       *
       * @param request GetValidateFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetValidateFileResponse
       */
      Models::GetValidateFileResponse getValidateFileWithOptions(const Models::GetValidateFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the results file of a batch validation task.
       *
       * @param request GetValidateFileRequest
       * @return GetValidateFileResponse
       */
      Models::GetValidateFileResponse getValidateFile(const Models::GetValidateFileRequest &request);

      /**
       * @summary Retrieves the status of a file validation task.
       *
       * @param request GetValidateFileStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetValidateFileStatusResponse
       */
      Models::GetValidateFileStatusResponse getValidateFileStatusWithOptions(const Models::GetValidateFileStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the status of a file validation task.
       *
       * @param request GetValidateFileStatusRequest
       * @return GetValidateFileStatusResponse
       */
      Models::GetValidateFileStatusResponse getValidateFileStatus(const Models::GetValidateFileStatusRequest &request);

      /**
       * @summary Retrieves the email validation quota.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetValidationQuotaResponse
       */
      Models::GetValidationQuotaResponse getValidationQuotaWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the email validation quota.
       *
       * @return GetValidationQuotaResponse
       */
      Models::GetValidationQuotaResponse getValidationQuota();

      /**
       * @summary Queries the email sending blacklist.
       *
       * @description Queries data about unsubscribes or spam reports.
       *
       * @param request ListBlockSendingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListBlockSendingResponse
       */
      Models::ListBlockSendingResponse listBlockSendingWithOptions(const Models::ListBlockSendingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the email sending blacklist.
       *
       * @description Queries data about unsubscribes or spam reports.
       *
       * @param request ListBlockSendingRequest
       * @return ListBlockSendingResponse
       */
      Models::ListBlockSendingResponse listBlockSending(const Models::ListBlockSendingRequest &request);

      /**
       * @summary List User Invalid Addresses.
       *
       * @param request ListUserSuppressionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUserSuppressionResponse
       */
      Models::ListUserSuppressionResponse listUserSuppressionWithOptions(const Models::ListUserSuppressionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary List User Invalid Addresses.
       *
       * @param request ListUserSuppressionRequest
       * @return ListUserSuppressionResponse
       */
      Models::ListUserSuppressionResponse listUserSuppression(const Models::ListUserSuppressionRequest &request);

      /**
       * @summary Retrieves a list of uploaded validation files.
       *
       * @param request ListValidateFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListValidateFileResponse
       */
      Models::ListValidateFileResponse listValidateFileWithOptions(const Models::ListValidateFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of uploaded validation files.
       *
       * @param request ListValidateFileRequest
       * @return ListValidateFileResponse
       */
      Models::ListValidateFileResponse listValidateFile(const Models::ListValidateFileRequest &request);

      /**
       * @summary Modify the sending address
       *
       * @param request ModifyMailAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyMailAddressResponse
       */
      Models::ModifyMailAddressResponse modifyMailAddressWithOptions(const Models::ModifyMailAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modify the sending address
       *
       * @param request ModifyMailAddressRequest
       * @return ModifyMailAddressResponse
       */
      Models::ModifyMailAddressResponse modifyMailAddress(const Models::ModifyMailAddressRequest &request);

      /**
       * @summary Modify the domain-level password
       *
       * @param request ModifyPWByDomainRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyPWByDomainResponse
       */
      Models::ModifyPWByDomainResponse modifyPWByDomainWithOptions(const Models::ModifyPWByDomainRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modify the domain-level password
       *
       * @param request ModifyPWByDomainRequest
       * @return ModifyPWByDomainResponse
       */
      Models::ModifyPWByDomainResponse modifyPWByDomain(const Models::ModifyPWByDomainRequest &request);

      /**
       * @summary Modify Tag
       *
       * @param request ModifyTagRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyTagResponse
       */
      Models::ModifyTagResponse modifyTagWithOptions(const Models::ModifyTagRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modify Tag
       *
       * @param request ModifyTagRequest
       * @return ModifyTagResponse
       */
      Models::ModifyTagResponse modifyTag(const Models::ModifyTagRequest &request);

      /**
       * @summary Modifies an email template.
       *
       * @param request ModifyTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyTemplateResponse
       */
      Models::ModifyTemplateResponse modifyTemplateWithOptions(const Models::ModifyTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies an email template.
       *
       * @param request ModifyTemplateRequest
       * @return ModifyTemplateResponse
       */
      Models::ModifyTemplateResponse modifyTemplate(const Models::ModifyTemplateRequest &request);

      /**
       * @summary 免费试用Sendify
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return OpenSendifyTrialServiceResponse
       */
      Models::OpenSendifyTrialServiceResponse openSendifyTrialServiceWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 免费试用Sendify
       *
       * @return OpenSendifyTrialServiceResponse
       */
      Models::OpenSendifyTrialServiceResponse openSendifyTrialService();

      /**
       * @summary Query domain information
       *
       * @param request QueryDomainByParamRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDomainByParamResponse
       */
      Models::QueryDomainByParamResponse queryDomainByParamWithOptions(const Models::QueryDomainByParamRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query domain information
       *
       * @param request QueryDomainByParamRequest
       * @return QueryDomainByParamResponse
       */
      Models::QueryDomainByParamResponse queryDomainByParam(const Models::QueryDomainByParamRequest &request);

      /**
       * @summary Retrieves invalid address information.
       *
       * @description Retrieves deduplicated invalid address information. If multiple emails are sent to the same invalid address, only the first occurrence is recorded. You must query based on the time when the address was first classified as invalid.
       *
       * @param request QueryInvalidAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryInvalidAddressResponse
       */
      Models::QueryInvalidAddressResponse queryInvalidAddressWithOptions(const Models::QueryInvalidAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves invalid address information.
       *
       * @description Retrieves deduplicated invalid address information. If multiple emails are sent to the same invalid address, only the first occurrence is recorded. You must query based on the time when the address was first classified as invalid.
       *
       * @param request QueryInvalidAddressRequest
       * @return QueryInvalidAddressResponse
       */
      Models::QueryInvalidAddressResponse queryInvalidAddress(const Models::QueryInvalidAddressRequest &request);

      /**
       * @summary Queries the list of sender addresses.
       *
       * @param request QueryMailAddressByParamRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryMailAddressByParamResponse
       */
      Models::QueryMailAddressByParamResponse queryMailAddressByParamWithOptions(const Models::QueryMailAddressByParamRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of sender addresses.
       *
       * @param request QueryMailAddressByParamRequest
       * @return QueryMailAddressByParamResponse
       */
      Models::QueryMailAddressByParamResponse queryMailAddressByParam(const Models::QueryMailAddressByParamRequest &request);

      /**
       * @summary Retrieves recipient lists.
       *
       * @param request QueryReceiverByParamRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryReceiverByParamResponse
       */
      Models::QueryReceiverByParamResponse queryReceiverByParamWithOptions(const Models::QueryReceiverByParamRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves recipient lists.
       *
       * @param request QueryReceiverByParamRequest
       * @return QueryReceiverByParamResponse
       */
      Models::QueryReceiverByParamResponse queryReceiverByParam(const Models::QueryReceiverByParamRequest &request);

      /**
       * @summary Retrieve detailed information about a recipient list
       *
       * @param request QueryReceiverDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryReceiverDetailResponse
       */
      Models::QueryReceiverDetailResponse queryReceiverDetailWithOptions(const Models::QueryReceiverDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieve detailed information about a recipient list
       *
       * @param request QueryReceiverDetailRequest
       * @return QueryReceiverDetailResponse
       */
      Models::QueryReceiverDetailResponse queryReceiverDetail(const Models::QueryReceiverDetailRequest &request);

      /**
       * @summary Retrieves tags.
       *
       * @param request QueryTagByParamRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryTagByParamResponse
       */
      Models::QueryTagByParamResponse queryTagByParamWithOptions(const Models::QueryTagByParamRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves tags.
       *
       * @param request QueryTagByParamRequest
       * @return QueryTagByParamResponse
       */
      Models::QueryTagByParamResponse queryTagByParam(const Models::QueryTagByParamRequest &request);

      /**
       * @summary Queries tasks.
       *
       * @param request QueryTaskByParamRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryTaskByParamResponse
       */
      Models::QueryTaskByParamResponse queryTaskByParamWithOptions(const Models::QueryTaskByParamRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries tasks.
       *
       * @param request QueryTaskByParamRequest
       * @return QueryTaskByParamResponse
       */
      Models::QueryTaskByParamResponse queryTaskByParam(const Models::QueryTaskByParamRequest &request);

      /**
       * @summary Queries the template list information by using paging.
       *
       * @description Queries the template list information by using paging.
       *
       * @param request QueryTemplateByParamRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryTemplateByParamResponse
       */
      Models::QueryTemplateByParamResponse queryTemplateByParamWithOptions(const Models::QueryTemplateByParamRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the template list information by using paging.
       *
       * @description Queries the template list information by using paging.
       *
       * @param request QueryTemplateByParamRequest
       * @return QueryTemplateByParamResponse
       */
      Models::QueryTemplateByParamResponse queryTemplateByParam(const Models::QueryTemplateByParamRequest &request);

      /**
       * @summary Deletes invalid addresses from the individual-level suppression list (system-identified and manually entered).
       *
       * @param request RemoveUserSuppressionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveUserSuppressionResponse
       */
      Models::RemoveUserSuppressionResponse removeUserSuppressionWithOptions(const Models::RemoveUserSuppressionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes invalid addresses from the individual-level suppression list (system-identified and manually entered).
       *
       * @param request RemoveUserSuppressionRequest
       * @return RemoveUserSuppressionResponse
       */
      Models::RemoveUserSuppressionResponse removeUserSuppression(const Models::RemoveUserSuppressionRequest &request);

      /**
       * @summary Creates a single recipient.
       *
       * @param request SaveReceiverDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveReceiverDetailResponse
       */
      Models::SaveReceiverDetailResponse saveReceiverDetailWithOptions(const Models::SaveReceiverDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a single recipient.
       *
       * @param request SaveReceiverDetailRequest
       * @return SaveReceiverDetailResponse
       */
      Models::SaveReceiverDetailResponse saveReceiverDetail(const Models::SaveReceiverDetailRequest &request);

      /**
       * @summary Sends a test email using a template.
       *
       * @param request SendTestByTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendTestByTemplateResponse
       */
      Models::SendTestByTemplateResponse sendTestByTemplateWithOptions(const Models::SendTestByTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a test email using a template.
       *
       * @param request SendTestByTemplateRequest
       * @return SendTestByTemplateResponse
       */
      Models::SendTestByTemplateResponse sendTestByTemplate(const Models::SendTestByTemplateRequest &request);

      /**
       * @summary You can upload the list of addresses to be verified.
       *
       * @param request SendValidateFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendValidateFileResponse
       */
      Models::SendValidateFileResponse sendValidateFileWithOptions(const Models::SendValidateFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary You can upload the list of addresses to be verified.
       *
       * @param request SendValidateFileRequest
       * @return SendValidateFileResponse
       */
      Models::SendValidateFileResponse sendValidateFile(const Models::SendValidateFileRequest &request);

      Models::SendValidateFileResponse sendValidateFileAdvance(const Models::SendValidateFileAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves sending data based on specified conditions.
       *
       * @param request SenderStatisticsByTagNameAndBatchIDRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SenderStatisticsByTagNameAndBatchIDResponse
       */
      Models::SenderStatisticsByTagNameAndBatchIDResponse senderStatisticsByTagNameAndBatchIDWithOptions(const Models::SenderStatisticsByTagNameAndBatchIDRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves sending data based on specified conditions.
       *
       * @param request SenderStatisticsByTagNameAndBatchIDRequest
       * @return SenderStatisticsByTagNameAndBatchIDResponse
       */
      Models::SenderStatisticsByTagNameAndBatchIDResponse senderStatisticsByTagNameAndBatchID(const Models::SenderStatisticsByTagNameAndBatchIDRequest &request);

      /**
       * @summary Retrieves email sending details.
       *
       * @param request SenderStatisticsDetailByParamRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SenderStatisticsDetailByParamResponse
       */
      Models::SenderStatisticsDetailByParamResponse senderStatisticsDetailByParamWithOptions(const Models::SenderStatisticsDetailByParamRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves email sending details.
       *
       * @param request SenderStatisticsDetailByParamRequest
       * @return SenderStatisticsDetailByParamResponse
       */
      Models::SenderStatisticsDetailByParamResponse senderStatisticsDetailByParam(const Models::SenderStatisticsDetailByParamRequest &request);

      /**
       * @summary 设置用户无效地址级别配置
       *
       * @param request SetSuppressionListLevelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetSuppressionListLevelResponse
       */
      Models::SetSuppressionListLevelResponse setSuppressionListLevelWithOptions(const Models::SetSuppressionListLevelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 设置用户无效地址级别配置
       *
       * @param request SetSuppressionListLevelRequest
       * @return SetSuppressionListLevelResponse
       */
      Models::SetSuppressionListLevelResponse setSuppressionListLevel(const Models::SetSuppressionListLevelRequest &request);

      /**
       * @summary Sends a single email.
       *
       * @param tmpReq SingleSendMailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SingleSendMailResponse
       */
      Models::SingleSendMailResponse singleSendMailWithOptions(const Models::SingleSendMailRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a single email.
       *
       * @param request SingleSendMailRequest
       * @return SingleSendMailResponse
       */
      Models::SingleSendMailResponse singleSendMail(const Models::SingleSendMailRequest &request);

      Models::SingleSendMailResponse singleSendMailAdvance(const Models::SingleSendMailAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes sending restrictions caused by unsubscribes or complaints.
       *
       * @param request UnblockSendingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnblockSendingResponse
       */
      Models::UnblockSendingResponse unblockSendingWithOptions(const Models::UnblockSendingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes sending restrictions caused by unsubscribes or complaints.
       *
       * @param request UnblockSendingRequest
       * @return UnblockSendingResponse
       */
      Models::UnblockSendingResponse unblockSending(const Models::UnblockSendingRequest &request);

      /**
       * @summary Update IP Protection API
       *
       * @param request UpdateIpProtectionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateIpProtectionResponse
       */
      Models::UpdateIpProtectionResponse updateIpProtectionWithOptions(const Models::UpdateIpProtectionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Update IP Protection API
       *
       * @param request UpdateIpProtectionRequest
       * @return UpdateIpProtectionResponse
       */
      Models::UpdateIpProtectionResponse updateIpProtection(const Models::UpdateIpProtectionRequest &request);

      /**
       * @summary Update account information
       *
       * @param tmpReq UpdateUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateUserResponse
       */
      Models::UpdateUserResponse updateUserWithOptions(const Models::UpdateUserRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Update account information
       *
       * @param request UpdateUserRequest
       * @return UpdateUserResponse
       */
      Models::UpdateUserResponse updateUser(const Models::UpdateUserRequest &request);

      /**
       * @summary Validates an email address.
       *
       * @param request ValidateEmailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ValidateEmailResponse
       */
      Models::ValidateEmailResponse validateEmailWithOptions(const Models::ValidateEmailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Validates an email address.
       *
       * @param request ValidateEmailRequest
       * @return ValidateEmailResponse
       */
      Models::ValidateEmailResponse validateEmail(const Models::ValidateEmailRequest &request);

      Darabonba::Json _uploadOSSObject(const string &bucketName, const Darabonba::Json &form, const bool &useAccelerate, const Darabonba::RuntimeOptions &runtime);
  };
} // namespace AlibabaCloud
} // namespace Dm20151123
#endif
