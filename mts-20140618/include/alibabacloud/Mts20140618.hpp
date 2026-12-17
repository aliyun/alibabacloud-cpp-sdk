// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MTS20140618_HPP_
#define ALIBABACLOUD_MTS20140618_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Mts20140618Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Mts20140618.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Mts20140618
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Activates a media workflow.
       *
       * @description Activates a media workflow that is in the inactive state. When a media workflow is in the active state, you cannot modify the workflow information, such as the name, topology, and trigger mode. A newly created workflow is in the Active state by default and does not require manual activation.
       * ## QPS limit
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ActivateMediaWorkflowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ActivateMediaWorkflowResponse
       */
      Models::ActivateMediaWorkflowResponse activateMediaWorkflowWithOptions(const Models::ActivateMediaWorkflowRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Activates a media workflow.
       *
       * @description Activates a media workflow that is in the inactive state. When a media workflow is in the active state, you cannot modify the workflow information, such as the name, topology, and trigger mode. A newly created workflow is in the Active state by default and does not require manual activation.
       * ## QPS limit
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ActivateMediaWorkflowRequest
       * @return ActivateMediaWorkflowResponse
       */
      Models::ActivateMediaWorkflowResponse activateMediaWorkflow(const Models::ActivateMediaWorkflowRequest &request);

      /**
       * @summary Submits a job to add media.
       *
       * @description - If you have existing videos in OSS, you can use this operation to process them without re-uploading the videos to OSS. If a workflow is configured, OSS automatically notifies ApsaraVideo Media Processing (MPS) after a media file is uploaded to OSS. Based on the configured OSS bucket, the object automatically matches and triggers an active workflow. Therefore, you usually do not need to manually call the AddMedia operation to process files.
       * - Media information is automatically retrieved only when an active workflow is specified to process the media file. If no workflow is specified or a workflow in another state is specified, media information is not retrieved.
       * ## QPS limit
       * The QPS limit for a single user for this operation is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls properly. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request AddMediaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddMediaResponse
       */
      Models::AddMediaResponse addMediaWithOptions(const Models::AddMediaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a job to add media.
       *
       * @description - If you have existing videos in OSS, you can use this operation to process them without re-uploading the videos to OSS. If a workflow is configured, OSS automatically notifies ApsaraVideo Media Processing (MPS) after a media file is uploaded to OSS. Based on the configured OSS bucket, the object automatically matches and triggers an active workflow. Therefore, you usually do not need to manually call the AddMedia operation to process files.
       * - Media information is automatically retrieved only when an active workflow is specified to process the media file. If no workflow is specified or a workflow in another state is specified, media information is not retrieved.
       * ## QPS limit
       * The QPS limit for a single user for this operation is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls properly. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request AddMediaRequest
       * @return AddMediaResponse
       */
      Models::AddMediaResponse addMedia(const Models::AddMediaRequest &request);

      /**
       * @summary Adds a tag to a media file.
       *
       * @description You can call this operation to add only one tag. To add multiple tags at a time, you can call the [UpdateMedia](https://help.aliyun.com/document_detail/44464.html) operation.
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request AddMediaTagRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddMediaTagResponse
       */
      Models::AddMediaTagResponse addMediaTagWithOptions(const Models::AddMediaTagRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a tag to a media file.
       *
       * @description You can call this operation to add only one tag. To add multiple tags at a time, you can call the [UpdateMedia](https://help.aliyun.com/document_detail/44464.html) operation.
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request AddMediaTagRequest
       * @return AddMediaTagResponse
       */
      Models::AddMediaTagResponse addMediaTag(const Models::AddMediaTagRequest &request);

      /**
       * @summary Creates a media workflow.
       *
       * @description - This operation defines the topology (DAG), activities, and dependencies of a media workflow. For more information about activities, see [Introduction to media workflow activities](https://help.aliyun.com/document_detail/68494.html). Workflows created by using this operation can be viewed and called in the ApsaraVideo Media Processing console.
       * - ApsaraVideo Media Processing media workflows can only be automatically triggered by prefixes (file paths). They cannot be triggered by file name extensions. For detailed trigger rules, see [File trigger matching rules for media workflows](https://help.aliyun.com/document_detail/68574.html).
       * ## QPS limit
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call the API operation at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request AddMediaWorkflowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddMediaWorkflowResponse
       */
      Models::AddMediaWorkflowResponse addMediaWorkflowWithOptions(const Models::AddMediaWorkflowRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a media workflow.
       *
       * @description - This operation defines the topology (DAG), activities, and dependencies of a media workflow. For more information about activities, see [Introduction to media workflow activities](https://help.aliyun.com/document_detail/68494.html). Workflows created by using this operation can be viewed and called in the ApsaraVideo Media Processing console.
       * - ApsaraVideo Media Processing media workflows can only be automatically triggered by prefixes (file paths). They cannot be triggered by file name extensions. For detailed trigger rules, see [File trigger matching rules for media workflows](https://help.aliyun.com/document_detail/68574.html).
       * ## QPS limit
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call the API operation at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request AddMediaWorkflowRequest
       * @return AddMediaWorkflowResponse
       */
      Models::AddMediaWorkflowResponse addMediaWorkflow(const Models::AddMediaWorkflowRequest &request);

      /**
       * @summary Creates an MPS queue.
       *
       * @param request AddPipelineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddPipelineResponse
       */
      Models::AddPipelineResponse addPipelineWithOptions(const Models::AddPipelineRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an MPS queue.
       *
       * @param request AddPipelineRequest
       * @return AddPipelineResponse
       */
      Models::AddPipelineResponse addPipeline(const Models::AddPipelineRequest &request);

      /**
       * @summary Adds an analysis template for a smart tagging job.
       *
       * @description The template added by this operation specifies the analysis algorithms used in a smart tagging job. You can combine different parameters based on your actual business requirements.
       * ## QPS limit
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request AddSmarttagTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddSmarttagTemplateResponse
       */
      Models::AddSmarttagTemplateResponse addSmarttagTemplateWithOptions(const Models::AddSmarttagTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds an analysis template for a smart tagging job.
       *
       * @description The template added by this operation specifies the analysis algorithms used in a smart tagging job. You can combine different parameters based on your actual business requirements.
       * ## QPS limit
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request AddSmarttagTemplateRequest
       * @return AddSmarttagTemplateResponse
       */
      Models::AddSmarttagTemplateResponse addSmarttagTemplate(const Models::AddSmarttagTemplateRequest &request);

      /**
       * @summary Creates a custom template that includes container information, video stream settings, and audio stream settings.
       *
       * @description The request parameters of this operation include container information, video stream settings, and audio stream settings. If you do not configure a specific part, the corresponding information is not included in the output stream transcoded by using the template.
       * ## QPS limit
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request AddTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddTemplateResponse
       */
      Models::AddTemplateResponse addTemplateWithOptions(const Models::AddTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom template that includes container information, video stream settings, and audio stream settings.
       *
       * @description The request parameters of this operation include container information, video stream settings, and audio stream settings. If you do not configure a specific part, the corresponding information is not included in the output stream transcoded by using the template.
       * ## QPS limit
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request AddTemplateRequest
       * @return AddTemplateResponse
       */
      Models::AddTemplateResponse addTemplate(const Models::AddTemplateRequest &request);

      /**
       * @summary Creates a watermark template.
       *
       * @description After you create a watermark template by calling this operation, you can specify the watermark template and watermark asset when you [submit a transcoding job](https://help.aliyun.com/document_detail/29226.html). This allows you to add watermark information to the output video.
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request AddWaterMarkTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddWaterMarkTemplateResponse
       */
      Models::AddWaterMarkTemplateResponse addWaterMarkTemplateWithOptions(const Models::AddWaterMarkTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a watermark template.
       *
       * @description After you create a watermark template by calling this operation, you can specify the watermark template and watermark asset when you [submit a transcoding job](https://help.aliyun.com/document_detail/29226.html). This allows you to add watermark information to the output video.
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request AddWaterMarkTemplateRequest
       * @return AddWaterMarkTemplateResponse
       */
      Models::AddWaterMarkTemplateResponse addWaterMarkTemplate(const Models::AddWaterMarkTemplateRequest &request);

      /**
       * @summary Binds an input media bucket.
       *
       * @description Before you call this operation to bind an input media bucket, you must create a media bucket. For more information, see [Add media buckets](https://help.aliyun.com/document_detail/42430.html).
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request BindInputBucketRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BindInputBucketResponse
       */
      Models::BindInputBucketResponse bindInputBucketWithOptions(const Models::BindInputBucketRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Binds an input media bucket.
       *
       * @description Before you call this operation to bind an input media bucket, you must create a media bucket. For more information, see [Add media buckets](https://help.aliyun.com/document_detail/42430.html).
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request BindInputBucketRequest
       * @return BindInputBucketResponse
       */
      Models::BindInputBucketResponse bindInputBucket(const Models::BindInputBucketRequest &request);

      /**
       * @summary Binds an output media bucket. Media buckets are Object Storage Service (OSS) buckets that are used by ApsaraVideo Media Processing (MPS) to store media resources. After you bind an OSS bucket to MPS as an input media bucket or output media bucket, MPS has the permissions to listen to the messages of the bucket, which indicate that files are uploaded to the bucket. This way, MPS can trigger workflows and return files that are processed. You can all this operation to bind an output media bucket to the media library.
       *
       * @description Before you call this operation to bind an output media bucket to the media library, you must create a media bucket. For more information, see [Add media buckets](https://help.aliyun.com/document_detail/42430.html).
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request BindOutputBucketRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BindOutputBucketResponse
       */
      Models::BindOutputBucketResponse bindOutputBucketWithOptions(const Models::BindOutputBucketRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Binds an output media bucket. Media buckets are Object Storage Service (OSS) buckets that are used by ApsaraVideo Media Processing (MPS) to store media resources. After you bind an OSS bucket to MPS as an input media bucket or output media bucket, MPS has the permissions to listen to the messages of the bucket, which indicate that files are uploaded to the bucket. This way, MPS can trigger workflows and return files that are processed. You can all this operation to bind an output media bucket to the media library.
       *
       * @description Before you call this operation to bind an output media bucket to the media library, you must create a media bucket. For more information, see [Add media buckets](https://help.aliyun.com/document_detail/42430.html).
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request BindOutputBucketRequest
       * @return BindOutputBucketResponse
       */
      Models::BindOutputBucketResponse bindOutputBucket(const Models::BindOutputBucketRequest &request);

      /**
       * @summary Cancels a transcoding job.
       *
       * @description *   You can cancel a transcoding job only if the job is in the Submitted state.
       * *   We recommend that you call the **UpdatePipeline** operation to set the status of the ApsaraVideo Media Processing (MPS) queue to Paused before you cancel a job. This suspends job scheduling in the MPS queue. After the job is canceled, you must set the status of the MPS queue back to Active so that the other jobs in the MPS queue can be scheduled.
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request CancelJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelJobResponse
       */
      Models::CancelJobResponse cancelJobWithOptions(const Models::CancelJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels a transcoding job.
       *
       * @description *   You can cancel a transcoding job only if the job is in the Submitted state.
       * *   We recommend that you call the **UpdatePipeline** operation to set the status of the ApsaraVideo Media Processing (MPS) queue to Paused before you cancel a job. This suspends job scheduling in the MPS queue. After the job is canceled, you must set the status of the MPS queue back to Active so that the other jobs in the MPS queue can be scheduled.
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request CancelJobRequest
       * @return CancelJobResponse
       */
      Models::CancelJobResponse cancelJob(const Models::CancelJobRequest &request);

      /**
       * @summary Creates a custom entity in the specified custom library.
       *
       * @description This operation is currently supported in the China (Beijing), China (Shanghai), and China (Hangzhou) regions. Other regions are not supported.
       * ## QPS limit
       * The QPS limit per user for this operation is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request CreateCustomEntityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCustomEntityResponse
       */
      Models::CreateCustomEntityResponse createCustomEntityWithOptions(const Models::CreateCustomEntityRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom entity in the specified custom library.
       *
       * @description This operation is currently supported in the China (Beijing), China (Shanghai), and China (Hangzhou) regions. Other regions are not supported.
       * ## QPS limit
       * The QPS limit per user for this operation is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request CreateCustomEntityRequest
       * @return CreateCustomEntityResponse
       */
      Models::CreateCustomEntityResponse createCustomEntity(const Models::CreateCustomEntityRequest &request);

      /**
       * @summary Creates a custom library.
       *
       * @description - This operation is currently supported only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions.
       * - To use self-registered objects or landmarks (taking objects as an example): create a custom object library and a custom object entity. After creation, register images for the custom object entity. After registration, create Template A that includes the self-registered object library, submit an analysis job by using Template A, and then query the results.
       * ## QPS limits
       * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request CreateCustomGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCustomGroupResponse
       */
      Models::CreateCustomGroupResponse createCustomGroupWithOptions(const Models::CreateCustomGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom library.
       *
       * @description - This operation is currently supported only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions.
       * - To use self-registered objects or landmarks (taking objects as an example): create a custom object library and a custom object entity. After creation, register images for the custom object entity. After registration, create Template A that includes the self-registered object library, submit an analysis job by using Template A, and then query the results.
       * ## QPS limits
       * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request CreateCustomGroupRequest
       * @return CreateCustomGroupResponse
       */
      Models::CreateCustomGroupResponse createCustomGroup(const Models::CreateCustomGroupRequest &request);

      /**
       * @summary Submits a job to create a DNA library.
       *
       * @description - This operation creates video, audio, image, and text DNA libraries.
       * - Text DNA-related operations are currently supported only in the China (Shanghai) region.
       * - By default, each user can create up to 5 fingerprint libraries. To increase the quota, submit a ticket. You can call the SubmitFpDBDeleteJob operation to delete unused fingerprint libraries.
       * ## QPS limit
       * The QPS limit for this operation is 100 requests per second per user. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request CreateFpShotDBRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateFpShotDBResponse
       */
      Models::CreateFpShotDBResponse createFpShotDBWithOptions(const Models::CreateFpShotDBRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a job to create a DNA library.
       *
       * @description - This operation creates video, audio, image, and text DNA libraries.
       * - Text DNA-related operations are currently supported only in the China (Shanghai) region.
       * - By default, each user can create up to 5 fingerprint libraries. To increase the quota, submit a ticket. You can call the SubmitFpDBDeleteJob operation to delete unused fingerprint libraries.
       * ## QPS limit
       * The QPS limit for this operation is 100 requests per second per user. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request CreateFpShotDBRequest
       * @return CreateFpShotDBResponse
       */
      Models::CreateFpShotDBResponse createFpShotDB(const Models::CreateFpShotDBRequest &request);

      /**
       * @summary Deactivates a media workflow.
       *
       * @description - You can modify the information about a media workflow when it is deactivated.
       * - After a media workflow is deleted or deactivated, it becomes unavailable. If you upload a file to the bucket path specified for the workflow, the workflow is not automatically triggered.
       * <props="china">
       * >Notice: Deleting or deactivating a media workflow does not affect submitted jobs. If you delete or deactivate a workflow after submitting a job, the job that is already queued for processing cannot be canceled. The job will be executed as usual and you will be charged for it.
       * ## QPS limits
       * The Queries Per Second (QPS) limit per user for this API operation is 100. If the number of calls per second exceeds the limit, throttling is triggered, which may affect your business. Call this API operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request DeactivateMediaWorkflowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeactivateMediaWorkflowResponse
       */
      Models::DeactivateMediaWorkflowResponse deactivateMediaWorkflowWithOptions(const Models::DeactivateMediaWorkflowRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deactivates a media workflow.
       *
       * @description - You can modify the information about a media workflow when it is deactivated.
       * - After a media workflow is deleted or deactivated, it becomes unavailable. If you upload a file to the bucket path specified for the workflow, the workflow is not automatically triggered.
       * <props="china">
       * >Notice: Deleting or deactivating a media workflow does not affect submitted jobs. If you delete or deactivate a workflow after submitting a job, the job that is already queued for processing cannot be canceled. The job will be executed as usual and you will be charged for it.
       * ## QPS limits
       * The Queries Per Second (QPS) limit per user for this API operation is 100. If the number of calls per second exceeds the limit, throttling is triggered, which may affect your business. Call this API operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request DeactivateMediaWorkflowRequest
       * @return DeactivateMediaWorkflowResponse
       */
      Models::DeactivateMediaWorkflowResponse deactivateMediaWorkflow(const Models::DeactivateMediaWorkflowRequest &request);

      /**
       * @summary Deletes a custom library entity.
       *
       * @description This operation is currently supported in the China (Beijing), China (Shanghai), and China (Hangzhou) regions. Other regions are not supported.
       * ## QPS limits
       * The QPS limit per user for this operation is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request DeleteCustomEntityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCustomEntityResponse
       */
      Models::DeleteCustomEntityResponse deleteCustomEntityWithOptions(const Models::DeleteCustomEntityRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a custom library entity.
       *
       * @description This operation is currently supported in the China (Beijing), China (Shanghai), and China (Hangzhou) regions. Other regions are not supported.
       * ## QPS limits
       * The QPS limit per user for this operation is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request DeleteCustomEntityRequest
       * @return DeleteCustomEntityResponse
       */
      Models::DeleteCustomEntityResponse deleteCustomEntity(const Models::DeleteCustomEntityRequest &request);

      /**
       * @summary Deletes a custom library.
       *
       * @description This operation is currently supported only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions. Other regions are not supported.
       * ## QPS limit
       * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request DeleteCustomGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCustomGroupResponse
       */
      Models::DeleteCustomGroupResponse deleteCustomGroupWithOptions(const Models::DeleteCustomGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a custom library.
       *
       * @description This operation is currently supported only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions. Other regions are not supported.
       * ## QPS limit
       * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request DeleteCustomGroupRequest
       * @return DeleteCustomGroupResponse
       */
      Models::DeleteCustomGroupResponse deleteCustomGroup(const Models::DeleteCustomGroupRequest &request);

      /**
       * @summary Deletes custom entity photos.
       *
       * @description This operation is currently supported only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions.
       * ## QPS limit
       * The QPS limit per user for this operation is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request DeleteCustomViewRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCustomViewResponse
       */
      Models::DeleteCustomViewResponse deleteCustomViewWithOptions(const Models::DeleteCustomViewRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes custom entity photos.
       *
       * @description This operation is currently supported only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions.
       * ## QPS limit
       * The QPS limit per user for this operation is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request DeleteCustomViewRequest
       * @return DeleteCustomViewResponse
       */
      Models::DeleteCustomViewResponse deleteCustomView(const Models::DeleteCustomViewRequest &request);

      /**
       * @summary Deletes media files from ApsaraVideo Media Processing (MPS).
       *
       * @description This operation allows you to logically delete a media file. The media file can no longer be processed, but the corresponding objects in the input and output Object Storage Service (OSS) buckets are retained.
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request DeleteMediaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMediaResponse
       */
      Models::DeleteMediaResponse deleteMediaWithOptions(const Models::DeleteMediaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes media files from ApsaraVideo Media Processing (MPS).
       *
       * @description This operation allows you to logically delete a media file. The media file can no longer be processed, but the corresponding objects in the input and output Object Storage Service (OSS) buckets are retained.
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request DeleteMediaRequest
       * @return DeleteMediaResponse
       */
      Models::DeleteMediaResponse deleteMedia(const Models::DeleteMediaRequest &request);

      /**
       * @summary Removes a tag for a media file.
       *
       * @description You can call this operation to remove only one tag at a time.
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request DeleteMediaTagRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMediaTagResponse
       */
      Models::DeleteMediaTagResponse deleteMediaTagWithOptions(const Models::DeleteMediaTagRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes a tag for a media file.
       *
       * @description You can call this operation to remove only one tag at a time.
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request DeleteMediaTagRequest
       * @return DeleteMediaTagResponse
       */
      Models::DeleteMediaTagResponse deleteMediaTag(const Models::DeleteMediaTagRequest &request);

      /**
       * @summary Deletes a media workflow.
       *
       * @description After a workflow is deleted or disabled, it becomes unavailable. In this case, if you upload a file to the bucket path specified by the workflow, the workflow is not automatically triggered.
       * <props="china">
       * >Notice: Deleting or disabling a workflow does not affect submitted jobs. If you delete or disable a workflow after submitting a job, jobs that have entered the processing queue cannot be canceled. They are executed normally and you are charged accordingly.
       * ## QPS limit
       * The QPS limit for a single user calling this API operation is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request DeleteMediaWorkflowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMediaWorkflowResponse
       */
      Models::DeleteMediaWorkflowResponse deleteMediaWorkflowWithOptions(const Models::DeleteMediaWorkflowRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a media workflow.
       *
       * @description After a workflow is deleted or disabled, it becomes unavailable. In this case, if you upload a file to the bucket path specified by the workflow, the workflow is not automatically triggered.
       * <props="china">
       * >Notice: Deleting or disabling a workflow does not affect submitted jobs. If you delete or disable a workflow after submitting a job, jobs that have entered the processing queue cannot be canceled. They are executed normally and you are charged accordingly.
       * ## QPS limit
       * The QPS limit for a single user calling this API operation is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request DeleteMediaWorkflowRequest
       * @return DeleteMediaWorkflowResponse
       */
      Models::DeleteMediaWorkflowResponse deleteMediaWorkflow(const Models::DeleteMediaWorkflowRequest &request);

      /**
       * @summary Deletes an ApsaraVideo Media Processing (MPS) queue.
       *
       * @description You can call this operation to delete only one MPS queue at a time.
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request DeletePipelineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePipelineResponse
       */
      Models::DeletePipelineResponse deletePipelineWithOptions(const Models::DeletePipelineRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an ApsaraVideo Media Processing (MPS) queue.
       *
       * @description You can call this operation to delete only one MPS queue at a time.
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request DeletePipelineRequest
       * @return DeletePipelineResponse
       */
      Models::DeletePipelineResponse deletePipeline(const Models::DeletePipelineRequest &request);

      /**
       * @summary Deletes an analysis template for an intelligent tag job.
       *
       * @description You can delete only one template at a time by calling this operation.
       * ## QPS limits
       * The QPS limit per user is 100 calls per second. If this limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request DeleteSmarttagTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSmarttagTemplateResponse
       */
      Models::DeleteSmarttagTemplateResponse deleteSmarttagTemplateWithOptions(const Models::DeleteSmarttagTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an analysis template for an intelligent tag job.
       *
       * @description You can delete only one template at a time by calling this operation.
       * ## QPS limits
       * The QPS limit per user is 100 calls per second. If this limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request DeleteSmarttagTemplateRequest
       * @return DeleteSmarttagTemplateResponse
       */
      Models::DeleteSmarttagTemplateResponse deleteSmarttagTemplate(const Models::DeleteSmarttagTemplateRequest &request);

      /**
       * @summary Deletes a custom transcoding template.
       *
       * @description A custom transcoding template cannot be deleted if it is being used by a job that has been submitted.
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request DeleteTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteTemplateResponse
       */
      Models::DeleteTemplateResponse deleteTemplateWithOptions(const Models::DeleteTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a custom transcoding template.
       *
       * @description A custom transcoding template cannot be deleted if it is being used by a job that has been submitted.
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request DeleteTemplateRequest
       * @return DeleteTemplateResponse
       */
      Models::DeleteTemplateResponse deleteTemplate(const Models::DeleteTemplateRequest &request);

      /**
       * @summary Deletes a watermark template.
       *
       * @description A watermark template cannot be deleted if it is being used by a submitted job.
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request DeleteWaterMarkTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteWaterMarkTemplateResponse
       */
      Models::DeleteWaterMarkTemplateResponse deleteWaterMarkTemplateWithOptions(const Models::DeleteWaterMarkTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a watermark template.
       *
       * @description A watermark template cannot be deleted if it is being used by a submitted job.
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request DeleteWaterMarkTemplateRequest
       * @return DeleteWaterMarkTemplateResponse
       */
      Models::DeleteWaterMarkTemplateResponse deleteWaterMarkTemplate(const Models::DeleteWaterMarkTemplateRequest &request);

      /**
       * @summary Moderates image and text content and synchronously returns the moderation results.
       *
       * @description - The moderation results are synchronously returned after the moderation is completed.
       * - The image and text moderation feature is currently available in the China (Beijing), China (Shanghai), and Singapore regions. Other regions are not supported.
       * ## QPS limits
       * The QPS limit per user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ImAuditRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ImAuditResponse
       */
      Models::ImAuditResponse imAuditWithOptions(const Models::ImAuditRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Moderates image and text content and synchronously returns the moderation results.
       *
       * @description - The moderation results are synchronously returned after the moderation is completed.
       * - The image and text moderation feature is currently available in the China (Beijing), China (Shanghai), and Singapore regions. Other regions are not supported.
       * ## QPS limits
       * The QPS limit per user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ImAuditRequest
       * @return ImAuditResponse
       */
      Models::ImAuditResponse imAudit(const Models::ImAuditRequest &request);

      /**
       * @summary Submits a text library import job.
       *
       * @description - This operation imports text in batches into a text DNA library by extracting and saving text features.
       * - Text DNA features are currently supported only in the China (Shanghai) region.
       * ## QPS limits
       * The QPS limit per user for this operation is 100 calls per second. If this limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ImportFpShotJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ImportFpShotJobResponse
       */
      Models::ImportFpShotJobResponse importFpShotJobWithOptions(const Models::ImportFpShotJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a text library import job.
       *
       * @description - This operation imports text in batches into a text DNA library by extracting and saving text features.
       * - Text DNA features are currently supported only in the China (Shanghai) region.
       * ## QPS limits
       * The QPS limit per user for this operation is 100 calls per second. If this limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ImportFpShotJobRequest
       * @return ImportFpShotJobResponse
       */
      Models::ImportFpShotJobResponse importFpShotJob(const Models::ImportFpShotJobRequest &request);

      /**
       * @summary Queries all media buckets bound to the media library.
       *
       * @description A maximum of 100 media buckets can be returned.
       * ### QPS limit
       * You can call this operation up to 10 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListAllMediaBucketRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAllMediaBucketResponse
       */
      Models::ListAllMediaBucketResponse listAllMediaBucketWithOptions(const Models::ListAllMediaBucketRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all media buckets bound to the media library.
       *
       * @description A maximum of 100 media buckets can be returned.
       * ### QPS limit
       * You can call this operation up to 10 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListAllMediaBucketRequest
       * @return ListAllMediaBucketResponse
       */
      Models::ListAllMediaBucketResponse listAllMediaBucket(const Models::ListAllMediaBucketRequest &request);

      /**
       * @summary Queries the list of entities in a custom library.
       *
       * @description This API operation is currently available only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions.
       * ## QPS limits
       * The QPS limit per user for this API operation is 50 queries per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API operation at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListCustomEntitiesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCustomEntitiesResponse
       */
      Models::ListCustomEntitiesResponse listCustomEntitiesWithOptions(const Models::ListCustomEntitiesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of entities in a custom library.
       *
       * @description This API operation is currently available only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions.
       * ## QPS limits
       * The QPS limit per user for this API operation is 50 queries per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API operation at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListCustomEntitiesRequest
       * @return ListCustomEntitiesResponse
       */
      Models::ListCustomEntitiesResponse listCustomEntities(const Models::ListCustomEntitiesRequest &request);

      /**
       * @summary Queries the list of custom libraries.
       *
       * @description This API operation is currently available only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions.
       * ## QPS limits
       * The QPS limit per user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call the API operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListCustomGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCustomGroupsResponse
       */
      Models::ListCustomGroupsResponse listCustomGroupsWithOptions(const Models::ListCustomGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of custom libraries.
       *
       * @description This API operation is currently available only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions.
       * ## QPS limits
       * The QPS limit per user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call the API operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListCustomGroupsRequest
       * @return ListCustomGroupsResponse
       */
      Models::ListCustomGroupsResponse listCustomGroups(const Models::ListCustomGroupsRequest &request);

      /**
       * @summary Lists all persons and face information in a specified person library.
       *
       * @description This operation queries by person ID and person library ID. If neither is specified, all person libraries and face information of the current Resource Access Management (RAM) user are listed by default.
       * ## QPS limit
       * The single-user QPS limit for this operation is 100 calls per second. If this limit is exceeded, the API invocation is throttled, which may affect your business. Invoke this operation appropriately. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListCustomPersonsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCustomPersonsResponse
       */
      Models::ListCustomPersonsResponse listCustomPersonsWithOptions(const Models::ListCustomPersonsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists all persons and face information in a specified person library.
       *
       * @description This operation queries by person ID and person library ID. If neither is specified, all person libraries and face information of the current Resource Access Management (RAM) user are listed by default.
       * ## QPS limit
       * The single-user QPS limit for this operation is 100 calls per second. If this limit is exceeded, the API invocation is throttled, which may affect your business. Invoke this operation appropriately. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListCustomPersonsRequest
       * @return ListCustomPersonsResponse
       */
      Models::ListCustomPersonsResponse listCustomPersons(const Models::ListCustomPersonsRequest &request);

      /**
       * @summary Queries the list of images from different views for an entity in a custom library.
       *
       * @description This operation is currently supported in the China (Beijing), China (Shanghai), and China (Hangzhou) regions. Other regions are not supported.
       * ## QPS limits
       * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListCustomViewsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCustomViewsResponse
       */
      Models::ListCustomViewsResponse listCustomViewsWithOptions(const Models::ListCustomViewsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of images from different views for an entity in a custom library.
       *
       * @description This operation is currently supported in the China (Beijing), China (Shanghai), and China (Hangzhou) regions. Other regions are not supported.
       * ## QPS limits
       * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListCustomViewsRequest
       * @return ListCustomViewsResponse
       */
      Models::ListCustomViewsResponse listCustomViews(const Models::ListCustomViewsRequest &request);

      /**
       * @summary Queries DNA libraries.
       *
       * @description - This operation returns the status and information of DNA libraries based on their IDs.
       * - Text DNA-related features are currently supported only in the China (Shanghai) region.
       * - You can query up to 10 DNA libraries in a single call.
       * ## QPS limits
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListFpShotDBRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFpShotDBResponse
       */
      Models::ListFpShotDBResponse listFpShotDBWithOptions(const Models::ListFpShotDBRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries DNA libraries.
       *
       * @description - This operation returns the status and information of DNA libraries based on their IDs.
       * - Text DNA-related features are currently supported only in the China (Shanghai) region.
       * - You can query up to 10 DNA libraries in a single call.
       * ## QPS limits
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListFpShotDBRequest
       * @return ListFpShotDBResponse
       */
      Models::ListFpShotDBResponse listFpShotDB(const Models::ListFpShotDBRequest &request);

      /**
       * @summary Queries the list of files in a media fingerprint library.
       *
       * @description - This operation queries the file list by media fingerprint library ID and supports paging.
       * - This operation is currently available in the China (Beijing), China (Hangzhou), China (Shanghai), Asia-Pacific Southeast 1 (Singapore), and Saudi Arabia (Riyadh) regions.
       * ## QPS limit
       * A single user can invoke this operation up to 100 times per second. If the number of calls per second exceeds the limit, throttling is triggered. This may affect your business. Manage your calls appropriately. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListFpShotFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFpShotFilesResponse
       */
      Models::ListFpShotFilesResponse listFpShotFilesWithOptions(const Models::ListFpShotFilesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of files in a media fingerprint library.
       *
       * @description - This operation queries the file list by media fingerprint library ID and supports paging.
       * - This operation is currently available in the China (Beijing), China (Hangzhou), China (Shanghai), Asia-Pacific Southeast 1 (Singapore), and Saudi Arabia (Riyadh) regions.
       * ## QPS limit
       * A single user can invoke this operation up to 100 times per second. If the number of calls per second exceeds the limit, throttling is triggered. This may affect your business. Manage your calls appropriately. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListFpShotFilesRequest
       * @return ListFpShotFilesResponse
       */
      Models::ListFpShotFilesResponse listFpShotFiles(const Models::ListFpShotFilesRequest &request);

      /**
       * @summary Queries text fingerprint import jobs.
       *
       * @description Text fingerprint-related API operations are currently supported only in the China (Shanghai) region.
       * ## QPS limits
       * The QPS limit for a single user is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListFpShotImportJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFpShotImportJobResponse
       */
      Models::ListFpShotImportJobResponse listFpShotImportJobWithOptions(const Models::ListFpShotImportJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries text fingerprint import jobs.
       *
       * @description Text fingerprint-related API operations are currently supported only in the China (Shanghai) region.
       * ## QPS limits
       * The QPS limit for a single user is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListFpShotImportJobRequest
       * @return ListFpShotImportJobResponse
       */
      Models::ListFpShotImportJobResponse listFpShotImportJob(const Models::ListFpShotImportJobRequest &request);

      /**
       * @summary Queries transcoding jobs.
       *
       * @description - By default, the response returned by this operation is sorted in descending order of CreationTime.
       * - This operation returns only the nodes created within the last 90 days. If the specified time range is less than 90 days, the nodes are returned based on the actual Settings time.
       * - You can perform a filtered query based on the Settings of request parameters such as the job status, creation time range, and MPS queue.
       * - By default, data in different regions within the same account is not interconnected in ApsaraVideo Media Processing. Before you invoke this operation, confirm that the region you specify is the same as the region where the files to be queried are stored. Otherwise, it may result in a failed API invocation or inconsistent information.
       * ## QPS limit
       * The QPS limit for a single user is 100 invocations per second. If the limit is exceeded, API invocations are throttled, which may affect your business. Make API invocations at a reasonable rate. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListJobResponse
       */
      Models::ListJobResponse listJobWithOptions(const Models::ListJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries transcoding jobs.
       *
       * @description - By default, the response returned by this operation is sorted in descending order of CreationTime.
       * - This operation returns only the nodes created within the last 90 days. If the specified time range is less than 90 days, the nodes are returned based on the actual Settings time.
       * - You can perform a filtered query based on the Settings of request parameters such as the job status, creation time range, and MPS queue.
       * - By default, data in different regions within the same account is not interconnected in ApsaraVideo Media Processing. Before you invoke this operation, confirm that the region you specify is the same as the region where the files to be queried are stored. Otherwise, it may result in a failed API invocation or inconsistent information.
       * ## QPS limit
       * The QPS limit for a single user is 100 invocations per second. If the limit is exceeded, API invocations are throttled, which may affect your business. Make API invocations at a reasonable rate. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListJobRequest
       * @return ListJobResponse
       */
      Models::ListJobResponse listJob(const Models::ListJobRequest &request);

      /**
       * @summary Lists media workflow execution instances.
       *
       * @description This operation returns only the execution instances from the last 90 days.
       * ## QPS limits
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListMediaWorkflowExecutionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMediaWorkflowExecutionsResponse
       */
      Models::ListMediaWorkflowExecutionsResponse listMediaWorkflowExecutionsWithOptions(const Models::ListMediaWorkflowExecutionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists media workflow execution instances.
       *
       * @description This operation returns only the execution instances from the last 90 days.
       * ## QPS limits
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListMediaWorkflowExecutionsRequest
       * @return ListMediaWorkflowExecutionsResponse
       */
      Models::ListMediaWorkflowExecutionsResponse listMediaWorkflowExecutions(const Models::ListMediaWorkflowExecutionsRequest &request);

      /**
       * @summary Queries template analysis jobs and returns a list of available preset templates after the template analysis jobs are completed.
       *
       * @description This operation queries up to 10 template analysis jobs at a time.
       * ## QPS limits
       * The QPS limit for a single user is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryAnalysisJobListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryAnalysisJobListResponse
       */
      Models::QueryAnalysisJobListResponse queryAnalysisJobListWithOptions(const Models::QueryAnalysisJobListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries template analysis jobs and returns a list of available preset templates after the template analysis jobs are completed.
       *
       * @description This operation queries up to 10 template analysis jobs at a time.
       * ## QPS limits
       * The QPS limit for a single user is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryAnalysisJobListRequest
       * @return QueryAnalysisJobListResponse
       */
      Models::QueryAnalysisJobListResponse queryAnalysisJobList(const Models::QueryAnalysisJobListRequest &request);

      /**
       * @summary Queries a copyright watermark extraction job.
       *
       * @description Currently, digital watermarking API operations are supported only in the China (Shanghai) and China (Beijing) regions.
       *
       * @param request QueryCopyrightExtractJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryCopyrightExtractJobResponse
       */
      Models::QueryCopyrightExtractJobResponse queryCopyrightExtractJobWithOptions(const Models::QueryCopyrightExtractJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a copyright watermark extraction job.
       *
       * @description Currently, digital watermarking API operations are supported only in the China (Shanghai) and China (Beijing) regions.
       *
       * @param request QueryCopyrightExtractJobRequest
       * @return QueryCopyrightExtractJobResponse
       */
      Models::QueryCopyrightExtractJobResponse queryCopyrightExtractJob(const Models::QueryCopyrightExtractJobRequest &request);

      /**
       * @summary Queries video copyright watermark jobs.
       *
       * @description - Currently, digital watermarking API operations are supported only in the China (Shanghai) and China (Beijing) regions. 
       * - The maximum time range for querying historical data (job information) is six months.
       *
       * @param request QueryCopyrightJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryCopyrightJobResponse
       */
      Models::QueryCopyrightJobResponse queryCopyrightJobWithOptions(const Models::QueryCopyrightJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries video copyright watermark jobs.
       *
       * @description - Currently, digital watermarking API operations are supported only in the China (Shanghai) and China (Beijing) regions. 
       * - The maximum time range for querying historical data (job information) is six months.
       *
       * @param request QueryCopyrightJobRequest
       * @return QueryCopyrightJobResponse
       */
      Models::QueryCopyrightJobResponse queryCopyrightJob(const Models::QueryCopyrightJobRequest &request);

      /**
       * @summary Queries DNA library deletion jobs.
       *
       * @description This operation queries jobs based on the IDs of jobs that clear or delete DNA libraries. If no IDs are specified, a list of the latest 20 jobs is returned by default.
       * ## QPS limits
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation properly. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryFpDBDeleteJobListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryFpDBDeleteJobListResponse
       */
      Models::QueryFpDBDeleteJobListResponse queryFpDBDeleteJobListWithOptions(const Models::QueryFpDBDeleteJobListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries DNA library deletion jobs.
       *
       * @description This operation queries jobs based on the IDs of jobs that clear or delete DNA libraries. If no IDs are specified, a list of the latest 20 jobs is returned by default.
       * ## QPS limits
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation properly. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryFpDBDeleteJobListRequest
       * @return QueryFpDBDeleteJobListResponse
       */
      Models::QueryFpDBDeleteJobListResponse queryFpDBDeleteJobList(const Models::QueryFpDBDeleteJobListRequest &request);

      /**
       * @summary Queries DNA file deletion jobs.
       *
       * @description This operation queries the details of DNA file deletion jobs by job ID. If no job ID is specified, it returns a list of the 20 most recent jobs.
       * ## QPS limits
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryFpFileDeleteJobListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryFpFileDeleteJobListResponse
       */
      Models::QueryFpFileDeleteJobListResponse queryFpFileDeleteJobListWithOptions(const Models::QueryFpFileDeleteJobListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries DNA file deletion jobs.
       *
       * @description This operation queries the details of DNA file deletion jobs by job ID. If no job ID is specified, it returns a list of the 20 most recent jobs.
       * ## QPS limits
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryFpFileDeleteJobListRequest
       * @return QueryFpFileDeleteJobListResponse
       */
      Models::QueryFpFileDeleteJobListResponse queryFpFileDeleteJobList(const Models::QueryFpFileDeleteJobListRequest &request);

      /**
       * @summary Queries the results of DNA jobs. This operation supports querying the results of all types of DNA jobs.
       *
       * @description - After you submit a DNA job, the DNA service performs DNA comparison. You can call this operation to query the job results.
       * - Querying text DNA jobs is currently supported only in the China (Shanghai) region.
       * - This operation supports querying DNA job information only within the last six months.
       * ## QPS limits
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls properly. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryFpShotJobListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryFpShotJobListResponse
       */
      Models::QueryFpShotJobListResponse queryFpShotJobListWithOptions(const Models::QueryFpShotJobListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the results of DNA jobs. This operation supports querying the results of all types of DNA jobs.
       *
       * @description - After you submit a DNA job, the DNA service performs DNA comparison. You can call this operation to query the job results.
       * - Querying text DNA jobs is currently supported only in the China (Shanghai) region.
       * - This operation supports querying DNA job information only within the last six months.
       * ## QPS limits
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls properly. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryFpShotJobListRequest
       * @return QueryFpShotJobListResponse
       */
      Models::QueryFpShotJobListResponse queryFpShotJobList(const Models::QueryFpShotJobListRequest &request);

      /**
       * @summary Queries an intelligent production job.
       *
       * @description - The query results of this operation contain the processing results of the corresponding request algorithm.
       * - If the response contains only RequestId and JobId, confirm whether the job is an intelligent production job.
       * ## QPS limit
       * The queries per second (QPS) limit for a single user of this operation is 100. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation appropriately. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryIProductionJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryIProductionJobResponse
       */
      Models::QueryIProductionJobResponse queryIProductionJobWithOptions(const Models::QueryIProductionJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries an intelligent production job.
       *
       * @description - The query results of this operation contain the processing results of the corresponding request algorithm.
       * - If the response contains only RequestId and JobId, confirm whether the job is an intelligent production job.
       * ## QPS limit
       * The queries per second (QPS) limit for a single user of this operation is 100. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation appropriately. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryIProductionJobRequest
       * @return QueryIProductionJobResponse
       */
      Models::QueryIProductionJobResponse queryIProductionJob(const Models::QueryIProductionJobRequest &request);

      /**
       * @summary Queries transcoding jobs in batches by job ID.
       *
       * @description - This operation queries up to 10 transcoding jobs at a time.
       * - If you do not specify JobIds, the `InvalidParameter` error code is returned.
       * ## QPS limit
       * The QPS limit for a single user is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryJobListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryJobListResponse
       */
      Models::QueryJobListResponse queryJobListWithOptions(const Models::QueryJobListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries transcoding jobs in batches by job ID.
       *
       * @description - This operation queries up to 10 transcoding jobs at a time.
       * - If you do not specify JobIds, the `InvalidParameter` error code is returned.
       * ## QPS limit
       * The QPS limit for a single user is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryJobListRequest
       * @return QueryJobListResponse
       */
      Models::QueryJobListResponse queryJobList(const Models::QueryJobListRequest &request);

      /**
       * @summary Queries the details of a content moderation job.
       *
       * @description In the content moderation results, the video section is organized into a timeline sorted by timestamp in ascending order. If the video is very long, the query returns only the first page of results. To query the full results of the video section, call this operation separately.
       * ## QPS limit
       * The QPS limit for a single user for this operation is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryMediaCensorJobDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryMediaCensorJobDetailResponse
       */
      Models::QueryMediaCensorJobDetailResponse queryMediaCensorJobDetailWithOptions(const Models::QueryMediaCensorJobDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a content moderation job.
       *
       * @description In the content moderation results, the video section is organized into a timeline sorted by timestamp in ascending order. If the video is very long, the query returns only the first page of results. To query the full results of the video section, call this operation separately.
       * ## QPS limit
       * The QPS limit for a single user for this operation is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryMediaCensorJobDetailRequest
       * @return QueryMediaCensorJobDetailResponse
       */
      Models::QueryMediaCensorJobDetailResponse queryMediaCensorJobDetail(const Models::QueryMediaCensorJobDetailRequest &request);

      /**
       * @summary Queries a list of content moderation jobs.
       *
       * @description This operation only supports querying content moderation jobs from the past three months.
       * ## QPS limits
       * The QPS limit for a single user is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryMediaCensorJobListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryMediaCensorJobListResponse
       */
      Models::QueryMediaCensorJobListResponse queryMediaCensorJobListWithOptions(const Models::QueryMediaCensorJobListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of content moderation jobs.
       *
       * @description This operation only supports querying content moderation jobs from the past three months.
       * ## QPS limits
       * The QPS limit for a single user is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryMediaCensorJobListRequest
       * @return QueryMediaCensorJobListResponse
       */
      Models::QueryMediaCensorJobListResponse queryMediaCensorJobList(const Models::QueryMediaCensorJobListRequest &request);

      /**
       * @summary Queries media information analysis jobs.
       *
       * @description - In asynchronous mode, media information can be queried only after the Message Service (MNS) callback for the **[Submit a media information analysis job](https://help.aliyun.com/document_detail/602827.html)** operation succeeds. If you cannot query the media information after a long period of time, the media information analysis job may have failed.
       * - You can query up to 10 media information analysis jobs at a time by calling this operation.
       * - By default, the response elements are sorted in descending order of CreationTime.
       * ## QPS limit
       * The queries per second (QPS) limit for a single user is 100. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryMediaInfoJobListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryMediaInfoJobListResponse
       */
      Models::QueryMediaInfoJobListResponse queryMediaInfoJobListWithOptions(const Models::QueryMediaInfoJobListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries media information analysis jobs.
       *
       * @description - In asynchronous mode, media information can be queried only after the Message Service (MNS) callback for the **[Submit a media information analysis job](https://help.aliyun.com/document_detail/602827.html)** operation succeeds. If you cannot query the media information after a long period of time, the media information analysis job may have failed.
       * - You can query up to 10 media information analysis jobs at a time by calling this operation.
       * - By default, the response elements are sorted in descending order of CreationTime.
       * ## QPS limit
       * The queries per second (QPS) limit for a single user is 100. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryMediaInfoJobListRequest
       * @return QueryMediaInfoJobListResponse
       */
      Models::QueryMediaInfoJobListResponse queryMediaInfoJobList(const Models::QueryMediaInfoJobListRequest &request);

      /**
       * @summary Queries media files by media ID.
       *
       * @description This operation queries up to 10 media files at a time.
       * ## QPS limit
       * The QPS limit for this operation is 100 requests per second per user. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryMediaListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryMediaListResponse
       */
      Models::QueryMediaListResponse queryMediaListWithOptions(const Models::QueryMediaListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries media files by media ID.
       *
       * @description This operation queries up to 10 media files at a time.
       * ## QPS limit
       * The QPS limit for this operation is 100 requests per second per user. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryMediaListRequest
       * @return QueryMediaListResponse
       */
      Models::QueryMediaListResponse queryMediaList(const Models::QueryMediaListRequest &request);

      /**
       * @summary Queries media by using OSS file URLs.
       *
       * @description - This operation queries up to 10 media files at a time.
       * - Before you call this operation, call the [Add media](https://help.aliyun.com/document_detail/44458.html) operation to add media files, and then call this operation to query media information.
       * - This operation only supports querying file information processed by workflows. For newly uploaded media files, the file information obtained by using this operation is complete only after the workflow execution is completed. To obtain video data information for non-workflow processing tasks, you must call the [SubmitMediaInfoJob](https://help.aliyun.com/document_detail/29220.html) operation to submit a media information analysis job before you can view the information.
       * ## QPS limits
       * The QPS limit for a single user is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryMediaListByURLRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryMediaListByURLResponse
       */
      Models::QueryMediaListByURLResponse queryMediaListByURLWithOptions(const Models::QueryMediaListByURLRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries media by using OSS file URLs.
       *
       * @description - This operation queries up to 10 media files at a time.
       * - Before you call this operation, call the [Add media](https://help.aliyun.com/document_detail/44458.html) operation to add media files, and then call this operation to query media information.
       * - This operation only supports querying file information processed by workflows. For newly uploaded media files, the file information obtained by using this operation is complete only after the workflow execution is completed. To obtain video data information for non-workflow processing tasks, you must call the [SubmitMediaInfoJob](https://help.aliyun.com/document_detail/29220.html) operation to submit a media information analysis job before you can view the information.
       * ## QPS limits
       * The QPS limit for a single user is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryMediaListByURLRequest
       * @return QueryMediaListByURLResponse
       */
      Models::QueryMediaListByURLResponse queryMediaListByURL(const Models::QueryMediaListByURLRequest &request);

      /**
       * @summary Queries media workflow execution instances.
       *
       * @description - This operation queries up to 10 media workflow execute instances at a time.
       * - Make sure that the MPS queue used in the workflow is in the enabling status. Otherwise, the workflow may not operate in a Normal state. For example, the workflow streaming node may be displayed as invalid, or the workflow status may remain stuck in the commit state.
       * ## QPS limit
       * The QPS limit for a single user is 100 times per second. If the limit is exceeded, API invoke requests are throttled, which may affect your business. Invoke APIs at a reasonable frequency. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryMediaWorkflowExecutionListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryMediaWorkflowExecutionListResponse
       */
      Models::QueryMediaWorkflowExecutionListResponse queryMediaWorkflowExecutionListWithOptions(const Models::QueryMediaWorkflowExecutionListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries media workflow execution instances.
       *
       * @description - This operation queries up to 10 media workflow execute instances at a time.
       * - Make sure that the MPS queue used in the workflow is in the enabling status. Otherwise, the workflow may not operate in a Normal state. For example, the workflow streaming node may be displayed as invalid, or the workflow status may remain stuck in the commit state.
       * ## QPS limit
       * The QPS limit for a single user is 100 times per second. If the limit is exceeded, API invoke requests are throttled, which may affect your business. Invoke APIs at a reasonable frequency. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryMediaWorkflowExecutionListRequest
       * @return QueryMediaWorkflowExecutionListResponse
       */
      Models::QueryMediaWorkflowExecutionListResponse queryMediaWorkflowExecutionList(const Models::QueryMediaWorkflowExecutionListRequest &request);

      /**
       * @summary Queries registered media workflows.
       *
       * @description This operation queries up to 10 media workflows at a time.
       * ## QPS limits
       * The QPS limit for a single user is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryMediaWorkflowListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryMediaWorkflowListResponse
       */
      Models::QueryMediaWorkflowListResponse queryMediaWorkflowListWithOptions(const Models::QueryMediaWorkflowListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries registered media workflows.
       *
       * @description This operation queries up to 10 media workflows at a time.
       * ## QPS limits
       * The QPS limit for a single user is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryMediaWorkflowListRequest
       * @return QueryMediaWorkflowListResponse
       */
      Models::QueryMediaWorkflowListResponse queryMediaWorkflowList(const Models::QueryMediaWorkflowListRequest &request);

      /**
       * @summary Queries MPS queues by MPS queue ID.
       *
       * @description - You can query up to 10 MPS queues at a time by calling this operation.
       * - If the response contains `"Code": "InvalidIdentity.ServiceDisabled","Message": "The request identity was not allowed operated.","Recommend"`, check whether you have the permissions on ApsaraVideo Media Processing (whether the AliyunMTSDefaultRole role is authorized) and whether your account has overdue payments.
       * ## QPS limits
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls properly. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryPipelineListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryPipelineListResponse
       */
      Models::QueryPipelineListResponse queryPipelineListWithOptions(const Models::QueryPipelineListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries MPS queues by MPS queue ID.
       *
       * @description - You can query up to 10 MPS queues at a time by calling this operation.
       * - If the response contains `"Code": "InvalidIdentity.ServiceDisabled","Message": "The request identity was not allowed operated.","Recommend"`, check whether you have the permissions on ApsaraVideo Media Processing (whether the AliyunMTSDefaultRole role is authorized) and whether your account has overdue payments.
       * ## QPS limits
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls properly. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryPipelineListRequest
       * @return QueryPipelineListResponse
       */
      Models::QueryPipelineListResponse queryPipelineList(const Models::QueryPipelineListRequest &request);

      /**
       * @summary Queries a smart tag job.
       *
       * @description - The response data of this operation includes data obtained through intelligent algorithm analysis, such as figures, scenes, and keywords in a video.
       * - The smart tag feature is currently available only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions. Other regions are not supported.
       * ### QPS limit
       * The queries per second (QPS) limit on this API operation is 100 calls per second for a single user. If the limit is exceeded, API calls are throttled, which may affect your business. Plan your API calls accordingly. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QuerySmarttagJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QuerySmarttagJobResponse
       */
      Models::QuerySmarttagJobResponse querySmarttagJobWithOptions(const Models::QuerySmarttagJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a smart tag job.
       *
       * @description - The response data of this operation includes data obtained through intelligent algorithm analysis, such as figures, scenes, and keywords in a video.
       * - The smart tag feature is currently available only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions. Other regions are not supported.
       * ### QPS limit
       * The queries per second (QPS) limit on this API operation is 100 calls per second for a single user. If the limit is exceeded, API calls are throttled, which may affect your business. Plan your API calls accordingly. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QuerySmarttagJobRequest
       * @return QuerySmarttagJobResponse
       */
      Models::QuerySmarttagJobResponse querySmarttagJob(const Models::QuerySmarttagJobRequest &request);

      /**
       * @summary Queries the analysis template of an intelligent tagging job.
       *
       * @description This operation queries a template by template ID. If no template ID is specified, all templates of the current Resource Access Management (RAM) user are queried by default.
       * ## QPS limit
       * The single-user QPS limit for this operation is 100 calls per second. If this limit is exceeded, the API invoke is throttled, which may affect your business. Invoke this operation appropriately. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QuerySmarttagTemplateListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QuerySmarttagTemplateListResponse
       */
      Models::QuerySmarttagTemplateListResponse querySmarttagTemplateListWithOptions(const Models::QuerySmarttagTemplateListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the analysis template of an intelligent tagging job.
       *
       * @description This operation queries a template by template ID. If no template ID is specified, all templates of the current Resource Access Management (RAM) user are queried by default.
       * ## QPS limit
       * The single-user QPS limit for this operation is 100 calls per second. If this limit is exceeded, the API invoke is throttled, which may affect your business. Invoke this operation appropriately. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QuerySmarttagTemplateListRequest
       * @return QuerySmarttagTemplateListResponse
       */
      Models::QuerySmarttagTemplateListResponse querySmarttagTemplateList(const Models::QuerySmarttagTemplateListRequest &request);

      /**
       * @summary Queries snapshot jobs.
       *
       * @description - You can specify multiple snapshot job IDs (SnapshotJobIds) to query. Alternatively, you can perform a paging query by filtering conditions such as snapshot status, creation time, and MPS queue without specifying specific snapshot job IDs.
       * - This operation can query up to 10 snapshot jobs at a time.
       * - By default, the response of this operation is sorted in descending order of CreationTime.
       * ## QPS limit
       * The queries per second (QPS) limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call the API properly. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QuerySnapshotJobListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QuerySnapshotJobListResponse
       */
      Models::QuerySnapshotJobListResponse querySnapshotJobListWithOptions(const Models::QuerySnapshotJobListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries snapshot jobs.
       *
       * @description - You can specify multiple snapshot job IDs (SnapshotJobIds) to query. Alternatively, you can perform a paging query by filtering conditions such as snapshot status, creation time, and MPS queue without specifying specific snapshot job IDs.
       * - This operation can query up to 10 snapshot jobs at a time.
       * - By default, the response of this operation is sorted in descending order of CreationTime.
       * ## QPS limit
       * The queries per second (QPS) limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call the API properly. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QuerySnapshotJobListRequest
       * @return QuerySnapshotJobListResponse
       */
      Models::QuerySnapshotJobListResponse querySnapshotJobList(const Models::QuerySnapshotJobListRequest &request);

      /**
       * @summary Queries the details of transcoding templates.
       *
       * @description You can query the information of up to 10 templates in a single request.
       * ## QPS limit
       * The QPS limit for a single user is 100 requests per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryTemplateListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryTemplateListResponse
       */
      Models::QueryTemplateListResponse queryTemplateListWithOptions(const Models::QueryTemplateListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of transcoding templates.
       *
       * @description You can query the information of up to 10 templates in a single request.
       * ## QPS limit
       * The QPS limit for a single user is 100 requests per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryTemplateListRequest
       * @return QueryTemplateListResponse
       */
      Models::QueryTemplateListResponse queryTemplateList(const Models::QueryTemplateListRequest &request);

      /**
       * @summary Queries video tracing watermark A/B stream jobs.
       *
       * @description Currently, API operations related to digital watermarking are supported only in the China (Shanghai) and China (Beijing) regions.
       *
       * @param request QueryTraceAbJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryTraceAbJobResponse
       */
      Models::QueryTraceAbJobResponse queryTraceAbJobWithOptions(const Models::QueryTraceAbJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries video tracing watermark A/B stream jobs.
       *
       * @description Currently, API operations related to digital watermarking are supported only in the China (Shanghai) and China (Beijing) regions.
       *
       * @param request QueryTraceAbJobRequest
       * @return QueryTraceAbJobResponse
       */
      Models::QueryTraceAbJobResponse queryTraceAbJob(const Models::QueryTraceAbJobRequest &request);

      /**
       * @summary Queries the details of a tracing watermark extraction job.
       *
       * @description Digital watermarking API operations are currently supported only in the China (Shanghai) and China (Beijing) regions.
       *
       * @param request QueryTraceExtractJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryTraceExtractJobResponse
       */
      Models::QueryTraceExtractJobResponse queryTraceExtractJobWithOptions(const Models::QueryTraceExtractJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a tracing watermark extraction job.
       *
       * @description Digital watermarking API operations are currently supported only in the China (Shanghai) and China (Beijing) regions.
       *
       * @param request QueryTraceExtractJobRequest
       * @return QueryTraceExtractJobResponse
       */
      Models::QueryTraceExtractJobResponse queryTraceExtractJob(const Models::QueryTraceExtractJobRequest &request);

      /**
       * @summary Queries video tracing watermark M3U8 jobs.
       *
       * @description - Currently, API operations related to digital watermarking are supported only in the China (Shanghai) and China (Beijing) regions.
       * - The signature authentication for the absolute path of the M3U8 file generated by a video tracing watermark M3U8 job is valid for 24 hours starting from the completion of the job. Query the result promptly. After the signature authentication expires, the watermark information of the job cannot be queried. To obtain the information after expiration, recommit the video tracing watermark M3U8 job.
       * - The maximum time range for querying historical data (job information) is six months.
       *
       * @param request QueryTraceM3u8JobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryTraceM3u8JobResponse
       */
      Models::QueryTraceM3u8JobResponse queryTraceM3u8JobWithOptions(const Models::QueryTraceM3u8JobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries video tracing watermark M3U8 jobs.
       *
       * @description - Currently, API operations related to digital watermarking are supported only in the China (Shanghai) and China (Beijing) regions.
       * - The signature authentication for the absolute path of the M3U8 file generated by a video tracing watermark M3U8 job is valid for 24 hours starting from the completion of the job. Query the result promptly. After the signature authentication expires, the watermark information of the job cannot be queried. To obtain the information after expiration, recommit the video tracing watermark M3U8 job.
       * - The maximum time range for querying historical data (job information) is six months.
       *
       * @param request QueryTraceM3u8JobRequest
       * @return QueryTraceM3u8JobResponse
       */
      Models::QueryTraceM3u8JobResponse queryTraceM3u8Job(const Models::QueryTraceM3u8JobRequest &request);

      /**
       * @summary Queries watermark templates.
       *
       * @description You can call this operation to query up to 10 watermark templates at a time.
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryWaterMarkTemplateListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryWaterMarkTemplateListResponse
       */
      Models::QueryWaterMarkTemplateListResponse queryWaterMarkTemplateListWithOptions(const Models::QueryWaterMarkTemplateListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries watermark templates.
       *
       * @description You can call this operation to query up to 10 watermark templates at a time.
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request QueryWaterMarkTemplateListRequest
       * @return QueryWaterMarkTemplateListResponse
       */
      Models::QueryWaterMarkTemplateListResponse queryWaterMarkTemplateList(const Models::QueryWaterMarkTemplateListRequest &request);

      /**
       * @summary Registers a custom face.
       *
       * @description - This operation can register only one custom face at a time.
       * - You can register up to 10 images for a single custom face.
       * ## Rate limit
       * The rate limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request RegisterCustomFaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RegisterCustomFaceResponse
       */
      Models::RegisterCustomFaceResponse registerCustomFaceWithOptions(const Models::RegisterCustomFaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Registers a custom face.
       *
       * @description - This operation can register only one custom face at a time.
       * - You can register up to 10 images for a single custom face.
       * ## Rate limit
       * The rate limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request RegisterCustomFaceRequest
       * @return RegisterCustomFaceResponse
       */
      Models::RegisterCustomFaceResponse registerCustomFace(const Models::RegisterCustomFaceRequest &request);

      /**
       * @summary Registers a custom entity photo.
       *
       * @description This API operation is currently supported in the China (Beijing), China (Shanghai), and China (Hangzhou) regions. Other regions are not supported.
       * ## QPS limits
       * The QPS limit per user for this API operation is 50 calls per second. If this limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request RegisterCustomViewRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RegisterCustomViewResponse
       */
      Models::RegisterCustomViewResponse registerCustomViewWithOptions(const Models::RegisterCustomViewRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Registers a custom entity photo.
       *
       * @description This API operation is currently supported in the China (Beijing), China (Shanghai), and China (Hangzhou) regions. Other regions are not supported.
       * ## QPS limits
       * The QPS limit per user for this API operation is 50 calls per second. If this limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request RegisterCustomViewRequest
       * @return RegisterCustomViewResponse
       */
      Models::RegisterCustomViewResponse registerCustomView(const Models::RegisterCustomViewRequest &request);

      /**
       * @summary Searches for media workflows.
       *
       * @description This operation searches for media workflows by workflow state. If no state is specified, workflows in all states are searched by default.
       * ## QPS limits
       * The queries per second (QPS) limit per user is 100. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SearchMediaWorkflowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchMediaWorkflowResponse
       */
      Models::SearchMediaWorkflowResponse searchMediaWorkflowWithOptions(const Models::SearchMediaWorkflowRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Searches for media workflows.
       *
       * @description This operation searches for media workflows by workflow state. If no state is specified, workflows in all states are searched by default.
       * ## QPS limits
       * The queries per second (QPS) limit per user is 100. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SearchMediaWorkflowRequest
       * @return SearchMediaWorkflowResponse
       */
      Models::SearchMediaWorkflowResponse searchMediaWorkflow(const Models::SearchMediaWorkflowRequest &request);

      /**
       * @summary Searches for MPS queues by status.
       *
       * @description This operation searches for MPS queues by status. If no status is specified, all MPS queues are searched by default.
       * ## QPS limits
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SearchPipelineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchPipelineResponse
       */
      Models::SearchPipelineResponse searchPipelineWithOptions(const Models::SearchPipelineRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Searches for MPS queues by status.
       *
       * @description This operation searches for MPS queues by status. If no status is specified, all MPS queues are searched by default.
       * ## QPS limits
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SearchPipelineRequest
       * @return SearchPipelineResponse
       */
      Models::SearchPipelineResponse searchPipeline(const Models::SearchPipelineRequest &request);

      /**
       * @summary You can call this operation to query custom transcoding templates in the specified state.
       *
       * @description You can call this operation up to 100 times per second. If the number of calls per second exceeds the limit, throttling is triggered. As a result, your business may be affected. We recommend that you take note of the limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SearchTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchTemplateResponse
       */
      Models::SearchTemplateResponse searchTemplateWithOptions(const Models::SearchTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary You can call this operation to query custom transcoding templates in the specified state.
       *
       * @description You can call this operation up to 100 times per second. If the number of calls per second exceeds the limit, throttling is triggered. As a result, your business may be affected. We recommend that you take note of the limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SearchTemplateRequest
       * @return SearchTemplateResponse
       */
      Models::SearchTemplateResponse searchTemplate(const Models::SearchTemplateRequest &request);

      /**
       * @summary Searches for watermark templates.
       *
       * @description This operation searches for watermark templates by status. If no status is specified, all templates are searched by default.
       * ## QPS limits
       * The queries per second (QPS) limit for a single user is 100. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SearchWaterMarkTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchWaterMarkTemplateResponse
       */
      Models::SearchWaterMarkTemplateResponse searchWaterMarkTemplateWithOptions(const Models::SearchWaterMarkTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Searches for watermark templates.
       *
       * @description This operation searches for watermark templates by status. If no status is specified, all templates are searched by default.
       * ## QPS limits
       * The queries per second (QPS) limit for a single user is 100. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SearchWaterMarkTemplateRequest
       * @return SearchWaterMarkTemplateResponse
       */
      Models::SearchWaterMarkTemplateResponse searchWaterMarkTemplate(const Models::SearchWaterMarkTemplateRequest &request);

      /**
       * @summary Submits a preset template analysis job.
       *
       * @description - After you submit a job by calling this operation, ApsaraVideo Media Processing intelligently analyzes the input file and recommends preset templates that are suitable for the input file. You can obtain the template analysis job result by calling the [Query template analysis jobs](https://help.aliyun.com/document_detail/29224.html) operation, or use the asynchronous notification mechanism.
       * - The preset template analysis results are retained for only half a month from the time the results are generated. After half a month, the results are deleted. If you use a recommended preset template to submit a job after half a month, the transcoding job fails and the `AnalysisResultNotFound` error code is returned.
       * ## QPS limits
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SubmitAnalysisJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitAnalysisJobResponse
       */
      Models::SubmitAnalysisJobResponse submitAnalysisJobWithOptions(const Models::SubmitAnalysisJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a preset template analysis job.
       *
       * @description - After you submit a job by calling this operation, ApsaraVideo Media Processing intelligently analyzes the input file and recommends preset templates that are suitable for the input file. You can obtain the template analysis job result by calling the [Query template analysis jobs](https://help.aliyun.com/document_detail/29224.html) operation, or use the asynchronous notification mechanism.
       * - The preset template analysis results are retained for only half a month from the time the results are generated. After half a month, the results are deleted. If you use a recommended preset template to submit a job after half a month, the transcoding job fails and the `AnalysisResultNotFound` error code is returned.
       * ## QPS limits
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SubmitAnalysisJobRequest
       * @return SubmitAnalysisJobResponse
       */
      Models::SubmitAnalysisJobResponse submitAnalysisJob(const Models::SubmitAnalysisJobRequest &request);

      /**
       * @summary Submits a copyright watermark extraction job.
       *
       * @description - Currently, digital watermarking-related API operations are only supported in the China (Shanghai) and China (Beijing) regions.
       * - This is an [asynchronous API operation](https://help.aliyun.com/document_detail/3027615.html). After you submit a node, a node ID is returned. The node is not completed at this time and is queued to execute asynchronously in the background. The final result is sent through a callback notification. You can also call the [Query copyright watermark extraction jobs](https://help.aliyun.com/document_detail/2834790.html) operation to query the node status.
       *
       * @param request SubmitCopyrightExtractJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitCopyrightExtractJobResponse
       */
      Models::SubmitCopyrightExtractJobResponse submitCopyrightExtractJobWithOptions(const Models::SubmitCopyrightExtractJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a copyright watermark extraction job.
       *
       * @description - Currently, digital watermarking-related API operations are only supported in the China (Shanghai) and China (Beijing) regions.
       * - This is an [asynchronous API operation](https://help.aliyun.com/document_detail/3027615.html). After you submit a node, a node ID is returned. The node is not completed at this time and is queued to execute asynchronously in the background. The final result is sent through a callback notification. You can also call the [Query copyright watermark extraction jobs](https://help.aliyun.com/document_detail/2834790.html) operation to query the node status.
       *
       * @param request SubmitCopyrightExtractJobRequest
       * @return SubmitCopyrightExtractJobResponse
       */
      Models::SubmitCopyrightExtractJobResponse submitCopyrightExtractJob(const Models::SubmitCopyrightExtractJobRequest &request);

      /**
       * @summary Submits a video copyright watermark job.
       *
       * @description - By default, submitting a video copyright watermark job supports only videos that are 3 minutes or longer. If the video is too short, the API call may fail or produce no output. To add a copyright watermark to a short video that is less than 3 minutes long, you can specify this by using the Params parameter. For more information, see the parameter description.
       * - Each API call for submitting a video copyright watermark job adds a watermark to a single video. Submitting multiple videos at the same time is not supported.
       * - Digital watermark-related API operations are currently supported only in the China (Shanghai) and China (Beijing) regions. For more information about limits, see [Digital watermarking](~~2527021#893034503fwvw~~).
       * - This API operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After you submit a job, a job ID is returned. The job is not completed at this time and enters the background queue for asynchronous execution. The final result is notified by using a callback. You can also call the [Query a video copyright watermark job](https://help.aliyun.com/document_detail/2834792.html) operation to query the job status.
       *
       * @param request SubmitCopyrightJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitCopyrightJobResponse
       */
      Models::SubmitCopyrightJobResponse submitCopyrightJobWithOptions(const Models::SubmitCopyrightJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a video copyright watermark job.
       *
       * @description - By default, submitting a video copyright watermark job supports only videos that are 3 minutes or longer. If the video is too short, the API call may fail or produce no output. To add a copyright watermark to a short video that is less than 3 minutes long, you can specify this by using the Params parameter. For more information, see the parameter description.
       * - Each API call for submitting a video copyright watermark job adds a watermark to a single video. Submitting multiple videos at the same time is not supported.
       * - Digital watermark-related API operations are currently supported only in the China (Shanghai) and China (Beijing) regions. For more information about limits, see [Digital watermarking](~~2527021#893034503fwvw~~).
       * - This API operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After you submit a job, a job ID is returned. The job is not completed at this time and enters the background queue for asynchronous execution. The final result is notified by using a callback. You can also call the [Query a video copyright watermark job](https://help.aliyun.com/document_detail/2834792.html) operation to query the job status.
       *
       * @param request SubmitCopyrightJobRequest
       * @return SubmitCopyrightJobResponse
       */
      Models::SubmitCopyrightJobResponse submitCopyrightJob(const Models::SubmitCopyrightJobRequest &request);

      /**
       * @summary Submits a DNA library deletion job.
       *
       * @description This operation clears or deletes a DNA library by specifying the DNA library ID. Clearing a DNA library removes all content in the library without deleting the library itself, whereas deleting a DNA library removes the library entirely. If the operation type is not specified, the DNA library is cleared by default. Note that new fingerprint libraries with a modelId in the range of [11, 14] only support the delete operation, which means DelType must be set to Delete.
       * ## QPS limit
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SubmitFpDBDeleteJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitFpDBDeleteJobResponse
       */
      Models::SubmitFpDBDeleteJobResponse submitFpDBDeleteJobWithOptions(const Models::SubmitFpDBDeleteJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a DNA library deletion job.
       *
       * @description This operation clears or deletes a DNA library by specifying the DNA library ID. Clearing a DNA library removes all content in the library without deleting the library itself, whereas deleting a DNA library removes the library entirely. If the operation type is not specified, the DNA library is cleared by default. Note that new fingerprint libraries with a modelId in the range of [11, 14] only support the delete operation, which means DelType must be set to Delete.
       * ## QPS limit
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SubmitFpDBDeleteJobRequest
       * @return SubmitFpDBDeleteJobResponse
       */
      Models::SubmitFpDBDeleteJobResponse submitFpDBDeleteJob(const Models::SubmitFpDBDeleteJobRequest &request);

      /**
       * @summary Submits a job to delete DNA files.
       *
       * @description - This operation deletes up to 200 DNA files at a time.
       * - This operation is currently supported in the China (Beijing), China (Hangzhou), China (Shanghai), Singapore, and Saudi Arabia (Riyadh) regions.
       * ## QPS limits
       * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SubmitFpFileDeleteJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitFpFileDeleteJobResponse
       */
      Models::SubmitFpFileDeleteJobResponse submitFpFileDeleteJobWithOptions(const Models::SubmitFpFileDeleteJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a job to delete DNA files.
       *
       * @description - This operation deletes up to 200 DNA files at a time.
       * - This operation is currently supported in the China (Beijing), China (Hangzhou), China (Shanghai), Singapore, and Saudi Arabia (Riyadh) regions.
       * ## QPS limits
       * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SubmitFpFileDeleteJobRequest
       * @return SubmitFpFileDeleteJobResponse
       */
      Models::SubmitFpFileDeleteJobResponse submitFpFileDeleteJob(const Models::SubmitFpFileDeleteJobRequest &request);

      /**
       * @summary Queries whether identical or similar media fingerprint results exist in the media fingerprint library.
       *
       * @description - You can call this operation to submit video, audio, image, and text DNA jobs.
       * - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After you submit a job, a job ID is returned. The job is not completed immediately but queued for asynchronous execution in the background. The final result is sent through a callback notification. You can also call the [Query DNA job results](https://help.aliyun.com/document_detail/602896.html) operation to actively query the job status.
       * - DNA-related operations are currently available in the China (Beijing), China (Shanghai), China (Hangzhou), Singapore, and Saudi Arabia (Riyadh) regions. The Saudi Arabia (Riyadh) region is operated by a partner. Other regions are not supported. Text DNA-related features are currently available only in the China (Shanghai) region.
       * - Input file format limits:
       *     - Image formats: JPEG, PNG, and BMP.
       *     - Video formats: MP4, AVI, MKV, MPG, TS, MOV, FLV, and MXF.
       *     - Video codecs: MPEG-2, MPEG-4, H.264, HEVC, and WMV.
       * - Text DNA scenarios: The library only supports importing long text strings with TextType=Text. For search, the input with TextType=ASR is the ASR recognition result, which is a JSON string array containing start, end, and text.
       * ## QPS limits
       * The queries per second (QPS) limit on this operation is 100 per user. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation within the limit. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SubmitFpShotJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitFpShotJobResponse
       */
      Models::SubmitFpShotJobResponse submitFpShotJobWithOptions(const Models::SubmitFpShotJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries whether identical or similar media fingerprint results exist in the media fingerprint library.
       *
       * @description - You can call this operation to submit video, audio, image, and text DNA jobs.
       * - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After you submit a job, a job ID is returned. The job is not completed immediately but queued for asynchronous execution in the background. The final result is sent through a callback notification. You can also call the [Query DNA job results](https://help.aliyun.com/document_detail/602896.html) operation to actively query the job status.
       * - DNA-related operations are currently available in the China (Beijing), China (Shanghai), China (Hangzhou), Singapore, and Saudi Arabia (Riyadh) regions. The Saudi Arabia (Riyadh) region is operated by a partner. Other regions are not supported. Text DNA-related features are currently available only in the China (Shanghai) region.
       * - Input file format limits:
       *     - Image formats: JPEG, PNG, and BMP.
       *     - Video formats: MP4, AVI, MKV, MPG, TS, MOV, FLV, and MXF.
       *     - Video codecs: MPEG-2, MPEG-4, H.264, HEVC, and WMV.
       * - Text DNA scenarios: The library only supports importing long text strings with TextType=Text. For search, the input with TextType=ASR is the ASR recognition result, which is a JSON string array containing start, end, and text.
       * ## QPS limits
       * The queries per second (QPS) limit on this operation is 100 per user. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation within the limit. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SubmitFpShotJobRequest
       * @return SubmitFpShotJobResponse
       */
      Models::SubmitFpShotJobResponse submitFpShotJob(const Models::SubmitFpShotJobRequest &request);

      /**
       * @summary Submits an intelligent production job.
       *
       * @description Jobs committed by invoking this operation are executed in [asynchronous mode](https://help.aliyun.com/document_detail/3027615.html). The job is added to an MPS queue for scheduling and execution. You can invoke the [QueryIProductionJob](https://help.aliyun.com/document_detail/170217.html) operation to query the job execution result, or use the asynchronous message notification mechanism to obtain the result.
       * ## QPS limit
       * You can call this operation up to 100 times per second per account. If the number of calls per second exceeds the limit, throttling is triggered. This may affect your business. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SubmitIProductionJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitIProductionJobResponse
       */
      Models::SubmitIProductionJobResponse submitIProductionJobWithOptions(const Models::SubmitIProductionJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits an intelligent production job.
       *
       * @description Jobs committed by invoking this operation are executed in [asynchronous mode](https://help.aliyun.com/document_detail/3027615.html). The job is added to an MPS queue for scheduling and execution. You can invoke the [QueryIProductionJob](https://help.aliyun.com/document_detail/170217.html) operation to query the job execution result, or use the asynchronous message notification mechanism to obtain the result.
       * ## QPS limit
       * You can call this operation up to 100 times per second per account. If the number of calls per second exceeds the limit, throttling is triggered. This may affect your business. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SubmitIProductionJobRequest
       * @return SubmitIProductionJobResponse
       */
      Models::SubmitIProductionJobResponse submitIProductionJob(const Models::SubmitIProductionJobRequest &request);

      /**
       * @summary Submits a job to generate a transparent image watermark.
       *
       * @description - This operation currently supports transparent image watermarks. A transparent image watermark is a transparent image that contains invisible watermark information. You can place this image at the top layer of a web page to defend against attacks such as screenshot capturing. You must specify the Params, Output, and Message parameters.
       * - This operation is available only in the China (Shanghai) region.
       * - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After you submit a job, the system returns a job ID. The job is not completed immediately and is queued for asynchronous execution in the background. The final result is returned through a callback notification.
       *
       * @param request SubmitImageCopyrightRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitImageCopyrightResponse
       */
      Models::SubmitImageCopyrightResponse submitImageCopyrightWithOptions(const Models::SubmitImageCopyrightRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a job to generate a transparent image watermark.
       *
       * @description - This operation currently supports transparent image watermarks. A transparent image watermark is a transparent image that contains invisible watermark information. You can place this image at the top layer of a web page to defend against attacks such as screenshot capturing. You must specify the Params, Output, and Message parameters.
       * - This operation is available only in the China (Shanghai) region.
       * - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After you submit a job, the system returns a job ID. The job is not completed immediately and is queued for asynchronous execution in the background. The final result is returned through a callback notification.
       *
       * @param request SubmitImageCopyrightRequest
       * @return SubmitImageCopyrightResponse
       */
      Models::SubmitImageCopyrightResponse submitImageCopyright(const Models::SubmitImageCopyrightRequest &request);

      /**
       * @summary Submits a transcoding job. When the transcoding tasks and workflows created in the console cannot meet your business scenarios, you can call the SubmitJobs operation to perform transcoding as needed. Configure the required transcoding parameters based on your business logic.
       *
       * @description - A transcoding job is an [asynchronous job](https://help.aliyun.com/document_detail/3027615.html), and its completion time is not guaranteed. After you submit a transcoding job, the job is added to an ApsaraVideo Media Processing (MPS) queue for scheduling and execution. Therefore, when the operation returns, transcoding may not be complete. After the job completes, call the [Query transcoding jobs](https://help.aliyun.com/document_detail/602836.html) operation to poll the execution result, or attach a Message Service (MNS) message to the MPS queue to receive the execution result. For more information, see <props="china">[Receive message notifications](https://help.aliyun.com/document_detail/42618.html)<props="intl">[Receive message notifications](https://www.alibabacloud.com/help/zh/apsaravideo-for-media-processing/latest/receive-message-notifications).
       * - The maximum size of a single input file is 100 GB. If the size exceeds 100 GB, the job may fail.
       * - To transcode an input file by using a **preset intelligent template**, you must first call the operation that submits a preset template analysis job ([SubmitAnalysisJob](https://help.aliyun.com/document_detail/29223.html)). After the analysis job succeeds, you can call the operation that queries template analysis jobs ([QueryAnalysisJobList](https://help.aliyun.com/document_detail/29224.html)) to obtain the list of available preset templates for the input file. When you submit a transcoding job, the TemplateId parameter Settings must be an available preset template ID. If the template specified in the submitted transcoding job is not in the list of available preset templates, the transcoding job fails.
       * - To transcode an input file by using a **preset static template**, you do not need to submit a template analysis job.
       * - If you need to use multiple accounts in MPS, you can create a Resource Access Management (RAM) user for your Alibaba Cloud account and grant permissions to the user. For more information, see [Create a RAM user and grant permissions](https://help.aliyun.com/document_detail/42841.html). If you use different Alibaba Cloud accounts to submit and query a transcoding job, the query returns no data.
       * <props="china">- If your account has an overdue payment, the service is paused within 24 hours after the payment becomes overdue. For more information, see [Overdue payments](https://help.aliyun.com/document_detail/29203.html).
       * - For more frequently asked questions about transcoding, see [ApsaraVideo Media Processing FAQ](https://help.aliyun.com/document_detail/38986.html).
       * ## QPS limit
       * The single-user queries per second (QPS) limit for this operation is 100 requests per second. If you exceed this limit, API calls are throttled. This may affect your business. Call this operation as needed. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SubmitJobsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitJobsResponse
       */
      Models::SubmitJobsResponse submitJobsWithOptions(const Models::SubmitJobsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a transcoding job. When the transcoding tasks and workflows created in the console cannot meet your business scenarios, you can call the SubmitJobs operation to perform transcoding as needed. Configure the required transcoding parameters based on your business logic.
       *
       * @description - A transcoding job is an [asynchronous job](https://help.aliyun.com/document_detail/3027615.html), and its completion time is not guaranteed. After you submit a transcoding job, the job is added to an ApsaraVideo Media Processing (MPS) queue for scheduling and execution. Therefore, when the operation returns, transcoding may not be complete. After the job completes, call the [Query transcoding jobs](https://help.aliyun.com/document_detail/602836.html) operation to poll the execution result, or attach a Message Service (MNS) message to the MPS queue to receive the execution result. For more information, see <props="china">[Receive message notifications](https://help.aliyun.com/document_detail/42618.html)<props="intl">[Receive message notifications](https://www.alibabacloud.com/help/zh/apsaravideo-for-media-processing/latest/receive-message-notifications).
       * - The maximum size of a single input file is 100 GB. If the size exceeds 100 GB, the job may fail.
       * - To transcode an input file by using a **preset intelligent template**, you must first call the operation that submits a preset template analysis job ([SubmitAnalysisJob](https://help.aliyun.com/document_detail/29223.html)). After the analysis job succeeds, you can call the operation that queries template analysis jobs ([QueryAnalysisJobList](https://help.aliyun.com/document_detail/29224.html)) to obtain the list of available preset templates for the input file. When you submit a transcoding job, the TemplateId parameter Settings must be an available preset template ID. If the template specified in the submitted transcoding job is not in the list of available preset templates, the transcoding job fails.
       * - To transcode an input file by using a **preset static template**, you do not need to submit a template analysis job.
       * - If you need to use multiple accounts in MPS, you can create a Resource Access Management (RAM) user for your Alibaba Cloud account and grant permissions to the user. For more information, see [Create a RAM user and grant permissions](https://help.aliyun.com/document_detail/42841.html). If you use different Alibaba Cloud accounts to submit and query a transcoding job, the query returns no data.
       * <props="china">- If your account has an overdue payment, the service is paused within 24 hours after the payment becomes overdue. For more information, see [Overdue payments](https://help.aliyun.com/document_detail/29203.html).
       * - For more frequently asked questions about transcoding, see [ApsaraVideo Media Processing FAQ](https://help.aliyun.com/document_detail/38986.html).
       * ## QPS limit
       * The single-user queries per second (QPS) limit for this operation is 100 requests per second. If you exceed this limit, API calls are throttled. This may affect your business. Call this operation as needed. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SubmitJobsRequest
       * @return SubmitJobsResponse
       */
      Models::SubmitJobsResponse submitJobs(const Models::SubmitJobsRequest &request);

      /**
       * @summary Submits a content moderation job.
       *
       * @description - This is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After you submit a task, the task ID is returned. The task is not yet complete at this point and enters a backend queue for asynchronous execution. The final result is sent through a callback notification. You can also proactively query the task status by calling [QueryMediaCensorJobDetail](https://help.aliyun.com/document_detail/91779.html).
       * - The content moderation feature is currently available only in the China (Beijing), China (Shanghai), and Asia-Pacific Southeast 1 (Singapore) regions. Other regions are not supported.
       * ## QPS limit
       * The queries per second (QPS) limit for a single user for this operation is 100. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation as needed. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SubmitMediaCensorJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitMediaCensorJobResponse
       */
      Models::SubmitMediaCensorJobResponse submitMediaCensorJobWithOptions(const Models::SubmitMediaCensorJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a content moderation job.
       *
       * @description - This is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After you submit a task, the task ID is returned. The task is not yet complete at this point and enters a backend queue for asynchronous execution. The final result is sent through a callback notification. You can also proactively query the task status by calling [QueryMediaCensorJobDetail](https://help.aliyun.com/document_detail/91779.html).
       * - The content moderation feature is currently available only in the China (Beijing), China (Shanghai), and Asia-Pacific Southeast 1 (Singapore) regions. Other regions are not supported.
       * ## QPS limit
       * The queries per second (QPS) limit for a single user for this operation is 100. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation as needed. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SubmitMediaCensorJobRequest
       * @return SubmitMediaCensorJobResponse
       */
      Models::SubmitMediaCensorJobResponse submitMediaCensorJob(const Models::SubmitMediaCensorJobRequest &request);

      /**
       * @summary Submits a media information analysis job. After this operation is called, ApsaraVideo Media Processing (MPS) analyzes the input file and returns its media information.
       *
       * @description - Make sure that the file is successfully uploaded to OSS before you submit a media information analysis job. Otherwise, the job fails. You can check the file upload status by **configuring OSS callback messages**.
       * - Media information analysis jobs support synchronous and asynchronous modes.
       * - The asynchronous mode does not guarantee timeliness. After you submit a media information analysis job, the task is added to the MPS queue for scheduling and execution. Therefore, the job may not be generated when the API response is returned. After the execution is complete, you must call the [Query media information analysis jobs](https://help.aliyun.com/document_detail/602828.html) operation to poll the execution result, or bind an MNS message to the MPS queue to receive the execution result. For more information, see <props="china">[Receive message notifications](https://help.aliyun.com/document_detail/42618.html)<props="intl">[Receive message notifications](https://www.alibabacloud.com/help/en/mps/receive-message-notifications/?spm=a2c63.p38356.0.0.b48576d2jxNSca).
       * ## QPS limit
       * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SubmitMediaInfoJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitMediaInfoJobResponse
       */
      Models::SubmitMediaInfoJobResponse submitMediaInfoJobWithOptions(const Models::SubmitMediaInfoJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a media information analysis job. After this operation is called, ApsaraVideo Media Processing (MPS) analyzes the input file and returns its media information.
       *
       * @description - Make sure that the file is successfully uploaded to OSS before you submit a media information analysis job. Otherwise, the job fails. You can check the file upload status by **configuring OSS callback messages**.
       * - Media information analysis jobs support synchronous and asynchronous modes.
       * - The asynchronous mode does not guarantee timeliness. After you submit a media information analysis job, the task is added to the MPS queue for scheduling and execution. Therefore, the job may not be generated when the API response is returned. After the execution is complete, you must call the [Query media information analysis jobs](https://help.aliyun.com/document_detail/602828.html) operation to poll the execution result, or bind an MNS message to the MPS queue to receive the execution result. For more information, see <props="china">[Receive message notifications](https://help.aliyun.com/document_detail/42618.html)<props="intl">[Receive message notifications](https://www.alibabacloud.com/help/en/mps/receive-message-notifications/?spm=a2c63.p38356.0.0.b48576d2jxNSca).
       * ## QPS limit
       * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SubmitMediaInfoJobRequest
       * @return SubmitMediaInfoJobResponse
       */
      Models::SubmitMediaInfoJobResponse submitMediaInfoJob(const Models::SubmitMediaInfoJobRequest &request);

      /**
       * @summary Submits a smart tagging job.
       *
       * @description - When you call this operation to submit a smart tagging job, you must first configure the analysis type by using a template. For more information, see [Add a template](https://help.aliyun.com/document_detail/187759.html).
       * - The smart tagging feature is available only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions.
       * - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After you submit a job, a job ID is returned. The job is not completed at this time and is queued for asynchronous execution in the background. The final result is sent by using a callback notification. You can also call the [Query smart tagging jobs](https://help.aliyun.com/document_detail/602909.html) operation to query the job status.
       * - The default concurrency of a smart tagging MPS queue is 2. If you require a higher concurrency, <props="china">[submit a ticket](https://smartservice.console.aliyun.com/service/create-ticket?product=mts)<props="intl">[submit a ticket](https://workorder-intl.console.aliyun.com/?spm=5176.12246746.top-nav.dticket.68797bbcm8H408#/ticket/add/?productId=1232) to contact Alibaba Cloud technical support for evaluation and configuration.
       * - Smart tagging jobs and related results are retained for 180 days and are automatically cleared after this period.
       * ## QPS limits
       * The queries per second (QPS) limit for a single user calling this operation is 100. If the limit is exceeded, API calls are throttled, which may affect your business. Call the operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SubmitSmarttagJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitSmarttagJobResponse
       */
      Models::SubmitSmarttagJobResponse submitSmarttagJobWithOptions(const Models::SubmitSmarttagJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a smart tagging job.
       *
       * @description - When you call this operation to submit a smart tagging job, you must first configure the analysis type by using a template. For more information, see [Add a template](https://help.aliyun.com/document_detail/187759.html).
       * - The smart tagging feature is available only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions.
       * - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After you submit a job, a job ID is returned. The job is not completed at this time and is queued for asynchronous execution in the background. The final result is sent by using a callback notification. You can also call the [Query smart tagging jobs](https://help.aliyun.com/document_detail/602909.html) operation to query the job status.
       * - The default concurrency of a smart tagging MPS queue is 2. If you require a higher concurrency, <props="china">[submit a ticket](https://smartservice.console.aliyun.com/service/create-ticket?product=mts)<props="intl">[submit a ticket](https://workorder-intl.console.aliyun.com/?spm=5176.12246746.top-nav.dticket.68797bbcm8H408#/ticket/add/?productId=1232) to contact Alibaba Cloud technical support for evaluation and configuration.
       * - Smart tagging jobs and related results are retained for 180 days and are automatically cleared after this period.
       * ## QPS limits
       * The queries per second (QPS) limit for a single user calling this operation is 100. If the limit is exceeded, API calls are throttled, which may affect your business. Call the operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SubmitSmarttagJobRequest
       * @return SubmitSmarttagJobResponse
       */
      Models::SubmitSmarttagJobResponse submitSmarttagJob(const Models::SubmitSmarttagJobRequest &request);

      /**
       * @summary Submits a snapshot job. After you call this operation, ApsaraVideo Media Processing takes snapshots and generates image sprites for the input file.
       *
       * @description - The maximum size of a single input file is 100 GB. If the file size exceeds this limit, the job may fail.
       * - Make sure that the file is uploaded to Object Storage Service (OSS) before you submit the snapshot job. Otherwise, the job fails. You can configure OSS callback messages to check the file upload status.
       * - Snapshot jobs support synchronous and asynchronous modes.
       *     - The synchronous mode supports only single-frame snapshots. The snapshot is generated when the API response is returned.
       *     - The [asynchronous mode](https://help.aliyun.com/document_detail/3027615.html) does not guarantee real-time processing. After you submit a snapshot job, the task is added to an MPS queue for scheduling and execution. Therefore, the snapshot may not be generated when the API response is returned. After the job is completed, you must call the [query snapshot job result](https://help.aliyun.com/document_detail/602858.html) operation to poll the execution result, or bind an MNS message to the MPS queue to receive the execution result. For more information, see <props="china">[Receive message notifications](https://help.aliyun.com/document_detail/42618.html)<props="intl">[Receive message notifications](https://www.alibabacloud.com/help/zh/apsaravideo-for-media-processing/latest/receive-message-notifications).
       *     - If you specify the **Interval** or **Num** parameter, the asynchronous mode is used.
       * - Only JPG images can be generated.
       * - For more information about snapshot FAQs, see [FAQ about snapshots](https://help.aliyun.com/document_detail/60805.html).
       * ## QPS limits
       * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SubmitSnapshotJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitSnapshotJobResponse
       */
      Models::SubmitSnapshotJobResponse submitSnapshotJobWithOptions(const Models::SubmitSnapshotJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a snapshot job. After you call this operation, ApsaraVideo Media Processing takes snapshots and generates image sprites for the input file.
       *
       * @description - The maximum size of a single input file is 100 GB. If the file size exceeds this limit, the job may fail.
       * - Make sure that the file is uploaded to Object Storage Service (OSS) before you submit the snapshot job. Otherwise, the job fails. You can configure OSS callback messages to check the file upload status.
       * - Snapshot jobs support synchronous and asynchronous modes.
       *     - The synchronous mode supports only single-frame snapshots. The snapshot is generated when the API response is returned.
       *     - The [asynchronous mode](https://help.aliyun.com/document_detail/3027615.html) does not guarantee real-time processing. After you submit a snapshot job, the task is added to an MPS queue for scheduling and execution. Therefore, the snapshot may not be generated when the API response is returned. After the job is completed, you must call the [query snapshot job result](https://help.aliyun.com/document_detail/602858.html) operation to poll the execution result, or bind an MNS message to the MPS queue to receive the execution result. For more information, see <props="china">[Receive message notifications](https://help.aliyun.com/document_detail/42618.html)<props="intl">[Receive message notifications](https://www.alibabacloud.com/help/zh/apsaravideo-for-media-processing/latest/receive-message-notifications).
       *     - If you specify the **Interval** or **Num** parameter, the asynchronous mode is used.
       * - Only JPG images can be generated.
       * - For more information about snapshot FAQs, see [FAQ about snapshots](https://help.aliyun.com/document_detail/60805.html).
       * ## QPS limits
       * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request SubmitSnapshotJobRequest
       * @return SubmitSnapshotJobResponse
       */
      Models::SubmitSnapshotJobResponse submitSnapshotJob(const Models::SubmitSnapshotJobRequest &request);

      /**
       * @summary The SubmitTraceAbJob operation submits a video tracing watermark A/B stream job.
       *
       * @description - You can submit a video tracing watermark A/B stream job only for videos that are 3 minutes or longer. Processing shorter videos may cause the operation to fail or produce no output.
       * - Digital watermark-related operations are currently available only in the China (Shanghai) and China (Beijing) regions.
       * - This is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After submission, the system returns a job ID and processes the job in the background. A callback notification delivers the final result. You can also call the [QueryTraceAbJob](https://help.aliyun.com/document_detail/2834788.html) operation to query the job status.
       *
       * @param request SubmitTraceAbJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitTraceAbJobResponse
       */
      Models::SubmitTraceAbJobResponse submitTraceAbJobWithOptions(const Models::SubmitTraceAbJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary The SubmitTraceAbJob operation submits a video tracing watermark A/B stream job.
       *
       * @description - You can submit a video tracing watermark A/B stream job only for videos that are 3 minutes or longer. Processing shorter videos may cause the operation to fail or produce no output.
       * - Digital watermark-related operations are currently available only in the China (Shanghai) and China (Beijing) regions.
       * - This is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After submission, the system returns a job ID and processes the job in the background. A callback notification delivers the final result. You can also call the [QueryTraceAbJob](https://help.aliyun.com/document_detail/2834788.html) operation to query the job status.
       *
       * @param request SubmitTraceAbJobRequest
       * @return SubmitTraceAbJobResponse
       */
      Models::SubmitTraceAbJobResponse submitTraceAbJob(const Models::SubmitTraceAbJobRequest &request);

      /**
       * @summary Submits a trace watermark extraction job.
       *
       * @description - Digital watermark APIs are available only in the China (Shanghai) and China (Beijing) regions.
       * - This is an [asynchronous API](https://help.aliyun.com/document_detail/3027615.html). After you submit a job, a job ID is returned. The job is then queued for background processing. The final result is sent via a callback. You can also check the job status by calling the [Query Trace Extraction Job](https://help.aliyun.com/document_detail/2834787.html) operation.
       *
       * @param request SubmitTraceExtractJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitTraceExtractJobResponse
       */
      Models::SubmitTraceExtractJobResponse submitTraceExtractJobWithOptions(const Models::SubmitTraceExtractJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a trace watermark extraction job.
       *
       * @description - Digital watermark APIs are available only in the China (Shanghai) and China (Beijing) regions.
       * - This is an [asynchronous API](https://help.aliyun.com/document_detail/3027615.html). After you submit a job, a job ID is returned. The job is then queued for background processing. The final result is sent via a callback. You can also check the job status by calling the [Query Trace Extraction Job](https://help.aliyun.com/document_detail/2834787.html) operation.
       *
       * @param request SubmitTraceExtractJobRequest
       * @return SubmitTraceExtractJobResponse
       */
      Models::SubmitTraceExtractJobResponse submitTraceExtractJob(const Models::SubmitTraceExtractJobRequest &request);

      /**
       * @summary Submits a video tracing watermark M3U8 job.
       *
       * @description - Before invoking this operation, invoke the operation for committing a video tracing watermark AB stream to obtain the media ID of the processed AB stream, and then invoke this operation.
       * - Currently, operations related to digital watermarking are supported only in the China (Shanghai) and China (Beijing) regions.
       * - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After a node is committed, a node ID is returned. The node is not completed immediately but is queued and executed asynchronously in the background. The final result is notified through a callback. You can also invoke the [Query a video tracing watermark M3U8 job](https://help.aliyun.com/document_detail/2834784.html) operation to query the node status.
       * - The signature authentication for the M3U8 file generated by the video tracing watermark M3U8 job is valid for 24 hours starting from the completion of the job. Query the result promptly. After the signature authentication expires, the watermark information of the job cannot be queried. To obtain the watermark information after expiration, recommit the video tracing watermark M3U8 job.
       *
       * @param request SubmitTraceM3u8JobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitTraceM3u8JobResponse
       */
      Models::SubmitTraceM3u8JobResponse submitTraceM3u8JobWithOptions(const Models::SubmitTraceM3u8JobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a video tracing watermark M3U8 job.
       *
       * @description - Before invoking this operation, invoke the operation for committing a video tracing watermark AB stream to obtain the media ID of the processed AB stream, and then invoke this operation.
       * - Currently, operations related to digital watermarking are supported only in the China (Shanghai) and China (Beijing) regions.
       * - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After a node is committed, a node ID is returned. The node is not completed immediately but is queued and executed asynchronously in the background. The final result is notified through a callback. You can also invoke the [Query a video tracing watermark M3U8 job](https://help.aliyun.com/document_detail/2834784.html) operation to query the node status.
       * - The signature authentication for the M3U8 file generated by the video tracing watermark M3U8 job is valid for 24 hours starting from the completion of the job. Query the result promptly. After the signature authentication expires, the watermark information of the job cannot be queried. To obtain the watermark information after expiration, recommit the video tracing watermark M3U8 job.
       *
       * @param request SubmitTraceM3u8JobRequest
       * @return SubmitTraceM3u8JobResponse
       */
      Models::SubmitTraceM3u8JobResponse submitTraceM3u8Job(const Models::SubmitTraceM3u8JobRequest &request);

      /**
       * @summary Add labels to a custom person library or a person.
       *
       * @description You can add labels to a custom person library or a person in two ways:
       * - Specify CategoryId, and set CategoryName and CategoryDescription.
       * - Specify PersonId, and set PersonName and PersonDescription.
       * You can set both at the same time or set only one at a time.
       * ## Queries per second (QPS) limit
       * The queries per second (QPS) limit for this API is 100 requests per second per user. If you exceed this limit, your API calls will be subject to rate limiting, which may impact your business. Call the API appropriately. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request TagCustomPersonRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TagCustomPersonResponse
       */
      Models::TagCustomPersonResponse tagCustomPersonWithOptions(const Models::TagCustomPersonRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Add labels to a custom person library or a person.
       *
       * @description You can add labels to a custom person library or a person in two ways:
       * - Specify CategoryId, and set CategoryName and CategoryDescription.
       * - Specify PersonId, and set PersonName and PersonDescription.
       * You can set both at the same time or set only one at a time.
       * ## Queries per second (QPS) limit
       * The queries per second (QPS) limit for this API is 100 requests per second per user. If you exceed this limit, your API calls will be subject to rate limiting, which may impact your business. Call the API appropriately. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request TagCustomPersonRequest
       * @return TagCustomPersonResponse
       */
      Models::TagCustomPersonResponse tagCustomPerson(const Models::TagCustomPersonRequest &request);

      /**
       * @summary Unbinds an input media bucket from the media library.
       *
       * @description # Usage notes
       * You can call this operation to unbind an input media bucket from the media library based on the name of the output media bucket.
       * # QPS limits
       * You can call this API operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request UnbindInputBucketRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnbindInputBucketResponse
       */
      Models::UnbindInputBucketResponse unbindInputBucketWithOptions(const Models::UnbindInputBucketRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Unbinds an input media bucket from the media library.
       *
       * @description # Usage notes
       * You can call this operation to unbind an input media bucket from the media library based on the name of the output media bucket.
       * # QPS limits
       * You can call this API operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request UnbindInputBucketRequest
       * @return UnbindInputBucketResponse
       */
      Models::UnbindInputBucketResponse unbindInputBucket(const Models::UnbindInputBucketRequest &request);

      /**
       * @summary Detaches an output media bucket.
       *
       * @description This API operation detaches the specified output media bucket by its bucket name.
       * ## QPS limit
       * The queries per second (QPS) limit for this API operation is 100 per user. Exceeding this limit triggers rate limiting, which may affect your business. Call this operation only as needed. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request UnbindOutputBucketRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnbindOutputBucketResponse
       */
      Models::UnbindOutputBucketResponse unbindOutputBucketWithOptions(const Models::UnbindOutputBucketRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Detaches an output media bucket.
       *
       * @description This API operation detaches the specified output media bucket by its bucket name.
       * ## QPS limit
       * The queries per second (QPS) limit for this API operation is 100 per user. Exceeding this limit triggers rate limiting, which may affect your business. Call this operation only as needed. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request UnbindOutputBucketRequest
       * @return UnbindOutputBucketResponse
       */
      Models::UnbindOutputBucketResponse unbindOutputBucket(const Models::UnbindOutputBucketRequest &request);

      /**
       * @summary Unregisters a custom face or all faces under a specific custom person.
       *
       * @description This operation unregisters a custom face, or all faces or the person library under a specific custom person library.
       * ## QPS limit
       * The QPS limit per user is 100 queries per second (QPS). If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable frequency. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request UnregisterCustomFaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnregisterCustomFaceResponse
       */
      Models::UnregisterCustomFaceResponse unregisterCustomFaceWithOptions(const Models::UnregisterCustomFaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Unregisters a custom face or all faces under a specific custom person.
       *
       * @description This operation unregisters a custom face, or all faces or the person library under a specific custom person library.
       * ## QPS limit
       * The QPS limit per user is 100 queries per second (QPS). If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable frequency. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request UnregisterCustomFaceRequest
       * @return UnregisterCustomFaceResponse
       */
      Models::UnregisterCustomFaceResponse unregisterCustomFace(const Models::UnregisterCustomFaceRequest &request);

      /**
       * @summary Updates the basic information of a media file.
       *
       * @description This operation updates the basic information of a media file, including the title, description, and category. Note that this is a full update. You must specify all properties. Unspecified properties will be overwritten with null values.
       * ## QPS limits
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request UpdateMediaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMediaResponse
       */
      Models::UpdateMediaResponse updateMediaWithOptions(const Models::UpdateMediaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the basic information of a media file.
       *
       * @description This operation updates the basic information of a media file, including the title, description, and category. Note that this is a full update. You must specify all properties. Unspecified properties will be overwritten with null values.
       * ## QPS limits
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request UpdateMediaRequest
       * @return UpdateMediaResponse
       */
      Models::UpdateMediaResponse updateMedia(const Models::UpdateMediaRequest &request);

      /**
       * @summary Updates the category to which a media file belongs.
       *
       * @description You can call this operation to update only the category of a media file. For more information about how to update all the information about a media file, see [UpdateMedia](https://help.aliyun.com/document_detail/44464.html).
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request UpdateMediaCategoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMediaCategoryResponse
       */
      Models::UpdateMediaCategoryResponse updateMediaCategoryWithOptions(const Models::UpdateMediaCategoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the category to which a media file belongs.
       *
       * @description You can call this operation to update only the category of a media file. For more information about how to update all the information about a media file, see [UpdateMedia](https://help.aliyun.com/document_detail/44464.html).
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request UpdateMediaCategoryRequest
       * @return UpdateMediaCategoryResponse
       */
      Models::UpdateMediaCategoryResponse updateMediaCategory(const Models::UpdateMediaCategoryRequest &request);

      /**
       * @summary Updates the thumbnail of a media file.
       *
       * @description You can call this operation to update only the thumbnail of a media file. For more information about how to update all the information about a media file, see [UpdateMedia](https://help.aliyun.com/document_detail/44464.html).
       * ## Limits on QPS
       * You can call this operation up to 100 times per second. If the number of calls per second exceeds the limit, throttling is triggered. As a result, your business may be affected. We recommend that you take note of the limit when you call this operation. For more information, see [QPS limits](https://www.alibabacloud.com/help/en/apsaravideo-for-media-processing/latest/qps-limit).
       *
       * @param request UpdateMediaCoverRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMediaCoverResponse
       */
      Models::UpdateMediaCoverResponse updateMediaCoverWithOptions(const Models::UpdateMediaCoverRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the thumbnail of a media file.
       *
       * @description You can call this operation to update only the thumbnail of a media file. For more information about how to update all the information about a media file, see [UpdateMedia](https://help.aliyun.com/document_detail/44464.html).
       * ## Limits on QPS
       * You can call this operation up to 100 times per second. If the number of calls per second exceeds the limit, throttling is triggered. As a result, your business may be affected. We recommend that you take note of the limit when you call this operation. For more information, see [QPS limits](https://www.alibabacloud.com/help/en/apsaravideo-for-media-processing/latest/qps-limit).
       *
       * @param request UpdateMediaCoverRequest
       * @return UpdateMediaCoverResponse
       */
      Models::UpdateMediaCoverResponse updateMediaCover(const Models::UpdateMediaCoverRequest &request);

      /**
       * @summary Updates the publishing status of a media file.
       *
       * @description The published state indicates that the access control list (ACL) of media playback resources and snapshot files is set to inherit the ACL of the bucket to which they belong. The unpublished state indicates that the ACL of media playback resources and snapshot files is set to private.
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request UpdateMediaPublishStateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMediaPublishStateResponse
       */
      Models::UpdateMediaPublishStateResponse updateMediaPublishStateWithOptions(const Models::UpdateMediaPublishStateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the publishing status of a media file.
       *
       * @description The published state indicates that the access control list (ACL) of media playback resources and snapshot files is set to inherit the ACL of the bucket to which they belong. The unpublished state indicates that the ACL of media playback resources and snapshot files is set to private.
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request UpdateMediaPublishStateRequest
       * @return UpdateMediaPublishStateResponse
       */
      Models::UpdateMediaPublishStateResponse updateMediaPublishState(const Models::UpdateMediaPublishStateRequest &request);

      /**
       * @summary Updates a media workflow.
       *
       * @description - This operation updates the topology of a media workflow. To update the trigger mode of a media workflow, see [Update the trigger mode of a media workflow](https://help.aliyun.com/document_detail/70372.html).
       * - After a workflow is deleted or disabled, the workflow becomes unavailable. In this case, if you upload a file to the Object Storage Service (OSS) bucket path specified by the workflow, the workflow is not automatically triggered.
       * <props="china">
       * >Notice: Deleting or disabling a workflow does not affect submitted jobs. If you delete or disable a workflow after submitting a job, jobs that have entered the processing queue cannot be canceled. These jobs are executed as usual and you are charged for the execution.
       * ## QPS limit
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request UpdateMediaWorkflowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMediaWorkflowResponse
       */
      Models::UpdateMediaWorkflowResponse updateMediaWorkflowWithOptions(const Models::UpdateMediaWorkflowRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a media workflow.
       *
       * @description - This operation updates the topology of a media workflow. To update the trigger mode of a media workflow, see [Update the trigger mode of a media workflow](https://help.aliyun.com/document_detail/70372.html).
       * - After a workflow is deleted or disabled, the workflow becomes unavailable. In this case, if you upload a file to the Object Storage Service (OSS) bucket path specified by the workflow, the workflow is not automatically triggered.
       * <props="china">
       * >Notice: Deleting or disabling a workflow does not affect submitted jobs. If you delete or disable a workflow after submitting a job, jobs that have entered the processing queue cannot be canceled. These jobs are executed as usual and you are charged for the execution.
       * ## QPS limit
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request UpdateMediaWorkflowRequest
       * @return UpdateMediaWorkflowResponse
       */
      Models::UpdateMediaWorkflowResponse updateMediaWorkflow(const Models::UpdateMediaWorkflowRequest &request);

      /**
       * @summary Updates the trigger mode of a media workflow.
       *
       * @description This operation only modifies the trigger mode of a workflow. To modify other information, refer to [Update a media workflow](https://help.aliyun.com/document_detail/44438.html).
       * ## QPS limit
       * The QPS limit per user is 100 calls per second. If this limit is exceeded, API calls are throttled, which may affect your services. Call the API at a reasonable frequency. For more information, refer to [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request UpdateMediaWorkflowTriggerModeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMediaWorkflowTriggerModeResponse
       */
      Models::UpdateMediaWorkflowTriggerModeResponse updateMediaWorkflowTriggerModeWithOptions(const Models::UpdateMediaWorkflowTriggerModeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the trigger mode of a media workflow.
       *
       * @description This operation only modifies the trigger mode of a workflow. To modify other information, refer to [Update a media workflow](https://help.aliyun.com/document_detail/44438.html).
       * ## QPS limit
       * The QPS limit per user is 100 calls per second. If this limit is exceeded, API calls are throttled, which may affect your services. Call the API at a reasonable frequency. For more information, refer to [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request UpdateMediaWorkflowTriggerModeRequest
       * @return UpdateMediaWorkflowTriggerModeResponse
       */
      Models::UpdateMediaWorkflowTriggerModeResponse updateMediaWorkflowTriggerMode(const Models::UpdateMediaWorkflowTriggerModeRequest &request);

      /**
       * @summary Update an MPS queue.
       *
       * @description - This API allows you to modify the name, status, and notification settings of a specified MPS queue.  
       * - If an MPS queue is paused, any pipeline or individual job (such as automated review or media fingerprint) that uses this paused queue will fail and cannot proceed.
       * <props="china">
       * >Notice: Pausing an MPS queue does not affect jobs already submitted. If an MPS queue is shut down after a job is submitted, any job already queued for processing cannot be canceled and will execute normally, incurring the corresponding fee.
       * ## Queries per second (QPS) limit  
       * The QPS limit for this API is 100 requests per second per user. If this limit is exceeded, API calls will be rate-limited, which may impact your business operations. Please invoke the API appropriately. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request UpdatePipelineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePipelineResponse
       */
      Models::UpdatePipelineResponse updatePipelineWithOptions(const Models::UpdatePipelineRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Update an MPS queue.
       *
       * @description - This API allows you to modify the name, status, and notification settings of a specified MPS queue.  
       * - If an MPS queue is paused, any pipeline or individual job (such as automated review or media fingerprint) that uses this paused queue will fail and cannot proceed.
       * <props="china">
       * >Notice: Pausing an MPS queue does not affect jobs already submitted. If an MPS queue is shut down after a job is submitted, any job already queued for processing cannot be canceled and will execute normally, incurring the corresponding fee.
       * ## Queries per second (QPS) limit  
       * The QPS limit for this API is 100 requests per second per user. If this limit is exceeded, API calls will be rate-limited, which may impact your business operations. Please invoke the API appropriately. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request UpdatePipelineRequest
       * @return UpdatePipelineResponse
       */
      Models::UpdatePipelineResponse updatePipeline(const Models::UpdatePipelineRequest &request);

      /**
       * @summary Updates the analysis template of a smart tag job.
       *
       * @description The template updated by this operation specifies the analysis algorithm for a smart tag job. You can combine different parameters based on your business requirements.
       * ## QPS limit
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request UpdateSmarttagTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSmarttagTemplateResponse
       */
      Models::UpdateSmarttagTemplateResponse updateSmarttagTemplateWithOptions(const Models::UpdateSmarttagTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the analysis template of a smart tag job.
       *
       * @description The template updated by this operation specifies the analysis algorithm for a smart tag job. You can combine different parameters based on your business requirements.
       * ## QPS limit
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request UpdateSmarttagTemplateRequest
       * @return UpdateSmarttagTemplateResponse
       */
      Models::UpdateSmarttagTemplateResponse updateSmarttagTemplate(const Models::UpdateSmarttagTemplateRequest &request);

      /**
       * @summary Updates the settings of a custom transcoding template.
       *
       * @description If a job in the Submitted state is configured to use this custom template, the corresponding transcoding template information cannot be updated.
       * ## QPS limits
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request UpdateTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateTemplateResponse
       */
      Models::UpdateTemplateResponse updateTemplateWithOptions(const Models::UpdateTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the settings of a custom transcoding template.
       *
       * @description If a job in the Submitted state is configured to use this custom template, the corresponding transcoding template information cannot be updated.
       * ## QPS limits
       * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request UpdateTemplateRequest
       * @return UpdateTemplateResponse
       */
      Models::UpdateTemplateResponse updateTemplate(const Models::UpdateTemplateRequest &request);

      /**
       * @summary Updates the name and configurations of the specified watermark template.
       *
       * @description *   You can call this operation to update the information about a watermark template based on the ID of the watermark template. For example, you can update the name and configurations of a watermark template.
       * *   A watermark template cannot be updated if it is being used by a job that has been submitted.
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request UpdateWaterMarkTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateWaterMarkTemplateResponse
       */
      Models::UpdateWaterMarkTemplateResponse updateWaterMarkTemplateWithOptions(const Models::UpdateWaterMarkTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the name and configurations of the specified watermark template.
       *
       * @description *   You can call this operation to update the information about a watermark template based on the ID of the watermark template. For example, you can update the name and configurations of a watermark template.
       * *   A watermark template cannot be updated if it is being used by a job that has been submitted.
       * ### QPS limit
       * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request UpdateWaterMarkTemplateRequest
       * @return UpdateWaterMarkTemplateResponse
       */
      Models::UpdateWaterMarkTemplateResponse updateWaterMarkTemplate(const Models::UpdateWaterMarkTemplateRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Mts20140618
#endif
