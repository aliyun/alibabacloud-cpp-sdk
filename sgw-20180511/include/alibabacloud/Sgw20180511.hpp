// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_SGW20180511_HPP_
#define ALIBABACLOUD_SGW20180511_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Sgw20180511Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Sgw20180511.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Adds one or more shares to an express synchronization group.
       *
       * @description When you call this operation, note the following items:
       * - Make sure that you have created an express synchronization group. If not, you can call CreateExpressSync to create an express synchronization group. The bucket of the synchronization group must be the same as the bucket of the share.
       * - If the share name you specify is empty, the request is ignored.
       *
       * @param request AddSharesToExpressSyncRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddSharesToExpressSyncResponse
       */
      Models::AddSharesToExpressSyncResponse addSharesToExpressSyncWithOptions(const Models::AddSharesToExpressSyncRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds one or more shares to an express synchronization group.
       *
       * @description When you call this operation, note the following items:
       * - Make sure that you have created an express synchronization group. If not, you can call CreateExpressSync to create an express synchronization group. The bucket of the synchronization group must be the same as the bucket of the share.
       * - If the share name you specify is empty, the request is ignored.
       *
       * @param request AddSharesToExpressSyncRequest
       * @return AddSharesToExpressSyncResponse
       */
      Models::AddSharesToExpressSyncResponse addSharesToExpressSync(const Models::AddSharesToExpressSyncRequest &request);

      /**
       * @summary Creates an express synchronization group.
       *
       * @description ### Operation description
       * When you invoke this operation, take note of the following items:
       * <props="china">- Make sure that you fully understand the billing methods and [pricing](https://www.alibabacloud.com/help/en/mns/product-overview/pricing-1) of Simple Message Queue (formerly MNS) before you invoke this operation. The fees for Simple Message Queue (formerly MNS) consist of topic and queue fees, and are billed on a daily basis. Each express synchronization group is billed as one topic, and each share added to the synchronization group is billed as one queue.<props="intl">- Make sure that you fully understand the billing methods and pricing of Simple Message Queue (formerly MNS) before you invoke this operation. The fees for Simple Message Queue (formerly MNS) consist of topic and queue fees, and are billed on a daily basis. Each express synchronization group is billed as one topic, and each share added to the synchronization group is billed as one queue.
       * - The express synchronization feature relies on Simple Message Queue (formerly MNS). Therefore, using express synchronization incurs fees for the corresponding service.
       * - By using the express synchronization feature, you can add one or more shares connected to the same OSS bucket to a synchronization group. Any changes made to the data in the bucket are synchronized to the local clients of all shares in the synchronization group. This eliminates the need to perform reverse synchronization for each share individually, improving the efficiency and accuracy of data synchronization.
       * - Currently, only standard, enhanced, and compute-optimized instance cloud storage gateways support the express synchronization feature.
       * - Confirm that you have created a file gateway and added a cache. If not, create a file gateway and add a cache.
       * - Confirm that you have created an OSS bucket and configured an NFS or SMB share between the file gateway and the OSS bucket.
       * - You can invoke the DescribeSharesBucketInfoForExpressSync operation to query the information about buckets that can be added to an express synchronization group.
       * - Confirm that you have activated Simple Message Queue (formerly MNS) and completed the authorization.
       *
       * @param request CreateExpressSyncRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateExpressSyncResponse
       */
      Models::CreateExpressSyncResponse createExpressSyncWithOptions(const Models::CreateExpressSyncRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an express synchronization group.
       *
       * @description ### Operation description
       * When you invoke this operation, take note of the following items:
       * <props="china">- Make sure that you fully understand the billing methods and [pricing](https://www.alibabacloud.com/help/en/mns/product-overview/pricing-1) of Simple Message Queue (formerly MNS) before you invoke this operation. The fees for Simple Message Queue (formerly MNS) consist of topic and queue fees, and are billed on a daily basis. Each express synchronization group is billed as one topic, and each share added to the synchronization group is billed as one queue.<props="intl">- Make sure that you fully understand the billing methods and pricing of Simple Message Queue (formerly MNS) before you invoke this operation. The fees for Simple Message Queue (formerly MNS) consist of topic and queue fees, and are billed on a daily basis. Each express synchronization group is billed as one topic, and each share added to the synchronization group is billed as one queue.
       * - The express synchronization feature relies on Simple Message Queue (formerly MNS). Therefore, using express synchronization incurs fees for the corresponding service.
       * - By using the express synchronization feature, you can add one or more shares connected to the same OSS bucket to a synchronization group. Any changes made to the data in the bucket are synchronized to the local clients of all shares in the synchronization group. This eliminates the need to perform reverse synchronization for each share individually, improving the efficiency and accuracy of data synchronization.
       * - Currently, only standard, enhanced, and compute-optimized instance cloud storage gateways support the express synchronization feature.
       * - Confirm that you have created a file gateway and added a cache. If not, create a file gateway and add a cache.
       * - Confirm that you have created an OSS bucket and configured an NFS or SMB share between the file gateway and the OSS bucket.
       * - You can invoke the DescribeSharesBucketInfoForExpressSync operation to query the information about buckets that can be added to an express synchronization group.
       * - Confirm that you have activated Simple Message Queue (formerly MNS) and completed the authorization.
       *
       * @param request CreateExpressSyncRequest
       * @return CreateExpressSyncResponse
       */
      Models::CreateExpressSyncResponse createExpressSync(const Models::CreateExpressSyncRequest &request);

      /**
       * @summary Creates a subscription or pay-as-you-go gateway.
       *
       * @description ### Operation description
       * When you invoke this operation, take note of the following items:
       * <props="china">- Make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product?spm=5176.144914.752642.btn2.1fea7d70I6QIr5&aly_as=C81M1m5N#/hcs_sgw/detail) of Cloud Storage Gateway before you invoke this operation.<props="intl">- Make sure that you fully understand the billing methods and pricing of Cloud Storage Gateway before you invoke this operation.
       * - You have registered an Alibaba Cloud account and completed real-name verification.
       * - You have activated Cloud Storage Gateway.
       * - You have an active VPC and vSwitch in the region where you want to create a cloud gateway.
       * - You have an active Elastic Computing Service in the region where you want to create a cloud gateway, and the server belongs to the VPC that you created.
       * - Before you create a gateway, make sure that you have created a gateway cluster. If you have not created a gateway cluster, you can invoke the [CreateStorageBundle](https://help.aliyun.com/document_detail/170260.html) operation to create one.
       * - If the billing method of your gateway is subscription, you must use the purchase URL returned in the response to purchase the gateway after you invoke this operation.
       *
       * @param request CreateGatewayRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGatewayResponse
       */
      Models::CreateGatewayResponse createGatewayWithOptions(const Models::CreateGatewayRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a subscription or pay-as-you-go gateway.
       *
       * @description ### Operation description
       * When you invoke this operation, take note of the following items:
       * <props="china">- Make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product?spm=5176.144914.752642.btn2.1fea7d70I6QIr5&aly_as=C81M1m5N#/hcs_sgw/detail) of Cloud Storage Gateway before you invoke this operation.<props="intl">- Make sure that you fully understand the billing methods and pricing of Cloud Storage Gateway before you invoke this operation.
       * - You have registered an Alibaba Cloud account and completed real-name verification.
       * - You have activated Cloud Storage Gateway.
       * - You have an active VPC and vSwitch in the region where you want to create a cloud gateway.
       * - You have an active Elastic Computing Service in the region where you want to create a cloud gateway, and the server belongs to the VPC that you created.
       * - Before you create a gateway, make sure that you have created a gateway cluster. If you have not created a gateway cluster, you can invoke the [CreateStorageBundle](https://help.aliyun.com/document_detail/170260.html) operation to create one.
       * - If the billing method of your gateway is subscription, you must use the purchase URL returned in the response to purchase the gateway after you invoke this operation.
       *
       * @param request CreateGatewayRequest
       * @return CreateGatewayResponse
       */
      Models::CreateGatewayResponse createGateway(const Models::CreateGatewayRequest &request);

      /**
       * @summary Creates a block volume (iSCSI) under a block gateway.
       *
       * @description When you call this operation, note the following items:
       * - A block gateway is created and deployed. If you use the cache mode, the gateway must have an unused cache disk. If you use the write-through mode, a cache disk is not required.
       * - You have an Object Storage Service (OSS) bucket.
       *
       * @param request CreateGatewayBlockVolumeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGatewayBlockVolumeResponse
       */
      Models::CreateGatewayBlockVolumeResponse createGatewayBlockVolumeWithOptions(const Models::CreateGatewayBlockVolumeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a block volume (iSCSI) under a block gateway.
       *
       * @description When you call this operation, note the following items:
       * - A block gateway is created and deployed. If you use the cache mode, the gateway must have an unused cache disk. If you use the write-through mode, a cache disk is not required.
       * - You have an Object Storage Service (OSS) bucket.
       *
       * @param request CreateGatewayBlockVolumeRequest
       * @return CreateGatewayBlockVolumeResponse
       */
      Models::CreateGatewayBlockVolumeResponse createGatewayBlockVolume(const Models::CreateGatewayBlockVolumeRequest &request);

      /**
       * @summary Creates a cache disk for a gateway.
       *
       * @description ### Operation description
       * When you call this operation, note the following items:
       * - This operation is valid only for online gateways.
       * - If the gateway uses the subscription billing method, this operation returns a buyURL. The cache disk is automatically created after you complete the payment.
       * - If the gateway uses the pay-as-you-go billing method, this operation returns the ID of the task that creates the cache disk.
       *
       * @param request CreateGatewayCacheDiskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGatewayCacheDiskResponse
       */
      Models::CreateGatewayCacheDiskResponse createGatewayCacheDiskWithOptions(const Models::CreateGatewayCacheDiskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a cache disk for a gateway.
       *
       * @description ### Operation description
       * When you call this operation, note the following items:
       * - This operation is valid only for online gateways.
       * - If the gateway uses the subscription billing method, this operation returns a buyURL. The cache disk is automatically created after you complete the payment.
       * - If the gateway uses the pay-as-you-go billing method, this operation returns the ID of the task that creates the cache disk.
       *
       * @param request CreateGatewayCacheDiskRequest
       * @return CreateGatewayCacheDiskResponse
       */
      Models::CreateGatewayCacheDiskResponse createGatewayCacheDisk(const Models::CreateGatewayCacheDiskRequest &request);

      /**
       * @summary Creates a file share on a file gateway.
       *
       * @description When you call this operation, take note of the following items:
       * - A file gateway is deployed and has an unused cache disk.
       * - You have an Object Storage Service (OSS) bucket.
       *
       * @param tmpReq CreateGatewayFileShareRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGatewayFileShareResponse
       */
      Models::CreateGatewayFileShareResponse createGatewayFileShareWithOptions(const Models::CreateGatewayFileShareRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a file share on a file gateway.
       *
       * @description When you call this operation, take note of the following items:
       * - A file gateway is deployed and has an unused cache disk.
       * - You have an Object Storage Service (OSS) bucket.
       *
       * @param request CreateGatewayFileShareRequest
       * @return CreateGatewayFileShareResponse
       */
      Models::CreateGatewayFileShareResponse createGatewayFileShare(const Models::CreateGatewayFileShareRequest &request);

      /**
       * @summary Creates gateway log monitoring.
       *
       * @param request CreateGatewayLoggingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGatewayLoggingResponse
       */
      Models::CreateGatewayLoggingResponse createGatewayLoggingWithOptions(const Models::CreateGatewayLoggingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates gateway log monitoring.
       *
       * @param request CreateGatewayLoggingRequest
       * @return CreateGatewayLoggingResponse
       */
      Models::CreateGatewayLoggingResponse createGatewayLogging(const Models::CreateGatewayLoggingRequest &request);

      /**
       * @summary Adds an SMB user to a file gateway.
       *
       * @description When you call this operation, note the following items:
       * - If your Cloud Storage Gateway is connected to an AD server, this operation fails. In this case, you can create an SMB user on the AD server.
       *
       * @param request CreateGatewaySMBUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGatewaySMBUserResponse
       */
      Models::CreateGatewaySMBUserResponse createGatewaySMBUserWithOptions(const Models::CreateGatewaySMBUserRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds an SMB user to a file gateway.
       *
       * @description When you call this operation, note the following items:
       * - If your Cloud Storage Gateway is connected to an AD server, this operation fails. In this case, you can create an SMB user on the AD server.
       *
       * @param request CreateGatewaySMBUserRequest
       * @return CreateGatewaySMBUserResponse
       */
      Models::CreateGatewaySMBUserResponse createGatewaySMBUser(const Models::CreateGatewaySMBUserRequest &request);

      /**
       * @summary Creates a gateway cluster.
       *
       * @param request CreateStorageBundleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateStorageBundleResponse
       */
      Models::CreateStorageBundleResponse createStorageBundleWithOptions(const Models::CreateStorageBundleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a gateway cluster.
       *
       * @param request CreateStorageBundleRequest
       * @return CreateStorageBundleResponse
       */
      Models::CreateStorageBundleResponse createStorageBundle(const Models::CreateStorageBundleRequest &request);

      /**
       * @summary Deletes a specified express synchronization group.
       *
       * @param request DeleteExpressSyncRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteExpressSyncResponse
       */
      Models::DeleteExpressSyncResponse deleteExpressSyncWithOptions(const Models::DeleteExpressSyncRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified express synchronization group.
       *
       * @param request DeleteExpressSyncRequest
       * @return DeleteExpressSyncResponse
       */
      Models::DeleteExpressSyncResponse deleteExpressSync(const Models::DeleteExpressSyncRequest &request);

      /**
       * @summary Deletes a pay-as-you-go gateway from its associated cluster.
       *
       * @description ### Operation description
       * Take note of the following when you invoke this operation:
       * - You can delete only pay-as-you-go gateways.
       * - You can delete only gateways that are in the initialization (Initialized), Activated, Running, Unknown, Failed, or Stopped state.
       * - If you have deleted the instance in the Cloud Storage Gateway console but the instance is still displayed in the Resource Management console, this may be caused by cached information or synchronization delays. Wait a moment for the system to automatically update the status. If the status is not updated after a long time, try refreshing the page or wait for automatic synchronization.
       * >Warning: Deleting a gateway causes a break in your business and data synchronization. Proceed with caution.
       *
       * @param request DeleteGatewayRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGatewayResponse
       */
      Models::DeleteGatewayResponse deleteGatewayWithOptions(const Models::DeleteGatewayRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a pay-as-you-go gateway from its associated cluster.
       *
       * @description ### Operation description
       * Take note of the following when you invoke this operation:
       * - You can delete only pay-as-you-go gateways.
       * - You can delete only gateways that are in the initialization (Initialized), Activated, Running, Unknown, Failed, or Stopped state.
       * - If you have deleted the instance in the Cloud Storage Gateway console but the instance is still displayed in the Resource Management console, this may be caused by cached information or synchronization delays. Wait a moment for the system to automatically update the status. If the status is not updated after a long time, try refreshing the page or wait for automatic synchronization.
       * >Warning: Deleting a gateway causes a break in your business and data synchronization. Proceed with caution.
       *
       * @param request DeleteGatewayRequest
       * @return DeleteGatewayResponse
       */
      Models::DeleteGatewayResponse deleteGateway(const Models::DeleteGatewayRequest &request);

      /**
       * @summary Deletes a specified block volume of a block gateway.
       *
       * @param request DeleteGatewayBlockVolumesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGatewayBlockVolumesResponse
       */
      Models::DeleteGatewayBlockVolumesResponse deleteGatewayBlockVolumesWithOptions(const Models::DeleteGatewayBlockVolumesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified block volume of a block gateway.
       *
       * @param request DeleteGatewayBlockVolumesRequest
       * @return DeleteGatewayBlockVolumesResponse
       */
      Models::DeleteGatewayBlockVolumesResponse deleteGatewayBlockVolumes(const Models::DeleteGatewayBlockVolumesRequest &request);

      /**
       * @summary Deletes a cache disk from a file gateway.
       *
       * @description When you call this operation, take note of the following items:
       * - This operation is valid only for online gateways.
       * - You can delete only pay-as-you-go cache disks.
       *
       * @param request DeleteGatewayCacheDiskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGatewayCacheDiskResponse
       */
      Models::DeleteGatewayCacheDiskResponse deleteGatewayCacheDiskWithOptions(const Models::DeleteGatewayCacheDiskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a cache disk from a file gateway.
       *
       * @description When you call this operation, take note of the following items:
       * - This operation is valid only for online gateways.
       * - You can delete only pay-as-you-go cache disks.
       *
       * @param request DeleteGatewayCacheDiskRequest
       * @return DeleteGatewayCacheDiskResponse
       */
      Models::DeleteGatewayCacheDiskResponse deleteGatewayCacheDisk(const Models::DeleteGatewayCacheDiskRequest &request);

      /**
       * @summary Deletes one or more file shares from a file gateway.
       *
       * @description ### Description
       * >Warning: 
       * - Deleting a file share interrupts services and data synchronization. Use this operation with caution.
       * - Before you delete a Network File System (NFS) share, unmount it from the client. If you delete the share or the gateway before you unmount it, the mount target cannot be unmounted. Subsequent operations on the mount directory will freeze or become unresponsive.
       * - Deleting a file share does not stop billing for the gateway. If you no longer need the gateway, call the [DeleteGateway](https://help.aliyun.com/zh/csg/developer-reference/api-sgw-2018-05-11-deletegateway?spm=a2c4g.11186623.help-menu-53923.d_5_1_3_1_3.15947491Vl7Ja9\\&scm=20140722.H_2874297._.OR_help-T_cn~zh-V_1) operation to delete the gateway and avoid further charges.
       *
       * @param request DeleteGatewayFileSharesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGatewayFileSharesResponse
       */
      Models::DeleteGatewayFileSharesResponse deleteGatewayFileSharesWithOptions(const Models::DeleteGatewayFileSharesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes one or more file shares from a file gateway.
       *
       * @description ### Description
       * >Warning: 
       * - Deleting a file share interrupts services and data synchronization. Use this operation with caution.
       * - Before you delete a Network File System (NFS) share, unmount it from the client. If you delete the share or the gateway before you unmount it, the mount target cannot be unmounted. Subsequent operations on the mount directory will freeze or become unresponsive.
       * - Deleting a file share does not stop billing for the gateway. If you no longer need the gateway, call the [DeleteGateway](https://help.aliyun.com/zh/csg/developer-reference/api-sgw-2018-05-11-deletegateway?spm=a2c4g.11186623.help-menu-53923.d_5_1_3_1_3.15947491Vl7Ja9\\&scm=20140722.H_2874297._.OR_help-T_cn~zh-V_1) operation to delete the gateway and avoid further charges.
       *
       * @param request DeleteGatewayFileSharesRequest
       * @return DeleteGatewayFileSharesResponse
       */
      Models::DeleteGatewayFileSharesResponse deleteGatewayFileShares(const Models::DeleteGatewayFileSharesRequest &request);

      /**
       * @summary Deletes gateway log monitoring.
       *
       * @description ### Operation description
       * Take note of the following items when you call this operation:
       * - If you no longer need the log monitoring feature, you can call this operation to delete the specified log monitoring.
       * - Make sure that you have created a Cloud Storage Gateway and created gateway log monitoring.
       *  - You can delete gateway log monitoring only when its status is Enabled or Disabled.
       *  <props="china">- You can call the [DescribeGatewayLogging](https://www.alibabacloud.com/help/en/csg/developer-reference/api-describegatewaylogging) operation to query the status of gateway log monitoring.<props="intl">- You can call the [DescribeGatewayLogging](https://www.alibabacloud.com/help/zh/csg/developer-reference/api-describegatewaylogging?spm=a2c63.p38356.0.0.19107582L1BU5t) operation to query the status of gateway log monitoring.
       *
       * @param request DeleteGatewayLoggingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGatewayLoggingResponse
       */
      Models::DeleteGatewayLoggingResponse deleteGatewayLoggingWithOptions(const Models::DeleteGatewayLoggingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes gateway log monitoring.
       *
       * @description ### Operation description
       * Take note of the following items when you call this operation:
       * - If you no longer need the log monitoring feature, you can call this operation to delete the specified log monitoring.
       * - Make sure that you have created a Cloud Storage Gateway and created gateway log monitoring.
       *  - You can delete gateway log monitoring only when its status is Enabled or Disabled.
       *  <props="china">- You can call the [DescribeGatewayLogging](https://www.alibabacloud.com/help/en/csg/developer-reference/api-describegatewaylogging) operation to query the status of gateway log monitoring.<props="intl">- You can call the [DescribeGatewayLogging](https://www.alibabacloud.com/help/zh/csg/developer-reference/api-describegatewaylogging?spm=a2c63.p38356.0.0.19107582L1BU5t) operation to query the status of gateway log monitoring.
       *
       * @param request DeleteGatewayLoggingRequest
       * @return DeleteGatewayLoggingResponse
       */
      Models::DeleteGatewayLoggingResponse deleteGatewayLogging(const Models::DeleteGatewayLoggingRequest &request);

      /**
       * @summary Deletes a specified SMB user from a file gateway.
       *
       * @description When you call this operation, note the following items:
       * - Make sure that you have created a Cloud Storage Gateway. If you have not created one, you can call the CreateGateway operation to create a Cloud Storage Gateway.
       *  
       * - If your Cloud Storage Gateway is connected to an AD server, this operation will fail. In this case, you can delete the SMB user on the AD server.
       *
       * @param request DeleteGatewaySMBUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGatewaySMBUserResponse
       */
      Models::DeleteGatewaySMBUserResponse deleteGatewaySMBUserWithOptions(const Models::DeleteGatewaySMBUserRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified SMB user from a file gateway.
       *
       * @description When you call this operation, note the following items:
       * - Make sure that you have created a Cloud Storage Gateway. If you have not created one, you can call the CreateGateway operation to create a Cloud Storage Gateway.
       *  
       * - If your Cloud Storage Gateway is connected to an AD server, this operation will fail. In this case, you can delete the SMB user on the AD server.
       *
       * @param request DeleteGatewaySMBUserRequest
       * @return DeleteGatewaySMBUserResponse
       */
      Models::DeleteGatewaySMBUserResponse deleteGatewaySMBUser(const Models::DeleteGatewaySMBUserRequest &request);

      /**
       * @summary Deletes a specified gateway cluster. If the gateway cluster contains online or offline cloud storage gateways, delete all gateways before deleting the gateway cluster.
       *
       * @param request DeleteStorageBundleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteStorageBundleResponse
       */
      Models::DeleteStorageBundleResponse deleteStorageBundleWithOptions(const Models::DeleteStorageBundleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified gateway cluster. If the gateway cluster contains online or offline cloud storage gateways, delete all gateways before deleting the gateway cluster.
       *
       * @param request DeleteStorageBundleRequest
       * @return DeleteStorageBundleResponse
       */
      Models::DeleteStorageBundleResponse deleteStorageBundle(const Models::DeleteStorageBundleRequest &request);

      /**
       * @summary You can call the DeployGateway operation to deploy a pay-as-you-go gateway.
       *
       * @description When you call this operation, note the following:
       * - This operation supports only pay-as-you-go cloud-based file gateways.
       * - You can deploy only cloud-based file gateways that are in the Initialized status.
       * - After the gateway is deployed, you can call the DescribeGateway operation to query the status of the gateway. The gateway is successfully deployed if its status is Running.
       *
       * @param request DeployGatewayRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeployGatewayResponse
       */
      Models::DeployGatewayResponse deployGatewayWithOptions(const Models::DeployGatewayRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary You can call the DeployGateway operation to deploy a pay-as-you-go gateway.
       *
       * @description When you call this operation, note the following:
       * - This operation supports only pay-as-you-go cloud-based file gateways.
       * - You can deploy only cloud-based file gateways that are in the Initialized status.
       * - After the gateway is deployed, you can call the DescribeGateway operation to query the status of the gateway. The gateway is successfully deployed if its status is Running.
       *
       * @param request DeployGatewayRequest
       * @return DeployGatewayResponse
       */
      Models::DeployGatewayResponse deployGateway(const Models::DeployGatewayRequest &request);

      /**
       * @summary Queries the account configuration information.
       *
       * @param request DescribeAccountConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAccountConfigResponse
       */
      Models::DescribeAccountConfigResponse describeAccountConfigWithOptions(const Models::DescribeAccountConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the account configuration information.
       *
       * @param request DescribeAccountConfigRequest
       * @return DescribeAccountConfigResponse
       */
      Models::DescribeAccountConfigResponse describeAccountConfig(const Models::DescribeAccountConfigRequest &request);

      /**
       * @summary Queries for shares that are associated with an express synchronization group or can be added to the group. The returned information includes details such as the gateway name, cluster ID, and share name.
       *
       * @param request DescribeExpressSyncSharesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeExpressSyncSharesResponse
       */
      Models::DescribeExpressSyncSharesResponse describeExpressSyncSharesWithOptions(const Models::DescribeExpressSyncSharesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries for shares that are associated with an express synchronization group or can be added to the group. The returned information includes details such as the gateway name, cluster ID, and share name.
       *
       * @param request DescribeExpressSyncSharesRequest
       * @return DescribeExpressSyncSharesResponse
       */
      Models::DescribeExpressSyncSharesResponse describeExpressSyncShares(const Models::DescribeExpressSyncSharesRequest &request);

      /**
       * @summary Queries the details of express synchronization groups, including the express synchronization group name, express synchronization group ID, and bucket name.
       *
       * @param request DescribeExpressSyncsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeExpressSyncsResponse
       */
      Models::DescribeExpressSyncsResponse describeExpressSyncsWithOptions(const Models::DescribeExpressSyncsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of express synchronization groups, including the express synchronization group name, express synchronization group ID, and bucket name.
       *
       * @param request DescribeExpressSyncsRequest
       * @return DescribeExpressSyncsResponse
       */
      Models::DescribeExpressSyncsResponse describeExpressSyncs(const Models::DescribeExpressSyncsRequest &request);

      /**
       * @summary Queries the basic information of a specified gateway, including details such as the gateway status and type.
       *
       * @description ### Operation description
       * Take note of the following items when you call this operation:
       * <props="china">- Make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product?spm=5176.144914.752642.btn2.1fea7d70I6QIr5&aly_as=C81M1m5N#/hcs_sgw/detail) of Cloud Storage Gateway before calling this operation.
       * <props="intl">- Make sure that you fully understand the billing methods and pricing of Cloud Storage Gateway before calling this operation.
       * - If you need to purchase a gateway, you can use the purchase URL or renewal URL returned by this operation to purchase or renew the gateway.
       *
       * @param request DescribeGatewayRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGatewayResponse
       */
      Models::DescribeGatewayResponse describeGatewayWithOptions(const Models::DescribeGatewayRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the basic information of a specified gateway, including details such as the gateway status and type.
       *
       * @description ### Operation description
       * Take note of the following items when you call this operation:
       * <props="china">- Make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product?spm=5176.144914.752642.btn2.1fea7d70I6QIr5&aly_as=C81M1m5N#/hcs_sgw/detail) of Cloud Storage Gateway before calling this operation.
       * <props="intl">- Make sure that you fully understand the billing methods and pricing of Cloud Storage Gateway before calling this operation.
       * - If you need to purchase a gateway, you can use the purchase URL or renewal URL returned by this operation to purchase or renew the gateway.
       *
       * @param request DescribeGatewayRequest
       * @return DescribeGatewayResponse
       */
      Models::DescribeGatewayResponse describeGateway(const Models::DescribeGatewayRequest &request);

      /**
       * @summary Retrieves the AD server information configured on the gateway.
       *
       * @param request DescribeGatewayADInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGatewayADInfoResponse
       */
      Models::DescribeGatewayADInfoResponse describeGatewayADInfoWithOptions(const Models::DescribeGatewayADInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the AD server information configured on the gateway.
       *
       * @param request DescribeGatewayADInfoRequest
       * @return DescribeGatewayADInfoResponse
       */
      Models::DescribeGatewayADInfoResponse describeGatewayADInfo(const Models::DescribeGatewayADInfoRequest &request);

      /**
       * @summary Queries details about iSCSI gateway volumes, such as operation status, data transfer, address, capacity, port, CHAP, OSS Bucket SSL, LUN ID, and volume status.
       *
       * @description ***
       *
       * @param request DescribeGatewayBlockVolumesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGatewayBlockVolumesResponse
       */
      Models::DescribeGatewayBlockVolumesResponse describeGatewayBlockVolumesWithOptions(const Models::DescribeGatewayBlockVolumesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries details about iSCSI gateway volumes, such as operation status, data transfer, address, capacity, port, CHAP, OSS Bucket SSL, LUN ID, and volume status.
       *
       * @description ***
       *
       * @param request DescribeGatewayBlockVolumesRequest
       * @return DescribeGatewayBlockVolumesResponse
       */
      Models::DescribeGatewayBlockVolumesResponse describeGatewayBlockVolumes(const Models::DescribeGatewayBlockVolumesRequest &request);

      /**
       * @summary Queries information about cache disks, such as size and type.
       *
       * @description ### Description
       * Before you call this operation, note the following:
       * <props="china">
       * - Make sure that you understand the billing methods and [prices](https://www.aliyun.com/price/product?spm=5176.144914.752642.btn2.1fea7d70I6QIr5\\&aly_as=C81M1m5N#/hcs_sgw/detail) of Cloud Storage Gateway.
       * <props="intl">
       * - Make sure that you understand the billing methods and prices of Cloud Storage Gateway.
       * - You can use the renewal link that is returned by this operation to renew your gateway.
       *
       * @param request DescribeGatewayCachesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGatewayCachesResponse
       */
      Models::DescribeGatewayCachesResponse describeGatewayCachesWithOptions(const Models::DescribeGatewayCachesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries information about cache disks, such as size and type.
       *
       * @description ### Description
       * Before you call this operation, note the following:
       * <props="china">
       * - Make sure that you understand the billing methods and [prices](https://www.aliyun.com/price/product?spm=5176.144914.752642.btn2.1fea7d70I6QIr5\\&aly_as=C81M1m5N#/hcs_sgw/detail) of Cloud Storage Gateway.
       * <props="intl">
       * - Make sure that you understand the billing methods and prices of Cloud Storage Gateway.
       * - You can use the renewal link that is returned by this operation to renew your gateway.
       *
       * @param request DescribeGatewayCachesRequest
       * @return DescribeGatewayCachesResponse
       */
      Models::DescribeGatewayCachesResponse describeGatewayCaches(const Models::DescribeGatewayCachesRequest &request);

      /**
       * @summary Queries the available gateway categories.
       *
       * @param request DescribeGatewayCategoriesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGatewayCategoriesResponse
       */
      Models::DescribeGatewayCategoriesResponse describeGatewayCategoriesWithOptions(const Models::DescribeGatewayCategoriesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the available gateway categories.
       *
       * @param request DescribeGatewayCategoriesRequest
       * @return DescribeGatewayCategoriesResponse
       */
      Models::DescribeGatewayCategoriesResponse describeGatewayCategories(const Models::DescribeGatewayCategoriesRequest &request);

      /**
       * @summary Queries available gateway editions.
       *
       * @param request DescribeGatewayClassesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGatewayClassesResponse
       */
      Models::DescribeGatewayClassesResponse describeGatewayClassesWithOptions(const Models::DescribeGatewayClassesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries available gateway editions.
       *
       * @param request DescribeGatewayClassesRequest
       * @return DescribeGatewayClassesResponse
       */
      Models::DescribeGatewayClassesResponse describeGatewayClasses(const Models::DescribeGatewayClassesRequest &request);

      /**
       * @summary You can call the DescribeGatewayDNS operation to query the DNS servers that are configured on a gateway.
       *
       * @param request DescribeGatewayDNSRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGatewayDNSResponse
       */
      Models::DescribeGatewayDNSResponse describeGatewayDNSWithOptions(const Models::DescribeGatewayDNSRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary You can call the DescribeGatewayDNS operation to query the DNS servers that are configured on a gateway.
       *
       * @param request DescribeGatewayDNSRequest
       * @return DescribeGatewayDNSResponse
       */
      Models::DescribeGatewayDNSResponse describeGatewayDNS(const Models::DescribeGatewayDNSRequest &request);

      /**
       * @summary Retrieves the configuration information of file shares on a file gateway.
       *
       * @param request DescribeGatewayFileSharesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGatewayFileSharesResponse
       */
      Models::DescribeGatewayFileSharesResponse describeGatewayFileSharesWithOptions(const Models::DescribeGatewayFileSharesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the configuration information of file shares on a file gateway.
       *
       * @param request DescribeGatewayFileSharesRequest
       * @return DescribeGatewayFileSharesResponse
       */
      Models::DescribeGatewayFileSharesResponse describeGatewayFileShares(const Models::DescribeGatewayFileSharesRequest &request);

      /**
       * @summary Queries the status of a single file in a file gateway\\"s file share.
       *
       * @param request DescribeGatewayFileStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGatewayFileStatusResponse
       */
      Models::DescribeGatewayFileStatusResponse describeGatewayFileStatusWithOptions(const Models::DescribeGatewayFileStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status of a single file in a file gateway\\"s file share.
       *
       * @param request DescribeGatewayFileStatusRequest
       * @return DescribeGatewayFileStatusResponse
       */
      Models::DescribeGatewayFileStatusResponse describeGatewayFileStatus(const Models::DescribeGatewayFileStatusRequest &request);

      /**
       * @summary Queries information about on-premises gateway images, including the names and descriptions of the images.
       *
       * @param request DescribeGatewayImagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGatewayImagesResponse
       */
      Models::DescribeGatewayImagesResponse describeGatewayImagesWithOptions(const Models::DescribeGatewayImagesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries information about on-premises gateway images, including the names and descriptions of the images.
       *
       * @param request DescribeGatewayImagesRequest
       * @return DescribeGatewayImagesResponse
       */
      Models::DescribeGatewayImagesResponse describeGatewayImages(const Models::DescribeGatewayImagesRequest &request);

      /**
       * @summary Queries the list of gateway locations.
       *
       * @param request DescribeGatewayLocationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGatewayLocationsResponse
       */
      Models::DescribeGatewayLocationsResponse describeGatewayLocationsWithOptions(const Models::DescribeGatewayLocationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of gateway locations.
       *
       * @param request DescribeGatewayLocationsRequest
       * @return DescribeGatewayLocationsResponse
       */
      Models::DescribeGatewayLocationsResponse describeGatewayLocations(const Models::DescribeGatewayLocationsRequest &request);

      /**
       * @summary Queries the logging configurations of a gateway, including the logging status, Simple Log Service (SLS) project name, and Logstore name.
       *
       * @param request DescribeGatewayLoggingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGatewayLoggingResponse
       */
      Models::DescribeGatewayLoggingResponse describeGatewayLoggingWithOptions(const Models::DescribeGatewayLoggingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the logging configurations of a gateway, including the logging status, Simple Log Service (SLS) project name, and Logstore name.
       *
       * @param request DescribeGatewayLoggingRequest
       * @return DescribeGatewayLoggingResponse
       */
      Models::DescribeGatewayLoggingResponse describeGatewayLogging(const Models::DescribeGatewayLoggingRequest &request);

      /**
       * @summary Queries the upgradable specifications of an online gateway.
       *
       * @param request DescribeGatewayModificationClassesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGatewayModificationClassesResponse
       */
      Models::DescribeGatewayModificationClassesResponse describeGatewayModificationClassesWithOptions(const Models::DescribeGatewayModificationClassesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the upgradable specifications of an online gateway.
       *
       * @param request DescribeGatewayModificationClassesRequest
       * @return DescribeGatewayModificationClassesResponse
       */
      Models::DescribeGatewayModificationClassesResponse describeGatewayModificationClasses(const Models::DescribeGatewayModificationClassesRequest &request);

      /**
       * @summary Queries the NFS clients for a file gateway.
       *
       * @param request DescribeGatewayNFSClientsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGatewayNFSClientsResponse
       */
      Models::DescribeGatewayNFSClientsResponse describeGatewayNFSClientsWithOptions(const Models::DescribeGatewayNFSClientsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the NFS clients for a file gateway.
       *
       * @param request DescribeGatewayNFSClientsRequest
       * @return DescribeGatewayNFSClientsResponse
       */
      Models::DescribeGatewayNFSClientsResponse describeGatewayNFSClients(const Models::DescribeGatewayNFSClientsRequest &request);

      /**
       * @summary Queries the list of SMB-mounted clients in a file gateway.
       *
       * @param request DescribeGatewaySMBClientsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGatewaySMBClientsResponse
       */
      Models::DescribeGatewaySMBClientsResponse describeGatewaySMBClientsWithOptions(const Models::DescribeGatewaySMBClientsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of SMB-mounted clients in a file gateway.
       *
       * @param request DescribeGatewaySMBClientsRequest
       * @return DescribeGatewaySMBClientsResponse
       */
      Models::DescribeGatewaySMBClientsResponse describeGatewaySMBClients(const Models::DescribeGatewaySMBClientsRequest &request);

      /**
       * @summary Queries the SMB security level configuration of a gateway.
       *
       * @param request DescribeGatewaySMBSecurityStrategyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGatewaySMBSecurityStrategyResponse
       */
      Models::DescribeGatewaySMBSecurityStrategyResponse describeGatewaySMBSecurityStrategyWithOptions(const Models::DescribeGatewaySMBSecurityStrategyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the SMB security level configuration of a gateway.
       *
       * @param request DescribeGatewaySMBSecurityStrategyRequest
       * @return DescribeGatewaySMBSecurityStrategyResponse
       */
      Models::DescribeGatewaySMBSecurityStrategyResponse describeGatewaySMBSecurityStrategy(const Models::DescribeGatewaySMBSecurityStrategyRequest &request);

      /**
       * @summary Queries the list of SMB usernames on a file gateway.
       *
       * @description When you call this operation, note the following:
       * - If you have added an Active Directory (AD) server to your Cloud Storage Gateway, this operation returns the list of SMB users on the server.
       *
       * @param request DescribeGatewaySMBUsersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGatewaySMBUsersResponse
       */
      Models::DescribeGatewaySMBUsersResponse describeGatewaySMBUsersWithOptions(const Models::DescribeGatewaySMBUsersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of SMB usernames on a file gateway.
       *
       * @description When you call this operation, note the following:
       * - If you have added an Active Directory (AD) server to your Cloud Storage Gateway, this operation returns the list of SMB users on the server.
       *
       * @param request DescribeGatewaySMBUsersRequest
       * @return DescribeGatewaySMBUsersResponse
       */
      Models::DescribeGatewaySMBUsersResponse describeGatewaySMBUsers(const Models::DescribeGatewaySMBUsersRequest &request);

      /**
       * @summary Queries the available gateway types for a specified location.
       *
       * @param request DescribeGatewayTypesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGatewayTypesResponse
       */
      Models::DescribeGatewayTypesResponse describeGatewayTypesWithOptions(const Models::DescribeGatewayTypesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the available gateway types for a specified location.
       *
       * @param request DescribeGatewayTypesRequest
       * @return DescribeGatewayTypesResponse
       */
      Models::DescribeGatewayTypesResponse describeGatewayTypes(const Models::DescribeGatewayTypesRequest &request);

      /**
       * @summary Queries a list of gateways, including the gateway IDs and gateway names.
       *
       * @param request DescribeGatewaysRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGatewaysResponse
       */
      Models::DescribeGatewaysResponse describeGatewaysWithOptions(const Models::DescribeGatewaysRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of gateways, including the gateway IDs and gateway names.
       *
       * @param request DescribeGatewaysRequest
       * @return DescribeGatewaysResponse
       */
      Models::DescribeGatewaysResponse describeGateways(const Models::DescribeGatewaysRequest &request);

      /**
       * @summary You can call the DescribeRegions operation to query the valid regions for gateways.
       *
       * @param request DescribeRegionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegionsWithOptions(const Models::DescribeRegionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary You can call the DescribeRegions operation to query the valid regions for gateways.
       *
       * @param request DescribeRegionsRequest
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegions(const Models::DescribeRegionsRequest &request);

      /**
       * @summary Queries information about a gateway cluster, including its region, timestamp, name, and description.
       *
       * @param request DescribeStorageBundleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeStorageBundleResponse
       */
      Models::DescribeStorageBundleResponse describeStorageBundleWithOptions(const Models::DescribeStorageBundleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries information about a gateway cluster, including its region, timestamp, name, and description.
       *
       * @param request DescribeStorageBundleRequest
       * @return DescribeStorageBundleResponse
       */
      Models::DescribeStorageBundleResponse describeStorageBundle(const Models::DescribeStorageBundleRequest &request);

      /**
       * @summary Queries information about storage bundles, including their names, descriptions, and creation time.
       *
       * @param request DescribeStorageBundlesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeStorageBundlesResponse
       */
      Models::DescribeStorageBundlesResponse describeStorageBundlesWithOptions(const Models::DescribeStorageBundlesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries information about storage bundles, including their names, descriptions, and creation time.
       *
       * @param request DescribeStorageBundlesRequest
       * @return DescribeStorageBundlesResponse
       */
      Models::DescribeStorageBundlesResponse describeStorageBundles(const Models::DescribeStorageBundlesRequest &request);

      /**
       * @summary Queries the details of a specified task, including the task progress and name.
       *
       * @param request DescribeTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTasksResponse
       */
      Models::DescribeTasksResponse describeTasksWithOptions(const Models::DescribeTasksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified task, including the task progress and name.
       *
       * @param request DescribeTasksRequest
       * @return DescribeTasksResponse
       */
      Models::DescribeTasksResponse describeTasks(const Models::DescribeTasksRequest &request);

      /**
       * @summary Disables the log monitoring feature for a gateway.
       *
       * @description ### Description
       * Before you call this operation, note the following:
       * - You can call this operation to temporarily disable the log monitoring feature for a gateway.
       * - Make sure that you have created a Cloud Storage Gateway and enabled the log monitoring feature for it. The status of the log monitoring feature must be Enabled.
       * - You can call the DescribeGatewayLogging operation to query the status of the log monitoring feature for a gateway.
       *
       * @param request DisableGatewayLoggingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableGatewayLoggingResponse
       */
      Models::DisableGatewayLoggingResponse disableGatewayLoggingWithOptions(const Models::DisableGatewayLoggingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables the log monitoring feature for a gateway.
       *
       * @description ### Description
       * Before you call this operation, note the following:
       * - You can call this operation to temporarily disable the log monitoring feature for a gateway.
       * - Make sure that you have created a Cloud Storage Gateway and enabled the log monitoring feature for it. The status of the log monitoring feature must be Enabled.
       * - You can call the DescribeGatewayLogging operation to query the status of the log monitoring feature for a gateway.
       *
       * @param request DisableGatewayLoggingRequest
       * @return DisableGatewayLoggingResponse
       */
      Models::DisableGatewayLoggingResponse disableGatewayLogging(const Models::DisableGatewayLoggingRequest &request);

      /**
       * @summary Enables log monitoring for a gateway.
       *
       * @description ### Description
       * Before you call this operation, note the following:
       * - You can call this operation to enable the log monitoring feature for a specified gateway.
       * - Make sure that a Cloud Storage Gateway is created and that the log monitoring feature for the gateway is in the Disabled state.
       * - You can call the DescribeGatewayLogging operation to query the status of gateway log monitoring.
       *
       * @param request EnableGatewayLoggingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableGatewayLoggingResponse
       */
      Models::EnableGatewayLoggingResponse enableGatewayLoggingWithOptions(const Models::EnableGatewayLoggingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables log monitoring for a gateway.
       *
       * @description ### Description
       * Before you call this operation, note the following:
       * - You can call this operation to enable the log monitoring feature for a specified gateway.
       * - Make sure that a Cloud Storage Gateway is created and that the log monitoring feature for the gateway is in the Disabled state.
       * - You can call the DescribeGatewayLogging operation to query the status of gateway log monitoring.
       *
       * @param request EnableGatewayLoggingRequest
       * @return EnableGatewayLoggingResponse
       */
      Models::EnableGatewayLoggingResponse enableGatewayLogging(const Models::EnableGatewayLoggingRequest &request);

      /**
       * @summary Expands the cache disk of a Cloud Storage Gateway.
       *
       * @description Before you call this operation, note the following:
       * <props="china">Before you call this operation, make sure that you are familiar with the billing and [pricing](https://www.aliyun.com/price/product?spm=5176.144914.752642.btn2.1fea7d70I6QIr5\\&aly_as=C81M1m5N#/hcs_sgw/detail) of Cloud Storage Gateway. <props="intl">Before you call this operation, make sure that you are familiar with the billing and pricing of Cloud Storage Gateway.
       * - Make sure that a cache disk is created. You can use the purchase URL returned by this operation to complete the payment and expand the cache disk.
       * - The maximum cache disk capacity is 4 TB for a Basic gateway, 8 TB for a Medium gateway, and 32 TB for an Enhanced or Performance gateway.
       * - Cloud Storage Gateway lets you scale out cache disks, but you cannot scale them in.
       *
       * @param request ExpandCacheDiskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExpandCacheDiskResponse
       */
      Models::ExpandCacheDiskResponse expandCacheDiskWithOptions(const Models::ExpandCacheDiskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Expands the cache disk of a Cloud Storage Gateway.
       *
       * @description Before you call this operation, note the following:
       * <props="china">Before you call this operation, make sure that you are familiar with the billing and [pricing](https://www.aliyun.com/price/product?spm=5176.144914.752642.btn2.1fea7d70I6QIr5\\&aly_as=C81M1m5N#/hcs_sgw/detail) of Cloud Storage Gateway. <props="intl">Before you call this operation, make sure that you are familiar with the billing and pricing of Cloud Storage Gateway.
       * - Make sure that a cache disk is created. You can use the purchase URL returned by this operation to complete the payment and expand the cache disk.
       * - The maximum cache disk capacity is 4 TB for a Basic gateway, 8 TB for a Medium gateway, and 32 TB for an Enhanced or Performance gateway.
       * - Cloud Storage Gateway lets you scale out cache disks, but you cannot scale them in.
       *
       * @param request ExpandCacheDiskRequest
       * @return ExpandCacheDiskResponse
       */
      Models::ExpandCacheDiskResponse expandCacheDisk(const Models::ExpandCacheDiskRequest &request);

      /**
       * @summary Increases the capacity of a share for an on-premises gateway.
       *
       * @description Before you call this operation, take note of the following information:
       * In the virtual environment where the on-premises gateway is installed, you must first increase the capacity of the cache disk that corresponds to the share.
       *
       * @param request ExpandGatewayFileShareRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExpandGatewayFileShareResponse
       */
      Models::ExpandGatewayFileShareResponse expandGatewayFileShareWithOptions(const Models::ExpandGatewayFileShareRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Increases the capacity of a share for an on-premises gateway.
       *
       * @description Before you call this operation, take note of the following information:
       * In the virtual environment where the on-premises gateway is installed, you must first increase the capacity of the cache disk that corresponds to the share.
       *
       * @param request ExpandGatewayFileShareRequest
       * @return ExpandGatewayFileShareResponse
       */
      Models::ExpandGatewayFileShareResponse expandGatewayFileShare(const Models::ExpandGatewayFileShareRequest &request);

      /**
       * @summary Expands the public bandwidth of a gateway.
       *
       * @description When you call this operation, note the following:
       * If the gateway and the target OSS bucket are in different regions, you must call this operation to expand the public bandwidth for cross-region mounting.
       *
       * @param request ExpandGatewayNetworkBandwidthRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExpandGatewayNetworkBandwidthResponse
       */
      Models::ExpandGatewayNetworkBandwidthResponse expandGatewayNetworkBandwidthWithOptions(const Models::ExpandGatewayNetworkBandwidthRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Expands the public bandwidth of a gateway.
       *
       * @description When you call this operation, note the following:
       * If the gateway and the target OSS bucket are in different regions, you must call this operation to expand the public bandwidth for cross-region mounting.
       *
       * @param request ExpandGatewayNetworkBandwidthRequest
       * @return ExpandGatewayNetworkBandwidthResponse
       */
      Models::ExpandGatewayNetworkBandwidthResponse expandGatewayNetworkBandwidth(const Models::ExpandGatewayNetworkBandwidthRequest &request);

      /**
       * @summary Lists gateway alert events.
       *
       * @param request ListAlertEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAlertEventsResponse
       */
      Models::ListAlertEventsResponse listAlertEventsWithOptions(const Models::ListAlertEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists gateway alert events.
       *
       * @param request ListAlertEventsRequest
       * @return ListAlertEventsResponse
       */
      Models::ListAlertEventsResponse listAlertEvents(const Models::ListAlertEventsRequest &request);

      /**
       * @summary Lists the tags attached to one or more gateways.
       *
       * @param request ListTagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResourcesWithOptions(const Models::ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the tags attached to one or more gateways.
       *
       * @param request ListTagResourcesRequest
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResources(const Models::ListTagResourcesRequest &request);

      /**
       * @summary Modifies a specified gateway\\"s basic information, including its name and description.
       *
       * @param request ModifyGatewayRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyGatewayResponse
       */
      Models::ModifyGatewayResponse modifyGatewayWithOptions(const Models::ModifyGatewayRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a specified gateway\\"s basic information, including its name and description.
       *
       * @param request ModifyGatewayRequest
       * @return ModifyGatewayResponse
       */
      Models::ModifyGatewayResponse modifyGateway(const Models::ModifyGatewayRequest &request);

      /**
       * @summary Upgrades the specifications of an online gateway.
       *
       * @description ### Operation description
       * When you call this operation, note the following:
       * <props="china">- Make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product?spm=5176.144914.752642.btn2.1fea7d70I6QIr5&aly_as=C81M1m5N#/hcs_sgw/detail) of Cloud Storage Gateway before you call this operation.
       * <props="intl">- Make sure that you fully understand the billing methods of Cloud Storage Gateway before you call this operation.
       * - If your gateway uses the subscription billing method, you must use the purchase link returned in the response to complete the purchase and upgrade the gateway specifications.
       * - You can call the DescribeGatewayModificationClasses operation to query the specifications to which a specified online gateway can be upgraded.
       * - You can only upgrade an online gateway to a supported higher specification. You cannot downgrade an online gateway.
       *
       * @param request ModifyGatewayClassRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyGatewayClassResponse
       */
      Models::ModifyGatewayClassResponse modifyGatewayClassWithOptions(const Models::ModifyGatewayClassRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Upgrades the specifications of an online gateway.
       *
       * @description ### Operation description
       * When you call this operation, note the following:
       * <props="china">- Make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product?spm=5176.144914.752642.btn2.1fea7d70I6QIr5&aly_as=C81M1m5N#/hcs_sgw/detail) of Cloud Storage Gateway before you call this operation.
       * <props="intl">- Make sure that you fully understand the billing methods of Cloud Storage Gateway before you call this operation.
       * - If your gateway uses the subscription billing method, you must use the purchase link returned in the response to complete the purchase and upgrade the gateway specifications.
       * - You can call the DescribeGatewayModificationClasses operation to query the specifications to which a specified online gateway can be upgraded.
       * - You can only upgrade an online gateway to a supported higher specification. You cannot downgrade an online gateway.
       *
       * @param request ModifyGatewayClassRequest
       * @return ModifyGatewayClassResponse
       */
      Models::ModifyGatewayClassResponse modifyGatewayClass(const Models::ModifyGatewayClassRequest &request);

      /**
       * @summary Modifies the watermark for a gateway file share.
       *
       * @param request ModifyGatewayFileShareWatermarkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyGatewayFileShareWatermarkResponse
       */
      Models::ModifyGatewayFileShareWatermarkResponse modifyGatewayFileShareWatermarkWithOptions(const Models::ModifyGatewayFileShareWatermarkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the watermark for a gateway file share.
       *
       * @param request ModifyGatewayFileShareWatermarkRequest
       * @return ModifyGatewayFileShareWatermarkResponse
       */
      Models::ModifyGatewayFileShareWatermarkResponse modifyGatewayFileShareWatermark(const Models::ModifyGatewayFileShareWatermarkRequest &request);

      /**
       * @summary Modifies the basic information of a specified gateway cluster, such as its name and description.
       *
       * @param request ModifyStorageBundleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyStorageBundleResponse
       */
      Models::ModifyStorageBundleResponse modifyStorageBundleWithOptions(const Models::ModifyStorageBundleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the basic information of a specified gateway cluster, such as its name and description.
       *
       * @param request ModifyStorageBundleRequest
       * @return ModifyStorageBundleResponse
       */
      Models::ModifyStorageBundleResponse modifyStorageBundle(const Models::ModifyStorageBundleRequest &request);

      /**
       * @summary Activates the gateway service. The service must be activated before you can use the product.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return OpenSgwServiceResponse
       */
      Models::OpenSgwServiceResponse openSgwServiceWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Activates the gateway service. The service must be activated before you can use the product.
       *
       * @return OpenSgwServiceResponse
       */
      Models::OpenSgwServiceResponse openSgwService();

      /**
       * @summary You can call the RemoveSharesFromExpressSync operation to delete multiple shares from an express synchronization group.
       *
       * @param request RemoveSharesFromExpressSyncRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveSharesFromExpressSyncResponse
       */
      Models::RemoveSharesFromExpressSyncResponse removeSharesFromExpressSyncWithOptions(const Models::RemoveSharesFromExpressSyncRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary You can call the RemoveSharesFromExpressSync operation to delete multiple shares from an express synchronization group.
       *
       * @param request RemoveSharesFromExpressSyncRequest
       * @return RemoveSharesFromExpressSyncResponse
       */
      Models::RemoveSharesFromExpressSyncResponse removeSharesFromExpressSync(const Models::RemoveSharesFromExpressSyncRequest &request);

      /**
       * @summary Invokes RestartFileShares to restart file sharing on a Cloud Storage Gateway.
       *
       * @description ### Operation description
       * >Warning: Restarting a file share causes temporary service interruptions. Proceed with caution.
       *
       * @param request RestartFileSharesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RestartFileSharesResponse
       */
      Models::RestartFileSharesResponse restartFileSharesWithOptions(const Models::RestartFileSharesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invokes RestartFileShares to restart file sharing on a Cloud Storage Gateway.
       *
       * @description ### Operation description
       * >Warning: Restarting a file share causes temporary service interruptions. Proceed with caution.
       *
       * @param request RestartFileSharesRequest
       * @return RestartFileSharesResponse
       */
      Models::RestartFileSharesResponse restartFileShares(const Models::RestartFileSharesRequest &request);

      /**
       * @summary Sets or purges the AD server information for a gateway.
       *
       * @description When you call this operation, note the following:
       * - If you want to add an AD server, ensure that the AD server information is valid and the gateway can access the AD server using its DNS. You can call the SetGatewayDNS operation to set the DNS for the Cloud Storage Gateway.
       * - If you add AD server information and information for another AD server already exists, the new information overwrites the existing information.
       * - To purge the AD server information, set the IsEnabled parameter to false.
       *
       * @param request SetGatewayADInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetGatewayADInfoResponse
       */
      Models::SetGatewayADInfoResponse setGatewayADInfoWithOptions(const Models::SetGatewayADInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets or purges the AD server information for a gateway.
       *
       * @description When you call this operation, note the following:
       * - If you want to add an AD server, ensure that the AD server information is valid and the gateway can access the AD server using its DNS. You can call the SetGatewayDNS operation to set the DNS for the Cloud Storage Gateway.
       * - If you add AD server information and information for another AD server already exists, the new information overwrites the existing information.
       * - To purge the AD server information, set the IsEnabled parameter to false.
       *
       * @param request SetGatewayADInfoRequest
       * @return SetGatewayADInfoResponse
       */
      Models::SetGatewayADInfoResponse setGatewayADInfo(const Models::SetGatewayADInfoRequest &request);

      /**
       * @summary Adds DNS server information to a file gateway.
       *
       * @description Before you call this operation, note the following:
       * - If the Cloud Storage Gateway has existing DNS server information, it is overwritten by the information that you specify.
       * - Ensure that the DNS server information that you specify is valid.
       *
       * @param request SetGatewayDNSRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetGatewayDNSResponse
       */
      Models::SetGatewayDNSResponse setGatewayDNSWithOptions(const Models::SetGatewayDNSRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds DNS server information to a file gateway.
       *
       * @description Before you call this operation, note the following:
       * - If the Cloud Storage Gateway has existing DNS server information, it is overwritten by the information that you specify.
       * - Ensure that the DNS server information that you specify is valid.
       *
       * @param request SetGatewayDNSRequest
       * @return SetGatewayDNSResponse
       */
      Models::SetGatewayDNSResponse setGatewayDNS(const Models::SetGatewayDNSRequest &request);

      /**
       * @summary Configures the SMB security level.
       *
       * @param request SetGatewaySMBSecurityStrategyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetGatewaySMBSecurityStrategyResponse
       */
      Models::SetGatewaySMBSecurityStrategyResponse setGatewaySMBSecurityStrategyWithOptions(const Models::SetGatewaySMBSecurityStrategyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Configures the SMB security level.
       *
       * @param request SetGatewaySMBSecurityStrategyRequest
       * @return SetGatewaySMBSecurityStrategyResponse
       */
      Models::SetGatewaySMBSecurityStrategyResponse setGatewaySMBSecurityStrategy(const Models::SetGatewaySMBSecurityStrategyRequest &request);

      /**
       * @summary Creates tags and attaches the tags to resources.
       *
       * @description If you have a large number of instances, you can create multiple tags and add these tags to the instances. Then, you can query instances by tag.
       * *   A tag consists of a key and a value. Each key must be unique in a region within an Alibaba Cloud account. Different keys can be mapped to the same value.
       * *   If you specify a tag that does not exist, the tag is automatically created and added to the specified gateway.
       * *   If the key of the tag that you want to add to a gateway is the same as the key of an existing tag that is added to the gateway, the tag that you want to add overwrites the existing tag.
       * *   You can attach up to 20 tags to each gateway.
       * *   You can attach tags to up to 50 gateways in an API request.
       *
       * @param request TagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResourcesWithOptions(const Models::TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates tags and attaches the tags to resources.
       *
       * @description If you have a large number of instances, you can create multiple tags and add these tags to the instances. Then, you can query instances by tag.
       * *   A tag consists of a key and a value. Each key must be unique in a region within an Alibaba Cloud account. Different keys can be mapped to the same value.
       * *   If you specify a tag that does not exist, the tag is automatically created and added to the specified gateway.
       * *   If the key of the tag that you want to add to a gateway is the same as the key of an existing tag that is added to the gateway, the tag that you want to add overwrites the existing tag.
       * *   You can attach up to 20 tags to each gateway.
       * *   You can attach tags to up to 50 gateways in an API request.
       *
       * @param request TagResourcesRequest
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResources(const Models::TagResourcesRequest &request);

      /**
       * @summary Actively triggers a file gateway to perform a reverse synchronization on the specified path.
       *
       * @param request TriggerGatewayRemoteSyncRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TriggerGatewayRemoteSyncResponse
       */
      Models::TriggerGatewayRemoteSyncResponse triggerGatewayRemoteSyncWithOptions(const Models::TriggerGatewayRemoteSyncRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Actively triggers a file gateway to perform a reverse synchronization on the specified path.
       *
       * @param request TriggerGatewayRemoteSyncRequest
       * @return TriggerGatewayRemoteSyncResponse
       */
      Models::TriggerGatewayRemoteSyncResponse triggerGatewayRemoteSync(const Models::TriggerGatewayRemoteSyncRequest &request);

      /**
       * @summary Detaches tags from a specified gateway.
       *
       * @description When you call this operation, note the following:
       * - You can detach a maximum of 20 tags at a time.
       * - After a tag is detached from an instance, the tag is automatically deleted if it is not attached to any other instances.
       *
       * @param request UntagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResourcesWithOptions(const Models::UntagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Detaches tags from a specified gateway.
       *
       * @description When you call this operation, note the following:
       * - You can detach a maximum of 20 tags at a time.
       * - After a tag is detached from an instance, the tag is automatically deleted if it is not attached to any other instances.
       *
       * @param request UntagResourcesRequest
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResources(const Models::UntagResourcesRequest &request);

      /**
       * @summary Updates the configuration of a block volume on an iSCSI gateway.
       *
       * @description Before you call this operation, note the following:
       * - You have created and deployed an iSCSI gateway and configured a block volume.
       * - This operation updates all exposed parameters of the block volume. If you do not want to update a specific parameter, you must specify its initial value in the request. Otherwise, the parameter is reset to its default value.
       *
       * @param request UpdateGatewayBlockVolumeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayBlockVolumeResponse
       */
      Models::UpdateGatewayBlockVolumeResponse updateGatewayBlockVolumeWithOptions(const Models::UpdateGatewayBlockVolumeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configuration of a block volume on an iSCSI gateway.
       *
       * @description Before you call this operation, note the following:
       * - You have created and deployed an iSCSI gateway and configured a block volume.
       * - This operation updates all exposed parameters of the block volume. If you do not want to update a specific parameter, you must specify its initial value in the request. Otherwise, the parameter is reset to its default value.
       *
       * @param request UpdateGatewayBlockVolumeRequest
       * @return UpdateGatewayBlockVolumeResponse
       */
      Models::UpdateGatewayBlockVolumeResponse updateGatewayBlockVolume(const Models::UpdateGatewayBlockVolumeRequest &request);

      /**
       * @summary This operation updates the configuration of a file share for a file gateway.
       *
       * @description Before you call this operation, note the following:
       * - You have created and deployed a file gateway, and configured a file share.
       * - This operation updates all exposed parameters of the specified file share. If you do not want to change the value of a specific parameter, set it to its current value. Otherwise, it is reset to its default value.
       *
       * @param request UpdateGatewayFileShareRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayFileShareResponse
       */
      Models::UpdateGatewayFileShareResponse updateGatewayFileShareWithOptions(const Models::UpdateGatewayFileShareRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary This operation updates the configuration of a file share for a file gateway.
       *
       * @description Before you call this operation, note the following:
       * - You have created and deployed a file gateway, and configured a file share.
       * - This operation updates all exposed parameters of the specified file share. If you do not want to change the value of a specific parameter, set it to its current value. Otherwise, it is reset to its default value.
       *
       * @param request UpdateGatewayFileShareRequest
       * @return UpdateGatewayFileShareResponse
       */
      Models::UpdateGatewayFileShareResponse updateGatewayFileShare(const Models::UpdateGatewayFileShareRequest &request);

      /**
       * @summary Updates a gateway.
       *
       * @description ### [](#)Usage notes
       * When you call this operation, take note of the following items:
       * *   You can update a gateway that is only in the Running or Activated state.
       * *   During the update process, the gateway cannot respond to other requests.
       * **
       * **Warning** Updating gateways will cause temporary business interruptions. Exercise caution when performing this operation.
       *
       * @param request UpgradeGatewayRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpgradeGatewayResponse
       */
      Models::UpgradeGatewayResponse upgradeGatewayWithOptions(const Models::UpgradeGatewayRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a gateway.
       *
       * @description ### [](#)Usage notes
       * When you call this operation, take note of the following items:
       * *   You can update a gateway that is only in the Running or Activated state.
       * *   During the update process, the gateway cannot respond to other requests.
       * **
       * **Warning** Updating gateways will cause temporary business interruptions. Exercise caution when performing this operation.
       *
       * @param request UpgradeGatewayRequest
       * @return UpgradeGatewayResponse
       */
      Models::UpgradeGatewayResponse upgradeGateway(const Models::UpgradeGatewayRequest &request);

      /**
       * @summary Uploads gateway support information.
       *
       * @description When you call this operation, note the following items:
       * - You can call this operation only when the gateway is in the Running or Activated state.
       *
       * @param request UploadGatewayLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UploadGatewayLogResponse
       */
      Models::UploadGatewayLogResponse uploadGatewayLogWithOptions(const Models::UploadGatewayLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads gateway support information.
       *
       * @description When you call this operation, note the following items:
       * - You can call this operation only when the gateway is in the Running or Activated state.
       *
       * @param request UploadGatewayLogRequest
       * @return UploadGatewayLogResponse
       */
      Models::UploadGatewayLogResponse uploadGatewayLog(const Models::UploadGatewayLogRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
