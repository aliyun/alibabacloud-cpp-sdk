// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_ICE20201109_HPP_
#define ALIBABACLOUD_ICE20201109_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/ICE20201109Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/ICE20201109.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Activates a specified license based on the batch ID, authorization code, and device SN.
       *
       * @description ## Request description
       * This operation activates a specific Real-time Conversational AI service license by providing the batch ID (`LicenseItemId`), authorization code (`AuthCode`), and device ID (`DeviceId`). Upon successful activation, the response includes the request ID, error code, request status, HTTP status code, and activated license information.
       * **Note**: Ensure that the provided batch ID, authorization code, and device ID are accurate. Otherwise, the activation may fail.
       *
       * @param request ActiveAiRtcLicenseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ActiveAiRtcLicenseResponse
       */
      Models::ActiveAiRtcLicenseResponse activeAiRtcLicenseWithOptions(const Models::ActiveAiRtcLicenseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Activates a specified license based on the batch ID, authorization code, and device SN.
       *
       * @description ## Request description
       * This operation activates a specific Real-time Conversational AI service license by providing the batch ID (`LicenseItemId`), authorization code (`AuthCode`), and device ID (`DeviceId`). Upon successful activation, the response includes the request ID, error code, request status, HTTP status code, and activated license information.
       * **Note**: Ensure that the provided batch ID, authorization code, and device ID are accurate. Otherwise, the activation may fail.
       *
       * @param request ActiveAiRtcLicenseRequest
       * @return ActiveAiRtcLicenseResponse
       */
      Models::ActiveAiRtcLicenseResponse activeAiRtcLicense(const Models::ActiveAiRtcLicenseRequest &request);

      /**
       * @summary Adds an ad insertion configuration.
       *
       * @param request AddAdInsertionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddAdInsertionResponse
       */
      Models::AddAdInsertionResponse addAdInsertionWithOptions(const Models::AddAdInsertionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds an ad insertion configuration.
       *
       * @param request AddAdInsertionRequest
       * @return AddAdInsertionResponse
       */
      Models::AddAdInsertionResponse addAdInsertion(const Models::AddAdInsertionRequest &request);

      /**
       * @summary Creates a media asset category.
       *
       * @description Categories support up to three levels, and each level supports up to 100 subcategories.
       *
       * @param request AddCategoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddCategoryResponse
       */
      Models::AddCategoryResponse addCategoryWithOptions(const Models::AddCategoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a media asset category.
       *
       * @description Categories support up to three levels, and each level supports up to 100 subcategories.
       *
       * @param request AddCategoryRequest
       * @return AddCategoryResponse
       */
      Models::AddCategoryResponse addCategory(const Models::AddCategoryRequest &request);

      /**
       * @summary Adds one or more materials to an editing project.
       *
       * @param request AddEditingProjectMaterialsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddEditingProjectMaterialsResponse
       */
      Models::AddEditingProjectMaterialsResponse addEditingProjectMaterialsWithOptions(const Models::AddEditingProjectMaterialsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds one or more materials to an editing project.
       *
       * @param request AddEditingProjectMaterialsRequest
       * @return AddEditingProjectMaterialsResponse
       */
      Models::AddEditingProjectMaterialsResponse addEditingProjectMaterials(const Models::AddEditingProjectMaterialsRequest &request);

      /**
       * @summary Adds all media assets to the favorites based on the specified media IDs.
       *
       * @param request AddFavoritePublicMediaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddFavoritePublicMediaResponse
       */
      Models::AddFavoritePublicMediaResponse addFavoritePublicMediaWithOptions(const Models::AddFavoritePublicMediaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds all media assets to the favorites based on the specified media IDs.
       *
       * @param request AddFavoritePublicMediaRequest
       * @return AddFavoritePublicMediaResponse
       */
      Models::AddFavoritePublicMediaResponse addFavoritePublicMedia(const Models::AddFavoritePublicMediaRequest &request);

      /**
       * @summary Creates an input for a MediaConnect flow instance.
       *
       * @description - If the specified flow instance ID does not exist, the API returns an error.
       * - By default, a flow can have only one input. After you enable dual-stream disaster recovery, you can add another input.
       * ### Input types
       * - RTMP-PUSH: Creates an RTMP listener-type input. You can push streams to the URL returned in the API response by using the RTMP protocol.
       * - RTMP-PULL: Creates an RTMP origin pull-type input. The flow pulls an RTMP live stream from the origin server that you specify.
       * - SRT-Listener: Creates an SRT listener-type input. You can push streams to the URL returned in the API response by using the SRT protocol.
       * - SRT-Caller: Creates an SRT origin pull-type input. The flow pulls an SRT live stream from the origin server that you specify.
       * - Flow: Uses the output of another upstream flow instance as the input. You must specify both the instance ID and the output name of the peer flow. The output of the upstream flow instance must be of the SRT-Listener or RTMP-PULL type. By default, Express Connect circuits are used when flow instances are cascaded. This can be used for cross-region distribution among multiple flows.
       *
       * @param request AddMediaConnectFlowInputRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddMediaConnectFlowInputResponse
       */
      Models::AddMediaConnectFlowInputResponse addMediaConnectFlowInputWithOptions(const Models::AddMediaConnectFlowInputRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an input for a MediaConnect flow instance.
       *
       * @description - If the specified flow instance ID does not exist, the API returns an error.
       * - By default, a flow can have only one input. After you enable dual-stream disaster recovery, you can add another input.
       * ### Input types
       * - RTMP-PUSH: Creates an RTMP listener-type input. You can push streams to the URL returned in the API response by using the RTMP protocol.
       * - RTMP-PULL: Creates an RTMP origin pull-type input. The flow pulls an RTMP live stream from the origin server that you specify.
       * - SRT-Listener: Creates an SRT listener-type input. You can push streams to the URL returned in the API response by using the SRT protocol.
       * - SRT-Caller: Creates an SRT origin pull-type input. The flow pulls an SRT live stream from the origin server that you specify.
       * - Flow: Uses the output of another upstream flow instance as the input. You must specify both the instance ID and the output name of the peer flow. The output of the upstream flow instance must be of the SRT-Listener or RTMP-PULL type. By default, Express Connect circuits are used when flow instances are cascaded. This can be used for cross-region distribution among multiple flows.
       *
       * @param request AddMediaConnectFlowInputRequest
       * @return AddMediaConnectFlowInputResponse
       */
      Models::AddMediaConnectFlowInputResponse addMediaConnectFlowInput(const Models::AddMediaConnectFlowInputRequest &request);

      /**
       * @summary Creates an output for a MediaConnect flow instance.
       *
       * @description - If the specified flow instance ID does not exist, the API returns an error.
       * - A flow instance can have up to four outputs.
       * - Output names within the same flow instance must be unique.
       * - You can set a limit on the number of concurrent players for each output. New playback requests fail if the limit is exceeded. Each output supports up to five concurrent playback streams.
       * ### Output type descriptions
       * - RTMP-PUSH: Creates an RTMP push output. The flow uses the RTMP protocol to push the live stream to the origin server configured in Settings.
       * - RTMP-PULL: Creates an RTMP pull output. You can use the RTMP protocol to pull the stream from the URL returned in the API response.
       * - SRT-Caller: Creates an SRT caller output. The flow uses the SRT protocol to push the live stream to the origin server configured in Settings.
       * - SRT-Listener: Creates an SRT listener output. You can use the SRT protocol to pull the stream from the URL returned in the API response.
       * - Flow: Uses the input of another downstream flow instance as the output. You must specify both the instance ID and the input name of the peer flow. The input type of the downstream flow instance must be a listener type, such as SRT-Listener or RTMP-PUSH. The current instance pushes the live stream to the downstream flow. When flow instances are cascaded, Express Connect circuits are used by default, making it active for cross-area distribution among multiple flows.
       *
       * @param request AddMediaConnectFlowOutputRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddMediaConnectFlowOutputResponse
       */
      Models::AddMediaConnectFlowOutputResponse addMediaConnectFlowOutputWithOptions(const Models::AddMediaConnectFlowOutputRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an output for a MediaConnect flow instance.
       *
       * @description - If the specified flow instance ID does not exist, the API returns an error.
       * - A flow instance can have up to four outputs.
       * - Output names within the same flow instance must be unique.
       * - You can set a limit on the number of concurrent players for each output. New playback requests fail if the limit is exceeded. Each output supports up to five concurrent playback streams.
       * ### Output type descriptions
       * - RTMP-PUSH: Creates an RTMP push output. The flow uses the RTMP protocol to push the live stream to the origin server configured in Settings.
       * - RTMP-PULL: Creates an RTMP pull output. You can use the RTMP protocol to pull the stream from the URL returned in the API response.
       * - SRT-Caller: Creates an SRT caller output. The flow uses the SRT protocol to push the live stream to the origin server configured in Settings.
       * - SRT-Listener: Creates an SRT listener output. You can use the SRT protocol to pull the stream from the URL returned in the API response.
       * - Flow: Uses the input of another downstream flow instance as the output. You must specify both the instance ID and the input name of the peer flow. The input type of the downstream flow instance must be a listener type, such as SRT-Listener or RTMP-PUSH. The current instance pushes the live stream to the downstream flow. When flow instances are cascaded, Express Connect circuits are used by default, making it active for cross-area distribution among multiple flows.
       *
       * @param request AddMediaConnectFlowOutputRequest
       * @return AddMediaConnectFlowOutputResponse
       */
      Models::AddMediaConnectFlowOutputResponse addMediaConnectFlowOutput(const Models::AddMediaConnectFlowOutputRequest &request);

      /**
       * @summary Adds mark information to a media asset such as a video or audio file for subsequent retrieval, analysis, and management.
       *
       * @param request AddMediaMarksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddMediaMarksResponse
       */
      Models::AddMediaMarksResponse addMediaMarksWithOptions(const Models::AddMediaMarksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds mark information to a media asset such as a video or audio file for subsequent retrieval, analysis, and management.
       *
       * @param request AddMediaMarksRequest
       * @return AddMediaMarksResponse
       */
      Models::AddMediaMarksResponse addMediaMarks(const Models::AddMediaMarksRequest &request);

      /**
       * @summary Adds a tagging record for a specified streaming media asset, recording the tagged interval and associated business data.
       *
       * @description Tags media assets created for live streams.
       *
       * @param request AddStreamTagToSearchLibRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddStreamTagToSearchLibResponse
       */
      Models::AddStreamTagToSearchLibResponse addStreamTagToSearchLibWithOptions(const Models::AddStreamTagToSearchLibRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a tagging record for a specified streaming media asset, recording the tagged interval and associated business data.
       *
       * @description Tags media assets created for live streams.
       *
       * @param request AddStreamTagToSearchLibRequest
       * @return AddStreamTagToSearchLibResponse
       */
      Models::AddStreamTagToSearchLibResponse addStreamTagToSearchLib(const Models::AddStreamTagToSearchLibRequest &request);

      /**
       * @summary Creates a template. Intelligent media production supports the video clip feature based on common and advanced templates, and you can invoke AddTemplate to create a template.
       *
       * @description ### Usage notes
       * - To use common templates, refer to [Quick start for common templates](https://help.aliyun.com/document_detail/445399.html).
       * - To use advanced templates, refer to [Create and use advanced templates](https://help.aliyun.com/document_detail/445389.html).
       * ### Limits
       * After an advanced template is created, it requires parsing time. During this period, the template status is Processing and the template is unavailable. You can use the template only when its status changes to Available. The parsing time depends on the template file size and typically ranges from 10 seconds to 5 minutes.
       *
       * @param request AddTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddTemplateResponse
       */
      Models::AddTemplateResponse addTemplateWithOptions(const Models::AddTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a template. Intelligent media production supports the video clip feature based on common and advanced templates, and you can invoke AddTemplate to create a template.
       *
       * @description ### Usage notes
       * - To use common templates, refer to [Quick start for common templates](https://help.aliyun.com/document_detail/445399.html).
       * - To use advanced templates, refer to [Create and use advanced templates](https://help.aliyun.com/document_detail/445389.html).
       * ### Limits
       * After an advanced template is created, it requires parsing time. During this period, the template status is Processing and the template is unavailable. You can use the template only when its status changes to Available. The parsing time depends on the template file size and typically ranges from 10 seconds to 5 minutes.
       *
       * @param request AddTemplateRequest
       * @return AddTemplateResponse
       */
      Models::AddTemplateResponse addTemplate(const Models::AddTemplateRequest &request);

      /**
       * @summary Increases user credits.
       *
       * @param request AddYikeUserCreditRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddYikeUserCreditResponse
       */
      Models::AddYikeUserCreditResponse addYikeUserCreditWithOptions(const Models::AddYikeUserCreditRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Increases user credits.
       *
       * @param request AddYikeUserCreditRequest
       * @return AddYikeUserCreditResponse
       */
      Models::AddYikeUserCreditResponse addYikeUserCredit(const Models::AddYikeUserCreditRequest &request);

      /**
       * @summary Modifies the configuration status or index configuration of a specific type of index in a specified search library.
       *
       * @param request AlterSearchIndexRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AlterSearchIndexResponse
       */
      Models::AlterSearchIndexResponse alterSearchIndexWithOptions(const Models::AlterSearchIndexRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration status or index configuration of a specific type of index in a specified search library.
       *
       * @param request AlterSearchIndexRequest
       * @return AlterSearchIndexResponse
       */
      Models::AlterSearchIndexResponse alterSearchIndex(const Models::AlterSearchIndexRequest &request);

      /**
       * @summary Modifies the configuration of a specified search library and updates the associated self-registered face libraries.
       *
       * @param request AlterSearchLibRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AlterSearchLibResponse
       */
      Models::AlterSearchLibResponse alterSearchLibWithOptions(const Models::AlterSearchLibRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration of a specified search library and updates the associated self-registered face libraries.
       *
       * @param request AlterSearchLibRequest
       * @return AlterSearchLibResponse
       */
      Models::AlterSearchLibResponse alterSearchLib(const Models::AlterSearchLibRequest &request);

      /**
       * @summary Creates multiple VOD packaging assets.
       *
       * @param tmpReq BatchCreateVodPackagingAssetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchCreateVodPackagingAssetResponse
       */
      Models::BatchCreateVodPackagingAssetResponse batchCreateVodPackagingAssetWithOptions(const Models::BatchCreateVodPackagingAssetRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates multiple VOD packaging assets.
       *
       * @param request BatchCreateVodPackagingAssetRequest
       * @return BatchCreateVodPackagingAssetResponse
       */
      Models::BatchCreateVodPackagingAssetResponse batchCreateVodPackagingAsset(const Models::BatchCreateVodPackagingAssetRequest &request);

      /**
       * @summary Retrieves the information of one or more media assets.
       *
       * @param request BatchGetMediaInfosRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchGetMediaInfosResponse
       */
      Models::BatchGetMediaInfosResponse batchGetMediaInfosWithOptions(const Models::BatchGetMediaInfosRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the information of one or more media assets.
       *
       * @param request BatchGetMediaInfosRequest
       * @return BatchGetMediaInfosResponse
       */
      Models::BatchGetMediaInfosResponse batchGetMediaInfos(const Models::BatchGetMediaInfosRequest &request);

      /**
       * @summary Retrieves multiple Yike AI application generation tasks.
       *
       * @param request BatchGetYikeAIAppJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchGetYikeAIAppJobResponse
       */
      Models::BatchGetYikeAIAppJobResponse batchGetYikeAIAppJobWithOptions(const Models::BatchGetYikeAIAppJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves multiple Yike AI application generation tasks.
       *
       * @param request BatchGetYikeAIAppJobRequest
       * @return BatchGetYikeAIAppJobResponse
       */
      Models::BatchGetYikeAIAppJobResponse batchGetYikeAIAppJob(const Models::BatchGetYikeAIAppJobRequest &request);

      /**
       * @summary Retrieves media asset information in batches.
       *
       * @param request BatchGetYikeAssetMediaInfosRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchGetYikeAssetMediaInfosResponse
       */
      Models::BatchGetYikeAssetMediaInfosResponse batchGetYikeAssetMediaInfosWithOptions(const Models::BatchGetYikeAssetMediaInfosRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves media asset information in batches.
       *
       * @param request BatchGetYikeAssetMediaInfosRequest
       * @return BatchGetYikeAssetMediaInfosResponse
       */
      Models::BatchGetYikeAssetMediaInfosResponse batchGetYikeAssetMediaInfos(const Models::BatchGetYikeAssetMediaInfosRequest &request);

      /**
       * @summary Cancels a DNA job.
       *
       * @description - This operation can only cancel jobs that are in the **Queued** state.
       * - Set the pipeline status to Paused by calling the **UpdatePipeline** operation to pause job scheduling before you call this operation to cancel a job. After the job is canceled, set the pipeline status back to Active so that jobs in the pipeline can be scheduled and executed.
       *
       * @param request CancelDNAJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelDNAJobResponse
       */
      Models::CancelDNAJobResponse cancelDNAJobWithOptions(const Models::CancelDNAJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels a DNA job.
       *
       * @description - This operation can only cancel jobs that are in the **Queued** state.
       * - Set the pipeline status to Paused by calling the **UpdatePipeline** operation to pause job scheduling before you call this operation to cancel a job. After the job is canceled, set the pipeline status back to Active so that jobs in the pipeline can be scheduled and executed.
       *
       * @param request CancelDNAJobRequest
       * @return CancelDNAJobResponse
       */
      Models::CancelDNAJobResponse cancelDNAJob(const Models::CancelDNAJobRequest &request);

      /**
       * @summary Removes all media assets from favorites based on the specified list of media IDs.
       *
       * @param request CancelFavoritePublicMediaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelFavoritePublicMediaResponse
       */
      Models::CancelFavoritePublicMediaResponse cancelFavoritePublicMediaWithOptions(const Models::CancelFavoritePublicMediaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes all media assets from favorites based on the specified list of media IDs.
       *
       * @param request CancelFavoritePublicMediaRequest
       * @return CancelFavoritePublicMediaResponse
       */
      Models::CancelFavoritePublicMediaResponse cancelFavoritePublicMedia(const Models::CancelFavoritePublicMediaRequest &request);

      /**
       * @summary Cancels an intelligent production job.
       *
       * @param request CancelIProductionJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelIProductionJobResponse
       */
      Models::CancelIProductionJobResponse cancelIProductionJobWithOptions(const Models::CancelIProductionJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels an intelligent production job.
       *
       * @param request CancelIProductionJobRequest
       * @return CancelIProductionJobResponse
       */
      Models::CancelIProductionJobResponse cancelIProductionJob(const Models::CancelIProductionJobRequest &request);

      /**
       * @summary Purges the voiceprint corresponding to the voiceprint ID.
       *
       * @param request ClearAIAgentVoiceprintRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ClearAIAgentVoiceprintResponse
       */
      Models::ClearAIAgentVoiceprintResponse clearAIAgentVoiceprintWithOptions(const Models::ClearAIAgentVoiceprintRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Purges the voiceprint corresponding to the voiceprint ID.
       *
       * @param request ClearAIAgentVoiceprintRequest
       * @return ClearAIAgentVoiceprintResponse
       */
      Models::ClearAIAgentVoiceprintResponse clearAIAgentVoiceprint(const Models::ClearAIAgentVoiceprintRequest &request);

      /**
       * @summary Disables the dual-stream disaster recovery feature for a specified MediaConnect instance.
       *
       * @description - If the instance has two inputs, you cannot disable dual-stream disaster recovery. You must delete one input before calling this operation.
       *
       * @param request CloseMediaConnectFlowFailoverRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CloseMediaConnectFlowFailoverResponse
       */
      Models::CloseMediaConnectFlowFailoverResponse closeMediaConnectFlowFailoverWithOptions(const Models::CloseMediaConnectFlowFailoverRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables the dual-stream disaster recovery feature for a specified MediaConnect instance.
       *
       * @description - If the instance has two inputs, you cannot disable dual-stream disaster recovery. You must delete one input before calling this operation.
       *
       * @param request CloseMediaConnectFlowFailoverRequest
       * @return CloseMediaConnectFlowFailoverResponse
       */
      Models::CloseMediaConnectFlowFailoverResponse closeMediaConnectFlowFailover(const Models::CloseMediaConnectFlowFailoverRequest &request);

      /**
       * @summary Closes the specified streaming media asset and stops subsequent tagging and analysis.
       *
       * @param request CloseStreamToSearchLibRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CloseStreamToSearchLibResponse
       */
      Models::CloseStreamToSearchLibResponse closeStreamToSearchLibWithOptions(const Models::CloseStreamToSearchLibRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Closes the specified streaming media asset and stops subsequent tagging and analysis.
       *
       * @param request CloseStreamToSearchLibRequest
       * @return CloseStreamToSearchLibResponse
       */
      Models::CloseStreamToSearchLibResponse closeStreamToSearchLib(const Models::CloseStreamToSearchLibRequest &request);

      /**
       * @summary Submits a manual review for a media asset by calling CreateAudit.
       *
       * @param request CreateAuditRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAuditResponse
       */
      Models::CreateAuditResponse createAuditWithOptions(const Models::CreateAuditRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a manual review for a media asset by calling CreateAudit.
       *
       * @param request CreateAuditRequest
       * @return CreateAuditResponse
       */
      Models::CreateAuditResponse createAudit(const Models::CreateAuditRequest &request);

      /**
       * @summary Creates a digital human training task and configures the basic information and training materials for the digital human.
       *
       * @description This operation initializes the training task information but does not submit the training job.
       *
       * @param request CreateAvatarTrainingJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAvatarTrainingJobResponse
       */
      Models::CreateAvatarTrainingJobResponse createAvatarTrainingJobWithOptions(const Models::CreateAvatarTrainingJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a digital human training task and configures the basic information and training materials for the digital human.
       *
       * @description This operation initializes the training task information but does not submit the training job.
       *
       * @param request CreateAvatarTrainingJobRequest
       * @return CreateAvatarTrainingJobResponse
       */
      Models::CreateAvatarTrainingJobResponse createAvatarTrainingJob(const Models::CreateAvatarTrainingJobRequest &request);

      /**
       * @summary Creates a channel.
       *
       * @description Calls the CreateChannel operation to create a channel.
       *
       * @param request CreateChannelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateChannelResponse
       */
      Models::CreateChannelResponse createChannelWithOptions(const Models::CreateChannelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a channel.
       *
       * @description Calls the CreateChannel operation to create a channel.
       *
       * @param request CreateChannelRequest
       * @return CreateChannelResponse
       */
      Models::CreateChannelResponse createChannel(const Models::CreateChannelRequest &request);

      /**
       * @summary Creates a custom media processing template.
       *
       * @param request CreateCustomTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCustomTemplateResponse
       */
      Models::CreateCustomTemplateResponse createCustomTemplateWithOptions(const Models::CreateCustomTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom media processing template.
       *
       * @param request CreateCustomTemplateRequest
       * @return CreateCustomTemplateResponse
       */
      Models::CreateCustomTemplateResponse createCustomTemplate(const Models::CreateCustomTemplateRequest &request);

      /**
       * @summary Creates a voice cloning task to initialize and configure the basic information of the voice cloning task.
       *
       * @description <props="china">- Voice cloning billing items are divided into two dimensions: customization and usage. For more information, see [Voice cloning billing](~~2399891#section-gy3-80e-clt~~).
       * - To achieve entertainment-level effects, you can call this operation. When using this operation, you need to record a fixed script of 20 sentences. The system extracts key voiceprint features to quickly and cost-effectively customize voice cloning.
       *
       * @param request CreateCustomizedVoiceJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCustomizedVoiceJobResponse
       */
      Models::CreateCustomizedVoiceJobResponse createCustomizedVoiceJobWithOptions(const Models::CreateCustomizedVoiceJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a voice cloning task to initialize and configure the basic information of the voice cloning task.
       *
       * @description <props="china">- Voice cloning billing items are divided into two dimensions: customization and usage. For more information, see [Voice cloning billing](~~2399891#section-gy3-80e-clt~~).
       * - To achieve entertainment-level effects, you can call this operation. When using this operation, you need to record a fixed script of 20 sentences. The system extracts key voiceprint features to quickly and cost-effectively customize voice cloning.
       *
       * @param request CreateCustomizedVoiceJobRequest
       * @return CreateCustomizedVoiceJobResponse
       */
      Models::CreateCustomizedVoiceJobResponse createCustomizedVoiceJob(const Models::CreateCustomizedVoiceJobRequest &request);

      /**
       * @summary Creates a DNA library.
       *
       * @description By default, each user can create up to 5 media fingerprint libraries. To increase the quota, [submit a ticket](https://smartservice.console.aliyun.com/service/create-ticket?spm=a2c4g.11186623.0.0.645019b6Btnu4q). You can call the DeleteDNADB operation to delete unused media fingerprint libraries.
       *
       * @param request CreateDNADBRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDNADBResponse
       */
      Models::CreateDNADBResponse createDNADBWithOptions(const Models::CreateDNADBRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a DNA library.
       *
       * @description By default, each user can create up to 5 media fingerprint libraries. To increase the quota, [submit a ticket](https://smartservice.console.aliyun.com/service/create-ticket?spm=a2c4g.11186623.0.0.645019b6Btnu4q). You can call the DeleteDNADB operation to delete unused media fingerprint libraries.
       *
       * @param request CreateDNADBRequest
       * @return CreateDNADBResponse
       */
      Models::CreateDNADBResponse createDNADB(const Models::CreateDNADBRequest &request);

      /**
       * @summary Creates a cloud editing project. You can set the title, description, timeline, and cover of the project.
       *
       * @description - Billing is based on the duration of the produced video. For details, see [video clip](https://help.aliyun.com/document_detail/2840899.html)<props="china"> and [live streaming editing](https://help.aliyun.com/document_detail/2840900.html). If the processing failed, no fees are charged.
       * - After you create an editing project, you can invoke the [SubmitMediaProducingJob - commit a media editing and producing job](https://help.aliyun.com/document_detail/441147.html) operation to commit a media editing and producing node. You can also invoke the [SubmitLiveEditingJob - commit a live streaming editing node](https://help.aliyun.com/document_detail/441148.html) operation to commit a live streaming editing node.
       *
       * @param request CreateEditingProjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateEditingProjectResponse
       */
      Models::CreateEditingProjectResponse createEditingProjectWithOptions(const Models::CreateEditingProjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a cloud editing project. You can set the title, description, timeline, and cover of the project.
       *
       * @description - Billing is based on the duration of the produced video. For details, see [video clip](https://help.aliyun.com/document_detail/2840899.html)<props="china"> and [live streaming editing](https://help.aliyun.com/document_detail/2840900.html). If the processing failed, no fees are charged.
       * - After you create an editing project, you can invoke the [SubmitMediaProducingJob - commit a media editing and producing job](https://help.aliyun.com/document_detail/441147.html) operation to commit a media editing and producing node. You can also invoke the [SubmitLiveEditingJob - commit a live streaming editing node](https://help.aliyun.com/document_detail/441148.html) operation to commit a live streaming editing node.
       *
       * @param request CreateEditingProjectRequest
       * @return CreateEditingProjectResponse
       */
      Models::CreateEditingProjectResponse createEditingProject(const Models::CreateEditingProjectRequest &request);

      /**
       * @summary Creates a hotword library.
       *
       * @description Calls the CreateHotwordLibrary operation to create a hotword library.
       *
       * @param tmpReq CreateHotwordLibraryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateHotwordLibraryResponse
       */
      Models::CreateHotwordLibraryResponse createHotwordLibraryWithOptions(const Models::CreateHotwordLibraryRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a hotword library.
       *
       * @description Calls the CreateHotwordLibrary operation to create a hotword library.
       *
       * @param request CreateHotwordLibraryRequest
       * @return CreateHotwordLibraryResponse
       */
      Models::CreateHotwordLibraryResponse createHotwordLibrary(const Models::CreateHotwordLibraryRequest &request);

      /**
       * @summary Creates an IPC order to share capacity at the account level.
       *
       * @description Before calling this operation, make sure that you fully understand the [billing methods and pricing of IPC](https://help.aliyun.com/document_detail/3004591.html).
       *
       * @param request CreateIpcOrderRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateIpcOrderResponse
       */
      Models::CreateIpcOrderResponse createIpcOrderWithOptions(const Models::CreateIpcOrderRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an IPC order to share capacity at the account level.
       *
       * @description Before calling this operation, make sure that you fully understand the [billing methods and pricing of IPC](https://help.aliyun.com/document_detail/3004591.html).
       *
       * @param request CreateIpcOrderRequest
       * @return CreateIpcOrderResponse
       */
      Models::CreateIpcOrderResponse createIpcOrder(const Models::CreateIpcOrderRequest &request);

      /**
       * @summary Creates a live video streaming channel that supports the HLS protocol and automatically assigns endpoints and credentials.
       *
       * @description ## Operation description
       * This operation creates a live video packaging service channel and currently supports the HLS protocol. The system automatically generates the ingest endpoint URLs and the username and password required for authentication.
       * ### Precautions
       * - The channel group name and channel name can only contain uppercase and lowercase letters, digits, underscores, and hyphens.
       * - Currently, only the `HLS` protocol is supported.
       * - The segment duration must be set to a value between 1 and 30 seconds.
       * - The number of m3u8 segments must be between 2 and 100.
       * A successful response returns the details of the newly created channel, including the channel name, creation time, modification time, and ingest endpoint details.
       *
       * @param request CreateLivePackageChannelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateLivePackageChannelResponse
       */
      Models::CreateLivePackageChannelResponse createLivePackageChannelWithOptions(const Models::CreateLivePackageChannelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a live video streaming channel that supports the HLS protocol and automatically assigns endpoints and credentials.
       *
       * @description ## Operation description
       * This operation creates a live video packaging service channel and currently supports the HLS protocol. The system automatically generates the ingest endpoint URLs and the username and password required for authentication.
       * ### Precautions
       * - The channel group name and channel name can only contain uppercase and lowercase letters, digits, underscores, and hyphens.
       * - Currently, only the `HLS` protocol is supported.
       * - The segment duration must be set to a value between 1 and 30 seconds.
       * - The number of m3u8 segments must be between 2 and 100.
       * A successful response returns the details of the newly created channel, including the channel name, creation time, modification time, and ingest endpoint details.
       *
       * @param request CreateLivePackageChannelRequest
       * @return CreateLivePackageChannelResponse
       */
      Models::CreateLivePackageChannelResponse createLivePackageChannel(const Models::CreateLivePackageChannelRequest &request);

      /**
       * @summary Creates a channel group for the live packaging service with a custom name and description.
       *
       * @description Creates a channel group for the live packaging service. The assigned origin domain name is returned after the channel group is created.
       *
       * @param request CreateLivePackageChannelGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateLivePackageChannelGroupResponse
       */
      Models::CreateLivePackageChannelGroupResponse createLivePackageChannelGroupWithOptions(const Models::CreateLivePackageChannelGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a channel group for the live packaging service with a custom name and description.
       *
       * @description Creates a channel group for the live packaging service. The assigned origin domain name is returned after the channel group is created.
       *
       * @param request CreateLivePackageChannelGroupRequest
       * @return CreateLivePackageChannelGroupResponse
       */
      Models::CreateLivePackageChannelGroupResponse createLivePackageChannelGroup(const Models::CreateLivePackageChannelGroupRequest &request);

      /**
       * @summary Creates an origin endpoint configuration for a live streaming channel, supporting HLS, HLS_CMAF, and DASH protocols and DRM encryption.
       *
       * @description ## Operation description
       * This operation allows you to create an origin endpoint for a real-time packaging service. It is mainly used to configure the back-to-origin settings, security policy (such as IP blacklists and whitelists, and authorization codes), and time-shift features for a channel. Currently, only HLS protocol playback is supported. Before creating an origin endpoint, you must create a real-time packaging channel group and channel. After the endpoint is created, the endpoint playback URL and other configuration details are returned.
       *
       * @param tmpReq CreateLivePackageOriginEndpointRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateLivePackageOriginEndpointResponse
       */
      Models::CreateLivePackageOriginEndpointResponse createLivePackageOriginEndpointWithOptions(const Models::CreateLivePackageOriginEndpointRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an origin endpoint configuration for a live streaming channel, supporting HLS, HLS_CMAF, and DASH protocols and DRM encryption.
       *
       * @description ## Operation description
       * This operation allows you to create an origin endpoint for a real-time packaging service. It is mainly used to configure the back-to-origin settings, security policy (such as IP blacklists and whitelists, and authorization codes), and time-shift features for a channel. Currently, only HLS protocol playback is supported. Before creating an origin endpoint, you must create a real-time packaging channel group and channel. After the endpoint is created, the endpoint playback URL and other configuration details are returned.
       *
       * @param request CreateLivePackageOriginEndpointRequest
       * @return CreateLivePackageOriginEndpointResponse
       */
      Models::CreateLivePackageOriginEndpointResponse createLivePackageOriginEndpoint(const Models::CreateLivePackageOriginEndpointRequest &request);

      /**
       * @summary Creates a live recording template to facilitate the submission of live recording tasks.
       *
       * @description A recording template must be specified for live recording. The recording template allows you to configure information such as the output format of the recording file (m3u8, mp4, or flv) and the duration of the recording file.
       *
       * @param tmpReq CreateLiveRecordTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateLiveRecordTemplateResponse
       */
      Models::CreateLiveRecordTemplateResponse createLiveRecordTemplateWithOptions(const Models::CreateLiveRecordTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a live recording template to facilitate the submission of live recording tasks.
       *
       * @description A recording template must be specified for live recording. The recording template allows you to configure information such as the output format of the recording file (m3u8, mp4, or flv) and the duration of the recording file.
       *
       * @param request CreateLiveRecordTemplateRequest
       * @return CreateLiveRecordTemplateResponse
       */
      Models::CreateLiveRecordTemplateResponse createLiveRecordTemplate(const Models::CreateLiveRecordTemplateRequest &request);

      /**
       * @summary Creates a live snapshot template that can be used to create snapshot tasks.
       *
       * @param request CreateLiveSnapshotTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateLiveSnapshotTemplateResponse
       */
      Models::CreateLiveSnapshotTemplateResponse createLiveSnapshotTemplateWithOptions(const Models::CreateLiveSnapshotTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a live snapshot template that can be used to create snapshot tasks.
       *
       * @param request CreateLiveSnapshotTemplateRequest
       * @return CreateLiveSnapshotTemplateResponse
       */
      Models::CreateLiveSnapshotTemplateResponse createLiveSnapshotTemplate(const Models::CreateLiveSnapshotTemplateRequest &request);

      /**
       * @summary Creates a real-time transcoding template for submitting real-time transcoding jobs.
       *
       * @description Real-time media transcoding is supported only in the Shanghai region.
       *
       * @param tmpReq CreateLiveTranscodeTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateLiveTranscodeTemplateResponse
       */
      Models::CreateLiveTranscodeTemplateResponse createLiveTranscodeTemplateWithOptions(const Models::CreateLiveTranscodeTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a real-time transcoding template for submitting real-time transcoding jobs.
       *
       * @description Real-time media transcoding is supported only in the Shanghai region.
       *
       * @param request CreateLiveTranscodeTemplateRequest
       * @return CreateLiveTranscodeTemplateResponse
       */
      Models::CreateLiveTranscodeTemplateResponse createLiveTranscodeTemplate(const Models::CreateLiveTranscodeTemplateRequest &request);

      /**
       * @summary Creates a MediaConnect flow instance.
       *
       * @description - The name of a flow must be unique within a region.
       * - The flow instance ID is returned in a successful response. Keep the ID secure.
       *
       * @param request CreateMediaConnectFlowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateMediaConnectFlowResponse
       */
      Models::CreateMediaConnectFlowResponse createMediaConnectFlowWithOptions(const Models::CreateMediaConnectFlowRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a MediaConnect flow instance.
       *
       * @description - The name of a flow must be unique within a region.
       * - The flow instance ID is returned in a successful response. Keep the ID secure.
       *
       * @param request CreateMediaConnectFlowRequest
       * @return CreateMediaConnectFlowResponse
       */
      Models::CreateMediaConnectFlowResponse createMediaConnectFlow(const Models::CreateMediaConnectFlowRequest &request);

      /**
       * @summary Creates a MediaLive channel.
       *
       * @description ## QPS limit
       * This operation can be called up to 50 times per second for each Alibaba Cloud account. Requests that exceed this limit are dropped and you may experience service interruptions. We recommend that you take note of this limit when you call this operation.
       *
       * @param tmpReq CreateMediaLiveChannelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateMediaLiveChannelResponse
       */
      Models::CreateMediaLiveChannelResponse createMediaLiveChannelWithOptions(const Models::CreateMediaLiveChannelRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a MediaLive channel.
       *
       * @description ## QPS limit
       * This operation can be called up to 50 times per second for each Alibaba Cloud account. Requests that exceed this limit are dropped and you may experience service interruptions. We recommend that you take note of this limit when you call this operation.
       *
       * @param request CreateMediaLiveChannelRequest
       * @return CreateMediaLiveChannelResponse
       */
      Models::CreateMediaLiveChannelResponse createMediaLiveChannel(const Models::CreateMediaLiveChannelRequest &request);

      /**
       * @summary Create a live media input.
       *
       * @description - Create a live media input.
       * ## Queries per second (QPS) limit
       * The queries per second (QPS) limit for this API is 50 requests per second per user. If the limit is exceeded, API calls will be subject to Rate Limiting, which may Impact your business. Please invoke the API appropriately.
       *
       * @param tmpReq CreateMediaLiveInputRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateMediaLiveInputResponse
       */
      Models::CreateMediaLiveInputResponse createMediaLiveInputWithOptions(const Models::CreateMediaLiveInputRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Create a live media input.
       *
       * @description - Create a live media input.
       * ## Queries per second (QPS) limit
       * The queries per second (QPS) limit for this API is 50 requests per second per user. If the limit is exceeded, API calls will be subject to Rate Limiting, which may Impact your business. Please invoke the API appropriately.
       *
       * @param request CreateMediaLiveInputRequest
       * @return CreateMediaLiveInputResponse
       */
      Models::CreateMediaLiveInputResponse createMediaLiveInput(const Models::CreateMediaLiveInputRequest &request);

      /**
       * @summary Creates a security group in MediaLive.
       *
       * @description ## QPS limit
       * This operation can be called up to 50 times per second for each Alibaba Cloud account. Requests that exceed this limit are dropped and you may experience service interruptions. We recommend that you take note of this limit when you call this operation.
       *
       * @param tmpReq CreateMediaLiveInputSecurityGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateMediaLiveInputSecurityGroupResponse
       */
      Models::CreateMediaLiveInputSecurityGroupResponse createMediaLiveInputSecurityGroupWithOptions(const Models::CreateMediaLiveInputSecurityGroupRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a security group in MediaLive.
       *
       * @description ## QPS limit
       * This operation can be called up to 50 times per second for each Alibaba Cloud account. Requests that exceed this limit are dropped and you may experience service interruptions. We recommend that you take note of this limit when you call this operation.
       *
       * @param request CreateMediaLiveInputSecurityGroupRequest
       * @return CreateMediaLiveInputSecurityGroupResponse
       */
      Models::CreateMediaLiveInputSecurityGroupResponse createMediaLiveInputSecurityGroup(const Models::CreateMediaLiveInputSecurityGroupRequest &request);

      /**
       * @summary Creates a media processing pipeline to automate and batch process media files.
       *
       * @param request CreatePipelineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePipelineResponse
       */
      Models::CreatePipelineResponse createPipelineWithOptions(const Models::CreatePipelineRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a media processing pipeline to automate and batch process media files.
       *
       * @param request CreatePipelineRequest
       * @return CreatePipelineResponse
       */
      Models::CreatePipelineResponse createPipeline(const Models::CreatePipelineRequest &request);

      /**
       * @summary Creates a program in a MediaWeaver channel.
       *
       * @param request CreateProgramRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateProgramResponse
       */
      Models::CreateProgramResponse createProgramWithOptions(const Models::CreateProgramRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a program in a MediaWeaver channel.
       *
       * @param request CreateProgramRequest
       * @return CreateProgramResponse
       */
      Models::CreateProgramResponse createProgram(const Models::CreateProgramRequest &request);

      /**
       * @summary Creates a new entity to be recognized in a specified custom recognition library. You can use this operation to add custom recognition entities such as landmarks, objects, logos, and faces.
       *
       * @description - This operation is currently supported in the China (Beijing), China (Shanghai), China (Hangzhou), and China (Shenzhen) regions. Other regions are not supported.
       * - The queries per second (QPS) limit per user for this operation is 50. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request CreateRecognitionEntityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRecognitionEntityResponse
       */
      Models::CreateRecognitionEntityResponse createRecognitionEntityWithOptions(const Models::CreateRecognitionEntityRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a new entity to be recognized in a specified custom recognition library. You can use this operation to add custom recognition entities such as landmarks, objects, logos, and faces.
       *
       * @description - This operation is currently supported in the China (Beijing), China (Shanghai), China (Hangzhou), and China (Shenzhen) regions. Other regions are not supported.
       * - The queries per second (QPS) limit per user for this operation is 50. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request CreateRecognitionEntityRequest
       * @return CreateRecognitionEntityResponse
       */
      Models::CreateRecognitionEntityResponse createRecognitionEntity(const Models::CreateRecognitionEntityRequest &request);

      /**
       * @summary Creates a custom recognition library to store entity information for recognition.
       *
       * @description - This API operation is currently supported only in the China (Beijing), China (Shanghai), China (Hangzhou), and China (Shenzhen) regions.
       * - Usage of a self-registered recognition library (using object as an example): Create a custom object library and a custom object entity. After the creation, register images for the custom object entity. After the registration, create Template A that includes the self-registered object library, use Template A to submit an analysis task, and then query the results.
       * - The queries per second (QPS) limit per user is 50. If this limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request CreateRecognitionLibRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRecognitionLibResponse
       */
      Models::CreateRecognitionLibResponse createRecognitionLibWithOptions(const Models::CreateRecognitionLibRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom recognition library to store entity information for recognition.
       *
       * @description - This API operation is currently supported only in the China (Beijing), China (Shanghai), China (Hangzhou), and China (Shenzhen) regions.
       * - Usage of a self-registered recognition library (using object as an example): Create a custom object library and a custom object entity. After the creation, register images for the custom object entity. After the registration, create Template A that includes the self-registered object library, use Template A to submit an analysis task, and then query the results.
       * - The queries per second (QPS) limit per user is 50. If this limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request CreateRecognitionLibRequest
       * @return CreateRecognitionLibResponse
       */
      Models::CreateRecognitionLibResponse createRecognitionLib(const Models::CreateRecognitionLibRequest &request);

      /**
       * @summary Adds recognition sample images or text labels to a specified custom entity for subsequent recognition and matching.
       *
       * @description - This operation is currently supported only in the China (Beijing), China (Shanghai), China (Hangzhou), and China (Shenzhen) regions.
       * - The QPS limit per user for this operation is 50. If this limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request CreateRecognitionSampleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRecognitionSampleResponse
       */
      Models::CreateRecognitionSampleResponse createRecognitionSampleWithOptions(const Models::CreateRecognitionSampleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds recognition sample images or text labels to a specified custom entity for subsequent recognition and matching.
       *
       * @description - This operation is currently supported only in the China (Beijing), China (Shanghai), China (Hangzhou), and China (Shenzhen) regions.
       * - The QPS limit per user for this operation is 50. If this limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request CreateRecognitionSampleRequest
       * @return CreateRecognitionSampleResponse
       */
      Models::CreateRecognitionSampleResponse createRecognitionSample(const Models::CreateRecognitionSampleRequest &request);

      /**
       * @summary Creates a search index in a specified search library, supporting face, intelligent tag, and large model search indexes.
       *
       * @description <props="china">Before calling this operation, make sure that you fully understand the [billing methods and pricing of Intelligent Search](https://help.aliyun.com/document_detail/2840897.html).
       *
       * @param request CreateSearchIndexRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSearchIndexResponse
       */
      Models::CreateSearchIndexResponse createSearchIndexWithOptions(const Models::CreateSearchIndexRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a search index in a specified search library, supporting face, intelligent tag, and large model search indexes.
       *
       * @description <props="china">Before calling this operation, make sure that you fully understand the [billing methods and pricing of Intelligent Search](https://help.aliyun.com/document_detail/2840897.html).
       *
       * @param request CreateSearchIndexRequest
       * @return CreateSearchIndexResponse
       */
      Models::CreateSearchIndexResponse createSearchIndex(const Models::CreateSearchIndexRequest &request);

      /**
       * @summary Creates a search library to manage media assets involved in searches. You can associate self-registered face libraries through search library configurations.
       *
       * @param request CreateSearchLibRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSearchLibResponse
       */
      Models::CreateSearchLibResponse createSearchLibWithOptions(const Models::CreateSearchLibRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a search library to manage media assets involved in searches. You can associate self-registered face libraries through search library configurations.
       *
       * @param request CreateSearchLibRequest
       * @return CreateSearchLibResponse
       */
      Models::CreateSearchLibResponse createSearchLib(const Models::CreateSearchLibRequest &request);

      /**
       * @summary Creates a source in MediaWeaver.
       *
       * @param request CreateSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSourceResponse
       */
      Models::CreateSourceResponse createSourceWithOptions(const Models::CreateSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a source in MediaWeaver.
       *
       * @param request CreateSourceRequest
       * @return CreateSourceResponse
       */
      Models::CreateSourceResponse createSource(const Models::CreateSourceRequest &request);

      /**
       * @summary Creates a source location.
       *
       * @param request CreateSourceLocationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSourceLocationResponse
       */
      Models::CreateSourceLocationResponse createSourceLocationWithOptions(const Models::CreateSourceLocationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a source location.
       *
       * @param request CreateSourceLocationRequest
       * @return CreateSourceLocationResponse
       */
      Models::CreateSourceLocationResponse createSourceLocation(const Models::CreateSourceLocationRequest &request);

      /**
       * @summary Registers a live stream as a streaming media asset in a specified search library and returns the media asset ID for subsequent operations such as adding tags, querying tags, or disabling the streaming media asset.
       *
       * @param request CreateStreamToSearchLibRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateStreamToSearchLibResponse
       */
      Models::CreateStreamToSearchLibResponse createStreamToSearchLibWithOptions(const Models::CreateStreamToSearchLibRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Registers a live stream as a streaming media asset in a specified search library and returns the media asset ID for subsequent operations such as adding tags, querying tags, or disabling the streaming media asset.
       *
       * @param request CreateStreamToSearchLibRequest
       * @return CreateStreamToSearchLibResponse
       */
      Models::CreateStreamToSearchLibResponse createStreamToSearchLib(const Models::CreateStreamToSearchLibRequest &request);

      /**
       * @summary Retrieves the upload URL and credential for audio, video, image, and auxiliary media assets, and creates media asset information.
       *
       * @description ### Operation description
       * - Retrieving the upload URL and credential is a core foundation of Intelligent Media Services and a required procedure for every upload operation.
       * - If the video upload credential expires (the default validity epoch is 3000 seconds), invoke the refresh video upload credential operation to obtain a new upload credential.
       * - After the upload, you can configure callbacks to accept upload event notifications, or invoke the GetMediaInfo operation to check the returned media asset status to determine whether the upload is successful.
       * - The MediaId parameter returned by this operation can be used for media asset lifecycle management or media processing.
       * ### Limits
       * - This operation supports uploads only to VOD storage. Uploads to user-owned OSS storage are not supported. If you use your own OSS storage, upload files to OSS by using the [OSS SDK](https://help.aliyun.com/document_detail/32006.html), and then invoke the [RegisterMediaInfo](https://help.aliyun.com/document_detail/441152.html) operation to register the OSS file in the media library.
       * - This operation currently supports only the China (Shanghai), China (Beijing), and China (Shenzhen) regions.
       *
       * @param request CreateUploadMediaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateUploadMediaResponse
       */
      Models::CreateUploadMediaResponse createUploadMediaWithOptions(const Models::CreateUploadMediaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the upload URL and credential for audio, video, image, and auxiliary media assets, and creates media asset information.
       *
       * @description ### Operation description
       * - Retrieving the upload URL and credential is a core foundation of Intelligent Media Services and a required procedure for every upload operation.
       * - If the video upload credential expires (the default validity epoch is 3000 seconds), invoke the refresh video upload credential operation to obtain a new upload credential.
       * - After the upload, you can configure callbacks to accept upload event notifications, or invoke the GetMediaInfo operation to check the returned media asset status to determine whether the upload is successful.
       * - The MediaId parameter returned by this operation can be used for media asset lifecycle management or media processing.
       * ### Limits
       * - This operation supports uploads only to VOD storage. Uploads to user-owned OSS storage are not supported. If you use your own OSS storage, upload files to OSS by using the [OSS SDK](https://help.aliyun.com/document_detail/32006.html), and then invoke the [RegisterMediaInfo](https://help.aliyun.com/document_detail/441152.html) operation to register the OSS file in the media library.
       * - This operation currently supports only the China (Shanghai), China (Beijing), and China (Shenzhen) regions.
       *
       * @param request CreateUploadMediaRequest
       * @return CreateUploadMediaResponse
       */
      Models::CreateUploadMediaResponse createUploadMedia(const Models::CreateUploadMediaRequest &request);

      /**
       * @summary Obtains the upload URL and credential of a media stream.
       *
       * @description - Upload only a local media stream. After the media stream is uploaded, it is associated with the specified media asset ID.
       * - Upload media streams only to ApsaraVideo VOD, but not to your own Object Storage Service (OSS) buckets. To upload a media stream to your own OSS bucket, you can upload the file to your OSS bucket by using [OSS SDK](https://help.aliyun.com/document_detail/32006.html), and then call the [RegisterMediaStream](https://help.aliyun.com/document_detail/440765.html) operation to associate the media stream with the specified media asset ID.
       * - This operation is available only in the China (Shanghai), China (Beijing), and China (Shenzhen) regions.
       *
       * @param request CreateUploadStreamRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateUploadStreamResponse
       */
      Models::CreateUploadStreamResponse createUploadStreamWithOptions(const Models::CreateUploadStreamRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains the upload URL and credential of a media stream.
       *
       * @description - Upload only a local media stream. After the media stream is uploaded, it is associated with the specified media asset ID.
       * - Upload media streams only to ApsaraVideo VOD, but not to your own Object Storage Service (OSS) buckets. To upload a media stream to your own OSS bucket, you can upload the file to your OSS bucket by using [OSS SDK](https://help.aliyun.com/document_detail/32006.html), and then call the [RegisterMediaStream](https://help.aliyun.com/document_detail/440765.html) operation to associate the media stream with the specified media asset ID.
       * - This operation is available only in the China (Shanghai), China (Beijing), and China (Shenzhen) regions.
       *
       * @param request CreateUploadStreamRequest
       * @return CreateUploadStreamResponse
       */
      Models::CreateUploadStreamResponse createUploadStream(const Models::CreateUploadStreamRequest &request);

      /**
       * @summary Ingests an asset for VOD packaging.
       *
       * @param tmpReq CreateVodPackagingAssetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateVodPackagingAssetResponse
       */
      Models::CreateVodPackagingAssetResponse createVodPackagingAssetWithOptions(const Models::CreateVodPackagingAssetRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Ingests an asset for VOD packaging.
       *
       * @param request CreateVodPackagingAssetRequest
       * @return CreateVodPackagingAssetResponse
       */
      Models::CreateVodPackagingAssetResponse createVodPackagingAsset(const Models::CreateVodPackagingAssetRequest &request);

      /**
       * @summary Creates a VOD packaging configuration.
       *
       * @param tmpReq CreateVodPackagingConfigurationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateVodPackagingConfigurationResponse
       */
      Models::CreateVodPackagingConfigurationResponse createVodPackagingConfigurationWithOptions(const Models::CreateVodPackagingConfigurationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a VOD packaging configuration.
       *
       * @param request CreateVodPackagingConfigurationRequest
       * @return CreateVodPackagingConfigurationResponse
       */
      Models::CreateVodPackagingConfigurationResponse createVodPackagingConfiguration(const Models::CreateVodPackagingConfigurationRequest &request);

      /**
       * @summary Creates a VOD packaging group.
       *
       * @param request CreateVodPackagingGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateVodPackagingGroupResponse
       */
      Models::CreateVodPackagingGroupResponse createVodPackagingGroupWithOptions(const Models::CreateVodPackagingGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a VOD packaging group.
       *
       * @param request CreateVodPackagingGroupRequest
       * @return CreateVodPackagingGroupResponse
       */
      Models::CreateVodPackagingGroupResponse createVodPackagingGroup(const Models::CreateVodPackagingGroupRequest &request);

      /**
       * @summary Retrieves the upload credentials for a media asset.
       *
       * @param request CreateYikeAssetUploadRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateYikeAssetUploadResponse
       */
      Models::CreateYikeAssetUploadResponse createYikeAssetUploadWithOptions(const Models::CreateYikeAssetUploadRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the upload credentials for a media asset.
       *
       * @param request CreateYikeAssetUploadRequest
       * @return CreateYikeAssetUploadResponse
       */
      Models::CreateYikeAssetUploadResponse createYikeAssetUpload(const Models::CreateYikeAssetUploadRequest &request);

      /**
       * @summary Creates a Yike production.
       *
       * @param request CreateYikeProductionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateYikeProductionResponse
       */
      Models::CreateYikeProductionResponse createYikeProductionWithOptions(const Models::CreateYikeProductionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Yike production.
       *
       * @param request CreateYikeProductionRequest
       * @return CreateYikeProductionResponse
       */
      Models::CreateYikeProductionResponse createYikeProduction(const Models::CreateYikeProductionRequest &request);

      /**
       * @summary Creates a Yike sub-user.
       *
       * @param request CreateYikeUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateYikeUserResponse
       */
      Models::CreateYikeUserResponse createYikeUserWithOptions(const Models::CreateYikeUserRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Yike sub-user.
       *
       * @param request CreateYikeUserRequest
       * @return CreateYikeUserResponse
       */
      Models::CreateYikeUserResponse createYikeUser(const Models::CreateYikeUserRequest &request);

      /**
       * @summary Creates a workspace.
       *
       * @param request CreateYikeWorkspaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateYikeWorkspaceResponse
       */
      Models::CreateYikeWorkspaceResponse createYikeWorkspaceWithOptions(const Models::CreateYikeWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a workspace.
       *
       * @param request CreateYikeWorkspaceRequest
       * @return CreateYikeWorkspaceResponse
       */
      Models::CreateYikeWorkspaceResponse createYikeWorkspace(const Models::CreateYikeWorkspaceRequest &request);

      /**
       * @summary Performs decryption on the CiphertextBlob ciphertext in a KMS data key (DK).
       *
       * @param request DecryptKMSDataKeyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DecryptKMSDataKeyResponse
       */
      Models::DecryptKMSDataKeyResponse decryptKMSDataKeyWithOptions(const Models::DecryptKMSDataKeyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs decryption on the CiphertextBlob ciphertext in a KMS data key (DK).
       *
       * @param request DecryptKMSDataKeyRequest
       * @return DecryptKMSDataKeyResponse
       */
      Models::DecryptKMSDataKeyResponse decryptKMSDataKey(const Models::DecryptKMSDataKeyRequest &request);

      /**
       * @summary Deletes dialog records of an AI agent.
       *
       * @param request DeleteAIAgentDialogueRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAIAgentDialogueResponse
       */
      Models::DeleteAIAgentDialogueResponse deleteAIAgentDialogueWithOptions(const Models::DeleteAIAgentDialogueRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes dialog records of an AI agent.
       *
       * @param request DeleteAIAgentDialogueRequest
       * @return DeleteAIAgentDialogueResponse
       */
      Models::DeleteAIAgentDialogueResponse deleteAIAgentDialogue(const Models::DeleteAIAgentDialogueRequest &request);

      /**
       * @summary Deletes an ad insertion configuration.
       *
       * @param request DeleteAdInsertionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAdInsertionResponse
       */
      Models::DeleteAdInsertionResponse deleteAdInsertionWithOptions(const Models::DeleteAdInsertionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an ad insertion configuration.
       *
       * @param request DeleteAdInsertionRequest
       * @return DeleteAdInsertionResponse
       */
      Models::DeleteAdInsertionResponse deleteAdInsertion(const Models::DeleteAdInsertionRequest &request);

      /**
       * @summary Deletes a digital human training task that is in the init (draft) or training failed status.
       *
       * @param request DeleteAvatarTrainingJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAvatarTrainingJobResponse
       */
      Models::DeleteAvatarTrainingJobResponse deleteAvatarTrainingJobWithOptions(const Models::DeleteAvatarTrainingJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a digital human training task that is in the init (draft) or training failed status.
       *
       * @param request DeleteAvatarTrainingJobRequest
       * @return DeleteAvatarTrainingJobResponse
       */
      Models::DeleteAvatarTrainingJobResponse deleteAvatarTrainingJob(const Models::DeleteAvatarTrainingJobRequest &request);

      /**
       * @summary Deletes a media asset category.
       *
       * @description This operation also deletes all subcategories, including level-2 and level-3 categories. Proceed with caution.
       *
       * @param request DeleteCategoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCategoryResponse
       */
      Models::DeleteCategoryResponse deleteCategoryWithOptions(const Models::DeleteCategoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a media asset category.
       *
       * @description This operation also deletes all subcategories, including level-2 and level-3 categories. Proceed with caution.
       *
       * @param request DeleteCategoryRequest
       * @return DeleteCategoryResponse
       */
      Models::DeleteCategoryResponse deleteCategory(const Models::DeleteCategoryRequest &request);

      /**
       * @summary Deletes a channel.
       *
       * @param request DeleteChannelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteChannelResponse
       */
      Models::DeleteChannelResponse deleteChannelWithOptions(const Models::DeleteChannelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a channel.
       *
       * @param request DeleteChannelRequest
       * @return DeleteChannelResponse
       */
      Models::DeleteChannelResponse deleteChannel(const Models::DeleteChannelRequest &request);

      /**
       * @summary Deletes a custom template.
       *
       * @param request DeleteCustomTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCustomTemplateResponse
       */
      Models::DeleteCustomTemplateResponse deleteCustomTemplateWithOptions(const Models::DeleteCustomTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a custom template.
       *
       * @param request DeleteCustomTemplateRequest
       * @return DeleteCustomTemplateResponse
       */
      Models::DeleteCustomTemplateResponse deleteCustomTemplate(const Models::DeleteCustomTemplateRequest &request);

      /**
       * @summary Deletes a user\\"s custom voice.
       *
       * @param request DeleteCustomizedVoiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCustomizedVoiceResponse
       */
      Models::DeleteCustomizedVoiceResponse deleteCustomizedVoiceWithOptions(const Models::DeleteCustomizedVoiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a user\\"s custom voice.
       *
       * @param request DeleteCustomizedVoiceRequest
       * @return DeleteCustomizedVoiceResponse
       */
      Models::DeleteCustomizedVoiceResponse deleteCustomizedVoice(const Models::DeleteCustomizedVoiceRequest &request);

      /**
       * @summary Deletes a voice cloning task that is not in the "Training" or "Training Succeeded" state.
       *
       * @param request DeleteCustomizedVoiceJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCustomizedVoiceJobResponse
       */
      Models::DeleteCustomizedVoiceJobResponse deleteCustomizedVoiceJobWithOptions(const Models::DeleteCustomizedVoiceJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a voice cloning task that is not in the "Training" or "Training Succeeded" state.
       *
       * @param request DeleteCustomizedVoiceJobRequest
       * @return DeleteCustomizedVoiceJobResponse
       */
      Models::DeleteCustomizedVoiceJobResponse deleteCustomizedVoiceJob(const Models::DeleteCustomizedVoiceJobRequest &request);

      /**
       * @summary Deletes a DNA library.
       *
       * @param request DeleteDNADBRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDNADBResponse
       */
      Models::DeleteDNADBResponse deleteDNADBWithOptions(const Models::DeleteDNADBRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a DNA library.
       *
       * @param request DeleteDNADBRequest
       * @return DeleteDNADBResponse
       */
      Models::DeleteDNADBResponse deleteDNADB(const Models::DeleteDNADBRequest &request);

      /**
       * @summary Deletes DNA files by calling DeleteDNAFiles.
       *
       * @param request DeleteDNAFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDNAFilesResponse
       */
      Models::DeleteDNAFilesResponse deleteDNAFilesWithOptions(const Models::DeleteDNAFilesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes DNA files by calling DeleteDNAFiles.
       *
       * @param request DeleteDNAFilesRequest
       * @return DeleteDNAFilesResponse
       */
      Models::DeleteDNAFilesResponse deleteDNAFiles(const Models::DeleteDNAFilesRequest &request);

      /**
       * @summary Deletes one or more materials from an online editing project.
       *
       * @param request DeleteEditingProjectMaterialsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteEditingProjectMaterialsResponse
       */
      Models::DeleteEditingProjectMaterialsResponse deleteEditingProjectMaterialsWithOptions(const Models::DeleteEditingProjectMaterialsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes one or more materials from an online editing project.
       *
       * @param request DeleteEditingProjectMaterialsRequest
       * @return DeleteEditingProjectMaterialsResponse
       */
      Models::DeleteEditingProjectMaterialsResponse deleteEditingProjectMaterials(const Models::DeleteEditingProjectMaterialsRequest &request);

      /**
       * @summary Deletes one or more online editing project.
       *
       * @param request DeleteEditingProjectsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteEditingProjectsResponse
       */
      Models::DeleteEditingProjectsResponse deleteEditingProjectsWithOptions(const Models::DeleteEditingProjectsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes one or more online editing project.
       *
       * @param request DeleteEditingProjectsRequest
       * @return DeleteEditingProjectsResponse
       */
      Models::DeleteEditingProjectsResponse deleteEditingProjects(const Models::DeleteEditingProjectsRequest &request);

      /**
       * @summary Deletes a specified hotword library based on the ID.
       *
       * @description ## [](#)
       * - Delete a specified hotword library.
       * - The delete operation is irreversible.
       * - You can create up to 100 hotword libraries in an account.
       *
       * @param request DeleteHotwordLibraryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteHotwordLibraryResponse
       */
      Models::DeleteHotwordLibraryResponse deleteHotwordLibraryWithOptions(const Models::DeleteHotwordLibraryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified hotword library based on the ID.
       *
       * @description ## [](#)
       * - Delete a specified hotword library.
       * - The delete operation is irreversible.
       * - You can create up to 100 hotword libraries in an account.
       *
       * @param request DeleteHotwordLibraryRequest
       * @return DeleteHotwordLibraryResponse
       */
      Models::DeleteHotwordLibraryResponse deleteHotwordLibrary(const Models::DeleteHotwordLibraryRequest &request);

      /**
       * @summary Deletes a live package channel by GroupName and ChannelName.
       *
       * @description ## [](#)Usage notes
       * You need to provide GroupName and ChannelName as parameters to specify exactly which channel to delete. Before you delete a channel, you must delete the origin endpoints associated with the channel.
       *
       * @param request DeleteLivePackageChannelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteLivePackageChannelResponse
       */
      Models::DeleteLivePackageChannelResponse deleteLivePackageChannelWithOptions(const Models::DeleteLivePackageChannelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a live package channel by GroupName and ChannelName.
       *
       * @description ## [](#)Usage notes
       * You need to provide GroupName and ChannelName as parameters to specify exactly which channel to delete. Before you delete a channel, you must delete the origin endpoints associated with the channel.
       *
       * @param request DeleteLivePackageChannelRequest
       * @return DeleteLivePackageChannelResponse
       */
      Models::DeleteLivePackageChannelResponse deleteLivePackageChannel(const Models::DeleteLivePackageChannelRequest &request);

      /**
       * @summary Deletes a live package channel group by name.
       *
       * @description ## [](#)Usage notes
       * Make sure that no channels are included in the channel group before you delete it.
       *
       * @param request DeleteLivePackageChannelGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteLivePackageChannelGroupResponse
       */
      Models::DeleteLivePackageChannelGroupResponse deleteLivePackageChannelGroupWithOptions(const Models::DeleteLivePackageChannelGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a live package channel group by name.
       *
       * @description ## [](#)Usage notes
       * Make sure that no channels are included in the channel group before you delete it.
       *
       * @param request DeleteLivePackageChannelGroupRequest
       * @return DeleteLivePackageChannelGroupResponse
       */
      Models::DeleteLivePackageChannelGroupResponse deleteLivePackageChannelGroup(const Models::DeleteLivePackageChannelGroupRequest &request);

      /**
       * @summary Deletes an origin endpoint associated with a live package channel.
       *
       * @description ## [](#)Usage notes
       * This API operation is used to delete an origin endpoint associated with a live package channel by specifying `GroupName`, `ChannelName`, and `EndpointName`. This operation will permanently delete the relevant configurations. Exercise caution when you perform this operation.
       *
       * @param request DeleteLivePackageOriginEndpointRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteLivePackageOriginEndpointResponse
       */
      Models::DeleteLivePackageOriginEndpointResponse deleteLivePackageOriginEndpointWithOptions(const Models::DeleteLivePackageOriginEndpointRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an origin endpoint associated with a live package channel.
       *
       * @description ## [](#)Usage notes
       * This API operation is used to delete an origin endpoint associated with a live package channel by specifying `GroupName`, `ChannelName`, and `EndpointName`. This operation will permanently delete the relevant configurations. Exercise caution when you perform this operation.
       *
       * @param request DeleteLivePackageOriginEndpointRequest
       * @return DeleteLivePackageOriginEndpointResponse
       */
      Models::DeleteLivePackageOriginEndpointResponse deleteLivePackageOriginEndpoint(const Models::DeleteLivePackageOriginEndpointRequest &request);

      /**
       * @summary Deletes live stream recording files. You can choose to delete only the recording files or delete both the recording files and the original Object Storage Service (OSS) files.
       *
       * @param request DeleteLiveRecordFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteLiveRecordFilesResponse
       */
      Models::DeleteLiveRecordFilesResponse deleteLiveRecordFilesWithOptions(const Models::DeleteLiveRecordFilesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes live stream recording files. You can choose to delete only the recording files or delete both the recording files and the original Object Storage Service (OSS) files.
       *
       * @param request DeleteLiveRecordFilesRequest
       * @return DeleteLiveRecordFilesResponse
       */
      Models::DeleteLiveRecordFilesResponse deleteLiveRecordFiles(const Models::DeleteLiveRecordFilesRequest &request);

      /**
       * @summary Deletes a live stream recording template without affecting existing jobs.
       *
       * @param request DeleteLiveRecordTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteLiveRecordTemplateResponse
       */
      Models::DeleteLiveRecordTemplateResponse deleteLiveRecordTemplateWithOptions(const Models::DeleteLiveRecordTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a live stream recording template without affecting existing jobs.
       *
       * @param request DeleteLiveRecordTemplateRequest
       * @return DeleteLiveRecordTemplateResponse
       */
      Models::DeleteLiveRecordTemplateResponse deleteLiveRecordTemplate(const Models::DeleteLiveRecordTemplateRequest &request);

      /**
       * @summary Deletes live snapshot files. You can choose to delete only the records or both the records and the original OSS files.
       *
       * @param tmpReq DeleteLiveSnapshotFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteLiveSnapshotFilesResponse
       */
      Models::DeleteLiveSnapshotFilesResponse deleteLiveSnapshotFilesWithOptions(const Models::DeleteLiveSnapshotFilesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes live snapshot files. You can choose to delete only the records or both the records and the original OSS files.
       *
       * @param request DeleteLiveSnapshotFilesRequest
       * @return DeleteLiveSnapshotFilesResponse
       */
      Models::DeleteLiveSnapshotFilesResponse deleteLiveSnapshotFiles(const Models::DeleteLiveSnapshotFilesRequest &request);

      /**
       * @summary Deletes a live stream snapshot template.
       *
       * @param request DeleteLiveSnapshotTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteLiveSnapshotTemplateResponse
       */
      Models::DeleteLiveSnapshotTemplateResponse deleteLiveSnapshotTemplateWithOptions(const Models::DeleteLiveSnapshotTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a live stream snapshot template.
       *
       * @param request DeleteLiveSnapshotTemplateRequest
       * @return DeleteLiveSnapshotTemplateResponse
       */
      Models::DeleteLiveSnapshotTemplateResponse deleteLiveSnapshotTemplate(const Models::DeleteLiveSnapshotTemplateRequest &request);

      /**
       * @summary Deletes a specified real-time transcoding task.
       *
       * @param request DeleteLiveTranscodeJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteLiveTranscodeJobResponse
       */
      Models::DeleteLiveTranscodeJobResponse deleteLiveTranscodeJobWithOptions(const Models::DeleteLiveTranscodeJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified real-time transcoding task.
       *
       * @param request DeleteLiveTranscodeJobRequest
       * @return DeleteLiveTranscodeJobResponse
       */
      Models::DeleteLiveTranscodeJobResponse deleteLiveTranscodeJob(const Models::DeleteLiveTranscodeJobRequest &request);

      /**
       * @summary Deletes a real-time transcoding template.
       *
       * @param request DeleteLiveTranscodeTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteLiveTranscodeTemplateResponse
       */
      Models::DeleteLiveTranscodeTemplateResponse deleteLiveTranscodeTemplateWithOptions(const Models::DeleteLiveTranscodeTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a real-time transcoding template.
       *
       * @param request DeleteLiveTranscodeTemplateRequest
       * @return DeleteLiveTranscodeTemplateResponse
       */
      Models::DeleteLiveTranscodeTemplateResponse deleteLiveTranscodeTemplate(const Models::DeleteLiveTranscodeTemplateRequest &request);

      /**
       * @summary Deletes a MediaConnect instance by instance ID.
       *
       * @description - If the specified flow instance ID does not exist, the API operation returns an error.
       * - When a flow instance is deleted, the inputs and outputs associated with the flow are also deleted.
       * - You cannot delete a flow instance that is in the online state.
       *
       * @param request DeleteMediaConnectFlowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMediaConnectFlowResponse
       */
      Models::DeleteMediaConnectFlowResponse deleteMediaConnectFlowWithOptions(const Models::DeleteMediaConnectFlowRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a MediaConnect instance by instance ID.
       *
       * @description - If the specified flow instance ID does not exist, the API operation returns an error.
       * - When a flow instance is deleted, the inputs and outputs associated with the flow are also deleted.
       * - You cannot delete a flow instance that is in the online state.
       *
       * @param request DeleteMediaConnectFlowRequest
       * @return DeleteMediaConnectFlowResponse
       */
      Models::DeleteMediaConnectFlowResponse deleteMediaConnectFlow(const Models::DeleteMediaConnectFlowRequest &request);

      /**
       * @summary Deletes an input of a MediaConnect instance.
       *
       * @description - If the specified flow instance ID does not exist, the API returns a fault.
       * - You cannot delete an input when the flow instance status is online.
       * - You can delete an input only after all outputs of the flow instance are deleted.
       *
       * @param request DeleteMediaConnectFlowInputRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMediaConnectFlowInputResponse
       */
      Models::DeleteMediaConnectFlowInputResponse deleteMediaConnectFlowInputWithOptions(const Models::DeleteMediaConnectFlowInputRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an input of a MediaConnect instance.
       *
       * @description - If the specified flow instance ID does not exist, the API returns a fault.
       * - You cannot delete an input when the flow instance status is online.
       * - You can delete an input only after all outputs of the flow instance are deleted.
       *
       * @param request DeleteMediaConnectFlowInputRequest
       * @return DeleteMediaConnectFlowInputResponse
       */
      Models::DeleteMediaConnectFlowInputResponse deleteMediaConnectFlowInput(const Models::DeleteMediaConnectFlowInputRequest &request);

      /**
       * @summary Deletes an output of a MediaConnect flow instance.
       *
       * @description - If the specified flow instance ID does not exist, the API operation returns a fault.
       * - You cannot delete an output when the instance status of the flow is online.
       *
       * @param request DeleteMediaConnectFlowOutputRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMediaConnectFlowOutputResponse
       */
      Models::DeleteMediaConnectFlowOutputResponse deleteMediaConnectFlowOutputWithOptions(const Models::DeleteMediaConnectFlowOutputRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an output of a MediaConnect flow instance.
       *
       * @description - If the specified flow instance ID does not exist, the API operation returns a fault.
       * - You cannot delete an output when the instance status of the flow is online.
       *
       * @param request DeleteMediaConnectFlowOutputRequest
       * @return DeleteMediaConnectFlowOutputResponse
       */
      Models::DeleteMediaConnectFlowOutputResponse deleteMediaConnectFlowOutput(const Models::DeleteMediaConnectFlowOutputRequest &request);

      /**
       * @summary Deletes a media asset record from a specified search library by using the search library name and the media asset ID.
       *
       * @param request DeleteMediaFromSearchLibRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMediaFromSearchLibResponse
       */
      Models::DeleteMediaFromSearchLibResponse deleteMediaFromSearchLibWithOptions(const Models::DeleteMediaFromSearchLibRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a media asset record from a specified search library by using the search library name and the media asset ID.
       *
       * @param request DeleteMediaFromSearchLibRequest
       * @return DeleteMediaFromSearchLibResponse
       */
      Models::DeleteMediaFromSearchLibResponse deleteMediaFromSearchLib(const Models::DeleteMediaFromSearchLibRequest &request);

      /**
       * @summary Deletes media asset information in batches. A maximum of 20 media assets can be deleted at a time. If MediaIds is not empty, MediaIds takes precedence. If MediaIds is empty, InputURLs must not be empty.
       *
       * @param request DeleteMediaInfosRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMediaInfosResponse
       */
      Models::DeleteMediaInfosResponse deleteMediaInfosWithOptions(const Models::DeleteMediaInfosRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes media asset information in batches. A maximum of 20 media assets can be deleted at a time. If MediaIds is not empty, MediaIds takes precedence. If MediaIds is empty, InputURLs must not be empty.
       *
       * @param request DeleteMediaInfosRequest
       * @return DeleteMediaInfosResponse
       */
      Models::DeleteMediaInfosResponse deleteMediaInfos(const Models::DeleteMediaInfosRequest &request);

      /**
       * @summary Deletes a MediaLive channel.
       *
       * @description - You can only delete a channel that is not running.
       * ## QPS limit
       * This operation can be called up to 50 times per second for each Alibaba Cloud account. Requests that exceed this limit are dropped and you may experience service interruptions. We recommend that you take note of this limit when you call this operation.
       *
       * @param request DeleteMediaLiveChannelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMediaLiveChannelResponse
       */
      Models::DeleteMediaLiveChannelResponse deleteMediaLiveChannelWithOptions(const Models::DeleteMediaLiveChannelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a MediaLive channel.
       *
       * @description - You can only delete a channel that is not running.
       * ## QPS limit
       * This operation can be called up to 50 times per second for each Alibaba Cloud account. Requests that exceed this limit are dropped and you may experience service interruptions. We recommend that you take note of this limit when you call this operation.
       *
       * @param request DeleteMediaLiveChannelRequest
       * @return DeleteMediaLiveChannelResponse
       */
      Models::DeleteMediaLiveChannelResponse deleteMediaLiveChannel(const Models::DeleteMediaLiveChannelRequest &request);

      /**
       * @summary Deletes a MediaLive input.
       *
       * @description - You can delete an input only when it is not associated with a MediaLive channel.
       * ## QPS limit
       * This operation can be called up to 50 times per second for each Alibaba Cloud account. Requests that exceed this limit are dropped and you may experience service interruptions. We recommend that you take note of this limit when you call this operation.
       *
       * @param request DeleteMediaLiveInputRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMediaLiveInputResponse
       */
      Models::DeleteMediaLiveInputResponse deleteMediaLiveInputWithOptions(const Models::DeleteMediaLiveInputRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a MediaLive input.
       *
       * @description - You can delete an input only when it is not associated with a MediaLive channel.
       * ## QPS limit
       * This operation can be called up to 50 times per second for each Alibaba Cloud account. Requests that exceed this limit are dropped and you may experience service interruptions. We recommend that you take note of this limit when you call this operation.
       *
       * @param request DeleteMediaLiveInputRequest
       * @return DeleteMediaLiveInputResponse
       */
      Models::DeleteMediaLiveInputResponse deleteMediaLiveInput(const Models::DeleteMediaLiveInputRequest &request);

      /**
       * @summary Deletes a security group in MediaLive.
       *
       * @description - You can only delete a security group not associated with an input.
       * ## QPS limit
       * This operation can be called up to 50 times per second for each Alibaba Cloud account. Requests that exceed this limit are dropped and you may experience service interruptions. We recommend that you take note of this limit when you call this operation.
       *
       * @param request DeleteMediaLiveInputSecurityGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMediaLiveInputSecurityGroupResponse
       */
      Models::DeleteMediaLiveInputSecurityGroupResponse deleteMediaLiveInputSecurityGroupWithOptions(const Models::DeleteMediaLiveInputSecurityGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a security group in MediaLive.
       *
       * @description - You can only delete a security group not associated with an input.
       * ## QPS limit
       * This operation can be called up to 50 times per second for each Alibaba Cloud account. Requests that exceed this limit are dropped and you may experience service interruptions. We recommend that you take note of this limit when you call this operation.
       *
       * @param request DeleteMediaLiveInputSecurityGroupRequest
       * @return DeleteMediaLiveInputSecurityGroupResponse
       */
      Models::DeleteMediaLiveInputSecurityGroupResponse deleteMediaLiveInputSecurityGroup(const Models::DeleteMediaLiveInputSecurityGroupRequest &request);

      /**
       * @summary Deletes the mark information of a media asset.
       *
       * @param request DeleteMediaMarksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMediaMarksResponse
       */
      Models::DeleteMediaMarksResponse deleteMediaMarksWithOptions(const Models::DeleteMediaMarksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the mark information of a media asset.
       *
       * @param request DeleteMediaMarksRequest
       * @return DeleteMediaMarksResponse
       */
      Models::DeleteMediaMarksResponse deleteMediaMarks(const Models::DeleteMediaMarksRequest &request);

      /**
       * @summary Deletes an ApsaraVideo Media Processing (MPS) queue.
       *
       * @param request DeletePipelineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePipelineResponse
       */
      Models::DeletePipelineResponse deletePipelineWithOptions(const Models::DeletePipelineRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an ApsaraVideo Media Processing (MPS) queue.
       *
       * @param request DeletePipelineRequest
       * @return DeletePipelineResponse
       */
      Models::DeletePipelineResponse deletePipeline(const Models::DeletePipelineRequest &request);

      /**
       * @summary Deletes media streams such as video streams and audio streams.
       *
       * @description Delete multiple media streams at a time.
       *
       * @param request DeletePlayInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePlayInfoResponse
       */
      Models::DeletePlayInfoResponse deletePlayInfoWithOptions(const Models::DeletePlayInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes media streams such as video streams and audio streams.
       *
       * @description Delete multiple media streams at a time.
       *
       * @param request DeletePlayInfoRequest
       * @return DeletePlayInfoResponse
       */
      Models::DeletePlayInfoResponse deletePlayInfo(const Models::DeletePlayInfoRequest &request);

      /**
       * @summary Deletes a program from a channel.
       *
       * @param request DeleteProgramRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteProgramResponse
       */
      Models::DeleteProgramResponse deleteProgramWithOptions(const Models::DeleteProgramRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a program from a channel.
       *
       * @param request DeleteProgramRequest
       * @return DeleteProgramResponse
       */
      Models::DeleteProgramResponse deleteProgram(const Models::DeleteProgramRequest &request);

      /**
       * @summary Deletes an entity from the specified custom recognition library.
       *
       * @description - This operation is supported only in the China (Beijing), China (Shanghai), China (Hangzhou), and China (Shenzhen) regions.
       * - Callable up to 50 times per second per account. Requests that exceed this limit are dropped and you may experience service interruptions. For more information, see [QPS limits](https://help.aliyun.com/zh/mps/developer-reference/qps-limits?spm=a2c4g.11186623.0.0.647e1081YGcerb).
       *
       * @param request DeleteRecognitionEntityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRecognitionEntityResponse
       */
      Models::DeleteRecognitionEntityResponse deleteRecognitionEntityWithOptions(const Models::DeleteRecognitionEntityRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an entity from the specified custom recognition library.
       *
       * @description - This operation is supported only in the China (Beijing), China (Shanghai), China (Hangzhou), and China (Shenzhen) regions.
       * - Callable up to 50 times per second per account. Requests that exceed this limit are dropped and you may experience service interruptions. For more information, see [QPS limits](https://help.aliyun.com/zh/mps/developer-reference/qps-limits?spm=a2c4g.11186623.0.0.647e1081YGcerb).
       *
       * @param request DeleteRecognitionEntityRequest
       * @return DeleteRecognitionEntityResponse
       */
      Models::DeleteRecognitionEntityResponse deleteRecognitionEntity(const Models::DeleteRecognitionEntityRequest &request);

      /**
       * @summary Deletes a specified custom recognition library, including all entities and sample data in the library.
       *
       * @description - This operation is currently supported only in the China (Beijing), China (Shanghai), China (Hangzhou), and China (Shenzhen) regions.
       * - The queries per second (QPS) limit per user for this operation is 50. If the limit is exceeded, API calls are throttled, which may affect your business. Call the operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request DeleteRecognitionLibRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRecognitionLibResponse
       */
      Models::DeleteRecognitionLibResponse deleteRecognitionLibWithOptions(const Models::DeleteRecognitionLibRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified custom recognition library, including all entities and sample data in the library.
       *
       * @description - This operation is currently supported only in the China (Beijing), China (Shanghai), China (Hangzhou), and China (Shenzhen) regions.
       * - The queries per second (QPS) limit per user for this operation is 50. If the limit is exceeded, API calls are throttled, which may affect your business. Call the operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request DeleteRecognitionLibRequest
       * @return DeleteRecognitionLibResponse
       */
      Models::DeleteRecognitionLibResponse deleteRecognitionLib(const Models::DeleteRecognitionLibRequest &request);

      /**
       * @summary Deletes a sample for a custom entity.
       *
       * @description - This operation is supported only in the China (Beijing), China (Shanghai), China (Hangzhou), and China (Shenzhen) regions.
       * - Callable up to 50 times per second per account. Requests that exceed this limit are dropped and you may experience service interruptions. For more information, see [QPS limits](https://help.aliyun.com/zh/mps/developer-reference/qps-limits?spm=a2c4g.11186623.0.0.647e1081YGcerb).
       *
       * @param request DeleteRecognitionSampleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRecognitionSampleResponse
       */
      Models::DeleteRecognitionSampleResponse deleteRecognitionSampleWithOptions(const Models::DeleteRecognitionSampleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a sample for a custom entity.
       *
       * @description - This operation is supported only in the China (Beijing), China (Shanghai), China (Hangzhou), and China (Shenzhen) regions.
       * - Callable up to 50 times per second per account. Requests that exceed this limit are dropped and you may experience service interruptions. For more information, see [QPS limits](https://help.aliyun.com/zh/mps/developer-reference/qps-limits?spm=a2c4g.11186623.0.0.647e1081YGcerb).
       *
       * @param request DeleteRecognitionSampleRequest
       * @return DeleteRecognitionSampleResponse
       */
      Models::DeleteRecognitionSampleResponse deleteRecognitionSample(const Models::DeleteRecognitionSampleRequest &request);

      /**
       * @summary Deletes an intelligent production job by job ID.
       *
       * @param request DeleteSmartJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSmartJobResponse
       */
      Models::DeleteSmartJobResponse deleteSmartJobWithOptions(const Models::DeleteSmartJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an intelligent production job by job ID.
       *
       * @param request DeleteSmartJobRequest
       * @return DeleteSmartJobResponse
       */
      Models::DeleteSmartJobResponse deleteSmartJob(const Models::DeleteSmartJobRequest &request);

      /**
       * @summary Deletes a source from MediaWeaver.
       *
       * @param request DeleteSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSourceResponse
       */
      Models::DeleteSourceResponse deleteSourceWithOptions(const Models::DeleteSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a source from MediaWeaver.
       *
       * @param request DeleteSourceRequest
       * @return DeleteSourceResponse
       */
      Models::DeleteSourceResponse deleteSource(const Models::DeleteSourceRequest &request);

      /**
       * @summary Deletes a source location.
       *
       * @description Calls the DeleteSourceLocation operation to delete a source location.
       *
       * @param request DeleteSourceLocationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSourceLocationResponse
       */
      Models::DeleteSourceLocationResponse deleteSourceLocationWithOptions(const Models::DeleteSourceLocationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a source location.
       *
       * @description Calls the DeleteSourceLocation operation to delete a source location.
       *
       * @param request DeleteSourceLocationRequest
       * @return DeleteSourceLocationResponse
       */
      Models::DeleteSourceLocationResponse deleteSourceLocation(const Models::DeleteSourceLocationRequest &request);

      /**
       * @summary Deletes templates.
       *
       * @description A template is an encapsulation of the timeline of a media editing and production job. You can define a common timeline as a template. When you have the same requirements, you need to only specify key parameters and materials to produce videos.
       * - For more information about how to use a regular template, see [Create and use a regular template](https://help.aliyun.com/document_detail/445399.html).
       * - For more information about how to use an advanced template, see [Create and use advanced templates](https://help.aliyun.com/document_detail/445389.html).
       *
       * @param request DeleteTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteTemplateResponse
       */
      Models::DeleteTemplateResponse deleteTemplateWithOptions(const Models::DeleteTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes templates.
       *
       * @description A template is an encapsulation of the timeline of a media editing and production job. You can define a common timeline as a template. When you have the same requirements, you need to only specify key parameters and materials to produce videos.
       * - For more information about how to use a regular template, see [Create and use a regular template](https://help.aliyun.com/document_detail/445399.html).
       * - For more information about how to use an advanced template, see [Create and use advanced templates](https://help.aliyun.com/document_detail/445389.html).
       *
       * @param request DeleteTemplateRequest
       * @return DeleteTemplateResponse
       */
      Models::DeleteTemplateResponse deleteTemplate(const Models::DeleteTemplateRequest &request);

      /**
       * @summary Deletes a VOD packaging asset.
       *
       * @param request DeleteVodPackagingAssetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteVodPackagingAssetResponse
       */
      Models::DeleteVodPackagingAssetResponse deleteVodPackagingAssetWithOptions(const Models::DeleteVodPackagingAssetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a VOD packaging asset.
       *
       * @param request DeleteVodPackagingAssetRequest
       * @return DeleteVodPackagingAssetResponse
       */
      Models::DeleteVodPackagingAssetResponse deleteVodPackagingAsset(const Models::DeleteVodPackagingAssetRequest &request);

      /**
       * @summary Deletes the VOD packaging configuration.
       *
       * @param request DeleteVodPackagingConfigurationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteVodPackagingConfigurationResponse
       */
      Models::DeleteVodPackagingConfigurationResponse deleteVodPackagingConfigurationWithOptions(const Models::DeleteVodPackagingConfigurationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the VOD packaging configuration.
       *
       * @param request DeleteVodPackagingConfigurationRequest
       * @return DeleteVodPackagingConfigurationResponse
       */
      Models::DeleteVodPackagingConfigurationResponse deleteVodPackagingConfiguration(const Models::DeleteVodPackagingConfigurationRequest &request);

      /**
       * @summary Deletes a VOD packaging group.
       *
       * @param request DeleteVodPackagingGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteVodPackagingGroupResponse
       */
      Models::DeleteVodPackagingGroupResponse deleteVodPackagingGroupWithOptions(const Models::DeleteVodPackagingGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a VOD packaging group.
       *
       * @param request DeleteVodPackagingGroupRequest
       * @return DeleteVodPackagingGroupResponse
       */
      Models::DeleteVodPackagingGroupResponse deleteVodPackagingGroup(const Models::DeleteVodPackagingGroupRequest &request);

      /**
       * @summary Deletes media asset information.
       *
       * @param request DeleteYikeAssetMediaInfosRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteYikeAssetMediaInfosResponse
       */
      Models::DeleteYikeAssetMediaInfosResponse deleteYikeAssetMediaInfosWithOptions(const Models::DeleteYikeAssetMediaInfosRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes media asset information.
       *
       * @param request DeleteYikeAssetMediaInfosRequest
       * @return DeleteYikeAssetMediaInfosResponse
       */
      Models::DeleteYikeAssetMediaInfosResponse deleteYikeAssetMediaInfos(const Models::DeleteYikeAssetMediaInfosRequest &request);

      /**
       * @summary Queries an instance.
       *
       * @description - **Feature description**: This operation queries the details of a specified agent instance.
       * - **Scenarios**: Call this operation to obtain the required data when you need to monitor or analyze the performance of an agent during a call, or debug the agent configuration.
       *
       * @param request DescribeAIAgentInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAIAgentInstanceResponse
       */
      Models::DescribeAIAgentInstanceResponse describeAIAgentInstanceWithOptions(const Models::DescribeAIAgentInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries an instance.
       *
       * @description - **Feature description**: This operation queries the details of a specified agent instance.
       * - **Scenarios**: Call this operation to obtain the required data when you need to monitor or analyze the performance of an agent during a call, or debug the agent configuration.
       *
       * @param request DescribeAIAgentInstanceRequest
       * @return DescribeAIAgentInstanceResponse
       */
      Models::DescribeAIAgentInstanceResponse describeAIAgentInstance(const Models::DescribeAIAgentInstanceRequest &request);

      /**
       * @summary Queries the usage of IMS VOD video editing. The maximum query range is 31 days, and you can query data from up to 90 days ago.
       *
       * @param request DescribeMeterImsEditUsageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeMeterImsEditUsageResponse
       */
      Models::DescribeMeterImsEditUsageResponse describeMeterImsEditUsageWithOptions(const Models::DescribeMeterImsEditUsageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the usage of IMS VOD video editing. The maximum query range is 31 days, and you can query data from up to 90 days ago.
       *
       * @param request DescribeMeterImsEditUsageRequest
       * @return DescribeMeterImsEditUsageResponse
       */
      Models::DescribeMeterImsEditUsageResponse describeMeterImsEditUsage(const Models::DescribeMeterImsEditUsageRequest &request);

      /**
       * @summary Queries the metering data for MPS UHD transcoding in IMS. The maximum query time range is 31 days, and data from up to 90 days ago can be queried.
       *
       * @param request DescribeMeterImsMediaConvertUHDUsageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeMeterImsMediaConvertUHDUsageResponse
       */
      Models::DescribeMeterImsMediaConvertUHDUsageResponse describeMeterImsMediaConvertUHDUsageWithOptions(const Models::DescribeMeterImsMediaConvertUHDUsageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the metering data for MPS UHD transcoding in IMS. The maximum query time range is 31 days, and data from up to 90 days ago can be queried.
       *
       * @param request DescribeMeterImsMediaConvertUHDUsageRequest
       * @return DescribeMeterImsMediaConvertUHDUsageResponse
       */
      Models::DescribeMeterImsMediaConvertUHDUsageResponse describeMeterImsMediaConvertUHDUsage(const Models::DescribeMeterImsMediaConvertUHDUsageRequest &request);

      /**
       * @summary Queries the metering data for video-on-demand (VOD) transcoding in Intelligent Media Services (IMS). The maximum query range is 31 days, and you can query data from up to 90 days ago.
       *
       * @param request DescribeMeterImsMediaConvertUsageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeMeterImsMediaConvertUsageResponse
       */
      Models::DescribeMeterImsMediaConvertUsageResponse describeMeterImsMediaConvertUsageWithOptions(const Models::DescribeMeterImsMediaConvertUsageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the metering data for video-on-demand (VOD) transcoding in Intelligent Media Services (IMS). The maximum query range is 31 days, and you can query data from up to 90 days ago.
       *
       * @param request DescribeMeterImsMediaConvertUsageRequest
       * @return DescribeMeterImsMediaConvertUsageResponse
       */
      Models::DescribeMeterImsMediaConvertUsageResponse describeMeterImsMediaConvertUsage(const Models::DescribeMeterImsMediaConvertUsageRequest &request);

      /**
       * @summary Queries the MPS-AI usage in IMS. The maximum query range is 31 days, and data from up to 90 days ago can be queried.
       *
       * @param request DescribeMeterImsMpsAiUsageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeMeterImsMpsAiUsageResponse
       */
      Models::DescribeMeterImsMpsAiUsageResponse describeMeterImsMpsAiUsageWithOptions(const Models::DescribeMeterImsMpsAiUsageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the MPS-AI usage in IMS. The maximum query range is 31 days, and data from up to 90 days ago can be queried.
       *
       * @param request DescribeMeterImsMpsAiUsageRequest
       * @return DescribeMeterImsMpsAiUsageResponse
       */
      Models::DescribeMeterImsMpsAiUsageResponse describeMeterImsMpsAiUsage(const Models::DescribeMeterImsMpsAiUsageRequest &request);

      /**
       * @summary Queries the usage statistics of Intelligent Media Services (IMS). The maximum query range is 31 days. You can query data within the last 90 days.
       *
       * @param request DescribeMeterImsSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeMeterImsSummaryResponse
       */
      Models::DescribeMeterImsSummaryResponse describeMeterImsSummaryWithOptions(const Models::DescribeMeterImsSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the usage statistics of Intelligent Media Services (IMS). The maximum query range is 31 days. You can query data within the last 90 days.
       *
       * @param request DescribeMeterImsSummaryRequest
       * @return DescribeMeterImsSummaryResponse
       */
      Models::DescribeMeterImsSummaryResponse describeMeterImsSummary(const Models::DescribeMeterImsSummaryRequest &request);

      /**
       * @summary Retrieves the event callback settings of a specified agent.
       *
       * @description **Feature description**: This operation queries the event callback configuration details of a specified agent.
       *
       * @param request DescribeNotifyConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNotifyConfigResponse
       */
      Models::DescribeNotifyConfigResponse describeNotifyConfigWithOptions(const Models::DescribeNotifyConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the event callback settings of a specified agent.
       *
       * @description **Feature description**: This operation queries the event callback configuration details of a specified agent.
       *
       * @param request DescribeNotifyConfigRequest
       * @return DescribeNotifyConfigResponse
       */
      Models::DescribeNotifyConfigResponse describeNotifyConfig(const Models::DescribeNotifyConfigRequest &request);

      /**
       * @summary Retrieves playback records based on the player\\"s TraceId. This API supports pagination.
       *
       * @param request DescribePlayListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePlayListResponse
       */
      Models::DescribePlayListResponse describePlayListWithOptions(const Models::DescribePlayListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves playback records based on the player\\"s TraceId. This API supports pagination.
       *
       * @param request DescribePlayListRequest
       * @return DescribePlayListResponse
       */
      Models::DescribePlayListResponse describePlayList(const Models::DescribePlayListRequest &request);

      /**
       * @summary Queries the details of a Real-time Conversational AI agent instance.
       *
       * @param request DescribeRtcRobotInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRtcRobotInstanceResponse
       */
      Models::DescribeRtcRobotInstanceResponse describeRtcRobotInstanceWithOptions(const Models::DescribeRtcRobotInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a Real-time Conversational AI agent instance.
       *
       * @param request DescribeRtcRobotInstanceRequest
       * @return DescribeRtcRobotInstanceResponse
       */
      Models::DescribeRtcRobotInstanceResponse describeRtcRobotInstance(const Models::DescribeRtcRobotInstanceRequest &request);

      /**
       * @summary Checks whether the user\\"s reading contains obvious pronunciation errors or background noise. After the audio check is completed, qualified audio files are temporarily stored in the cloud for subsequent voice training. Do not skip this step.
       *
       * @param request DetectAudioForCustomizedVoiceJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DetectAudioForCustomizedVoiceJobResponse
       */
      Models::DetectAudioForCustomizedVoiceJobResponse detectAudioForCustomizedVoiceJobWithOptions(const Models::DetectAudioForCustomizedVoiceJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether the user\\"s reading contains obvious pronunciation errors or background noise. After the audio check is completed, qualified audio files are temporarily stored in the cloud for subsequent voice training. Do not skip this step.
       *
       * @param request DetectAudioForCustomizedVoiceJobRequest
       * @return DetectAudioForCustomizedVoiceJobResponse
       */
      Models::DetectAudioForCustomizedVoiceJobResponse detectAudioForCustomizedVoiceJob(const Models::DetectAudioForCustomizedVoiceJobRequest &request);

      /**
       * @summary Deletes a specific type of index and its existing index data in a specified search library. After the deletion, newly added media assets are no longer analyzed, stored, or searched by using this type of index.
       *
       * @param request DropSearchIndexRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DropSearchIndexResponse
       */
      Models::DropSearchIndexResponse dropSearchIndexWithOptions(const Models::DropSearchIndexRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specific type of index and its existing index data in a specified search library. After the deletion, newly added media assets are no longer analyzed, stored, or searched by using this type of index.
       *
       * @param request DropSearchIndexRequest
       * @return DropSearchIndexResponse
       */
      Models::DropSearchIndexResponse dropSearchIndex(const Models::DropSearchIndexRequest &request);

      /**
       * @summary Deletes a specified search library and its media assets.
       *
       * @param request DropSearchLibRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DropSearchLibResponse
       */
      Models::DropSearchLibResponse dropSearchLibWithOptions(const Models::DropSearchLibRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified search library and its media assets.
       *
       * @param request DropSearchLibRequest
       * @return DropSearchLibResponse
       */
      Models::DropSearchLibResponse dropSearchLib(const Models::DropSearchLibRequest &request);

      /**
       * @summary Disables an output of a MediaConnect instance. After the output is disabled, its configuration is retained, but the live stream signal is no longer transmitted.
       *
       * @param request ForbidMediaConnectFlowOutputRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ForbidMediaConnectFlowOutputResponse
       */
      Models::ForbidMediaConnectFlowOutputResponse forbidMediaConnectFlowOutputWithOptions(const Models::ForbidMediaConnectFlowOutputRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables an output of a MediaConnect instance. After the output is disabled, its configuration is retained, but the live stream signal is no longer transmitted.
       *
       * @param request ForbidMediaConnectFlowOutputRequest
       * @return ForbidMediaConnectFlowOutputResponse
       */
      Models::ForbidMediaConnectFlowOutputResponse forbidMediaConnectFlowOutput(const Models::ForbidMediaConnectFlowOutputRequest &request);

      /**
       * @summary Transfers an active call to a destination phone number.
       *
       * @param request ForwardAIAgentCallRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ForwardAIAgentCallResponse
       */
      Models::ForwardAIAgentCallResponse forwardAIAgentCallWithOptions(const Models::ForwardAIAgentCallRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Transfers an active call to a destination phone number.
       *
       * @param request ForwardAIAgentCallRequest
       * @return ForwardAIAgentCallResponse
       */
      Models::ForwardAIAgentCallResponse forwardAIAgentCall(const Models::ForwardAIAgentCallRequest &request);

      /**
       * @summary Creates an agent instance and returns the channel where the agent is located, the username in the channel, and the token required to join the channel.
       *
       * @description Creates an agent instance based on the specified AI agent ID (AIAgentId). You can use the information in the API response to join the corresponding room and converse with the agent.
       * >Notice: Ensure that the provided AI agent ID is valid and configure optional parameters based on common scenarios.
       *
       * @param tmpReq GenerateAIAgentCallRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GenerateAIAgentCallResponse
       */
      Models::GenerateAIAgentCallResponse generateAIAgentCallWithOptions(const Models::GenerateAIAgentCallRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an agent instance and returns the channel where the agent is located, the username in the channel, and the token required to join the channel.
       *
       * @description Creates an agent instance based on the specified AI agent ID (AIAgentId). You can use the information in the API response to join the corresponding room and converse with the agent.
       * >Notice: Ensure that the provided AI agent ID is valid and configure optional parameters based on common scenarios.
       *
       * @param request GenerateAIAgentCallRequest
       * @return GenerateAIAgentCallResponse
       */
      Models::GenerateAIAgentCallResponse generateAIAgentCall(const Models::GenerateAIAgentCallRequest &request);

      /**
       * @summary Generates a random KMS data key (DK) for standard encryption transcoding of videos.
       *
       * @description ## Before you begin
       * You must [submit a ticket](https://smartservice.console.aliyun.com/service/create-ticket?spm=a2c63.p38356.0.0.583760760aj80E) to create a customer master key (CMK) in KMS before you call this operation.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return GenerateKMSDataKeyResponse
       */
      Models::GenerateKMSDataKeyResponse generateKMSDataKeyWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates a random KMS data key (DK) for standard encryption transcoding of videos.
       *
       * @description ## Before you begin
       * You must [submit a ticket](https://smartservice.console.aliyun.com/service/create-ticket?spm=a2c63.p38356.0.0.583760760aj80E) to create a customer master key (CMK) in KMS before you call this operation.
       *
       * @return GenerateKMSDataKeyResponse
       */
      Models::GenerateKMSDataKeyResponse generateKMSDataKey();

      /**
       * @summary Generates the token required for interactive messaging.
       *
       * @param request GenerateMessageChatTokenRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GenerateMessageChatTokenResponse
       */
      Models::GenerateMessageChatTokenResponse generateMessageChatTokenWithOptions(const Models::GenerateMessageChatTokenRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates the token required for interactive messaging.
       *
       * @param request GenerateMessageChatTokenRequest
       * @return GenerateMessageChatTokenResponse
       */
      Models::GenerateMessageChatTokenResponse generateMessageChatToken(const Models::GenerateMessageChatTokenRequest &request);

      /**
       * @summary Retrieves the current number of active concurrent calls for a specified AI agent. This is a lightweight query operation that returns only the number of currently active instances. It does not return instance details or historical peak values.
       *
       * @param request GetAIAgentConcurrencyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAIAgentConcurrencyResponse
       */
      Models::GetAIAgentConcurrencyResponse getAIAgentConcurrencyWithOptions(const Models::GetAIAgentConcurrencyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the current number of active concurrent calls for a specified AI agent. This is a lightweight query operation that returns only the number of currently active instances. It does not return instance details or historical peak values.
       *
       * @param request GetAIAgentConcurrencyRequest
       * @return GetAIAgentConcurrencyResponse
       */
      Models::GetAIAgentConcurrencyResponse getAIAgentConcurrency(const Models::GetAIAgentConcurrencyRequest &request);

      /**
       * @summary Retrieves the details of a workflow task.
       *
       * @param request GetAIWorkflowTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAIWorkflowTaskResponse
       */
      Models::GetAIWorkflowTaskResponse getAIWorkflowTaskWithOptions(const Models::GetAIWorkflowTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a workflow task.
       *
       * @param request GetAIWorkflowTaskRequest
       * @return GetAIWorkflowTaskResponse
       */
      Models::GetAIWorkflowTaskResponse getAIWorkflowTask(const Models::GetAIWorkflowTaskRequest &request);

      /**
       * @summary Retrieves the ad insertion configuration.
       *
       * @param request GetAdInsertionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAdInsertionResponse
       */
      Models::GetAdInsertionResponse getAdInsertionWithOptions(const Models::GetAdInsertionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the ad insertion configuration.
       *
       * @param request GetAdInsertionRequest
       * @return GetAdInsertionResponse
       */
      Models::GetAdInsertionResponse getAdInsertion(const Models::GetAdInsertionRequest &request);

      /**
       * @summary Retrieves a list of Real-time Conversational AI authentication codes and their status for a specified batch.
       *
       * @description ## [](#)Usage notes
       * - This API retrieves a list of authorization codes for a specific batch ID. You can filter the results by status and type.
       * - Pagination is supported via the `PageNo` and `PageSize` parameters.
       * - By default, the `NeedTotalCount` parameter is set to `true`, indicating that the response includes the total count of matching records.
       * - `LicenseItemId` is a required parameter that specifies the batch to query.
       *
       * @param request GetAiRtcAuthCodeListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAiRtcAuthCodeListResponse
       */
      Models::GetAiRtcAuthCodeListResponse getAiRtcAuthCodeListWithOptions(const Models::GetAiRtcAuthCodeListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of Real-time Conversational AI authentication codes and their status for a specified batch.
       *
       * @description ## [](#)Usage notes
       * - This API retrieves a list of authorization codes for a specific batch ID. You can filter the results by status and type.
       * - Pagination is supported via the `PageNo` and `PageSize` parameters.
       * - By default, the `NeedTotalCount` parameter is set to `true`, indicating that the response includes the total count of matching records.
       * - `LicenseItemId` is a required parameter that specifies the batch to query.
       *
       * @param request GetAiRtcAuthCodeListRequest
       * @return GetAiRtcAuthCodeListResponse
       */
      Models::GetAiRtcAuthCodeListResponse getAiRtcAuthCodeList(const Models::GetAiRtcAuthCodeListRequest &request);

      /**
       * @summary Retrieves details for AI Real-Time Communication license batches that match specified filter criteria.
       *
       * @description ## Description
       * - Retrieve AI Real-Time Communication license batches based on filter criteria such as License Item ID, Status, and Type.
       * - The `NeedTotalCount` parameter defaults to `true`. When set to true, the response includes the total count of matching entries. To exclude the total count, set this parameter to `false`.
       * - If you do not specify any filter criteria, the operation returns the details for all license batches by default.
       *
       * @param request GetAiRtcLicenseInfoListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAiRtcLicenseInfoListResponse
       */
      Models::GetAiRtcLicenseInfoListResponse getAiRtcLicenseInfoListWithOptions(const Models::GetAiRtcLicenseInfoListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves details for AI Real-Time Communication license batches that match specified filter criteria.
       *
       * @description ## Description
       * - Retrieve AI Real-Time Communication license batches based on filter criteria such as License Item ID, Status, and Type.
       * - The `NeedTotalCount` parameter defaults to `true`. When set to true, the response includes the total count of matching entries. To exclude the total count, set this parameter to `false`.
       * - If you do not specify any filter criteria, the operation returns the details for all license batches by default.
       *
       * @param request GetAiRtcLicenseInfoListRequest
       * @return GetAiRtcLicenseInfoListResponse
       */
      Models::GetAiRtcLicenseInfoListResponse getAiRtcLicenseInfoList(const Models::GetAiRtcLicenseInfoListRequest &request);

      /**
       * @summary Queries the details of a specified digital human that has been successfully trained.
       *
       * @param request GetAvatarRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAvatarResponse
       */
      Models::GetAvatarResponse getAvatarWithOptions(const Models::GetAvatarRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified digital human that has been successfully trained.
       *
       * @param request GetAvatarRequest
       * @return GetAvatarResponse
       */
      Models::GetAvatarResponse getAvatar(const Models::GetAvatarRequest &request);

      /**
       * @summary Queries the details of a single digital human task.
       *
       * @param request GetAvatarTrainingJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAvatarTrainingJobResponse
       */
      Models::GetAvatarTrainingJobResponse getAvatarTrainingJobWithOptions(const Models::GetAvatarTrainingJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a single digital human task.
       *
       * @param request GetAvatarTrainingJobRequest
       * @return GetAvatarTrainingJobResponse
       */
      Models::GetAvatarTrainingJobResponse getAvatarTrainingJob(const Models::GetAvatarTrainingJobRequest &request);

      /**
       * @summary Queries the details of batch intelligent one-click video production jobs, including the input parameters, task status, and the IDs and URLs of the produced media assets. This operation supports querying only task data from the past year.
       *
       * @param request GetBatchMediaProducingJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBatchMediaProducingJobResponse
       */
      Models::GetBatchMediaProducingJobResponse getBatchMediaProducingJobWithOptions(const Models::GetBatchMediaProducingJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of batch intelligent one-click video production jobs, including the input parameters, task status, and the IDs and URLs of the produced media assets. This operation supports querying only task data from the past year.
       *
       * @param request GetBatchMediaProducingJobRequest
       * @return GetBatchMediaProducingJobResponse
       */
      Models::GetBatchMediaProducingJobResponse getBatchMediaProducingJob(const Models::GetBatchMediaProducingJobRequest &request);

      /**
       * @summary Queries the information about a category and its subcategories.
       *
       * @description Query the information about a category and its subcategories based on the category ID and category type.
       *
       * @param request GetCategoriesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCategoriesResponse
       */
      Models::GetCategoriesResponse getCategoriesWithOptions(const Models::GetCategoriesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about a category and its subcategories.
       *
       * @description Query the information about a category and its subcategories based on the category ID and category type.
       *
       * @param request GetCategoriesRequest
       * @return GetCategoriesResponse
       */
      Models::GetCategoriesResponse getCategories(const Models::GetCategoriesRequest &request);

      /**
       * @summary Retrieves a channel.
       *
       * @description Calls the GetChannel operation to retrieve and assemble channel information.
       *
       * @param request GetChannelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetChannelResponse
       */
      Models::GetChannelResponse getChannelWithOptions(const Models::GetChannelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a channel.
       *
       * @description Calls the GetChannel operation to retrieve and assemble channel information.
       *
       * @param request GetChannelRequest
       * @return GetChannelResponse
       */
      Models::GetChannelResponse getChannel(const Models::GetChannelRequest &request);

      /**
       * @summary Retrieves the configuration for Intelligent Content Analysis.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetContentAnalyzeConfigResponse
       */
      Models::GetContentAnalyzeConfigResponse getContentAnalyzeConfigWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the configuration for Intelligent Content Analysis.
       *
       * @return GetContentAnalyzeConfigResponse
       */
      Models::GetContentAnalyzeConfigResponse getContentAnalyzeConfig();

      /**
       * @summary Queries the details of a custom media processing template.
       *
       * @description This operation queries the information about a template with a specified ID based on TemplateId, or queries the information about the default template. If TemplateId is not empty, other parameters are ignored and the information about the template with the specified TemplateId is queried. If TemplateId is empty, the default template of the user is queried based on other parameters. In this case, Type is required.
       * templatetype (Type):
       * 1. 1: Transcoding template
       * 2. 2: Snapshot template
       * 3. 3: Animated image template
       * 4. 4: Image watermark template
       * 5. 5: Text watermark template
       * 6. 6: Subtitle template
       * 7. 7: AI content moderation
       * 8. 8: AI smart cover
       * 9. 9: AI smart erasure
       * Subtype of the transcoding template (Subtype):
       * 1. 1: Normal transcoding template (Normal)
       * 2. 2: Audio transcoding template (AudioTranscode)
       * 3. 3: Remuxing (Remux)
       * 4. 4: Narrowband HD 1.0 (NarrowBandV1)
       * 5. 5: Narrowband HD 2.0 (NarrowBandV2)
       * Subtype of the snapshot template (Subtype):
       * 1. 1: Normal snapshot/Static snapshot (Normal)
       * 2. 2: Sprite snapshot (Sprite)
       * 3. 3: WebVTT snapshot (WebVtt)
       * Subtype of the AI content moderation template (Subtype):
       * 1. 1: Video moderation (Video) 
       * 2. 2: Audio moderation (Audio)
       * 3. 3: Image moderation (Image)
       * Subtype of the AI smart erasure template (Subtype):
       * 1. 1: Icon erasure (VideoDelogo)
       * 2. 2: Subtitle erasure (VideoDetext)
       *
       * @param request GetCustomTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCustomTemplateResponse
       */
      Models::GetCustomTemplateResponse getCustomTemplateWithOptions(const Models::GetCustomTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a custom media processing template.
       *
       * @description This operation queries the information about a template with a specified ID based on TemplateId, or queries the information about the default template. If TemplateId is not empty, other parameters are ignored and the information about the template with the specified TemplateId is queried. If TemplateId is empty, the default template of the user is queried based on other parameters. In this case, Type is required.
       * templatetype (Type):
       * 1. 1: Transcoding template
       * 2. 2: Snapshot template
       * 3. 3: Animated image template
       * 4. 4: Image watermark template
       * 5. 5: Text watermark template
       * 6. 6: Subtitle template
       * 7. 7: AI content moderation
       * 8. 8: AI smart cover
       * 9. 9: AI smart erasure
       * Subtype of the transcoding template (Subtype):
       * 1. 1: Normal transcoding template (Normal)
       * 2. 2: Audio transcoding template (AudioTranscode)
       * 3. 3: Remuxing (Remux)
       * 4. 4: Narrowband HD 1.0 (NarrowBandV1)
       * 5. 5: Narrowband HD 2.0 (NarrowBandV2)
       * Subtype of the snapshot template (Subtype):
       * 1. 1: Normal snapshot/Static snapshot (Normal)
       * 2. 2: Sprite snapshot (Sprite)
       * 3. 3: WebVTT snapshot (WebVtt)
       * Subtype of the AI content moderation template (Subtype):
       * 1. 1: Video moderation (Video) 
       * 2. 2: Audio moderation (Audio)
       * 3. 3: Image moderation (Image)
       * Subtype of the AI smart erasure template (Subtype):
       * 1. 1: Icon erasure (VideoDelogo)
       * 2. 2: Subtitle erasure (VideoDetext)
       *
       * @param request GetCustomTemplateRequest
       * @return GetCustomTemplateResponse
       */
      Models::GetCustomTemplateResponse getCustomTemplate(const Models::GetCustomTemplateRequest &request);

      /**
       * @summary Queries the details of a specific customized voice.
       *
       * @param request GetCustomizedVoiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCustomizedVoiceResponse
       */
      Models::GetCustomizedVoiceResponse getCustomizedVoiceWithOptions(const Models::GetCustomizedVoiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specific customized voice.
       *
       * @param request GetCustomizedVoiceRequest
       * @return GetCustomizedVoiceResponse
       */
      Models::GetCustomizedVoiceResponse getCustomizedVoice(const Models::GetCustomizedVoiceRequest &request);

      /**
       * @summary Queries a single voice cloning task.
       *
       * @param request GetCustomizedVoiceJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCustomizedVoiceJobResponse
       */
      Models::GetCustomizedVoiceJobResponse getCustomizedVoiceJobWithOptions(const Models::GetCustomizedVoiceJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a single voice cloning task.
       *
       * @param request GetCustomizedVoiceJobRequest
       * @return GetCustomizedVoiceJobResponse
       */
      Models::GetCustomizedVoiceJobResponse getCustomizedVoiceJob(const Models::GetCustomizedVoiceJobRequest &request);

      /**
       * @summary This topic describes the API request parameters and sample for obtaining the default storage configuration.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDefaultStorageLocationResponse
       */
      Models::GetDefaultStorageLocationResponse getDefaultStorageLocationWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary This topic describes the API request parameters and sample for obtaining the default storage configuration.
       *
       * @return GetDefaultStorageLocationResponse
       */
      Models::GetDefaultStorageLocationResponse getDefaultStorageLocation();

      /**
       * @summary Retrieves the text and sample audio required to train a personalized voice.
       *
       * @param request GetDemonstrationForCustomizedVoiceJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDemonstrationForCustomizedVoiceJobResponse
       */
      Models::GetDemonstrationForCustomizedVoiceJobResponse getDemonstrationForCustomizedVoiceJobWithOptions(const Models::GetDemonstrationForCustomizedVoiceJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the text and sample audio required to train a personalized voice.
       *
       * @param request GetDemonstrationForCustomizedVoiceJobRequest
       * @return GetDemonstrationForCustomizedVoiceJobResponse
       */
      Models::GetDemonstrationForCustomizedVoiceJobResponse getDemonstrationForCustomizedVoiceJob(const Models::GetDemonstrationForCustomizedVoiceJobRequest &request);

      /**
       * @summary Queries the details of a dynamic image task.
       *
       * @param request GetDynamicImageJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDynamicImageJobResponse
       */
      Models::GetDynamicImageJobResponse getDynamicImageJobWithOptions(const Models::GetDynamicImageJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a dynamic image task.
       *
       * @param request GetDynamicImageJobRequest
       * @return GetDynamicImageJobResponse
       */
      Models::GetDynamicImageJobResponse getDynamicImageJob(const Models::GetDynamicImageJobRequest &request);

      /**
       * @summary Queries the details of a single cloud editing project.
       *
       * @param request GetEditingProjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetEditingProjectResponse
       */
      Models::GetEditingProjectResponse getEditingProjectWithOptions(const Models::GetEditingProjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a single cloud editing project.
       *
       * @param request GetEditingProjectRequest
       * @return GetEditingProjectResponse
       */
      Models::GetEditingProjectResponse getEditingProject(const Models::GetEditingProjectRequest &request);

      /**
       * @summary Retrieves all media assets associated with the current project.
       *
       * @param request GetEditingProjectMaterialsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetEditingProjectMaterialsResponse
       */
      Models::GetEditingProjectMaterialsResponse getEditingProjectMaterialsWithOptions(const Models::GetEditingProjectMaterialsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves all media assets associated with the current project.
       *
       * @param request GetEditingProjectMaterialsRequest
       * @return GetEditingProjectMaterialsResponse
       */
      Models::GetEditingProjectMaterialsResponse getEditingProjectMaterials(const Models::GetEditingProjectMaterialsRequest &request);

      /**
       * @summary Queries event callback configurations.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetEventCallbackResponse
       */
      Models::GetEventCallbackResponse getEventCallbackWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries event callback configurations.
       *
       * @return GetEventCallbackResponse
       */
      Models::GetEventCallbackResponse getEventCallback();

      /**
       * @summary Queries the hotword library.
       *
       * @description ## Request description
       * Provide a library ID to retrieve the details of the hotword library, including the library name, description, and all hotwords with their properties. This operation is primarily used to manage and view the content of existing hotword libraries.
       *
       * @param request GetHotwordLibraryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHotwordLibraryResponse
       */
      Models::GetHotwordLibraryResponse getHotwordLibraryWithOptions(const Models::GetHotwordLibraryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the hotword library.
       *
       * @description ## Request description
       * Provide a library ID to retrieve the details of the hotword library, including the library name, description, and all hotwords with their properties. This operation is primarily used to manage and view the content of existing hotword libraries.
       *
       * @param request GetHotwordLibraryRequest
       * @return GetHotwordLibraryResponse
       */
      Models::GetHotwordLibraryResponse getHotwordLibrary(const Models::GetHotwordLibraryRequest &request);

      /**
       * @summary Retrieves IPC device information.
       *
       * @param request GetIpcDeviceInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetIpcDeviceInfoResponse
       */
      Models::GetIpcDeviceInfoResponse getIpcDeviceInfoWithOptions(const Models::GetIpcDeviceInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves IPC device information.
       *
       * @param request GetIpcDeviceInfoRequest
       * @return GetIpcDeviceInfoResponse
       */
      Models::GetIpcDeviceInfoResponse getIpcDeviceInfo(const Models::GetIpcDeviceInfoRequest &request);

      /**
       * @summary Queries the index file of a live stream. The index file is used to preview an editing project in the console.
       *
       * @param request GetLiveEditingIndexFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLiveEditingIndexFileResponse
       */
      Models::GetLiveEditingIndexFileResponse getLiveEditingIndexFileWithOptions(const Models::GetLiveEditingIndexFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the index file of a live stream. The index file is used to preview an editing project in the console.
       *
       * @param request GetLiveEditingIndexFileRequest
       * @return GetLiveEditingIndexFileResponse
       */
      Models::GetLiveEditingIndexFileResponse getLiveEditingIndexFile(const Models::GetLiveEditingIndexFileRequest &request);

      /**
       * @summary Queries the information about a live editing job. The requested information includes the state, timeline, and template of the job, the ID and URL of the output file, and the configurations of the job. Query only live editing jobs created within the past year.
       *
       * @param request GetLiveEditingJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLiveEditingJobResponse
       */
      Models::GetLiveEditingJobResponse getLiveEditingJobWithOptions(const Models::GetLiveEditingJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about a live editing job. The requested information includes the state, timeline, and template of the job, the ID and URL of the output file, and the configurations of the job. Query only live editing jobs created within the past year.
       *
       * @param request GetLiveEditingJobRequest
       * @return GetLiveEditingJobResponse
       */
      Models::GetLiveEditingJobResponse getLiveEditingJob(const Models::GetLiveEditingJobRequest &request);

      /**
       * @summary Queries the details of the real-time packaging configuration for a specified channel.
       *
       * @description ## Request description
       * You can use this API to query the details of a real-time packaging channel under a specified channel, including but not limited to the channel creation time, description, ingest endpoints, protocol, segment count, and segment duration.
       *
       * @param request GetLivePackageChannelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLivePackageChannelResponse
       */
      Models::GetLivePackageChannelResponse getLivePackageChannelWithOptions(const Models::GetLivePackageChannelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of the real-time packaging configuration for a specified channel.
       *
       * @description ## Request description
       * You can use this API to query the details of a real-time packaging channel under a specified channel, including but not limited to the channel creation time, description, ingest endpoints, protocol, segment count, and segment duration.
       *
       * @param request GetLivePackageChannelRequest
       * @return GetLivePackageChannelResponse
       */
      Models::GetLivePackageChannelResponse getLivePackageChannel(const Models::GetLivePackageChannelRequest &request);

      /**
       * @summary Retrieves the details of a live packaging channel group by group name.
       *
       * @description ## Operation description
       * This API operation queries the detailed configurations of a specified channel group, including the channel group name, description, origin domain name, and the creation and last modification timestamps.
       *
       * @param request GetLivePackageChannelGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLivePackageChannelGroupResponse
       */
      Models::GetLivePackageChannelGroupResponse getLivePackageChannelGroupWithOptions(const Models::GetLivePackageChannelGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a live packaging channel group by group name.
       *
       * @description ## Operation description
       * This API operation queries the detailed configurations of a specified channel group, including the channel group name, description, origin domain name, and the creation and last modification timestamps.
       *
       * @param request GetLivePackageChannelGroupRequest
       * @return GetLivePackageChannelGroupResponse
       */
      Models::GetLivePackageChannelGroupResponse getLivePackageChannelGroup(const Models::GetLivePackageChannelGroupRequest &request);

      /**
       * @summary Queries the details of the live stream packaging origin server configuration for a specified channel.
       *
       * @description ## Request description.
       *
       * @param request GetLivePackageOriginEndpointRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLivePackageOriginEndpointResponse
       */
      Models::GetLivePackageOriginEndpointResponse getLivePackageOriginEndpointWithOptions(const Models::GetLivePackageOriginEndpointRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of the live stream packaging origin server configuration for a specified channel.
       *
       * @description ## Request description.
       *
       * @param request GetLivePackageOriginEndpointRequest
       * @return GetLivePackageOriginEndpointResponse
       */
      Models::GetLivePackageOriginEndpointResponse getLivePackageOriginEndpoint(const Models::GetLivePackageOriginEndpointRequest &request);

      /**
       * @summary Retrieves the details of a single live recording job.
       *
       * @param request GetLiveRecordJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLiveRecordJobResponse
       */
      Models::GetLiveRecordJobResponse getLiveRecordJobWithOptions(const Models::GetLiveRecordJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a single live recording job.
       *
       * @param request GetLiveRecordJobRequest
       * @return GetLiveRecordJobResponse
       */
      Models::GetLiveRecordJobResponse getLiveRecordJob(const Models::GetLiveRecordJobRequest &request);

      /**
       * @summary Retrieves the details of a live recording template or a task template snapshot.
       *
       * @param request GetLiveRecordTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLiveRecordTemplateResponse
       */
      Models::GetLiveRecordTemplateResponse getLiveRecordTemplateWithOptions(const Models::GetLiveRecordTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a live recording template or a task template snapshot.
       *
       * @param request GetLiveRecordTemplateRequest
       * @return GetLiveRecordTemplateResponse
       */
      Models::GetLiveRecordTemplateResponse getLiveRecordTemplate(const Models::GetLiveRecordTemplateRequest &request);

      /**
       * @summary Retrieves a single live snapshot job.
       *
       * @param request GetLiveSnapshotJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLiveSnapshotJobResponse
       */
      Models::GetLiveSnapshotJobResponse getLiveSnapshotJobWithOptions(const Models::GetLiveSnapshotJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a single live snapshot job.
       *
       * @param request GetLiveSnapshotJobRequest
       * @return GetLiveSnapshotJobResponse
       */
      Models::GetLiveSnapshotJobResponse getLiveSnapshotJob(const Models::GetLiveSnapshotJobRequest &request);

      /**
       * @summary Retrieves a single live snapshot template.
       *
       * @param request GetLiveSnapshotTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLiveSnapshotTemplateResponse
       */
      Models::GetLiveSnapshotTemplateResponse getLiveSnapshotTemplateWithOptions(const Models::GetLiveSnapshotTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a single live snapshot template.
       *
       * @param request GetLiveSnapshotTemplateRequest
       * @return GetLiveSnapshotTemplateResponse
       */
      Models::GetLiveSnapshotTemplateResponse getLiveSnapshotTemplate(const Models::GetLiveSnapshotTemplateRequest &request);

      /**
       * @summary Retrieves a single live transcoding job.
       *
       * @param request GetLiveTranscodeJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLiveTranscodeJobResponse
       */
      Models::GetLiveTranscodeJobResponse getLiveTranscodeJobWithOptions(const Models::GetLiveTranscodeJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a single live transcoding job.
       *
       * @param request GetLiveTranscodeJobRequest
       * @return GetLiveTranscodeJobResponse
       */
      Models::GetLiveTranscodeJobResponse getLiveTranscodeJob(const Models::GetLiveTranscodeJobRequest &request);

      /**
       * @summary Queries the information a live stream transcoding template.
       *
       * @param request GetLiveTranscodeTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLiveTranscodeTemplateResponse
       */
      Models::GetLiveTranscodeTemplateResponse getLiveTranscodeTemplateWithOptions(const Models::GetLiveTranscodeTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information a live stream transcoding template.
       *
       * @param request GetLiveTranscodeTemplateRequest
       * @return GetLiveTranscodeTemplateResponse
       */
      Models::GetLiveTranscodeTemplateResponse getLiveTranscodeTemplate(const Models::GetLiveTranscodeTemplateRequest &request);

      /**
       * @summary Retrieves all available regions for MediaConnect.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMediaConnectAvailableRegionResponse
       */
      Models::GetMediaConnectAvailableRegionResponse getMediaConnectAvailableRegionWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves all available regions for MediaConnect.
       *
       * @return GetMediaConnectAvailableRegionResponse
       */
      Models::GetMediaConnectAvailableRegionResponse getMediaConnectAvailableRegion();

      /**
       * @summary Retrieves the details of a MediaConnect flow based on the instance ID.
       *
       * @description - If the specified flow instance ID does not exist, the API returns an error.
       * - The StartTime returned by the API is valid only when the flow status is online.
       *
       * @param request GetMediaConnectFlowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMediaConnectFlowResponse
       */
      Models::GetMediaConnectFlowResponse getMediaConnectFlowWithOptions(const Models::GetMediaConnectFlowRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a MediaConnect flow based on the instance ID.
       *
       * @description - If the specified flow instance ID does not exist, the API returns an error.
       * - The StartTime returned by the API is valid only when the flow status is online.
       *
       * @param request GetMediaConnectFlowRequest
       * @return GetMediaConnectFlowResponse
       */
      Models::GetMediaConnectFlowResponse getMediaConnectFlow(const Models::GetMediaConnectFlowRequest &request);

      /**
       * @summary Retrieves the names of all outputs for a MediaConnect instance.
       *
       * @param request GetMediaConnectFlowAllOutputNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMediaConnectFlowAllOutputNameResponse
       */
      Models::GetMediaConnectFlowAllOutputNameResponse getMediaConnectFlowAllOutputNameWithOptions(const Models::GetMediaConnectFlowAllOutputNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the names of all outputs for a MediaConnect instance.
       *
       * @param request GetMediaConnectFlowAllOutputNameRequest
       * @return GetMediaConnectFlowAllOutputNameResponse
       */
      Models::GetMediaConnectFlowAllOutputNameResponse getMediaConnectFlowAllOutputName(const Models::GetMediaConnectFlowAllOutputNameRequest &request);

      /**
       * @summary Retrieves the input information of a MediaConnect instance.
       *
       * @description - If the specified flow instance ID does not exist, the API returns an error.
       *
       * @param request GetMediaConnectFlowInputRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMediaConnectFlowInputResponse
       */
      Models::GetMediaConnectFlowInputResponse getMediaConnectFlowInputWithOptions(const Models::GetMediaConnectFlowInputRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the input information of a MediaConnect instance.
       *
       * @description - If the specified flow instance ID does not exist, the API returns an error.
       *
       * @param request GetMediaConnectFlowInputRequest
       * @return GetMediaConnectFlowInputResponse
       */
      Models::GetMediaConnectFlowInputResponse getMediaConnectFlowInput(const Models::GetMediaConnectFlowInputRequest &request);

      /**
       * @summary Retrieves the details of a specific output based on the output name.
       *
       * @description - If the specified flow instance ID does not exist, the API returns an error.
       *
       * @param request GetMediaConnectFlowOutputRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMediaConnectFlowOutputResponse
       */
      Models::GetMediaConnectFlowOutputResponse getMediaConnectFlowOutputWithOptions(const Models::GetMediaConnectFlowOutputRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specific output based on the output name.
       *
       * @description - If the specified flow instance ID does not exist, the API returns an error.
       *
       * @param request GetMediaConnectFlowOutputRequest
       * @return GetMediaConnectFlowOutputResponse
       */
      Models::GetMediaConnectFlowOutputResponse getMediaConnectFlowOutput(const Models::GetMediaConnectFlowOutputRequest &request);

      /**
       * @summary Retrieves the details of a MediaConvert job.
       *
       * @param request GetMediaConvertJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMediaConvertJobResponse
       */
      Models::GetMediaConvertJobResponse getMediaConvertJobWithOptions(const Models::GetMediaConvertJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a MediaConvert job.
       *
       * @param request GetMediaConvertJobRequest
       * @return GetMediaConvertJobResponse
       */
      Models::GetMediaConvertJobResponse getMediaConvertJob(const Models::GetMediaConvertJobRequest &request);

      /**
       * @summary Retrieves media asset information based on the IMS media ID or the input URL of the media asset.
       *
       * @description If MediaId is not empty, it takes precedence. If MediaId is empty, InputURL must be specified.
       *
       * @param request GetMediaInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMediaInfoResponse
       */
      Models::GetMediaInfoResponse getMediaInfoWithOptions(const Models::GetMediaInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves media asset information based on the IMS media ID or the input URL of the media asset.
       *
       * @description If MediaId is not empty, it takes precedence. If MediaId is empty, InputURL must be specified.
       *
       * @param request GetMediaInfoRequest
       * @return GetMediaInfoResponse
       */
      Models::GetMediaInfoResponse getMediaInfo(const Models::GetMediaInfoRequest &request);

      /**
       * @summary Queries media information.
       *
       * @param request GetMediaInfoJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMediaInfoJobResponse
       */
      Models::GetMediaInfoJobResponse getMediaInfoJobWithOptions(const Models::GetMediaInfoJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries media information.
       *
       * @param request GetMediaInfoJobRequest
       * @return GetMediaInfoJobResponse
       */
      Models::GetMediaInfoJobResponse getMediaInfoJob(const Models::GetMediaInfoJobRequest &request);

      /**
       * @summary Queries a MediaLive channel.
       *
       * @description ## QPS limit
       * This operation can be called up to 50 times per second for each Alibaba Cloud account. Requests that exceed this limit are dropped and you may experience service interruptions. We recommend that you take note of this limit when you call this operation.
       *
       * @param request GetMediaLiveChannelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMediaLiveChannelResponse
       */
      Models::GetMediaLiveChannelResponse getMediaLiveChannelWithOptions(const Models::GetMediaLiveChannelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a MediaLive channel.
       *
       * @description ## QPS limit
       * This operation can be called up to 50 times per second for each Alibaba Cloud account. Requests that exceed this limit are dropped and you may experience service interruptions. We recommend that you take note of this limit when you call this operation.
       *
       * @param request GetMediaLiveChannelRequest
       * @return GetMediaLiveChannelResponse
       */
      Models::GetMediaLiveChannelResponse getMediaLiveChannel(const Models::GetMediaLiveChannelRequest &request);

      /**
       * @summary Query the details of a media live input.
       *
       * @description - Query the details of a media live input.
       * ## Queries per second (QPS) limit
       * The queries per second (QPS) limit for this API is 50 requests per second per user. If this limit is exceeded, API calls will be subject to rate limiting, which may impact your business. Please invoke the API appropriately.
       *
       * @param request GetMediaLiveInputRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMediaLiveInputResponse
       */
      Models::GetMediaLiveInputResponse getMediaLiveInputWithOptions(const Models::GetMediaLiveInputRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query the details of a media live input.
       *
       * @description - Query the details of a media live input.
       * ## Queries per second (QPS) limit
       * The queries per second (QPS) limit for this API is 50 requests per second per user. If this limit is exceeded, API calls will be subject to rate limiting, which may impact your business. Please invoke the API appropriately.
       *
       * @param request GetMediaLiveInputRequest
       * @return GetMediaLiveInputResponse
       */
      Models::GetMediaLiveInputResponse getMediaLiveInput(const Models::GetMediaLiveInputRequest &request);

      /**
       * @summary Gets details about a security group in MediaLive.
       *
       * @description ## QPS limit
       * This operation can be called up to 50 times per second for each Alibaba Cloud account. Requests that exceed this limit are dropped and you may experience service interruptions. We recommend that you take note of this limit when you call this operation.
       *
       * @param request GetMediaLiveInputSecurityGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMediaLiveInputSecurityGroupResponse
       */
      Models::GetMediaLiveInputSecurityGroupResponse getMediaLiveInputSecurityGroupWithOptions(const Models::GetMediaLiveInputSecurityGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Gets details about a security group in MediaLive.
       *
       * @description ## QPS limit
       * This operation can be called up to 50 times per second for each Alibaba Cloud account. Requests that exceed this limit are dropped and you may experience service interruptions. We recommend that you take note of this limit when you call this operation.
       *
       * @param request GetMediaLiveInputSecurityGroupRequest
       * @return GetMediaLiveInputSecurityGroupResponse
       */
      Models::GetMediaLiveInputSecurityGroupResponse getMediaLiveInputSecurityGroup(const Models::GetMediaLiveInputSecurityGroupRequest &request);

      /**
       * @summary Retrieves the media asset mark information based on the specified mark IDs.
       *
       * @param request GetMediaMarksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMediaMarksResponse
       */
      Models::GetMediaMarksResponse getMediaMarksWithOptions(const Models::GetMediaMarksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the media asset mark information based on the specified mark IDs.
       *
       * @param request GetMediaMarksRequest
       * @return GetMediaMarksResponse
       */
      Models::GetMediaMarksResponse getMediaMarks(const Models::GetMediaMarksRequest &request);

      /**
       * @summary Queries the details of a video editing and producing job, including the task status, timeline, template, and data of the job.
       *
       * @description ### Limits
       * This operation supports querying editing task data only for the last three months.
       *
       * @param request GetMediaProducingJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMediaProducingJobResponse
       */
      Models::GetMediaProducingJobResponse getMediaProducingJobWithOptions(const Models::GetMediaProducingJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a video editing and producing job, including the task status, timeline, template, and data of the job.
       *
       * @description ### Limits
       * This operation supports querying editing task data only for the last three months.
       *
       * @param request GetMediaProducingJobRequest
       * @return GetMediaProducingJobResponse
       */
      Models::GetMediaProducingJobResponse getMediaProducingJob(const Models::GetMediaProducingJobRequest &request);

      /**
       * @summary Queries the information about a packaging job.
       *
       * @param request GetPackageJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPackageJobResponse
       */
      Models::GetPackageJobResponse getPackageJobWithOptions(const Models::GetPackageJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about a packaging job.
       *
       * @param request GetPackageJobRequest
       * @return GetPackageJobResponse
       */
      Models::GetPackageJobResponse getPackageJob(const Models::GetPackageJobRequest &request);

      /**
       * @summary Queries the information about an ApsaraVideo Media Processing (MPS) queue.
       *
       * @param request GetPipelineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPipelineResponse
       */
      Models::GetPipelineResponse getPipelineWithOptions(const Models::GetPipelineRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about an ApsaraVideo Media Processing (MPS) queue.
       *
       * @param request GetPipelineRequest
       * @return GetPipelineResponse
       */
      Models::GetPipelineResponse getPipeline(const Models::GetPipelineRequest &request);

      /**
       * @summary Retrieves the playback URL of a media file, such as a video or an audio file, by using the media ID. After you integrate the ApsaraVideo Player SDK for URL-based playback or a third-party player, you can use the URL to play the media file.
       *
       * @param request GetPlayInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPlayInfoResponse
       */
      Models::GetPlayInfoResponse getPlayInfoWithOptions(const Models::GetPlayInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the playback URL of a media file, such as a video or an audio file, by using the media ID. After you integrate the ApsaraVideo Player SDK for URL-based playback or a third-party player, you can use the URL to play the media file.
       *
       * @param request GetPlayInfoRequest
       * @return GetPlayInfoResponse
       */
      Models::GetPlayInfoResponse getPlayInfo(const Models::GetPlayInfoRequest &request);

      /**
       * @summary Queries a program.
       *
       * @param request GetProgramRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetProgramResponse
       */
      Models::GetProgramResponse getProgramWithOptions(const Models::GetProgramRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a program.
       *
       * @param request GetProgramRequest
       * @return GetProgramResponse
       */
      Models::GetProgramResponse getProgram(const Models::GetProgramRequest &request);

      /**
       * @summary Queries the details of a project export task.
       *
       * @param request GetProjectExportJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetProjectExportJobResponse
       */
      Models::GetProjectExportJobResponse getProjectExportJobWithOptions(const Models::GetProjectExportJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a project export task.
       *
       * @param request GetProjectExportJobRequest
       * @return GetProjectExportJobResponse
       */
      Models::GetProjectExportJobResponse getProjectExportJob(const Models::GetProjectExportJobRequest &request);

      /**
       * @summary Retrieves the information about an ICE public copyrighted media asset based on the media asset ID. The URL returned by the API operation is the preview or trial playback address of the copyrighted media asset, and the official material is used during production.
       *
       * @param request GetPublicMediaInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPublicMediaInfoResponse
       */
      Models::GetPublicMediaInfoResponse getPublicMediaInfoWithOptions(const Models::GetPublicMediaInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the information about an ICE public copyrighted media asset based on the media asset ID. The URL returned by the API operation is the preview or trial playback address of the copyrighted media asset, and the official material is used during production.
       *
       * @param request GetPublicMediaInfoRequest
       * @return GetPublicMediaInfoResponse
       */
      Models::GetPublicMediaInfoResponse getPublicMediaInfo(const Models::GetPublicMediaInfoRequest &request);

      /**
       * @summary Retrieves the task result of a smart node. You can obtain the smart node information and execute result based on the node ID. This operation only supports querying editing node data from the past year.
       *
       * @param request GetSmartHandleJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSmartHandleJobResponse
       */
      Models::GetSmartHandleJobResponse getSmartHandleJobWithOptions(const Models::GetSmartHandleJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the task result of a smart node. You can obtain the smart node information and execute result based on the node ID. This operation only supports querying editing node data from the past year.
       *
       * @param request GetSmartHandleJobRequest
       * @return GetSmartHandleJobResponse
       */
      Models::GetSmartHandleJobResponse getSmartHandleJob(const Models::GetSmartHandleJobRequest &request);

      /**
       * @summary Queries the details of a snapshot job.
       *
       * @param request GetSnapshotJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSnapshotJobResponse
       */
      Models::GetSnapshotJobResponse getSnapshotJobWithOptions(const Models::GetSnapshotJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a snapshot job.
       *
       * @param request GetSnapshotJobRequest
       * @return GetSnapshotJobResponse
       */
      Models::GetSnapshotJobResponse getSnapshotJob(const Models::GetSnapshotJobRequest &request);

      /**
       * @summary Queries the accessible URLs of the output images of a snapshot job.
       *
       * @param request GetSnapshotUrlsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSnapshotUrlsResponse
       */
      Models::GetSnapshotUrlsResponse getSnapshotUrlsWithOptions(const Models::GetSnapshotUrlsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the accessible URLs of the output images of a snapshot job.
       *
       * @param request GetSnapshotUrlsRequest
       * @return GetSnapshotUrlsResponse
       */
      Models::GetSnapshotUrlsResponse getSnapshotUrls(const Models::GetSnapshotUrlsRequest &request);

      /**
       * @summary Queries a source.
       *
       * @param request GetSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSourceResponse
       */
      Models::GetSourceResponse getSourceWithOptions(const Models::GetSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a source.
       *
       * @param request GetSourceRequest
       * @return GetSourceResponse
       */
      Models::GetSourceResponse getSource(const Models::GetSourceRequest &request);

      /**
       * @summary Queries a source location.
       *
       * @param request GetSourceLocationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSourceLocationResponse
       */
      Models::GetSourceLocationResponse getSourceLocationWithOptions(const Models::GetSourceLocationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a source location.
       *
       * @param request GetSourceLocationRequest
       * @return GetSourceLocationResponse
       */
      Models::GetSourceLocationResponse getSourceLocation(const Models::GetSourceLocationRequest &request);

      /**
       * @summary Retrieves a list of storage configurations.
       *
       * @param request GetStorageListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetStorageListResponse
       */
      Models::GetStorageListResponse getStorageListWithOptions(const Models::GetStorageListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of storage configurations.
       *
       * @param request GetStorageListRequest
       * @return GetStorageListResponse
       */
      Models::GetStorageListResponse getStorageList(const Models::GetStorageListRequest &request);

      /**
       * @summary Queries the tagging records of a specified streaming media asset. You can filter the records by tagging start time, sort the records by time, and paginate the results.
       *
       * @param request GetStreamTagListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetStreamTagListResponse
       */
      Models::GetStreamTagListResponse getStreamTagListWithOptions(const Models::GetStreamTagListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the tagging records of a specified streaming media asset. You can filter the records by tagging start time, sort the records by time, and paginate the results.
       *
       * @param request GetStreamTagListRequest
       * @return GetStreamTagListResponse
       */
      Models::GetStreamTagListResponse getStreamTagList(const Models::GetStreamTagListRequest &request);

      /**
       * @summary Retrieves the details of a single system preset template.
       *
       * @param request GetSystemTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSystemTemplateResponse
       */
      Models::GetSystemTemplateResponse getSystemTemplateWithOptions(const Models::GetSystemTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a single system preset template.
       *
       * @param request GetSystemTemplateRequest
       * @return GetSystemTemplateResponse
       */
      Models::GetSystemTemplateResponse getSystemTemplate(const Models::GetSystemTemplateRequest &request);

      /**
       * @summary Retrieves the information about a template based on the template ID. Advanced templates require a longer parsing time. When the template type is advanced, it can be used once the Status is Available.
       *
       * @description The template factory encapsulates the editing and synthesis timeline. You can define commonly used timelines as templates. When similar requirements arise, you only need to pass key parameters and media assets to produce videos.
       * - To use standard templates, refer to [Quick start for standard templates](https://help.aliyun.com/document_detail/445399.html).
       * - To use advanced templates, refer to [Create and use advanced templates](https://help.aliyun.com/document_detail/445389.html).
       *
       * @param request GetTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTemplateResponse
       */
      Models::GetTemplateResponse getTemplateWithOptions(const Models::GetTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the information about a template based on the template ID. Advanced templates require a longer parsing time. When the template type is advanced, it can be used once the Status is Available.
       *
       * @description The template factory encapsulates the editing and synthesis timeline. You can define commonly used timelines as templates. When similar requirements arise, you only need to pass key parameters and media assets to produce videos.
       * - To use standard templates, refer to [Quick start for standard templates](https://help.aliyun.com/document_detail/445399.html).
       * - To use advanced templates, refer to [Create and use advanced templates](https://help.aliyun.com/document_detail/445389.html).
       *
       * @param request GetTemplateRequest
       * @return GetTemplateResponse
       */
      Models::GetTemplateResponse getTemplate(const Models::GetTemplateRequest &request);

      /**
       * @summary Queries the URLs of materials associated with an advanced template for use by the advanced template editor. The URLs expire in 30 minutes. FileList is an array of materials that you want to query. If you do not specify this parameter, the URLs of all materials are returned. A maximum of 400 URLs can be returned.
       *
       * @param request GetTemplateMaterialsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTemplateMaterialsResponse
       */
      Models::GetTemplateMaterialsResponse getTemplateMaterialsWithOptions(const Models::GetTemplateMaterialsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the URLs of materials associated with an advanced template for use by the advanced template editor. The URLs expire in 30 minutes. FileList is an array of materials that you want to query. If you do not specify this parameter, the URLs of all materials are returned. A maximum of 400 URLs can be returned.
       *
       * @param request GetTemplateMaterialsRequest
       * @return GetTemplateMaterialsResponse
       */
      Models::GetTemplateMaterialsResponse getTemplateMaterials(const Models::GetTemplateMaterialsRequest &request);

      /**
       * @summary Retrieves the replaceable media parameter information of a template, including parameter names, default media values, and media thumbnails. Currently, only advanced templates are supported.
       *
       * @param request GetTemplateParamsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTemplateParamsResponse
       */
      Models::GetTemplateParamsResponse getTemplateParamsWithOptions(const Models::GetTemplateParamsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the replaceable media parameter information of a template, including parameter names, default media values, and media thumbnails. Currently, only advanced templates are supported.
       *
       * @param request GetTemplateParamsRequest
       * @return GetTemplateParamsResponse
       */
      Models::GetTemplateParamsResponse getTemplateParams(const Models::GetTemplateParamsRequest &request);

      /**
       * @summary Queries the details of a single transcoding job.
       *
       * @description <props="intl">This API operation will be deprecated soon. Call [GetMediaConvertJob - Query a media transcoding job](https://help.aliyun.com/document_detail/2867675.html).
       *
       * @param request GetTranscodeJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTranscodeJobResponse
       */
      Models::GetTranscodeJobResponse getTranscodeJobWithOptions(const Models::GetTranscodeJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a single transcoding job.
       *
       * @description <props="intl">This API operation will be deprecated soon. Call [GetMediaConvertJob - Query a media transcoding job](https://help.aliyun.com/document_detail/2867675.html).
       *
       * @param request GetTranscodeJobRequest
       * @return GetTranscodeJobResponse
       */
      Models::GetTranscodeJobResponse getTranscodeJob(const Models::GetTranscodeJobRequest &request);

      /**
       * @summary Queries the information about URL-based upload jobs.
       *
       * @description Query the information, including the upload status, user data, creation time, and completion time, about URL-based upload jobs based on the returned job IDs or the URLs used during the upload.
       * If an upload job fails, you can view the error code and error message. If an upload job is successful, you can obtain the video ID.
       *
       * @param request GetUrlUploadInfosRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUrlUploadInfosResponse
       */
      Models::GetUrlUploadInfosResponse getUrlUploadInfosWithOptions(const Models::GetUrlUploadInfosRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about URL-based upload jobs.
       *
       * @description Query the information, including the upload status, user data, creation time, and completion time, about URL-based upload jobs based on the returned job IDs or the URLs used during the upload.
       * If an upload job fails, you can view the error code and error message. If an upload job is successful, you can obtain the video ID.
       *
       * @param request GetUrlUploadInfosRequest
       * @return GetUrlUploadInfosResponse
       */
      Models::GetUrlUploadInfosResponse getUrlUploadInfos(const Models::GetUrlUploadInfosRequest &request);

      /**
       * @summary Queries a list of audio and video media assets based on conditions such as creation time, category, and video status, and supports sorting and paging.
       *
       * @description This operation retrieves up to 5,000 audio and video files that meet specified filter conditions, such as video status and category ID. Specify StartTime and EndTime to retrieve data in batches.
       *
       * @param request GetVideoListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetVideoListResponse
       */
      Models::GetVideoListResponse getVideoListWithOptions(const Models::GetVideoListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of audio and video media assets based on conditions such as creation time, category, and video status, and supports sorting and paging.
       *
       * @description This operation retrieves up to 5,000 audio and video files that meet specified filter conditions, such as video status and category ID. Specify StartTime and EndTime to retrieve data in batches.
       *
       * @param request GetVideoListRequest
       * @return GetVideoListResponse
       */
      Models::GetVideoListResponse getVideoList(const Models::GetVideoListRequest &request);

      /**
       * @summary Queries VOD packaging assets.
       *
       * @param request GetVodPackagingAssetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetVodPackagingAssetResponse
       */
      Models::GetVodPackagingAssetResponse getVodPackagingAssetWithOptions(const Models::GetVodPackagingAssetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries VOD packaging assets.
       *
       * @param request GetVodPackagingAssetRequest
       * @return GetVodPackagingAssetResponse
       */
      Models::GetVodPackagingAssetResponse getVodPackagingAsset(const Models::GetVodPackagingAssetRequest &request);

      /**
       * @summary Queries the packaging template configuration.
       *
       * @param request GetVodPackagingConfigurationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetVodPackagingConfigurationResponse
       */
      Models::GetVodPackagingConfigurationResponse getVodPackagingConfigurationWithOptions(const Models::GetVodPackagingConfigurationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the packaging template configuration.
       *
       * @param request GetVodPackagingConfigurationRequest
       * @return GetVodPackagingConfigurationResponse
       */
      Models::GetVodPackagingConfigurationResponse getVodPackagingConfiguration(const Models::GetVodPackagingConfigurationRequest &request);

      /**
       * @summary Queries a VOD packaging group.
       *
       * @param request GetVodPackagingGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetVodPackagingGroupResponse
       */
      Models::GetVodPackagingGroupResponse getVodPackagingGroupWithOptions(const Models::GetVodPackagingGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a VOD packaging group.
       *
       * @param request GetVodPackagingGroupRequest
       * @return GetVodPackagingGroupResponse
       */
      Models::GetVodPackagingGroupResponse getVodPackagingGroup(const Models::GetVodPackagingGroupRequest &request);

      /**
       * @summary Queries a workflow task by task ID, including the workflow ID, workflow task status, and workflow task result. This operation only supports querying workflow task data from the past year.
       *
       * @param request GetWorkflowTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWorkflowTaskResponse
       */
      Models::GetWorkflowTaskResponse getWorkflowTaskWithOptions(const Models::GetWorkflowTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a workflow task by task ID, including the workflow ID, workflow task status, and workflow task result. This operation only supports querying workflow task data from the past year.
       *
       * @param request GetWorkflowTaskRequest
       * @return GetWorkflowTaskResponse
       */
      Models::GetWorkflowTaskResponse getWorkflowTask(const Models::GetWorkflowTaskRequest &request);

      /**
       * @summary Retrieves an AI application task.
       *
       * @param request GetYikeAIAppJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetYikeAIAppJobResponse
       */
      Models::GetYikeAIAppJobResponse getYikeAIAppJobWithOptions(const Models::GetYikeAIAppJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves an AI application task.
       *
       * @param request GetYikeAIAppJobRequest
       * @return GetYikeAIAppJobResponse
       */
      Models::GetYikeAIAppJobResponse getYikeAIAppJob(const Models::GetYikeAIAppJobRequest &request);

      /**
       * @summary Retrieves the content information of a media asset.
       *
       * @param request GetYikeAssetMediaInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetYikeAssetMediaInfoResponse
       */
      Models::GetYikeAssetMediaInfoResponse getYikeAssetMediaInfoWithOptions(const Models::GetYikeAssetMediaInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the content information of a media asset.
       *
       * @param request GetYikeAssetMediaInfoRequest
       * @return GetYikeAssetMediaInfoResponse
       */
      Models::GetYikeAssetMediaInfoResponse getYikeAssetMediaInfo(const Models::GetYikeAssetMediaInfoRequest &request);

      /**
       * @summary Retrieves an AI application task for storyboard generation.
       *
       * @param request GetYikeStoryboardJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetYikeStoryboardJobResponse
       */
      Models::GetYikeStoryboardJobResponse getYikeStoryboardJobWithOptions(const Models::GetYikeStoryboardJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves an AI application task for storyboard generation.
       *
       * @param request GetYikeStoryboardJobRequest
       * @return GetYikeStoryboardJobResponse
       */
      Models::GetYikeStoryboardJobResponse getYikeStoryboardJob(const Models::GetYikeStoryboardJobRequest &request);

      /**
       * @summary Retrieves the information of a Yike RAM user.
       *
       * @param request GetYikeUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetYikeUserResponse
       */
      Models::GetYikeUserResponse getYikeUserWithOptions(const Models::GetYikeUserRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the information of a Yike RAM user.
       *
       * @param request GetYikeUserRequest
       * @return GetYikeUserResponse
       */
      Models::GetYikeUserResponse getYikeUser(const Models::GetYikeUserRequest &request);

      /**
       * @summary Retrieves the credit balance for a Yike user.
       *
       * @param request GetYikeUserCreditRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetYikeUserCreditResponse
       */
      Models::GetYikeUserCreditResponse getYikeUserCreditWithOptions(const Models::GetYikeUserCreditRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the credit balance for a Yike user.
       *
       * @param request GetYikeUserCreditRequest
       * @return GetYikeUserCreditResponse
       */
      Models::GetYikeUserCreditResponse getYikeUserCredit(const Models::GetYikeUserCreditRequest &request);

      /**
       * @summary Adds a video, audio, or image to a specified search library, and supports configuring the media asset ID, basic information, and business group. The returned media asset ID can be used to query indexing tasks or perform subsequent operations on the media asset.
       *
       * @description ### Before you begin
       * Before you insert a media asset into a search library, you must call the [CreateSearchLib](https://help.aliyun.com/document_detail/2584454.html) operation to create the search library.
       *
       * @param request InsertMediaToSearchLibRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return InsertMediaToSearchLibResponse
       */
      Models::InsertMediaToSearchLibResponse insertMediaToSearchLibWithOptions(const Models::InsertMediaToSearchLibRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a video, audio, or image to a specified search library, and supports configuring the media asset ID, basic information, and business group. The returned media asset ID can be used to query indexing tasks or perform subsequent operations on the media asset.
       *
       * @description ### Before you begin
       * Before you insert a media asset into a search library, you must call the [CreateSearchLib](https://help.aliyun.com/document_detail/2584454.html) operation to create the search library.
       *
       * @param request InsertMediaToSearchLibRequest
       * @return InsertMediaToSearchLibResponse
       */
      Models::InsertMediaToSearchLibResponse insertMediaToSearchLib(const Models::InsertMediaToSearchLibRequest &request);

      /**
       * @summary Lists the history of a session.
       *
       * @param request ListAIAgentDialoguesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAIAgentDialoguesResponse
       */
      Models::ListAIAgentDialoguesResponse listAIAgentDialoguesWithOptions(const Models::ListAIAgentDialoguesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the history of a session.
       *
       * @param request ListAIAgentDialoguesRequest
       * @return ListAIAgentDialoguesResponse
       */
      Models::ListAIAgentDialoguesResponse listAIAgentDialogues(const Models::ListAIAgentDialoguesRequest &request);

      /**
       * @summary Queries a list of AI agent instances. You can retrieve all instances or filter them based on specified conditions.
       *
       * @description This operation allows you to query a list of AI agent instances based on a specified agent ID (AIAgentId), and optional time range (StartTime and EndTime), page size (PageSize), and page number (PageNumber). The response includes the status, runtime configuration, template configuration, user-defined data, and the download URL for the conversation call log of each instance.
       * >Notice: Default values for pagination parameters: PageSize is 10, and PageNumber is 1.
       *
       * @param request ListAIAgentInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAIAgentInstanceResponse
       */
      Models::ListAIAgentInstanceResponse listAIAgentInstanceWithOptions(const Models::ListAIAgentInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of AI agent instances. You can retrieve all instances or filter them based on specified conditions.
       *
       * @description This operation allows you to query a list of AI agent instances based on a specified agent ID (AIAgentId), and optional time range (StartTime and EndTime), page size (PageSize), and page number (PageNumber). The response includes the status, runtime configuration, template configuration, user-defined data, and the download URL for the conversation call log of each instance.
       * >Notice: Default values for pagination parameters: PageSize is 10, and PageNumber is 1.
       *
       * @param request ListAIAgentInstanceRequest
       * @return ListAIAgentInstanceResponse
       */
      Models::ListAIAgentInstanceResponse listAIAgentInstance(const Models::ListAIAgentInstanceRequest &request);

      /**
       * @summary Lists phone number resources of a user.
       *
       * @description This operation allows you to query user phone number resources by specifying the number of records per page (PageSize) and the current page number (PageNumber). The response includes phone numbers and their corresponding statuses.
       *
       * @param request ListAIAgentPhoneNumberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAIAgentPhoneNumberResponse
       */
      Models::ListAIAgentPhoneNumberResponse listAIAgentPhoneNumberWithOptions(const Models::ListAIAgentPhoneNumberRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists phone number resources of a user.
       *
       * @description This operation allows you to query user phone number resources by specifying the number of records per page (PageSize) and the current page number (PageNumber). The response includes phone numbers and their corresponding statuses.
       *
       * @param request ListAIAgentPhoneNumberRequest
       * @return ListAIAgentPhoneNumberResponse
       */
      Models::ListAIAgentPhoneNumberResponse listAIAgentPhoneNumber(const Models::ListAIAgentPhoneNumberRequest &request);

      /**
       * @summary Updates the callback configuration.
       *
       * @param request ListAIAgentVoiceprintsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAIAgentVoiceprintsResponse
       */
      Models::ListAIAgentVoiceprintsResponse listAIAgentVoiceprintsWithOptions(const Models::ListAIAgentVoiceprintsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the callback configuration.
       *
       * @param request ListAIAgentVoiceprintsRequest
       * @return ListAIAgentVoiceprintsResponse
       */
      Models::ListAIAgentVoiceprintsResponse listAIAgentVoiceprints(const Models::ListAIAgentVoiceprintsRequest &request);

      /**
       * @summary Retrieves a list of ad insertion configurations.
       *
       * @param request ListAdInsertionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAdInsertionsResponse
       */
      Models::ListAdInsertionsResponse listAdInsertionsWithOptions(const Models::ListAdInsertionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of ad insertion configurations.
       *
       * @param request ListAdInsertionsRequest
       * @return ListAdInsertionsResponse
       */
      Models::ListAdInsertionsResponse listAdInsertions(const Models::ListAdInsertionsRequest &request);

      /**
       * @summary Retrieves alert information.
       *
       * @description Calls the ListAlerts operation to retrieve source alert information.
       *
       * @param request ListAlertsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAlertsResponse
       */
      Models::ListAlertsResponse listAlertsWithOptions(const Models::ListAlertsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves alert information.
       *
       * @description Calls the ListAlerts operation to retrieve source alert information.
       *
       * @param request ListAlertsRequest
       * @return ListAlertsResponse
       */
      Models::ListAlertsResponse listAlerts(const Models::ListAlertsRequest &request);

      /**
       * @summary Lists all tags for media assets in the public material library.
       *
       * @param request ListAllPublicMediaTagsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAllPublicMediaTagsResponse
       */
      Models::ListAllPublicMediaTagsResponse listAllPublicMediaTagsWithOptions(const Models::ListAllPublicMediaTagsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists all tags for media assets in the public material library.
       *
       * @param request ListAllPublicMediaTagsRequest
       * @return ListAllPublicMediaTagsResponse
       */
      Models::ListAllPublicMediaTagsResponse listAllPublicMediaTags(const Models::ListAllPublicMediaTagsRequest &request);

      /**
       * @summary Queries the list of digital human training tasks under your account.
       *
       * @param request ListAvatarTrainingJobsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAvatarTrainingJobsResponse
       */
      Models::ListAvatarTrainingJobsResponse listAvatarTrainingJobsWithOptions(const Models::ListAvatarTrainingJobsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of digital human training tasks under your account.
       *
       * @param request ListAvatarTrainingJobsRequest
       * @return ListAvatarTrainingJobsResponse
       */
      Models::ListAvatarTrainingJobsResponse listAvatarTrainingJobs(const Models::ListAvatarTrainingJobsRequest &request);

      /**
       * @summary Queries the details of all successfully trained digital humans under your account.
       *
       * @param request ListAvatarsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAvatarsResponse
       */
      Models::ListAvatarsResponse listAvatarsWithOptions(const Models::ListAvatarsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of all successfully trained digital humans under your account.
       *
       * @param request ListAvatarsRequest
       * @return ListAvatarsResponse
       */
      Models::ListAvatarsResponse listAvatars(const Models::ListAvatarsRequest &request);

      /**
       * @summary Lists one-click video production nodes that meet conditional requirements and supports conditional query based on node type, status, and other conditions.
       *
       * @param request ListBatchMediaProducingJobsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListBatchMediaProducingJobsResponse
       */
      Models::ListBatchMediaProducingJobsResponse listBatchMediaProducingJobsWithOptions(const Models::ListBatchMediaProducingJobsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists one-click video production nodes that meet conditional requirements and supports conditional query based on node type, status, and other conditions.
       *
       * @param request ListBatchMediaProducingJobsRequest
       * @return ListBatchMediaProducingJobsResponse
       */
      Models::ListBatchMediaProducingJobsResponse listBatchMediaProducingJobs(const Models::ListBatchMediaProducingJobsRequest &request);

      /**
       * @summary Retrieves channel alerts.
       *
       * @description Calls the ListChannelAlerts operation to retrieve the alert information of resources in a channel.
       *
       * @param request ListChannelAlertsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListChannelAlertsResponse
       */
      Models::ListChannelAlertsResponse listChannelAlertsWithOptions(const Models::ListChannelAlertsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves channel alerts.
       *
       * @description Calls the ListChannelAlerts operation to retrieve the alert information of resources in a channel.
       *
       * @param request ListChannelAlertsRequest
       * @return ListChannelAlertsResponse
       */
      Models::ListChannelAlertsResponse listChannelAlerts(const Models::ListChannelAlertsRequest &request);

      /**
       * @summary Lists the channels.
       *
       * @description Calls the ListChannels operation to list and assemble channels.
       *
       * @param request ListChannelsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListChannelsResponse
       */
      Models::ListChannelsResponse listChannelsWithOptions(const Models::ListChannelsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the channels.
       *
       * @description Calls the ListChannels operation to list and assemble channels.
       *
       * @param request ListChannelsRequest
       * @return ListChannelsResponse
       */
      Models::ListChannelsResponse listChannels(const Models::ListChannelsRequest &request);

      /**
       * @summary Retrieves a list of custom VOD media processing templates.
       *
       * @param request ListCustomTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCustomTemplatesResponse
       */
      Models::ListCustomTemplatesResponse listCustomTemplatesWithOptions(const Models::ListCustomTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of custom VOD media processing templates.
       *
       * @param request ListCustomTemplatesRequest
       * @return ListCustomTemplatesResponse
       */
      Models::ListCustomTemplatesResponse listCustomTemplates(const Models::ListCustomTemplatesRequest &request);

      /**
       * @summary Lists all voice cloning training tasks for the current user.
       *
       * @param request ListCustomizedVoiceJobsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCustomizedVoiceJobsResponse
       */
      Models::ListCustomizedVoiceJobsResponse listCustomizedVoiceJobsWithOptions(const Models::ListCustomizedVoiceJobsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists all voice cloning training tasks for the current user.
       *
       * @param request ListCustomizedVoiceJobsRequest
       * @return ListCustomizedVoiceJobsResponse
       */
      Models::ListCustomizedVoiceJobsResponse listCustomizedVoiceJobs(const Models::ListCustomizedVoiceJobsRequest &request);

      /**
       * @summary Lists all personalized voices for the current user.
       *
       * @param request ListCustomizedVoicesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCustomizedVoicesResponse
       */
      Models::ListCustomizedVoicesResponse listCustomizedVoicesWithOptions(const Models::ListCustomizedVoicesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists all personalized voices for the current user.
       *
       * @param request ListCustomizedVoicesRequest
       * @return ListCustomizedVoicesResponse
       */
      Models::ListCustomizedVoicesResponse listCustomizedVoices(const Models::ListCustomizedVoicesRequest &request);

      /**
       * @summary Queries media fingerprint libraries.
       *
       * @param request ListDNADBRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDNADBResponse
       */
      Models::ListDNADBResponse listDNADBWithOptions(const Models::ListDNADBRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries media fingerprint libraries.
       *
       * @param request ListDNADBRequest
       * @return ListDNADBResponse
       */
      Models::ListDNADBResponse listDNADB(const Models::ListDNADBRequest &request);

      /**
       * @summary Queries DNA files by calling ListDNAFiles.
       *
       * @description This operation queries the file list by DNA library ID and supports paging.
       *
       * @param request ListDNAFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDNAFilesResponse
       */
      Models::ListDNAFilesResponse listDNAFilesWithOptions(const Models::ListDNAFilesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries DNA files by calling ListDNAFiles.
       *
       * @description This operation queries the file list by DNA library ID and supports paging.
       *
       * @param request ListDNAFilesRequest
       * @return ListDNAFilesResponse
       */
      Models::ListDNAFilesResponse listDNAFiles(const Models::ListDNAFilesRequest &request);

      /**
       * @summary Retrieves a list of animated image tasks.
       *
       * @param request ListDynamicImageJobsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDynamicImageJobsResponse
       */
      Models::ListDynamicImageJobsResponse listDynamicImageJobsWithOptions(const Models::ListDynamicImageJobsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of animated image tasks.
       *
       * @param request ListDynamicImageJobsRequest
       * @return ListDynamicImageJobsResponse
       */
      Models::ListDynamicImageJobsResponse listDynamicImageJobs(const Models::ListDynamicImageJobsRequest &request);

      /**
       * @summary Lists the editing projects that meet the specified conditions and supports filtering by creation time.
       *
       * @param request ListEditingProjectsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEditingProjectsResponse
       */
      Models::ListEditingProjectsResponse listEditingProjectsWithOptions(const Models::ListEditingProjectsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the editing projects that meet the specified conditions and supports filtering by creation time.
       *
       * @param request ListEditingProjectsRequest
       * @return ListEditingProjectsResponse
       */
      Models::ListEditingProjectsResponse listEditingProjects(const Models::ListEditingProjectsRequest &request);

      /**
       * @summary Retrieves the information of all hotword libraries based on specified conditions.
       *
       * @description ## Operation description
       * - This operation queries the list of all hotword libraries created by users.
       * - You can use the `Name` parameter for fuzzy search. Pagination and time range filtering are supported.
       * - By default, the results are sorted in descending order of creation time. You can use the `SortBy` parameter to adjust the sorting method.
       * - The maximum number of records returned per request is 100. The default value is 10.
       * - You can use the `NextToken` parameter to read data in pages.
       *
       * @param request ListHotwordLibrariesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListHotwordLibrariesResponse
       */
      Models::ListHotwordLibrariesResponse listHotwordLibrariesWithOptions(const Models::ListHotwordLibrariesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the information of all hotword libraries based on specified conditions.
       *
       * @description ## Operation description
       * - This operation queries the list of all hotword libraries created by users.
       * - You can use the `Name` parameter for fuzzy search. Pagination and time range filtering are supported.
       * - By default, the results are sorted in descending order of creation time. You can use the `SortBy` parameter to adjust the sorting method.
       * - The maximum number of records returned per request is 100. The default value is 10.
       * - You can use the `NextToken` parameter to read data in pages.
       *
       * @param request ListHotwordLibrariesRequest
       * @return ListHotwordLibrariesResponse
       */
      Models::ListHotwordLibrariesResponse listHotwordLibraries(const Models::ListHotwordLibrariesRequest &request);

      /**
       * @summary Performs a paging query on the channel groups in the real-time packaging service, and supports fuzzy search and sorting by name or description.
       *
       * @description ## Request description.
       *
       * @param request ListLivePackageChannelGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLivePackageChannelGroupsResponse
       */
      Models::ListLivePackageChannelGroupsResponse listLivePackageChannelGroupsWithOptions(const Models::ListLivePackageChannelGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query on the channel groups in the real-time packaging service, and supports fuzzy search and sorting by name or description.
       *
       * @description ## Request description.
       *
       * @param request ListLivePackageChannelGroupsRequest
       * @return ListLivePackageChannelGroupsResponse
       */
      Models::ListLivePackageChannelGroupsResponse listLivePackageChannelGroups(const Models::ListLivePackageChannelGroupsRequest &request);

      /**
       * @summary Queries the list of real-time packaging channels by channel group and keyword, with support for pagination and sorting.
       *
       * @description ## Operation description
       * This operation allows you to query the list of real-time packaging channels based on the specified **GroupName** and an optional **Keyword**. The results can be sorted in ascending or descending order by creation time, and paged query is supported to facilitate management and retrieve a large amount of channel information.
       * - **GroupName** is required and specifies the channel group to which the channels belong.
       * - **Keyword** supports fuzzy match for channel names or descriptions, which helps quickly filter the required channels.
       * - The **PageNo** and **PageSize** parameters help control the paging of returned results, facilitating batch data processing.
       * - The **SortBy** parameter allows you to customize the sorting order of the results. The default value is descending order.
       * Check the returned **RequestId** for subsequent troubleshooting, and pay attention to **TotalCount** to understand the total number of channels that meet the conditional requirements.
       *
       * @param request ListLivePackageChannelsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLivePackageChannelsResponse
       */
      Models::ListLivePackageChannelsResponse listLivePackageChannelsWithOptions(const Models::ListLivePackageChannelsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of real-time packaging channels by channel group and keyword, with support for pagination and sorting.
       *
       * @description ## Operation description
       * This operation allows you to query the list of real-time packaging channels based on the specified **GroupName** and an optional **Keyword**. The results can be sorted in ascending or descending order by creation time, and paged query is supported to facilitate management and retrieve a large amount of channel information.
       * - **GroupName** is required and specifies the channel group to which the channels belong.
       * - **Keyword** supports fuzzy match for channel names or descriptions, which helps quickly filter the required channels.
       * - The **PageNo** and **PageSize** parameters help control the paging of returned results, facilitating batch data processing.
       * - The **SortBy** parameter allows you to customize the sorting order of the results. The default value is descending order.
       * Check the returned **RequestId** for subsequent troubleshooting, and pay attention to **TotalCount** to understand the total number of channels that meet the conditional requirements.
       *
       * @param request ListLivePackageChannelsRequest
       * @return ListLivePackageChannelsResponse
       */
      Models::ListLivePackageChannelsResponse listLivePackageChannels(const Models::ListLivePackageChannelsRequest &request);

      /**
       * @summary Queries the origin endpoints for live packaging by channel group and channel name, with support for pagination and sorting.
       *
       * @description ## Request description
       * This operation allows you to query the origin endpoints in the real-time packaging service based on a specified channel. The response includes detailed configuration information about the origin endpoints, such as the access URL, protocol type, and security policy. In addition, paging and sorting by creation time are supported.
       *
       * @param request ListLivePackageOriginEndpointsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLivePackageOriginEndpointsResponse
       */
      Models::ListLivePackageOriginEndpointsResponse listLivePackageOriginEndpointsWithOptions(const Models::ListLivePackageOriginEndpointsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the origin endpoints for live packaging by channel group and channel name, with support for pagination and sorting.
       *
       * @description ## Request description
       * This operation allows you to query the origin endpoints in the real-time packaging service based on a specified channel. The response includes detailed configuration information about the origin endpoints, such as the access URL, protocol type, and security policy. In addition, paging and sorting by creation time are supported.
       *
       * @param request ListLivePackageOriginEndpointsRequest
       * @return ListLivePackageOriginEndpointsResponse
       */
      Models::ListLivePackageOriginEndpointsResponse listLivePackageOriginEndpoints(const Models::ListLivePackageOriginEndpointsRequest &request);

      /**
       * @summary Queries all recording index files in the specified period of time.
       *
       * @param request ListLiveRecordFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLiveRecordFilesResponse
       */
      Models::ListLiveRecordFilesResponse listLiveRecordFilesWithOptions(const Models::ListLiveRecordFilesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all recording index files in the specified period of time.
       *
       * @param request ListLiveRecordFilesRequest
       * @return ListLiveRecordFilesResponse
       */
      Models::ListLiveRecordFilesResponse listLiveRecordFiles(const Models::ListLiveRecordFilesRequest &request);

      /**
       * @summary Queries a paginated list of real-time recording jobs.
       *
       * @param request ListLiveRecordJobsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLiveRecordJobsResponse
       */
      Models::ListLiveRecordJobsResponse listLiveRecordJobsWithOptions(const Models::ListLiveRecordJobsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a paginated list of real-time recording jobs.
       *
       * @param request ListLiveRecordJobsRequest
       * @return ListLiveRecordJobsResponse
       */
      Models::ListLiveRecordJobsResponse listLiveRecordJobs(const Models::ListLiveRecordJobsRequest &request);

      /**
       * @summary Queries live recording templates.
       *
       * @param request ListLiveRecordTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLiveRecordTemplatesResponse
       */
      Models::ListLiveRecordTemplatesResponse listLiveRecordTemplatesWithOptions(const Models::ListLiveRecordTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries live recording templates.
       *
       * @param request ListLiveRecordTemplatesRequest
       * @return ListLiveRecordTemplatesResponse
       */
      Models::ListLiveRecordTemplatesResponse listLiveRecordTemplates(const Models::ListLiveRecordTemplatesRequest &request);

      /**
       * @summary Queries a paginated list of live snapshot files.
       *
       * @param request ListLiveSnapshotFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLiveSnapshotFilesResponse
       */
      Models::ListLiveSnapshotFilesResponse listLiveSnapshotFilesWithOptions(const Models::ListLiveSnapshotFilesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a paginated list of live snapshot files.
       *
       * @param request ListLiveSnapshotFilesRequest
       * @return ListLiveSnapshotFilesResponse
       */
      Models::ListLiveSnapshotFilesResponse listLiveSnapshotFiles(const Models::ListLiveSnapshotFilesRequest &request);

      /**
       * @summary Queries a paginated list of real-time snapshot jobs.
       *
       * @param request ListLiveSnapshotJobsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLiveSnapshotJobsResponse
       */
      Models::ListLiveSnapshotJobsResponse listLiveSnapshotJobsWithOptions(const Models::ListLiveSnapshotJobsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a paginated list of real-time snapshot jobs.
       *
       * @param request ListLiveSnapshotJobsRequest
       * @return ListLiveSnapshotJobsResponse
       */
      Models::ListLiveSnapshotJobsResponse listLiveSnapshotJobs(const Models::ListLiveSnapshotJobsRequest &request);

      /**
       * @summary Queries a list of live snapshot templates. Pagination is supported.
       *
       * @param request ListLiveSnapshotTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLiveSnapshotTemplatesResponse
       */
      Models::ListLiveSnapshotTemplatesResponse listLiveSnapshotTemplatesWithOptions(const Models::ListLiveSnapshotTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of live snapshot templates. Pagination is supported.
       *
       * @param request ListLiveSnapshotTemplatesRequest
       * @return ListLiveSnapshotTemplatesResponse
       */
      Models::ListLiveSnapshotTemplatesResponse listLiveSnapshotTemplates(const Models::ListLiveSnapshotTemplatesRequest &request);

      /**
       * @summary Queries a list of real-time media transcoding jobs.
       *
       * @param request ListLiveTranscodeJobsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLiveTranscodeJobsResponse
       */
      Models::ListLiveTranscodeJobsResponse listLiveTranscodeJobsWithOptions(const Models::ListLiveTranscodeJobsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of real-time media transcoding jobs.
       *
       * @param request ListLiveTranscodeJobsRequest
       * @return ListLiveTranscodeJobsResponse
       */
      Models::ListLiveTranscodeJobsResponse listLiveTranscodeJobs(const Models::ListLiveTranscodeJobsRequest &request);

      /**
       * @summary Queries real-time media transcoding templates.
       *
       * @param request ListLiveTranscodeTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLiveTranscodeTemplatesResponse
       */
      Models::ListLiveTranscodeTemplatesResponse listLiveTranscodeTemplatesWithOptions(const Models::ListLiveTranscodeTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries real-time media transcoding templates.
       *
       * @param request ListLiveTranscodeTemplatesRequest
       * @return ListLiveTranscodeTemplatesResponse
       */
      Models::ListLiveTranscodeTemplatesResponse listLiveTranscodeTemplates(const Models::ListLiveTranscodeTemplatesRequest &request);

      /**
       * @summary Queries the basic information of all media assets that match the specified parameters.
       *
       * @description - If the includeFileBasicInfo field is set to true, the basic information of the source file, such as the duration and file size, is also returned.
       * - A maximum of 100 matching records are returned.
       * - All matching media assets must exactly match all non-empty fields. The fields that support exact match include the media type, source, business type, category, and resource status of the media asset.
       * - If all information cannot be returned at a time, you can use nextToken to query the next page.
       *
       * @param request ListMediaBasicInfosRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMediaBasicInfosResponse
       */
      Models::ListMediaBasicInfosResponse listMediaBasicInfosWithOptions(const Models::ListMediaBasicInfosRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the basic information of all media assets that match the specified parameters.
       *
       * @description - If the includeFileBasicInfo field is set to true, the basic information of the source file, such as the duration and file size, is also returned.
       * - A maximum of 100 matching records are returned.
       * - All matching media assets must exactly match all non-empty fields. The fields that support exact match include the media type, source, business type, category, and resource status of the media asset.
       * - If all information cannot be returned at a time, you can use nextToken to query the next page.
       *
       * @param request ListMediaBasicInfosRequest
       * @return ListMediaBasicInfosResponse
       */
      Models::ListMediaBasicInfosResponse listMediaBasicInfos(const Models::ListMediaBasicInfosRequest &request);

      /**
       * @summary Queries a list of media conversion jobs.
       *
       * @param request ListMediaConvertJobsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMediaConvertJobsResponse
       */
      Models::ListMediaConvertJobsResponse listMediaConvertJobsWithOptions(const Models::ListMediaConvertJobsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of media conversion jobs.
       *
       * @param request ListMediaConvertJobsRequest
       * @return ListMediaConvertJobsResponse
       */
      Models::ListMediaConvertJobsResponse listMediaConvertJobs(const Models::ListMediaConvertJobsRequest &request);

      /**
       * @summary Queries the list of media information jobs.
       *
       * @param request ListMediaInfoJobsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMediaInfoJobsResponse
       */
      Models::ListMediaInfoJobsResponse listMediaInfoJobsWithOptions(const Models::ListMediaInfoJobsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of media information jobs.
       *
       * @param request ListMediaInfoJobsRequest
       * @return ListMediaInfoJobsResponse
       */
      Models::ListMediaInfoJobsResponse listMediaInfoJobs(const Models::ListMediaInfoJobsRequest &request);

      /**
       * @summary Queries a list of media live channels.
       *
       * @description - Call this operation to query a list of media live channels.
       * ## QPS limits
       * The queries per second (QPS) limit per user is 50. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param request ListMediaLiveChannelsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMediaLiveChannelsResponse
       */
      Models::ListMediaLiveChannelsResponse listMediaLiveChannelsWithOptions(const Models::ListMediaLiveChannelsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of media live channels.
       *
       * @description - Call this operation to query a list of media live channels.
       * ## QPS limits
       * The queries per second (QPS) limit per user is 50. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param request ListMediaLiveChannelsRequest
       * @return ListMediaLiveChannelsResponse
       */
      Models::ListMediaLiveChannelsResponse listMediaLiveChannels(const Models::ListMediaLiveChannelsRequest &request);

      /**
       * @summary Queries the security groups in MediaLive.
       *
       * @description ## QPS limit
       * This operation can be called up to 50 times per second for each Alibaba Cloud account. Requests that exceed this limit are dropped and you may experience service interruptions. We recommend that you take note of this limit when you call this operation.
       *
       * @param request ListMediaLiveInputSecurityGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMediaLiveInputSecurityGroupsResponse
       */
      Models::ListMediaLiveInputSecurityGroupsResponse listMediaLiveInputSecurityGroupsWithOptions(const Models::ListMediaLiveInputSecurityGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the security groups in MediaLive.
       *
       * @description ## QPS limit
       * This operation can be called up to 50 times per second for each Alibaba Cloud account. Requests that exceed this limit are dropped and you may experience service interruptions. We recommend that you take note of this limit when you call this operation.
       *
       * @param request ListMediaLiveInputSecurityGroupsRequest
       * @return ListMediaLiveInputSecurityGroupsResponse
       */
      Models::ListMediaLiveInputSecurityGroupsResponse listMediaLiveInputSecurityGroups(const Models::ListMediaLiveInputSecurityGroupsRequest &request);

      /**
       * @summary Query the list of media live inputs.
       *
       * @description - You can invoke this API to query the list of media live inputs.
       * ## QPS Limit
       * The queries per second (QPS) limit for this API is 50 requests per second per user. If the limit is exceeded, API calls will be subject to rate limiting, which may impact your business. Please invoke the API appropriately.
       *
       * @param request ListMediaLiveInputsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMediaLiveInputsResponse
       */
      Models::ListMediaLiveInputsResponse listMediaLiveInputsWithOptions(const Models::ListMediaLiveInputsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query the list of media live inputs.
       *
       * @description - You can invoke this API to query the list of media live inputs.
       * ## QPS Limit
       * The queries per second (QPS) limit for this API is 50 requests per second per user. If the limit is exceeded, API calls will be subject to rate limiting, which may impact your business. Please invoke the API appropriately.
       *
       * @param request ListMediaLiveInputsRequest
       * @return ListMediaLiveInputsResponse
       */
      Models::ListMediaLiveInputsResponse listMediaLiveInputs(const Models::ListMediaLiveInputsRequest &request);

      /**
       * @summary Lists all mark information of a media asset.
       *
       * @param request ListMediaMarksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMediaMarksResponse
       */
      Models::ListMediaMarksResponse listMediaMarksWithOptions(const Models::ListMediaMarksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists all mark information of a media asset.
       *
       * @param request ListMediaMarksRequest
       * @return ListMediaMarksResponse
       */
      Models::ListMediaMarksResponse listMediaMarks(const Models::ListMediaMarksRequest &request);

      /**
       * @summary Queries a list of media editing and production jobs that meet the specified conditions. You can query the jobs based on the job state and type.
       *
       * @param request ListMediaProducingJobsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMediaProducingJobsResponse
       */
      Models::ListMediaProducingJobsResponse listMediaProducingJobsWithOptions(const Models::ListMediaProducingJobsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of media editing and production jobs that meet the specified conditions. You can query the jobs based on the job state and type.
       *
       * @param request ListMediaProducingJobsRequest
       * @return ListMediaProducingJobsResponse
       */
      Models::ListMediaProducingJobsResponse listMediaProducingJobs(const Models::ListMediaProducingJobsRequest &request);

      /**
       * @summary Queries the list of packaging jobs.
       *
       * @param request ListPackageJobsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPackageJobsResponse
       */
      Models::ListPackageJobsResponse listPackageJobsWithOptions(const Models::ListPackageJobsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of packaging jobs.
       *
       * @param request ListPackageJobsRequest
       * @return ListPackageJobsResponse
       */
      Models::ListPackageJobsResponse listPackageJobs(const Models::ListPackageJobsRequest &request);

      /**
       * @summary Queries the list of pipelines.
       *
       * @param request ListPipelinesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPipelinesResponse
       */
      Models::ListPipelinesResponse listPipelinesWithOptions(const Models::ListPipelinesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of pipelines.
       *
       * @param request ListPipelinesRequest
       * @return ListPipelinesResponse
       */
      Models::ListPipelinesResponse listPipelines(const Models::ListPipelinesRequest &request);

      /**
       * @summary Lists programs.
       *
       * @param request ListProgramsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListProgramsResponse
       */
      Models::ListProgramsResponse listProgramsWithOptions(const Models::ListProgramsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists programs.
       *
       * @param request ListProgramsRequest
       * @return ListProgramsResponse
       */
      Models::ListProgramsResponse listPrograms(const Models::ListProgramsRequest &request);

      /**
       * @summary Lists the basic information of up to 100 media assets in the public material library that meet the specified conditions.
       *
       * @param request ListPublicMediaBasicInfosRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPublicMediaBasicInfosResponse
       */
      Models::ListPublicMediaBasicInfosResponse listPublicMediaBasicInfosWithOptions(const Models::ListPublicMediaBasicInfosRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the basic information of up to 100 media assets in the public material library that meet the specified conditions.
       *
       * @param request ListPublicMediaBasicInfosRequest
       * @return ListPublicMediaBasicInfosResponse
       */
      Models::ListPublicMediaBasicInfosResponse listPublicMediaBasicInfos(const Models::ListPublicMediaBasicInfosRequest &request);

      /**
       * @summary Performs a paged query to retrieve all entity information in a specified recognition library by using paging.
       *
       * @description - This API operation is currently supported only in the China (Beijing), China (Shanghai), China (Hangzhou), and China (Shenzhen) regions.
       * - The queries per second (QPS) limit per user is 50. If you exceed the limit, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListRecognitionEntitiesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRecognitionEntitiesResponse
       */
      Models::ListRecognitionEntitiesResponse listRecognitionEntitiesWithOptions(const Models::ListRecognitionEntitiesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query to retrieve all entity information in a specified recognition library by using paging.
       *
       * @description - This API operation is currently supported only in the China (Beijing), China (Shanghai), China (Hangzhou), and China (Shenzhen) regions.
       * - The queries per second (QPS) limit per user is 50. If you exceed the limit, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListRecognitionEntitiesRequest
       * @return ListRecognitionEntitiesResponse
       */
      Models::ListRecognitionEntitiesResponse listRecognitionEntities(const Models::ListRecognitionEntitiesRequest &request);

      /**
       * @summary Queries all custom recognition library information of the current user by paging.
       *
       * @description - This API operation currently supports the China (Beijing), China (Shanghai), China (Hangzhou), and China (Shenzhen) regions. Other regions are not supported.
       * - The queries per second (QPS) limit for a single user is 50. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation properly. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListRecognitionLibsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRecognitionLibsResponse
       */
      Models::ListRecognitionLibsResponse listRecognitionLibsWithOptions(const Models::ListRecognitionLibsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all custom recognition library information of the current user by paging.
       *
       * @description - This API operation currently supports the China (Beijing), China (Shanghai), China (Hangzhou), and China (Shenzhen) regions. Other regions are not supported.
       * - The queries per second (QPS) limit for a single user is 50. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation properly. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListRecognitionLibsRequest
       * @return ListRecognitionLibsResponse
       */
      Models::ListRecognitionLibsResponse listRecognitionLibs(const Models::ListRecognitionLibsRequest &request);

      /**
       * @summary Queries all recognition samples of a specified entity by using paging.
       *
       * @description - This API operation is currently available in the China (Beijing), China (Shanghai), China (Hangzhou), and China (Shenzhen) regions. Other regions are not supported.
       * - The queries per second (QPS) limit per user is 50. If this limit is exceeded, API calls are throttled, which may affect your services. Call the API operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListRecognitionSamplesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRecognitionSamplesResponse
       */
      Models::ListRecognitionSamplesResponse listRecognitionSamplesWithOptions(const Models::ListRecognitionSamplesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all recognition samples of a specified entity by using paging.
       *
       * @description - This API operation is currently available in the China (Beijing), China (Shanghai), China (Hangzhou), and China (Shenzhen) regions. Other regions are not supported.
       * - The queries per second (QPS) limit per user is 50. If this limit is exceeded, API calls are throttled, which may affect your services. Call the API operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
       *
       * @param request ListRecognitionSamplesRequest
       * @return ListRecognitionSamplesResponse
       */
      Models::ListRecognitionSamplesResponse listRecognitionSamples(const Models::ListRecognitionSamplesRequest &request);

      /**
       * @summary Retrieves the program schedule.
       *
       * @description Calls the ListSchedules operation to retrieve the program schedule.
       *
       * @param request ListSchedulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSchedulesResponse
       */
      Models::ListSchedulesResponse listSchedulesWithOptions(const Models::ListSchedulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the program schedule.
       *
       * @description Calls the ListSchedules operation to retrieve the program schedule.
       *
       * @param request ListSchedulesRequest
       * @return ListSchedulesResponse
       */
      Models::ListSchedulesResponse listSchedules(const Models::ListSchedulesRequest &request);

      /**
       * @summary Queries the search library list by paging and returns the name, status, configuration, and index information of each search library.
       *
       * @param request ListSearchLibRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSearchLibResponse
       */
      Models::ListSearchLibResponse listSearchLibWithOptions(const Models::ListSearchLibRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the search library list by paging and returns the name, status, configuration, and index information of each search library.
       *
       * @param request ListSearchLibRequest
       * @return ListSearchLibResponse
       */
      Models::ListSearchLibResponse listSearchLib(const Models::ListSearchLibRequest &request);

      /**
       * @summary Queries a list of intelligent jobs based on specified parameters.
       *
       * @param request ListSmartJobsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSmartJobsResponse
       */
      Models::ListSmartJobsResponse listSmartJobsWithOptions(const Models::ListSmartJobsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of intelligent jobs based on specified parameters.
       *
       * @param request ListSmartJobsRequest
       * @return ListSmartJobsResponse
       */
      Models::ListSmartJobsResponse listSmartJobs(const Models::ListSmartJobsRequest &request);

      /**
       * @summary Retrieves a list of system digital humans and supports paging.
       *
       * @param request ListSmartSysAvatarModelsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSmartSysAvatarModelsResponse
       */
      Models::ListSmartSysAvatarModelsResponse listSmartSysAvatarModelsWithOptions(const Models::ListSmartSysAvatarModelsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of system digital humans and supports paging.
       *
       * @param request ListSmartSysAvatarModelsRequest
       * @return ListSmartSysAvatarModelsResponse
       */
      Models::ListSmartSysAvatarModelsResponse listSmartSysAvatarModels(const Models::ListSmartSysAvatarModelsRequest &request);

      /**
       * @summary Lists intelligent speech voice information, including voice names, genders, and sample audio. The list is grouped by scenario.
       *
       * @param request ListSmartVoiceGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSmartVoiceGroupsResponse
       */
      Models::ListSmartVoiceGroupsResponse listSmartVoiceGroupsWithOptions(const Models::ListSmartVoiceGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists intelligent speech voice information, including voice names, genders, and sample audio. The list is grouped by scenario.
       *
       * @param request ListSmartVoiceGroupsRequest
       * @return ListSmartVoiceGroupsResponse
       */
      Models::ListSmartVoiceGroupsResponse listSmartVoiceGroups(const Models::ListSmartVoiceGroupsRequest &request);

      /**
       * @summary Retrieves a list of snapshot jobs.
       *
       * @param request ListSnapshotJobsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSnapshotJobsResponse
       */
      Models::ListSnapshotJobsResponse listSnapshotJobsWithOptions(const Models::ListSnapshotJobsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of snapshot jobs.
       *
       * @param request ListSnapshotJobsRequest
       * @return ListSnapshotJobsResponse
       */
      Models::ListSnapshotJobsResponse listSnapshotJobs(const Models::ListSnapshotJobsRequest &request);

      /**
       * @summary Lists source locations.
       *
       * @param request ListSourceLocationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSourceLocationsResponse
       */
      Models::ListSourceLocationsResponse listSourceLocationsWithOptions(const Models::ListSourceLocationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists source locations.
       *
       * @param request ListSourceLocationsRequest
       * @return ListSourceLocationsResponse
       */
      Models::ListSourceLocationsResponse listSourceLocations(const Models::ListSourceLocationsRequest &request);

      /**
       * @summary Lists sources in MediaWeaver.
       *
       * @param request ListSourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSourcesResponse
       */
      Models::ListSourcesResponse listSourcesWithOptions(const Models::ListSourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists sources in MediaWeaver.
       *
       * @param request ListSourcesRequest
       * @return ListSourcesResponse
       */
      Models::ListSourcesResponse listSources(const Models::ListSourcesRequest &request);

      /**
       * @summary Queries a list of system templates.
       *
       * @description Template types:
       * 1. 1: transcoding template.
       * 2. 2: snapshot template.
       * 3. 3: animated image template.
       * 4. 4\\. image watermark template.
       * 5. 5: text watermark template.
       * 6. 6: subtitle template.
       * 7. 7: AI-assisted content moderation template.
       * 8. 8: AI-assisted intelligent thumbnail template.
       * 9. 9: AI-assisted intelligent erasure template.
       * Subtypes of transcoding templates:
       * 1. 1 (Normal): regular template.
       * 2. 2 (AudioTranscode): audio transcoding template.
       * 3. 3 (Remux): container format conversion template.
       * 4. 4 (NarrowBandV1): Narrowband HD 1.0 template.
       * 5. 5 (NarrowBandV2): Narrowband HD 2.0 template.
       * Subtypes of snapshot templates:
       * 1. 1 (Normal): regular template.
       * 2. 2 (Sprite): sprite template.
       * 3. 3 (WebVtt): WebVTT template.
       * Subtypes of AI-assisted content moderation templates:
       * 1. 1 (Video): video moderation template.
       * 2. 2 (Audio): audio moderation template.
       * 3. 3 (Image): image moderation template.
       * Subtypes of AI-assisted intelligent erasure templates:
       * 1. 1 (VideoDelogo): logo erasure template.
       * 2. 2 (VideoDetext): subtitle erasure template.
       *
       * @param request ListSystemTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSystemTemplatesResponse
       */
      Models::ListSystemTemplatesResponse listSystemTemplatesWithOptions(const Models::ListSystemTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of system templates.
       *
       * @description Template types:
       * 1. 1: transcoding template.
       * 2. 2: snapshot template.
       * 3. 3: animated image template.
       * 4. 4\\. image watermark template.
       * 5. 5: text watermark template.
       * 6. 6: subtitle template.
       * 7. 7: AI-assisted content moderation template.
       * 8. 8: AI-assisted intelligent thumbnail template.
       * 9. 9: AI-assisted intelligent erasure template.
       * Subtypes of transcoding templates:
       * 1. 1 (Normal): regular template.
       * 2. 2 (AudioTranscode): audio transcoding template.
       * 3. 3 (Remux): container format conversion template.
       * 4. 4 (NarrowBandV1): Narrowband HD 1.0 template.
       * 5. 5 (NarrowBandV2): Narrowband HD 2.0 template.
       * Subtypes of snapshot templates:
       * 1. 1 (Normal): regular template.
       * 2. 2 (Sprite): sprite template.
       * 3. 3 (WebVtt): WebVTT template.
       * Subtypes of AI-assisted content moderation templates:
       * 1. 1 (Video): video moderation template.
       * 2. 2 (Audio): audio moderation template.
       * 3. 3 (Image): image moderation template.
       * Subtypes of AI-assisted intelligent erasure templates:
       * 1. 1 (VideoDelogo): logo erasure template.
       * 2. 2 (VideoDetext): subtitle erasure template.
       *
       * @param request ListSystemTemplatesRequest
       * @return ListSystemTemplatesResponse
       */
      Models::ListSystemTemplatesResponse listSystemTemplates(const Models::ListSystemTemplatesRequest &request);

      /**
       * @summary Lists templates that meet specified conditions. You can query templates by status, creation source, and other information.
       *
       * @description Template Factory encapsulates editing and synthesis timelines. You can define commonly used timelines as templates. When similar requirements arise, you only need to pass key parameters and media assets to produce videos.
       * - To use standard templates, refer to [Quick start for standard templates](https://help.aliyun.com/document_detail/270942.html).
       * - To use advanced templates, refer to [Create and use advanced templates](https://help.aliyun.com/document_detail/291418.html).
       *
       * @param request ListTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTemplatesResponse
       */
      Models::ListTemplatesResponse listTemplatesWithOptions(const Models::ListTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists templates that meet specified conditions. You can query templates by status, creation source, and other information.
       *
       * @description Template Factory encapsulates editing and synthesis timelines. You can define commonly used timelines as templates. When similar requirements arise, you only need to pass key parameters and media assets to produce videos.
       * - To use standard templates, refer to [Quick start for standard templates](https://help.aliyun.com/document_detail/270942.html).
       * - To use advanced templates, refer to [Create and use advanced templates](https://help.aliyun.com/document_detail/291418.html).
       *
       * @param request ListTemplatesRequest
       * @return ListTemplatesResponse
       */
      Models::ListTemplatesResponse listTemplates(const Models::ListTemplatesRequest &request);

      /**
       * @summary Queries a list of transcoding jobs for media files.
       *
       * @param request ListTranscodeJobsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTranscodeJobsResponse
       */
      Models::ListTranscodeJobsResponse listTranscodeJobsWithOptions(const Models::ListTranscodeJobsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of transcoding jobs for media files.
       *
       * @param request ListTranscodeJobsRequest
       * @return ListTranscodeJobsResponse
       */
      Models::ListTranscodeJobsResponse listTranscodeJobs(const Models::ListTranscodeJobsRequest &request);

      /**
       * @summary Lists VOD packaging assets.
       *
       * @param request ListVodPackagingAssetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListVodPackagingAssetsResponse
       */
      Models::ListVodPackagingAssetsResponse listVodPackagingAssetsWithOptions(const Models::ListVodPackagingAssetsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists VOD packaging assets.
       *
       * @param request ListVodPackagingAssetsRequest
       * @return ListVodPackagingAssetsResponse
       */
      Models::ListVodPackagingAssetsResponse listVodPackagingAssets(const Models::ListVodPackagingAssetsRequest &request);

      /**
       * @summary Lists the video-on-demand packaging configurations.
       *
       * @param request ListVodPackagingConfigurationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListVodPackagingConfigurationsResponse
       */
      Models::ListVodPackagingConfigurationsResponse listVodPackagingConfigurationsWithOptions(const Models::ListVodPackagingConfigurationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the video-on-demand packaging configurations.
       *
       * @param request ListVodPackagingConfigurationsRequest
       * @return ListVodPackagingConfigurationsResponse
       */
      Models::ListVodPackagingConfigurationsResponse listVodPackagingConfigurations(const Models::ListVodPackagingConfigurationsRequest &request);

      /**
       * @summary Lists VOD packaging groups.
       *
       * @param request ListVodPackagingGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListVodPackagingGroupsResponse
       */
      Models::ListVodPackagingGroupsResponse listVodPackagingGroupsWithOptions(const Models::ListVodPackagingGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists VOD packaging groups.
       *
       * @param request ListVodPackagingGroupsRequest
       * @return ListVodPackagingGroupsResponse
       */
      Models::ListVodPackagingGroupsResponse listVodPackagingGroups(const Models::ListVodPackagingGroupsRequest &request);

      /**
       * @summary Lists workflow task instances.
       *
       * @description This operation returns only the instances executed within the last 90 days.
       *
       * @param request ListWorkflowTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListWorkflowTasksResponse
       */
      Models::ListWorkflowTasksResponse listWorkflowTasksWithOptions(const Models::ListWorkflowTasksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists workflow task instances.
       *
       * @description This operation returns only the instances executed within the last 90 days.
       *
       * @param request ListWorkflowTasksRequest
       * @return ListWorkflowTasksResponse
       */
      Models::ListWorkflowTasksResponse listWorkflowTasks(const Models::ListWorkflowTasksRequest &request);

      /**
       * @summary Retrieves the list of folders.
       *
       * @param request ListYikeAssetFoldersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListYikeAssetFoldersResponse
       */
      Models::ListYikeAssetFoldersResponse listYikeAssetFoldersWithOptions(const Models::ListYikeAssetFoldersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of folders.
       *
       * @param request ListYikeAssetFoldersRequest
       * @return ListYikeAssetFoldersResponse
       */
      Models::ListYikeAssetFoldersResponse listYikeAssetFolders(const Models::ListYikeAssetFoldersRequest &request);

      /**
       * @summary Retrieves a list of projects.
       *
       * @param request ListYikeProductionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListYikeProductionsResponse
       */
      Models::ListYikeProductionsResponse listYikeProductionsWithOptions(const Models::ListYikeProductionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of projects.
       *
       * @param request ListYikeProductionsRequest
       * @return ListYikeProductionsResponse
       */
      Models::ListYikeProductionsResponse listYikeProductions(const Models::ListYikeProductionsRequest &request);

      /**
       * @summary Enables input dual-stream disaster recovery for a MediaConnect instance.
       *
       * @description - Add an input before calling this operation to enable dual-stream disaster recovery.
       * - After you enable dual-stream disaster recovery, you can add another input. The input types of the two inputs must be the same.
       *
       * @param request OpenMediaConnectFlowFailoverRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OpenMediaConnectFlowFailoverResponse
       */
      Models::OpenMediaConnectFlowFailoverResponse openMediaConnectFlowFailoverWithOptions(const Models::OpenMediaConnectFlowFailoverRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables input dual-stream disaster recovery for a MediaConnect instance.
       *
       * @description - Add an input before calling this operation to enable dual-stream disaster recovery.
       * - After you enable dual-stream disaster recovery, you can add another input. The input types of the two inputs must be the same.
       *
       * @param request OpenMediaConnectFlowFailoverRequest
       * @return OpenMediaConnectFlowFailoverResponse
       */
      Models::OpenMediaConnectFlowFailoverResponse openMediaConnectFlowFailover(const Models::OpenMediaConnectFlowFailoverRequest &request);

      /**
       * @summary Validates the parameters of an application.
       *
       * @param request PrecheckYikeAIAppJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PrecheckYikeAIAppJobResponse
       */
      Models::PrecheckYikeAIAppJobResponse precheckYikeAIAppJobWithOptions(const Models::PrecheckYikeAIAppJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Validates the parameters of an application.
       *
       * @param request PrecheckYikeAIAppJobRequest
       * @return PrecheckYikeAIAppJobResponse
       */
      Models::PrecheckYikeAIAppJobResponse precheckYikeAIAppJob(const Models::PrecheckYikeAIAppJobRequest &request);

      /**
       * @summary Queries copyright watermark extraction jobs.
       *
       * @param request QueryCopyrightExtractJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryCopyrightExtractJobResponse
       */
      Models::QueryCopyrightExtractJobResponse queryCopyrightExtractJobWithOptions(const Models::QueryCopyrightExtractJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries copyright watermark extraction jobs.
       *
       * @param request QueryCopyrightExtractJobRequest
       * @return QueryCopyrightExtractJobResponse
       */
      Models::QueryCopyrightExtractJobResponse queryCopyrightExtractJob(const Models::QueryCopyrightExtractJobRequest &request);

      /**
       * @summary Queries copyright watermarking jobs.
       *
       * @description - This operation is supported only in the China (Shanghai) and China (Beijing) regions.
       *
       * @param request QueryCopyrightJobListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryCopyrightJobListResponse
       */
      Models::QueryCopyrightJobListResponse queryCopyrightJobListWithOptions(const Models::QueryCopyrightJobListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries copyright watermarking jobs.
       *
       * @description - This operation is supported only in the China (Shanghai) and China (Beijing) regions.
       *
       * @param request QueryCopyrightJobListRequest
       * @return QueryCopyrightJobListResponse
       */
      Models::QueryCopyrightJobListResponse queryCopyrightJobList(const Models::QueryCopyrightJobListRequest &request);

      /**
       * @summary Queries DNA jobs.
       *
       * @param request QueryDNAJobListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDNAJobListResponse
       */
      Models::QueryDNAJobListResponse queryDNAJobListWithOptions(const Models::QueryDNAJobListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries DNA jobs.
       *
       * @param request QueryDNAJobListRequest
       * @return QueryDNAJobListResponse
       */
      Models::QueryDNAJobListResponse queryDNAJobList(const Models::QueryDNAJobListRequest &request);

      /**
       * @summary Queries the status and results of an intelligent production job.
       *
       * @param request QueryIProductionJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryIProductionJobResponse
       */
      Models::QueryIProductionJobResponse queryIProductionJobWithOptions(const Models::QueryIProductionJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status and results of an intelligent production job.
       *
       * @param request QueryIProductionJobRequest
       * @return QueryIProductionJobResponse
       */
      Models::QueryIProductionJobResponse queryIProductionJob(const Models::QueryIProductionJobRequest &request);

      /**
       * @summary Queries the IPC usage.
       *
       * @param request QueryIpcQuotaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryIpcQuotaResponse
       */
      Models::QueryIpcQuotaResponse queryIpcQuotaWithOptions(const Models::QueryIpcQuotaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the IPC usage.
       *
       * @param request QueryIpcQuotaRequest
       * @return QueryIpcQuotaResponse
       */
      Models::QueryIpcQuotaResponse queryIpcQuota(const Models::QueryIpcQuotaRequest &request);

      /**
       * @summary Queries the details of a content moderation job.
       *
       * @description In the content moderation results, the video section forms a timeline sorted by time in ascending order. If the video is very long, the query returns the first page of information by default. To query the full results of the video section in detail, you can call this operation separately.
       *
       * @param request QueryMediaCensorJobDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryMediaCensorJobDetailResponse
       */
      Models::QueryMediaCensorJobDetailResponse queryMediaCensorJobDetailWithOptions(const Models::QueryMediaCensorJobDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a content moderation job.
       *
       * @description In the content moderation results, the video section forms a timeline sorted by time in ascending order. If the video is very long, the query returns the first page of information by default. To query the full results of the video section in detail, you can call this operation separately.
       *
       * @param request QueryMediaCensorJobDetailRequest
       * @return QueryMediaCensorJobDetailResponse
       */
      Models::QueryMediaCensorJobDetailResponse queryMediaCensorJobDetail(const Models::QueryMediaCensorJobDetailRequest &request);

      /**
       * @summary Queries a list of content moderation jobs.
       *
       * @description Query only the content moderation jobs within the most recent three months.
       *
       * @param request QueryMediaCensorJobListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryMediaCensorJobListResponse
       */
      Models::QueryMediaCensorJobListResponse queryMediaCensorJobListWithOptions(const Models::QueryMediaCensorJobListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of content moderation jobs.
       *
       * @description Query only the content moderation jobs within the most recent three months.
       *
       * @param request QueryMediaCensorJobListRequest
       * @return QueryMediaCensorJobListResponse
       */
      Models::QueryMediaCensorJobListResponse queryMediaCensorJobList(const Models::QueryMediaCensorJobListRequest &request);

      /**
       * @summary Queries the index task information of a specified media asset and returns the processing status, submission time, and completion time of various index tasks.
       *
       * @param request QueryMediaIndexJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryMediaIndexJobResponse
       */
      Models::QueryMediaIndexJobResponse queryMediaIndexJobWithOptions(const Models::QueryMediaIndexJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the index task information of a specified media asset and returns the processing status, submission time, and completion time of various index tasks.
       *
       * @param request QueryMediaIndexJobRequest
       * @return QueryMediaIndexJobResponse
       */
      Models::QueryMediaIndexJobResponse queryMediaIndexJob(const Models::QueryMediaIndexJobRequest &request);

      /**
       * @summary Queries the details of a specific type of index in a specified search library, including the index status and the number of associated media assets.
       *
       * @param request QuerySearchIndexRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QuerySearchIndexResponse
       */
      Models::QuerySearchIndexResponse querySearchIndexWithOptions(const Models::QuerySearchIndexRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specific type of index in a specified search library, including the index status and the number of associated media assets.
       *
       * @param request QuerySearchIndexRequest
       * @return QuerySearchIndexResponse
       */
      Models::QuerySearchIndexResponse querySearchIndex(const Models::QuerySearchIndexRequest &request);

      /**
       * @summary Queries the configuration and status of a specified search library, and returns the search library information, index configuration status, and index resource readiness status.
       *
       * @param request QuerySearchLibRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QuerySearchLibResponse
       */
      Models::QuerySearchLibResponse querySearchLibWithOptions(const Models::QuerySearchLibRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the configuration and status of a specified search library, and returns the search library information, index configuration status, and index resource readiness status.
       *
       * @param request QuerySearchLibRequest
       * @return QuerySearchLibResponse
       */
      Models::QuerySearchLibResponse querySearchLib(const Models::QuerySearchLibRequest &request);

      /**
       * @summary Queries a smart tag job.
       *
       * @param request QuerySmarttagJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QuerySmarttagJobResponse
       */
      Models::QuerySmarttagJobResponse querySmarttagJobWithOptions(const Models::QuerySmarttagJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a smart tag job.
       *
       * @param request QuerySmarttagJobRequest
       * @return QuerySmarttagJobResponse
       */
      Models::QuerySmarttagJobResponse querySmarttagJob(const Models::QuerySmarttagJobRequest &request);

      /**
       * @summary Queries A/B watermarking jobs.
       *
       * @description - This operation is supported only in the China (Shanghai) and China (Beijing) regions.
       *
       * @param request QueryTraceAbJobListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryTraceAbJobListResponse
       */
      Models::QueryTraceAbJobListResponse queryTraceAbJobListWithOptions(const Models::QueryTraceAbJobListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries A/B watermarking jobs.
       *
       * @description - This operation is supported only in the China (Shanghai) and China (Beijing) regions.
       *
       * @param request QueryTraceAbJobListRequest
       * @return QueryTraceAbJobListResponse
       */
      Models::QueryTraceAbJobListResponse queryTraceAbJobList(const Models::QueryTraceAbJobListRequest &request);

      /**
       * @summary Queries tracing watermark extraction jobs.
       *
       * @description Currently, digital watermarking API operations are supported only in the China (Shanghai) and China (Beijing) regions.
       *
       * @param request QueryTraceExtractJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryTraceExtractJobResponse
       */
      Models::QueryTraceExtractJobResponse queryTraceExtractJobWithOptions(const Models::QueryTraceExtractJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries tracing watermark extraction jobs.
       *
       * @description Currently, digital watermarking API operations are supported only in the China (Shanghai) and China (Beijing) regions.
       *
       * @param request QueryTraceExtractJobRequest
       * @return QueryTraceExtractJobResponse
       */
      Models::QueryTraceExtractJobResponse queryTraceExtractJob(const Models::QueryTraceExtractJobRequest &request);

      /**
       * @summary Queries video tracing watermark m3u8 jobs.
       *
       * @description - Currently, API operations related to digital watermarking are only supported in the China (Shanghai) and China (Beijing) regions.
       * - The signature authentication for the absolute path of the m3u8 file generated by the video tracing watermark m3u8 job is valid for 24 hours (starting from the completion of processing). Query it promptly. After the signature authentication expires, the m3u8 file generated by the job cannot be accessed. If you need the file after expiration, commit the video tracing watermark m3u8 job again.
       *
       * @param request QueryTraceM3u8JobListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryTraceM3u8JobListResponse
       */
      Models::QueryTraceM3u8JobListResponse queryTraceM3u8JobListWithOptions(const Models::QueryTraceM3u8JobListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries video tracing watermark m3u8 jobs.
       *
       * @description - Currently, API operations related to digital watermarking are only supported in the China (Shanghai) and China (Beijing) regions.
       * - The signature authentication for the absolute path of the m3u8 file generated by the video tracing watermark m3u8 job is valid for 24 hours (starting from the completion of processing). Query it promptly. After the signature authentication expires, the m3u8 file generated by the job cannot be accessed. If you need the file after expiration, commit the video tracing watermark m3u8 job again.
       *
       * @param request QueryTraceM3u8JobListRequest
       * @return QueryTraceM3u8JobListResponse
       */
      Models::QueryTraceM3u8JobListResponse queryTraceM3u8JobList(const Models::QueryTraceM3u8JobListRequest &request);

      /**
       * @summary Queries the result of a video understanding job.
       *
       * @param tmpReq QueryVideoCognitionJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryVideoCognitionJobResponse
       */
      Models::QueryVideoCognitionJobResponse queryVideoCognitionJobWithOptions(const Models::QueryVideoCognitionJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the result of a video understanding job.
       *
       * @param request QueryVideoCognitionJobRequest
       * @return QueryVideoCognitionJobResponse
       */
      Models::QueryVideoCognitionJobResponse queryVideoCognitionJob(const Models::QueryVideoCognitionJobRequest &request);

      /**
       * @summary Obtain a new upload credential for a media asset after its upload credential expires.
       *
       * @param request RefreshUploadMediaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RefreshUploadMediaResponse
       */
      Models::RefreshUploadMediaResponse refreshUploadMediaWithOptions(const Models::RefreshUploadMediaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtain a new upload credential for a media asset after its upload credential expires.
       *
       * @param request RefreshUploadMediaRequest
       * @return RefreshUploadMediaResponse
       */
      Models::RefreshUploadMediaResponse refreshUploadMedia(const Models::RefreshUploadMediaRequest &request);

      /**
       * @summary Initiates a media asset registration task and assigns a new IMS mediaId to the media asset. Based on the InputURL, the operation asynchronously calls other media asset information services to retrieve file information about the media asset. You can also set basic information such as the title, tags, and description. The operation synchronously returns a mediaId. You can call the GetMediaInfo operation to retrieve detailed media asset information. Currently, only OSS files and VOD media assets are supported as InputURL values.
       *
       * @description Media asset registration is an asynchronous task that typically takes 2 to 3 seconds to complete. When the registration operation returns a mediaId, the media asset may not have been fully registered. In this case, calling [GetMediaInfo](https://help.aliyun.com/document_detail/441155.html) may not return the file information of the media asset.
       *
       * @param request RegisterMediaInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RegisterMediaInfoResponse
       */
      Models::RegisterMediaInfoResponse registerMediaInfoWithOptions(const Models::RegisterMediaInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates a media asset registration task and assigns a new IMS mediaId to the media asset. Based on the InputURL, the operation asynchronously calls other media asset information services to retrieve file information about the media asset. You can also set basic information such as the title, tags, and description. The operation synchronously returns a mediaId. You can call the GetMediaInfo operation to retrieve detailed media asset information. Currently, only OSS files and VOD media assets are supported as InputURL values.
       *
       * @description Media asset registration is an asynchronous task that typically takes 2 to 3 seconds to complete. When the registration operation returns a mediaId, the media asset may not have been fully registered. In this case, calling [GetMediaInfo](https://help.aliyun.com/document_detail/441155.html) may not return the file information of the media asset.
       *
       * @param request RegisterMediaInfoRequest
       * @return RegisterMediaInfoResponse
       */
      Models::RegisterMediaInfoResponse registerMediaInfo(const Models::RegisterMediaInfoRequest &request);

      /**
       * @summary Registers a media stream file stored in OSS with the media service and attaches the media stream to a specified MediaId.
       *
       * @param request RegisterMediaStreamRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RegisterMediaStreamResponse
       */
      Models::RegisterMediaStreamResponse registerMediaStreamWithOptions(const Models::RegisterMediaStreamRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Registers a media stream file stored in OSS with the media service and attaches the media stream to a specified MediaId.
       *
       * @param request RegisterMediaStreamRequest
       * @return RegisterMediaStreamResponse
       */
      Models::RegisterMediaStreamResponse registerMediaStream(const Models::RegisterMediaStreamRequest &request);

      /**
       * @summary Registers a content library resource.
       *
       * @param request RegisterYikeAssetMediaInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RegisterYikeAssetMediaInfoResponse
       */
      Models::RegisterYikeAssetMediaInfoResponse registerYikeAssetMediaInfoWithOptions(const Models::RegisterYikeAssetMediaInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Registers a content library resource.
       *
       * @param request RegisterYikeAssetMediaInfoRequest
       * @return RegisterYikeAssetMediaInfoResponse
       */
      Models::RegisterYikeAssetMediaInfoResponse registerYikeAssetMediaInfo(const Models::RegisterYikeAssetMediaInfoRequest &request);

      /**
       * @summary Resumes an output of a MediaConnect instance and restores the normal output of live streaming signals.
       *
       * @param request ResumeMediaConnectFlowOutputRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResumeMediaConnectFlowOutputResponse
       */
      Models::ResumeMediaConnectFlowOutputResponse resumeMediaConnectFlowOutputWithOptions(const Models::ResumeMediaConnectFlowOutputRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resumes an output of a MediaConnect instance and restores the normal output of live streaming signals.
       *
       * @param request ResumeMediaConnectFlowOutputRequest
       * @return ResumeMediaConnectFlowOutputResponse
       */
      Models::ResumeMediaConnectFlowOutputResponse resumeMediaConnectFlowOutput(const Models::ResumeMediaConnectFlowOutputRequest &request);

      /**
       * @summary Resumes the execution of a storyboard task.
       *
       * @param request ResumeYikeStoryboardJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResumeYikeStoryboardJobResponse
       */
      Models::ResumeYikeStoryboardJobResponse resumeYikeStoryboardJobWithOptions(const Models::ResumeYikeStoryboardJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resumes the execution of a storyboard task.
       *
       * @param request ResumeYikeStoryboardJobRequest
       * @return ResumeYikeStoryboardJobResponse
       */
      Models::ResumeYikeStoryboardJobResponse resumeYikeStoryboardJob(const Models::ResumeYikeStoryboardJobRequest &request);

      /**
       * @summary Searches for cloud editing projects by creation time and status.
       *
       * @param request SearchEditingProjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchEditingProjectResponse
       */
      Models::SearchEditingProjectResponse searchEditingProjectWithOptions(const Models::SearchEditingProjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Searches for cloud editing projects by creation time and status.
       *
       * @param request SearchEditingProjectRequest
       * @return SearchEditingProjectResponse
       */
      Models::SearchEditingProjectResponse searchEditingProject(const Models::SearchEditingProjectRequest &request);

      /**
       * @summary Resubmits the index processing tasks for specified media assets, supporting the specification of index types and batch submission of media asset IDs.
       *
       * @param request SearchIndexJobRerunRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchIndexJobRerunResponse
       */
      Models::SearchIndexJobRerunResponse searchIndexJobRerunWithOptions(const Models::SearchIndexJobRerunRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resubmits the index processing tasks for specified media assets, supporting the specification of index types and batch submission of media asset IDs.
       *
       * @param request SearchIndexJobRerunRequest
       * @return SearchIndexJobRerunResponse
       */
      Models::SearchIndexJobRerunResponse searchIndexJobRerun(const Models::SearchIndexJobRerunRequest &request);

      /**
       * @summary Retrieves media assets based on conditional criteria such as the title, creation time, and custom property, and returns the information of the matched media assets. Sorting and paging are supported in the paged query.
       *
       * @description For questions or consultations about the intelligent media asset search feature of Alibaba Cloud Intelligent Media Services, search for the DingTalk group ID 30415005038 to join the Intelligent Media Services multimodal search customer Q&A group and retrieve support from us.
       *
       * @param request SearchMediaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchMediaResponse
       */
      Models::SearchMediaResponse searchMediaWithOptions(const Models::SearchMediaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves media assets based on conditional criteria such as the title, creation time, and custom property, and returns the information of the matched media assets. Sorting and paging are supported in the paged query.
       *
       * @description For questions or consultations about the intelligent media asset search feature of Alibaba Cloud Intelligent Media Services, search for the DingTalk group ID 30415005038 to join the Intelligent Media Services multimodal search customer Q&A group and retrieve support from us.
       *
       * @param request SearchMediaRequest
       * @return SearchMediaResponse
       */
      Models::SearchMediaResponse searchMedia(const Models::SearchMediaRequest &request);

      /**
       * @summary Retrieves media assets based on recognized content such as person names, on-screen text, or AI categories. Supports returning matched media assets and hit segments within specified media assets.
       *
       * @description Performs multimodal search based on person names, subtitles, and AI categories. Coarse search returns results at the media asset level, while fine search returns hit segment information within media assets.
       *
       * @param request SearchMediaByAILabelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchMediaByAILabelResponse
       */
      Models::SearchMediaByAILabelResponse searchMediaByAILabelWithOptions(const Models::SearchMediaByAILabelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves media assets based on recognized content such as person names, on-screen text, or AI categories. Supports returning matched media assets and hit segments within specified media assets.
       *
       * @description Performs multimodal search based on person names, subtitles, and AI categories. Coarse search returns results at the media asset level, while fine search returns hit segment information within media assets.
       *
       * @param request SearchMediaByAILabelRequest
       * @return SearchMediaByAILabelResponse
       */
      Models::SearchMediaByAILabelResponse searchMediaByAILabel(const Models::SearchMediaByAILabelRequest &request);

      /**
       * @summary Retrieves candidate media assets based on an input face image and returns the IDs of the candidate media assets. To obtain the video clips in which the person appears, call SearchMediaClipByFace.
       *
       * @description For usage inquiries or consultations regarding the intelligent media asset search feature of Intelligent Media Services (IMS), search for the DingTalk group (30415005038) to join the IMS multimodal search customer support group and contact us.
       *
       * @param request SearchMediaByFaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchMediaByFaceResponse
       */
      Models::SearchMediaByFaceResponse searchMediaByFaceWithOptions(const Models::SearchMediaByFaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves candidate media assets based on an input face image and returns the IDs of the candidate media assets. To obtain the video clips in which the person appears, call SearchMediaClipByFace.
       *
       * @description For usage inquiries or consultations regarding the intelligent media asset search feature of Intelligent Media Services (IMS), search for the DingTalk group (30415005038) to join the IMS multimodal search customer support group and contact us.
       *
       * @param request SearchMediaByFaceRequest
       * @return SearchMediaByFaceResponse
       */
      Models::SearchMediaByFaceResponse searchMediaByFace(const Models::SearchMediaByFaceRequest &request);

      /**
       * @summary Queries relevant media assets by combining intelligent tag-based text retrieval and large model retrieval, and supports querying the hit details of a specified media asset.
       *
       * @description To use the intelligent media asset search feature of Alibaba Cloud Intelligent Media Services or consult about related issues, search for the DingTalk group (30415005038) to join the Intelligent Media Services multimodal search customer Q&A group and contact us.
       *
       * @param request SearchMediaByHybridRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchMediaByHybridResponse
       */
      Models::SearchMediaByHybridResponse searchMediaByHybridWithOptions(const Models::SearchMediaByHybridRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries relevant media assets by combining intelligent tag-based text retrieval and large model retrieval, and supports querying the hit details of a specified media asset.
       *
       * @description To use the intelligent media asset search feature of Alibaba Cloud Intelligent Media Services or consult about related issues, search for the DingTalk group (30415005038) to join the Intelligent Media Services multimodal search customer Q&A group and contact us.
       *
       * @param request SearchMediaByHybridRequest
       * @return SearchMediaByHybridResponse
       */
      Models::SearchMediaByHybridResponse searchMediaByHybrid(const Models::SearchMediaByHybridRequest &request);

      /**
       * @summary Retrieves semantically related visual content based on natural language descriptions and returns matching media assets and clip information.
       *
       * @description For usage inquiries or consultations regarding the intelligent media asset search feature of Alibaba Cloud Intelligent Media Services, search for the DingTalk group (30415005038) to join the Intelligent Media Services multimodal search customer support group and contact us.
       *
       * @param request SearchMediaByMultimodalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchMediaByMultimodalResponse
       */
      Models::SearchMediaByMultimodalResponse searchMediaByMultimodalWithOptions(const Models::SearchMediaByMultimodalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves semantically related visual content based on natural language descriptions and returns matching media assets and clip information.
       *
       * @description For usage inquiries or consultations regarding the intelligent media asset search feature of Alibaba Cloud Intelligent Media Services, search for the DingTalk group (30415005038) to join the Intelligent Media Services multimodal search customer support group and contact us.
       *
       * @param request SearchMediaByMultimodalRequest
       * @return SearchMediaByMultimodalResponse
       */
      Models::SearchMediaByMultimodalResponse searchMediaByMultimodal(const Models::SearchMediaByMultimodalRequest &request);

      /**
       * @summary Queries the matching clips of a target person in specified candidate media assets based on face coarse search results, and returns the appearance time intervals and related face information.
       *
       * @description For usage or consultation regarding the intelligent media asset search feature of Alibaba Cloud Intelligent Media Services, search for the DingTalk group (30415005038) to join the Intelligent Media Services multimodal search customer Q&A group and contact us.
       *
       * @param request SearchMediaClipByFaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchMediaClipByFaceResponse
       */
      Models::SearchMediaClipByFaceResponse searchMediaClipByFaceWithOptions(const Models::SearchMediaClipByFaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the matching clips of a target person in specified candidate media assets based on face coarse search results, and returns the appearance time intervals and related face information.
       *
       * @description For usage or consultation regarding the intelligent media asset search feature of Alibaba Cloud Intelligent Media Services, search for the DingTalk group (30415005038) to join the Intelligent Media Services multimodal search customer Q&A group and contact us.
       *
       * @param request SearchMediaClipByFaceRequest
       * @return SearchMediaClipByFaceResponse
       */
      Models::SearchMediaClipByFaceResponse searchMediaClipByFace(const Models::SearchMediaClipByFaceRequest &request);

      /**
       * @summary Searches for media assets that match the specified parameters.
       *
       * @param request SearchPublicMediaInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchPublicMediaInfoResponse
       */
      Models::SearchPublicMediaInfoResponse searchPublicMediaInfoWithOptions(const Models::SearchPublicMediaInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Searches for media assets that match the specified parameters.
       *
       * @param request SearchPublicMediaInfoRequest
       * @return SearchPublicMediaInfoResponse
       */
      Models::SearchPublicMediaInfoResponse searchPublicMediaInfo(const Models::SearchPublicMediaInfoRequest &request);

      /**
       * @summary Sends a DataChannel message to an agent call.
       *
       * @param request SendAIAgentDataChannelMessageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendAIAgentDataChannelMessageResponse
       */
      Models::SendAIAgentDataChannelMessageResponse sendAIAgentDataChannelMessageWithOptions(const Models::SendAIAgentDataChannelMessageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a DataChannel message to an agent call.
       *
       * @param request SendAIAgentDataChannelMessageRequest
       * @return SendAIAgentDataChannelMessageResponse
       */
      Models::SendAIAgentDataChannelMessageResponse sendAIAgentDataChannelMessage(const Models::SendAIAgentDataChannelMessageRequest &request);

      /**
       * @summary Instructs a specified agent instance to immediately broadcast a text message, with support for interruption settings.
       *
       * @description Use this operation to immediately instruct an AI agent instance to broadcast a voice message by passing specified text content. You can optionally allow this broadcast to interrupt the current voice playback. By default, interruption is allowed.
       * **Note:**
       * - InstanceId must be valid and correspond to an existing agent instance.
       * - The content of Text must comply with specifications and avoid sensitive or inappropriate information.
       * - To prevent the new broadcast from interrupting the current voice, explicitly set EnableInterrupt to false.
       *
       * @param request SendAIAgentSpeechRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendAIAgentSpeechResponse
       */
      Models::SendAIAgentSpeechResponse sendAIAgentSpeechWithOptions(const Models::SendAIAgentSpeechRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Instructs a specified agent instance to immediately broadcast a text message, with support for interruption settings.
       *
       * @description Use this operation to immediately instruct an AI agent instance to broadcast a voice message by passing specified text content. You can optionally allow this broadcast to interrupt the current voice playback. By default, interruption is allowed.
       * **Note:**
       * - InstanceId must be valid and correspond to an existing agent instance.
       * - The content of Text must comply with specifications and avoid sensitive or inappropriate information.
       * - To prevent the new broadcast from interrupting the current voice, explicitly set EnableInterrupt to false.
       *
       * @param request SendAIAgentSpeechRequest
       * @return SendAIAgentSpeechResponse
       */
      Models::SendAIAgentSpeechResponse sendAIAgentSpeech(const Models::SendAIAgentSpeechRequest &request);

      /**
       * @summary Passes a message as input to the LLM.
       *
       * @param request SendAIAgentTextRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendAIAgentTextResponse
       */
      Models::SendAIAgentTextResponse sendAIAgentTextWithOptions(const Models::SendAIAgentTextRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Passes a message as input to the LLM.
       *
       * @param request SendAIAgentTextRequest
       * @return SendAIAgentTextResponse
       */
      Models::SendAIAgentTextResponse sendAIAgentText(const Models::SendAIAgentTextRequest &request);

      /**
       * @summary Sends a command for a real-time snapshot task.
       *
       * @param request SendLiveSnapshotJobCommandRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendLiveSnapshotJobCommandResponse
       */
      Models::SendLiveSnapshotJobCommandResponse sendLiveSnapshotJobCommandWithOptions(const Models::SendLiveSnapshotJobCommandRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a command for a real-time snapshot task.
       *
       * @param request SendLiveSnapshotJobCommandRequest
       * @return SendLiveSnapshotJobCommandResponse
       */
      Models::SendLiveSnapshotJobCommandResponse sendLiveSnapshotJobCommand(const Models::SendLiveSnapshotJobCommandRequest &request);

      /**
       * @summary Sends a real-time video transcoding task instruction.
       *
       * @param request SendLiveTranscodeJobCommandRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendLiveTranscodeJobCommandResponse
       */
      Models::SendLiveTranscodeJobCommandResponse sendLiveTranscodeJobCommandWithOptions(const Models::SendLiveTranscodeJobCommandRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a real-time video transcoding task instruction.
       *
       * @param request SendLiveTranscodeJobCommandRequest
       * @return SendLiveTranscodeJobCommandResponse
       */
      Models::SendLiveTranscodeJobCommandResponse sendLiveTranscodeJobCommand(const Models::SendLiveTranscodeJobCommandRequest &request);

      /**
       * @summary Sends a message to an IM client.
       *
       * @param request SendMessageChatTextRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendMessageChatTextResponse
       */
      Models::SendMessageChatTextResponse sendMessageChatTextWithOptions(const Models::SendMessageChatTextRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a message to an IM client.
       *
       * @param request SendMessageChatTextRequest
       * @return SendMessageChatTextResponse
       */
      Models::SendMessageChatTextResponse sendMessageChatText(const Models::SendMessageChatTextRequest &request);

      /**
       * @summary Sets a voiceprint.
       *
       * @param tmpReq SetAIAgentVoiceprintRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetAIAgentVoiceprintResponse
       */
      Models::SetAIAgentVoiceprintResponse setAIAgentVoiceprintWithOptions(const Models::SetAIAgentVoiceprintRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets a voiceprint.
       *
       * @param request SetAIAgentVoiceprintRequest
       * @return SetAIAgentVoiceprintResponse
       */
      Models::SetAIAgentVoiceprintResponse setAIAgentVoiceprint(const Models::SetAIAgentVoiceprintRequest &request);

      /**
       * @summary Calls SetContentAnalyzeConfig to set the configuration for intelligent content analysis.
       *
       * @param request SetContentAnalyzeConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetContentAnalyzeConfigResponse
       */
      Models::SetContentAnalyzeConfigResponse setContentAnalyzeConfigWithOptions(const Models::SetContentAnalyzeConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Calls SetContentAnalyzeConfig to set the configuration for intelligent content analysis.
       *
       * @param request SetContentAnalyzeConfigRequest
       * @return SetContentAnalyzeConfigResponse
       */
      Models::SetContentAnalyzeConfigResponse setContentAnalyzeConfig(const Models::SetContentAnalyzeConfigRequest &request);

      /**
       * @summary Sets the default custom template for VOD media processing.
       *
       * @param request SetDefaultCustomTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetDefaultCustomTemplateResponse
       */
      Models::SetDefaultCustomTemplateResponse setDefaultCustomTemplateWithOptions(const Models::SetDefaultCustomTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the default custom template for VOD media processing.
       *
       * @param request SetDefaultCustomTemplateRequest
       * @return SetDefaultCustomTemplateResponse
       */
      Models::SetDefaultCustomTemplateResponse setDefaultCustomTemplate(const Models::SetDefaultCustomTemplateRequest &request);

      /**
       * @summary Sets the default storage path for temporary files. The default storage address is used for temporary file storage generated during editing when using the ICE online editor or integrated WebSDK, such as audio files generated by intelligent configurations. Setting the default storage address prevents confusion when users are prompted to specify storage paths for various temporary resources during editing. If you access ICE editing capabilities through APIs, you can flexibly set the path in the API request, and this default path does not take effect.
       *
       * @description -Intelligent Media Services can use Object Storage Service (OSS) or ApsaraVideo VOD storage. Activate the corresponding service based on the storage type you need. The differences are as follows:
       * - ApsaraVideo VOD storage: ApsaraVideo VOD provides a one-stop audio and video Solutions that includes video storage, media asset management, and CDN playback services. When you store media assets in ApsaraVideo VOD, Intelligent Media Services enhances VOD capabilities, enabling rapid development and launch of video services based on the APIs provided by ApsaraVideo VOD.
       * - Object Storage Service: OSS is a massive, secure, low-cost, and highly durable cloud storage service provided by Alibaba Cloud. You can develop multi-scenario audio and video services based on the capabilities of Intelligent Media Services and OSS.
       * -You can also configure the storage address in the console. For details, see [Configure storage address](https://help.aliyun.com/document_detail/609918.html).
       * -Storage fees are billed in OSS or ApsaraVideo VOD based on the storage address you configure. For details, see [Media asset storage billing](https://help.aliyun.com/document_detail/440701.html).
       *
       * @param request SetDefaultStorageLocationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetDefaultStorageLocationResponse
       */
      Models::SetDefaultStorageLocationResponse setDefaultStorageLocationWithOptions(const Models::SetDefaultStorageLocationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the default storage path for temporary files. The default storage address is used for temporary file storage generated during editing when using the ICE online editor or integrated WebSDK, such as audio files generated by intelligent configurations. Setting the default storage address prevents confusion when users are prompted to specify storage paths for various temporary resources during editing. If you access ICE editing capabilities through APIs, you can flexibly set the path in the API request, and this default path does not take effect.
       *
       * @description -Intelligent Media Services can use Object Storage Service (OSS) or ApsaraVideo VOD storage. Activate the corresponding service based on the storage type you need. The differences are as follows:
       * - ApsaraVideo VOD storage: ApsaraVideo VOD provides a one-stop audio and video Solutions that includes video storage, media asset management, and CDN playback services. When you store media assets in ApsaraVideo VOD, Intelligent Media Services enhances VOD capabilities, enabling rapid development and launch of video services based on the APIs provided by ApsaraVideo VOD.
       * - Object Storage Service: OSS is a massive, secure, low-cost, and highly durable cloud storage service provided by Alibaba Cloud. You can develop multi-scenario audio and video services based on the capabilities of Intelligent Media Services and OSS.
       * -You can also configure the storage address in the console. For details, see [Configure storage address](https://help.aliyun.com/document_detail/609918.html).
       * -Storage fees are billed in OSS or ApsaraVideo VOD based on the storage address you configure. For details, see [Media asset storage billing](https://help.aliyun.com/document_detail/440701.html).
       *
       * @param request SetDefaultStorageLocationRequest
       * @return SetDefaultStorageLocationResponse
       */
      Models::SetDefaultStorageLocationResponse setDefaultStorageLocation(const Models::SetDefaultStorageLocationRequest &request);

      /**
       * @summary Configures a callback method for one or more events.
       *
       * @param request SetEventCallbackRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetEventCallbackResponse
       */
      Models::SetEventCallbackResponse setEventCallbackWithOptions(const Models::SetEventCallbackRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Configures a callback method for one or more events.
       *
       * @param request SetEventCallbackRequest
       * @return SetEventCallbackResponse
       */
      Models::SetEventCallbackResponse setEventCallback(const Models::SetEventCallbackRequest &request);

      /**
       * @summary Enables or disables agent event notifications, and configures the callback URL and event types of interest.
       *
       * @description ## Request description
       * This operation configures the event notification settings for an agent instance. You can use this operation to enable or disable the event notification feature (`EnableNotify`), set the callback URL for receiving notifications (`CallbackUrl`), and specify the types of event notifications to receive (`EventTypes`). Additionally, you can pass a verification token (`Token`) to enhance security. Upon a successful request, a unique request ID (`RequestId`) is returned for subsequent tracking.
       *
       * @param request SetNotifyConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetNotifyConfigResponse
       */
      Models::SetNotifyConfigResponse setNotifyConfigWithOptions(const Models::SetNotifyConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables agent event notifications, and configures the callback URL and event types of interest.
       *
       * @description ## Request description
       * This operation configures the event notification settings for an agent instance. You can use this operation to enable or disable the event notification feature (`EnableNotify`), set the callback URL for receiving notifications (`CallbackUrl`), and specify the types of event notifications to receive (`EventTypes`). Additionally, you can pass a verification token (`Token`) to enhance security. Upon a successful request, a unique request ID (`RequestId`) is returned for subsequent tracking.
       *
       * @param request SetNotifyConfigRequest
       * @return SetNotifyConfigResponse
       */
      Models::SetNotifyConfigResponse setNotifyConfig(const Models::SetNotifyConfigRequest &request);

      /**
       * @summary Sets the user role.
       *
       * @param request SetYikeUserRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetYikeUserRoleResponse
       */
      Models::SetYikeUserRoleResponse setYikeUserRoleWithOptions(const Models::SetYikeUserRoleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the user role.
       *
       * @param request SetYikeUserRoleRequest
       * @return SetYikeUserRoleResponse
       */
      Models::SetYikeUserRoleResponse setYikeUserRole(const Models::SetYikeUserRoleRequest &request);

      /**
       * @summary Starts an AI agent instance configured in IMS.
       *
       * @description You can use this API to start a configured AI agent instance and add it to a conversation. You must specify the agent ID (`AIAgentId`) and runtime configuration (`RuntimeConfig`). Optional parameters include the template configuration (`TemplateConfig`) and user data (`UserData`). After the agent instance is successfully started, a unique `InstanceId` is returned for subsequent tracking or operations.
       *
       * @param tmpReq StartAIAgentInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartAIAgentInstanceResponse
       */
      Models::StartAIAgentInstanceResponse startAIAgentInstanceWithOptions(const Models::StartAIAgentInstanceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts an AI agent instance configured in IMS.
       *
       * @description You can use this API to start a configured AI agent instance and add it to a conversation. You must specify the agent ID (`AIAgentId`) and runtime configuration (`RuntimeConfig`). Optional parameters include the template configuration (`TemplateConfig`) and user data (`UserData`). After the agent instance is successfully started, a unique `InstanceId` is returned for subsequent tracking or operations.
       *
       * @param request StartAIAgentInstanceRequest
       * @return StartAIAgentInstanceResponse
       */
      Models::StartAIAgentInstanceResponse startAIAgentInstance(const Models::StartAIAgentInstanceRequest &request);

      /**
       * @summary Initiates an outbound call by using an AI agent to call a specified callee number from a caller number and returns the instance ID of the call.
       *
       * @description You can use this API operation to start a configured AI agent instance and initiate an outbound call to a specified callee number. After the agent instance is started, a unique `InstanceId` is returned for subsequent tracking or operations. Each caller number **supports up to 15 concurrent calls**.
       *
       * @param tmpReq StartAIAgentOutboundCallRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartAIAgentOutboundCallResponse
       */
      Models::StartAIAgentOutboundCallResponse startAIAgentOutboundCallWithOptions(const Models::StartAIAgentOutboundCallRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates an outbound call by using an AI agent to call a specified callee number from a caller number and returns the instance ID of the call.
       *
       * @description You can use this API operation to start a configured AI agent instance and initiate an outbound call to a specified callee number. After the agent instance is started, a unique `InstanceId` is returned for subsequent tracking or operations. Each caller number **supports up to 15 concurrent calls**.
       *
       * @param request StartAIAgentOutboundCallRequest
       * @return StartAIAgentOutboundCallResponse
       */
      Models::StartAIAgentOutboundCallResponse startAIAgentOutboundCall(const Models::StartAIAgentOutboundCallRequest &request);

      /**
       * @summary Submits an intelligent workflow task to automate the Intelligent Media Services process based on an intelligent workflow template.
       *
       * @description - When you initiate an intelligent workflow task, you must specify an intelligent workflow template. You can create an intelligent workflow template in the [Intelligent Media Services console](https://ims.console.aliyun.com/ai-workflow/template).
       *
       * @param request StartAIWorkflowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartAIWorkflowResponse
       */
      Models::StartAIWorkflowResponse startAIWorkflowWithOptions(const Models::StartAIWorkflowRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits an intelligent workflow task to automate the Intelligent Media Services process based on an intelligent workflow template.
       *
       * @description - When you initiate an intelligent workflow task, you must specify an intelligent workflow template. You can create an intelligent workflow template in the [Intelligent Media Services console](https://ims.console.aliyun.com/ai-workflow/template).
       *
       * @param request StartAIWorkflowRequest
       * @return StartAIWorkflowResponse
       */
      Models::StartAIWorkflowResponse startAIWorkflow(const Models::StartAIWorkflowRequest &request);

      /**
       * @summary Starts a channel.
       *
       * @param request StartChannelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartChannelResponse
       */
      Models::StartChannelResponse startChannelWithOptions(const Models::StartChannelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts a channel.
       *
       * @param request StartChannelRequest
       * @return StartChannelResponse
       */
      Models::StartChannelResponse startChannel(const Models::StartChannelRequest &request);

      /**
       * @summary Starts a MediaLive channel.
       *
       * @description - Starts a channel only when the channel is idle. You cannot start a channel repeatedly.
       * ## QPS limit
       * This operation can be called up to 50 times per second for each Alibaba Cloud account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation.
       *
       * @param request StartMediaLiveChannelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartMediaLiveChannelResponse
       */
      Models::StartMediaLiveChannelResponse startMediaLiveChannelWithOptions(const Models::StartMediaLiveChannelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts a MediaLive channel.
       *
       * @description - Starts a channel only when the channel is idle. You cannot start a channel repeatedly.
       * ## QPS limit
       * This operation can be called up to 50 times per second for each Alibaba Cloud account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation.
       *
       * @param request StartMediaLiveChannelRequest
       * @return StartMediaLiveChannelResponse
       */
      Models::StartMediaLiveChannelResponse startMediaLiveChannel(const Models::StartMediaLiveChannelRequest &request);

      /**
       * @summary Starts an RTC interactive AI agent instance and joins an RTC call.
       *
       * @param tmpReq StartRtcRobotInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartRtcRobotInstanceResponse
       */
      Models::StartRtcRobotInstanceResponse startRtcRobotInstanceWithOptions(const Models::StartRtcRobotInstanceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts an RTC interactive AI agent instance and joins an RTC call.
       *
       * @param request StartRtcRobotInstanceRequest
       * @return StartRtcRobotInstanceResponse
       */
      Models::StartRtcRobotInstanceResponse startRtcRobotInstance(const Models::StartRtcRobotInstanceRequest &request);

      /**
       * @summary Submits a workflow template task to implement an automated media processing flow based on a workflow template.
       *
       * @description - Currently, only Intelligent Media Services (IMS) media assets and ApsaraVideo VOD media assets are supported as workflow inputs.
       * - When you initiate a workflow task, specify a workflow template. You can create a workflow template in the [Intelligent Media Services console](https://ims.console.aliyun.com/settings/workflow/list) or use a preset template.
       *
       * @param request StartWorkflowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartWorkflowResponse
       */
      Models::StartWorkflowResponse startWorkflowWithOptions(const Models::StartWorkflowRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a workflow template task to implement an automated media processing flow based on a workflow template.
       *
       * @description - Currently, only Intelligent Media Services (IMS) media assets and ApsaraVideo VOD media assets are supported as workflow inputs.
       * - When you initiate a workflow task, specify a workflow template. You can create a workflow template in the [Intelligent Media Services console](https://ims.console.aliyun.com/settings/workflow/list) or use a preset template.
       *
       * @param request StartWorkflowRequest
       * @return StartWorkflowResponse
       */
      Models::StartWorkflowResponse startWorkflow(const Models::StartWorkflowRequest &request);

      /**
       * @summary Stops an agent instance.
       *
       * @description - **Feature description**: This operation stops and terminates a running agent instance and releases related resources.
       * - **Parameter notes**: You must provide the unique ID (InstanceId) of the instance to be stopped as a query parameter.
       * - **Common scenarios**: Invoke this operation to end the running of an agent when the agent is no longer needed for a call or node.
       *
       * @param request StopAIAgentInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopAIAgentInstanceResponse
       */
      Models::StopAIAgentInstanceResponse stopAIAgentInstanceWithOptions(const Models::StopAIAgentInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops an agent instance.
       *
       * @description - **Feature description**: This operation stops and terminates a running agent instance and releases related resources.
       * - **Parameter notes**: You must provide the unique ID (InstanceId) of the instance to be stopped as a query parameter.
       * - **Common scenarios**: Invoke this operation to end the running of an agent when the agent is no longer needed for a call or node.
       *
       * @param request StopAIAgentInstanceRequest
       * @return StopAIAgentInstanceResponse
       */
      Models::StopAIAgentInstanceResponse stopAIAgentInstance(const Models::StopAIAgentInstanceRequest &request);

      /**
       * @summary Stops an intelligent workflow task.
       *
       * @description This operation stops intelligent workflow tasks only in real-time scenarios such as live streaming and RTC, and does not support stopping tasks in offline scenarios.
       *
       * @param request StopAIWorkflowTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopAIWorkflowTaskResponse
       */
      Models::StopAIWorkflowTaskResponse stopAIWorkflowTaskWithOptions(const Models::StopAIWorkflowTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops an intelligent workflow task.
       *
       * @description This operation stops intelligent workflow tasks only in real-time scenarios such as live streaming and RTC, and does not support stopping tasks in offline scenarios.
       *
       * @param request StopAIWorkflowTaskRequest
       * @return StopAIWorkflowTaskResponse
       */
      Models::StopAIWorkflowTaskResponse stopAIWorkflowTask(const Models::StopAIWorkflowTaskRequest &request);

      /**
       * @summary Stops a channel.
       *
       * @description Calls the StopChannel operation to stop a channel.
       *
       * @param request StopChannelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopChannelResponse
       */
      Models::StopChannelResponse stopChannelWithOptions(const Models::StopChannelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops a channel.
       *
       * @description Calls the StopChannel operation to stop a channel.
       *
       * @param request StopChannelRequest
       * @return StopChannelResponse
       */
      Models::StopChannelResponse stopChannel(const Models::StopChannelRequest &request);

      /**
       * @summary Stops a media live channel.
       *
       * @description - Call this operation to stop a media live channel.
       * - You can call this operation to stop a media live channel only after it is started. You cannot stop a channel that is not started.
       * ## QPS limits
       * The QPS limit per user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param request StopMediaLiveChannelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopMediaLiveChannelResponse
       */
      Models::StopMediaLiveChannelResponse stopMediaLiveChannelWithOptions(const Models::StopMediaLiveChannelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops a media live channel.
       *
       * @description - Call this operation to stop a media live channel.
       * - You can call this operation to stop a media live channel only after it is started. You cannot stop a channel that is not started.
       * ## QPS limits
       * The QPS limit per user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param request StopMediaLiveChannelRequest
       * @return StopMediaLiveChannelResponse
       */
      Models::StopMediaLiveChannelResponse stopMediaLiveChannel(const Models::StopMediaLiveChannelRequest &request);

      /**
       * @summary Stops a Real-time Conversational AI agent instance.
       *
       * @param request StopRtcRobotInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopRtcRobotInstanceResponse
       */
      Models::StopRtcRobotInstanceResponse stopRtcRobotInstanceWithOptions(const Models::StopRtcRobotInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops a Real-time Conversational AI agent instance.
       *
       * @param request StopRtcRobotInstanceRequest
       * @return StopRtcRobotInstanceResponse
       */
      Models::StopRtcRobotInstanceResponse stopRtcRobotInstance(const Models::StopRtcRobotInstanceRequest &request);

      /**
       * @summary Deducts user credits.
       *
       * @param request SubYikeUserCreditRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubYikeUserCreditResponse
       */
      Models::SubYikeUserCreditResponse subYikeUserCreditWithOptions(const Models::SubYikeUserCreditRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deducts user credits.
       *
       * @param request SubYikeUserCreditRequest
       * @return SubYikeUserCreditResponse
       */
      Models::SubYikeUserCreditResponse subYikeUserCredit(const Models::SubYikeUserCreditRequest &request);

      /**
       * @summary Submits a video moderation task that uses an AI agent to review video content. This operation supports Object Storage Service (OSS) input, allows you to customize video frame capture policies and moderation rules, and returns moderation results through asynchronous callbacks.
       *
       * @description You can call the SubmitAIAgentVideoAuditTask operation to submit a moderation task with configurations such as the video URL, frame capture policy, and moderation interval. The system returns a unique JobId for task tracking. After the task is completed, the system pushes the moderation results, including the moderation status and AI evaluation content, to your configured callback URL. Only OSS video URLs are supported. Multimodal large language models (MLLMs) support only the non-streaming OpenAI protocol. For more information about the response of the non-streaming OpenAI protocol, refer to [Standard API reference for self-developed models](https://help.aliyun.com/document_detail/2839094.html).
       *
       * @param tmpReq SubmitAIAgentVideoAuditTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitAIAgentVideoAuditTaskResponse
       */
      Models::SubmitAIAgentVideoAuditTaskResponse submitAIAgentVideoAuditTaskWithOptions(const Models::SubmitAIAgentVideoAuditTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a video moderation task that uses an AI agent to review video content. This operation supports Object Storage Service (OSS) input, allows you to customize video frame capture policies and moderation rules, and returns moderation results through asynchronous callbacks.
       *
       * @description You can call the SubmitAIAgentVideoAuditTask operation to submit a moderation task with configurations such as the video URL, frame capture policy, and moderation interval. The system returns a unique JobId for task tracking. After the task is completed, the system pushes the moderation results, including the moderation status and AI evaluation content, to your configured callback URL. Only OSS video URLs are supported. Multimodal large language models (MLLMs) support only the non-streaming OpenAI protocol. For more information about the response of the non-streaming OpenAI protocol, refer to [Standard API reference for self-developed models](https://help.aliyun.com/document_detail/2839094.html).
       *
       * @param request SubmitAIAgentVideoAuditTaskRequest
       * @return SubmitAIAgentVideoAuditTaskResponse
       */
      Models::SubmitAIAgentVideoAuditTaskResponse submitAIAgentVideoAuditTask(const Models::SubmitAIAgentVideoAuditTaskRequest &request);

      /**
       * @summary Extracts the start and end timestamps and the corresponding text from video audio.
       *
       * @description This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you commit a node, a node ID is returned. The node is not completed at this time, enters the background queue, and will execute asynchronously. The final result is notified through a callback. You can also call the [Retrieve smart task result](https://help.aliyun.com/document_detail/441172.html) operation to actively query the node status.
       *
       * @param request SubmitASRJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitASRJobResponse
       */
      Models::SubmitASRJobResponse submitASRJobWithOptions(const Models::SubmitASRJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Extracts the start and end timestamps and the corresponding text from video audio.
       *
       * @description This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you commit a node, a node ID is returned. The node is not completed at this time, enters the background queue, and will execute asynchronously. The final result is notified through a callback. You can also call the [Retrieve smart task result](https://help.aliyun.com/document_detail/441172.html) operation to actively query the node status.
       *
       * @param request SubmitASRJobRequest
       * @return SubmitASRJobResponse
       */
      Models::SubmitASRJobResponse submitASRJob(const Models::SubmitASRJobRequest &request);

      /**
       * @summary Converts the provided text content into high-quality speech audio files.
       *
       * @description This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After a task is submitted, a task ID is returned. The task is not completed at this point and enters a background queue for asynchronous execution. The final result is delivered through a callback notification. You can also proactively query the task status by calling the [Query intelligent task results](https://help.aliyun.com/document_detail/441172.html) operation.
       *
       * @param request SubmitAudioProduceJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitAudioProduceJobResponse
       */
      Models::SubmitAudioProduceJobResponse submitAudioProduceJobWithOptions(const Models::SubmitAudioProduceJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Converts the provided text content into high-quality speech audio files.
       *
       * @description This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After a task is submitted, a task ID is returned. The task is not completed at this point and enters a background queue for asynchronous execution. The final result is delivered through a callback notification. You can also proactively query the task status by calling the [Query intelligent task results](https://help.aliyun.com/document_detail/441172.html) operation.
       *
       * @param request SubmitAudioProduceJobRequest
       * @return SubmitAudioProduceJobResponse
       */
      Models::SubmitAudioProduceJobResponse submitAudioProduceJob(const Models::SubmitAudioProduceJobRequest &request);

      /**
       * @summary Use this operation to submit a new avatar training job or to resubmit a failed job.
       *
       * @description This is an [asynchronous API](https://help.aliyun.com/document_detail/3027141.html). When you call this operation, it returns a JobId and queues the training job for background processing. The initial response confirms the job submission, not its completion. The final result is sent via a callback notification, or you can check the job\\"s status by [querying the details of an avatar training job](https://help.aliyun.com/document_detail/2526661.html).
       *
       * @param request SubmitAvatarTrainingJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitAvatarTrainingJobResponse
       */
      Models::SubmitAvatarTrainingJobResponse submitAvatarTrainingJobWithOptions(const Models::SubmitAvatarTrainingJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Use this operation to submit a new avatar training job or to resubmit a failed job.
       *
       * @description This is an [asynchronous API](https://help.aliyun.com/document_detail/3027141.html). When you call this operation, it returns a JobId and queues the training job for background processing. The initial response confirms the job submission, not its completion. The final result is sent via a callback notification, or you can check the job\\"s status by [querying the details of an avatar training job](https://help.aliyun.com/document_detail/2526661.html).
       *
       * @param request SubmitAvatarTrainingJobRequest
       * @return SubmitAvatarTrainingJobResponse
       */
      Models::SubmitAvatarTrainingJobResponse submitAvatarTrainingJob(const Models::SubmitAvatarTrainingJobRequest &request);

      /**
       * @summary Renders a digital human video by using human voice audio or text as input.
       *
       * @description - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After a node is committed, a node ID is returned. The node is not completed immediately and enters a background queue to execute asynchronously. The final result is sent through a callback notification. You can also call the [Get smart node task result](https://help.aliyun.com/document_detail/441172.html) operation to query the node status.
       * - Currently, only text or human voice audio is supported as input. Audio files support only the MP3 or WAV format.
       * - Both MP4 and WebM output formats are supported. When the output format is MP4, the final video has a green screen background, and a mask video of the virtual human is also generated for subsequent use. This method is recommended. When the output format is WebM, the final video is a WebM file with a transparent channel, which is active for frontend display. However, the synthesis is slower due to WebM encoding issues.
       * - The output result includes sentence UNIX timestamps of the human voice for subsequent use in editing.
       *
       * @param request SubmitAvatarVideoJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitAvatarVideoJobResponse
       */
      Models::SubmitAvatarVideoJobResponse submitAvatarVideoJobWithOptions(const Models::SubmitAvatarVideoJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Renders a digital human video by using human voice audio or text as input.
       *
       * @description - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After a node is committed, a node ID is returned. The node is not completed immediately and enters a background queue to execute asynchronously. The final result is sent through a callback notification. You can also call the [Get smart node task result](https://help.aliyun.com/document_detail/441172.html) operation to query the node status.
       * - Currently, only text or human voice audio is supported as input. Audio files support only the MP3 or WAV format.
       * - Both MP4 and WebM output formats are supported. When the output format is MP4, the final video has a green screen background, and a mask video of the virtual human is also generated for subsequent use. This method is recommended. When the output format is WebM, the final video is a WebM file with a transparent channel, which is active for frontend display. However, the synthesis is slower due to WebM encoding issues.
       * - The output result includes sentence UNIX timestamps of the human voice for subsequent use in editing.
       *
       * @param request SubmitAvatarVideoJobRequest
       * @return SubmitAvatarVideoJobResponse
       */
      Models::SubmitAvatarVideoJobResponse submitAvatarVideoJob(const Models::SubmitAvatarVideoJobRequest &request);

      /**
       * @summary Intelligently mixes and edits multiple video, audio, and image materials to batch-produce videos with one click.
       *
       * @description <props="china">
       * - To use intelligent one-click video production, you must first purchase the [IMS subscription service]. For more information, see [Subscription billing](~~439260#3285adfad70dw~~).
       * <props="china">
       * - For the billing rules of intelligent one-click video production, see [Intelligent one-click video production](https://help.aliyun.com/document_detail/2840901.html).
       * - Intelligent one-click video production is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit a task, a task ID is returned. The task is not yet complete at this point and enters a queue for asynchronous execution. The final result is delivered through a callback notification. You can also proactively query the task status by calling [GetBatchMediaProducingJob](https://help.aliyun.com/document_detail/2693269.html).
       * - Intelligent one-click video production provides multiple solutions, including [Scripted automatic video production], [Intelligent text-image matching video production - General scenario], [Intelligent text-image matching video production - Film highlights], [Sports event highlights production], and [High-energy remix production]. For more information about the features, see [Intelligent one-click video production](https://help.aliyun.com/document_detail/2689046.html).
       * - Scripted automatic video production and intelligent text-image matching video production share the same task submission API. For information about how to distinguish between them by using parameters, see [Parameter differences for intelligent one-click video production](https://help.aliyun.com/document_detail/2846101.html).
       * - After you submit a batch intelligent one-click video production task, you can call [ListBatchMediaProducingJob](https://help.aliyun.com/document_detail/2803751.html) to obtain a list of all eligible one-click video production tasks. Call [GetBatchMediaProducingJob](https://help.aliyun.com/document_detail/2693269.html) to obtain detailed task information, including the task status, produced media asset IDs, and URLs.
       *
       * @param request SubmitBatchMediaProducingJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitBatchMediaProducingJobResponse
       */
      Models::SubmitBatchMediaProducingJobResponse submitBatchMediaProducingJobWithOptions(const Models::SubmitBatchMediaProducingJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Intelligently mixes and edits multiple video, audio, and image materials to batch-produce videos with one click.
       *
       * @description <props="china">
       * - To use intelligent one-click video production, you must first purchase the [IMS subscription service]. For more information, see [Subscription billing](~~439260#3285adfad70dw~~).
       * <props="china">
       * - For the billing rules of intelligent one-click video production, see [Intelligent one-click video production](https://help.aliyun.com/document_detail/2840901.html).
       * - Intelligent one-click video production is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit a task, a task ID is returned. The task is not yet complete at this point and enters a queue for asynchronous execution. The final result is delivered through a callback notification. You can also proactively query the task status by calling [GetBatchMediaProducingJob](https://help.aliyun.com/document_detail/2693269.html).
       * - Intelligent one-click video production provides multiple solutions, including [Scripted automatic video production], [Intelligent text-image matching video production - General scenario], [Intelligent text-image matching video production - Film highlights], [Sports event highlights production], and [High-energy remix production]. For more information about the features, see [Intelligent one-click video production](https://help.aliyun.com/document_detail/2689046.html).
       * - Scripted automatic video production and intelligent text-image matching video production share the same task submission API. For information about how to distinguish between them by using parameters, see [Parameter differences for intelligent one-click video production](https://help.aliyun.com/document_detail/2846101.html).
       * - After you submit a batch intelligent one-click video production task, you can call [ListBatchMediaProducingJob](https://help.aliyun.com/document_detail/2803751.html) to obtain a list of all eligible one-click video production tasks. Call [GetBatchMediaProducingJob](https://help.aliyun.com/document_detail/2693269.html) to obtain detailed task information, including the task status, produced media asset IDs, and URLs.
       *
       * @param request SubmitBatchMediaProducingJobRequest
       * @return SubmitBatchMediaProducingJobResponse
       */
      Models::SubmitBatchMediaProducingJobResponse submitBatchMediaProducingJob(const Models::SubmitBatchMediaProducingJobRequest &request);

      /**
       * @summary Submits a copyright watermark extraction job.
       *
       * @description - Digital watermarking API operations are currently supported only in the China (Shanghai) and China (Beijing) regions.
       * - This is an [asynchronous API operation](https://help.aliyun.com/document_detail/3027141.html). After you submit a job, a job ID is returned. The job is not completed immediately and is queued for asynchronous execution in the background. The final result is sent through a callback notification. You can also actively query the job status by calling the [Query a copyright watermark extraction job](https://help.aliyun.com/document_detail/2862132.html) operation.
       *
       * @param tmpReq SubmitCopyrightExtractJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitCopyrightExtractJobResponse
       */
      Models::SubmitCopyrightExtractJobResponse submitCopyrightExtractJobWithOptions(const Models::SubmitCopyrightExtractJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a copyright watermark extraction job.
       *
       * @description - Digital watermarking API operations are currently supported only in the China (Shanghai) and China (Beijing) regions.
       * - This is an [asynchronous API operation](https://help.aliyun.com/document_detail/3027141.html). After you submit a job, a job ID is returned. The job is not completed immediately and is queued for asynchronous execution in the background. The final result is sent through a callback notification. You can also actively query the job status by calling the [Query a copyright watermark extraction job](https://help.aliyun.com/document_detail/2862132.html) operation.
       *
       * @param request SubmitCopyrightExtractJobRequest
       * @return SubmitCopyrightExtractJobResponse
       */
      Models::SubmitCopyrightExtractJobResponse submitCopyrightExtractJob(const Models::SubmitCopyrightExtractJobRequest &request);

      /**
       * @summary Submits a video copyright watermark job.
       *
       * @description - By default, committing a video copyright watermark job supports only videos that are 3 minutes or longer. If the video is too short, it may result in a failed API invocation or no output. To add a copyright watermark to a short video of less than 3 minutes, specify the parameter in Params. For more information, see the parameter description.
       * - Each time you invoke the API to commit a video copyright watermark job, a watermark is added to a single video. Committing multiple videos at the same time is not supported.
       * - Currently, API operations related to digital watermarking are supported only in the China (Shanghai) and China (Beijing) regions.
       * - This is an [asynchronous API operation](https://help.aliyun.com/document_detail/3027141.html). After you commit the node, a node ID is returned. The node is not completed at this time and enters the background queue to execute asynchronously. The final result is notified by a callback. You can also actively query the node status by calling the [List video copyright watermark jobs](https://help.aliyun.com/document_detail/2862135.html) operation.
       *
       * @param tmpReq SubmitCopyrightJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitCopyrightJobResponse
       */
      Models::SubmitCopyrightJobResponse submitCopyrightJobWithOptions(const Models::SubmitCopyrightJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a video copyright watermark job.
       *
       * @description - By default, committing a video copyright watermark job supports only videos that are 3 minutes or longer. If the video is too short, it may result in a failed API invocation or no output. To add a copyright watermark to a short video of less than 3 minutes, specify the parameter in Params. For more information, see the parameter description.
       * - Each time you invoke the API to commit a video copyright watermark job, a watermark is added to a single video. Committing multiple videos at the same time is not supported.
       * - Currently, API operations related to digital watermarking are supported only in the China (Shanghai) and China (Beijing) regions.
       * - This is an [asynchronous API operation](https://help.aliyun.com/document_detail/3027141.html). After you commit the node, a node ID is returned. The node is not completed at this time and enters the background queue to execute asynchronously. The final result is notified by a callback. You can also actively query the node status by calling the [List video copyright watermark jobs](https://help.aliyun.com/document_detail/2862135.html) operation.
       *
       * @param request SubmitCopyrightJobRequest
       * @return SubmitCopyrightJobResponse
       */
      Models::SubmitCopyrightJobResponse submitCopyrightJob(const Models::SubmitCopyrightJobRequest &request);

      /**
       * @summary Submits a CosyVoice voice cloning training job.
       *
       * @description - During training, you can call the [GetCustomizedVoiceJob - Query voice cloning jobs](https://help.aliyun.com/document_detail/2384473.html) operation to check whether the current job is completed and obtain information such as the training status.
       * - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit a job, a job ID is returned. The job is not completed at this point and enters the background queue for asynchronous execution. You can query the job status by calling [Query voice cloning jobs](https://help.aliyun.com/document_detail/2384473.html) to obtain the final result.
       * - Note that each account supports a maximum of 30 cloned voices per region. Quota increases are not supported at this time.
       *
       * @param request SubmitCosyVoiceCustomizedVoiceJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitCosyVoiceCustomizedVoiceJobResponse
       */
      Models::SubmitCosyVoiceCustomizedVoiceJobResponse submitCosyVoiceCustomizedVoiceJobWithOptions(const Models::SubmitCosyVoiceCustomizedVoiceJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a CosyVoice voice cloning training job.
       *
       * @description - During training, you can call the [GetCustomizedVoiceJob - Query voice cloning jobs](https://help.aliyun.com/document_detail/2384473.html) operation to check whether the current job is completed and obtain information such as the training status.
       * - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit a job, a job ID is returned. The job is not completed at this point and enters the background queue for asynchronous execution. You can query the job status by calling [Query voice cloning jobs](https://help.aliyun.com/document_detail/2384473.html) to obtain the final result.
       * - Note that each account supports a maximum of 30 cloned voices per region. Quota increases are not supported at this time.
       *
       * @param request SubmitCosyVoiceCustomizedVoiceJobRequest
       * @return SubmitCosyVoiceCustomizedVoiceJobResponse
       */
      Models::SubmitCosyVoiceCustomizedVoiceJobResponse submitCosyVoiceCustomizedVoiceJob(const Models::SubmitCosyVoiceCustomizedVoiceJobRequest &request);

      /**
       * @summary Submits a voice cloning task of the Basic edition.
       *
       * @description <props="china">- Voice cloning billing is divided into two dimensions: customization and usage. For more information, see [Voice cloning billing](~~2399891#section-gy3-80e-clt~~).
       * - When submitting a voice cloning task, the VoiceId must be the same as the one used during audio detection. The cloud relies on this parameter to locate the staged audio for training.  
       * - During training, you can call the [GetCustomizedVoiceJob](https://help.aliyun.com/document_detail/2384473.html) operation to check whether the current task is completed or to obtain the training status.
       * - This is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit the task, a task ID is returned (the task is not yet completed at this point and enters a background queue for asynchronous execution). The final result is delivered through a callback notification. You can also proactively query the task status by calling [GetCustomizedVoiceJob](https://help.aliyun.com/document_detail/2384473.html).
       *
       * @param request SubmitCustomizedVoiceJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitCustomizedVoiceJobResponse
       */
      Models::SubmitCustomizedVoiceJobResponse submitCustomizedVoiceJobWithOptions(const Models::SubmitCustomizedVoiceJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a voice cloning task of the Basic edition.
       *
       * @description <props="china">- Voice cloning billing is divided into two dimensions: customization and usage. For more information, see [Voice cloning billing](~~2399891#section-gy3-80e-clt~~).
       * - When submitting a voice cloning task, the VoiceId must be the same as the one used during audio detection. The cloud relies on this parameter to locate the staged audio for training.  
       * - During training, you can call the [GetCustomizedVoiceJob](https://help.aliyun.com/document_detail/2384473.html) operation to check whether the current task is completed or to obtain the training status.
       * - This is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit the task, a task ID is returned (the task is not yet completed at this point and enters a background queue for asynchronous execution). The final result is delivered through a callback notification. You can also proactively query the task status by calling [GetCustomizedVoiceJob](https://help.aliyun.com/document_detail/2384473.html).
       *
       * @param request SubmitCustomizedVoiceJobRequest
       * @return SubmitCustomizedVoiceJobResponse
       */
      Models::SubmitCustomizedVoiceJobResponse submitCustomizedVoiceJob(const Models::SubmitCustomizedVoiceJobRequest &request);

      /**
       * @summary Submits a DNA job.
       *
       * @description - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit a task, a task ID is returned. The task is not completed at this time and enters the background queue for asynchronous execution. The final result is notified through a callback. You can also call the [List DNA jobs](https://help.aliyun.com/document_detail/479279.html) operation to query the task status.
       * - This operation is currently supported in the China (Beijing), China (Hangzhou), and China (Shanghai) regions.
       * - Submitting text DNA jobs is currently supported only in the China (Shanghai) region.
       *
       * @param tmpReq SubmitDNAJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitDNAJobResponse
       */
      Models::SubmitDNAJobResponse submitDNAJobWithOptions(const Models::SubmitDNAJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a DNA job.
       *
       * @description - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit a task, a task ID is returned. The task is not completed at this time and enters the background queue for asynchronous execution. The final result is notified through a callback. You can also call the [List DNA jobs](https://help.aliyun.com/document_detail/479279.html) operation to query the task status.
       * - This operation is currently supported in the China (Beijing), China (Hangzhou), and China (Shanghai) regions.
       * - Submitting text DNA jobs is currently supported only in the China (Shanghai) region.
       *
       * @param request SubmitDNAJobRequest
       * @return SubmitDNAJobResponse
       */
      Models::SubmitDNAJobResponse submitDNAJob(const Models::SubmitDNAJobRequest &request);

      /**
       * @summary Generates videos of line charts, pie charts, and bar charts based on Excel data, and supports modifying line colors, fonts, and other settings.
       *
       * @description Generates chart videos based on Excel data. Line charts, bar charts, and pie charts are supported. This feature is available only in the China (Shanghai) region.
       * - Supports setting text such as the chart title, subtitle, data source, and unit, and allows you to set the font and font size of the text. For supported fonts, see [Font list](https://help.aliyun.com/document_detail/449567.html).
       * - Supports five built-in styles. Valid values: Normal, Mystery, Lively, Business, and Green.
       * - Supports setting the background color and background image.
       * - Supports setting the video duration, dimensions, and bitrate.
       * Examples:
       * - Line chart: [Excel sample](https://ice-public-media.oss-cn-shanghai.aliyuncs.com/smart/dynamicChart/line.xlsx), [Generated video](https://ice-public-media.oss-cn-shanghai.aliyuncs.com/smart/dynamicChart/line.mp4).
       * - Bar chart: [Excel sample](https://ice-public-media.oss-cn-shanghai.aliyuncs.com/smart/dynamicChart/histgram.xlsx), [Generated video](https://ice-public-media.oss-cn-shanghai.aliyuncs.com/smart/dynamicChart/histgram.mp4).
       * - Pie chart: [Excel sample](https://ice-public-media.oss-cn-shanghai.aliyuncs.com/smart/dynamicChart/pie.xlsx), [Generated video](https://ice-public-media.oss-cn-shanghai.aliyuncs.com/smart/dynamicChart/pie.mp4).
       * - Normal style: [Generated video](https://ice-public-media.oss-cn-shanghai.aliyuncs.com/smart/dynamicChart/Normal.mp4).
       * - Mystery style: [Generated video](https://ice-public-media.oss-cn-shanghai.aliyuncs.com/smart/dynamicChart/Mystery.mp4).
       * - Lively style: [Generated video](https://ice-public-media.oss-cn-shanghai.aliyuncs.com/smart/dynamicChart/Lively.mp4).
       * - Business style: [Generated video](https://ice-public-media.oss-cn-shanghai.aliyuncs.com/smart/dynamicChart/Business.mp4).
       * - Green style: [Generated video](https://ice-public-media.oss-cn-shanghai.aliyuncs.com/smart/dynamicChart/Green.mp4).
       *
       * @param request SubmitDynamicChartJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitDynamicChartJobResponse
       */
      Models::SubmitDynamicChartJobResponse submitDynamicChartJobWithOptions(const Models::SubmitDynamicChartJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates videos of line charts, pie charts, and bar charts based on Excel data, and supports modifying line colors, fonts, and other settings.
       *
       * @description Generates chart videos based on Excel data. Line charts, bar charts, and pie charts are supported. This feature is available only in the China (Shanghai) region.
       * - Supports setting text such as the chart title, subtitle, data source, and unit, and allows you to set the font and font size of the text. For supported fonts, see [Font list](https://help.aliyun.com/document_detail/449567.html).
       * - Supports five built-in styles. Valid values: Normal, Mystery, Lively, Business, and Green.
       * - Supports setting the background color and background image.
       * - Supports setting the video duration, dimensions, and bitrate.
       * Examples:
       * - Line chart: [Excel sample](https://ice-public-media.oss-cn-shanghai.aliyuncs.com/smart/dynamicChart/line.xlsx), [Generated video](https://ice-public-media.oss-cn-shanghai.aliyuncs.com/smart/dynamicChart/line.mp4).
       * - Bar chart: [Excel sample](https://ice-public-media.oss-cn-shanghai.aliyuncs.com/smart/dynamicChart/histgram.xlsx), [Generated video](https://ice-public-media.oss-cn-shanghai.aliyuncs.com/smart/dynamicChart/histgram.mp4).
       * - Pie chart: [Excel sample](https://ice-public-media.oss-cn-shanghai.aliyuncs.com/smart/dynamicChart/pie.xlsx), [Generated video](https://ice-public-media.oss-cn-shanghai.aliyuncs.com/smart/dynamicChart/pie.mp4).
       * - Normal style: [Generated video](https://ice-public-media.oss-cn-shanghai.aliyuncs.com/smart/dynamicChart/Normal.mp4).
       * - Mystery style: [Generated video](https://ice-public-media.oss-cn-shanghai.aliyuncs.com/smart/dynamicChart/Mystery.mp4).
       * - Lively style: [Generated video](https://ice-public-media.oss-cn-shanghai.aliyuncs.com/smart/dynamicChart/Lively.mp4).
       * - Business style: [Generated video](https://ice-public-media.oss-cn-shanghai.aliyuncs.com/smart/dynamicChart/Business.mp4).
       * - Green style: [Generated video](https://ice-public-media.oss-cn-shanghai.aliyuncs.com/smart/dynamicChart/Green.mp4).
       *
       * @param request SubmitDynamicChartJobRequest
       * @return SubmitDynamicChartJobResponse
       */
      Models::SubmitDynamicChartJobResponse submitDynamicChartJob(const Models::SubmitDynamicChartJobRequest &request);

      /**
       * @summary Submits a task to generate an animated image.
       *
       * @description This is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit a task, a task ID is returned. At this point, the task is not yet complete and enters a background queue for asynchronous execution. The final result is delivered through a callback notification. You can also proactively query the task status by calling [Query animated image task details](https://help.aliyun.com/document_detail/441199.html).
       *
       * @param tmpReq SubmitDynamicImageJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitDynamicImageJobResponse
       */
      Models::SubmitDynamicImageJobResponse submitDynamicImageJobWithOptions(const Models::SubmitDynamicImageJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a task to generate an animated image.
       *
       * @description This is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit a task, a task ID is returned. At this point, the task is not yet complete and enters a background queue for asynchronous execution. The final result is delivered through a callback notification. You can also proactively query the task status by calling [Query animated image task details](https://help.aliyun.com/document_detail/441199.html).
       *
       * @param request SubmitDynamicImageJobRequest
       * @return SubmitDynamicImageJobResponse
       */
      Models::SubmitDynamicImageJobResponse submitDynamicImageJob(const Models::SubmitDynamicImageJobRequest &request);

      /**
       * @summary Submits a highlight extraction task.
       *
       * @description This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After the task is submitted, a task ID is returned. The task is not completed immediately and enters a background queue for asynchronous execution. The final result is sent through a callback notification. You can also call the [Query intelligent task results](https://help.aliyun.com/document_detail/441172.html) operation to query the task status.
       *
       * @param request SubmitHighlightExtractionJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitHighlightExtractionJobResponse
       */
      Models::SubmitHighlightExtractionJobResponse submitHighlightExtractionJobWithOptions(const Models::SubmitHighlightExtractionJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a highlight extraction task.
       *
       * @description This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After the task is submitted, a task ID is returned. The task is not completed immediately and enters a background queue for asynchronous execution. The final result is sent through a callback notification. You can also call the [Query intelligent task results](https://help.aliyun.com/document_detail/441172.html) operation to query the task status.
       *
       * @param request SubmitHighlightExtractionJobRequest
       * @return SubmitHighlightExtractionJobResponse
       */
      Models::SubmitHighlightExtractionJobResponse submitHighlightExtractionJob(const Models::SubmitHighlightExtractionJobRequest &request);

      /**
       * @summary Submits an intelligent production job.
       *
       * @description This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After a job is submitted, a job ID is returned. The job is not yet complete and enters a background queue for asynchronous execution. The final result is delivered through a callback notification. You can also proactively query the job status by calling [Query an intelligent production job](https://help.aliyun.com/document_detail/441215.html).
       *
       * @param tmpReq SubmitIProductionJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitIProductionJobResponse
       */
      Models::SubmitIProductionJobResponse submitIProductionJobWithOptions(const Models::SubmitIProductionJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits an intelligent production job.
       *
       * @description This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After a job is submitted, a job ID is returned. The job is not yet complete and enters a background queue for asynchronous execution. The final result is delivered through a callback notification. You can also proactively query the job status by calling [Query an intelligent production job](https://help.aliyun.com/document_detail/441215.html).
       *
       * @param request SubmitIProductionJobRequest
       * @return SubmitIProductionJobResponse
       */
      Models::SubmitIProductionJobResponse submitIProductionJob(const Models::SubmitIProductionJobRequest &request);

      /**
       * @summary Live editing combines one or more live stream segments into a finished product. After you submit a live editing task, the task enters a background queue and is executed asynchronously. After submission, you can call the GetLiveEditingJob operation to query the job status by jobId. You can also call the GetMediaInfo operation to query information about the generated media asset by MediaId.
       *
       * @description - This is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit a task, a task ID is returned (the task is not yet complete and enters a background queue for asynchronous execution). The final result is delivered through a callback notification. You can also proactively query the task status by calling [GetLiveEditingJob](https://help.aliyun.com/document_detail/441150.html).
       * - Live editing is supported for live streams recorded to OSS and VOD. When mixing multiple live streams, all streams must be recorded to OSS or all streams must be recorded to VOD.
       *
       * @param request SubmitLiveEditingJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitLiveEditingJobResponse
       */
      Models::SubmitLiveEditingJobResponse submitLiveEditingJobWithOptions(const Models::SubmitLiveEditingJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Live editing combines one or more live stream segments into a finished product. After you submit a live editing task, the task enters a background queue and is executed asynchronously. After submission, you can call the GetLiveEditingJob operation to query the job status by jobId. You can also call the GetMediaInfo operation to query information about the generated media asset by MediaId.
       *
       * @description - This is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit a task, a task ID is returned (the task is not yet complete and enters a background queue for asynchronous execution). The final result is delivered through a callback notification. You can also proactively query the task status by calling [GetLiveEditingJob](https://help.aliyun.com/document_detail/441150.html).
       * - Live editing is supported for live streams recorded to OSS and VOD. When mixing multiple live streams, all streams must be recorded to OSS or all streams must be recorded to VOD.
       *
       * @param request SubmitLiveEditingJobRequest
       * @return SubmitLiveEditingJobResponse
       */
      Models::SubmitLiveEditingJobResponse submitLiveEditingJob(const Models::SubmitLiveEditingJobRequest &request);

      /**
       * @summary Submits a real-time recording task to record a live stream.
       *
       * @description This operation supports recording live streams from ApsaraVideo Live or third-party RTMP live streams. Ingest the stream before calling this operation to submit a recording task. If no stream is available at the live stream URL, the task attempts to pull the stream for 3 minutes. After the timeout period elapses, the recording service stops recording.
       * Before you submit a recording task, prepare an Alibaba Cloud OSS bucket or ApsaraVideo VOD storage space. Use the storage address configured in Intelligent Media Services to facilitate the management and processing of the recorded files.
       * If the preset recording templates do not meet your requirements, you can create a custom recording template.
       *
       * @param tmpReq SubmitLiveRecordJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitLiveRecordJobResponse
       */
      Models::SubmitLiveRecordJobResponse submitLiveRecordJobWithOptions(const Models::SubmitLiveRecordJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a real-time recording task to record a live stream.
       *
       * @description This operation supports recording live streams from ApsaraVideo Live or third-party RTMP live streams. Ingest the stream before calling this operation to submit a recording task. If no stream is available at the live stream URL, the task attempts to pull the stream for 3 minutes. After the timeout period elapses, the recording service stops recording.
       * Before you submit a recording task, prepare an Alibaba Cloud OSS bucket or ApsaraVideo VOD storage space. Use the storage address configured in Intelligent Media Services to facilitate the management and processing of the recorded files.
       * If the preset recording templates do not meet your requirements, you can create a custom recording template.
       *
       * @param request SubmitLiveRecordJobRequest
       * @return SubmitLiveRecordJobResponse
       */
      Models::SubmitLiveRecordJobResponse submitLiveRecordJob(const Models::SubmitLiveRecordJobRequest &request);

      /**
       * @summary Submits a real-time snapshot task. If the task is submitted during an active stream, it is automatically started asynchronously. Otherwise, the task remains in an unstarted state.
       *
       * @param tmpReq SubmitLiveSnapshotJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitLiveSnapshotJobResponse
       */
      Models::SubmitLiveSnapshotJobResponse submitLiveSnapshotJobWithOptions(const Models::SubmitLiveSnapshotJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a real-time snapshot task. If the task is submitted during an active stream, it is automatically started asynchronously. Otherwise, the task remains in an unstarted state.
       *
       * @param request SubmitLiveSnapshotJobRequest
       * @return SubmitLiveSnapshotJobResponse
       */
      Models::SubmitLiveSnapshotJobResponse submitLiveSnapshotJob(const Models::SubmitLiveSnapshotJobRequest &request);

      /**
       * @summary Submits a real-time transcoding task.
       *
       * @description - When submitting a transcoding task that takes effect immediately, ensure that the input source stream is playable.
       * - When submitting a delayed transcoding task, ensure that the source stream is playable before the specified time.
       *
       * @param tmpReq SubmitLiveTranscodeJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitLiveTranscodeJobResponse
       */
      Models::SubmitLiveTranscodeJobResponse submitLiveTranscodeJobWithOptions(const Models::SubmitLiveTranscodeJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a real-time transcoding task.
       *
       * @description - When submitting a transcoding task that takes effect immediately, ensure that the input source stream is playable.
       * - When submitting a delayed transcoding task, ensure that the source stream is playable before the specified time.
       *
       * @param request SubmitLiveTranscodeJobRequest
       * @return SubmitLiveTranscodeJobResponse
       */
      Models::SubmitLiveTranscodeJobResponse submitLiveTranscodeJob(const Models::SubmitLiveTranscodeJobRequest &request);

      /**
       * @summary Performs structural analysis on media assets, such as speaker diarization, video translation, and paragraph summarization for videos.
       *
       * @param request SubmitMediaAiAnalysisJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitMediaAiAnalysisJobResponse
       */
      Models::SubmitMediaAiAnalysisJobResponse submitMediaAiAnalysisJobWithOptions(const Models::SubmitMediaAiAnalysisJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs structural analysis on media assets, such as speaker diarization, video translation, and paragraph summarization for videos.
       *
       * @param request SubmitMediaAiAnalysisJobRequest
       * @return SubmitMediaAiAnalysisJobResponse
       */
      Models::SubmitMediaAiAnalysisJobResponse submitMediaAiAnalysisJob(const Models::SubmitMediaAiAnalysisJobRequest &request);

      /**
       * @summary Submits a media file to Intelligent Media Services for a censor job. This API automates the scanning of video, audio, or image content to detect potentially non-compliant, sensitive, or inappropriate material.
       *
       * @description This is an [asynchronous API](https://help.aliyun.com/document_detail/3027141.html). After you submit a job, the service returns a job ID and processes the job in the background. You receive the final result through a callback notification. You can also check the job status by calling the [QueryMediaCensorJob](https://help.aliyun.com/document_detail/444847.html) API.
       *
       * @param tmpReq SubmitMediaCensorJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitMediaCensorJobResponse
       */
      Models::SubmitMediaCensorJobResponse submitMediaCensorJobWithOptions(const Models::SubmitMediaCensorJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a media file to Intelligent Media Services for a censor job. This API automates the scanning of video, audio, or image content to detect potentially non-compliant, sensitive, or inappropriate material.
       *
       * @description This is an [asynchronous API](https://help.aliyun.com/document_detail/3027141.html). After you submit a job, the service returns a job ID and processes the job in the background. You receive the final result through a callback notification. You can also check the job status by calling the [QueryMediaCensorJob](https://help.aliyun.com/document_detail/444847.html) API.
       *
       * @param request SubmitMediaCensorJobRequest
       * @return SubmitMediaCensorJobResponse
       */
      Models::SubmitMediaCensorJobResponse submitMediaCensorJob(const Models::SubmitMediaCensorJobRequest &request);

      /**
       * @summary Submits a media processing task.
       *
       * @description This is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit a task, a task ID is returned. The task is not yet complete at this point and enters a queue for asynchronous execution in the background. The final result is delivered through a callback notification. You can also proactively query the task status by calling [Query media transcoding task](https://help.aliyun.com/document_detail/2867675.html).
       *
       * @param request SubmitMediaConvertJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitMediaConvertJobResponse
       */
      Models::SubmitMediaConvertJobResponse submitMediaConvertJobWithOptions(const Models::SubmitMediaConvertJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a media processing task.
       *
       * @description This is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit a task, a task ID is returned. The task is not yet complete at this point and enters a queue for asynchronous execution in the background. The final result is delivered through a callback notification. You can also proactively query the task status by calling [Query media transcoding task](https://help.aliyun.com/document_detail/2867675.html).
       *
       * @param request SubmitMediaConvertJobRequest
       * @return SubmitMediaConvertJobResponse
       */
      Models::SubmitMediaConvertJobResponse submitMediaConvertJob(const Models::SubmitMediaConvertJobRequest &request);

      /**
       * @summary Submits an asynchronous media information task.
       *
       * @description - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit a task, a task ID is returned. The task is not completed immediately and enters a background queue for asynchronous execution. The final result is sent through a callback notification. You can also call the [media information task query](https://help.aliyun.com/document_detail/441200.html) operation to query the task status.
       * - You can call this operation to perform media analysis on input files by using callbacks or re-querying the task status. This operation is suitable for scenarios where timeliness requirements are relatively low or concurrency is high.
       *
       * @param tmpReq SubmitMediaInfoJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitMediaInfoJobResponse
       */
      Models::SubmitMediaInfoJobResponse submitMediaInfoJobWithOptions(const Models::SubmitMediaInfoJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits an asynchronous media information task.
       *
       * @description - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit a task, a task ID is returned. The task is not completed immediately and enters a background queue for asynchronous execution. The final result is sent through a callback notification. You can also call the [media information task query](https://help.aliyun.com/document_detail/441200.html) operation to query the task status.
       * - You can call this operation to perform media analysis on input files by using callbacks or re-querying the task status. This operation is suitable for scenarios where timeliness requirements are relatively low or concurrency is high.
       *
       * @param request SubmitMediaInfoJobRequest
       * @return SubmitMediaInfoJobResponse
       */
      Models::SubmitMediaInfoJobResponse submitMediaInfoJob(const Models::SubmitMediaInfoJobRequest &request);

      /**
       * @summary Submits a media editing and producing job. This API operation automates the editing, producing, and other post-production processes for video or audio materials.
       *
       * @description - **Billing: Video editing is billed based on the duration of the produced video. For more information, see [Video editing](https://help.aliyun.com/document_detail/2840899.html). No fees are charged if the processing fails.**
       * - Diverse editing capabilities: Invoke this API operation when you need to arrange and design materials based on personalized ideas. This API operation supports flexible [timeline configurations](https://help.aliyun.com/document_detail/198823.html) to meet complex video editing requirements.
       *    
       * - Material reference rules: Materials referenced in the cloud editing timeline can be media assets in the media asset library, OSS files (recommended), or other public URLs. If the material is an OSS file, MediaUrl only supports the OSS address format, such as https://your-bucket.oss-region-name.aliyuncs.com/your-object.ext. If the material is another public URL, the task duration increases.
       * - Asynchronously execute tasks: - This API operation is an [asynchronous task](https://help.aliyun.com/document_detail/3027141.html). After you submit the task, a task ID is returned (the task is not completed at this time and enters the background queue to execute asynchronously). The final result is notified through a callback. You can also invoke the [query media editing and producing jobs](https://help.aliyun.com/document_detail/441149.html) operation to actively query the task status. 
       * - Task status query:
       *   1. Invoke the [query media editing and producing jobs](https://help.aliyun.com/document_detail/441149.html) operation and pass the JobId parameter to query the task status and result.
       *   2. When submitting a media editing and producing job, you can set **UserData** in the request parameters to include a callback URL. When the editing task is completed or fails, the system sends a notification to this callback URL. You can process the callback data to obtain the task status.
       * - Media asset registration and analysis: After the video is produced, the media asset is automatically registered. At this time, the media asset is in the analyzing state. After the analysis is completed, you can obtain the duration and resolution information of the produced video based on the MediaId.
       * ## Limits
       * - The rate limit for this API operation is 30 QPS (requests per second for submitting tasks). Submitted tasks enter the background queue and are processed asynchronously.
       *    >If this limit is exceeded, you may encounter the "Throttling.User" error. For more information, see [Throttling.User error when submitting an editing task](https://help.aliyun.com/document_detail/453484.html).
       * - When you submit a large number of tasks (such as 1,000 or 10,000), the system dynamically scales out, but a certain queue time may be required.
       * - The maximum number of tracks for video, image, and subtitle tracks is 100 each.    
       * - There is no limit on the number of materials, but the total size of material files cannot exceed 1 TB.  
       * - The region of the input or output OSS bucket must be the same as the region where Intelligent Media Services (IMS) is used.   
       * - When the output is a video, the resolution of the produced video has the following limits:
       *     - The width and height cannot be less than 128 pixels.
       *     - The width and height cannot be greater than 4,096 pixels.
       *     - The short side cannot be greater than 2,160 pixels.
       *
       * @param request SubmitMediaProducingJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitMediaProducingJobResponse
       */
      Models::SubmitMediaProducingJobResponse submitMediaProducingJobWithOptions(const Models::SubmitMediaProducingJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a media editing and producing job. This API operation automates the editing, producing, and other post-production processes for video or audio materials.
       *
       * @description - **Billing: Video editing is billed based on the duration of the produced video. For more information, see [Video editing](https://help.aliyun.com/document_detail/2840899.html). No fees are charged if the processing fails.**
       * - Diverse editing capabilities: Invoke this API operation when you need to arrange and design materials based on personalized ideas. This API operation supports flexible [timeline configurations](https://help.aliyun.com/document_detail/198823.html) to meet complex video editing requirements.
       *    
       * - Material reference rules: Materials referenced in the cloud editing timeline can be media assets in the media asset library, OSS files (recommended), or other public URLs. If the material is an OSS file, MediaUrl only supports the OSS address format, such as https://your-bucket.oss-region-name.aliyuncs.com/your-object.ext. If the material is another public URL, the task duration increases.
       * - Asynchronously execute tasks: - This API operation is an [asynchronous task](https://help.aliyun.com/document_detail/3027141.html). After you submit the task, a task ID is returned (the task is not completed at this time and enters the background queue to execute asynchronously). The final result is notified through a callback. You can also invoke the [query media editing and producing jobs](https://help.aliyun.com/document_detail/441149.html) operation to actively query the task status. 
       * - Task status query:
       *   1. Invoke the [query media editing and producing jobs](https://help.aliyun.com/document_detail/441149.html) operation and pass the JobId parameter to query the task status and result.
       *   2. When submitting a media editing and producing job, you can set **UserData** in the request parameters to include a callback URL. When the editing task is completed or fails, the system sends a notification to this callback URL. You can process the callback data to obtain the task status.
       * - Media asset registration and analysis: After the video is produced, the media asset is automatically registered. At this time, the media asset is in the analyzing state. After the analysis is completed, you can obtain the duration and resolution information of the produced video based on the MediaId.
       * ## Limits
       * - The rate limit for this API operation is 30 QPS (requests per second for submitting tasks). Submitted tasks enter the background queue and are processed asynchronously.
       *    >If this limit is exceeded, you may encounter the "Throttling.User" error. For more information, see [Throttling.User error when submitting an editing task](https://help.aliyun.com/document_detail/453484.html).
       * - When you submit a large number of tasks (such as 1,000 or 10,000), the system dynamically scales out, but a certain queue time may be required.
       * - The maximum number of tracks for video, image, and subtitle tracks is 100 each.    
       * - There is no limit on the number of materials, but the total size of material files cannot exceed 1 TB.  
       * - The region of the input or output OSS bucket must be the same as the region where Intelligent Media Services (IMS) is used.   
       * - When the output is a video, the resolution of the produced video has the following limits:
       *     - The width and height cannot be less than 128 pixels.
       *     - The width and height cannot be greater than 4,096 pixels.
       *     - The short side cannot be greater than 2,160 pixels.
       *
       * @param request SubmitMediaProducingJobRequest
       * @return SubmitMediaProducingJobResponse
       */
      Models::SubmitMediaProducingJobResponse submitMediaProducingJob(const Models::SubmitMediaProducingJobRequest &request);

      /**
       * @summary Submits a packaging job.
       *
       * @param tmpReq SubmitPackageJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitPackageJobResponse
       */
      Models::SubmitPackageJobResponse submitPackageJobWithOptions(const Models::SubmitPackageJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a packaging job.
       *
       * @param request SubmitPackageJobRequest
       * @return SubmitPackageJobResponse
       */
      Models::SubmitPackageJobResponse submitPackageJob(const Models::SubmitPackageJobRequest &request);

      /**
       * @summary Submits a project export task.
       *
       * @param request SubmitProjectExportJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitProjectExportJobResponse
       */
      Models::SubmitProjectExportJobResponse submitProjectExportJobWithOptions(const Models::SubmitProjectExportJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a project export task.
       *
       * @param request SubmitProjectExportJobRequest
       * @return SubmitProjectExportJobResponse
       */
      Models::SubmitProjectExportJobResponse submitProjectExportJob(const Models::SubmitProjectExportJobRequest &request);

      /**
       * @summary Submits a batch job to render multiple videos by providing a list of editing project IDs.
       *
       * @description - After submitting a job, you can call ListBatchMediaProducingJob to retrieve all matching jobs. To get detailed information for a specific job, including its status, output media asset IDs, and URLs, call GetBatchMediaProducingJob.
       *
       * @param request SubmitSceneBatchEditingJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitSceneBatchEditingJobResponse
       */
      Models::SubmitSceneBatchEditingJobResponse submitSceneBatchEditingJobWithOptions(const Models::SubmitSceneBatchEditingJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a batch job to render multiple videos by providing a list of editing project IDs.
       *
       * @description - After submitting a job, you can call ListBatchMediaProducingJob to retrieve all matching jobs. To get detailed information for a specific job, including its status, output media asset IDs, and URLs, call GetBatchMediaProducingJob.
       *
       * @param request SubmitSceneBatchEditingJobRequest
       * @return SubmitSceneBatchEditingJobResponse
       */
      Models::SubmitSceneBatchEditingJobResponse submitSceneBatchEditingJob(const Models::SubmitSceneBatchEditingJobRequest &request);

      /**
       * @summary Selects appropriate material segments based on input materials such as videos, images, and voiceovers, and returns the selection results. Supports two scenarios: intelligent matching and highlight mashup.
       *
       * @description - After you submit a scenario-based material selection task, you can call [ListBatchMediaProducingJob](https://help.aliyun.com/document_detail/2803751.html) to obtain a list of all matching tasks. Call [GetBatchMediaProducingJob](https://help.aliyun.com/document_detail/2693269.html) to obtain the task details, including the task status, synthesized media asset ID, and URL.
       * - This feature is in public preview and is free of charge.
       *
       * @param request SubmitSceneMediaSelectionJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitSceneMediaSelectionJobResponse
       */
      Models::SubmitSceneMediaSelectionJobResponse submitSceneMediaSelectionJobWithOptions(const Models::SubmitSceneMediaSelectionJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Selects appropriate material segments based on input materials such as videos, images, and voiceovers, and returns the selection results. Supports two scenarios: intelligent matching and highlight mashup.
       *
       * @description - After you submit a scenario-based material selection task, you can call [ListBatchMediaProducingJob](https://help.aliyun.com/document_detail/2803751.html) to obtain a list of all matching tasks. Call [GetBatchMediaProducingJob](https://help.aliyun.com/document_detail/2693269.html) to obtain the task details, including the task status, synthesized media asset ID, and URL.
       * - This feature is in public preview and is free of charge.
       *
       * @param request SubmitSceneMediaSelectionJobRequest
       * @return SubmitSceneMediaSelectionJobResponse
       */
      Models::SubmitSceneMediaSelectionJobResponse submitSceneMediaSelectionJob(const Models::SubmitSceneMediaSelectionJobRequest &request);

      /**
       * @summary Organizes materials such as videos, images, background music, and voiceovers into a complete timeline based on material selection results and creates an editing project for preview. This operation supports two scenarios: intelligent matching and high-energy mashup.
       *
       * @description - After you submit a scenario-based timeline orchestration task, you can call [ListBatchMediaProducingJob](https://help.aliyun.com/document_detail/2803751.html) to obtain a list of all matching tasks. Call [GetBatchMediaProducingJob](https://help.aliyun.com/document_detail/2693269.html) to obtain the task details, including the task status, synthesized media asset ID, and URL.
       * - This feature is in public preview and is free of charge.
       *
       * @param request SubmitSceneTimelineOrganizationJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitSceneTimelineOrganizationJobResponse
       */
      Models::SubmitSceneTimelineOrganizationJobResponse submitSceneTimelineOrganizationJobWithOptions(const Models::SubmitSceneTimelineOrganizationJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Organizes materials such as videos, images, background music, and voiceovers into a complete timeline based on material selection results and creates an editing project for preview. This operation supports two scenarios: intelligent matching and high-energy mashup.
       *
       * @description - After you submit a scenario-based timeline orchestration task, you can call [ListBatchMediaProducingJob](https://help.aliyun.com/document_detail/2803751.html) to obtain a list of all matching tasks. Call [GetBatchMediaProducingJob](https://help.aliyun.com/document_detail/2693269.html) to obtain the task details, including the task status, synthesized media asset ID, and URL.
       * - This feature is in public preview and is free of charge.
       *
       * @param request SubmitSceneTimelineOrganizationJobRequest
       * @return SubmitSceneTimelineOrganizationJobResponse
       */
      Models::SubmitSceneTimelineOrganizationJobResponse submitSceneTimelineOrganizationJob(const Models::SubmitSceneTimelineOrganizationJobRequest &request);

      /**
       * @summary Submits a task to automatically identify highlight clips from video materials such as short dramas and synthesize them into high-energy compilation videos.
       *
       * @description This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After a task is submitted, a task ID is returned. The task is not completed immediately and enters a background queue for asynchronous execution. The final result is delivered through a callback notification.
       *
       * @param request SubmitScreenMediaHighlightsJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitScreenMediaHighlightsJobResponse
       */
      Models::SubmitScreenMediaHighlightsJobResponse submitScreenMediaHighlightsJobWithOptions(const Models::SubmitScreenMediaHighlightsJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a task to automatically identify highlight clips from video materials such as short dramas and synthesize them into high-energy compilation videos.
       *
       * @description This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After a task is submitted, a task ID is returned. The task is not completed immediately and enters a background queue for asynchronous execution. The final result is delivered through a callback notification.
       *
       * @param request SubmitScreenMediaHighlightsJobRequest
       * @return SubmitScreenMediaHighlightsJobResponse
       */
      Models::SubmitScreenMediaHighlightsJobResponse submitScreenMediaHighlightsJob(const Models::SubmitScreenMediaHighlightsJobRequest &request);

      /**
       * @summary Splits a long video into multiple video clips and outputs multiple video files or media assets.
       *
       * @description This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit a task, a task ID is returned. The task is not completed at this time and enters the background queue for asynchronous execution. The final result is notified through a callback. You can also proactively query the task status by calling the [Query intelligent task results](https://help.aliyun.com/document_detail/441172.html) operation.
       *
       * @param request SubmitSegmentationJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitSegmentationJobResponse
       */
      Models::SubmitSegmentationJobResponse submitSegmentationJobWithOptions(const Models::SubmitSegmentationJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Splits a long video into multiple video clips and outputs multiple video files or media assets.
       *
       * @description This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit a task, a task ID is returned. The task is not completed at this time and enters the background queue for asynchronous execution. The final result is notified through a callback. You can also proactively query the task status by calling the [Query intelligent task results](https://help.aliyun.com/document_detail/441172.html) operation.
       *
       * @param request SubmitSegmentationJobRequest
       * @return SubmitSegmentationJobResponse
       */
      Models::SubmitSegmentationJobResponse submitSegmentationJob(const Models::SubmitSegmentationJobRequest &request);

      /**
       * @summary Submits a smart tagging job.
       *
       * @description ### Before you begin
       * To submit a smart tagging job by calling this operation, you must first configure the analysis type by using a template. For more information, see [CreateCustomTemplate](https://help.aliyun.com/document_detail/441184.html).
       * ### Limits
       * - The smart tagging feature is available only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions.
       * - The default concurrency of smart tagging pipelines is 2. If you require a higher concurrency, [submit a ticket](https://smartservice.console.aliyun.com/service/create-ticket?spm=a2c4g.11186623.0.0.645019b6Btnu4q) to contact Alibaba Cloud technical support for evaluation and configuration.
       * - Smart tagging jobs and related results are retained for 180 days and are automatically deleted after the retention period expires.
       *
       * @param tmpReq SubmitSmarttagJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitSmarttagJobResponse
       */
      Models::SubmitSmarttagJobResponse submitSmarttagJobWithOptions(const Models::SubmitSmarttagJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a smart tagging job.
       *
       * @description ### Before you begin
       * To submit a smart tagging job by calling this operation, you must first configure the analysis type by using a template. For more information, see [CreateCustomTemplate](https://help.aliyun.com/document_detail/441184.html).
       * ### Limits
       * - The smart tagging feature is available only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions.
       * - The default concurrency of smart tagging pipelines is 2. If you require a higher concurrency, [submit a ticket](https://smartservice.console.aliyun.com/service/create-ticket?spm=a2c4g.11186623.0.0.645019b6Btnu4q) to contact Alibaba Cloud technical support for evaluation and configuration.
       * - Smart tagging jobs and related results are retained for 180 days and are automatically deleted after the retention period expires.
       *
       * @param request SubmitSmarttagJobRequest
       * @return SubmitSmarttagJobResponse
       */
      Models::SubmitSmarttagJobResponse submitSmarttagJob(const Models::SubmitSmarttagJobRequest &request);

      /**
       * @summary Submits a snapshot job. You can specify the ID or URL of a media file, the snapshot time, and the format. The system generates snapshots based on these parameters and saves them to the specified location.
       *
       * @description This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit a job, a job ID is returned. The job is not completed immediately and enters a background queue for asynchronous execution. The final result is sent through a callback notification. You can also call the operation to [query the details of a snapshot job](https://help.aliyun.com/document_detail/441203.html) to actively query the job status.
       *
       * @param tmpReq SubmitSnapshotJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitSnapshotJobResponse
       */
      Models::SubmitSnapshotJobResponse submitSnapshotJobWithOptions(const Models::SubmitSnapshotJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a snapshot job. You can specify the ID or URL of a media file, the snapshot time, and the format. The system generates snapshots based on these parameters and saves them to the specified location.
       *
       * @description This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit a job, a job ID is returned. The job is not completed immediately and enters a background queue for asynchronous execution. The final result is sent through a callback notification. You can also call the operation to [query the details of a snapshot job](https://help.aliyun.com/document_detail/441203.html) to actively query the job status.
       *
       * @param request SubmitSnapshotJobRequest
       * @return SubmitSnapshotJobResponse
       */
      Models::SubmitSnapshotJobResponse submitSnapshotJob(const Models::SubmitSnapshotJobRequest &request);

      /**
       * @summary Generates a sports highlights video from sports event footage that contains commentary.
       *
       * @description This is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit a task, a task ID is returned. The task is not yet complete at this point and enters a background queue for asynchronous execution. The final result is returned through a callback notification.
       *
       * @param request SubmitSportsHighlightsJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitSportsHighlightsJobResponse
       */
      Models::SubmitSportsHighlightsJobResponse submitSportsHighlightsJobWithOptions(const Models::SubmitSportsHighlightsJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates a sports highlights video from sports event footage that contains commentary.
       *
       * @description This is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit a task, a task ID is returned. The task is not yet complete at this point and enters a background queue for asynchronous execution. The final result is returned through a callback notification.
       *
       * @param request SubmitSportsHighlightsJobRequest
       * @return SubmitSportsHighlightsJobResponse
       */
      Models::SubmitSportsHighlightsJobResponse submitSportsHighlightsJob(const Models::SubmitSportsHighlightsJobRequest &request);

      /**
       * @summary Submits a voice cloning task of the basic edition. After you call this operation, a JobId is synchronously returned. The training process is asynchronous. During training, you can call the GetCustomizedVoiceJob operation to query whether the current task is completed and obtain the training status.
       *
       * @param request SubmitStandardCustomizedVoiceJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitStandardCustomizedVoiceJobResponse
       */
      Models::SubmitStandardCustomizedVoiceJobResponse submitStandardCustomizedVoiceJobWithOptions(const Models::SubmitStandardCustomizedVoiceJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a voice cloning task of the basic edition. After you call this operation, a JobId is synchronously returned. The training process is asynchronous. During training, you can call the GetCustomizedVoiceJob operation to query whether the current task is completed and obtain the training status.
       *
       * @param request SubmitStandardCustomizedVoiceJobRequest
       * @return SubmitStandardCustomizedVoiceJobResponse
       */
      Models::SubmitStandardCustomizedVoiceJobResponse submitStandardCustomizedVoiceJob(const Models::SubmitStandardCustomizedVoiceJobRequest &request);

      /**
       * @summary Submits a media file for media information analysis in synchronous mode.
       *
       * @description You can call this operation to analyze input files in synchronous mode. This operation is suitable for scenarios that require high real-time performance and have low concurrency. If obtaining media information from the source file takes a long time, the request may time out, resulting in missing or inaccurate information. In this case, call the [SubmitMediaInfoJob - Submit an asynchronous media information job](https://help.aliyun.com/document_detail/441222.html) operation to obtain media information.
       *
       * @param tmpReq SubmitSyncMediaInfoJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitSyncMediaInfoJobResponse
       */
      Models::SubmitSyncMediaInfoJobResponse submitSyncMediaInfoJobWithOptions(const Models::SubmitSyncMediaInfoJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a media file for media information analysis in synchronous mode.
       *
       * @description You can call this operation to analyze input files in synchronous mode. This operation is suitable for scenarios that require high real-time performance and have low concurrency. If obtaining media information from the source file takes a long time, the request may time out, resulting in missing or inaccurate information. In this case, call the [SubmitMediaInfoJob - Submit an asynchronous media information job](https://help.aliyun.com/document_detail/441222.html) operation to obtain media information.
       *
       * @param request SubmitSyncMediaInfoJobRequest
       * @return SubmitSyncMediaInfoJobResponse
       */
      Models::SubmitSyncMediaInfoJobResponse submitSyncMediaInfoJob(const Models::SubmitSyncMediaInfoJobRequest &request);

      /**
       * @summary Expands marketing copy based on the submitted keywords, word count, and number of copies. Due to the characteristics of the Chinese language, the word count of the generated copy may differ from the requested word count. After you submit the task, call the GetSmartHandleJob operation by using the job ID to query the task status and results.
       *
       * @description - Before you call this operation, you must purchase the Enterprise Subscription Service to obtain the permissions to use this feature<props="china">. For more information, see [Subscription billing](~~439260#3285adfad70dw~~).
       * - This operation is billed based on the number of tokens in the generated content. The number of tokens is positively correlated with the word count of the generated text. For more information, see [Intelligent one-click video generation](https://help.aliyun.com/document_detail/2840901.html). If the synthesis task fails, no fees are incurred.
       * - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit a task, a task ID is returned. The task is not completed at this time and is queued for asynchronous execution in the background. The final result is notified through a callback. You can also call the [Obtain intelligent task results](https://help.aliyun.com/document_detail/441172.html) operation to actively query the task status.
       *
       * @param request SubmitTextGenerateJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitTextGenerateJobResponse
       */
      Models::SubmitTextGenerateJobResponse submitTextGenerateJobWithOptions(const Models::SubmitTextGenerateJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Expands marketing copy based on the submitted keywords, word count, and number of copies. Due to the characteristics of the Chinese language, the word count of the generated copy may differ from the requested word count. After you submit the task, call the GetSmartHandleJob operation by using the job ID to query the task status and results.
       *
       * @description - Before you call this operation, you must purchase the Enterprise Subscription Service to obtain the permissions to use this feature<props="china">. For more information, see [Subscription billing](~~439260#3285adfad70dw~~).
       * - This operation is billed based on the number of tokens in the generated content. The number of tokens is positively correlated with the word count of the generated text. For more information, see [Intelligent one-click video generation](https://help.aliyun.com/document_detail/2840901.html). If the synthesis task fails, no fees are incurred.
       * - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit a task, a task ID is returned. The task is not completed at this time and is queued for asynchronous execution in the background. The final result is notified through a callback. You can also call the [Obtain intelligent task results](https://help.aliyun.com/document_detail/441172.html) operation to actively query the task status.
       *
       * @param request SubmitTextGenerateJobRequest
       * @return SubmitTextGenerateJobResponse
       */
      Models::SubmitTextGenerateJobResponse submitTextGenerateJob(const Models::SubmitTextGenerateJobRequest &request);

      /**
       * @summary Submits a job to generate A/B stream variants of a video for forensic watermarking.
       *
       * @description - This operation supports only videos that are three minutes or longer. Submitting a job for a shorter video may cause the API call to fail or produce no output.
       * - This is an [asynchronous interface](https://help.aliyun.com/document_detail/3027141.html). After you submit a job, the system returns a job ID and processes the job asynchronously. You can obtain the processing result through a callback or by [querying the list of A/B stream forensic watermarking jobs](https://help.aliyun.com/document_detail/2862133.html).
       *
       * @param tmpReq SubmitTraceAbJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitTraceAbJobResponse
       */
      Models::SubmitTraceAbJobResponse submitTraceAbJobWithOptions(const Models::SubmitTraceAbJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a job to generate A/B stream variants of a video for forensic watermarking.
       *
       * @description - This operation supports only videos that are three minutes or longer. Submitting a job for a shorter video may cause the API call to fail or produce no output.
       * - This is an [asynchronous interface](https://help.aliyun.com/document_detail/3027141.html). After you submit a job, the system returns a job ID and processes the job asynchronously. You can obtain the processing result through a callback or by [querying the list of A/B stream forensic watermarking jobs](https://help.aliyun.com/document_detail/2862133.html).
       *
       * @param request SubmitTraceAbJobRequest
       * @return SubmitTraceAbJobResponse
       */
      Models::SubmitTraceAbJobResponse submitTraceAbJob(const Models::SubmitTraceAbJobRequest &request);

      /**
       * @summary Submits a trace watermark extraction job.
       *
       * @description - The digital watermarking APIs are available only in the China (Shanghai) and China (Beijing) regions.
       * - Trace watermark extraction is supported only for videos that are 3 minutes or longer. Jobs for shorter videos will fail.
       * - This is an [asynchronous API](https://help.aliyun.com/document_detail/3027141.html). After you submit a job, a job ID is returned. The job is not immediately complete and is queued for asynchronous processing. You can get the final result through a callback notification or check the job status by calling the [GetTraceExtractJob](https://help.aliyun.com/document_detail/2862130.html) operation.
       *
       * @param tmpReq SubmitTraceExtractJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitTraceExtractJobResponse
       */
      Models::SubmitTraceExtractJobResponse submitTraceExtractJobWithOptions(const Models::SubmitTraceExtractJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a trace watermark extraction job.
       *
       * @description - The digital watermarking APIs are available only in the China (Shanghai) and China (Beijing) regions.
       * - Trace watermark extraction is supported only for videos that are 3 minutes or longer. Jobs for shorter videos will fail.
       * - This is an [asynchronous API](https://help.aliyun.com/document_detail/3027141.html). After you submit a job, a job ID is returned. The job is not immediately complete and is queued for asynchronous processing. You can get the final result through a callback notification or check the job status by calling the [GetTraceExtractJob](https://help.aliyun.com/document_detail/2862130.html) operation.
       *
       * @param request SubmitTraceExtractJobRequest
       * @return SubmitTraceExtractJobResponse
       */
      Models::SubmitTraceExtractJobResponse submitTraceExtractJob(const Models::SubmitTraceExtractJobRequest &request);

      /**
       * @summary Submits a video tracing watermark m3u8 file job.
       *
       * @description - Before invoking this operation, invoke the operation to commit a video tracing watermark AB stream job to obtain the media ID of the processed AB stream, and then invoke this operation.
       * - Digital watermarking-related operations are supported only in the China (Shanghai) and China (Beijing) regions.
       * - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After a node is committed, a node ID is returned. The node is not completed immediately and enters a background queue to be executed asynchronously. The final result is sent through a callback notification. You can also invoke the [List video tracing watermark m3u8 jobs](https://help.aliyun.com/document_detail/2862136.html) operation to query the node status.
       * - The signature authentication for the m3u8 file generated by the video tracing watermark m3u8 job is valid for 24 hours starting from the completion of the processing. Query the result promptly. After the signature authentication expires, the watermark information of the job cannot be queried. If you need the information after the expiration, recommit the video tracing watermark m3u8 job.
       *
       * @param tmpReq SubmitTraceM3u8JobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitTraceM3u8JobResponse
       */
      Models::SubmitTraceM3u8JobResponse submitTraceM3u8JobWithOptions(const Models::SubmitTraceM3u8JobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a video tracing watermark m3u8 file job.
       *
       * @description - Before invoking this operation, invoke the operation to commit a video tracing watermark AB stream job to obtain the media ID of the processed AB stream, and then invoke this operation.
       * - Digital watermarking-related operations are supported only in the China (Shanghai) and China (Beijing) regions.
       * - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After a node is committed, a node ID is returned. The node is not completed immediately and enters a background queue to be executed asynchronously. The final result is sent through a callback notification. You can also invoke the [List video tracing watermark m3u8 jobs](https://help.aliyun.com/document_detail/2862136.html) operation to query the node status.
       * - The signature authentication for the m3u8 file generated by the video tracing watermark m3u8 job is valid for 24 hours starting from the completion of the processing. Query the result promptly. After the signature authentication expires, the watermark information of the job cannot be queried. If you need the information after the expiration, recommit the video tracing watermark m3u8 job.
       *
       * @param request SubmitTraceM3u8JobRequest
       * @return SubmitTraceM3u8JobResponse
       */
      Models::SubmitTraceM3u8JobResponse submitTraceM3u8Job(const Models::SubmitTraceM3u8JobRequest &request);

      /**
       * @summary Submits a video or audio transcoding job to Intelligent Media Services (IMS) by specifying the source file to be transcoded, the output format, and related parameters.
       *
       * @description - <props="intl">This operation will be retired on December 31, 2025. Call [SubmitMediaConvertJob - Submit a media transcoding job](https://help.aliyun.com/document_detail/2867673.html) instead.
       * - This is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit the job, a job ID is returned. The job is not completed at this time and enters the background queue for asynchronous execution. The final result is notified through a callback. You can also call [Query a transcoding job](https://help.aliyun.com/document_detail/441206.html) to actively query the job status.
       *
       * @param tmpReq SubmitTranscodeJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitTranscodeJobResponse
       */
      Models::SubmitTranscodeJobResponse submitTranscodeJobWithOptions(const Models::SubmitTranscodeJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a video or audio transcoding job to Intelligent Media Services (IMS) by specifying the source file to be transcoded, the output format, and related parameters.
       *
       * @description - <props="intl">This operation will be retired on December 31, 2025. Call [SubmitMediaConvertJob - Submit a media transcoding job](https://help.aliyun.com/document_detail/2867673.html) instead.
       * - This is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After you submit the job, a job ID is returned. The job is not completed at this time and enters the background queue for asynchronous execution. The final result is notified through a callback. You can also call [Query a transcoding job](https://help.aliyun.com/document_detail/441206.html) to actively query the job status.
       *
       * @param request SubmitTranscodeJobRequest
       * @return SubmitTranscodeJobResponse
       */
      Models::SubmitTranscodeJobResponse submitTranscodeJob(const Models::SubmitTranscodeJobRequest &request);

      /**
       * @summary Submits a video understanding task.
       *
       * @description This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After a task is submitted, a task ID is returned. The task is not immediately completed and is queued for asynchronous execution in the background. The final result is delivered through a callback notification. You can also query the task status by calling the [Query intelligent content understanding tasks](https://help.aliyun.com/document_detail/2975154.html) operation.
       *
       * @param tmpReq SubmitVideoCognitionJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitVideoCognitionJobResponse
       */
      Models::SubmitVideoCognitionJobResponse submitVideoCognitionJobWithOptions(const Models::SubmitVideoCognitionJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a video understanding task.
       *
       * @description This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After a task is submitted, a task ID is returned. The task is not immediately completed and is queued for asynchronous execution in the background. The final result is delivered through a callback notification. You can also query the task status by calling the [Query intelligent content understanding tasks](https://help.aliyun.com/document_detail/2975154.html) operation.
       *
       * @param request SubmitVideoCognitionJobRequest
       * @return SubmitVideoCognitionJobResponse
       */
      Models::SubmitVideoCognitionJobResponse submitVideoCognitionJob(const Models::SubmitVideoCognitionJobRequest &request);

      /**
       * @summary Submits a video translation task. This operation supports subtitle-level translation (translating subtitles in a video into a specified language), voice-level translation (translating spoken content in audio into a specified language), and face-level translation (lip-sync adaptation).
       *
       * @description - For this operation, the region in the OSS URL of all media assets must match the region of the OpenAPI endpoint.
       * - This operation supports 30 queries per second (QPS). When a large number of tasks are submitted, they are automatically queued and processed with dynamic scaling. There is no limit on the number of concurrent executions.
       * - This is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After a task is submitted, a task ID is returned. The task is not completed at this point and enters a background queue for asynchronous execution. The final result is sent through a callback notification. You can also call [Get intelligent task results](https://help.aliyun.com/document_detail/441172.html) to proactively query the task status.
       * >Notice: For detailed metric descriptions and examples of this operation, refer to the following document: <props="china">[Introduction and examples of video translation parameters](https://www.alibabacloud.com/help/en/ims/use-cases/introduction-and-examples-of-video-translation-parameters)
       * <props="intl">[Introduction and examples of video translation parameters](https://help.aliyun.com/document_detail/2852702.html)
       *
       * @param request SubmitVideoTranslationJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitVideoTranslationJobResponse
       */
      Models::SubmitVideoTranslationJobResponse submitVideoTranslationJobWithOptions(const Models::SubmitVideoTranslationJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a video translation task. This operation supports subtitle-level translation (translating subtitles in a video into a specified language), voice-level translation (translating spoken content in audio into a specified language), and face-level translation (lip-sync adaptation).
       *
       * @description - For this operation, the region in the OSS URL of all media assets must match the region of the OpenAPI endpoint.
       * - This operation supports 30 queries per second (QPS). When a large number of tasks are submitted, they are automatically queued and processed with dynamic scaling. There is no limit on the number of concurrent executions.
       * - This is an [asynchronous operation](https://help.aliyun.com/document_detail/3027141.html). After a task is submitted, a task ID is returned. The task is not completed at this point and enters a background queue for asynchronous execution. The final result is sent through a callback notification. You can also call [Get intelligent task results](https://help.aliyun.com/document_detail/441172.html) to proactively query the task status.
       * >Notice: For detailed metric descriptions and examples of this operation, refer to the following document: <props="china">[Introduction and examples of video translation parameters](https://www.alibabacloud.com/help/en/ims/use-cases/introduction-and-examples-of-video-translation-parameters)
       * <props="intl">[Introduction and examples of video translation parameters](https://help.aliyun.com/document_detail/2852702.html)
       *
       * @param request SubmitVideoTranslationJobRequest
       * @return SubmitVideoTranslationJobResponse
       */
      Models::SubmitVideoTranslationJobResponse submitVideoTranslationJob(const Models::SubmitVideoTranslationJobRequest &request);

      /**
       * @summary Submits an AI application task.
       *
       * @param request SubmitYikeAIAppJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitYikeAIAppJobResponse
       */
      Models::SubmitYikeAIAppJobResponse submitYikeAIAppJobWithOptions(const Models::SubmitYikeAIAppJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits an AI application task.
       *
       * @param request SubmitYikeAIAppJobRequest
       * @return SubmitYikeAIAppJobResponse
       */
      Models::SubmitYikeAIAppJobResponse submitYikeAIAppJob(const Models::SubmitYikeAIAppJobRequest &request);

      /**
       * @summary Submits a storyboard generation task for the Yike AI application.
       *
       * @param request SubmitYikeStoryboardJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitYikeStoryboardJobResponse
       */
      Models::SubmitYikeStoryboardJobResponse submitYikeStoryboardJobWithOptions(const Models::SubmitYikeStoryboardJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a storyboard generation task for the Yike AI application.
       *
       * @param request SubmitYikeStoryboardJobRequest
       * @return SubmitYikeStoryboardJobResponse
       */
      Models::SubmitYikeStoryboardJobResponse submitYikeStoryboardJob(const Models::SubmitYikeStoryboardJobRequest &request);

      /**
       * @summary Hands off a conversation to a human agent.
       *
       * @param request TakeoverAIAgentCallRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TakeoverAIAgentCallResponse
       */
      Models::TakeoverAIAgentCallResponse takeoverAIAgentCallWithOptions(const Models::TakeoverAIAgentCallRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Hands off a conversation to a human agent.
       *
       * @param request TakeoverAIAgentCallRequest
       * @return TakeoverAIAgentCallResponse
       */
      Models::TakeoverAIAgentCallResponse takeoverAIAgentCall(const Models::TakeoverAIAgentCallRequest &request);

      /**
       * @summary Updates the configuration of a specified AI agent instance.
       *
       * @description Allows you to update the configuration of an agent, such as the voice, by specifying the agent instance ID and configuration.
       *
       * @param tmpReq UpdateAIAgentInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAIAgentInstanceResponse
       */
      Models::UpdateAIAgentInstanceResponse updateAIAgentInstanceWithOptions(const Models::UpdateAIAgentInstanceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configuration of a specified AI agent instance.
       *
       * @description Allows you to update the configuration of an agent, such as the voice, by specifying the agent instance ID and configuration.
       *
       * @param request UpdateAIAgentInstanceRequest
       * @return UpdateAIAgentInstanceResponse
       */
      Models::UpdateAIAgentInstanceResponse updateAIAgentInstance(const Models::UpdateAIAgentInstanceRequest &request);

      /**
       * @summary Updates the ad insertion configuration.
       *
       * @param request UpdateAdInsertionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAdInsertionResponse
       */
      Models::UpdateAdInsertionResponse updateAdInsertionWithOptions(const Models::UpdateAdInsertionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the ad insertion configuration.
       *
       * @param request UpdateAdInsertionRequest
       * @return UpdateAdInsertionResponse
       */
      Models::UpdateAdInsertionResponse updateAdInsertion(const Models::UpdateAdInsertionRequest &request);

      /**
       * @summary Updates the information of a digital human training task. This operation allows you to: 1. Modify basic information. 2. Update parameters such as Video and Transparent to retrain the digital human after a training failure.
       *
       * @param request UpdateAvatarTrainingJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAvatarTrainingJobResponse
       */
      Models::UpdateAvatarTrainingJobResponse updateAvatarTrainingJobWithOptions(const Models::UpdateAvatarTrainingJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the information of a digital human training task. This operation allows you to: 1. Modify basic information. 2. Update parameters such as Video and Transparent to retrain the digital human after a training failure.
       *
       * @param request UpdateAvatarTrainingJobRequest
       * @return UpdateAvatarTrainingJobResponse
       */
      Models::UpdateAvatarTrainingJobResponse updateAvatarTrainingJob(const Models::UpdateAvatarTrainingJobRequest &request);

      /**
       * @summary Updates a media asset category.
       *
       * @description After you create a media asset category, you can call this operation to locate and update the name of the category by its ID.
       *
       * @param request UpdateCategoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateCategoryResponse
       */
      Models::UpdateCategoryResponse updateCategoryWithOptions(const Models::UpdateCategoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a media asset category.
       *
       * @description After you create a media asset category, you can call this operation to locate and update the name of the category by its ID.
       *
       * @param request UpdateCategoryRequest
       * @return UpdateCategoryResponse
       */
      Models::UpdateCategoryResponse updateCategory(const Models::UpdateCategoryRequest &request);

      /**
       * @summary Updates a channel.
       *
       * @description Calls the UpdateChannel operation to update a channel.
       *
       * @param request UpdateChannelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateChannelResponse
       */
      Models::UpdateChannelResponse updateChannelWithOptions(const Models::UpdateChannelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a channel.
       *
       * @description Calls the UpdateChannel operation to update a channel.
       *
       * @param request UpdateChannelRequest
       * @return UpdateChannelResponse
       */
      Models::UpdateChannelResponse updateChannel(const Models::UpdateChannelRequest &request);

      /**
       * @summary Modifies the information of a user-defined template for media processing.
       *
       * @param request UpdateCustomTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateCustomTemplateResponse
       */
      Models::UpdateCustomTemplateResponse updateCustomTemplateWithOptions(const Models::UpdateCustomTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the information of a user-defined template for media processing.
       *
       * @param request UpdateCustomTemplateRequest
       * @return UpdateCustomTemplateResponse
       */
      Models::UpdateCustomTemplateResponse updateCustomTemplate(const Models::UpdateCustomTemplateRequest &request);

      /**
       * @summary Updates a personalized human voice. Only the media asset ID of the sample audio file can be modified.
       *
       * @param request UpdateCustomizedVoiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateCustomizedVoiceResponse
       */
      Models::UpdateCustomizedVoiceResponse updateCustomizedVoiceWithOptions(const Models::UpdateCustomizedVoiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a personalized human voice. Only the media asset ID of the sample audio file can be modified.
       *
       * @param request UpdateCustomizedVoiceRequest
       * @return UpdateCustomizedVoiceResponse
       */
      Models::UpdateCustomizedVoiceResponse updateCustomizedVoice(const Models::UpdateCustomizedVoiceRequest &request);

      /**
       * @summary Modifies a cloud editing project, including the title, timeline, and cover.
       *
       * @param request UpdateEditingProjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateEditingProjectResponse
       */
      Models::UpdateEditingProjectResponse updateEditingProjectWithOptions(const Models::UpdateEditingProjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a cloud editing project, including the title, timeline, and cover.
       *
       * @param request UpdateEditingProjectRequest
       * @return UpdateEditingProjectResponse
       */
      Models::UpdateEditingProjectResponse updateEditingProject(const Models::UpdateEditingProjectRequest &request);

      /**
       * @summary Updates the information of a specified hotword library, including the name, description, and hotword list.
       *
       * @description ## Request description
       * - This operation allows you to update the information of an existing hotword library.
       * - You must provide the hotword library ID (`HotwordLibraryId`), which is a required parameter.
       * - You can simultaneously update the name (`Name`), description (`Description`), and hotword list (`HotWords`) of the hotword library.
       * - For each hotword in the hotword list, you can set its text content (`Text`), weight (`Weight`), language (`Language`), and translation and transposition results (`TranspositionResultList`).
       * - Note: You can create up to 100 hotword libraries under a single account, and add up to 300 hotwords to a single hotword library. Within a single hotword library, the combination of `language` and `text` for a hotword must be unique. In addition, within a single hotword library, the combination of `TranslatedText` and `TargetLanguage` in the `TranspositionResultList` of a hotword must also be unique.
       *
       * @param tmpReq UpdateHotwordLibraryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateHotwordLibraryResponse
       */
      Models::UpdateHotwordLibraryResponse updateHotwordLibraryWithOptions(const Models::UpdateHotwordLibraryRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the information of a specified hotword library, including the name, description, and hotword list.
       *
       * @description ## Request description
       * - This operation allows you to update the information of an existing hotword library.
       * - You must provide the hotword library ID (`HotwordLibraryId`), which is a required parameter.
       * - You can simultaneously update the name (`Name`), description (`Description`), and hotword list (`HotWords`) of the hotword library.
       * - For each hotword in the hotword list, you can set its text content (`Text`), weight (`Weight`), language (`Language`), and translation and transposition results (`TranspositionResultList`).
       * - Note: You can create up to 100 hotword libraries under a single account, and add up to 300 hotwords to a single hotword library. Within a single hotword library, the combination of `language` and `text` for a hotword must be unique. In addition, within a single hotword library, the combination of `TranslatedText` and `TargetLanguage` in the `TranspositionResultList` of a hotword must also be unique.
       *
       * @param request UpdateHotwordLibraryRequest
       * @return UpdateHotwordLibraryResponse
       */
      Models::UpdateHotwordLibraryResponse updateHotwordLibrary(const Models::UpdateHotwordLibraryRequest &request);

      /**
       * @summary Updates the channel configurations in the live packaging service, including the protocol, duration, and segment count.
       *
       * @description ## Request description
       * You can use this API to update the configurations of a specified channel in the live packaging service. You must provide the name of the channel group to which the channel belongs, the channel name, and the protocol type, segment duration, and segment count to be updated. You can also optionally add or modify the description of the channel. Make sure that the provided channel group name and channel name meet the format requirements.
       *
       * @param request UpdateLivePackageChannelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateLivePackageChannelResponse
       */
      Models::UpdateLivePackageChannelResponse updateLivePackageChannelWithOptions(const Models::UpdateLivePackageChannelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the channel configurations in the live packaging service, including the protocol, duration, and segment count.
       *
       * @description ## Request description
       * You can use this API to update the configurations of a specified channel in the live packaging service. You must provide the name of the channel group to which the channel belongs, the channel name, and the protocol type, segment duration, and segment count to be updated. You can also optionally add or modify the description of the channel. Make sure that the provided channel group name and channel name meet the format requirements.
       *
       * @param request UpdateLivePackageChannelRequest
       * @return UpdateLivePackageChannelResponse
       */
      Models::UpdateLivePackageChannelResponse updateLivePackageChannel(const Models::UpdateLivePackageChannelRequest &request);

      /**
       * @summary Updates the credentials of ingest endpoints associated with a live package channel.
       *
       * @description ## [](#)Usage notes
       * You can choose to update the primary endpoint, secondary endpoint, or both. The response includes the updated ingest endpoint URL, username, and password for the ingest device to reconfigure.
       *
       * @param request UpdateLivePackageChannelCredentialsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateLivePackageChannelCredentialsResponse
       */
      Models::UpdateLivePackageChannelCredentialsResponse updateLivePackageChannelCredentialsWithOptions(const Models::UpdateLivePackageChannelCredentialsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the credentials of ingest endpoints associated with a live package channel.
       *
       * @description ## [](#)Usage notes
       * You can choose to update the primary endpoint, secondary endpoint, or both. The response includes the updated ingest endpoint URL, username, and password for the ingest device to reconfigure.
       *
       * @param request UpdateLivePackageChannelCredentialsRequest
       * @return UpdateLivePackageChannelCredentialsResponse
       */
      Models::UpdateLivePackageChannelCredentialsResponse updateLivePackageChannelCredentials(const Models::UpdateLivePackageChannelCredentialsRequest &request);

      /**
       * @summary Updates the channel group information in the Live Packaging service, including the description.
       *
       * @description ## Operation description
       * You can use this API operation to update the name and description of an existing channel group in the Live Packaging service. The channel group name must comply with specific character rules, and the description cannot exceed 1,000 characters in length. The API response returns the updated channel group details and the unique identifier (RequestId) of the operation request.
       *
       * @param request UpdateLivePackageChannelGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateLivePackageChannelGroupResponse
       */
      Models::UpdateLivePackageChannelGroupResponse updateLivePackageChannelGroupWithOptions(const Models::UpdateLivePackageChannelGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the channel group information in the Live Packaging service, including the description.
       *
       * @description ## Operation description
       * You can use this API operation to update the name and description of an existing channel group in the Live Packaging service. The channel group name must comply with specific character rules, and the description cannot exceed 1,000 characters in length. The API response returns the updated channel group details and the unique identifier (RequestId) of the operation request.
       *
       * @param request UpdateLivePackageChannelGroupRequest
       * @return UpdateLivePackageChannelGroupResponse
       */
      Models::UpdateLivePackageChannelGroupResponse updateLivePackageChannelGroup(const Models::UpdateLivePackageChannelGroupRequest &request);

      /**
       * @summary Updates the live packaging origin endpoint configuration for a channel group, supporting protocol, time-shift settings, and access control.
       *
       * @description ## Request description
       * This operation updates the origin endpoint configuration of the live packaging service for a specified channel group. You can use this operation to adjust the back-to-origin protocol, set the time-shift days, define the playlist name, and configure IP blacklists and whitelists to achieve fine-grained management of live streaming distribution. Note that some parameters are required, and you must specify at least one of the IP whitelist and the back-to-origin authorization code.
       *
       * @param tmpReq UpdateLivePackageOriginEndpointRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateLivePackageOriginEndpointResponse
       */
      Models::UpdateLivePackageOriginEndpointResponse updateLivePackageOriginEndpointWithOptions(const Models::UpdateLivePackageOriginEndpointRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the live packaging origin endpoint configuration for a channel group, supporting protocol, time-shift settings, and access control.
       *
       * @description ## Request description
       * This operation updates the origin endpoint configuration of the live packaging service for a specified channel group. You can use this operation to adjust the back-to-origin protocol, set the time-shift days, define the playlist name, and configure IP blacklists and whitelists to achieve fine-grained management of live streaming distribution. Note that some parameters are required, and you must specify at least one of the IP whitelist and the back-to-origin authorization code.
       *
       * @param request UpdateLivePackageOriginEndpointRequest
       * @return UpdateLivePackageOriginEndpointResponse
       */
      Models::UpdateLivePackageOriginEndpointResponse updateLivePackageOriginEndpoint(const Models::UpdateLivePackageOriginEndpointRequest &request);

      /**
       * @summary Updates the information about a live stream recording template.
       *
       * @description Only user-created templates can be updated. The preset template cannot be updated.
       *
       * @param tmpReq UpdateLiveRecordTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateLiveRecordTemplateResponse
       */
      Models::UpdateLiveRecordTemplateResponse updateLiveRecordTemplateWithOptions(const Models::UpdateLiveRecordTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the information about a live stream recording template.
       *
       * @description Only user-created templates can be updated. The preset template cannot be updated.
       *
       * @param request UpdateLiveRecordTemplateRequest
       * @return UpdateLiveRecordTemplateResponse
       */
      Models::UpdateLiveRecordTemplateResponse updateLiveRecordTemplate(const Models::UpdateLiveRecordTemplateRequest &request);

      /**
       * @summary Updates a real-time snapshot template.
       *
       * @param request UpdateLiveSnapshotTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateLiveSnapshotTemplateResponse
       */
      Models::UpdateLiveSnapshotTemplateResponse updateLiveSnapshotTemplateWithOptions(const Models::UpdateLiveSnapshotTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a real-time snapshot template.
       *
       * @param request UpdateLiveSnapshotTemplateRequest
       * @return UpdateLiveSnapshotTemplateResponse
       */
      Models::UpdateLiveSnapshotTemplateResponse updateLiveSnapshotTemplate(const Models::UpdateLiveSnapshotTemplateRequest &request);

      /**
       * @summary Updates the information about a live stream transcoding job.
       *
       * @description - For a non-timed transcoding job, you can modify the Name parameter of the job, regardless of the job state.
       * - For a timed job, you can modify the Name, StreamInput, TranscodeOutput, and TimedConfig parameters. However, the StreamInput, TranscodeOutput, and TimedConfig parameters can be modified only when the job is not started.
       *
       * @param tmpReq UpdateLiveTranscodeJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateLiveTranscodeJobResponse
       */
      Models::UpdateLiveTranscodeJobResponse updateLiveTranscodeJobWithOptions(const Models::UpdateLiveTranscodeJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the information about a live stream transcoding job.
       *
       * @description - For a non-timed transcoding job, you can modify the Name parameter of the job, regardless of the job state.
       * - For a timed job, you can modify the Name, StreamInput, TranscodeOutput, and TimedConfig parameters. However, the StreamInput, TranscodeOutput, and TimedConfig parameters can be modified only when the job is not started.
       *
       * @param request UpdateLiveTranscodeJobRequest
       * @return UpdateLiveTranscodeJobResponse
       */
      Models::UpdateLiveTranscodeJobResponse updateLiveTranscodeJob(const Models::UpdateLiveTranscodeJobRequest &request);

      /**
       * @summary Updates a real-time transcoding template.
       *
       * @param tmpReq UpdateLiveTranscodeTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateLiveTranscodeTemplateResponse
       */
      Models::UpdateLiveTranscodeTemplateResponse updateLiveTranscodeTemplateWithOptions(const Models::UpdateLiveTranscodeTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a real-time transcoding template.
       *
       * @param request UpdateLiveTranscodeTemplateRequest
       * @return UpdateLiveTranscodeTemplateResponse
       */
      Models::UpdateLiveTranscodeTemplateResponse updateLiveTranscodeTemplate(const Models::UpdateLiveTranscodeTemplateRequest &request);

      /**
       * @summary Modifies the input of a MediaConnect flow instance.
       *
       * @description - You can modify the input only when the flow instance status is offline.
       * - You cannot modify the input type.
       *
       * @param request UpdateMediaConnectFlowInputRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMediaConnectFlowInputResponse
       */
      Models::UpdateMediaConnectFlowInputResponse updateMediaConnectFlowInputWithOptions(const Models::UpdateMediaConnectFlowInputRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the input of a MediaConnect flow instance.
       *
       * @description - You can modify the input only when the flow instance status is offline.
       * - You cannot modify the input type.
       *
       * @param request UpdateMediaConnectFlowInputRequest
       * @return UpdateMediaConnectFlowInputResponse
       */
      Models::UpdateMediaConnectFlowInputResponse updateMediaConnectFlowInput(const Models::UpdateMediaConnectFlowInputRequest &request);

      /**
       * @summary Modifies an output of a MediaConnect flow instance.
       *
       * @description - You can modify an output only when the instance status of the flow is offline.
       * - You cannot modify the output type.
       *
       * @param request UpdateMediaConnectFlowOutputRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMediaConnectFlowOutputResponse
       */
      Models::UpdateMediaConnectFlowOutputResponse updateMediaConnectFlowOutputWithOptions(const Models::UpdateMediaConnectFlowOutputRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies an output of a MediaConnect flow instance.
       *
       * @description - You can modify an output only when the instance status of the flow is offline.
       * - You cannot modify the output type.
       *
       * @param request UpdateMediaConnectFlowOutputRequest
       * @return UpdateMediaConnectFlowOutputResponse
       */
      Models::UpdateMediaConnectFlowOutputResponse updateMediaConnectFlowOutput(const Models::UpdateMediaConnectFlowOutputRequest &request);

      /**
       * @summary Modifies the status of a MediaConnect flow instance.
       *
       * @param request UpdateMediaConnectFlowStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMediaConnectFlowStatusResponse
       */
      Models::UpdateMediaConnectFlowStatusResponse updateMediaConnectFlowStatusWithOptions(const Models::UpdateMediaConnectFlowStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the status of a MediaConnect flow instance.
       *
       * @param request UpdateMediaConnectFlowStatusRequest
       * @return UpdateMediaConnectFlowStatusResponse
       */
      Models::UpdateMediaConnectFlowStatusResponse updateMediaConnectFlowStatus(const Models::UpdateMediaConnectFlowStatusRequest &request);

      /**
       * @summary Updates information about a media asset based on the ID of the media asset in Intelligent Media Services (IMS) or the input URL of the media asset.
       *
       * @description If the MediaId parameter is specified, the MediaId parameter is preferentially used for the query. If the MediaId parameter is left empty, the InputURL parameter must be specified. The request ID and media asset ID are returned. You cannot modify the input URL of a media asset by specifying the ID of the media asset.
       *
       * @param request UpdateMediaInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMediaInfoResponse
       */
      Models::UpdateMediaInfoResponse updateMediaInfoWithOptions(const Models::UpdateMediaInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates information about a media asset based on the ID of the media asset in Intelligent Media Services (IMS) or the input URL of the media asset.
       *
       * @description If the MediaId parameter is specified, the MediaId parameter is preferentially used for the query. If the MediaId parameter is left empty, the InputURL parameter must be specified. The request ID and media asset ID are returned. You cannot modify the input URL of a media asset by specifying the ID of the media asset.
       *
       * @param request UpdateMediaInfoRequest
       * @return UpdateMediaInfoResponse
       */
      Models::UpdateMediaInfoResponse updateMediaInfo(const Models::UpdateMediaInfoRequest &request);

      /**
       * @summary Updates a media live channel.
       *
       * @description - Call this operation to update a media live channel.
       * - You can update a channel only when it is not started. You cannot update a running channel.
       * ## QPS limit
       * The queries per second (QPS) limit per user for this API operation is 50. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency.
       *
       * @param tmpReq UpdateMediaLiveChannelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMediaLiveChannelResponse
       */
      Models::UpdateMediaLiveChannelResponse updateMediaLiveChannelWithOptions(const Models::UpdateMediaLiveChannelRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a media live channel.
       *
       * @description - Call this operation to update a media live channel.
       * - You can update a channel only when it is not started. You cannot update a running channel.
       * ## QPS limit
       * The queries per second (QPS) limit per user for this API operation is 50. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency.
       *
       * @param request UpdateMediaLiveChannelRequest
       * @return UpdateMediaLiveChannelResponse
       */
      Models::UpdateMediaLiveChannelResponse updateMediaLiveChannel(const Models::UpdateMediaLiveChannelRequest &request);

      /**
       * @summary Update a media live input.
       *
       * @description - Invoke this API to update a media live input.
       * - You can update an input only when it is not attached to any media live channel. Inputs that are already attached to a channel cannot be updated.
       * ## Queries per second (QPS) limit
       * The QPS limit for this API is 50 queries per second per user. If the limit is exceeded, Rate Limiting will be applied to your API calls, which may impact your business. Make sure to call this API appropriately.
       *
       * @param tmpReq UpdateMediaLiveInputRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMediaLiveInputResponse
       */
      Models::UpdateMediaLiveInputResponse updateMediaLiveInputWithOptions(const Models::UpdateMediaLiveInputRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Update a media live input.
       *
       * @description - Invoke this API to update a media live input.
       * - You can update an input only when it is not attached to any media live channel. Inputs that are already attached to a channel cannot be updated.
       * ## Queries per second (QPS) limit
       * The QPS limit for this API is 50 queries per second per user. If the limit is exceeded, Rate Limiting will be applied to your API calls, which may impact your business. Make sure to call this API appropriately.
       *
       * @param request UpdateMediaLiveInputRequest
       * @return UpdateMediaLiveInputResponse
       */
      Models::UpdateMediaLiveInputResponse updateMediaLiveInput(const Models::UpdateMediaLiveInputRequest &request);

      /**
       * @summary Modifies a security group created in MediaLive.
       *
       * @description - You can modify a security group only when it is not associated with a MediaLive input.
       * ## QPS limit
       * This operation can be called up to 50 times per second for each Alibaba Cloud account. Requests that exceed this limit are dropped and you may experience service interruptions. We recommend that you take note of this limit when you call this operation.
       *
       * @param tmpReq UpdateMediaLiveInputSecurityGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMediaLiveInputSecurityGroupResponse
       */
      Models::UpdateMediaLiveInputSecurityGroupResponse updateMediaLiveInputSecurityGroupWithOptions(const Models::UpdateMediaLiveInputSecurityGroupRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a security group created in MediaLive.
       *
       * @description - You can modify a security group only when it is not associated with a MediaLive input.
       * ## QPS limit
       * This operation can be called up to 50 times per second for each Alibaba Cloud account. Requests that exceed this limit are dropped and you may experience service interruptions. We recommend that you take note of this limit when you call this operation.
       *
       * @param request UpdateMediaLiveInputSecurityGroupRequest
       * @return UpdateMediaLiveInputSecurityGroupResponse
       */
      Models::UpdateMediaLiveInputSecurityGroupResponse updateMediaLiveInputSecurityGroup(const Models::UpdateMediaLiveInputSecurityGroupRequest &request);

      /**
       * @summary Updates media asset mark information.
       *
       * @param request UpdateMediaMarksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMediaMarksResponse
       */
      Models::UpdateMediaMarksResponse updateMediaMarksWithOptions(const Models::UpdateMediaMarksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates media asset mark information.
       *
       * @param request UpdateMediaMarksRequest
       * @return UpdateMediaMarksResponse
       */
      Models::UpdateMediaMarksResponse updateMediaMarks(const Models::UpdateMediaMarksRequest &request);

      /**
       * @summary Updates the information of an existing media asset in a specified search library. Specifies the target media asset by its ID and submits the updates in the message body.
       *
       * @param request UpdateMediaToSearchLibRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMediaToSearchLibResponse
       */
      Models::UpdateMediaToSearchLibResponse updateMediaToSearchLibWithOptions(const Models::UpdateMediaToSearchLibRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the information of an existing media asset in a specified search library. Specifies the target media asset by its ID and submits the updates in the message body.
       *
       * @param request UpdateMediaToSearchLibRequest
       * @return UpdateMediaToSearchLibResponse
       */
      Models::UpdateMediaToSearchLibResponse updateMediaToSearchLib(const Models::UpdateMediaToSearchLibRequest &request);

      /**
       * @summary Updates the information about an ApsaraVideo Media Processing (MPS) queue.
       *
       * @param request UpdatePipelineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePipelineResponse
       */
      Models::UpdatePipelineResponse updatePipelineWithOptions(const Models::UpdatePipelineRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the information about an ApsaraVideo Media Processing (MPS) queue.
       *
       * @param request UpdatePipelineRequest
       * @return UpdatePipelineResponse
       */
      Models::UpdatePipelineResponse updatePipeline(const Models::UpdatePipelineRequest &request);

      /**
       * @summary Updates a program.
       *
       * @description Calls the UpdateProgram API operation to create a program.
       *
       * @param request UpdateProgramRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateProgramResponse
       */
      Models::UpdateProgramResponse updateProgramWithOptions(const Models::UpdateProgramRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a program.
       *
       * @description Calls the UpdateProgram API operation to create a program.
       *
       * @param request UpdateProgramRequest
       * @return UpdateProgramResponse
       */
      Models::UpdateProgramResponse updateProgram(const Models::UpdateProgramRequest &request);

      /**
       * @summary Updates the configuration of a Real-time Conversational AI agent instance, such as the voice and greeting.
       *
       * @param tmpReq UpdateRtcRobotInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateRtcRobotInstanceResponse
       */
      Models::UpdateRtcRobotInstanceResponse updateRtcRobotInstanceWithOptions(const Models::UpdateRtcRobotInstanceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configuration of a Real-time Conversational AI agent instance, such as the voice and greeting.
       *
       * @param request UpdateRtcRobotInstanceRequest
       * @return UpdateRtcRobotInstanceResponse
       */
      Models::UpdateRtcRobotInstanceResponse updateRtcRobotInstance(const Models::UpdateRtcRobotInstanceRequest &request);

      /**
       * @summary Modifies a source.
       *
       * @param request UpdateSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSourceResponse
       */
      Models::UpdateSourceResponse updateSourceWithOptions(const Models::UpdateSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a source.
       *
       * @param request UpdateSourceRequest
       * @return UpdateSourceResponse
       */
      Models::UpdateSourceResponse updateSource(const Models::UpdateSourceRequest &request);

      /**
       * @summary Modifies a source location.
       *
       * @param request UpdateSourceLocationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSourceLocationResponse
       */
      Models::UpdateSourceLocationResponse updateSourceLocationWithOptions(const Models::UpdateSourceLocationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a source location.
       *
       * @param request UpdateSourceLocationRequest
       * @return UpdateSourceLocationResponse
       */
      Models::UpdateSourceLocationResponse updateSourceLocation(const Models::UpdateSourceLocationRequest &request);

      /**
       * @summary Modifies a cloud editing template, including the template title and configuration.
       *
       * @description - To use common templates, refer to [Quick start for common templates](https://help.aliyun.com/document_detail/270942.html).
       * - To use advanced templates, refer to [Create and use advanced templates](https://help.aliyun.com/document_detail/291418.html).
       *
       * @param request UpdateTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateTemplateResponse
       */
      Models::UpdateTemplateResponse updateTemplateWithOptions(const Models::UpdateTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a cloud editing template, including the template title and configuration.
       *
       * @description - To use common templates, refer to [Quick start for common templates](https://help.aliyun.com/document_detail/270942.html).
       * - To use advanced templates, refer to [Create and use advanced templates](https://help.aliyun.com/document_detail/291418.html).
       *
       * @param request UpdateTemplateRequest
       * @return UpdateTemplateResponse
       */
      Models::UpdateTemplateResponse updateTemplate(const Models::UpdateTemplateRequest &request);

      /**
       * @summary Invokes the UploadMediaByURL operation to pull audio and video media files from source file URLs for upload. Batch uploads are supported. This operation is mainly applicable to scenarios where files are not stored on a local service or terminal and need to be uploaded through a URL that supports public network access.
       *
       * @description ### Operation description
       * - If a callback is configured, you receive an event notification about the completion of URL-based video upload after the upload is complete. You can invoke the operation for obtaining URL upload information to query the upload status.
       * - After an upload task is submitted successfully, an asynchronous task is generated in the cloud and queued for execution. After the upload is complete, you can associate the URL with the video ID based on the information returned in the event notification (message callback).
       * ### Limits
       * - This operation supports uploading only to VOD storage, not to user-owned Object Storage Service (OSS) storage. If you use your own OSS storage, pull the file to a local device first, upload the file to OSS by using [OSS SDK](https://help.aliyun.com/document_detail/32006.html), and then invoke the [RegisterMediaInfo](https://help.aliyun.com/document_detail/441152.html) operation to register the OSS file in the media asset library.
       * - This operation is currently supported only in the China (Shanghai), China (Beijing), and China (Shenzhen) regions.
       * - This operation supports uploading only audio and video files.
       *
       * @param request UploadMediaByURLRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UploadMediaByURLResponse
       */
      Models::UploadMediaByURLResponse uploadMediaByURLWithOptions(const Models::UploadMediaByURLRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invokes the UploadMediaByURL operation to pull audio and video media files from source file URLs for upload. Batch uploads are supported. This operation is mainly applicable to scenarios where files are not stored on a local service or terminal and need to be uploaded through a URL that supports public network access.
       *
       * @description ### Operation description
       * - If a callback is configured, you receive an event notification about the completion of URL-based video upload after the upload is complete. You can invoke the operation for obtaining URL upload information to query the upload status.
       * - After an upload task is submitted successfully, an asynchronous task is generated in the cloud and queued for execution. After the upload is complete, you can associate the URL with the video ID based on the information returned in the event notification (message callback).
       * ### Limits
       * - This operation supports uploading only to VOD storage, not to user-owned Object Storage Service (OSS) storage. If you use your own OSS storage, pull the file to a local device first, upload the file to OSS by using [OSS SDK](https://help.aliyun.com/document_detail/32006.html), and then invoke the [RegisterMediaInfo](https://help.aliyun.com/document_detail/441152.html) operation to register the OSS file in the media asset library.
       * - This operation is currently supported only in the China (Shanghai), China (Beijing), and China (Shenzhen) regions.
       * - This operation supports uploading only audio and video files.
       *
       * @param request UploadMediaByURLRequest
       * @return UploadMediaByURLResponse
       */
      Models::UploadMediaByURLResponse uploadMediaByURL(const Models::UploadMediaByURLRequest &request);

      /**
       * @summary Uploads a media stream file based on the URL of the source file.
       *
       * @description - Pull a media stream file based on a URL and upload the file. After the media stream file is uploaded, the media stream is associated with the specified media asset ID.
       * - Upload media stream files only to ApsaraVideo VOD, but not to your own Object Storage Service (OSS) buckets. To upload a media stream file to an OSS bucket, pull the file to a local directory, use [OSS SDK](https://help.aliyun.com/document_detail/32006.html) to upload the file to an OSS bucket, and then call the [RegisterMediaStream](https://help.aliyun.com/document_detail/440765.html) operation to associate the media stream with the specified media asset ID.
       * - This operation is available only in the China (Shanghai), China (Beijing), and China (Shenzhen) regions.
       *
       * @param request UploadStreamByURLRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UploadStreamByURLResponse
       */
      Models::UploadStreamByURLResponse uploadStreamByURLWithOptions(const Models::UploadStreamByURLRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads a media stream file based on the URL of the source file.
       *
       * @description - Pull a media stream file based on a URL and upload the file. After the media stream file is uploaded, the media stream is associated with the specified media asset ID.
       * - Upload media stream files only to ApsaraVideo VOD, but not to your own Object Storage Service (OSS) buckets. To upload a media stream file to an OSS bucket, pull the file to a local directory, use [OSS SDK](https://help.aliyun.com/document_detail/32006.html) to upload the file to an OSS bucket, and then call the [RegisterMediaStream](https://help.aliyun.com/document_detail/440765.html) operation to associate the media stream with the specified media asset ID.
       * - This operation is available only in the China (Shanghai), China (Beijing), and China (Shenzhen) regions.
       *
       * @param request UploadStreamByURLRequest
       * @return UploadStreamByURLResponse
       */
      Models::UploadStreamByURLResponse uploadStreamByURL(const Models::UploadStreamByURLRequest &request);
  };
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif
