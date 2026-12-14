// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_DOMAIN20180129_HPP_
#define ALIBABACLOUD_DOMAIN20180129_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Domain20180129Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Domain20180129.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Domain20180129
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Confirms the result of a task detail.
       *
       * @description After the task detail result is confirmed, it can no longer be queried from the [PollTaskResult](https://help.aliyun.com/document_detail/69361.html) API.
       *
       * @param request AcknowledgeTaskResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AcknowledgeTaskResultResponse
       */
      Models::AcknowledgeTaskResultResponse acknowledgeTaskResultWithOptions(const Models::AcknowledgeTaskResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Confirms the result of a task detail.
       *
       * @description After the task detail result is confirmed, it can no longer be queried from the [PollTaskResult](https://help.aliyun.com/document_detail/69361.html) API.
       *
       * @param request AcknowledgeTaskResultRequest
       * @return AcknowledgeTaskResultResponse
       */
      Models::AcknowledgeTaskResultResponse acknowledgeTaskResult(const Models::AcknowledgeTaskResultRequest &request);

      /**
       * @summary Checks whether domain names contain sensitive words in batches.
       *
       * @param request BatchFuzzyMatchDomainSensitiveWordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchFuzzyMatchDomainSensitiveWordResponse
       */
      Models::BatchFuzzyMatchDomainSensitiveWordResponse batchFuzzyMatchDomainSensitiveWordWithOptions(const Models::BatchFuzzyMatchDomainSensitiveWordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether domain names contain sensitive words in batches.
       *
       * @param request BatchFuzzyMatchDomainSensitiveWordRequest
       * @return BatchFuzzyMatchDomainSensitiveWordResponse
       */
      Models::BatchFuzzyMatchDomainSensitiveWordResponse batchFuzzyMatchDomainSensitiveWord(const Models::BatchFuzzyMatchDomainSensitiveWordRequest &request);

      /**
       * @summary Cancels the real-name verification audit for a domain name.
       *
       * @param request CancelDomainVerificationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelDomainVerificationResponse
       */
      Models::CancelDomainVerificationResponse cancelDomainVerificationWithOptions(const Models::CancelDomainVerificationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels the real-name verification audit for a domain name.
       *
       * @param request CancelDomainVerificationRequest
       * @return CancelDomainVerificationResponse
       */
      Models::CancelDomainVerificationResponse cancelDomainVerification(const Models::CancelDomainVerificationRequest &request);

      /**
       * @summary Cancels a self-service business audit.
       *
       * @param request CancelOperationAuditRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelOperationAuditResponse
       */
      Models::CancelOperationAuditResponse cancelOperationAuditWithOptions(const Models::CancelOperationAuditRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels a self-service business audit.
       *
       * @param request CancelOperationAuditRequest
       * @return CancelOperationAuditResponse
       */
      Models::CancelOperationAuditResponse cancelOperationAudit(const Models::CancelOperationAuditRequest &request);

      /**
       * @summary Cancel the qualification verification for ".restaurant" and ".trademark" domain names.
       *
       * @param request CancelQualificationVerificationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelQualificationVerificationResponse
       */
      Models::CancelQualificationVerificationResponse cancelQualificationVerificationWithOptions(const Models::CancelQualificationVerificationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancel the qualification verification for ".restaurant" and ".trademark" domain names.
       *
       * @param request CancelQualificationVerificationRequest
       * @return CancelQualificationVerificationResponse
       */
      Models::CancelQualificationVerificationResponse cancelQualificationVerification(const Models::CancelQualificationVerificationRequest &request);

      /**
       * @summary Cancels an ongoing task.
       *
       * @param request CancelTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelTaskResponse
       */
      Models::CancelTaskResponse cancelTaskWithOptions(const Models::CancelTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels an ongoing task.
       *
       * @param request CancelTaskRequest
       * @return CancelTaskResponse
       */
      Models::CancelTaskResponse cancelTask(const Models::CancelTaskRequest &request);

      /**
       * @summary Modifies the resource group to which a domain name belongs.
       *
       * @param request ChangeResourceGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChangeResourceGroupResponse
       */
      Models::ChangeResourceGroupResponse changeResourceGroupWithOptions(const Models::ChangeResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the resource group to which a domain name belongs.
       *
       * @param request ChangeResourceGroupRequest
       * @return ChangeResourceGroupResponse
       */
      Models::ChangeResourceGroupResponse changeResourceGroup(const Models::ChangeResourceGroupRequest &request);

      /**
       * @summary Checks whether a domain name can be registered.
       *
       * @description For domain name validity requirements, see [Domain name validity](https://help.aliyun.com/document_detail/67788.html).
       * > When you invoke the CheckDomain operation, frequency limits apply. The frequency limit for an Alibaba Cloud account and its Resource Access Management (RAM) users is 10 QPS, and the total frequency limit for the operation is 100 QPS.
       *
       * @param request CheckDomainRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckDomainResponse
       */
      Models::CheckDomainResponse checkDomainWithOptions(const Models::CheckDomainRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether a domain name can be registered.
       *
       * @description For domain name validity requirements, see [Domain name validity](https://help.aliyun.com/document_detail/67788.html).
       * > When you invoke the CheckDomain operation, frequency limits apply. The frequency limit for an Alibaba Cloud account and its Resource Access Management (RAM) users is 10 QPS, and the total frequency limit for the operation is 100 QPS.
       *
       * @param request CheckDomainRequest
       * @return CheckDomainResponse
       */
      Models::CheckDomainResponse checkDomain(const Models::CheckDomainRequest &request);

      /**
       * @summary Query the trademark keyword key based on the provided domain name.
       *
       * @param request CheckDomainSunriseClaimRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckDomainSunriseClaimResponse
       */
      Models::CheckDomainSunriseClaimResponse checkDomainSunriseClaimWithOptions(const Models::CheckDomainSunriseClaimRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query the trademark keyword key based on the provided domain name.
       *
       * @param request CheckDomainSunriseClaimRequest
       * @return CheckDomainSunriseClaimResponse
       */
      Models::CheckDomainSunriseClaimResponse checkDomainSunriseClaim(const Models::CheckDomainSunriseClaimRequest &request);

      /**
       * @summary Checks the status and price of international fixed-price domain names on sale.
       *
       * @param request CheckIntlFixPriceDomainStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckIntlFixPriceDomainStatusResponse
       */
      Models::CheckIntlFixPriceDomainStatusResponse checkIntlFixPriceDomainStatusWithOptions(const Models::CheckIntlFixPriceDomainStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks the status and price of international fixed-price domain names on sale.
       *
       * @param request CheckIntlFixPriceDomainStatusRequest
       * @return CheckIntlFixPriceDomainStatusResponse
       */
      Models::CheckIntlFixPriceDomainStatusResponse checkIntlFixPriceDomainStatus(const Models::CheckIntlFixPriceDomainStatusRequest &request);

      /**
       * @summary Checks the maximum number of years for which a domain name can be purchased or renewed.
       *
       * @param request CheckMaxYearOfServerLockRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckMaxYearOfServerLockResponse
       */
      Models::CheckMaxYearOfServerLockResponse checkMaxYearOfServerLockWithOptions(const Models::CheckMaxYearOfServerLockRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks the maximum number of years for which a domain name can be purchased or renewed.
       *
       * @param request CheckMaxYearOfServerLockRequest
       * @return CheckMaxYearOfServerLockResponse
       */
      Models::CheckMaxYearOfServerLockResponse checkMaxYearOfServerLock(const Models::CheckMaxYearOfServerLockRequest &request);

      /**
       * @summary Checks whether a registry lock application for the domain name is in the processing state.
       *
       * @param request CheckProcessingServerLockApplyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckProcessingServerLockApplyResponse
       */
      Models::CheckProcessingServerLockApplyResponse checkProcessingServerLockApplyWithOptions(const Models::CheckProcessingServerLockApplyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether a registry lock application for the domain name is in the processing state.
       *
       * @param request CheckProcessingServerLockApplyRequest
       * @return CheckProcessingServerLockApplyResponse
       */
      Models::CheckProcessingServerLockApplyResponse checkProcessingServerLockApply(const Models::CheckProcessingServerLockApplyRequest &request);

      /**
       * @summary Checks whether a domain name can be transferred in.
       *
       * @param request CheckTransferInFeasibilityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckTransferInFeasibilityResponse
       */
      Models::CheckTransferInFeasibilityResponse checkTransferInFeasibilityWithOptions(const Models::CheckTransferInFeasibilityRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether a domain name can be transferred in.
       *
       * @param request CheckTransferInFeasibilityRequest
       * @return CheckTransferInFeasibilityResponse
       */
      Models::CheckTransferInFeasibilityResponse checkTransferInFeasibility(const Models::CheckTransferInFeasibilityRequest &request);

      /**
       * @summary Confirms the transfer-in email address.
       *
       * @description Directly confirms the transfer-in email address.
       *
       * @param request ConfirmTransferInEmailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ConfirmTransferInEmailResponse
       */
      Models::ConfirmTransferInEmailResponse confirmTransferInEmailWithOptions(const Models::ConfirmTransferInEmailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Confirms the transfer-in email address.
       *
       * @description Directly confirms the transfer-in email address.
       *
       * @param request ConfirmTransferInEmailRequest
       * @return ConfirmTransferInEmailResponse
       */
      Models::ConfirmTransferInEmailResponse confirmTransferInEmail(const Models::ConfirmTransferInEmailRequest &request);

      /**
       * @summary Creates an international fixed-price domain name order.
       *
       * @param request CreateIntlFixedPriceDomainOrderRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateIntlFixedPriceDomainOrderResponse
       */
      Models::CreateIntlFixedPriceDomainOrderResponse createIntlFixedPriceDomainOrderWithOptions(const Models::CreateIntlFixedPriceDomainOrderRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an international fixed-price domain name order.
       *
       * @param request CreateIntlFixedPriceDomainOrderRequest
       * @return CreateIntlFixedPriceDomainOrderResponse
       */
      Models::CreateIntlFixedPriceDomainOrderResponse createIntlFixedPriceDomainOrder(const Models::CreateIntlFixedPriceDomainOrderRequest &request);

      /**
       * @summary Deletes multiple domain name registrant profiles.
       *
       * @param request DeleteContactTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteContactTemplatesResponse
       */
      Models::DeleteContactTemplatesResponse deleteContactTemplatesWithOptions(const Models::DeleteContactTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes multiple domain name registrant profiles.
       *
       * @param request DeleteContactTemplatesRequest
       * @return DeleteContactTemplatesResponse
       */
      Models::DeleteContactTemplatesResponse deleteContactTemplates(const Models::DeleteContactTemplatesRequest &request);

      /**
       * @summary Deleting a group containing more than 1,000 domain names is an asynchronous procedure. You must wait for the system to process the request.
       *
       * @param request DeleteDomainGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDomainGroupResponse
       */
      Models::DeleteDomainGroupResponse deleteDomainGroupWithOptions(const Models::DeleteDomainGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deleting a group containing more than 1,000 domain names is an asynchronous procedure. You must wait for the system to process the request.
       *
       * @param request DeleteDomainGroupRequest
       * @return DeleteDomainGroupResponse
       */
      Models::DeleteDomainGroupResponse deleteDomainGroup(const Models::DeleteDomainGroupRequest &request);

      /**
       * @summary Deletes email addresses that have passed email verification.
       *
       * @description > To continue using an email address after it is deleted, you must complete email verification again.
       *
       * @param request DeleteEmailVerificationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteEmailVerificationResponse
       */
      Models::DeleteEmailVerificationResponse deleteEmailVerificationWithOptions(const Models::DeleteEmailVerificationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes email addresses that have passed email verification.
       *
       * @description > To continue using an email address after it is deleted, you must complete email verification again.
       *
       * @param request DeleteEmailVerificationRequest
       * @return DeleteEmailVerificationResponse
       */
      Models::DeleteEmailVerificationResponse deleteEmailVerification(const Models::DeleteEmailVerificationRequest &request);

      /**
       * @summary Deletes a specified domain name registrant profile.
       *
       * @description > If the API call succeeds, the System immediately deletes the corresponding domain name registrant profile.
       *
       * @param request DeleteRegistrantProfileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRegistrantProfileResponse
       */
      Models::DeleteRegistrantProfileResponse deleteRegistrantProfileWithOptions(const Models::DeleteRegistrantProfileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified domain name registrant profile.
       *
       * @description > If the API call succeeds, the System immediately deletes the corresponding domain name registrant profile.
       *
       * @param request DeleteRegistrantProfileRequest
       * @return DeleteRegistrantProfileResponse
       */
      Models::DeleteRegistrantProfileResponse deleteRegistrantProfile(const Models::DeleteRegistrantProfileRequest &request);

      /**
       * @summary Queries the domain name knowledge base.
       *
       * @param request DomainKnowledgeRetrieveRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DomainKnowledgeRetrieveResponse
       */
      Models::DomainKnowledgeRetrieveResponse domainKnowledgeRetrieveWithOptions(const Models::DomainKnowledgeRetrieveRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the domain name knowledge base.
       *
       * @param request DomainKnowledgeRetrieveRequest
       * @return DomainKnowledgeRetrieveResponse
       */
      Models::DomainKnowledgeRetrieveResponse domainKnowledgeRetrieve(const Models::DomainKnowledgeRetrieveRequest &request);

      /**
       * @summary Cancels the special business process for a domain name.
       *
       * @param request DomainSpecialBizCancelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DomainSpecialBizCancelResponse
       */
      Models::DomainSpecialBizCancelResponse domainSpecialBizCancelWithOptions(const Models::DomainSpecialBizCancelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels the special business process for a domain name.
       *
       * @param request DomainSpecialBizCancelRequest
       * @return DomainSpecialBizCancelResponse
       */
      Models::DomainSpecialBizCancelResponse domainSpecialBizCancel(const Models::DomainSpecialBizCancelRequest &request);

      /**
       * @summary 邮箱验证通过
       *
       * @param request EmailVerifiedRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EmailVerifiedResponse
       */
      Models::EmailVerifiedResponse emailVerifiedWithOptions(const Models::EmailVerifiedRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 邮箱验证通过
       *
       * @param request EmailVerifiedRequest
       * @return EmailVerifiedResponse
       */
      Models::EmailVerifiedResponse emailVerified(const Models::EmailVerifiedRequest &request);

      /**
       * @summary Checks whether a domain name contains sensitive words.
       *
       * @param request FuzzyMatchDomainSensitiveWordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FuzzyMatchDomainSensitiveWordResponse
       */
      Models::FuzzyMatchDomainSensitiveWordResponse fuzzyMatchDomainSensitiveWordWithOptions(const Models::FuzzyMatchDomainSensitiveWordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether a domain name contains sensitive words.
       *
       * @param request FuzzyMatchDomainSensitiveWordRequest
       * @return FuzzyMatchDomainSensitiveWordResponse
       */
      Models::FuzzyMatchDomainSensitiveWordResponse fuzzyMatchDomainSensitiveWord(const Models::FuzzyMatchDomainSensitiveWordRequest &request);

      /**
       * @summary Retrieves the URL for the list of international fixed-price domain names for sale.
       *
       * @param request GetIntlFixPriceDomainListUrlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetIntlFixPriceDomainListUrlResponse
       */
      Models::GetIntlFixPriceDomainListUrlResponse getIntlFixPriceDomainListUrlWithOptions(const Models::GetIntlFixPriceDomainListUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the URL for the list of international fixed-price domain names for sale.
       *
       * @param request GetIntlFixPriceDomainListUrlRequest
       * @return GetIntlFixPriceDomainListUrlResponse
       */
      Models::GetIntlFixPriceDomainListUrlResponse getIntlFixPriceDomainListUrl(const Models::GetIntlFixPriceDomainListUrlRequest &request);

      /**
       * @summary Retrieves the storage information for audit materials.
       *
       * @param request GetOperationOssUploadPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOperationOssUploadPolicyResponse
       */
      Models::GetOperationOssUploadPolicyResponse getOperationOssUploadPolicyWithOptions(const Models::GetOperationOssUploadPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the storage information for audit materials.
       *
       * @param request GetOperationOssUploadPolicyRequest
       * @return GetOperationOssUploadPolicyResponse
       */
      Models::GetOperationOssUploadPolicyResponse getOperationOssUploadPolicy(const Models::GetOperationOssUploadPolicyRequest &request);

      /**
       * @summary Retrieves the authorization policies for ".restaurant" and ".trademark" domain names.
       *
       * @param request GetQualificationUploadPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQualificationUploadPolicyResponse
       */
      Models::GetQualificationUploadPolicyResponse getQualificationUploadPolicyWithOptions(const Models::GetQualificationUploadPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the authorization policies for ".restaurant" and ".trademark" domain names.
       *
       * @param request GetQualificationUploadPolicyRequest
       * @return GetQualificationUploadPolicyResponse
       */
      Models::GetQualificationUploadPolicyResponse getQualificationUploadPolicy(const Models::GetQualificationUploadPolicyRequest &request);

      /**
       * @summary Queries the email verification list.
       *
       * @param request ListEmailVerificationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEmailVerificationResponse
       */
      Models::ListEmailVerificationResponse listEmailVerificationWithOptions(const Models::ListEmailVerificationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the email verification list.
       *
       * @param request ListEmailVerificationRequest
       * @return ListEmailVerificationResponse
       */
      Models::ListEmailVerificationResponse listEmailVerification(const Models::ListEmailVerificationRequest &request);

      /**
       * @summary Queries the registry lock list for domain names.
       *
       * @param request ListServerLockRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListServerLockResponse
       */
      Models::ListServerLockResponse listServerLockWithOptions(const Models::ListServerLockRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the registry lock list for domain names.
       *
       * @param request ListServerLockRequest
       * @return ListServerLockResponse
       */
      Models::ListServerLockResponse listServerLock(const Models::ListServerLockRequest &request);

      /**
       * @summary Queries Trademark Clearinghouse (TMCH) information based on the specified claim key.
       *
       * @param request LookupTmchNoticeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return LookupTmchNoticeResponse
       */
      Models::LookupTmchNoticeResponse lookupTmchNoticeWithOptions(const Models::LookupTmchNoticeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries Trademark Clearinghouse (TMCH) information based on the specified claim key.
       *
       * @param request LookupTmchNoticeRequest
       * @return LookupTmchNoticeResponse
       */
      Models::LookupTmchNoticeResponse lookupTmchNotice(const Models::LookupTmchNoticeRequest &request);

      /**
       * @summary Queries the details of completed domain name tasks, including successful tasks and failed tasks that have exceeded the maximum number of retries.
       *
       * @description This operation must be used together with [AcknowledgeTaskResult](~~AcknowledgeTaskResult~~) to confirm task results. After a task result is confirmed, the corresponding task record can no longer be queried by using this operation.
       *
       * @param request PollTaskResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PollTaskResultResponse
       */
      Models::PollTaskResultResponse pollTaskResultWithOptions(const Models::PollTaskResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of completed domain name tasks, including successful tasks and failed tasks that have exceeded the maximum number of retries.
       *
       * @description This operation must be used together with [AcknowledgeTaskResult](~~AcknowledgeTaskResult~~) to confirm task results. After a task result is confirmed, the corresponding task record can no longer be queried by using this operation.
       *
       * @param request PollTaskResultRequest
       * @return PollTaskResultResponse
       */
      Models::PollTaskResultResponse pollTaskResult(const Models::PollTaskResultRequest &request);

      /**
       * @summary Performs an advanced search of the domain name list.
       *
       * @description Search for domain names under your current Alibaba Cloud account that meet specific conditions. A maximum of **5000** entries are displayed. If the result reaches **5000** entries, narrow your search scope.
       *
       * @param request QueryAdvancedDomainListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryAdvancedDomainListResponse
       */
      Models::QueryAdvancedDomainListResponse queryAdvancedDomainListWithOptions(const Models::QueryAdvancedDomainListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs an advanced search of the domain name list.
       *
       * @description Search for domain names under your current Alibaba Cloud account that meet specific conditions. A maximum of **5000** entries are displayed. If the result reaches **5000** entries, narrow your search scope.
       *
       * @param request QueryAdvancedDomainListRequest
       * @return QueryAdvancedDomainListResponse
       */
      Models::QueryAdvancedDomainListResponse queryAdvancedDomainList(const Models::QueryAdvancedDomainListRequest &request);

      /**
       * @summary Queries the information about an Art extension.
       *
       * @param request QueryArtExtensionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryArtExtensionResponse
       */
      Models::QueryArtExtensionResponse queryArtExtensionWithOptions(const Models::QueryArtExtensionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about an Art extension.
       *
       * @param request QueryArtExtensionRequest
       * @return QueryArtExtensionResponse
       */
      Models::QueryArtExtensionResponse queryArtExtension(const Models::QueryArtExtensionRequest &request);

      /**
       * @summary Queries the operation logs under your current Alibaba Cloud account by page.
       *
       * @param request QueryChangeLogListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryChangeLogListResponse
       */
      Models::QueryChangeLogListResponse queryChangeLogListWithOptions(const Models::QueryChangeLogListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the operation logs under your current Alibaba Cloud account by page.
       *
       * @param request QueryChangeLogListRequest
       * @return QueryChangeLogListResponse
       */
      Models::QueryChangeLogListResponse queryChangeLogList(const Models::QueryChangeLogListRequest &request);

      /**
       * @summary Queries the contact information of a domain name.
       *
       * @param request QueryContactInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryContactInfoResponse
       */
      Models::QueryContactInfoResponse queryContactInfoWithOptions(const Models::QueryContactInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the contact information of a domain name.
       *
       * @param request QueryContactInfoRequest
       * @return QueryContactInfoResponse
       */
      Models::QueryContactInfoResponse queryContactInfo(const Models::QueryContactInfoRequest &request);

      /**
       * @summary Queries the DS records of a domain name.
       *
       * @param request QueryDSRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDSRecordResponse
       */
      Models::QueryDSRecordResponse queryDSRecordWithOptions(const Models::QueryDSRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the DS records of a domain name.
       *
       * @param request QueryDSRecordRequest
       * @return QueryDSRecordResponse
       */
      Models::QueryDSRecordResponse queryDSRecord(const Models::QueryDSRecordRequest &request);

      /**
       * @summary Queries the DNS host of a domain name.
       *
       * @param request QueryDnsHostRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDnsHostResponse
       */
      Models::QueryDnsHostResponse queryDnsHostWithOptions(const Models::QueryDnsHostRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the DNS host of a domain name.
       *
       * @param request QueryDnsHostRequest
       * @return QueryDnsHostResponse
       */
      Models::QueryDnsHostResponse queryDnsHost(const Models::QueryDnsHostRequest &request);

      /**
       * @summary Queries Chinese administrative regions.
       *
       * @param request QueryDomainAdminDivisionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDomainAdminDivisionResponse
       */
      Models::QueryDomainAdminDivisionResponse queryDomainAdminDivisionWithOptions(const Models::QueryDomainAdminDivisionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries Chinese administrative regions.
       *
       * @param request QueryDomainAdminDivisionRequest
       * @return QueryDomainAdminDivisionResponse
       */
      Models::QueryDomainAdminDivisionResponse queryDomainAdminDivision(const Models::QueryDomainAdminDivisionRequest &request);

      /**
       * @summary Queries the information about a domain name by domain name.
       *
       * @param request QueryDomainByDomainNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDomainByDomainNameResponse
       */
      Models::QueryDomainByDomainNameResponse queryDomainByDomainNameWithOptions(const Models::QueryDomainByDomainNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about a domain name by domain name.
       *
       * @param request QueryDomainByDomainNameRequest
       * @return QueryDomainByDomainNameResponse
       */
      Models::QueryDomainByDomainNameResponse queryDomainByDomainName(const Models::QueryDomainByDomainNameRequest &request);

      /**
       * @summary Queries the basic information of a domain name based on the domain name instance ID.
       *
       * @param request QueryDomainByInstanceIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDomainByInstanceIdResponse
       */
      Models::QueryDomainByInstanceIdResponse queryDomainByInstanceIdWithOptions(const Models::QueryDomainByInstanceIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the basic information of a domain name based on the domain name instance ID.
       *
       * @param request QueryDomainByInstanceIdRequest
       * @return QueryDomainByInstanceIdResponse
       */
      Models::QueryDomainByInstanceIdResponse queryDomainByInstanceId(const Models::QueryDomainByInstanceIdRequest &request);

      /**
       * @summary Queries the list of domain name groups.
       *
       * @param request QueryDomainGroupListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDomainGroupListResponse
       */
      Models::QueryDomainGroupListResponse queryDomainGroupListWithOptions(const Models::QueryDomainGroupListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of domain name groups.
       *
       * @param request QueryDomainGroupListRequest
       * @return QueryDomainGroupListResponse
       */
      Models::QueryDomainGroupListResponse queryDomainGroupList(const Models::QueryDomainGroupListRequest &request);

      /**
       * @summary Performs a paging query for the list of domain names under your account.
       *
       * @param request QueryDomainListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDomainListResponse
       */
      Models::QueryDomainListResponse queryDomainListWithOptions(const Models::QueryDomainListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query for the list of domain names under your account.
       *
       * @param request QueryDomainListRequest
       * @return QueryDomainListResponse
       */
      Models::QueryDomainListResponse queryDomainList(const Models::QueryDomainListRequest &request);

      /**
       * @summary Queries the real-name verification information of a domain name.
       *
       * @param request QueryDomainRealNameVerificationInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDomainRealNameVerificationInfoResponse
       */
      Models::QueryDomainRealNameVerificationInfoResponse queryDomainRealNameVerificationInfoWithOptions(const Models::QueryDomainRealNameVerificationInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the real-name verification information of a domain name.
       *
       * @param request QueryDomainRealNameVerificationInfoRequest
       * @return QueryDomainRealNameVerificationInfoResponse
       */
      Models::QueryDomainRealNameVerificationInfoResponse queryDomainRealNameVerificationInfo(const Models::QueryDomainRealNameVerificationInfoRequest &request);

      /**
       * @summary 实时查询域名价格
       *
       * @param tmpReq QueryDomainRealTimePriceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDomainRealTimePriceResponse
       */
      Models::QueryDomainRealTimePriceResponse queryDomainRealTimePriceWithOptions(const Models::QueryDomainRealTimePriceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 实时查询域名价格
       *
       * @param request QueryDomainRealTimePriceRequest
       * @return QueryDomainRealTimePriceResponse
       */
      Models::QueryDomainRealTimePriceResponse queryDomainRealTimePrice(const Models::QueryDomainRealTimePriceRequest &request);

      /**
       * @summary Queries the details of special domain name services.
       *
       * @param request QueryDomainSpecialBizDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDomainSpecialBizDetailResponse
       */
      Models::QueryDomainSpecialBizDetailResponse queryDomainSpecialBizDetailWithOptions(const Models::QueryDomainSpecialBizDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of special domain name services.
       *
       * @param request QueryDomainSpecialBizDetailRequest
       * @return QueryDomainSpecialBizDetailResponse
       */
      Models::QueryDomainSpecialBizDetailResponse queryDomainSpecialBizDetail(const Models::QueryDomainSpecialBizDetailRequest &request);

      /**
       * @summary Queries the details of special domain name services for a domain name.
       *
       * @param request QueryDomainSpecialBizInfoByDomainRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDomainSpecialBizInfoByDomainResponse
       */
      Models::QueryDomainSpecialBizInfoByDomainResponse queryDomainSpecialBizInfoByDomainWithOptions(const Models::QueryDomainSpecialBizInfoByDomainRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of special domain name services for a domain name.
       *
       * @param request QueryDomainSpecialBizInfoByDomainRequest
       * @return QueryDomainSpecialBizInfoByDomainResponse
       */
      Models::QueryDomainSpecialBizInfoByDomainResponse queryDomainSpecialBizInfoByDomain(const Models::QueryDomainSpecialBizInfoByDomainRequest &request);

      /**
       * @summary Queries the list of domain name suffixes for advanced search.
       *
       * @param request QueryDomainSuffixRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDomainSuffixResponse
       */
      Models::QueryDomainSuffixResponse queryDomainSuffixWithOptions(const Models::QueryDomainSuffixRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of domain name suffixes for advanced search.
       *
       * @param request QueryDomainSuffixRequest
       * @return QueryDomainSuffixResponse
       */
      Models::QueryDomainSuffixResponse queryDomainSuffix(const Models::QueryDomainSuffixRequest &request);

      /**
       * @summary Queries the email verification result.
       *
       * @param request QueryEmailVerificationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryEmailVerificationResponse
       */
      Models::QueryEmailVerificationResponse queryEmailVerificationWithOptions(const Models::QueryEmailVerificationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the email verification result.
       *
       * @param request QueryEmailVerificationRequest
       * @return QueryEmailVerificationResponse
       */
      Models::QueryEmailVerificationResponse queryEmailVerification(const Models::QueryEmailVerificationRequest &request);

      /**
       * @summary Queries the wallet address attached in the ENS system.
       *
       * @param request QueryEnsAssociationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryEnsAssociationResponse
       */
      Models::QueryEnsAssociationResponse queryEnsAssociationWithOptions(const Models::QueryEnsAssociationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the wallet address attached in the ENS system.
       *
       * @param request QueryEnsAssociationRequest
       * @return QueryEnsAssociationResponse
       */
      Models::QueryEnsAssociationResponse queryEnsAssociation(const Models::QueryEnsAssociationRequest &request);

      /**
       * @summary Queries the reasons for domain name real-name verification failures, including naming review failures.
       *
       * @param request QueryFailReasonForDomainRealNameVerificationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryFailReasonForDomainRealNameVerificationResponse
       */
      Models::QueryFailReasonForDomainRealNameVerificationResponse queryFailReasonForDomainRealNameVerificationWithOptions(const Models::QueryFailReasonForDomainRealNameVerificationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the reasons for domain name real-name verification failures, including naming review failures.
       *
       * @param request QueryFailReasonForDomainRealNameVerificationRequest
       * @return QueryFailReasonForDomainRealNameVerificationResponse
       */
      Models::QueryFailReasonForDomainRealNameVerificationResponse queryFailReasonForDomainRealNameVerification(const Models::QueryFailReasonForDomainRealNameVerificationRequest &request);

      /**
       * @summary Queries the reason for the real-name verification failure of a registrant profile.
       *
       * @param request QueryFailReasonForRegistrantProfileRealNameVerificationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryFailReasonForRegistrantProfileRealNameVerificationResponse
       */
      Models::QueryFailReasonForRegistrantProfileRealNameVerificationResponse queryFailReasonForRegistrantProfileRealNameVerificationWithOptions(const Models::QueryFailReasonForRegistrantProfileRealNameVerificationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the reason for the real-name verification failure of a registrant profile.
       *
       * @param request QueryFailReasonForRegistrantProfileRealNameVerificationRequest
       * @return QueryFailReasonForRegistrantProfileRealNameVerificationResponse
       */
      Models::QueryFailReasonForRegistrantProfileRealNameVerificationResponse queryFailReasonForRegistrantProfileRealNameVerification(const Models::QueryFailReasonForRegistrantProfileRealNameVerificationRequest &request);

      /**
       * @summary Queries the reasons for qualification verification failures of ".restaurant" and ".trademark" domain names.
       *
       * @param request QueryFailingReasonListForQualificationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryFailingReasonListForQualificationResponse
       */
      Models::QueryFailingReasonListForQualificationResponse queryFailingReasonListForQualificationWithOptions(const Models::QueryFailingReasonListForQualificationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the reasons for qualification verification failures of ".restaurant" and ".trademark" domain names.
       *
       * @param request QueryFailingReasonListForQualificationRequest
       * @return QueryFailingReasonListForQualificationResponse
       */
      Models::QueryFailingReasonListForQualificationResponse queryFailingReasonListForQualification(const Models::QueryFailingReasonListForQualificationRequest &request);

      /**
       * @summary Queries the list of international fixed-price orders.
       *
       * @param request QueryIntlFixedPriceOrderListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryIntlFixedPriceOrderListResponse
       */
      Models::QueryIntlFixedPriceOrderListResponse queryIntlFixedPriceOrderListWithOptions(const Models::QueryIntlFixedPriceOrderListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of international fixed-price orders.
       *
       * @param request QueryIntlFixedPriceOrderListRequest
       * @return QueryIntlFixedPriceOrderListResponse
       */
      Models::QueryIntlFixedPriceOrderListResponse queryIntlFixedPriceOrderList(const Models::QueryIntlFixedPriceOrderListRequest &request);

      /**
       * @summary Queries the ENS binding address recorded in the Alibaba Cloud system.
       *
       * @param request QueryLocalEnsAssociationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryLocalEnsAssociationResponse
       */
      Models::QueryLocalEnsAssociationResponse queryLocalEnsAssociationWithOptions(const Models::QueryLocalEnsAssociationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the ENS binding address recorded in the Alibaba Cloud system.
       *
       * @param request QueryLocalEnsAssociationRequest
       * @return QueryLocalEnsAssociationResponse
       */
      Models::QueryLocalEnsAssociationResponse queryLocalEnsAssociation(const Models::QueryLocalEnsAssociationRequest &request);

      /**
       * @summary Queries the details of audit records for self-service operations.
       *
       * @param request QueryOperationAuditInfoDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryOperationAuditInfoDetailResponse
       */
      Models::QueryOperationAuditInfoDetailResponse queryOperationAuditInfoDetailWithOptions(const Models::QueryOperationAuditInfoDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of audit records for self-service operations.
       *
       * @param request QueryOperationAuditInfoDetailRequest
       * @return QueryOperationAuditInfoDetailResponse
       */
      Models::QueryOperationAuditInfoDetailResponse queryOperationAuditInfoDetail(const Models::QueryOperationAuditInfoDetailRequest &request);

      /**
       * @summary Queries the audit records for self-service operations.
       *
       * @param request QueryOperationAuditInfoListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryOperationAuditInfoListResponse
       */
      Models::QueryOperationAuditInfoListResponse queryOperationAuditInfoListWithOptions(const Models::QueryOperationAuditInfoListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the audit records for self-service operations.
       *
       * @param request QueryOperationAuditInfoListRequest
       * @return QueryOperationAuditInfoListResponse
       */
      Models::QueryOperationAuditInfoListResponse queryOperationAuditInfoList(const Models::QueryOperationAuditInfoListRequest &request);

      /**
       * @summary Query the qualification verification details of ".restaurant" and ".trademark" domain names.
       *
       * @param request QueryQualificationDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryQualificationDetailResponse
       */
      Models::QueryQualificationDetailResponse queryQualificationDetailWithOptions(const Models::QueryQualificationDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query the qualification verification details of ".restaurant" and ".trademark" domain names.
       *
       * @param request QueryQualificationDetailRequest
       * @return QueryQualificationDetailResponse
       */
      Models::QueryQualificationDetailResponse queryQualificationDetail(const Models::QueryQualificationDetailRequest &request);

      /**
       * @summary Queries the real-name verification materials of a registrant profile.
       *
       * @param request QueryRegistrantProfileRealNameVerificationInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryRegistrantProfileRealNameVerificationInfoResponse
       */
      Models::QueryRegistrantProfileRealNameVerificationInfoResponse queryRegistrantProfileRealNameVerificationInfoWithOptions(const Models::QueryRegistrantProfileRealNameVerificationInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the real-name verification materials of a registrant profile.
       *
       * @param request QueryRegistrantProfileRealNameVerificationInfoRequest
       * @return QueryRegistrantProfileRealNameVerificationInfoResponse
       */
      Models::QueryRegistrantProfileRealNameVerificationInfoResponse queryRegistrantProfileRealNameVerificationInfo(const Models::QueryRegistrantProfileRealNameVerificationInfoRequest &request);

      /**
       * @summary Queries the domain name registrant profiles under the current account.
       *
       * @description You can specify optional parameters to search for registrant profiles more accurately. Examples:
       * - If you know the ID of the registrant profile, you can specify the ID to query the detailed profile information.
       * - If you do not know the ID of the registrant profile, you can specify parameters such as the domain name registrant name to query the detailed profile information.
       *
       * @param request QueryRegistrantProfilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryRegistrantProfilesResponse
       */
      Models::QueryRegistrantProfilesResponse queryRegistrantProfilesWithOptions(const Models::QueryRegistrantProfilesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the domain name registrant profiles under the current account.
       *
       * @description You can specify optional parameters to search for registrant profiles more accurately. Examples:
       * - If you know the ID of the registrant profile, you can specify the ID to query the detailed profile information.
       * - If you do not know the ID of the registrant profile, you can specify parameters such as the domain name registrant name to query the detailed profile information.
       *
       * @param request QueryRegistrantProfilesRequest
       * @return QueryRegistrantProfilesResponse
       */
      Models::QueryRegistrantProfilesResponse queryRegistrantProfiles(const Models::QueryRegistrantProfilesRequest &request);

      /**
       * @summary Queries the details of the registry lock for a domain name.
       *
       * @param request QueryServerLockRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryServerLockResponse
       */
      Models::QueryServerLockResponse queryServerLockWithOptions(const Models::QueryServerLockRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of the registry lock for a domain name.
       *
       * @param request QueryServerLockRequest
       * @return QueryServerLockResponse
       */
      Models::QueryServerLockResponse queryServerLock(const Models::QueryServerLockRequest &request);

      /**
       * @summary Queries the history list of details for a specified domain name node by paging.
       *
       * @param request QueryTaskDetailHistoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryTaskDetailHistoryResponse
       */
      Models::QueryTaskDetailHistoryResponse queryTaskDetailHistoryWithOptions(const Models::QueryTaskDetailHistoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the history list of details for a specified domain name node by paging.
       *
       * @param request QueryTaskDetailHistoryRequest
       * @return QueryTaskDetailHistoryResponse
       */
      Models::QueryTaskDetailHistoryResponse queryTaskDetailHistory(const Models::QueryTaskDetailHistoryRequest &request);

      /**
       * @summary Queries a paginated list of task details for a specified domain name.
       *
       * @param request QueryTaskDetailListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryTaskDetailListResponse
       */
      Models::QueryTaskDetailListResponse queryTaskDetailListWithOptions(const Models::QueryTaskDetailListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a paginated list of task details for a specified domain name.
       *
       * @param request QueryTaskDetailListRequest
       * @return QueryTaskDetailListResponse
       */
      Models::QueryTaskDetailListResponse queryTaskDetailList(const Models::QueryTaskDetailListRequest &request);

      /**
       * @summary Invokes QueryTaskInfoHistory to perform a paging query for the history of domain name nodes in your account.
       *
       * @param request QueryTaskInfoHistoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryTaskInfoHistoryResponse
       */
      Models::QueryTaskInfoHistoryResponse queryTaskInfoHistoryWithOptions(const Models::QueryTaskInfoHistoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invokes QueryTaskInfoHistory to perform a paging query for the history of domain name nodes in your account.
       *
       * @param request QueryTaskInfoHistoryRequest
       * @return QueryTaskInfoHistoryResponse
       */
      Models::QueryTaskInfoHistoryResponse queryTaskInfoHistory(const Models::QueryTaskInfoHistoryRequest &request);

      /**
       * @summary Queries a paginated list of domain name tasks under your account.
       *
       * @param request QueryTaskListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryTaskListResponse
       */
      Models::QueryTaskListResponse queryTaskListWithOptions(const Models::QueryTaskListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a paginated list of domain name tasks under your account.
       *
       * @param request QueryTaskListRequest
       * @return QueryTaskListResponse
       */
      Models::QueryTaskListResponse queryTaskList(const Models::QueryTaskListRequest &request);

      /**
       * @summary Queries the domain name transfer-in information based on the instance ID.
       *
       * @param request QueryTransferInByInstanceIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryTransferInByInstanceIdResponse
       */
      Models::QueryTransferInByInstanceIdResponse queryTransferInByInstanceIdWithOptions(const Models::QueryTransferInByInstanceIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the domain name transfer-in information based on the instance ID.
       *
       * @param request QueryTransferInByInstanceIdRequest
       * @return QueryTransferInByInstanceIdResponse
       */
      Models::QueryTransferInByInstanceIdResponse queryTransferInByInstanceId(const Models::QueryTransferInByInstanceIdRequest &request);

      /**
       * @summary Queries the domain name transfer-in list.
       *
       * @param request QueryTransferInListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryTransferInListResponse
       */
      Models::QueryTransferInListResponse queryTransferInListWithOptions(const Models::QueryTransferInListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the domain name transfer-in list.
       *
       * @param request QueryTransferInListRequest
       * @return QueryTransferInListResponse
       */
      Models::QueryTransferInListResponse queryTransferInList(const Models::QueryTransferInListRequest &request);

      /**
       * @summary Queries domain name transfer-out information.
       *
       * @param request QueryTransferOutInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryTransferOutInfoResponse
       */
      Models::QueryTransferOutInfoResponse queryTransferOutInfoWithOptions(const Models::QueryTransferOutInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries domain name transfer-out information.
       *
       * @param request QueryTransferOutInfoRequest
       * @return QueryTransferOutInfoResponse
       */
      Models::QueryTransferOutInfoResponse queryTransferOutInfo(const Models::QueryTransferOutInfoRequest &request);

      /**
       * @summary Submits real-name verification for a registrant profile.
       *
       * @description - Identity verification document review takes 3 to 5 business days. After the authority completes the review, you can invoke the [QueryRegistrantProfiles](https://help.aliyun.com/document_detail/67701.html) API to query the identity verification result.  
       * - If identity verification fails, refer to [Reasons for Identity Verification Failure and Solutions](https://help.aliyun.com/document_detail/35885.html) for troubleshooting and resolution.
       * > You must invoke this API using the POST method; otherwise, the invocation will fail. When using a software development kit (SDK), set the **method** parameter of the request object to **POST**.
       *
       * @param request RegistrantProfileRealNameVerificationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RegistrantProfileRealNameVerificationResponse
       */
      Models::RegistrantProfileRealNameVerificationResponse registrantProfileRealNameVerificationWithOptions(const Models::RegistrantProfileRealNameVerificationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits real-name verification for a registrant profile.
       *
       * @description - Identity verification document review takes 3 to 5 business days. After the authority completes the review, you can invoke the [QueryRegistrantProfiles](https://help.aliyun.com/document_detail/67701.html) API to query the identity verification result.  
       * - If identity verification fails, refer to [Reasons for Identity Verification Failure and Solutions](https://help.aliyun.com/document_detail/35885.html) for troubleshooting and resolution.
       * > You must invoke this API using the POST method; otherwise, the invocation will fail. When using a software development kit (SDK), set the **method** parameter of the request object to **POST**.
       *
       * @param request RegistrantProfileRealNameVerificationRequest
       * @return RegistrantProfileRealNameVerificationResponse
       */
      Models::RegistrantProfileRealNameVerificationResponse registrantProfileRealNameVerification(const Models::RegistrantProfileRealNameVerificationRequest &request);

      /**
       * @summary Resends the verification email.
       *
       * @param request ResendEmailVerificationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResendEmailVerificationResponse
       */
      Models::ResendEmailVerificationResponse resendEmailVerificationWithOptions(const Models::ResendEmailVerificationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resends the verification email.
       *
       * @param request ResendEmailVerificationRequest
       * @return ResendEmailVerificationResponse
       */
      Models::ResendEmailVerificationResponse resendEmailVerification(const Models::ResendEmailVerificationRequest &request);

      /**
       * @summary Reset the qualification verification status for .restaurant and .trademark domain names.
       *
       * @param request ResetQualificationVerificationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetQualificationVerificationResponse
       */
      Models::ResetQualificationVerificationResponse resetQualificationVerificationWithOptions(const Models::ResetQualificationVerificationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Reset the qualification verification status for .restaurant and .trademark domain names.
       *
       * @param request ResetQualificationVerificationRequest
       * @return ResetQualificationVerificationResponse
       */
      Models::ResetQualificationVerificationResponse resetQualificationVerification(const Models::ResetQualificationVerificationRequest &request);

      /**
       * @summary Saves the remarks of multiple domain names at a time.
       *
       * @param request SaveBatchDomainRemarkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveBatchDomainRemarkResponse
       */
      Models::SaveBatchDomainRemarkResponse saveBatchDomainRemarkWithOptions(const Models::SaveBatchDomainRemarkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Saves the remarks of multiple domain names at a time.
       *
       * @param request SaveBatchDomainRemarkRequest
       * @return SaveBatchDomainRemarkResponse
       */
      Models::SaveBatchDomainRemarkResponse saveBatchDomainRemark(const Models::SaveBatchDomainRemarkRequest &request);

      /**
       * @summary Submits a batch task to quickly transfer out domain names.
       *
       * @description This is an asynchronous operation. To query the result of the task, call the [QueryTaskDetailList](~~QueryTaskDetailList~~) operation.
       *
       * @param request SaveBatchTaskForApplyQuickTransferOutOpenlyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveBatchTaskForApplyQuickTransferOutOpenlyResponse
       */
      Models::SaveBatchTaskForApplyQuickTransferOutOpenlyResponse saveBatchTaskForApplyQuickTransferOutOpenlyWithOptions(const Models::SaveBatchTaskForApplyQuickTransferOutOpenlyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a batch task to quickly transfer out domain names.
       *
       * @description This is an asynchronous operation. To query the result of the task, call the [QueryTaskDetailList](~~QueryTaskDetailList~~) operation.
       *
       * @param request SaveBatchTaskForApplyQuickTransferOutOpenlyRequest
       * @return SaveBatchTaskForApplyQuickTransferOutOpenlyResponse
       */
      Models::SaveBatchTaskForApplyQuickTransferOutOpenlyResponse saveBatchTaskForApplyQuickTransferOutOpenly(const Models::SaveBatchTaskForApplyQuickTransferOutOpenlyRequest &request);

      /**
       * @summary Submits a batch domain name registration task.
       *
       * @description Starting from March 1, 2022, you can associated domain names only by using real-name verified domain name registrant profiles. Passing registrant information directly to associated domain names is no longer supported.
       * To register a domain name, you must specify the domain name to be registered, the registrant information, and the DNS servers. You must associate the registrant information with a real-name verified domain name registrant profile by specifying the profile ID. For DNS servers, you can use the default Alibaba Cloud DNS or specify custom DNS servers.
       * > - The total number of domain names registered per week cannot exceed 100,000.
       * > - Registration fees can be paid only by using the account cash balance. Credit limits are not supported.
       * - In the **SaveBatchTaskForCreatingOrderActivate** operation, the request parameters are in the format of OrderActivateParam.N.*, where N represents the sequence number of the domain name.
       * To query the task execution result, call the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) operation.
       *
       * @param request SaveBatchTaskForCreatingOrderActivateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveBatchTaskForCreatingOrderActivateResponse
       */
      Models::SaveBatchTaskForCreatingOrderActivateResponse saveBatchTaskForCreatingOrderActivateWithOptions(const Models::SaveBatchTaskForCreatingOrderActivateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a batch domain name registration task.
       *
       * @description Starting from March 1, 2022, you can associated domain names only by using real-name verified domain name registrant profiles. Passing registrant information directly to associated domain names is no longer supported.
       * To register a domain name, you must specify the domain name to be registered, the registrant information, and the DNS servers. You must associate the registrant information with a real-name verified domain name registrant profile by specifying the profile ID. For DNS servers, you can use the default Alibaba Cloud DNS or specify custom DNS servers.
       * > - The total number of domain names registered per week cannot exceed 100,000.
       * > - Registration fees can be paid only by using the account cash balance. Credit limits are not supported.
       * - In the **SaveBatchTaskForCreatingOrderActivate** operation, the request parameters are in the format of OrderActivateParam.N.*, where N represents the sequence number of the domain name.
       * To query the task execution result, call the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) operation.
       *
       * @param request SaveBatchTaskForCreatingOrderActivateRequest
       * @return SaveBatchTaskForCreatingOrderActivateResponse
       */
      Models::SaveBatchTaskForCreatingOrderActivateResponse saveBatchTaskForCreatingOrderActivate(const Models::SaveBatchTaskForCreatingOrderActivateRequest &request);

      /**
       * @summary Submits a batch domain name redeem task.
       *
       * @description To query the task execution results, call the [Query task detail list](https://help.aliyun.com/document_detail/67710.html) operation.
       *
       * @param request SaveBatchTaskForCreatingOrderRedeemRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveBatchTaskForCreatingOrderRedeemResponse
       */
      Models::SaveBatchTaskForCreatingOrderRedeemResponse saveBatchTaskForCreatingOrderRedeemWithOptions(const Models::SaveBatchTaskForCreatingOrderRedeemRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a batch domain name redeem task.
       *
       * @description To query the task execution results, call the [Query task detail list](https://help.aliyun.com/document_detail/67710.html) operation.
       *
       * @param request SaveBatchTaskForCreatingOrderRedeemRequest
       * @return SaveBatchTaskForCreatingOrderRedeemResponse
       */
      Models::SaveBatchTaskForCreatingOrderRedeemResponse saveBatchTaskForCreatingOrderRedeem(const Models::SaveBatchTaskForCreatingOrderRedeemRequest &request);

      /**
       * @summary Submits a batch domain name renewal task.
       *
       * @description Call the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) operation to query the task execution result.
       *
       * @param request SaveBatchTaskForCreatingOrderRenewRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveBatchTaskForCreatingOrderRenewResponse
       */
      Models::SaveBatchTaskForCreatingOrderRenewResponse saveBatchTaskForCreatingOrderRenewWithOptions(const Models::SaveBatchTaskForCreatingOrderRenewRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a batch domain name renewal task.
       *
       * @description Call the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) operation to query the task execution result.
       *
       * @param request SaveBatchTaskForCreatingOrderRenewRequest
       * @return SaveBatchTaskForCreatingOrderRenewResponse
       */
      Models::SaveBatchTaskForCreatingOrderRenewResponse saveBatchTaskForCreatingOrderRenew(const Models::SaveBatchTaskForCreatingOrderRenewRequest &request);

      /**
       * @summary Submits a batch domain name transfer-in task.
       *
       * @description You can query the job execution result by invoking the QueryTaskDetailList API. For more information, see [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.htm?spm=a2c4g.11186623.0.0.5096389cgV6sng).
       *
       * @param request SaveBatchTaskForCreatingOrderTransferRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveBatchTaskForCreatingOrderTransferResponse
       */
      Models::SaveBatchTaskForCreatingOrderTransferResponse saveBatchTaskForCreatingOrderTransferWithOptions(const Models::SaveBatchTaskForCreatingOrderTransferRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a batch domain name transfer-in task.
       *
       * @description You can query the job execution result by invoking the QueryTaskDetailList API. For more information, see [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.htm?spm=a2c4g.11186623.0.0.5096389cgV6sng).
       *
       * @param request SaveBatchTaskForCreatingOrderTransferRequest
       * @return SaveBatchTaskForCreatingOrderTransferResponse
       */
      Models::SaveBatchTaskForCreatingOrderTransferResponse saveBatchTaskForCreatingOrderTransfer(const Models::SaveBatchTaskForCreatingOrderTransferRequest &request);

      /**
       * @summary Submits a batch task for the domain name privacy protection service.
       *
       * @description Query the task execution results by calling the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) operation.
       *
       * @param request SaveBatchTaskForDomainNameProxyServiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveBatchTaskForDomainNameProxyServiceResponse
       */
      Models::SaveBatchTaskForDomainNameProxyServiceResponse saveBatchTaskForDomainNameProxyServiceWithOptions(const Models::SaveBatchTaskForDomainNameProxyServiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a batch task for the domain name privacy protection service.
       *
       * @description Query the task execution results by calling the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) operation.
       *
       * @param request SaveBatchTaskForDomainNameProxyServiceRequest
       * @return SaveBatchTaskForDomainNameProxyServiceResponse
       */
      Models::SaveBatchTaskForDomainNameProxyServiceResponse saveBatchTaskForDomainNameProxyService(const Models::SaveBatchTaskForDomainNameProxyServiceRequest &request);

      /**
       * @summary 提交批量生成证书的任务
       *
       * @param tmpReq SaveBatchTaskForGenerateDomainCertificateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveBatchTaskForGenerateDomainCertificateResponse
       */
      Models::SaveBatchTaskForGenerateDomainCertificateResponse saveBatchTaskForGenerateDomainCertificateWithOptions(const Models::SaveBatchTaskForGenerateDomainCertificateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 提交批量生成证书的任务
       *
       * @param request SaveBatchTaskForGenerateDomainCertificateRequest
       * @return SaveBatchTaskForGenerateDomainCertificateResponse
       */
      Models::SaveBatchTaskForGenerateDomainCertificateResponse saveBatchTaskForGenerateDomainCertificate(const Models::SaveBatchTaskForGenerateDomainCertificateRequest &request);

      /**
       * @summary Submits a batch task to modify the DNS servers of domain names.
       *
       * @description To query the task execution results, call the [QueryTaskDetailList](~~QueryTaskDetailList~~) operation.
       *
       * @param request SaveBatchTaskForModifyingDomainDnsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveBatchTaskForModifyingDomainDnsResponse
       */
      Models::SaveBatchTaskForModifyingDomainDnsResponse saveBatchTaskForModifyingDomainDnsWithOptions(const Models::SaveBatchTaskForModifyingDomainDnsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a batch task to modify the DNS servers of domain names.
       *
       * @description To query the task execution results, call the [QueryTaskDetailList](~~QueryTaskDetailList~~) operation.
       *
       * @param request SaveBatchTaskForModifyingDomainDnsRequest
       * @return SaveBatchTaskForModifyingDomainDnsResponse
       */
      Models::SaveBatchTaskForModifyingDomainDnsResponse saveBatchTaskForModifyingDomainDns(const Models::SaveBatchTaskForModifyingDomainDnsRequest &request);

      /**
       * @summary Submits a batch task to reserve dropped Wanwang domain names.
       *
       * @description To query the task execution results, call the [QueryTaskDetailList](~~QueryTaskDetailList~~) operation.
       *
       * @param request SaveBatchTaskForReserveDropListDomainRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveBatchTaskForReserveDropListDomainResponse
       */
      Models::SaveBatchTaskForReserveDropListDomainResponse saveBatchTaskForReserveDropListDomainWithOptions(const Models::SaveBatchTaskForReserveDropListDomainRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a batch task to reserve dropped Wanwang domain names.
       *
       * @description To query the task execution results, call the [QueryTaskDetailList](~~QueryTaskDetailList~~) operation.
       *
       * @param request SaveBatchTaskForReserveDropListDomainRequest
       * @return SaveBatchTaskForReserveDropListDomainResponse
       */
      Models::SaveBatchTaskForReserveDropListDomainResponse saveBatchTaskForReserveDropListDomain(const Models::SaveBatchTaskForReserveDropListDomainRequest &request);

      /**
       * @summary Submits a batch transfer-out task based on an authorization code.
       *
       * @description Query the task execution results by calling the QueryTaskDetailList operation.
       *
       * @param request SaveBatchTaskForTransferOutByAuthorizationCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveBatchTaskForTransferOutByAuthorizationCodeResponse
       */
      Models::SaveBatchTaskForTransferOutByAuthorizationCodeResponse saveBatchTaskForTransferOutByAuthorizationCodeWithOptions(const Models::SaveBatchTaskForTransferOutByAuthorizationCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a batch transfer-out task based on an authorization code.
       *
       * @description Query the task execution results by calling the QueryTaskDetailList operation.
       *
       * @param request SaveBatchTaskForTransferOutByAuthorizationCodeRequest
       * @return SaveBatchTaskForTransferOutByAuthorizationCodeResponse
       */
      Models::SaveBatchTaskForTransferOutByAuthorizationCodeResponse saveBatchTaskForTransferOutByAuthorizationCode(const Models::SaveBatchTaskForTransferOutByAuthorizationCodeRequest &request);

      /**
       * @summary Submits a batch task to enable the transfer prohibition lock.
       *
       * @description You can call the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) operation to query the task execution results.
       *
       * @param request SaveBatchTaskForTransferProhibitionLockRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveBatchTaskForTransferProhibitionLockResponse
       */
      Models::SaveBatchTaskForTransferProhibitionLockResponse saveBatchTaskForTransferProhibitionLockWithOptions(const Models::SaveBatchTaskForTransferProhibitionLockRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a batch task to enable the transfer prohibition lock.
       *
       * @description You can call the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) operation to query the task execution results.
       *
       * @param request SaveBatchTaskForTransferProhibitionLockRequest
       * @return SaveBatchTaskForTransferProhibitionLockResponse
       */
      Models::SaveBatchTaskForTransferProhibitionLockResponse saveBatchTaskForTransferProhibitionLock(const Models::SaveBatchTaskForTransferProhibitionLockRequest &request);

      /**
       * @summary Submits a batch task for the update prohibition lock.
       *
       * @description Call the [QueryTaskDetailList](~~QueryTaskDetailList~~) operation to query the task execution result.
       *
       * @param request SaveBatchTaskForUpdateProhibitionLockRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveBatchTaskForUpdateProhibitionLockResponse
       */
      Models::SaveBatchTaskForUpdateProhibitionLockResponse saveBatchTaskForUpdateProhibitionLockWithOptions(const Models::SaveBatchTaskForUpdateProhibitionLockRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a batch task for the update prohibition lock.
       *
       * @description Call the [QueryTaskDetailList](~~QueryTaskDetailList~~) operation to query the task execution result.
       *
       * @param request SaveBatchTaskForUpdateProhibitionLockRequest
       * @return SaveBatchTaskForUpdateProhibitionLockResponse
       */
      Models::SaveBatchTaskForUpdateProhibitionLockResponse saveBatchTaskForUpdateProhibitionLock(const Models::SaveBatchTaskForUpdateProhibitionLockRequest &request);

      /**
       * @summary Submits a domain name information modification task with new contact information.
       *
       * @description To query the task execution result, call the [Query task detail list](https://help.aliyun.com/document_detail/67710.html) operation.
       *
       * @param request SaveBatchTaskForUpdatingContactInfoByNewContactRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveBatchTaskForUpdatingContactInfoByNewContactResponse
       */
      Models::SaveBatchTaskForUpdatingContactInfoByNewContactResponse saveBatchTaskForUpdatingContactInfoByNewContactWithOptions(const Models::SaveBatchTaskForUpdatingContactInfoByNewContactRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a domain name information modification task with new contact information.
       *
       * @description To query the task execution result, call the [Query task detail list](https://help.aliyun.com/document_detail/67710.html) operation.
       *
       * @param request SaveBatchTaskForUpdatingContactInfoByNewContactRequest
       * @return SaveBatchTaskForUpdatingContactInfoByNewContactResponse
       */
      Models::SaveBatchTaskForUpdatingContactInfoByNewContactResponse saveBatchTaskForUpdatingContactInfoByNewContact(const Models::SaveBatchTaskForUpdatingContactInfoByNewContactRequest &request);

      /**
       * @summary Submits a batch task to update domain name information by registrant profile ID.
       *
       * @description You can call the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) operation to query the task execution result.
       *
       * @param request SaveBatchTaskForUpdatingContactInfoByRegistrantProfileIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveBatchTaskForUpdatingContactInfoByRegistrantProfileIdResponse
       */
      Models::SaveBatchTaskForUpdatingContactInfoByRegistrantProfileIdResponse saveBatchTaskForUpdatingContactInfoByRegistrantProfileIdWithOptions(const Models::SaveBatchTaskForUpdatingContactInfoByRegistrantProfileIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a batch task to update domain name information by registrant profile ID.
       *
       * @description You can call the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) operation to query the task execution result.
       *
       * @param request SaveBatchTaskForUpdatingContactInfoByRegistrantProfileIdRequest
       * @return SaveBatchTaskForUpdatingContactInfoByRegistrantProfileIdResponse
       */
      Models::SaveBatchTaskForUpdatingContactInfoByRegistrantProfileIdResponse saveBatchTaskForUpdatingContactInfoByRegistrantProfileId(const Models::SaveBatchTaskForUpdatingContactInfoByRegistrantProfileIdRequest &request);

      /**
       * @summary Creates or updates a domain name group.
       *
       * @param request SaveDomainGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveDomainGroupResponse
       */
      Models::SaveDomainGroupResponse saveDomainGroupWithOptions(const Models::SaveDomainGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates or updates a domain name group.
       *
       * @param request SaveDomainGroupRequest
       * @return SaveDomainGroupResponse
       */
      Models::SaveDomainGroupResponse saveDomainGroup(const Models::SaveDomainGroupRequest &request);

      /**
       * @summary Creates or updates a domain name registrant profile.
       *
       * @description The domain name registrant profile contains registrant information. When you create or update a registrant profile, we recommend that you fill in all registrant information according to your actual situation and ensure consistency between the Chinese and English versions. To avoid faults during domain name registry review, we recommend entering all English registrant information in lowercase letters. For specific requirements, see the parameter descriptions below.
       *
       * @param request SaveRegistrantProfileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveRegistrantProfileResponse
       */
      Models::SaveRegistrantProfileResponse saveRegistrantProfileWithOptions(const Models::SaveRegistrantProfileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates or updates a domain name registrant profile.
       *
       * @description The domain name registrant profile contains registrant information. When you create or update a registrant profile, we recommend that you fill in all registrant information according to your actual situation and ensure consistency between the Chinese and English versions. To avoid faults during domain name registry review, we recommend entering all English registrant information in lowercase letters. For specific requirements, see the parameter descriptions below.
       *
       * @param request SaveRegistrantProfileRequest
       * @return SaveRegistrantProfileResponse
       */
      Models::SaveRegistrantProfileResponse saveRegistrantProfile(const Models::SaveRegistrantProfileRequest &request);

      /**
       * @summary Saves the contact and certificate information for a domain name.
       *
       * @param request SaveRegistrantProfileRealNameVerificationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveRegistrantProfileRealNameVerificationResponse
       */
      Models::SaveRegistrantProfileRealNameVerificationResponse saveRegistrantProfileRealNameVerificationWithOptions(const Models::SaveRegistrantProfileRealNameVerificationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Saves the contact and certificate information for a domain name.
       *
       * @param request SaveRegistrantProfileRealNameVerificationRequest
       * @return SaveRegistrantProfileRealNameVerificationResponse
       */
      Models::SaveRegistrantProfileRealNameVerificationResponse saveRegistrantProfileRealNameVerification(const Models::SaveRegistrantProfileRealNameVerificationRequest &request);

      /**
       * @summary Submits a task to create a DS record.
       *
       * @description You can query the job execution result by using the [QueryTaskDetailList](~~QueryTaskDetailList~~) API.
       *
       * @param request SaveSingleTaskForAddingDSRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForAddingDSRecordResponse
       */
      Models::SaveSingleTaskForAddingDSRecordResponse saveSingleTaskForAddingDSRecordWithOptions(const Models::SaveSingleTaskForAddingDSRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a task to create a DS record.
       *
       * @description You can query the job execution result by using the [QueryTaskDetailList](~~QueryTaskDetailList~~) API.
       *
       * @param request SaveSingleTaskForAddingDSRecordRequest
       * @return SaveSingleTaskForAddingDSRecordResponse
       */
      Models::SaveSingleTaskForAddingDSRecordResponse saveSingleTaskForAddingDSRecord(const Models::SaveSingleTaskForAddingDSRecordRequest &request);

      /**
       * @summary Submits a fast domain name transfer-out task.
       *
       * @description Call the [QueryTaskDetailList](~~QueryTaskDetailList~~) operation to query the task execution result.
       *
       * @param request SaveSingleTaskForApplyQuickTransferOutOpenlyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForApplyQuickTransferOutOpenlyResponse
       */
      Models::SaveSingleTaskForApplyQuickTransferOutOpenlyResponse saveSingleTaskForApplyQuickTransferOutOpenlyWithOptions(const Models::SaveSingleTaskForApplyQuickTransferOutOpenlyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a fast domain name transfer-out task.
       *
       * @description Call the [QueryTaskDetailList](~~QueryTaskDetailList~~) operation to query the task execution result.
       *
       * @param request SaveSingleTaskForApplyQuickTransferOutOpenlyRequest
       * @return SaveSingleTaskForApplyQuickTransferOutOpenlyResponse
       */
      Models::SaveSingleTaskForApplyQuickTransferOutOpenlyResponse saveSingleTaskForApplyQuickTransferOutOpenly(const Models::SaveSingleTaskForApplyQuickTransferOutOpenlyRequest &request);

      /**
       * @summary 确认转出
       *
       * @param request SaveSingleTaskForApprovingTransferOutRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForApprovingTransferOutResponse
       */
      Models::SaveSingleTaskForApprovingTransferOutResponse saveSingleTaskForApprovingTransferOutWithOptions(const Models::SaveSingleTaskForApprovingTransferOutRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 确认转出
       *
       * @param request SaveSingleTaskForApprovingTransferOutRequest
       * @return SaveSingleTaskForApprovingTransferOutResponse
       */
      Models::SaveSingleTaskForApprovingTransferOutResponse saveSingleTaskForApprovingTransferOut(const Models::SaveSingleTaskForApprovingTransferOutRequest &request);

      /**
       * @summary Submit a job to attach an ENS address.
       *
       * @description You can query the task execution result by using the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) API.
       *
       * @param request SaveSingleTaskForAssociatingEnsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForAssociatingEnsResponse
       */
      Models::SaveSingleTaskForAssociatingEnsResponse saveSingleTaskForAssociatingEnsWithOptions(const Models::SaveSingleTaskForAssociatingEnsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submit a job to attach an ENS address.
       *
       * @description You can query the task execution result by using the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) API.
       *
       * @param request SaveSingleTaskForAssociatingEnsRequest
       * @return SaveSingleTaskForAssociatingEnsResponse
       */
      Models::SaveSingleTaskForAssociatingEnsResponse saveSingleTaskForAssociatingEns(const Models::SaveSingleTaskForAssociatingEnsRequest &request);

      /**
       * @summary Submits a task to cancel a domain name transfer-in.
       *
       * @description You can query the job execution result by invoking the QueryTaskDetailList API (~~67710~~).
       *
       * @param request SaveSingleTaskForCancelingTransferInRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForCancelingTransferInResponse
       */
      Models::SaveSingleTaskForCancelingTransferInResponse saveSingleTaskForCancelingTransferInWithOptions(const Models::SaveSingleTaskForCancelingTransferInRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a task to cancel a domain name transfer-in.
       *
       * @description You can query the job execution result by invoking the QueryTaskDetailList API (~~67710~~).
       *
       * @param request SaveSingleTaskForCancelingTransferInRequest
       * @return SaveSingleTaskForCancelingTransferInResponse
       */
      Models::SaveSingleTaskForCancelingTransferInResponse saveSingleTaskForCancelingTransferIn(const Models::SaveSingleTaskForCancelingTransferInRequest &request);

      /**
       * @summary Submits a task to cancel a domain name transfer-out.
       *
       * @description You can query the job execution result by invoking the QueryTaskDetailList API (~~67710~~).
       *
       * @param request SaveSingleTaskForCancelingTransferOutRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForCancelingTransferOutResponse
       */
      Models::SaveSingleTaskForCancelingTransferOutResponse saveSingleTaskForCancelingTransferOutWithOptions(const Models::SaveSingleTaskForCancelingTransferOutRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a task to cancel a domain name transfer-out.
       *
       * @description You can query the job execution result by invoking the QueryTaskDetailList API (~~67710~~).
       *
       * @param request SaveSingleTaskForCancelingTransferOutRequest
       * @return SaveSingleTaskForCancelingTransferOutResponse
       */
      Models::SaveSingleTaskForCancelingTransferOutResponse saveSingleTaskForCancelingTransferOut(const Models::SaveSingleTaskForCancelingTransferOutRequest &request);

      /**
       * @summary Submits a single task to create a DNS host.
       *
       * @description You can call the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) operation to query the task execution result.
       *
       * @param request SaveSingleTaskForCreatingDnsHostRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForCreatingDnsHostResponse
       */
      Models::SaveSingleTaskForCreatingDnsHostResponse saveSingleTaskForCreatingDnsHostWithOptions(const Models::SaveSingleTaskForCreatingDnsHostRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a single task to create a DNS host.
       *
       * @description You can call the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) operation to query the task execution result.
       *
       * @param request SaveSingleTaskForCreatingDnsHostRequest
       * @return SaveSingleTaskForCreatingDnsHostResponse
       */
      Models::SaveSingleTaskForCreatingDnsHostResponse saveSingleTaskForCreatingDnsHost(const Models::SaveSingleTaskForCreatingDnsHostRequest &request);

      /**
       * @summary Submits a domain name registration task.
       *
       * @description Starting from March 1, 2022, you can associated domain names only by using real-name verified domain name registrant profiles. Passing registrant information directly to associated domain names is no longer supported.
       * To register a domain name, you must specify the domain name to be registered, the registrant information, and the DNS servers. You must associate the registrant information with a real-name verified domain name registrant profile by specifying the profile ID. For DNS servers, you can use the default Alibaba Cloud DNS or specify custom DNS servers.
       * To query the task execution result, call the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) operation.
       *
       * @param request SaveSingleTaskForCreatingOrderActivateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForCreatingOrderActivateResponse
       */
      Models::SaveSingleTaskForCreatingOrderActivateResponse saveSingleTaskForCreatingOrderActivateWithOptions(const Models::SaveSingleTaskForCreatingOrderActivateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a domain name registration task.
       *
       * @description Starting from March 1, 2022, you can associated domain names only by using real-name verified domain name registrant profiles. Passing registrant information directly to associated domain names is no longer supported.
       * To register a domain name, you must specify the domain name to be registered, the registrant information, and the DNS servers. You must associate the registrant information with a real-name verified domain name registrant profile by specifying the profile ID. For DNS servers, you can use the default Alibaba Cloud DNS or specify custom DNS servers.
       * To query the task execution result, call the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) operation.
       *
       * @param request SaveSingleTaskForCreatingOrderActivateRequest
       * @return SaveSingleTaskForCreatingOrderActivateResponse
       */
      Models::SaveSingleTaskForCreatingOrderActivateResponse saveSingleTaskForCreatingOrderActivate(const Models::SaveSingleTaskForCreatingOrderActivateRequest &request);

      /**
       * @summary Submits a domain name redemption task.
       *
       * @description You can query the job execution result by using the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) API.
       *
       * @param request SaveSingleTaskForCreatingOrderRedeemRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForCreatingOrderRedeemResponse
       */
      Models::SaveSingleTaskForCreatingOrderRedeemResponse saveSingleTaskForCreatingOrderRedeemWithOptions(const Models::SaveSingleTaskForCreatingOrderRedeemRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a domain name redemption task.
       *
       * @description You can query the job execution result by using the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) API.
       *
       * @param request SaveSingleTaskForCreatingOrderRedeemRequest
       * @return SaveSingleTaskForCreatingOrderRedeemResponse
       */
      Models::SaveSingleTaskForCreatingOrderRedeemResponse saveSingleTaskForCreatingOrderRedeem(const Models::SaveSingleTaskForCreatingOrderRedeemRequest &request);

      /**
       * @summary Submits a domain name renewal task.
       *
       * @description You can query the task execution result by calling the [QueryTaskDetailList](~~QueryTaskDetailList~~) operation.
       *
       * @param request SaveSingleTaskForCreatingOrderRenewRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForCreatingOrderRenewResponse
       */
      Models::SaveSingleTaskForCreatingOrderRenewResponse saveSingleTaskForCreatingOrderRenewWithOptions(const Models::SaveSingleTaskForCreatingOrderRenewRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a domain name renewal task.
       *
       * @description You can query the task execution result by calling the [QueryTaskDetailList](~~QueryTaskDetailList~~) operation.
       *
       * @param request SaveSingleTaskForCreatingOrderRenewRequest
       * @return SaveSingleTaskForCreatingOrderRenewResponse
       */
      Models::SaveSingleTaskForCreatingOrderRenewResponse saveSingleTaskForCreatingOrderRenew(const Models::SaveSingleTaskForCreatingOrderRenewRequest &request);

      /**
       * @summary Submits a domain name transfer-in task.
       *
       * @description You can query the task execution result by calling the QueryTaskDetailList API (~~67710~~).
       *
       * @param request SaveSingleTaskForCreatingOrderTransferRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForCreatingOrderTransferResponse
       */
      Models::SaveSingleTaskForCreatingOrderTransferResponse saveSingleTaskForCreatingOrderTransferWithOptions(const Models::SaveSingleTaskForCreatingOrderTransferRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a domain name transfer-in task.
       *
       * @description You can query the task execution result by calling the QueryTaskDetailList API (~~67710~~).
       *
       * @param request SaveSingleTaskForCreatingOrderTransferRequest
       * @return SaveSingleTaskForCreatingOrderTransferResponse
       */
      Models::SaveSingleTaskForCreatingOrderTransferResponse saveSingleTaskForCreatingOrderTransfer(const Models::SaveSingleTaskForCreatingOrderTransferRequest &request);

      /**
       * @summary Submits a task to delete a DS record.
       *
       * @description You can query the task execution result by using the [QueryTaskDetailList](~~QueryTaskDetailList~~) API.
       *
       * @param request SaveSingleTaskForDeletingDSRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForDeletingDSRecordResponse
       */
      Models::SaveSingleTaskForDeletingDSRecordResponse saveSingleTaskForDeletingDSRecordWithOptions(const Models::SaveSingleTaskForDeletingDSRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a task to delete a DS record.
       *
       * @description You can query the task execution result by using the [QueryTaskDetailList](~~QueryTaskDetailList~~) API.
       *
       * @param request SaveSingleTaskForDeletingDSRecordRequest
       * @return SaveSingleTaskForDeletingDSRecordResponse
       */
      Models::SaveSingleTaskForDeletingDSRecordResponse saveSingleTaskForDeletingDSRecord(const Models::SaveSingleTaskForDeletingDSRecordRequest &request);

      /**
       * @summary Submits a task to delete a DNS host.
       *
       * @description You can query the job execution result by using the [QueryTaskDetailList](~~QueryTaskDetailList~~) API.
       *
       * @param request SaveSingleTaskForDeletingDnsHostRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForDeletingDnsHostResponse
       */
      Models::SaveSingleTaskForDeletingDnsHostResponse saveSingleTaskForDeletingDnsHostWithOptions(const Models::SaveSingleTaskForDeletingDnsHostRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a task to delete a DNS host.
       *
       * @description You can query the job execution result by using the [QueryTaskDetailList](~~QueryTaskDetailList~~) API.
       *
       * @param request SaveSingleTaskForDeletingDnsHostRequest
       * @return SaveSingleTaskForDeletingDnsHostResponse
       */
      Models::SaveSingleTaskForDeletingDnsHostResponse saveSingleTaskForDeletingDnsHost(const Models::SaveSingleTaskForDeletingDnsHostRequest &request);

      /**
       * @summary Submits a task to disassociate an ENS address.
       *
       * @description You can query the job execution result by using the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) API.
       *
       * @param request SaveSingleTaskForDisassociatingEnsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForDisassociatingEnsResponse
       */
      Models::SaveSingleTaskForDisassociatingEnsResponse saveSingleTaskForDisassociatingEnsWithOptions(const Models::SaveSingleTaskForDisassociatingEnsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a task to disassociate an ENS address.
       *
       * @description You can query the job execution result by using the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) API.
       *
       * @param request SaveSingleTaskForDisassociatingEnsRequest
       * @return SaveSingleTaskForDisassociatingEnsResponse
       */
      Models::SaveSingleTaskForDisassociatingEnsResponse saveSingleTaskForDisassociatingEns(const Models::SaveSingleTaskForDisassociatingEnsRequest &request);

      /**
       * @summary Submits a domain name privacy protection service task.
       *
       * @description Submits a domain name privacy protection service task.
       *
       * @param request SaveSingleTaskForDomainNameProxyServiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForDomainNameProxyServiceResponse
       */
      Models::SaveSingleTaskForDomainNameProxyServiceResponse saveSingleTaskForDomainNameProxyServiceWithOptions(const Models::SaveSingleTaskForDomainNameProxyServiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a domain name privacy protection service task.
       *
       * @description Submits a domain name privacy protection service task.
       *
       * @param request SaveSingleTaskForDomainNameProxyServiceRequest
       * @return SaveSingleTaskForDomainNameProxyServiceResponse
       */
      Models::SaveSingleTaskForDomainNameProxyServiceResponse saveSingleTaskForDomainNameProxyService(const Models::SaveSingleTaskForDomainNameProxyServiceRequest &request);

      /**
       * @summary 提交生成域名证书任务
       *
       * @param request SaveSingleTaskForGenerateDomainCertificateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForGenerateDomainCertificateResponse
       */
      Models::SaveSingleTaskForGenerateDomainCertificateResponse saveSingleTaskForGenerateDomainCertificateWithOptions(const Models::SaveSingleTaskForGenerateDomainCertificateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 提交生成域名证书任务
       *
       * @param request SaveSingleTaskForGenerateDomainCertificateRequest
       * @return SaveSingleTaskForGenerateDomainCertificateResponse
       */
      Models::SaveSingleTaskForGenerateDomainCertificateResponse saveSingleTaskForGenerateDomainCertificate(const Models::SaveSingleTaskForGenerateDomainCertificateRequest &request);

      /**
       * @summary Submits a task to modify a DS record.
       *
       * @description You can query the task execution result by using the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) API.
       *
       * @param request SaveSingleTaskForModifyingDSRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForModifyingDSRecordResponse
       */
      Models::SaveSingleTaskForModifyingDSRecordResponse saveSingleTaskForModifyingDSRecordWithOptions(const Models::SaveSingleTaskForModifyingDSRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a task to modify a DS record.
       *
       * @description You can query the task execution result by using the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) API.
       *
       * @param request SaveSingleTaskForModifyingDSRecordRequest
       * @return SaveSingleTaskForModifyingDSRecordResponse
       */
      Models::SaveSingleTaskForModifyingDSRecordResponse saveSingleTaskForModifyingDSRecord(const Models::SaveSingleTaskForModifyingDSRecordRequest &request);

      /**
       * @summary Submits a task to modify a DNS host.
       *
       * @description You can query the job execution result by using the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) API.
       *
       * @param request SaveSingleTaskForModifyingDnsHostRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForModifyingDnsHostResponse
       */
      Models::SaveSingleTaskForModifyingDnsHostResponse saveSingleTaskForModifyingDnsHostWithOptions(const Models::SaveSingleTaskForModifyingDnsHostRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a task to modify a DNS host.
       *
       * @description You can query the job execution result by using the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) API.
       *
       * @param request SaveSingleTaskForModifyingDnsHostRequest
       * @return SaveSingleTaskForModifyingDnsHostResponse
       */
      Models::SaveSingleTaskForModifyingDnsHostResponse saveSingleTaskForModifyingDnsHost(const Models::SaveSingleTaskForModifyingDnsHostRequest &request);

      /**
       * @summary Submits a task to obtain the transfer password of a domain name.
       *
       * @description You can query the job execution result by calling the QueryTaskDetailList API (~~67710~~). The transfer password is returned in the TaskResult field of the corresponding job.
       *
       * @param request SaveSingleTaskForQueryingTransferAuthorizationCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForQueryingTransferAuthorizationCodeResponse
       */
      Models::SaveSingleTaskForQueryingTransferAuthorizationCodeResponse saveSingleTaskForQueryingTransferAuthorizationCodeWithOptions(const Models::SaveSingleTaskForQueryingTransferAuthorizationCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a task to obtain the transfer password of a domain name.
       *
       * @description You can query the job execution result by calling the QueryTaskDetailList API (~~67710~~). The transfer password is returned in the TaskResult field of the corresponding job.
       *
       * @param request SaveSingleTaskForQueryingTransferAuthorizationCodeRequest
       * @return SaveSingleTaskForQueryingTransferAuthorizationCodeResponse
       */
      Models::SaveSingleTaskForQueryingTransferAuthorizationCodeResponse saveSingleTaskForQueryingTransferAuthorizationCode(const Models::SaveSingleTaskForQueryingTransferAuthorizationCodeRequest &request);

      /**
       * @summary 单笔抢注批量接口
       *
       * @param request SaveSingleTaskForReserveDropListDomainRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForReserveDropListDomainResponse
       */
      Models::SaveSingleTaskForReserveDropListDomainResponse saveSingleTaskForReserveDropListDomainWithOptions(const Models::SaveSingleTaskForReserveDropListDomainRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 单笔抢注批量接口
       *
       * @param request SaveSingleTaskForReserveDropListDomainRequest
       * @return SaveSingleTaskForReserveDropListDomainResponse
       */
      Models::SaveSingleTaskForReserveDropListDomainResponse saveSingleTaskForReserveDropListDomain(const Models::SaveSingleTaskForReserveDropListDomainRequest &request);

      /**
       * @summary Submits a task to create Art extension information.
       *
       * @description You can query the job execution result by using the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) API.
       *
       * @param request SaveSingleTaskForSaveArtExtensionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForSaveArtExtensionResponse
       */
      Models::SaveSingleTaskForSaveArtExtensionResponse saveSingleTaskForSaveArtExtensionWithOptions(const Models::SaveSingleTaskForSaveArtExtensionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a task to create Art extension information.
       *
       * @description You can query the job execution result by using the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) API.
       *
       * @param request SaveSingleTaskForSaveArtExtensionRequest
       * @return SaveSingleTaskForSaveArtExtensionResponse
       */
      Models::SaveSingleTaskForSaveArtExtensionResponse saveSingleTaskForSaveArtExtension(const Models::SaveSingleTaskForSaveArtExtensionRequest &request);

      /**
       * @summary Submits a task to synchronize a DS record.
       *
       * @description You can query the job execution result by using the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) API.
       *
       * @param request SaveSingleTaskForSynchronizingDSRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForSynchronizingDSRecordResponse
       */
      Models::SaveSingleTaskForSynchronizingDSRecordResponse saveSingleTaskForSynchronizingDSRecordWithOptions(const Models::SaveSingleTaskForSynchronizingDSRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a task to synchronize a DS record.
       *
       * @description You can query the job execution result by using the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) API.
       *
       * @param request SaveSingleTaskForSynchronizingDSRecordRequest
       * @return SaveSingleTaskForSynchronizingDSRecordResponse
       */
      Models::SaveSingleTaskForSynchronizingDSRecordResponse saveSingleTaskForSynchronizingDSRecord(const Models::SaveSingleTaskForSynchronizingDSRecordRequest &request);

      /**
       * @summary Submits a task to synchronize a DNS host. This operation is used to handle cases such as missing or inconsistent DNS hosts.
       *
       * @description You can query the job execution result by using the [Query Task Detail List](https://help.aliyun.com/document_detail/67710.html) API.
       *
       * @param request SaveSingleTaskForSynchronizingDnsHostRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForSynchronizingDnsHostResponse
       */
      Models::SaveSingleTaskForSynchronizingDnsHostResponse saveSingleTaskForSynchronizingDnsHostWithOptions(const Models::SaveSingleTaskForSynchronizingDnsHostRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a task to synchronize a DNS host. This operation is used to handle cases such as missing or inconsistent DNS hosts.
       *
       * @description You can query the job execution result by using the [Query Task Detail List](https://help.aliyun.com/document_detail/67710.html) API.
       *
       * @param request SaveSingleTaskForSynchronizingDnsHostRequest
       * @return SaveSingleTaskForSynchronizingDnsHostResponse
       */
      Models::SaveSingleTaskForSynchronizingDnsHostResponse saveSingleTaskForSynchronizingDnsHost(const Models::SaveSingleTaskForSynchronizingDnsHostRequest &request);

      /**
       * @summary Submits a single transfer-out task based on an authorization code.
       *
       * @description To query the task execution result, call the QueryTaskDetailList operation.
       *
       * @param request SaveSingleTaskForTransferOutByAuthorizationCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForTransferOutByAuthorizationCodeResponse
       */
      Models::SaveSingleTaskForTransferOutByAuthorizationCodeResponse saveSingleTaskForTransferOutByAuthorizationCodeWithOptions(const Models::SaveSingleTaskForTransferOutByAuthorizationCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a single transfer-out task based on an authorization code.
       *
       * @description To query the task execution result, call the QueryTaskDetailList operation.
       *
       * @param request SaveSingleTaskForTransferOutByAuthorizationCodeRequest
       * @return SaveSingleTaskForTransferOutByAuthorizationCodeResponse
       */
      Models::SaveSingleTaskForTransferOutByAuthorizationCodeResponse saveSingleTaskForTransferOutByAuthorizationCode(const Models::SaveSingleTaskForTransferOutByAuthorizationCodeRequest &request);

      /**
       * @summary Submits a transfer prohibition lock task.
       *
       * @description You can query the task execution result by using the [List Task Details](https://help.aliyun.com/document_detail/67710.html) API.
       *
       * @param request SaveSingleTaskForTransferProhibitionLockRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForTransferProhibitionLockResponse
       */
      Models::SaveSingleTaskForTransferProhibitionLockResponse saveSingleTaskForTransferProhibitionLockWithOptions(const Models::SaveSingleTaskForTransferProhibitionLockRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a transfer prohibition lock task.
       *
       * @description You can query the task execution result by using the [List Task Details](https://help.aliyun.com/document_detail/67710.html) API.
       *
       * @param request SaveSingleTaskForTransferProhibitionLockRequest
       * @return SaveSingleTaskForTransferProhibitionLockResponse
       */
      Models::SaveSingleTaskForTransferProhibitionLockResponse saveSingleTaskForTransferProhibitionLock(const Models::SaveSingleTaskForTransferProhibitionLockRequest &request);

      /**
       * @summary Submits an update prohibition lock task.
       *
       * @description You can query the job execution result by using the [QueryTaskDetailList](~~QueryTaskDetailList~~) API.
       *
       * @param request SaveSingleTaskForUpdateProhibitionLockRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForUpdateProhibitionLockResponse
       */
      Models::SaveSingleTaskForUpdateProhibitionLockResponse saveSingleTaskForUpdateProhibitionLockWithOptions(const Models::SaveSingleTaskForUpdateProhibitionLockRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits an update prohibition lock task.
       *
       * @description You can query the job execution result by using the [QueryTaskDetailList](~~QueryTaskDetailList~~) API.
       *
       * @param request SaveSingleTaskForUpdateProhibitionLockRequest
       * @return SaveSingleTaskForUpdateProhibitionLockResponse
       */
      Models::SaveSingleTaskForUpdateProhibitionLockResponse saveSingleTaskForUpdateProhibitionLock(const Models::SaveSingleTaskForUpdateProhibitionLockRequest &request);

      /**
       * @summary Submits a task to update domain name contact information.
       *
       * @description You can query the job execution result by using the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) API.
       *
       * @param request SaveSingleTaskForUpdatingContactInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveSingleTaskForUpdatingContactInfoResponse
       */
      Models::SaveSingleTaskForUpdatingContactInfoResponse saveSingleTaskForUpdatingContactInfoWithOptions(const Models::SaveSingleTaskForUpdatingContactInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a task to update domain name contact information.
       *
       * @description You can query the job execution result by using the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) API.
       *
       * @param request SaveSingleTaskForUpdatingContactInfoRequest
       * @return SaveSingleTaskForUpdatingContactInfoResponse
       */
      Models::SaveSingleTaskForUpdatingContactInfoResponse saveSingleTaskForUpdatingContactInfo(const Models::SaveSingleTaskForUpdatingContactInfoRequest &request);

      /**
       * @summary Submit a domain deletion job. Only whitelist users can access this API.
       *
       * @description Invoke SaveTaskForSubmittingDomainDelete to submit a domain deletion job.
       *
       * @param request SaveTaskForSubmittingDomainDeleteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveTaskForSubmittingDomainDeleteResponse
       */
      Models::SaveTaskForSubmittingDomainDeleteResponse saveTaskForSubmittingDomainDeleteWithOptions(const Models::SaveTaskForSubmittingDomainDeleteRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submit a domain deletion job. Only whitelist users can access this API.
       *
       * @description Invoke SaveTaskForSubmittingDomainDelete to submit a domain deletion job.
       *
       * @param request SaveTaskForSubmittingDomainDeleteRequest
       * @return SaveTaskForSubmittingDomainDeleteResponse
       */
      Models::SaveTaskForSubmittingDomainDeleteResponse saveTaskForSubmittingDomainDelete(const Models::SaveTaskForSubmittingDomainDeleteRequest &request);

      /**
       * @summary Submits a domain name real-name verification task.
       *
       * @description You can query the task execution result by calling the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) operation. When you submit a real-name verification task, you must upload a Base64-encoded image of the real-name verification material. The original image must be in JPG or BMP format, and the size of the original image must be 55 KB to 1 MB.
       * > You must call this operation by using the POST method. Otherwise, the call fails. If you use an SDK to call this operation, set the method parameter of the request object to POST.
       *
       * @param request SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialResponse
       */
      Models::SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialResponse saveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialWithOptions(const Models::SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a domain name real-name verification task.
       *
       * @description You can query the task execution result by calling the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) operation. When you submit a real-name verification task, you must upload a Base64-encoded image of the real-name verification material. The original image must be in JPG or BMP format, and the size of the original image must be 55 KB to 1 MB.
       * > You must call this operation by using the POST method. Otherwise, the call fails. If you use an SDK to call this operation, set the method parameter of the request object to POST.
       *
       * @param request SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialRequest
       * @return SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialResponse
       */
      Models::SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialResponse saveTaskForSubmittingDomainRealNameVerificationByIdentityCredential(const Models::SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialRequest &request);

      /**
       * @summary Saves the real-name verification information for a domain name based on a registrant profile.
       *
       * @param request SaveTaskForSubmittingDomainRealNameVerificationByRegistrantProfileIDRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveTaskForSubmittingDomainRealNameVerificationByRegistrantProfileIDResponse
       */
      Models::SaveTaskForSubmittingDomainRealNameVerificationByRegistrantProfileIDResponse saveTaskForSubmittingDomainRealNameVerificationByRegistrantProfileIDWithOptions(const Models::SaveTaskForSubmittingDomainRealNameVerificationByRegistrantProfileIDRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Saves the real-name verification information for a domain name based on a registrant profile.
       *
       * @param request SaveTaskForSubmittingDomainRealNameVerificationByRegistrantProfileIDRequest
       * @return SaveTaskForSubmittingDomainRealNameVerificationByRegistrantProfileIDResponse
       */
      Models::SaveTaskForSubmittingDomainRealNameVerificationByRegistrantProfileIDResponse saveTaskForSubmittingDomainRealNameVerificationByRegistrantProfileID(const Models::SaveTaskForSubmittingDomainRealNameVerificationByRegistrantProfileIDRequest &request);

      /**
       * @summary Submits a batch task to update registrant contact information by using contact details and identity credentials, and requires the corresponding credentials to be provided.
       *
       * @description You can call the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) operation to query the task execution result.
       *
       * @param request SaveTaskForUpdatingRegistrantInfoByIdentityCredentialRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveTaskForUpdatingRegistrantInfoByIdentityCredentialResponse
       */
      Models::SaveTaskForUpdatingRegistrantInfoByIdentityCredentialResponse saveTaskForUpdatingRegistrantInfoByIdentityCredentialWithOptions(const Models::SaveTaskForUpdatingRegistrantInfoByIdentityCredentialRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a batch task to update registrant contact information by using contact details and identity credentials, and requires the corresponding credentials to be provided.
       *
       * @description You can call the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.html) operation to query the task execution result.
       *
       * @param request SaveTaskForUpdatingRegistrantInfoByIdentityCredentialRequest
       * @return SaveTaskForUpdatingRegistrantInfoByIdentityCredentialResponse
       */
      Models::SaveTaskForUpdatingRegistrantInfoByIdentityCredentialResponse saveTaskForUpdatingRegistrantInfoByIdentityCredential(const Models::SaveTaskForUpdatingRegistrantInfoByIdentityCredentialRequest &request);

      /**
       * @summary Submits a task to modify registrant contact information by using a domain name registrant profile ID.
       *
       * @description To query the task execution result, call the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.htm?spm=a2c4g.11186623.0.0.33f47edeV0nkFx) operation. After the modification, the registrant contact information matches the profile information. If real-name verification is mandatory for the domain name, the domain name enters the real-name verification success state after the modification succeeds.
       *
       * @param request SaveTaskForUpdatingRegistrantInfoByRegistrantProfileIDRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveTaskForUpdatingRegistrantInfoByRegistrantProfileIDResponse
       */
      Models::SaveTaskForUpdatingRegistrantInfoByRegistrantProfileIDResponse saveTaskForUpdatingRegistrantInfoByRegistrantProfileIDWithOptions(const Models::SaveTaskForUpdatingRegistrantInfoByRegistrantProfileIDRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a task to modify registrant contact information by using a domain name registrant profile ID.
       *
       * @description To query the task execution result, call the [QueryTaskDetailList](https://help.aliyun.com/document_detail/67710.htm?spm=a2c4g.11186623.0.0.33f47edeV0nkFx) operation. After the modification, the registrant contact information matches the profile information. If real-name verification is mandatory for the domain name, the domain name enters the real-name verification success state after the modification succeeds.
       *
       * @param request SaveTaskForUpdatingRegistrantInfoByRegistrantProfileIDRequest
       * @return SaveTaskForUpdatingRegistrantInfoByRegistrantProfileIDResponse
       */
      Models::SaveTaskForUpdatingRegistrantInfoByRegistrantProfileIDResponse saveTaskForUpdatingRegistrantInfoByRegistrantProfileID(const Models::SaveTaskForUpdatingRegistrantInfoByRegistrantProfileIDRequest &request);

      /**
       * @summary Scrolls through a list of domain names.
       *
       * @description For users who hold a large number of domain names, querying the domain name list may result in slow API responses. To address this, Alibaba Cloud provides a scroll-based iteration feature for domain name lists. When you call this operation for the first time, you must specify the query conditions but omit the scrollId parameter. The operation returns a scrollId and no data. For subsequent queries, you must specify the scrollId obtained from the previous request. Query conditions specified in subsequent requests do not take effect, and the query conditions from the first request are used.
       *
       * @param request ScrollDomainListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ScrollDomainListResponse
       */
      Models::ScrollDomainListResponse scrollDomainListWithOptions(const Models::ScrollDomainListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Scrolls through a list of domain names.
       *
       * @description For users who hold a large number of domain names, querying the domain name list may result in slow API responses. To address this, Alibaba Cloud provides a scroll-based iteration feature for domain name lists. When you call this operation for the first time, you must specify the query conditions but omit the scrollId parameter. The operation returns a scrollId and no data. For subsequent queries, you must specify the scrollId obtained from the previous request. Query conditions specified in subsequent requests do not take effect, and the query conditions from the first request are used.
       *
       * @param request ScrollDomainListRequest
       * @return ScrollDomainListResponse
       */
      Models::ScrollDomainListResponse scrollDomainList(const Models::ScrollDomainListRequest &request);

      /**
       * @summary Sets the default domain name registrant profile.
       *
       * @param request SetDefaultRegistrantProfileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetDefaultRegistrantProfileResponse
       */
      Models::SetDefaultRegistrantProfileResponse setDefaultRegistrantProfileWithOptions(const Models::SetDefaultRegistrantProfileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the default domain name registrant profile.
       *
       * @param request SetDefaultRegistrantProfileRequest
       * @return SetDefaultRegistrantProfileResponse
       */
      Models::SetDefaultRegistrantProfileResponse setDefaultRegistrantProfile(const Models::SetDefaultRegistrantProfileRequest &request);

      /**
       * @summary Sets or cancels auto-renewal for a domain name.
       *
       * @description This operation currently supports only domain names registered on the China site (aliyun.com).
       * **Before using this operation, make sure that you fully understand the billing method and [pricing](https://wanwang.aliyun.com/help/price.html?spm=5176.22941859.J_9989412330.10.68a51838KnzTeD) of domain name services.**
       *
       * @param request SetupDomainAutoRenewRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetupDomainAutoRenewResponse
       */
      Models::SetupDomainAutoRenewResponse setupDomainAutoRenewWithOptions(const Models::SetupDomainAutoRenewRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets or cancels auto-renewal for a domain name.
       *
       * @description This operation currently supports only domain names registered on the China site (aliyun.com).
       * **Before using this operation, make sure that you fully understand the billing method and [pricing](https://wanwang.aliyun.com/help/price.html?spm=5176.22941859.J_9989412330.10.68a51838KnzTeD) of domain name services.**
       *
       * @param request SetupDomainAutoRenewRequest
       * @return SetupDomainAutoRenewResponse
       */
      Models::SetupDomainAutoRenewResponse setupDomainAutoRenew(const Models::SetupDomainAutoRenewRequest &request);

      /**
       * @summary Submits materials for special domain name services.
       *
       * @param request SubmitDomainSpecialBizCredentialsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitDomainSpecialBizCredentialsResponse
       */
      Models::SubmitDomainSpecialBizCredentialsResponse submitDomainSpecialBizCredentialsWithOptions(const Models::SubmitDomainSpecialBizCredentialsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits materials for special domain name services.
       *
       * @param request SubmitDomainSpecialBizCredentialsRequest
       * @return SubmitDomainSpecialBizCredentialsResponse
       */
      Models::SubmitDomainSpecialBizCredentialsResponse submitDomainSpecialBizCredentials(const Models::SubmitDomainSpecialBizCredentialsRequest &request);

      /**
       * @summary Sends an email to authenticate the mailbox.
       *
       * @description After receiving the verification email, you must log on to your mailbox and complete the verification within 3 days. If the verification email has expired, you can call the [ResendEmailVerification](https://help.aliyun.com/document_detail/67734.html) operation to resend the verification email.
       *
       * @param request SubmitEmailVerificationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitEmailVerificationResponse
       */
      Models::SubmitEmailVerificationResponse submitEmailVerificationWithOptions(const Models::SubmitEmailVerificationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends an email to authenticate the mailbox.
       *
       * @description After receiving the verification email, you must log on to your mailbox and complete the verification within 3 days. If the verification email has expired, you can call the [ResendEmailVerification](https://help.aliyun.com/document_detail/67734.html) operation to resend the verification email.
       *
       * @param request SubmitEmailVerificationRequest
       * @return SubmitEmailVerificationResponse
       */
      Models::SubmitEmailVerificationResponse submitEmailVerification(const Models::SubmitEmailVerificationRequest &request);

      /**
       * @summary Submits self-service business audit information.
       *
       * @param request SubmitOperationAuditInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitOperationAuditInfoResponse
       */
      Models::SubmitOperationAuditInfoResponse submitOperationAuditInfoWithOptions(const Models::SubmitOperationAuditInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits self-service business audit information.
       *
       * @param request SubmitOperationAuditInfoRequest
       * @return SubmitOperationAuditInfoResponse
       */
      Models::SubmitOperationAuditInfoResponse submitOperationAuditInfo(const Models::SubmitOperationAuditInfoRequest &request);

      /**
       * @summary Submits the certificate materials pending review for self-service operations.
       *
       * @param request SubmitOperationCredentialsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitOperationCredentialsResponse
       */
      Models::SubmitOperationCredentialsResponse submitOperationCredentialsWithOptions(const Models::SubmitOperationCredentialsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits the certificate materials pending review for self-service operations.
       *
       * @param request SubmitOperationCredentialsRequest
       * @return SubmitOperationCredentialsResponse
       */
      Models::SubmitOperationCredentialsResponse submitOperationCredentials(const Models::SubmitOperationCredentialsRequest &request);

      /**
       * @summary Calls TransferInCheckMailToken to validate the email token of the domain name registrant.
       *
       * @param request TransferInCheckMailTokenRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TransferInCheckMailTokenResponse
       */
      Models::TransferInCheckMailTokenResponse transferInCheckMailTokenWithOptions(const Models::TransferInCheckMailTokenRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Calls TransferInCheckMailToken to validate the email token of the domain name registrant.
       *
       * @param request TransferInCheckMailTokenRequest
       * @return TransferInCheckMailTokenResponse
       */
      Models::TransferInCheckMailTokenResponse transferInCheckMailToken(const Models::TransferInCheckMailTokenRequest &request);

      /**
       * @summary Re-enters the transfer password for a domain name transfer-in.
       *
       * @param request TransferInReenterTransferAuthorizationCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TransferInReenterTransferAuthorizationCodeResponse
       */
      Models::TransferInReenterTransferAuthorizationCodeResponse transferInReenterTransferAuthorizationCodeWithOptions(const Models::TransferInReenterTransferAuthorizationCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Re-enters the transfer password for a domain name transfer-in.
       *
       * @param request TransferInReenterTransferAuthorizationCodeRequest
       * @return TransferInReenterTransferAuthorizationCodeResponse
       */
      Models::TransferInReenterTransferAuthorizationCodeResponse transferInReenterTransferAuthorizationCode(const Models::TransferInReenterTransferAuthorizationCodeRequest &request);

      /**
       * @summary Performs email verification for a domain name transfer-in.
       *
       * @description The system automatically retrieves the registrant\\"s email address from WHOIS. If the email address is incorrect or cannot be retrieved, the system will re-scrape the WHOIS email address.
       *
       * @param request TransferInRefetchWhoisEmailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TransferInRefetchWhoisEmailResponse
       */
      Models::TransferInRefetchWhoisEmailResponse transferInRefetchWhoisEmailWithOptions(const Models::TransferInRefetchWhoisEmailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs email verification for a domain name transfer-in.
       *
       * @description The system automatically retrieves the registrant\\"s email address from WHOIS. If the email address is incorrect or cannot be retrieved, the system will re-scrape the WHOIS email address.
       *
       * @param request TransferInRefetchWhoisEmailRequest
       * @return TransferInRefetchWhoisEmailResponse
       */
      Models::TransferInRefetchWhoisEmailResponse transferInRefetchWhoisEmail(const Models::TransferInRefetchWhoisEmailRequest &request);

      /**
       * @summary Resends the verification email for a domain name transfer-in.
       *
       * @param request TransferInResendMailTokenRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TransferInResendMailTokenResponse
       */
      Models::TransferInResendMailTokenResponse transferInResendMailTokenWithOptions(const Models::TransferInResendMailTokenRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resends the verification email for a domain name transfer-in.
       *
       * @param request TransferInResendMailTokenRequest
       * @return TransferInResendMailTokenResponse
       */
      Models::TransferInResendMailTokenResponse transferInResendMailToken(const Models::TransferInResendMailTokenRequest &request);

      /**
       * @summary Sets domain names in a group. If you use file upload to replace more than 1,000 domain names in a group, the operation is asynchronous and you must wait for the system to process the request before you can view the results.
       *
       * @param request UpdateDomainToDomainGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDomainToDomainGroupResponse
       */
      Models::UpdateDomainToDomainGroupResponse updateDomainToDomainGroupWithOptions(const Models::UpdateDomainToDomainGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets domain names in a group. If you use file upload to replace more than 1,000 domain names in a group, the operation is asynchronous and you must wait for the system to process the request before you can view the results.
       *
       * @param request UpdateDomainToDomainGroupRequest
       * @return UpdateDomainToDomainGroupResponse
       */
      Models::UpdateDomainToDomainGroupResponse updateDomainToDomainGroup(const Models::UpdateDomainToDomainGroupRequest &request);

      /**
       * @summary Whether some parameters are required depends on the requirements of the domain name registry. This API validates the compliance and validity of the input parameters and does not perform validation against actual domain information.
       *
       * @param request VerifyContactFieldRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return VerifyContactFieldResponse
       */
      Models::VerifyContactFieldResponse verifyContactFieldWithOptions(const Models::VerifyContactFieldRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Whether some parameters are required depends on the requirements of the domain name registry. This API validates the compliance and validity of the input parameters and does not perform validation against actual domain information.
       *
       * @param request VerifyContactFieldRequest
       * @return VerifyContactFieldResponse
       */
      Models::VerifyContactFieldResponse verifyContactField(const Models::VerifyContactFieldRequest &request);

      /**
       * @summary Submits an email verification.
       *
       * @param request VerifyEmailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return VerifyEmailResponse
       */
      Models::VerifyEmailResponse verifyEmailWithOptions(const Models::VerifyEmailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits an email verification.
       *
       * @param request VerifyEmailRequest
       * @return VerifyEmailResponse
       */
      Models::VerifyEmailResponse verifyEmail(const Models::VerifyEmailRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Domain20180129
#endif
