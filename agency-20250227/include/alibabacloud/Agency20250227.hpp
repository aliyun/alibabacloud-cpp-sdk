// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_AGENCY20250227_HPP_
#define ALIBABACLOUD_AGENCY20250227_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Agency20250227Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Agency20250227.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Agency20250227
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Creates a customer note.
       *
       * @param request CustomerNoteCreateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CustomerNoteCreateResponse
       */
      Models::CustomerNoteCreateResponse customerNoteCreateWithOptions(const Models::CustomerNoteCreateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a customer note.
       *
       * @param request CustomerNoteCreateRequest
       * @return CustomerNoteCreateResponse
       */
      Models::CustomerNoteCreateResponse customerNoteCreate(const Models::CustomerNoteCreateRequest &request);

      /**
       * @summary Updates a customer note.
       *
       * @param request CustomerNoteEditRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CustomerNoteEditResponse
       */
      Models::CustomerNoteEditResponse customerNoteEditWithOptions(const Models::CustomerNoteEditRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a customer note.
       *
       * @param request CustomerNoteEditRequest
       * @return CustomerNoteEditResponse
       */
      Models::CustomerNoteEditResponse customerNoteEdit(const Models::CustomerNoteEditRequest &request);

      /**
       * @summary Queries the list of customer notes by using paging.
       *
       * @param request CustomerNoteListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CustomerNoteListResponse
       */
      Models::CustomerNoteListResponse customerNoteListWithOptions(const Models::CustomerNoteListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of customer notes by using paging.
       *
       * @param request CustomerNoteListRequest
       * @return CustomerNoteListResponse
       */
      Models::CustomerNoteListResponse customerNoteList(const Models::CustomerNoteListRequest &request);

      /**
       * @summary Queries the details of a customer note.
       *
       * @param request CustomerNoteListDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CustomerNoteListDetailResponse
       */
      Models::CustomerNoteListDetailResponse customerNoteListDetailWithOptions(const Models::CustomerNoteListDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a customer note.
       *
       * @param request CustomerNoteListDetailRequest
       * @return CustomerNoteListDetailResponse
       */
      Models::CustomerNoteListDetailResponse customerNoteListDetail(const Models::CustomerNoteListDetailRequest &request);

      /**
       * @summary Queries the bill export file for a specific billing cycle of a domestic partner and pushes the file to the OSS bucket specified by the partner.
       *
       * @description 1. You must call this operation by using an Alibaba Cloud account (Alibaba Cloud UID).
       * 2. The caller must be a valid ecosystem distribution partner.
       * 3. If you call this operation multiple times for the same billing cycle within the minimum interval (8 hours by default), the system returns the previously generated file and does not export it again.
       * 4. If a generated file is matched for a historical billing cycle (3 months by default), the system reuses the file and does not export it again.
       * 5. Billing cycle range: Only billing cycles within a specific number of recent months (12 months by default) are supported.
       *
       * @param request GetBillDetailFileListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBillDetailFileListResponse
       */
      Models::GetBillDetailFileListResponse getBillDetailFileListWithOptions(const Models::GetBillDetailFileListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the bill export file for a specific billing cycle of a domestic partner and pushes the file to the OSS bucket specified by the partner.
       *
       * @description 1. You must call this operation by using an Alibaba Cloud account (Alibaba Cloud UID).
       * 2. The caller must be a valid ecosystem distribution partner.
       * 3. If you call this operation multiple times for the same billing cycle within the minimum interval (8 hours by default), the system returns the previously generated file and does not export it again.
       * 4. If a generated file is matched for a historical billing cycle (3 months by default), the system reuses the file and does not export it again.
       * 5. Billing cycle range: Only billing cycles within a specific number of recent months (12 months by default) are supported.
       *
       * @param request GetBillDetailFileListRequest
       * @return GetBillDetailFileListResponse
       */
      Models::GetBillDetailFileListResponse getBillDetailFileList(const Models::GetBillDetailFileListRequest &request);

      /**
       * @summary Queries the commission details of a partner.
       *
       * @param request GetCommissionDetailFileListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCommissionDetailFileListResponse
       */
      Models::GetCommissionDetailFileListResponse getCommissionDetailFileListWithOptions(const Models::GetCommissionDetailFileListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the commission details of a partner.
       *
       * @param request GetCommissionDetailFileListRequest
       * @return GetCommissionDetailFileListResponse
       */
      Models::GetCommissionDetailFileListResponse getCommissionDetailFileList(const Models::GetCommissionDetailFileListRequest &request);

      /**
       * @summary Queries the basic details of a customer (basic information block).
       *
       * @param request GetCustomerBasicDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCustomerBasicDetailResponse
       */
      Models::GetCustomerBasicDetailResponse getCustomerBasicDetailWithOptions(const Models::GetCustomerBasicDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the basic details of a customer (basic information block).
       *
       * @param request GetCustomerBasicDetailRequest
       * @return GetCustomerBasicDetailResponse
       */
      Models::GetCustomerBasicDetailResponse getCustomerBasicDetail(const Models::GetCustomerBasicDetailRequest &request);

      /**
       * @summary Queries the customer invitations for a registration record.
       *
       * @param request GetCustomerInvitationListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCustomerInvitationListResponse
       */
      Models::GetCustomerInvitationListResponse getCustomerInvitationListWithOptions(const Models::GetCustomerInvitationListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the customer invitations for a registration record.
       *
       * @param request GetCustomerInvitationListRequest
       * @return GetCustomerInvitationListResponse
       */
      Models::GetCustomerInvitationListResponse getCustomerInvitationList(const Models::GetCustomerInvitationListRequest &request);

      /**
       * @summary Performs a paging query to retrieve the customers associated with a partner.
       *
       * @param tmpReq GetCustomerListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCustomerListResponse
       */
      Models::GetCustomerListResponse getCustomerListWithOptions(const Models::GetCustomerListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query to retrieve the customers associated with a partner.
       *
       * @param request GetCustomerListRequest
       * @return GetCustomerListResponse
       */
      Models::GetCustomerListResponse getCustomerList(const Models::GetCustomerListRequest &request);

      /**
       * @summary Queries partner customer acquisition orders.
       *
       * @param tmpReq GetCustomerOrderListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCustomerOrderListResponse
       */
      Models::GetCustomerOrderListResponse getCustomerOrderListWithOptions(const Models::GetCustomerOrderListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries partner customer acquisition orders.
       *
       * @param request GetCustomerOrderListRequest
       * @return GetCustomerOrderListResponse
       */
      Models::GetCustomerOrderListResponse getCustomerOrderList(const Models::GetCustomerOrderListRequest &request);

      /**
       * @summary Queries a list of customer registration records by using paging.
       *
       * @param request GetCustomerReportListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCustomerReportListResponse
       */
      Models::GetCustomerReportListResponse getCustomerReportListWithOptions(const Models::GetCustomerReportListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of customer registration records by using paging.
       *
       * @param request GetCustomerReportListRequest
       * @return GetCustomerReportListResponse
       */
      Models::GetCustomerReportListResponse getCustomerReportList(const Models::GetCustomerReportListRequest &request);

      /**
       * @summary Downloads the commission details of international partners.
       *
       * @description Ensure that the current caller account is a T1 distribution partner. 
       * <notice>Available only on the international site.</notice>
       *
       * @param request GetIntlCommissionDetailFileListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetIntlCommissionDetailFileListResponse
       */
      Models::GetIntlCommissionDetailFileListResponse getIntlCommissionDetailFileListWithOptions(const Models::GetIntlCommissionDetailFileListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Downloads the commission details of international partners.
       *
       * @description Ensure that the current caller account is a T1 distribution partner. 
       * <notice>Available only on the international site.</notice>
       *
       * @param request GetIntlCommissionDetailFileListRequest
       * @return GetIntlCommissionDetailFileListResponse
       */
      Models::GetIntlCommissionDetailFileListResponse getIntlCommissionDetailFileList(const Models::GetIntlCommissionDetailFileListRequest &request);

      /**
       * @summary Performs a paging query to retrieve the list of released customers for a partner.
       *
       * @param request GetReleasedCustomerListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetReleasedCustomerListResponse
       */
      Models::GetReleasedCustomerListResponse getReleasedCustomerListWithOptions(const Models::GetReleasedCustomerListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query to retrieve the list of released customers for a partner.
       *
       * @param request GetReleasedCustomerListRequest
       * @return GetReleasedCustomerListResponse
       */
      Models::GetReleasedCustomerListResponse getReleasedCustomerList(const Models::GetReleasedCustomerListRequest &request);

      /**
       * @summary Queries the partner renewal rate.
       *
       * @param request GetRenewalRateListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRenewalRateListResponse
       */
      Models::GetRenewalRateListResponse getRenewalRateListWithOptions(const Models::GetRenewalRateListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the partner renewal rate.
       *
       * @param request GetRenewalRateListRequest
       * @return GetRenewalRateListResponse
       */
      Models::GetRenewalRateListResponse getRenewalRateList(const Models::GetRenewalRateListRequest &request);

      /**
       * @summary Queries the list of secondary distributors.
       *
       * @param request GetSubPartnerListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSubPartnerListResponse
       */
      Models::GetSubPartnerListResponse getSubPartnerListWithOptions(const Models::GetSubPartnerListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of secondary distributors.
       *
       * @param request GetSubPartnerListRequest
       * @return GetSubPartnerListResponse
       */
      Models::GetSubPartnerListResponse getSubPartnerList(const Models::GetSubPartnerListRequest &request);

      /**
       * @summary Queries channel expansion orders.
       *
       * @param tmpReq GetSubPartnerOrderListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSubPartnerOrderListResponse
       */
      Models::GetSubPartnerOrderListResponse getSubPartnerOrderListWithOptions(const Models::GetSubPartnerOrderListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries channel expansion orders.
       *
       * @param request GetSubPartnerOrderListRequest
       * @return GetSubPartnerOrderListResponse
       */
      Models::GetSubPartnerOrderListResponse getSubPartnerOrderList(const Models::GetSubPartnerOrderListRequest &request);

      /**
       * @summary Queries the details of an intelligence group by group ID. The group ID is grouped by customer UID and can be queried from the intelligence list API.
       *
       * @param request IntelligenceDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return IntelligenceDetailResponse
       */
      Models::IntelligenceDetailResponse intelligenceDetailWithOptions(const Models::IntelligenceDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an intelligence group by group ID. The group ID is grouped by customer UID and can be queried from the intelligence list API.
       *
       * @param request IntelligenceDetailRequest
       * @return IntelligenceDetailResponse
       */
      Models::IntelligenceDetailResponse intelligenceDetail(const Models::IntelligenceDetailRequest &request);

      /**
       * @summary Submits batch feedback for intelligence groups.
       *
       * @param request IntelligenceFeedbackRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return IntelligenceFeedbackResponse
       */
      Models::IntelligenceFeedbackResponse intelligenceFeedbackWithOptions(const Models::IntelligenceFeedbackRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits batch feedback for intelligence groups.
       *
       * @param request IntelligenceFeedbackRequest
       * @return IntelligenceFeedbackResponse
       */
      Models::IntelligenceFeedbackResponse intelligenceFeedback(const Models::IntelligenceFeedbackRequest &request);

      /**
       * @summary Queries the intelligence records grouped by customer.
       *
       * @param tmpReq IntelligenceListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return IntelligenceListResponse
       */
      Models::IntelligenceListResponse intelligenceListWithOptions(const Models::IntelligenceListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the intelligence records grouped by customer.
       *
       * @param request IntelligenceListRequest
       * @return IntelligenceListResponse
       */
      Models::IntelligenceListResponse intelligenceList(const Models::IntelligenceListRequest &request);

      /**
       * @summary Queries the processing records of a lead group by group ID. The records are sorted in descending order of feedback time.
       *
       * @param request IntelligenceProcessRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return IntelligenceProcessRecordsResponse
       */
      Models::IntelligenceProcessRecordsResponse intelligenceProcessRecordsWithOptions(const Models::IntelligenceProcessRecordsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the processing records of a lead group by group ID. The records are sorted in descending order of feedback time.
       *
       * @param request IntelligenceProcessRecordsRequest
       * @return IntelligenceProcessRecordsResponse
       */
      Models::IntelligenceProcessRecordsResponse intelligenceProcessRecords(const Models::IntelligenceProcessRecordsRequest &request);

      /**
       * @summary Queries the details of a lead based on the lead ID.
       *
       * @param request LeadsDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return LeadsDetailResponse
       */
      Models::LeadsDetailResponse leadsDetailWithOptions(const Models::LeadsDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a lead based on the lead ID.
       *
       * @param request LeadsDetailRequest
       * @return LeadsDetailResponse
       */
      Models::LeadsDetailResponse leadsDetail(const Models::LeadsDetailRequest &request);

      /**
       * @summary Queries the leads list with pagination. A master account can query all leads under the partner, while an employee account can only query leads assigned to that employee.
       *
       * @param request LeadsListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return LeadsListResponse
       */
      Models::LeadsListResponse leadsListWithOptions(const Models::LeadsListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the leads list with pagination. A master account can query all leads under the partner, while an employee account can only query leads assigned to that employee.
       *
       * @param request LeadsListRequest
       * @return LeadsListResponse
       */
      Models::LeadsListResponse leadsList(const Models::LeadsListRequest &request);

      /**
       * @summary Queries the feedback records for a lead by lead ID, sorted in descending order by time.
       *
       * @param request LeadsProcessRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return LeadsProcessRecordsResponse
       */
      Models::LeadsProcessRecordsResponse leadsProcessRecordsWithOptions(const Models::LeadsProcessRecordsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the feedback records for a lead by lead ID, sorted in descending order by time.
       *
       * @param request LeadsProcessRecordsRequest
       * @return LeadsProcessRecordsResponse
       */
      Models::LeadsProcessRecordsResponse leadsProcessRecords(const Models::LeadsProcessRecordsRequest &request);

      /**
       * @summary Queries the registration records of a lead customer based on the lead ID.
       *
       * @param request LeadsReportRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return LeadsReportRecordsResponse
       */
      Models::LeadsReportRecordsResponse leadsReportRecordsWithOptions(const Models::LeadsReportRecordsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the registration records of a lead customer based on the lead ID.
       *
       * @param request LeadsReportRecordsRequest
       * @return LeadsReportRecordsResponse
       */
      Models::LeadsReportRecordsResponse leadsReportRecords(const Models::LeadsReportRecordsRequest &request);

      /**
       * @summary Submits lead feedback information.
       *
       * @param request LeadsSubmitFeedbackRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return LeadsSubmitFeedbackResponse
       */
      Models::LeadsSubmitFeedbackResponse leadsSubmitFeedbackWithOptions(const Models::LeadsSubmitFeedbackRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits lead feedback information.
       *
       * @param request LeadsSubmitFeedbackRequest
       * @return LeadsSubmitFeedbackResponse
       */
      Models::LeadsSubmitFeedbackResponse leadsSubmitFeedback(const Models::LeadsSubmitFeedbackRequest &request);

      /**
       * @summary Performs a paging query on outbound call records and returns information such as call records, call statuses, recording playback URLs, and automatic speech recognition (ASR) transcriptions. Data visibility is controlled based on the caller identity: the primary account can view all partner records, department administrators can view records of their department and sub-departments, and regular employees can view only their own records.
       *
       * @param request OutboundQueryRecordListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OutboundQueryRecordListResponse
       */
      Models::OutboundQueryRecordListResponse outboundQueryRecordListWithOptions(const Models::OutboundQueryRecordListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query on outbound call records and returns information such as call records, call statuses, recording playback URLs, and automatic speech recognition (ASR) transcriptions. Data visibility is controlled based on the caller identity: the primary account can view all partner records, department administrators can view records of their department and sub-departments, and regular employees can view only their own records.
       *
       * @param request OutboundQueryRecordListRequest
       * @return OutboundQueryRecordListResponse
       */
      Models::OutboundQueryRecordListResponse outboundQueryRecordList(const Models::OutboundQueryRecordListRequest &request);

      /**
       * @summary Queries the details of a visit.
       *
       * @param request VisitDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return VisitDetailResponse
       */
      Models::VisitDetailResponse visitDetailWithOptions(const Models::VisitDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a visit.
       *
       * @param request VisitDetailRequest
       * @return VisitDetailResponse
       */
      Models::VisitDetailResponse visitDetail(const Models::VisitDetailRequest &request);

      /**
       * @summary Performs a paged query on the visit list with paging support.
       *
       * @param request VisitListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return VisitListResponse
       */
      Models::VisitListResponse visitListWithOptions(const Models::VisitListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query on the visit list with paging support.
       *
       * @param request VisitListRequest
       * @return VisitListResponse
       */
      Models::VisitListResponse visitList(const Models::VisitListRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Agency20250227
#endif
