// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_DTSAI20260401_HPP_
#define ALIBABACLOUD_DTSAI20260401_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/DtsAI20260401Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <darabonba/Runtime.hpp>
#include <map>
#include <alibabacloud/DtsAI20260401.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DtsAI20260401
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);

      Darabonba::Json _postOSSObject(const string &bucketName, const Darabonba::Json &form, const Darabonba::RuntimeOptions &runtime);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Grants authorization for clients to upload files directly to the specified bucket and object key, and then use the object URL as OssFileUrl to create a parsing task.
       *
       * @param request AuthorizeFileUploadRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AuthorizeFileUploadResponse
       */
      Models::AuthorizeFileUploadResponse authorizeFileUploadWithOptions(const Models::AuthorizeFileUploadRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Grants authorization for clients to upload files directly to the specified bucket and object key, and then use the object URL as OssFileUrl to create a parsing task.
       *
       * @param request AuthorizeFileUploadRequest
       * @return AuthorizeFileUploadResponse
       */
      Models::AuthorizeFileUploadResponse authorizeFileUpload(const Models::AuthorizeFileUploadRequest &request);

      /**
       * @summary Creates a document parsing task.
       *
       * @description - Region: Only the China (Beijing) region is supported.
       * - Billing: Free to use during the public preview. No fees are charged.
       *
       * @param tmpReq CreateDocParserJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDocParserJobResponse
       */
      Models::CreateDocParserJobResponse createDocParserJobWithOptions(const Models::CreateDocParserJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a document parsing task.
       *
       * @description - Region: Only the China (Beijing) region is supported.
       * - Billing: Free to use during the public preview. No fees are charged.
       *
       * @param request CreateDocParserJobRequest
       * @return CreateDocParserJobResponse
       */
      Models::CreateDocParserJobResponse createDocParserJob(const Models::CreateDocParserJobRequest &request);

      Models::CreateDocParserJobResponse createDocParserJobAdvance(const Models::CreateDocParserJobAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the result of a document parsing task.
       *
       * @description - Region: Only the China (Beijing) region is supported.
       * - Billing: Free to use during the public preview. No fees are charged.
       * - Call the DescribeDocParserJobResult operation to retrieve the parsing result of a document parsing task. Call this operation only after the DescribeDocParserJobStatus operation returns success for the Status parameter. The task result is retained for 72 hours and cannot be retrieved after it expires.
       *
       * @param request DescribeDocParserJobResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDocParserJobResultResponse
       */
      Models::DescribeDocParserJobResultResponse describeDocParserJobResultWithOptions(const Models::DescribeDocParserJobResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the result of a document parsing task.
       *
       * @description - Region: Only the China (Beijing) region is supported.
       * - Billing: Free to use during the public preview. No fees are charged.
       * - Call the DescribeDocParserJobResult operation to retrieve the parsing result of a document parsing task. Call this operation only after the DescribeDocParserJobStatus operation returns success for the Status parameter. The task result is retained for 72 hours and cannot be retrieved after it expires.
       *
       * @param request DescribeDocParserJobResultRequest
       * @return DescribeDocParserJobResultResponse
       */
      Models::DescribeDocParserJobResultResponse describeDocParserJobResult(const Models::DescribeDocParserJobResultRequest &request);

      /**
       * @summary Queries the status of a document parsing task.
       *
       * @description - Region: Only China (Beijing) is supported.
       * - Billing: Free of charge during the public preview.
       *
       * @param request DescribeDocParserJobStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDocParserJobStatusResponse
       */
      Models::DescribeDocParserJobStatusResponse describeDocParserJobStatusWithOptions(const Models::DescribeDocParserJobStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status of a document parsing task.
       *
       * @description - Region: Only China (Beijing) is supported.
       * - Billing: Free of charge during the public preview.
       *
       * @param request DescribeDocParserJobStatusRequest
       * @return DescribeDocParserJobStatusResponse
       */
      Models::DescribeDocParserJobStatusResponse describeDocParserJobStatus(const Models::DescribeDocParserJobStatusRequest &request);

      /**
       * @summary Retrieves web page content.
       *
       * @description - Region: Only China North 2 (Beijing) is supported.
       * - Billing: Free during the public preview. No fees are charged.
       * General notes:
       * - WebFetch and WebSearch are AI-based automated information retrieval tools. Search keywords, target web pages, and content extraction results are automatically generated and processed by DTS based on your instructions. Understanding deviations, omissions, or errors may occur. 
       * - The information returned by these two features is sourced from third-party public networks. DTS does not verify, review, or endorse this information. The content does not represent the views or positions of DTS. The original sources are responsible for its authenticity, accuracy, completeness, timeliness, and legality. 
       * - DTS makes no express or implied warranties regarding the accuracy, completeness, timeliness, legality, security, or fitness for a particular purpose of the search and collection results. DTS also does not guarantee that the service will always be available, uninterrupted, or error-free. 
       * - You must evaluate and bear the risks of using the results. Before using the results for decision-making, citation, public release, commercial use, or other scenarios, verify the content and comply with relevant laws, regulations, and the terms and intellectual property requirements of third-party websites. You are solely responsible for any losses or disputes arising from the use of the results.
       * - The results do not constitute professional advice or recommendations in fields such as law, medicine, finance, or investment. For important matters, consult qualified professionals.
       *
       * @param tmpReq WebFetchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return WebFetchResponse
       */
      Models::WebFetchResponse webFetchWithOptions(const Models::WebFetchRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves web page content.
       *
       * @description - Region: Only China North 2 (Beijing) is supported.
       * - Billing: Free during the public preview. No fees are charged.
       * General notes:
       * - WebFetch and WebSearch are AI-based automated information retrieval tools. Search keywords, target web pages, and content extraction results are automatically generated and processed by DTS based on your instructions. Understanding deviations, omissions, or errors may occur. 
       * - The information returned by these two features is sourced from third-party public networks. DTS does not verify, review, or endorse this information. The content does not represent the views or positions of DTS. The original sources are responsible for its authenticity, accuracy, completeness, timeliness, and legality. 
       * - DTS makes no express or implied warranties regarding the accuracy, completeness, timeliness, legality, security, or fitness for a particular purpose of the search and collection results. DTS also does not guarantee that the service will always be available, uninterrupted, or error-free. 
       * - You must evaluate and bear the risks of using the results. Before using the results for decision-making, citation, public release, commercial use, or other scenarios, verify the content and comply with relevant laws, regulations, and the terms and intellectual property requirements of third-party websites. You are solely responsible for any losses or disputes arising from the use of the results.
       * - The results do not constitute professional advice or recommendations in fields such as law, medicine, finance, or investment. For important matters, consult qualified professionals.
       *
       * @param request WebFetchRequest
       * @return WebFetchResponse
       */
      Models::WebFetchResponse webFetch(const Models::WebFetchRequest &request);

      /**
       * @summary Searches the web.
       *
       * @description - Region: Only China North 2 (Beijing) is supported.
       * - Billing: Free to use during the public preview. No fees are charged.
       * - SLA: This feature is not covered by the Data Transmission Service (DTS) Service-Level Agreement (SLA) protocol.
       * General notes:
       * - WebFetch and WebSearch are AI-based automated information retrieval tools. Search keywords, target web pages, and content extraction results are automatically generated and processed by DTS based on your instructions. Deviations, omissions, or errors in understanding may occur. 
       * - The information returned by both features is sourced from the public third-party web. DTS does not verify, review, or endorse this information. The content does not represent the views or positions of DTS. The original sources are responsible for its authenticity, accuracy, completeness, timeliness, and legality. 
       * - DTS makes no express or implied warranties regarding the accuracy, completeness, timeliness, legality, security, or fitness for a particular purpose of the search and collection results. DTS also does not guarantee that the service will always be available, uninterrupted, or error-free. 
       * - You must independently evaluate and assume the risks of using the results. Before using the results for decision-making, citation, public release, or commercial purposes, verify the content and comply with relevant laws, regulations, and the terms and intellectual property requirements of third-party websites. You are solely responsible for any losses or disputes arising from the use of the results.
       * - The results do not constitute professional advice or recommendations in fields such as law, medicine, finance, or investment. For important matters, consult qualified professionals.
       *
       * @param tmpReq WebSearchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return WebSearchResponse
       */
      Models::WebSearchResponse webSearchWithOptions(const Models::WebSearchRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Searches the web.
       *
       * @description - Region: Only China North 2 (Beijing) is supported.
       * - Billing: Free to use during the public preview. No fees are charged.
       * - SLA: This feature is not covered by the Data Transmission Service (DTS) Service-Level Agreement (SLA) protocol.
       * General notes:
       * - WebFetch and WebSearch are AI-based automated information retrieval tools. Search keywords, target web pages, and content extraction results are automatically generated and processed by DTS based on your instructions. Deviations, omissions, or errors in understanding may occur. 
       * - The information returned by both features is sourced from the public third-party web. DTS does not verify, review, or endorse this information. The content does not represent the views or positions of DTS. The original sources are responsible for its authenticity, accuracy, completeness, timeliness, and legality. 
       * - DTS makes no express or implied warranties regarding the accuracy, completeness, timeliness, legality, security, or fitness for a particular purpose of the search and collection results. DTS also does not guarantee that the service will always be available, uninterrupted, or error-free. 
       * - You must independently evaluate and assume the risks of using the results. Before using the results for decision-making, citation, public release, or commercial purposes, verify the content and comply with relevant laws, regulations, and the terms and intellectual property requirements of third-party websites. You are solely responsible for any losses or disputes arising from the use of the results.
       * - The results do not constitute professional advice or recommendations in fields such as law, medicine, finance, or investment. For important matters, consult qualified professionals.
       *
       * @param request WebSearchRequest
       * @return WebSearchResponse
       */
      Models::WebSearchResponse webSearch(const Models::WebSearchRequest &request);

      Darabonba::Json _uploadOSSObject(const string &bucketName, const Darabonba::Json &form, const bool &useAccelerate, const Darabonba::RuntimeOptions &runtime);
  };
} // namespace AlibabaCloud
} // namespace DtsAI20260401
#endif
