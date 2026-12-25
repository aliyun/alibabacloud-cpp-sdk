// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_CLOUDSIEM20241212_HPP_
#define ALIBABACLOUD_CLOUDSIEM20241212_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/CloudSiem20241212Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/CloudSiem20241212.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudSiem20241212
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Cancels a specified conversation turn of the security operations agent and returns the turn status after the cancellation request is processed.
       *
       * @description Cancels a specified conversation turn of the security operations agent. Before calling this operation, call CreateCopilotConversation to create a conversation and obtain the ConversationId. Then, call CreateCopilotChat to initiate a streaming conversation and obtain the TurnId from the response.
       *
       * @param request CancelCopilotTurnRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelCopilotTurnResponse
       */
      Models::CancelCopilotTurnResponse cancelCopilotTurnWithOptions(const Models::CancelCopilotTurnRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels a specified conversation turn of the security operations agent and returns the turn status after the cancellation request is processed.
       *
       * @description Cancels a specified conversation turn of the security operations agent. Before calling this operation, call CreateCopilotConversation to create a conversation and obtain the ConversationId. Then, call CreateCopilotChat to initiate a streaming conversation and obtain the TurnId from the response.
       *
       * @param request CancelCopilotTurnRequest
       * @return CancelCopilotTurnResponse
       */
      Models::CancelCopilotTurnResponse cancelCopilotTurn(const Models::CancelCopilotTurnRequest &request);

      /**
       * @summary Checks version upgrade items.
       *
       * @description Checks the execution status of a specified upgrade item. When you call this operation, you must specify the upgrade item ID (UpgradeItemId). The response includes the checkpoint status (CheckStatus) and check result (CheckResult) of the upgrade item.
       *
       * @param request CheckUpgradeItemRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckUpgradeItemResponse
       */
      Models::CheckUpgradeItemResponse checkUpgradeItemWithOptions(const Models::CheckUpgradeItemRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks version upgrade items.
       *
       * @description Checks the execution status of a specified upgrade item. When you call this operation, you must specify the upgrade item ID (UpgradeItemId). The response includes the checkpoint status (CheckStatus) and check result (CheckResult) of the upgrade item.
       *
       * @param request CheckUpgradeItemRequest
       * @return CheckUpgradeItemResponse
       */
      Models::CheckUpgradeItemResponse checkUpgradeItem(const Models::CheckUpgradeItemRequest &request);

      /**
       * @summary Creates the automatic disposition configuration for users.
       *
       * @description The JsonConfig request parameter is a highly complex JSON configuration. Therefore, we provide a utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request CreateAutoDisposeConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAutoDisposeConfigResponse
       */
      Models::CreateAutoDisposeConfigResponse createAutoDisposeConfigWithOptions(const Models::CreateAutoDisposeConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates the automatic disposition configuration for users.
       *
       * @description The JsonConfig request parameter is a highly complex JSON configuration. Therefore, we provide a utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request CreateAutoDisposeConfigRequest
       * @return CreateAutoDisposeConfigResponse
       */
      Models::CreateAutoDisposeConfigResponse createAutoDisposeConfig(const Models::CreateAutoDisposeConfigRequest &request);

      /**
       * @summary Sends a message to the security operations agent and returns an event stream through Server-Sent Events (SSE). A conversation can be implicitly created in the same request during the first turn.
       *
       * @description Sends a message to a security operations agent conversation and returns the results as a Server-Sent Events (SSE) event stream.
       *
       * @param tmpReq CreateCopilotChatRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCopilotChatResponse
       */
      FutureGenerator<Models::CreateCopilotChatResponse> createCopilotChatWithSSE(const Models::CreateCopilotChatRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a message to the security operations agent and returns an event stream through Server-Sent Events (SSE). A conversation can be implicitly created in the same request during the first turn.
       *
       * @description Sends a message to a security operations agent conversation and returns the results as a Server-Sent Events (SSE) event stream.
       *
       * @param tmpReq CreateCopilotChatRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCopilotChatResponse
       */
      Models::CreateCopilotChatResponse createCopilotChatWithOptions(const Models::CreateCopilotChatRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a message to the security operations agent and returns an event stream through Server-Sent Events (SSE). A conversation can be implicitly created in the same request during the first turn.
       *
       * @description Sends a message to a security operations agent conversation and returns the results as a Server-Sent Events (SSE) event stream.
       *
       * @param request CreateCopilotChatRequest
       * @return CreateCopilotChatResponse
       */
      Models::CreateCopilotChatResponse createCopilotChat(const Models::CreateCopilotChatRequest &request);

      /**
       * @summary Creates a security operations agent session that belongs to the current tenant and owner, and returns the session ID, status, and session configuration.
       *
       * @description Creates a security operations agent session.
       *
       * @param request CreateCopilotConversationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCopilotConversationResponse
       */
      Models::CreateCopilotConversationResponse createCopilotConversationWithOptions(const Models::CreateCopilotConversationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a security operations agent session that belongs to the current tenant and owner, and returns the session ID, status, and session configuration.
       *
       * @description Creates a security operations agent session.
       *
       * @param request CreateCopilotConversationRequest
       * @return CreateCopilotConversationResponse
       */
      Models::CreateCopilotConversationResponse createCopilotConversation(const Models::CreateCopilotConversationRequest &request);

      /**
       * @summary Creates a collector.
       *
       * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00, and no notifications are sent at other times.
       *
       * @param request CreateDataConnectorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataConnectorResponse
       */
      Models::CreateDataConnectorResponse createDataConnectorWithOptions(const Models::CreateDataConnectorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a collector.
       *
       * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00, and no notifications are sent at other times.
       *
       * @param request CreateDataConnectorRequest
       * @return CreateDataConnectorResponse
       */
      Models::CreateDataConnectorResponse createDataConnector(const Models::CreateDataConnectorRequest &request);

      /**
       * @summary Creates a data ingestion policy.
       *
       * @description Creates a data ingestion policy to ingest log data from data sources into threat analysis.
       * Before you begin:
       * 1. Call the CreateDataSource operation to create a data source and obtain the data source ID (DataSourceId).
       * 2. Call the CreateNormalizationRule operation to create a normalization rule and obtain the normalization rule ID (NormalizationRuleId).
       *
       * @param request CreateDataIngestionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataIngestionResponse
       */
      Models::CreateDataIngestionResponse createDataIngestionWithOptions(const Models::CreateDataIngestionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data ingestion policy.
       *
       * @description Creates a data ingestion policy to ingest log data from data sources into threat analysis.
       * Before you begin:
       * 1. Call the CreateDataSource operation to create a data source and obtain the data source ID (DataSourceId).
       * 2. Call the CreateNormalizationRule operation to create a normalization rule and obtain the normalization rule ID (NormalizationRuleId).
       *
       * @param request CreateDataIngestionRequest
       * @return CreateDataIngestionResponse
       */
      Models::CreateDataIngestionResponse createDataIngestion(const Models::CreateDataIngestionRequest &request);

      /**
       * @summary Creates a dataset.
       *
       * @param request CreateDataSetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataSetResponse
       */
      Models::CreateDataSetResponse createDataSetWithOptions(const Models::CreateDataSetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a dataset.
       *
       * @param request CreateDataSetRequest
       * @return CreateDataSetResponse
       */
      Models::CreateDataSetResponse createDataSet(const Models::CreateDataSetRequest &request);

      /**
       * @summary Creates a record in a specified dataset.
       *
       * @description Creates a record in a specified dataset.
       *
       * @param request CreateDataSetRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataSetRecordResponse
       */
      Models::CreateDataSetRecordResponse createDataSetRecordWithOptions(const Models::CreateDataSetRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a record in a specified dataset.
       *
       * @description Creates a record in a specified dataset.
       *
       * @param request CreateDataSetRecordRequest
       * @return CreateDataSetRecordResponse
       */
      Models::CreateDataSetRecordResponse createDataSetRecord(const Models::CreateDataSetRecordRequest &request);

      /**
       * @summary Creates a data source.
       *
       * @description The JsonConfig request parameter involves very complex JSON Configurations. We provide a supporting tool class with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param tmpReq CreateDataSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataSourceResponse
       */
      Models::CreateDataSourceResponse createDataSourceWithOptions(const Models::CreateDataSourceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data source.
       *
       * @description The JsonConfig request parameter involves very complex JSON Configurations. We provide a supporting tool class with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request CreateDataSourceRequest
       * @return CreateDataSourceResponse
       */
      Models::CreateDataSourceResponse createDataSource(const Models::CreateDataSourceRequest &request);

      /**
       * @summary Creates a detection rule.
       *
       * @param request CreateDetectionRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDetectionRuleResponse
       */
      Models::CreateDetectionRuleResponse createDetectionRuleWithOptions(const Models::CreateDetectionRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a detection rule.
       *
       * @param request CreateDetectionRuleRequest
       * @return CreateDetectionRuleResponse
       */
      Models::CreateDetectionRuleResponse createDetectionRule(const Models::CreateDetectionRuleRequest &request);

      /**
       * @summary Creates an export task.
       *
       * @param request CreateExportTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateExportTaskResponse
       */
      Models::CreateExportTaskResponse createExportTaskWithOptions(const Models::CreateExportTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an export task.
       *
       * @param request CreateExportTaskRequest
       * @return CreateExportTaskResponse
       */
      Models::CreateExportTaskResponse createExportTask(const Models::CreateExportTaskRequest &request);

      /**
       * @summary Creates restricted user-side storage.
       *
       * @description The JsonConfig request parameter is a highly complex JSON configuration. To help you configure it, we provide a utility class with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request CreateLogStoreRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateLogStoreResponse
       */
      Models::CreateLogStoreResponse createLogStoreWithOptions(const Models::CreateLogStoreRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates restricted user-side storage.
       *
       * @description The JsonConfig request parameter is a highly complex JSON configuration. To help you configure it, we provide a utility class with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request CreateLogStoreRequest
       * @return CreateLogStoreResponse
       */
      Models::CreateLogStoreResponse createLogStore(const Models::CreateLogStoreRequest &request);

      /**
       * @summary Creates a normalization rule.
       *
       * @description The request parameter JsonConfig is a complex JSON configuration. A supporting utility class is provided to assist with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param tmpReq CreateNormalizationRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNormalizationRuleResponse
       */
      Models::CreateNormalizationRuleResponse createNormalizationRuleWithOptions(const Models::CreateNormalizationRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a normalization rule.
       *
       * @description The request parameter JsonConfig is a complex JSON configuration. A supporting utility class is provided to assist with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request CreateNormalizationRuleRequest
       * @return CreateNormalizationRuleResponse
       */
      Models::CreateNormalizationRuleResponse createNormalizationRule(const Models::CreateNormalizationRuleRequest &request);

      /**
       * @summary Creates a data source.
       *
       * @description The JsonConfig request parameter involves highly complex JSON configurations. To help you configure it, we provide a utility class with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request CreateNormalizationSchemaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNormalizationSchemaResponse
       */
      Models::CreateNormalizationSchemaResponse createNormalizationSchemaWithOptions(const Models::CreateNormalizationSchemaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data source.
       *
       * @description The JsonConfig request parameter involves highly complex JSON configurations. To help you configure it, we provide a utility class with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request CreateNormalizationSchemaRequest
       * @return CreateNormalizationSchemaResponse
       */
      Models::CreateNormalizationSchemaResponse createNormalizationSchema(const Models::CreateNormalizationSchemaRequest &request);

      /**
       * @summary Creates a product.
       *
       * @description The JsonConfig request parameter is a complex JSON configuration. To help you configure it, we provide a utility class with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request CreateProductRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateProductResponse
       */
      Models::CreateProductResponse createProductWithOptions(const Models::CreateProductRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a product.
       *
       * @description The JsonConfig request parameter is a complex JSON configuration. To help you configure it, we provide a utility class with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request CreateProductRequest
       * @return CreateProductResponse
       */
      Models::CreateProductResponse createProduct(const Models::CreateProductRequest &request);

      /**
       * @summary Creates an automated response rule.
       *
       * @description The JsonConfig request parameter is a complex JSON configuration. To help you configure it, a utility class with specific configuration examples is provided. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request CreateResponseRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateResponseRuleResponse
       */
      Models::CreateResponseRuleResponse createResponseRuleWithOptions(const Models::CreateResponseRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an automated response rule.
       *
       * @description The JsonConfig request parameter is a complex JSON configuration. To help you configure it, a utility class with specific configuration examples is provided. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request CreateResponseRuleRequest
       * @return CreateResponseRuleResponse
       */
      Models::CreateResponseRuleResponse createResponseRule(const Models::CreateResponseRuleRequest &request);

      /**
       * @summary Creates a vendor.
       *
       * @description Creates a vendor. Before you call this operation, make sure that you have purchased the Cloud SIEM service and have a valid order. If you have not purchased the service or the order has expired, the API returns the error "The order doesn\\"t exist or is expired.". Purchase or renew the service before you call this operation.
       *
       * @param request CreateVendorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateVendorResponse
       */
      Models::CreateVendorResponse createVendorWithOptions(const Models::CreateVendorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a vendor.
       *
       * @description Creates a vendor. Before you call this operation, make sure that you have purchased the Cloud SIEM service and have a valid order. If you have not purchased the service or the order has expired, the API returns the error "The order doesn\\"t exist or is expired.". Purchase or renew the service before you call this operation.
       *
       * @param request CreateVendorRequest
       * @return CreateVendorResponse
       */
      Models::CreateVendorResponse createVendor(const Models::CreateVendorRequest &request);

      /**
       * @summary Updates a collector.
       *
       * @param request DeleteDataConnectorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataConnectorResponse
       */
      Models::DeleteDataConnectorResponse deleteDataConnectorWithOptions(const Models::DeleteDataConnectorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a collector.
       *
       * @param request DeleteDataConnectorRequest
       * @return DeleteDataConnectorResponse
       */
      Models::DeleteDataConnectorResponse deleteDataConnector(const Models::DeleteDataConnectorRequest &request);

      /**
       * @summary Deletes an ingestion policy.
       *
       * @description Notification delivery is subject to frequency and time limits. Each user can receive up to two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
       *
       * @param request DeleteDataIngestionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataIngestionResponse
       */
      Models::DeleteDataIngestionResponse deleteDataIngestionWithOptions(const Models::DeleteDataIngestionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an ingestion policy.
       *
       * @description Notification delivery is subject to frequency and time limits. Each user can receive up to two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
       *
       * @param request DeleteDataIngestionRequest
       * @return DeleteDataIngestionResponse
       */
      Models::DeleteDataIngestionResponse deleteDataIngestion(const Models::DeleteDataIngestionRequest &request);

      /**
       * @summary Deletes a dataset.
       *
       * @param request DeleteDataSetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataSetResponse
       */
      Models::DeleteDataSetResponse deleteDataSetWithOptions(const Models::DeleteDataSetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a dataset.
       *
       * @param request DeleteDataSetRequest
       * @return DeleteDataSetResponse
       */
      Models::DeleteDataSetResponse deleteDataSet(const Models::DeleteDataSetRequest &request);

      /**
       * @summary Deletes dataset records.
       *
       * @param request DeleteDataSetRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataSetRecordResponse
       */
      Models::DeleteDataSetRecordResponse deleteDataSetRecordWithOptions(const Models::DeleteDataSetRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes dataset records.
       *
       * @param request DeleteDataSetRecordRequest
       * @return DeleteDataSetRecordResponse
       */
      Models::DeleteDataSetRecordResponse deleteDataSetRecord(const Models::DeleteDataSetRecordRequest &request);

      /**
       * @summary Deletes a data source.
       *
       * @description Deletes a specified data source.
       * Before you begin: The calling account must have a valid subscription to the SIEM data source management value-added service.
       *
       * @param request DeleteDataSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataSourceResponse
       */
      Models::DeleteDataSourceResponse deleteDataSourceWithOptions(const Models::DeleteDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a data source.
       *
       * @description Deletes a specified data source.
       * Before you begin: The calling account must have a valid subscription to the SIEM data source management value-added service.
       *
       * @param request DeleteDataSourceRequest
       * @return DeleteDataSourceResponse
       */
      Models::DeleteDataSourceResponse deleteDataSource(const Models::DeleteDataSourceRequest &request);

      /**
       * @summary Deletes a detection rule.
       *
       * @param request DeleteDetectionRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDetectionRuleResponse
       */
      Models::DeleteDetectionRuleResponse deleteDetectionRuleWithOptions(const Models::DeleteDetectionRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a detection rule.
       *
       * @param request DeleteDetectionRuleRequest
       * @return DeleteDetectionRuleResponse
       */
      Models::DeleteDetectionRuleResponse deleteDetectionRule(const Models::DeleteDetectionRuleRequest &request);

      /**
       * @summary Deletes a Logstore.
       *
       * @description Deletes a Logstore in a Simple Log Service project.
       * Before you begin:
       * - LogProjectName and LogStoreName are required parameters.
       * - Only channel-type projects are supported. The project name format is aliyun-cloudsiem-channel-{user ID}-{region}. You can obtain the project name by calling ListLogProjects. Logstores in data-type projects cannot be deleted.
       * - The target Logstore must have been created by calling CreateLogStore.
       *
       * @param request DeleteLogStoreRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteLogStoreResponse
       */
      Models::DeleteLogStoreResponse deleteLogStoreWithOptions(const Models::DeleteLogStoreRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a Logstore.
       *
       * @description Deletes a Logstore in a Simple Log Service project.
       * Before you begin:
       * - LogProjectName and LogStoreName are required parameters.
       * - Only channel-type projects are supported. The project name format is aliyun-cloudsiem-channel-{user ID}-{region}. You can obtain the project name by calling ListLogProjects. Logstores in data-type projects cannot be deleted.
       * - The target Logstore must have been created by calling CreateLogStore.
       *
       * @param request DeleteLogStoreRequest
       * @return DeleteLogStoreResponse
       */
      Models::DeleteLogStoreResponse deleteLogStore(const Models::DeleteLogStoreRequest &request);

      /**
       * @summary Deletes a normalization rule.
       *
       * @description The JsonConfig request parameter involves complex JSON Configurations. We provide a utility class to help you with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request DeleteNormalizationRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteNormalizationRuleResponse
       */
      Models::DeleteNormalizationRuleResponse deleteNormalizationRuleWithOptions(const Models::DeleteNormalizationRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a normalization rule.
       *
       * @description The JsonConfig request parameter involves complex JSON Configurations. We provide a utility class to help you with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request DeleteNormalizationRuleRequest
       * @return DeleteNormalizationRuleResponse
       */
      Models::DeleteNormalizationRuleResponse deleteNormalizationRule(const Models::DeleteNormalizationRuleRequest &request);

      /**
       * @summary Deletes a normalization rule version.
       *
       * @description The JsonConfig request parameter is a complex JSON configuration. We provide a supporting utility class to help you with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request DeleteNormalizationRuleVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteNormalizationRuleVersionResponse
       */
      Models::DeleteNormalizationRuleVersionResponse deleteNormalizationRuleVersionWithOptions(const Models::DeleteNormalizationRuleVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a normalization rule version.
       *
       * @description The JsonConfig request parameter is a complex JSON configuration. We provide a supporting utility class to help you with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request DeleteNormalizationRuleVersionRequest
       * @return DeleteNormalizationRuleVersionResponse
       */
      Models::DeleteNormalizationRuleVersionResponse deleteNormalizationRuleVersion(const Models::DeleteNormalizationRuleVersionRequest &request);

      /**
       * @summary Deletes a normalization schema.
       *
       * @description The JsonConfig request parameter is a complex JSON configuration. A utility class is provided to help you configure it. For specific configuration examples, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request DeleteNormalizationSchemaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteNormalizationSchemaResponse
       */
      Models::DeleteNormalizationSchemaResponse deleteNormalizationSchemaWithOptions(const Models::DeleteNormalizationSchemaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a normalization schema.
       *
       * @description The JsonConfig request parameter is a complex JSON configuration. A utility class is provided to help you configure it. For specific configuration examples, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request DeleteNormalizationSchemaRequest
       * @return DeleteNormalizationSchemaResponse
       */
      Models::DeleteNormalizationSchemaResponse deleteNormalizationSchema(const Models::DeleteNormalizationSchemaRequest &request);

      /**
       * @summary Deletes a product.
       *
       * @description The JsonConfig request parameter involves complex JSON configurations. We provide a utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request DeleteProductRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteProductResponse
       */
      Models::DeleteProductResponse deleteProductWithOptions(const Models::DeleteProductRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a product.
       *
       * @description The JsonConfig request parameter involves complex JSON configurations. We provide a utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request DeleteProductRequest
       * @return DeleteProductResponse
       */
      Models::DeleteProductResponse deleteProduct(const Models::DeleteProductRequest &request);

      /**
       * @summary Deletes an automated response rule.
       *
       * @description Notification delivery is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
       *
       * @param request DeleteResponseRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteResponseRuleResponse
       */
      Models::DeleteResponseRuleResponse deleteResponseRuleWithOptions(const Models::DeleteResponseRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an automated response rule.
       *
       * @description Notification delivery is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
       *
       * @param request DeleteResponseRuleRequest
       * @return DeleteResponseRuleResponse
       */
      Models::DeleteResponseRuleResponse deleteResponseRule(const Models::DeleteResponseRuleRequest &request);

      /**
       * @summary Deletes a vendor.
       *
       * @description Notification delivery is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
       *
       * @param request DeleteVendorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteVendorResponse
       */
      Models::DeleteVendorResponse deleteVendorWithOptions(const Models::DeleteVendorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a vendor.
       *
       * @description Notification delivery is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
       *
       * @param request DeleteVendorRequest
       * @return DeleteVendorResponse
       */
      Models::DeleteVendorResponse deleteVendor(const Models::DeleteVendorRequest &request);

      /**
       * @summary Stops the ingestion policy.
       *
       * @description Notification sending is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00, and no notifications are sent at other times.
       *
       * @param request DisableDataIngestionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableDataIngestionResponse
       */
      Models::DisableDataIngestionResponse disableDataIngestionWithOptions(const Models::DisableDataIngestionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops the ingestion policy.
       *
       * @description Notification sending is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00, and no notifications are sent at other times.
       *
       * @param request DisableDataIngestionRequest
       * @return DisableDataIngestionResponse
       */
      Models::DisableDataIngestionResponse disableDataIngestion(const Models::DisableDataIngestionRequest &request);

      /**
       * @summary Starts the access policy.
       *
       * @description Notifications are subject to frequency and time limits. Each user can receive up to two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
       *
       * @param request EnableDataIngestionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableDataIngestionResponse
       */
      Models::EnableDataIngestionResponse enableDataIngestionWithOptions(const Models::EnableDataIngestionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts the access policy.
       *
       * @description Notifications are subject to frequency and time limits. Each user can receive up to two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
       *
       * @param request EnableDataIngestionRequest
       * @return EnableDataIngestionResponse
       */
      Models::EnableDataIngestionResponse enableDataIngestion(const Models::EnableDataIngestionRequest &request);

      /**
       * @summary Manually handles alerts in batches.
       *
       * @description The JsonConfig request parameter is a highly complex JSON configuration. A supporting utility class is provided to help with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ExecuteAutoDisposeRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecuteAutoDisposeRecordsResponse
       */
      Models::ExecuteAutoDisposeRecordsResponse executeAutoDisposeRecordsWithOptions(const Models::ExecuteAutoDisposeRecordsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Manually handles alerts in batches.
       *
       * @description The JsonConfig request parameter is a highly complex JSON configuration. A supporting utility class is provided to help with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ExecuteAutoDisposeRecordsRequest
       * @return ExecuteAutoDisposeRecordsResponse
       */
      Models::ExecuteAutoDisposeRecordsResponse executeAutoDisposeRecords(const Models::ExecuteAutoDisposeRecordsRequest &request);

      /**
       * @summary Executes a data query.
       *
       * @description The JsonConfig request parameter is a complex JSON configuration. A supporting utility class is provided to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ExecuteLogQueryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecuteLogQueryResponse
       */
      Models::ExecuteLogQueryResponse executeLogQueryWithOptions(const Models::ExecuteLogQueryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes a data query.
       *
       * @description The JsonConfig request parameter is a complex JSON configuration. A supporting utility class is provided to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ExecuteLogQueryRequest
       * @return ExecuteLogQueryResponse
       */
      Models::ExecuteLogQueryResponse executeLogQuery(const Models::ExecuteLogQueryRequest &request);

      /**
       * @summary Performs a version upgrade.
       *
       * @description The JsonConfig input parameter is a complex JSON configuration string. We provide a utility class to help with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       * ### Before you begin
       * 1. Before calling this operation, ensure that a pending upgrade order exists (created through the Alibaba Cloud Management Console or a business flow).
       * 2. Call ListUpgradeItems to view the items that can be upgraded, and call CheckUpgradeItem to perform a dry run.
       * 3. If no items can be upgraded, the API returns an error.
       *
       * @param request ExecuteUpgradeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecuteUpgradeResponse
       */
      Models::ExecuteUpgradeResponse executeUpgradeWithOptions(const Models::ExecuteUpgradeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a version upgrade.
       *
       * @description The JsonConfig input parameter is a complex JSON configuration string. We provide a utility class to help with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       * ### Before you begin
       * 1. Before calling this operation, ensure that a pending upgrade order exists (created through the Alibaba Cloud Management Console or a business flow).
       * 2. Call ListUpgradeItems to view the items that can be upgraded, and call CheckUpgradeItem to perform a dry run.
       * 3. If no items can be upgraded, the API returns an error.
       *
       * @param request ExecuteUpgradeRequest
       * @return ExecuteUpgradeResponse
       */
      Models::ExecuteUpgradeResponse executeUpgrade(const Models::ExecuteUpgradeRequest &request);

      /**
       * @summary Retrieves the details of an alert.
       *
       * @description The JsonConfig request parameter is a highly complex JSON configuration. To help you configure it, we provide a utility class with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request GetAlertRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAlertResponse
       */
      Models::GetAlertResponse getAlertWithOptions(const Models::GetAlertRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an alert.
       *
       * @description The JsonConfig request parameter is a highly complex JSON configuration. To help you configure it, we provide a utility class with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request GetAlertRequest
       * @return GetAlertResponse
       */
      Models::GetAlertResponse getAlert(const Models::GetAlertRequest &request);

      /**
       * @summary Retrieves the automatic disposal configuration for users.
       *
       * @description The request parameter JsonConfig is a highly complex JSON configuration. To simplify this, we provide a utility class for specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request GetAutoDisposeConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAutoDisposeConfigResponse
       */
      Models::GetAutoDisposeConfigResponse getAutoDisposeConfigWithOptions(const Models::GetAutoDisposeConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the automatic disposal configuration for users.
       *
       * @description The request parameter JsonConfig is a highly complex JSON configuration. To simplify this, we provide a utility class for specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request GetAutoDisposeConfigRequest
       * @return GetAutoDisposeConfigResponse
       */
      Models::GetAutoDisposeConfigResponse getAutoDisposeConfig(const Models::GetAutoDisposeConfigRequest &request);

      /**
       * @summary Queries the metadata, status, configuration, and historical summary of a specified security operations agent session.
       *
       * @description Queries a specified security operations agent session.
       *
       * @param request GetCopilotConversationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCopilotConversationResponse
       */
      Models::GetCopilotConversationResponse getCopilotConversationWithOptions(const Models::GetCopilotConversationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the metadata, status, configuration, and historical summary of a specified security operations agent session.
       *
       * @description Queries a specified security operations agent session.
       *
       * @param request GetCopilotConversationRequest
       * @return GetCopilotConversationResponse
       */
      Models::GetCopilotConversationResponse getCopilotConversation(const Models::GetCopilotConversationRequest &request);

      /**
       * @summary Retrieves the status of a security operations agent conversation turn.
       *
       * @description Queries a specified security operations agent conversation turn. Before calling this operation, call CreateCopilotConversation to create a session and obtain the ConversationId, and then call CreateCopilotChat to initiate a conversation and obtain the TurnId.
       *
       * @param request GetCopilotTurnRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCopilotTurnResponse
       */
      Models::GetCopilotTurnResponse getCopilotTurnWithOptions(const Models::GetCopilotTurnRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the status of a security operations agent conversation turn.
       *
       * @description Queries a specified security operations agent conversation turn. Before calling this operation, call CreateCopilotConversation to create a session and obtain the ConversationId, and then call CreateCopilotChat to initiate a conversation and obtain the TurnId.
       *
       * @param request GetCopilotTurnRequest
       * @return GetCopilotTurnResponse
       */
      Models::GetCopilotTurnResponse getCopilotTurn(const Models::GetCopilotTurnRequest &request);

      /**
       * @summary Queries the details of the security operations agent conversation turn based on the conversation ID and client message ID.
       *
       * @description Queries the security operations agent conversation turn based on the client message ID. Before calling this operation, call CreateCopilotConversation to create a conversation and then call CreateCopilotChat to initiate the conversation. The ClientMessageId is specified by the client when initiating the conversation.
       *
       * @param request GetCopilotTurnByClientMessageIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCopilotTurnByClientMessageIdResponse
       */
      Models::GetCopilotTurnByClientMessageIdResponse getCopilotTurnByClientMessageIdWithOptions(const Models::GetCopilotTurnByClientMessageIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of the security operations agent conversation turn based on the conversation ID and client message ID.
       *
       * @description Queries the security operations agent conversation turn based on the client message ID. Before calling this operation, call CreateCopilotConversation to create a conversation and then call CreateCopilotChat to initiate the conversation. The ClientMessageId is specified by the client when initiating the conversation.
       *
       * @param request GetCopilotTurnByClientMessageIdRequest
       * @return GetCopilotTurnByClientMessageIdResponse
       */
      Models::GetCopilotTurnByClientMessageIdResponse getCopilotTurnByClientMessageId(const Models::GetCopilotTurnByClientMessageIdRequest &request);

      /**
       * @summary Retrieves the data batch ingestion configuration.
       *
       * @description The input parameter JsonConfig is a complex JSON configuration string. We provide a utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request GetDataBatchIngestionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataBatchIngestionResponse
       */
      Models::GetDataBatchIngestionResponse getDataBatchIngestionWithOptions(const Models::GetDataBatchIngestionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the data batch ingestion configuration.
       *
       * @description The input parameter JsonConfig is a complex JSON configuration string. We provide a utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request GetDataBatchIngestionRequest
       * @return GetDataBatchIngestionResponse
       */
      Models::GetDataBatchIngestionResponse getDataBatchIngestion(const Models::GetDataBatchIngestionRequest &request);

      /**
       * @summary Retrieves the details of a data connector.
       *
       * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
       *
       * @param request GetDataConnectorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataConnectorResponse
       */
      Models::GetDataConnectorResponse getDataConnectorWithOptions(const Models::GetDataConnectorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a data connector.
       *
       * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
       *
       * @param request GetDataConnectorRequest
       * @return GetDataConnectorResponse
       */
      Models::GetDataConnectorResponse getDataConnector(const Models::GetDataConnectorRequest &request);

      /**
       * @summary Queries the details of a data ingestion.
       *
       * @description Queries the details of a data ingestion based on the data ingestion ID.
       *
       * @param request GetDataIngestionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataIngestionResponse
       */
      Models::GetDataIngestionResponse getDataIngestionWithOptions(const Models::GetDataIngestionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a data ingestion.
       *
       * @description Queries the details of a data ingestion based on the data ingestion ID.
       *
       * @param request GetDataIngestionRequest
       * @return GetDataIngestionResponse
       */
      Models::GetDataIngestionResponse getDataIngestion(const Models::GetDataIngestionRequest &request);

      /**
       * @summary Retrieves the details of user logs in log management.
       *
       * @description Queries the log storage region, project, capacity, Logstore, and multi-account delivery settings of the current account. Before updating the multi-account configuration, read Data.DeliverySettings.ConfigurationVersion and TargetProject, and pass them to the write API as is. The capacity is measured in GB, and the TTL is measured in days. The account UID in DeliverySettings is a string. If reading optional delivery settings fails, the cause is returned in DeliverySettingsError, and other storage information is still returned.
       *
       * @param request GetDataStorageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataStorageResponse
       */
      Models::GetDataStorageResponse getDataStorageWithOptions(const Models::GetDataStorageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of user logs in log management.
       *
       * @description Queries the log storage region, project, capacity, Logstore, and multi-account delivery settings of the current account. Before updating the multi-account configuration, read Data.DeliverySettings.ConfigurationVersion and TargetProject, and pass them to the write API as is. The capacity is measured in GB, and the TTL is measured in days. The account UID in DeliverySettings is a string. If reading optional delivery settings fails, the cause is returned in DeliverySettingsError, and other storage information is still returned.
       *
       * @param request GetDataStorageRequest
       * @return GetDataStorageResponse
       */
      Models::GetDataStorageResponse getDataStorage(const Models::GetDataStorageRequest &request);

      /**
       * @summary Retrieves the counts of detection rules.
       *
       * @param request GetDetectionStatisticRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDetectionStatisticResponse
       */
      Models::GetDetectionStatisticResponse getDetectionStatisticWithOptions(const Models::GetDetectionStatisticRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the counts of detection rules.
       *
       * @param request GetDetectionStatisticRequest
       * @return GetDetectionStatisticResponse
       */
      Models::GetDetectionStatisticResponse getDetectionStatistic(const Models::GetDetectionStatisticRequest &request);

      /**
       * @summary Queries the progress of an export task.
       *
       * @param request GetExportTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetExportTaskResponse
       */
      Models::GetExportTaskResponse getExportTaskWithOptions(const Models::GetExportTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the progress of an export task.
       *
       * @param request GetExportTaskRequest
       * @return GetExportTaskResponse
       */
      Models::GetExportTaskResponse getExportTask(const Models::GetExportTaskRequest &request);

      /**
       * @summary Queries the global configuration value of the current account by configuration item name.
       *
       * @description To modify a configuration, first read the current configuration value, confirm the fields to modify, and then call UpdateGlobalConfig.
       *
       * @param request GetGlobalConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGlobalConfigResponse
       */
      Models::GetGlobalConfigResponse getGlobalConfigWithOptions(const Models::GetGlobalConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the global configuration value of the current account by configuration item name.
       *
       * @description To modify a configuration, first read the current configuration value, confirm the fields to modify, and then call UpdateGlobalConfig.
       *
       * @param request GetGlobalConfigRequest
       * @return GetGlobalConfigResponse
       */
      Models::GetGlobalConfigResponse getGlobalConfig(const Models::GetGlobalConfigRequest &request);

      /**
       * @summary Retrieves the details of an event.
       *
       * @description The JsonConfig request parameter is a complex JSON configuration. We provide a supporting utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request GetIncidentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetIncidentResponse
       */
      Models::GetIncidentResponse getIncidentWithOptions(const Models::GetIncidentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an event.
       *
       * @description The JsonConfig request parameter is a complex JSON configuration. We provide a supporting utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request GetIncidentRequest
       * @return GetIncidentResponse
       */
      Models::GetIncidentResponse getIncident(const Models::GetIncidentRequest &request);

      /**
       * @summary Queries the AI investigation details of a specified event, including the report identifiers, investigation time, judgment category, summary, conclusion, and report content.
       *
       * @description Queries the generated AI investigation results for a specified event. You can first call ListIncidentInvestigations to obtain the report ID or display ID, and then call this operation to query the details.
       * The query priority is as follows:
       * 1. If IncidentInvestigationId is specified, the query is performed by report ID.
       * 2. If the report ID is not specified but IncidentInvestigationDisplayId is specified, the query is performed by display ID.
       * 3. If neither identifier is specified, the most recent successfully completed investigation result for the event corresponding to IncidentUuid is returned, sorted in descending order by investigation end time.
       * If no matching investigation record is found, IncidentInvestigation is empty.
       * IncidentInvestigationStatus indicates the judgment category in the report. Both IncidentInvestigationReport and IncidentInvestigationOutput are JSON-formatted strings. You must parse them in JSON format before using their fields. Internal fields may change with report versions, and callers must be compatible with missing fields. The examples show only part of the report content.
       *
       * @param request GetIncidentInvestigationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetIncidentInvestigationResponse
       */
      Models::GetIncidentInvestigationResponse getIncidentInvestigationWithOptions(const Models::GetIncidentInvestigationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the AI investigation details of a specified event, including the report identifiers, investigation time, judgment category, summary, conclusion, and report content.
       *
       * @description Queries the generated AI investigation results for a specified event. You can first call ListIncidentInvestigations to obtain the report ID or display ID, and then call this operation to query the details.
       * The query priority is as follows:
       * 1. If IncidentInvestigationId is specified, the query is performed by report ID.
       * 2. If the report ID is not specified but IncidentInvestigationDisplayId is specified, the query is performed by display ID.
       * 3. If neither identifier is specified, the most recent successfully completed investigation result for the event corresponding to IncidentUuid is returned, sorted in descending order by investigation end time.
       * If no matching investigation record is found, IncidentInvestigation is empty.
       * IncidentInvestigationStatus indicates the judgment category in the report. Both IncidentInvestigationReport and IncidentInvestigationOutput are JSON-formatted strings. You must parse them in JSON format before using their fields. Internal fields may change with report versions, and callers must be compatible with missing fields. The examples show only part of the report content.
       *
       * @param request GetIncidentInvestigationRequest
       * @return GetIncidentInvestigationResponse
       */
      Models::GetIncidentInvestigationResponse getIncidentInvestigation(const Models::GetIncidentInvestigationRequest &request);

      /**
       * @summary Retrieves log credentials.
       *
       * @description The JsonConfig request parameter contains highly complex JSON configurations. We provide a supporting utility class to assist with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request GetLogTicketRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLogTicketResponse
       */
      Models::GetLogTicketResponse getLogTicketWithOptions(const Models::GetLogTicketRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves log credentials.
       *
       * @description The JsonConfig request parameter contains highly complex JSON configurations. We provide a supporting utility class to assist with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request GetLogTicketRequest
       * @return GetLogTicketResponse
       */
      Models::GetLogTicketResponse getLogTicket(const Models::GetLogTicketRequest &request);

      /**
       * @summary Retrieves normalization rule information.
       *
       * @description The request parameter JsonConfig involves highly complex JSON configurations. To help you configure it, we provide a utility class with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request GetNormalizationRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetNormalizationRuleResponse
       */
      Models::GetNormalizationRuleResponse getNormalizationRuleWithOptions(const Models::GetNormalizationRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves normalization rule information.
       *
       * @description The request parameter JsonConfig involves highly complex JSON configurations. To help you configure it, we provide a utility class with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request GetNormalizationRuleRequest
       * @return GetNormalizationRuleResponse
       */
      Models::GetNormalizationRuleResponse getNormalizationRule(const Models::GetNormalizationRuleRequest &request);

      /**
       * @summary Retrieves the version information of a normalization rule.
       *
       * @description The JsonConfig request parameter involves highly complex JSON Configurations. To help you configure it, we provide a supporting utility class with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request GetNormalizationRuleVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetNormalizationRuleVersionResponse
       */
      Models::GetNormalizationRuleVersionResponse getNormalizationRuleVersionWithOptions(const Models::GetNormalizationRuleVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the version information of a normalization rule.
       *
       * @description The JsonConfig request parameter involves highly complex JSON Configurations. To help you configure it, we provide a supporting utility class with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request GetNormalizationRuleVersionRequest
       * @return GetNormalizationRuleVersionResponse
       */
      Models::GetNormalizationRuleVersionResponse getNormalizationRuleVersion(const Models::GetNormalizationRuleVersionRequest &request);

      /**
       * @summary Retrieves the normalized schema.
       *
       * @description The JsonConfig request parameter is a complex JSON configuration. We provide a utility class to assist with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request GetNormalizationSchemaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetNormalizationSchemaResponse
       */
      Models::GetNormalizationSchemaResponse getNormalizationSchemaWithOptions(const Models::GetNormalizationSchemaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the normalized schema.
       *
       * @description The JsonConfig request parameter is a complex JSON configuration. We provide a utility class to assist with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request GetNormalizationSchemaRequest
       * @return GetNormalizationSchemaResponse
       */
      Models::GetNormalizationSchemaResponse getNormalizationSchema(const Models::GetNormalizationSchemaRequest &request);

      /**
       * @summary Retrieves the list of resources required to configure data ingestion based on the resource type and query conditions.
       *
       * @description For example, set RemoteConfigType to oss_regions to retrieve the list of OSS regions, and then set it to oss_buckets and specify the target region in RemoteConfigParameter to query the buckets in that region.
       *
       * @param request GetRemoteConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRemoteConfigResponse
       */
      Models::GetRemoteConfigResponse getRemoteConfigWithOptions(const Models::GetRemoteConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of resources required to configure data ingestion based on the resource type and query conditions.
       *
       * @description For example, set RemoteConfigType to oss_regions to retrieve the list of OSS regions, and then set it to oss_buckets and specify the target region in RemoteConfigParameter to query the buckets in that region.
       *
       * @param request GetRemoteConfigRequest
       * @return GetRemoteConfigResponse
       */
      Models::GetRemoteConfigResponse getRemoteConfig(const Models::GetRemoteConfigRequest &request);

      /**
       * @summary Retrieves the count of automated response rules.
       *
       * @description Notifications are subject to frequency and time restrictions.
       * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time range.
       *
       * @param request GetResponseRuleStatisticRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetResponseRuleStatisticResponse
       */
      Models::GetResponseRuleStatisticResponse getResponseRuleStatisticWithOptions(const Models::GetResponseRuleStatisticRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the count of automated response rules.
       *
       * @description Notifications are subject to frequency and time restrictions.
       * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time range.
       *
       * @param request GetResponseRuleStatisticRequest
       * @return GetResponseRuleStatisticResponse
       */
      Models::GetResponseRuleStatisticResponse getResponseRuleStatistic(const Models::GetResponseRuleStatisticRequest &request);

      /**
       * @summary Retrieves user information.
       *
       * @description The input parameter JsonConfig is a complex JSON configuration. A utility class is provided to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request GetUserConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUserConfigResponse
       */
      Models::GetUserConfigResponse getUserConfigWithOptions(const Models::GetUserConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves user information.
       *
       * @description The input parameter JsonConfig is a complex JSON configuration. A utility class is provided to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request GetUserConfigRequest
       * @return GetUserConfigResponse
       */
      Models::GetUserConfigResponse getUserConfig(const Models::GetUserConfigRequest &request);

      /**
       * @summary Retrieves a list of alert groups.
       *
       * @description The JsonConfig request parameter involves complex JSON configurations. We provide a supporting utility class to assist with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ListAlertAggregationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAlertAggregationsResponse
       */
      Models::ListAlertAggregationsResponse listAlertAggregationsWithOptions(const Models::ListAlertAggregationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of alert groups.
       *
       * @description The JsonConfig request parameter involves complex JSON configurations. We provide a supporting utility class to assist with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ListAlertAggregationsRequest
       * @return ListAlertAggregationsResponse
       */
      Models::ListAlertAggregationsResponse listAlertAggregations(const Models::ListAlertAggregationsRequest &request);

      /**
       * @summary Retrieves a list of alerts.
       *
       * @description The input parameter JsonConfig is a complex JSON Configurations. We provide a utility class with configuration examples to help you get started. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       * ### Before you begin
       * Before invoking this operation, ensure that Cloud SIEM storage resources (the alert-record Logstore in the Simple Log Service project) are activated. Invoke GetDataStorage to check the storage status. If storage is not activated, purchase SIEM storage first. Otherwise, the invocation will fail.
       *
       * @param request ListAlertsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAlertsResponse
       */
      Models::ListAlertsResponse listAlertsWithOptions(const Models::ListAlertsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of alerts.
       *
       * @description The input parameter JsonConfig is a complex JSON Configurations. We provide a utility class with configuration examples to help you get started. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       * ### Before you begin
       * Before invoking this operation, ensure that Cloud SIEM storage resources (the alert-record Logstore in the Simple Log Service project) are activated. Invoke GetDataStorage to check the storage status. If storage is not activated, purchase SIEM storage first. Otherwise, the invocation will fail.
       *
       * @param request ListAlertsRequest
       * @return ListAlertsResponse
       */
      Models::ListAlertsResponse listAlerts(const Models::ListAlertsRequest &request);

      /**
       * @summary Retrieves the list of AI decision-making entities.
       *
       * @description Notifications are subject to frequency and time restrictions. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time range.
       *
       * @param tmpReq ListAutoDisposeEntitiesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAutoDisposeEntitiesResponse
       */
      Models::ListAutoDisposeEntitiesResponse listAutoDisposeEntitiesWithOptions(const Models::ListAutoDisposeEntitiesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of AI decision-making entities.
       *
       * @description Notifications are subject to frequency and time restrictions. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time range.
       *
       * @param request ListAutoDisposeEntitiesRequest
       * @return ListAutoDisposeEntitiesResponse
       */
      Models::ListAutoDisposeEntitiesResponse listAutoDisposeEntities(const Models::ListAutoDisposeEntitiesRequest &request);

      /**
       * @summary Performs a paged query to retrieve persisted visible messages in a specified security operations agent session, allowing control over the sorting direction during paging.
       *
       * @description Queries the message list of a specified security operations agent conversation.
       *
       * @param request ListCopilotMessagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCopilotMessagesResponse
       */
      Models::ListCopilotMessagesResponse listCopilotMessagesWithOptions(const Models::ListCopilotMessagesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query to retrieve persisted visible messages in a specified security operations agent session, allowing control over the sorting direction during paging.
       *
       * @description Queries the message list of a specified security operations agent conversation.
       *
       * @param request ListCopilotMessagesRequest
       * @return ListCopilotMessagesResponse
       */
      Models::ListCopilotMessagesResponse listCopilotMessages(const Models::ListCopilotMessagesRequest &request);

      /**
       * @summary Performs a paging query to retrieve data connectors.
       *
       * @param tmpReq ListDataConnectorsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataConnectorsResponse
       */
      Models::ListDataConnectorsResponse listDataConnectorsWithOptions(const Models::ListDataConnectorsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query to retrieve data connectors.
       *
       * @param request ListDataConnectorsRequest
       * @return ListDataConnectorsResponse
       */
      Models::ListDataConnectorsResponse listDataConnectors(const Models::ListDataConnectorsRequest &request);

      /**
       * @summary Queries data ingestion templates.
       *
       * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
       *
       * @param request ListDataIngestionTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataIngestionTemplatesResponse
       */
      Models::ListDataIngestionTemplatesResponse listDataIngestionTemplatesWithOptions(const Models::ListDataIngestionTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries data ingestion templates.
       *
       * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
       *
       * @param request ListDataIngestionTemplatesRequest
       * @return ListDataIngestionTemplatesResponse
       */
      Models::ListDataIngestionTemplatesResponse listDataIngestionTemplates(const Models::ListDataIngestionTemplatesRequest &request);

      /**
       * @summary Retrieves a list of data ingestion policies.
       *
       * @description Notification delivery is subject to frequency and time limits.
       * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
       *
       * @param tmpReq ListDataIngestionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataIngestionsResponse
       */
      Models::ListDataIngestionsResponse listDataIngestionsWithOptions(const Models::ListDataIngestionsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of data ingestion policies.
       *
       * @description Notification delivery is subject to frequency and time limits.
       * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
       *
       * @param request ListDataIngestionsRequest
       * @return ListDataIngestionsResponse
       */
      Models::ListDataIngestionsResponse listDataIngestions(const Models::ListDataIngestionsRequest &request);

      /**
       * @summary Retrieves a list of dataset records.
       *
       * @param request ListDataSetRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataSetRecordsResponse
       */
      Models::ListDataSetRecordsResponse listDataSetRecordsWithOptions(const Models::ListDataSetRecordsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of dataset records.
       *
       * @param request ListDataSetRecordsRequest
       * @return ListDataSetRecordsResponse
       */
      Models::ListDataSetRecordsResponse listDataSetRecords(const Models::ListDataSetRecordsRequest &request);

      /**
       * @summary Retrieves the list of data sets.
       *
       * @param tmpReq ListDataSetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataSetsResponse
       */
      Models::ListDataSetsResponse listDataSetsWithOptions(const Models::ListDataSetsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of data sets.
       *
       * @param request ListDataSetsRequest
       * @return ListDataSetsResponse
       */
      Models::ListDataSetsResponse listDataSets(const Models::ListDataSetsRequest &request);

      /**
       * @summary Queries datasource templates.
       *
       * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00, and no notifications are sent at other times.
       *
       * @param tmpReq ListDataSourceTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataSourceTemplatesResponse
       */
      Models::ListDataSourceTemplatesResponse listDataSourceTemplatesWithOptions(const Models::ListDataSourceTemplatesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries datasource templates.
       *
       * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00, and no notifications are sent at other times.
       *
       * @param request ListDataSourceTemplatesRequest
       * @return ListDataSourceTemplatesResponse
       */
      Models::ListDataSourceTemplatesResponse listDataSourceTemplates(const Models::ListDataSourceTemplatesRequest &request);

      /**
       * @summary Retrieves a list of data sources.
       *
       * @description Notification delivery is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
       *
       * @param tmpReq ListDataSourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataSourcesResponse
       */
      Models::ListDataSourcesResponse listDataSourcesWithOptions(const Models::ListDataSourcesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of data sources.
       *
       * @description Notification delivery is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
       *
       * @param request ListDataSourcesRequest
       * @return ListDataSourcesResponse
       */
      Models::ListDataSourcesResponse listDataSources(const Models::ListDataSourcesRequest &request);

      /**
       * @summary Retrieves a list of detection rules.
       *
       * @description Notifications are subject to frequency and time limits.
       * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
       *
       * @param tmpReq ListDetectionRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDetectionRulesResponse
       */
      Models::ListDetectionRulesResponse listDetectionRulesWithOptions(const Models::ListDetectionRulesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of detection rules.
       *
       * @description Notifications are subject to frequency and time limits.
       * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
       *
       * @param request ListDetectionRulesRequest
       * @return ListDetectionRulesResponse
       */
      Models::ListDetectionRulesResponse listDetectionRules(const Models::ListDetectionRulesRequest &request);

      /**
       * @summary Queries the successfully completed AI investigation records for a specified incident, including the investigation time, evaluation category, summary, and conclusion.
       *
       * @description The investigation records are sorted in descending order of execution end time, and a maximum of the latest 100 records are returned. The current query does not use page numbers or pagination tokens for pagination.
       *
       * @param request ListIncidentInvestigationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIncidentInvestigationsResponse
       */
      Models::ListIncidentInvestigationsResponse listIncidentInvestigationsWithOptions(const Models::ListIncidentInvestigationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the successfully completed AI investigation records for a specified incident, including the investigation time, evaluation category, summary, and conclusion.
       *
       * @description The investigation records are sorted in descending order of execution end time, and a maximum of the latest 100 records are returned. The current query does not use page numbers or pagination tokens for pagination.
       *
       * @param request ListIncidentInvestigationsRequest
       * @return ListIncidentInvestigationsResponse
       */
      Models::ListIncidentInvestigationsResponse listIncidentInvestigations(const Models::ListIncidentInvestigationsRequest &request);

      /**
       * @summary Retrieves a list of events.
       *
       * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
       *
       * @param tmpReq ListIncidentsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIncidentsResponse
       */
      Models::ListIncidentsResponse listIncidentsWithOptions(const Models::ListIncidentsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of events.
       *
       * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
       *
       * @param request ListIncidentsRequest
       * @return ListIncidentsResponse
       */
      Models::ListIncidentsResponse listIncidents(const Models::ListIncidentsRequest &request);

      /**
       * @summary Retrieves a list of log projects.
       *
       * @description This operation retrieves a list of log projects associated with threat analysis.
       *
       * @param request ListLogProjectsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLogProjectsResponse
       */
      Models::ListLogProjectsResponse listLogProjectsWithOptions(const Models::ListLogProjectsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of log projects.
       *
       * @description This operation retrieves a list of log projects associated with threat analysis.
       *
       * @param request ListLogProjectsRequest
       * @return ListLogProjectsResponse
       */
      Models::ListLogProjectsResponse listLogProjects(const Models::ListLogProjectsRequest &request);

      /**
       * @summary Retrieves all regions.
       *
       * @description The request parameter JsonConfig involves complex JSON configurations. We provide a supporting utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ListLogRegionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLogRegionsResponse
       */
      Models::ListLogRegionsResponse listLogRegionsWithOptions(const Models::ListLogRegionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves all regions.
       *
       * @description The request parameter JsonConfig involves complex JSON configurations. We provide a supporting utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ListLogRegionsRequest
       * @return ListLogRegionsResponse
       */
      Models::ListLogRegionsResponse listLogRegions(const Models::ListLogRegionsRequest &request);

      /**
       * @summary Retrieves a list of log stores.
       *
       * @description Sending notifications is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00, and no notifications are sent at other times.
       *
       * @param request ListLogStoresRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLogStoresResponse
       */
      Models::ListLogStoresResponse listLogStoresWithOptions(const Models::ListLogStoresRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of log stores.
       *
       * @description Sending notifications is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00, and no notifications are sent at other times.
       *
       * @param request ListLogStoresRequest
       * @return ListLogStoresResponse
       */
      Models::ListLogStoresResponse listLogStores(const Models::ListLogStoresRequest &request);

      /**
       * @summary Retrieves the list of standardized categories.
       *
       * @description Notifications are subject to frequency and time restrictions.
       * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time window.
       *
       * @param request ListNormalizationCategoriesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListNormalizationCategoriesResponse
       */
      Models::ListNormalizationCategoriesResponse listNormalizationCategoriesWithOptions(const Models::ListNormalizationCategoriesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of standardized categories.
       *
       * @description Notifications are subject to frequency and time restrictions.
       * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time window.
       *
       * @param request ListNormalizationCategoriesRequest
       * @return ListNormalizationCategoriesResponse
       */
      Models::ListNormalizationCategoriesResponse listNormalizationCategories(const Models::ListNormalizationCategoriesRequest &request);

      /**
       * @summary Retrieves the list of normalization fields.
       *
       * @description The input parameter JsonConfig is a complex JSON configuration. A utility class is provided for configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ListNormalizationFieldsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListNormalizationFieldsResponse
       */
      Models::ListNormalizationFieldsResponse listNormalizationFieldsWithOptions(const Models::ListNormalizationFieldsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of normalization fields.
       *
       * @description The input parameter JsonConfig is a complex JSON configuration. A utility class is provided for configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ListNormalizationFieldsRequest
       * @return ListNormalizationFieldsResponse
       */
      Models::ListNormalizationFieldsResponse listNormalizationFields(const Models::ListNormalizationFieldsRequest &request);

      /**
       * @summary Retrieves the list of security capabilities associated with normalization rules.
       *
       * @description The input parameter JsonConfig is a complex JSON configuration. We provide a utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param tmpReq ListNormalizationRuleCapacitiesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListNormalizationRuleCapacitiesResponse
       */
      Models::ListNormalizationRuleCapacitiesResponse listNormalizationRuleCapacitiesWithOptions(const Models::ListNormalizationRuleCapacitiesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of security capabilities associated with normalization rules.
       *
       * @description The input parameter JsonConfig is a complex JSON configuration. We provide a utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ListNormalizationRuleCapacitiesRequest
       * @return ListNormalizationRuleCapacitiesResponse
       */
      Models::ListNormalizationRuleCapacitiesResponse listNormalizationRuleCapacities(const Models::ListNormalizationRuleCapacitiesRequest &request);

      /**
       * @summary Retrieves a list of normalization rule versions.
       *
       * @description The JsonConfig request parameter is a complex JSON configuration. We provide a utility class to assist with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ListNormalizationRuleVersionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListNormalizationRuleVersionsResponse
       */
      Models::ListNormalizationRuleVersionsResponse listNormalizationRuleVersionsWithOptions(const Models::ListNormalizationRuleVersionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of normalization rule versions.
       *
       * @description The JsonConfig request parameter is a complex JSON configuration. We provide a utility class to assist with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ListNormalizationRuleVersionsRequest
       * @return ListNormalizationRuleVersionsResponse
       */
      Models::ListNormalizationRuleVersionsResponse listNormalizationRuleVersions(const Models::ListNormalizationRuleVersionsRequest &request);

      /**
       * @summary Retrieves a list of normalization rules.
       *
       * @description Notifications are subject to frequency and time restrictions.
       * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time window.
       *
       * @param tmpReq ListNormalizationRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListNormalizationRulesResponse
       */
      Models::ListNormalizationRulesResponse listNormalizationRulesWithOptions(const Models::ListNormalizationRulesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of normalization rules.
       *
       * @description Notifications are subject to frequency and time restrictions.
       * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time window.
       *
       * @param request ListNormalizationRulesRequest
       * @return ListNormalizationRulesResponse
       */
      Models::ListNormalizationRulesResponse listNormalizationRules(const Models::ListNormalizationRulesRequest &request);

      /**
       * @summary Retrieves a list of normalization schemas.
       *
       * @description The request parameter JsonConfig is a complex JSON configuration. To help with specific configuration examples, we provide a utility class. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ListNormalizationSchemasRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListNormalizationSchemasResponse
       */
      Models::ListNormalizationSchemasResponse listNormalizationSchemasWithOptions(const Models::ListNormalizationSchemasRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of normalization schemas.
       *
       * @description The request parameter JsonConfig is a complex JSON configuration. To help with specific configuration examples, we provide a utility class. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ListNormalizationSchemasRequest
       * @return ListNormalizationSchemasResponse
       */
      Models::ListNormalizationSchemasResponse listNormalizationSchemas(const Models::ListNormalizationSchemasRequest &request);

      /**
       * @summary Retrieves the list of security domains.
       *
       * @description The input parameter JsonConfig is a complex JSON configuration. We provide a utility class and configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ListNormalizationSecurityDomainsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListNormalizationSecurityDomainsResponse
       */
      Models::ListNormalizationSecurityDomainsResponse listNormalizationSecurityDomainsWithOptions(const Models::ListNormalizationSecurityDomainsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of security domains.
       *
       * @description The input parameter JsonConfig is a complex JSON configuration. We provide a utility class and configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ListNormalizationSecurityDomainsRequest
       * @return ListNormalizationSecurityDomainsResponse
       */
      Models::ListNormalizationSecurityDomainsResponse listNormalizationSecurityDomains(const Models::ListNormalizationSecurityDomainsRequest &request);

      /**
       * @summary Queries the list of products.
       *
       * @description The JsonConfig request parameter involves complex JSON configurations. We provide a supporting utility class with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param tmpReq ListProductsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListProductsResponse
       */
      Models::ListProductsResponse listProductsWithOptions(const Models::ListProductsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of products.
       *
       * @description The JsonConfig request parameter involves complex JSON configurations. We provide a supporting utility class with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ListProductsRequest
       * @return ListProductsResponse
       */
      Models::ListProductsResponse listProducts(const Models::ListProductsRequest &request);

      /**
       * @summary Retrieves a list of query views.
       *
       * @description The input parameter JsonConfig is a complex JSON configuration. We provide a utility class with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ListQueryViewsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListQueryViewsResponse
       */
      Models::ListQueryViewsResponse listQueryViewsWithOptions(const Models::ListQueryViewsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of query views.
       *
       * @description The input parameter JsonConfig is a complex JSON configuration. We provide a utility class with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ListQueryViewsRequest
       * @return ListQueryViewsResponse
       */
      Models::ListQueryViewsResponse listQueryViews(const Models::ListQueryViewsRequest &request);

      /**
       * @summary Queries the hit records and condition details of automatic response rules within a specified time period.
       *
       * @description You can filter by alert or event ID, execution mode, and match result. If no logs are found, you cannot determine whether the rule was matched.
       * A match only indicates that the rule conditions were met. Check the handling records or playbook execution records to confirm whether the action was successful.
       *
       * @param request ListResponseRuleExecutionLogsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListResponseRuleExecutionLogsResponse
       */
      Models::ListResponseRuleExecutionLogsResponse listResponseRuleExecutionLogsWithOptions(const Models::ListResponseRuleExecutionLogsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the hit records and condition details of automatic response rules within a specified time period.
       *
       * @description You can filter by alert or event ID, execution mode, and match result. If no logs are found, you cannot determine whether the rule was matched.
       * A match only indicates that the rule conditions were met. Check the handling records or playbook execution records to confirm whether the action was successful.
       *
       * @param request ListResponseRuleExecutionLogsRequest
       * @return ListResponseRuleExecutionLogsResponse
       */
      Models::ListResponseRuleExecutionLogsResponse listResponseRuleExecutionLogs(const Models::ListResponseRuleExecutionLogsRequest &request);

      /**
       * @summary Retrieves the list of fields for automated response rules.
       *
       * @description Notifications are subject to frequency and time limits.
       * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
       *
       * @param request ListResponseRuleFieldsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListResponseRuleFieldsResponse
       */
      Models::ListResponseRuleFieldsResponse listResponseRuleFieldsWithOptions(const Models::ListResponseRuleFieldsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of fields for automated response rules.
       *
       * @description Notifications are subject to frequency and time limits.
       * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
       *
       * @param request ListResponseRuleFieldsRequest
       * @return ListResponseRuleFieldsResponse
       */
      Models::ListResponseRuleFieldsResponse listResponseRuleFields(const Models::ListResponseRuleFieldsRequest &request);

      /**
       * @summary Queries automatic response rules by page.
       *
       * @description Notification sending is limited by frequency and time. Each user can receive a maximum of two notifications per day between 08:00 and 20:00, and no notifications are sent at other times.
       *
       * @param request ListResponseRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListResponseRulesResponse
       */
      Models::ListResponseRulesResponse listResponseRulesWithOptions(const Models::ListResponseRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries automatic response rules by page.
       *
       * @description Notification sending is limited by frequency and time. Each user can receive a maximum of two notifications per day between 08:00 and 20:00, and no notifications are sent at other times.
       *
       * @param request ListResponseRulesRequest
       * @return ListResponseRulesResponse
       */
      Models::ListResponseRulesResponse listResponseRules(const Models::ListResponseRulesRequest &request);

      /**
       * @summary Queries a list of tags.
       *
       * @description The input parameter JsonConfig is a complex JSON Configurations string. We provide a utility class with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ListTagsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTagsResponse
       */
      Models::ListTagsResponse listTagsWithOptions(const Models::ListTagsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of tags.
       *
       * @description The input parameter JsonConfig is a complex JSON Configurations string. We provide a utility class with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ListTagsRequest
       * @return ListTagsResponse
       */
      Models::ListTagsResponse listTags(const Models::ListTagsRequest &request);

      /**
       * @summary Retrieves the list of traffic statistics.
       *
       * @description The input parameter JsonConfig is a complex JSON configuration. A utility class is provided to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param tmpReq ListTrafficStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTrafficStatisticsResponse
       */
      Models::ListTrafficStatisticsResponse listTrafficStatisticsWithOptions(const Models::ListTrafficStatisticsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of traffic statistics.
       *
       * @description The input parameter JsonConfig is a complex JSON configuration. A utility class is provided to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ListTrafficStatisticsRequest
       * @return ListTrafficStatisticsResponse
       */
      Models::ListTrafficStatisticsResponse listTrafficStatistics(const Models::ListTrafficStatisticsRequest &request);

      /**
       * @summary Retrieves a list of upgrade items.
       *
       * @description The JsonConfig input parameter is a complex JSON configuration. To help you configure it, we provide a utility class with specific configuration examples. Refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ListUpgradeItemsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUpgradeItemsResponse
       */
      Models::ListUpgradeItemsResponse listUpgradeItemsWithOptions(const Models::ListUpgradeItemsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of upgrade items.
       *
       * @description The JsonConfig input parameter is a complex JSON configuration. To help you configure it, we provide a utility class with specific configuration examples. Refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ListUpgradeItemsRequest
       * @return ListUpgradeItemsResponse
       */
      Models::ListUpgradeItemsResponse listUpgradeItems(const Models::ListUpgradeItemsRequest &request);

      /**
       * @summary Retrieves a list of vendors.
       *
       * @description Notification delivery is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
       *
       * @param tmpReq ListVendorsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListVendorsResponse
       */
      Models::ListVendorsResponse listVendorsWithOptions(const Models::ListVendorsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of vendors.
       *
       * @description Notification delivery is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
       *
       * @param request ListVendorsRequest
       * @return ListVendorsResponse
       */
      Models::ListVendorsResponse listVendors(const Models::ListVendorsRequest &request);

      /**
       * @summary Refreshes a data source.
       *
       * @description Notifications are subject to frequency and time restrictions.
       * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time window.
       *
       * @param request RefreshDataSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RefreshDataSourceResponse
       */
      Models::RefreshDataSourceResponse refreshDataSourceWithOptions(const Models::RefreshDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Refreshes a data source.
       *
       * @description Notifications are subject to frequency and time restrictions.
       * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time window.
       *
       * @param request RefreshDataSourceRequest
       * @return RefreshDataSourceResponse
       */
      Models::RefreshDataSourceResponse refreshDataSource(const Models::RefreshDataSourceRequest &request);

      /**
       * @summary Resets the log storage for a user.
       *
       * @param request ResetDataStorageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetDataStorageResponse
       */
      Models::ResetDataStorageResponse resetDataStorageWithOptions(const Models::ResetDataStorageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets the log storage for a user.
       *
       * @param request ResetDataStorageRequest
       * @return ResetDataStorageResponse
       */
      Models::ResetDataStorageResponse resetDataStorage(const Models::ResetDataStorageRequest &request);

      /**
       * @summary Resumes the Server-Sent Events (SSE) event stream for a specified security operations agent turn incrementally based on the run cursor.
       *
       * @description Resumes the event stream for a security operations agent conversation turn from a specified cursor.
       *
       * @param tmpReq ResumeCopilotTurnStreamRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResumeCopilotTurnStreamResponse
       */
      FutureGenerator<Models::ResumeCopilotTurnStreamResponse> resumeCopilotTurnStreamWithSSE(const Models::ResumeCopilotTurnStreamRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resumes the Server-Sent Events (SSE) event stream for a specified security operations agent turn incrementally based on the run cursor.
       *
       * @description Resumes the event stream for a security operations agent conversation turn from a specified cursor.
       *
       * @param tmpReq ResumeCopilotTurnStreamRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResumeCopilotTurnStreamResponse
       */
      Models::ResumeCopilotTurnStreamResponse resumeCopilotTurnStreamWithOptions(const Models::ResumeCopilotTurnStreamRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resumes the Server-Sent Events (SSE) event stream for a specified security operations agent turn incrementally based on the run cursor.
       *
       * @description Resumes the event stream for a security operations agent conversation turn from a specified cursor.
       *
       * @param request ResumeCopilotTurnStreamRequest
       * @return ResumeCopilotTurnStreamResponse
       */
      Models::ResumeCopilotTurnStreamResponse resumeCopilotTurnStream(const Models::ResumeCopilotTurnStreamRequest &request);

      /**
       * @summary Sets the default version of a normalization rule.
       *
       * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
       *
       * @param request SetDefaultNormalizationRuleVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetDefaultNormalizationRuleVersionResponse
       */
      Models::SetDefaultNormalizationRuleVersionResponse setDefaultNormalizationRuleVersionWithOptions(const Models::SetDefaultNormalizationRuleVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the default version of a normalization rule.
       *
       * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
       *
       * @param request SetDefaultNormalizationRuleVersionRequest
       * @return SetDefaultNormalizationRuleVersionResponse
       */
      Models::SetDefaultNormalizationRuleVersionResponse setDefaultNormalizationRuleVersion(const Models::SetDefaultNormalizationRuleVersionRequest &request);

      /**
       * @summary Updates an alert.
       *
       * @description Notification delivery is subject to frequency and time limits. Each user can receive up to two notifications per day between 08:00 and 20:00, and no notifications are sent outside this time frame.
       *
       * @param request UpdateAlertRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAlertResponse
       */
      Models::UpdateAlertResponse updateAlertWithOptions(const Models::UpdateAlertRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an alert.
       *
       * @description Notification delivery is subject to frequency and time limits. Each user can receive up to two notifications per day between 08:00 and 20:00, and no notifications are sent outside this time frame.
       *
       * @param request UpdateAlertRequest
       * @return UpdateAlertResponse
       */
      Models::UpdateAlertResponse updateAlert(const Models::UpdateAlertRequest &request);

      /**
       * @summary Updates the auto-dispose configuration.
       *
       * @description The `JsonConfig` parameter is a complex JSON configuration. See the [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java) for helper utility classes and configuration examples.
       *
       * @param request UpdateAutoDisposeConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAutoDisposeConfigResponse
       */
      Models::UpdateAutoDisposeConfigResponse updateAutoDisposeConfigWithOptions(const Models::UpdateAutoDisposeConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the auto-dispose configuration.
       *
       * @description The `JsonConfig` parameter is a complex JSON configuration. See the [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java) for helper utility classes and configuration examples.
       *
       * @param request UpdateAutoDisposeConfigRequest
       * @return UpdateAutoDisposeConfigResponse
       */
      Models::UpdateAutoDisposeConfigResponse updateAutoDisposeConfig(const Models::UpdateAutoDisposeConfigRequest &request);

      /**
       * @summary Updates an automatic alert analysis record.
       *
       * @description The AutoDecisionEntityList parameter is a JSON-formatted string. A helper class is available to simplify its creation. For an example, see the [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request UpdateAutoDisposeRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAutoDisposeRecordResponse
       */
      Models::UpdateAutoDisposeRecordResponse updateAutoDisposeRecordWithOptions(const Models::UpdateAutoDisposeRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an automatic alert analysis record.
       *
       * @description The AutoDecisionEntityList parameter is a JSON-formatted string. A helper class is available to simplify its creation. For an example, see the [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request UpdateAutoDisposeRecordRequest
       * @return UpdateAutoDisposeRecordResponse
       */
      Models::UpdateAutoDisposeRecordResponse updateAutoDisposeRecord(const Models::UpdateAutoDisposeRecordRequest &request);

      /**
       * @summary Updates a batch data ingestion task.
       *
       * @description The JsonConfig request parameter is a complex JSON configuration. A supporting tool class that contains configuration examples is provided to help you. For more information, see the [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param tmpReq UpdateDataBatchIngestionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataBatchIngestionResponse
       */
      Models::UpdateDataBatchIngestionResponse updateDataBatchIngestionWithOptions(const Models::UpdateDataBatchIngestionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a batch data ingestion task.
       *
       * @description The JsonConfig request parameter is a complex JSON configuration. A supporting tool class that contains configuration examples is provided to help you. For more information, see the [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request UpdateDataBatchIngestionRequest
       * @return UpdateDataBatchIngestionResponse
       */
      Models::UpdateDataBatchIngestionResponse updateDataBatchIngestion(const Models::UpdateDataBatchIngestionRequest &request);

      /**
       * @summary Updates a collector.
       *
       * @description Notifications are subject to frequency and time restrictions.
       * Each user can receive a maximum of two notifications per day between 08:00 and 20:00 (UTC+8). No notifications are sent outside this time range.
       *
       * @param request UpdateDataConnectorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataConnectorResponse
       */
      Models::UpdateDataConnectorResponse updateDataConnectorWithOptions(const Models::UpdateDataConnectorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a collector.
       *
       * @description Notifications are subject to frequency and time restrictions.
       * Each user can receive a maximum of two notifications per day between 08:00 and 20:00 (UTC+8). No notifications are sent outside this time range.
       *
       * @param request UpdateDataConnectorRequest
       * @return UpdateDataConnectorResponse
       */
      Models::UpdateDataConnectorResponse updateDataConnector(const Models::UpdateDataConnectorRequest &request);

      /**
       * @summary Updates the ingestion policy.
       *
       * @description Notification sending is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00, and no notifications are sent at other times.
       *
       * @param request UpdateDataIngestionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataIngestionResponse
       */
      Models::UpdateDataIngestionResponse updateDataIngestionWithOptions(const Models::UpdateDataIngestionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the ingestion policy.
       *
       * @description Notification sending is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00, and no notifications are sent at other times.
       *
       * @param request UpdateDataIngestionRequest
       * @return UpdateDataIngestionResponse
       */
      Models::UpdateDataIngestionResponse updateDataIngestion(const Models::UpdateDataIngestionRequest &request);

      /**
       * @summary Updates the data ingestion template.
       *
       * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
       *
       * @param request UpdateDataIngestionTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataIngestionTemplateResponse
       */
      Models::UpdateDataIngestionTemplateResponse updateDataIngestionTemplateWithOptions(const Models::UpdateDataIngestionTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the data ingestion template.
       *
       * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
       *
       * @param request UpdateDataIngestionTemplateRequest
       * @return UpdateDataIngestionTemplateResponse
       */
      Models::UpdateDataIngestionTemplateResponse updateDataIngestionTemplate(const Models::UpdateDataIngestionTemplateRequest &request);

      /**
       * @summary Updates a dataset.
       *
       * @description Notification delivery is subject to frequency and time limits. Each user can receive up to two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
       *
       * @param request UpdateDataSetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataSetResponse
       */
      Models::UpdateDataSetResponse updateDataSetWithOptions(const Models::UpdateDataSetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a dataset.
       *
       * @description Notification delivery is subject to frequency and time limits. Each user can receive up to two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
       *
       * @param request UpdateDataSetRequest
       * @return UpdateDataSetResponse
       */
      Models::UpdateDataSetResponse updateDataSet(const Models::UpdateDataSetRequest &request);

      /**
       * @summary Updates dataset records.
       *
       * @description Notifications are subject to frequency and time limits. Each user can receive up to two notifications per day between 08:00 and 20:00, and no notifications are sent outside this period.
       *
       * @param request UpdateDataSetRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataSetRecordResponse
       */
      Models::UpdateDataSetRecordResponse updateDataSetRecordWithOptions(const Models::UpdateDataSetRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates dataset records.
       *
       * @description Notifications are subject to frequency and time limits. Each user can receive up to two notifications per day between 08:00 and 20:00, and no notifications are sent outside this period.
       *
       * @param request UpdateDataSetRecordRequest
       * @return UpdateDataSetRecordResponse
       */
      Models::UpdateDataSetRecordResponse updateDataSetRecord(const Models::UpdateDataSetRecordRequest &request);

      /**
       * @summary Updates a data source.
       *
       * @description The JsonConfig request parameter involves complex JSON configurations. A supporting utility class is provided to assist with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request UpdateDataSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataSourceResponse
       */
      Models::UpdateDataSourceResponse updateDataSourceWithOptions(const Models::UpdateDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a data source.
       *
       * @description The JsonConfig request parameter involves complex JSON configurations. A supporting utility class is provided to assist with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request UpdateDataSourceRequest
       * @return UpdateDataSourceResponse
       */
      Models::UpdateDataSourceResponse updateDataSource(const Models::UpdateDataSourceRequest &request);

      /**
       * @summary Modifies a data source template.
       *
       * @description The JsonConfig request parameter involves highly complex JSON configurations. To simplify this, we provide a supporting utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param tmpReq UpdateDataSourceTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataSourceTemplateResponse
       */
      Models::UpdateDataSourceTemplateResponse updateDataSourceTemplateWithOptions(const Models::UpdateDataSourceTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a data source template.
       *
       * @description The JsonConfig request parameter involves highly complex JSON configurations. To simplify this, we provide a supporting utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request UpdateDataSourceTemplateRequest
       * @return UpdateDataSourceTemplateResponse
       */
      Models::UpdateDataSourceTemplateResponse updateDataSourceTemplate(const Models::UpdateDataSourceTemplateRequest &request);

      /**
       * @summary Updates the log storage region in log management.
       *
       * @description Updates the log storage region or the global switch for multi-account centralized delivery. Submit these two operations separately. Before modifying the global switch, call GetDataStorage and use the returned ConfigurationVersion and TargetProject values. Do not copy the fixed version and account from the examples. The current V2 version does not support the legacy DeliveryStatus global switch. After the update, call GetDataStorage again to obtain the latest configuration.
       *
       * @param request UpdateDataStorageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataStorageResponse
       */
      Models::UpdateDataStorageResponse updateDataStorageWithOptions(const Models::UpdateDataStorageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the log storage region in log management.
       *
       * @description Updates the log storage region or the global switch for multi-account centralized delivery. Submit these two operations separately. Before modifying the global switch, call GetDataStorage and use the returned ConfigurationVersion and TargetProject values. Do not copy the fixed version and account from the examples. The current V2 version does not support the legacy DeliveryStatus global switch. After the update, call GetDataStorage again to obtain the latest configuration.
       *
       * @param request UpdateDataStorageRequest
       * @return UpdateDataStorageResponse
       */
      Models::UpdateDataStorageResponse updateDataStorage(const Models::UpdateDataStorageRequest &request);

      /**
       * @summary Modifies the log delivery status.
       *
       * @description Before you call this operation, make sure that the Cloud Security Center (Cloud SIEM) data storage service is activated for your account and the data storage order has not expired. You can call the GetDataStorage operation to check the status of the data storage order.
       *
       * @param tmpReq UpdateDataStorageDeliveryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataStorageDeliveryResponse
       */
      Models::UpdateDataStorageDeliveryResponse updateDataStorageDeliveryWithOptions(const Models::UpdateDataStorageDeliveryRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the log delivery status.
       *
       * @description Before you call this operation, make sure that the Cloud Security Center (Cloud SIEM) data storage service is activated for your account and the data storage order has not expired. You can call the GetDataStorage operation to check the status of the data storage order.
       *
       * @param request UpdateDataStorageDeliveryRequest
       * @return UpdateDataStorageDeliveryResponse
       */
      Models::UpdateDataStorageDeliveryResponse updateDataStorageDelivery(const Models::UpdateDataStorageDeliveryRequest &request);

      /**
       * @summary Modifies the storage duration of logs.
       *
       * @param request UpdateDataStorageTtlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataStorageTtlResponse
       */
      Models::UpdateDataStorageTtlResponse updateDataStorageTtlWithOptions(const Models::UpdateDataStorageTtlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the storage duration of logs.
       *
       * @param request UpdateDataStorageTtlRequest
       * @return UpdateDataStorageTtlResponse
       */
      Models::UpdateDataStorageTtlResponse updateDataStorageTtl(const Models::UpdateDataStorageTtlRequest &request);

      /**
       * @summary Updates a detection rule.
       *
       * @description The JsonConfig request parameter is a complex JSON configuration. We provide a utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request UpdateDetectionRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDetectionRuleResponse
       */
      Models::UpdateDetectionRuleResponse updateDetectionRuleWithOptions(const Models::UpdateDetectionRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a detection rule.
       *
       * @description The JsonConfig request parameter is a complex JSON configuration. We provide a utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request UpdateDetectionRuleRequest
       * @return UpdateDetectionRuleResponse
       */
      Models::UpdateDetectionRuleResponse updateDetectionRule(const Models::UpdateDetectionRuleRequest &request);

      /**
       * @summary Updates the global configuration of the current account by configuration item name.
       *
       * @description When updating the observability configuration, first call GetGlobalConfig to retrieve the original values and retain the fields that do not require modification. You cannot change a configured storage region by using this operation. After the update, query the configuration again to verify the changes.
       *
       * @param request UpdateGlobalConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGlobalConfigResponse
       */
      Models::UpdateGlobalConfigResponse updateGlobalConfigWithOptions(const Models::UpdateGlobalConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the global configuration of the current account by configuration item name.
       *
       * @description When updating the observability configuration, first call GetGlobalConfig to retrieve the original values and retain the fields that do not require modification. You cannot change a configured storage region by using this operation. After the update, query the configuration again to verify the changes.
       *
       * @param request UpdateGlobalConfigRequest
       * @return UpdateGlobalConfigResponse
       */
      Models::UpdateGlobalConfigResponse updateGlobalConfig(const Models::UpdateGlobalConfigRequest &request);

      /**
       * @summary Updates a normalization rule.
       *
       * @description The JsonConfig request parameter contains complex JSON configurations. We provide a utility class to help with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param tmpReq UpdateNormalizationRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateNormalizationRuleResponse
       */
      Models::UpdateNormalizationRuleResponse updateNormalizationRuleWithOptions(const Models::UpdateNormalizationRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a normalization rule.
       *
       * @description The JsonConfig request parameter contains complex JSON configurations. We provide a utility class to help with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request UpdateNormalizationRuleRequest
       * @return UpdateNormalizationRuleResponse
       */
      Models::UpdateNormalizationRuleResponse updateNormalizationRule(const Models::UpdateNormalizationRuleRequest &request);

      /**
       * @summary Updates a normalization schema.
       *
       * @description The input parameter JsonConfig is a complex JSON configuration. A utility class is provided to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request UpdateNormalizationSchemaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateNormalizationSchemaResponse
       */
      Models::UpdateNormalizationSchemaResponse updateNormalizationSchemaWithOptions(const Models::UpdateNormalizationSchemaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a normalization schema.
       *
       * @description The input parameter JsonConfig is a complex JSON configuration. A utility class is provided to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request UpdateNormalizationSchemaRequest
       * @return UpdateNormalizationSchemaResponse
       */
      Models::UpdateNormalizationSchemaResponse updateNormalizationSchema(const Models::UpdateNormalizationSchemaRequest &request);

      /**
       * @summary Updates a product.
       *
       * @description The JsonConfig request parameter involves complex JSON configurations. To help with specific configuration examples, we provide a utility class. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request UpdateProductRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateProductResponse
       */
      Models::UpdateProductResponse updateProductWithOptions(const Models::UpdateProductRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a product.
       *
       * @description The JsonConfig request parameter involves complex JSON configurations. To help with specific configuration examples, we provide a utility class. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request UpdateProductRequest
       * @return UpdateProductResponse
       */
      Models::UpdateProductResponse updateProduct(const Models::UpdateProductRequest &request);

      /**
       * @summary Updates an automated response rule.
       *
       * @description The JsonConfig request parameter is a complex JSON configuration. A supporting utility class with specific configuration examples is provided to help you configure it. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request UpdateResponseRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateResponseRuleResponse
       */
      Models::UpdateResponseRuleResponse updateResponseRuleWithOptions(const Models::UpdateResponseRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an automated response rule.
       *
       * @description The JsonConfig request parameter is a complex JSON configuration. A supporting utility class with specific configuration examples is provided to help you configure it. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request UpdateResponseRuleRequest
       * @return UpdateResponseRuleResponse
       */
      Models::UpdateResponseRuleResponse updateResponseRule(const Models::UpdateResponseRuleRequest &request);

      /**
       * @summary Updates the custom tags and remarks for a specified alert, incident, or entity.
       *
       * @description Pass the complete list of tags to be retained after the update. Failing to provide tags or passing an empty list may clear existing custom tags. When updating entity tags, you must also specify the associated incident through TargetRelation.
       *
       * @param tmpReq UpdateTagsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateTagsResponse
       */
      Models::UpdateTagsResponse updateTagsWithOptions(const Models::UpdateTagsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the custom tags and remarks for a specified alert, incident, or entity.
       *
       * @description Pass the complete list of tags to be retained after the update. Failing to provide tags or passing an empty list may clear existing custom tags. When updating entity tags, you must also specify the associated incident through TargetRelation.
       *
       * @param request UpdateTagsRequest
       * @return UpdateTagsResponse
       */
      Models::UpdateTagsResponse updateTags(const Models::UpdateTagsRequest &request);

      /**
       * @summary Updates a vendor.
       *
       * @description Notification delivery is subject to frequency and time limits. Each user can receive up to two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
       *
       * @param request UpdateVendorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateVendorResponse
       */
      Models::UpdateVendorResponse updateVendorWithOptions(const Models::UpdateVendorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a vendor.
       *
       * @description Notification delivery is subject to frequency and time limits. Each user can receive up to two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
       *
       * @param request UpdateVendorRequest
       * @return UpdateVendorResponse
       */
      Models::UpdateVendorResponse updateVendor(const Models::UpdateVendorRequest &request);

      /**
       * @summary Validates the log storage.
       *
       * @description The JsonConfig request parameter is a complex JSON configuration. To simplify this, we provide a utility class to assist with specific configuration examples. For more information, refer to the [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ValidateLogStoreRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ValidateLogStoreResponse
       */
      Models::ValidateLogStoreResponse validateLogStoreWithOptions(const Models::ValidateLogStoreRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Validates the log storage.
       *
       * @description The JsonConfig request parameter is a complex JSON configuration. To simplify this, we provide a utility class to assist with specific configuration examples. For more information, refer to the [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ValidateLogStoreRequest
       * @return ValidateLogStoreResponse
       */
      Models::ValidateLogStoreResponse validateLogStore(const Models::ValidateLogStoreRequest &request);

      /**
       * @summary Validates normalization rules.
       *
       * @description The JsonConfig request parameter involves complex JSON configurations. To simplify the configuration process, a supporting utility class is provided with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ValidateNormalizationRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ValidateNormalizationRuleResponse
       */
      Models::ValidateNormalizationRuleResponse validateNormalizationRuleWithOptions(const Models::ValidateNormalizationRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Validates normalization rules.
       *
       * @description The JsonConfig request parameter involves complex JSON configurations. To simplify the configuration process, a supporting utility class is provided with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
       *
       * @param request ValidateNormalizationRuleRequest
       * @return ValidateNormalizationRuleResponse
       */
      Models::ValidateNormalizationRuleResponse validateNormalizationRule(const Models::ValidateNormalizationRuleRequest &request);

      /**
       * @summary Simulates an automatic response rule by using samples to check whether each sample matches.
       *
       * @description You can simulate a new rule or temporarily adjust a saved rule. Simulation does not save the rule or execute actions.
       * When you simulate by source ID, only the current snapshot is read. Therefore, the result for event update rules is UNKNOWN. To query historical match records, call ListResponseRuleExecutionLogs.
       *
       * @param request ValidateResponseRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ValidateResponseRuleResponse
       */
      Models::ValidateResponseRuleResponse validateResponseRuleWithOptions(const Models::ValidateResponseRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Simulates an automatic response rule by using samples to check whether each sample matches.
       *
       * @description You can simulate a new rule or temporarily adjust a saved rule. Simulation does not save the rule or execute actions.
       * When you simulate by source ID, only the current snapshot is read. Therefore, the result for event update rules is UNKNOWN. To query historical match records, call ListResponseRuleExecutionLogs.
       *
       * @param request ValidateResponseRuleRequest
       * @return ValidateResponseRuleResponse
       */
      Models::ValidateResponseRuleResponse validateResponseRule(const Models::ValidateResponseRuleRequest &request);
  };
} // namespace AlibabaCloud
} // namespace CloudSiem20241212
#endif
