#include <darabonba/Core.hpp>
#include <alibabacloud/Sgw20180511.hpp>
#include <alibabacloud/Utils.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/gateway/POP.hpp>
#include <map>
#include <darabonba/Runtime.hpp>
using namespace std;
using namespace Darabonba;
using json = nlohmann::json;
using namespace AlibabaCloud::Gateway;
using namespace AlibabaCloud::OpenApi;
using namespace AlibabaCloud::Sgw20180511::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace Sgw20180511
{

AlibabaCloud::Sgw20180511::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "sgw";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  this->_endpointMap = json({
    {"cn-qingdao" , "sgw.cn-shanghai.aliyuncs.com"},
    {"cn-beijing" , "sgw.cn-shanghai.aliyuncs.com"},
    {"cn-chengdu" , "sgw.cn-shanghai.aliyuncs.com"},
    {"cn-zhangjiakou" , "sgw.cn-shanghai.aliyuncs.com"},
    {"cn-huhehaote" , "sgw.cn-shanghai.aliyuncs.com"},
    {"cn-hangzhou" , "sgw.cn-shanghai.aliyuncs.com"},
    {"cn-shenzhen" , "sgw.cn-shanghai.aliyuncs.com"},
    {"cn-hongkong" , "sgw.cn-shanghai.aliyuncs.com"},
    {"us-east-1" , "sgw.us-west-1.aliyuncs.com"},
    {"cn-guangzhou" , "sgw.cn-shanghai.aliyuncs.com"},
    {"cn-heyuan" , "sgw.cn-shanghai.aliyuncs.com"},
    {"cn-wulanchabu" , "sgw.cn-shanghai.aliyuncs.com"},
    {"cn-shenzhen-finance-1" , "sgw.cn-shanghai-finance-1.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("sgw", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
}


string Client::getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint) {
  if (!Darabonba::isNull(endpoint)) {
    return endpoint;
  }

  if (!Darabonba::isNull(endpointMap) && !Darabonba::isNull(endpointMap.at(regionId))) {
    return endpointMap.at(regionId);
  }

  return Utils::Utils::getEndpointRules(productId, regionId, endpointRule, network, suffix);
}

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
AddSharesToExpressSyncResponse Client::addSharesToExpressSyncWithOptions(const AddSharesToExpressSyncRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExpressSyncId()) {
    query["ExpressSyncId"] = request.getExpressSyncId();
  }

  if (!!request.hasGatewayShares()) {
    query["GatewayShares"] = request.getGatewayShares();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddSharesToExpressSync"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddSharesToExpressSyncResponse>();
}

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
AddSharesToExpressSyncResponse Client::addSharesToExpressSync(const AddSharesToExpressSyncRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addSharesToExpressSyncWithOptions(request, runtime);
}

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
CreateExpressSyncResponse Client::createExpressSyncWithOptions(const CreateExpressSyncRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBucketName()) {
    query["BucketName"] = request.getBucketName();
  }

  if (!!request.hasBucketPrefix()) {
    query["BucketPrefix"] = request.getBucketPrefix();
  }

  if (!!request.hasBucketRegion()) {
    query["BucketRegion"] = request.getBucketRegion();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateExpressSync"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateExpressSyncResponse>();
}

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
CreateExpressSyncResponse Client::createExpressSync(const CreateExpressSyncRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createExpressSyncWithOptions(request, runtime);
}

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
CreateGatewayResponse Client::createGatewayWithOptions(const CreateGatewayRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategory()) {
    query["Category"] = request.getCategory();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasGatewayClass()) {
    query["GatewayClass"] = request.getGatewayClass();
  }

  if (!!request.hasLocation()) {
    query["Location"] = request.getLocation();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasPostPaid()) {
    query["PostPaid"] = request.getPostPaid();
  }

  if (!!request.hasPublicNetworkBandwidth()) {
    query["PublicNetworkBandwidth"] = request.getPublicNetworkBandwidth();
  }

  if (!!request.hasReleaseAfterExpiration()) {
    query["ReleaseAfterExpiration"] = request.getReleaseAfterExpiration();
  }

  if (!!request.hasResourceRegionId()) {
    query["ResourceRegionId"] = request.getResourceRegionId();
  }

  if (!!request.hasSecondaryVSwitchId()) {
    query["SecondaryVSwitchId"] = request.getSecondaryVSwitchId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasStorageBundleId()) {
    query["StorageBundleId"] = request.getStorageBundleId();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  if (!!request.hasUntrustedEnvId()) {
    query["UntrustedEnvId"] = request.getUntrustedEnvId();
  }

  if (!!request.hasUntrustedEnvInstanceType()) {
    query["UntrustedEnvInstanceType"] = request.getUntrustedEnvInstanceType();
  }

  if (!!request.hasVSwitchId()) {
    query["VSwitchId"] = request.getVSwitchId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateGateway"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateGatewayResponse>();
}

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
CreateGatewayResponse Client::createGateway(const CreateGatewayRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createGatewayWithOptions(request, runtime);
}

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
CreateGatewayBlockVolumeResponse Client::createGatewayBlockVolumeWithOptions(const CreateGatewayBlockVolumeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCacheMode()) {
    query["CacheMode"] = request.getCacheMode();
  }

  if (!!request.hasChapEnabled()) {
    query["ChapEnabled"] = request.getChapEnabled();
  }

  if (!!request.hasChapInPassword()) {
    query["ChapInPassword"] = request.getChapInPassword();
  }

  if (!!request.hasChapInUser()) {
    query["ChapInUser"] = request.getChapInUser();
  }

  if (!!request.hasChunkSize()) {
    query["ChunkSize"] = request.getChunkSize();
  }

  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasLocalFilePath()) {
    query["LocalFilePath"] = request.getLocalFilePath();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasOssBucketName()) {
    query["OssBucketName"] = request.getOssBucketName();
  }

  if (!!request.hasOssBucketRegionId()) {
    query["OssBucketRegionId"] = request.getOssBucketRegionId();
  }

  if (!!request.hasOssBucketSsl()) {
    query["OssBucketSsl"] = request.getOssBucketSsl();
  }

  if (!!request.hasOssEndpoint()) {
    query["OssEndpoint"] = request.getOssEndpoint();
  }

  if (!!request.hasRecovery()) {
    query["Recovery"] = request.getRecovery();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasSize()) {
    query["Size"] = request.getSize();
  }

  if (!!request.hasVolumeProtocol()) {
    query["VolumeProtocol"] = request.getVolumeProtocol();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateGatewayBlockVolume"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateGatewayBlockVolumeResponse>();
}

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
CreateGatewayBlockVolumeResponse Client::createGatewayBlockVolume(const CreateGatewayBlockVolumeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createGatewayBlockVolumeWithOptions(request, runtime);
}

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
CreateGatewayCacheDiskResponse Client::createGatewayCacheDiskWithOptions(const CreateGatewayCacheDiskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCacheDiskCategory()) {
    query["CacheDiskCategory"] = request.getCacheDiskCategory();
  }

  if (!!request.hasCacheDiskSizeInGB()) {
    query["CacheDiskSizeInGB"] = request.getCacheDiskSizeInGB();
  }

  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasPerformanceLevel()) {
    query["PerformanceLevel"] = request.getPerformanceLevel();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateGatewayCacheDisk"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateGatewayCacheDiskResponse>();
}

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
CreateGatewayCacheDiskResponse Client::createGatewayCacheDisk(const CreateGatewayCacheDiskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createGatewayCacheDiskWithOptions(request, runtime);
}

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
CreateGatewayFileShareResponse Client::createGatewayFileShareWithOptions(const CreateGatewayFileShareRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateGatewayFileShareShrinkRequest request = CreateGatewayFileShareShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBucketInfos()) {
    request.setBucketInfosShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBucketInfos(), "BucketInfos", "json"));
  }

  json query = {};
  if (!!request.hasAccessBasedEnumeration()) {
    query["AccessBasedEnumeration"] = request.getAccessBasedEnumeration();
  }

  if (!!request.hasBackendLimit()) {
    query["BackendLimit"] = request.getBackendLimit();
  }

  if (!!request.hasBindIPAddr()) {
    query["BindIPAddr"] = request.getBindIPAddr();
  }

  if (!!request.hasBrowsable()) {
    query["Browsable"] = request.getBrowsable();
  }

  if (!!request.hasBucketInfosShrink()) {
    query["BucketInfos"] = request.getBucketInfosShrink();
  }

  if (!!request.hasBucketStub()) {
    query["BucketStub"] = request.getBucketStub();
  }

  if (!!request.hasBypassCacheRead()) {
    query["BypassCacheRead"] = request.getBypassCacheRead();
  }

  if (!!request.hasCacheMode()) {
    query["CacheMode"] = request.getCacheMode();
  }

  if (!!request.hasClientSideCmk()) {
    query["ClientSideCmk"] = request.getClientSideCmk();
  }

  if (!!request.hasClientSideEncryption()) {
    query["ClientSideEncryption"] = request.getClientSideEncryption();
  }

  if (!!request.hasDirectIO()) {
    query["DirectIO"] = request.getDirectIO();
  }

  if (!!request.hasDownloadLimit()) {
    query["DownloadLimit"] = request.getDownloadLimit();
  }

  if (!!request.hasFastReclaim()) {
    query["FastReclaim"] = request.getFastReclaim();
  }

  if (!!request.hasFrontendLimit()) {
    query["FrontendLimit"] = request.getFrontendLimit();
  }

  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasIgnoreDelete()) {
    query["IgnoreDelete"] = request.getIgnoreDelete();
  }

  if (!!request.hasInPlace()) {
    query["InPlace"] = request.getInPlace();
  }

  if (!!request.hasKmsRotatePeriod()) {
    query["KmsRotatePeriod"] = request.getKmsRotatePeriod();
  }

  if (!!request.hasLagPeriod()) {
    query["LagPeriod"] = request.getLagPeriod();
  }

  if (!!request.hasLocalFilePath()) {
    query["LocalFilePath"] = request.getLocalFilePath();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasNfsV4Optimization()) {
    query["NfsV4Optimization"] = request.getNfsV4Optimization();
  }

  if (!!request.hasOssBucketName()) {
    query["OssBucketName"] = request.getOssBucketName();
  }

  if (!!request.hasOssBucketRegionId()) {
    query["OssBucketRegionId"] = request.getOssBucketRegionId();
  }

  if (!!request.hasOssBucketSsl()) {
    query["OssBucketSsl"] = request.getOssBucketSsl();
  }

  if (!!request.hasOssEndpoint()) {
    query["OssEndpoint"] = request.getOssEndpoint();
  }

  if (!!request.hasPartialSyncPaths()) {
    query["PartialSyncPaths"] = request.getPartialSyncPaths();
  }

  if (!!request.hasPathPrefix()) {
    query["PathPrefix"] = request.getPathPrefix();
  }

  if (!!request.hasPollingInterval()) {
    query["PollingInterval"] = request.getPollingInterval();
  }

  if (!!request.hasReadOnlyClientList()) {
    query["ReadOnlyClientList"] = request.getReadOnlyClientList();
  }

  if (!!request.hasReadOnlyUserList()) {
    query["ReadOnlyUserList"] = request.getReadOnlyUserList();
  }

  if (!!request.hasReadWriteClientList()) {
    query["ReadWriteClientList"] = request.getReadWriteClientList();
  }

  if (!!request.hasReadWriteUserList()) {
    query["ReadWriteUserList"] = request.getReadWriteUserList();
  }

  if (!!request.hasRemoteSync()) {
    query["RemoteSync"] = request.getRemoteSync();
  }

  if (!!request.hasRemoteSyncDownload()) {
    query["RemoteSyncDownload"] = request.getRemoteSyncDownload();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasServerSideAlgorithm()) {
    query["ServerSideAlgorithm"] = request.getServerSideAlgorithm();
  }

  if (!!request.hasServerSideCmk()) {
    query["ServerSideCmk"] = request.getServerSideCmk();
  }

  if (!!request.hasServerSideEncryption()) {
    query["ServerSideEncryption"] = request.getServerSideEncryption();
  }

  if (!!request.hasShareProtocol()) {
    query["ShareProtocol"] = request.getShareProtocol();
  }

  if (!!request.hasSquash()) {
    query["Squash"] = request.getSquash();
  }

  if (!!request.hasSupportArchive()) {
    query["SupportArchive"] = request.getSupportArchive();
  }

  if (!!request.hasTransferAcceleration()) {
    query["TransferAcceleration"] = request.getTransferAcceleration();
  }

  if (!!request.hasWindowsAcl()) {
    query["WindowsAcl"] = request.getWindowsAcl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateGatewayFileShare"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateGatewayFileShareResponse>();
}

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
CreateGatewayFileShareResponse Client::createGatewayFileShare(const CreateGatewayFileShareRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createGatewayFileShareWithOptions(request, runtime);
}

/**
 * @summary Creates gateway log monitoring.
 *
 * @param request CreateGatewayLoggingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateGatewayLoggingResponse
 */
CreateGatewayLoggingResponse Client::createGatewayLoggingWithOptions(const CreateGatewayLoggingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasSlsLogstore()) {
    query["SlsLogstore"] = request.getSlsLogstore();
  }

  if (!!request.hasSlsProject()) {
    query["SlsProject"] = request.getSlsProject();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateGatewayLogging"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateGatewayLoggingResponse>();
}

/**
 * @summary Creates gateway log monitoring.
 *
 * @param request CreateGatewayLoggingRequest
 * @return CreateGatewayLoggingResponse
 */
CreateGatewayLoggingResponse Client::createGatewayLogging(const CreateGatewayLoggingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createGatewayLoggingWithOptions(request, runtime);
}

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
CreateGatewaySMBUserResponse Client::createGatewaySMBUserWithOptions(const CreateGatewaySMBUserRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasPassword()) {
    query["Password"] = request.getPassword();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasUsername()) {
    query["Username"] = request.getUsername();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateGatewaySMBUser"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateGatewaySMBUserResponse>();
}

/**
 * @summary Adds an SMB user to a file gateway.
 *
 * @description When you call this operation, note the following items:
 * - If your Cloud Storage Gateway is connected to an AD server, this operation fails. In this case, you can create an SMB user on the AD server.
 *
 * @param request CreateGatewaySMBUserRequest
 * @return CreateGatewaySMBUserResponse
 */
CreateGatewaySMBUserResponse Client::createGatewaySMBUser(const CreateGatewaySMBUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createGatewaySMBUserWithOptions(request, runtime);
}

/**
 * @summary Creates a gateway cluster.
 *
 * @param request CreateStorageBundleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateStorageBundleResponse
 */
CreateStorageBundleResponse Client::createStorageBundleWithOptions(const CreateStorageBundleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBackendBucketRegionId()) {
    query["BackendBucketRegionId"] = request.getBackendBucketRegionId();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateStorageBundle"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateStorageBundleResponse>();
}

/**
 * @summary Creates a gateway cluster.
 *
 * @param request CreateStorageBundleRequest
 * @return CreateStorageBundleResponse
 */
CreateStorageBundleResponse Client::createStorageBundle(const CreateStorageBundleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createStorageBundleWithOptions(request, runtime);
}

/**
 * @summary Deletes a specified express synchronization group.
 *
 * @param request DeleteExpressSyncRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteExpressSyncResponse
 */
DeleteExpressSyncResponse Client::deleteExpressSyncWithOptions(const DeleteExpressSyncRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExpressSyncId()) {
    query["ExpressSyncId"] = request.getExpressSyncId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteExpressSync"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteExpressSyncResponse>();
}

/**
 * @summary Deletes a specified express synchronization group.
 *
 * @param request DeleteExpressSyncRequest
 * @return DeleteExpressSyncResponse
 */
DeleteExpressSyncResponse Client::deleteExpressSync(const DeleteExpressSyncRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteExpressSyncWithOptions(request, runtime);
}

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
DeleteGatewayResponse Client::deleteGatewayWithOptions(const DeleteGatewayRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasReasonDetail()) {
    query["ReasonDetail"] = request.getReasonDetail();
  }

  if (!!request.hasReasonType()) {
    query["ReasonType"] = request.getReasonType();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteGateway"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteGatewayResponse>();
}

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
DeleteGatewayResponse Client::deleteGateway(const DeleteGatewayRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteGatewayWithOptions(request, runtime);
}

/**
 * @summary Deletes a specified block volume of a block gateway.
 *
 * @param request DeleteGatewayBlockVolumesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteGatewayBlockVolumesResponse
 */
DeleteGatewayBlockVolumesResponse Client::deleteGatewayBlockVolumesWithOptions(const DeleteGatewayBlockVolumesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasIndexId()) {
    query["IndexId"] = request.getIndexId();
  }

  if (!!request.hasIsSourceDeletion()) {
    query["IsSourceDeletion"] = request.getIsSourceDeletion();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteGatewayBlockVolumes"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteGatewayBlockVolumesResponse>();
}

/**
 * @summary Deletes a specified block volume of a block gateway.
 *
 * @param request DeleteGatewayBlockVolumesRequest
 * @return DeleteGatewayBlockVolumesResponse
 */
DeleteGatewayBlockVolumesResponse Client::deleteGatewayBlockVolumes(const DeleteGatewayBlockVolumesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteGatewayBlockVolumesWithOptions(request, runtime);
}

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
DeleteGatewayCacheDiskResponse Client::deleteGatewayCacheDiskWithOptions(const DeleteGatewayCacheDiskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCacheId()) {
    query["CacheId"] = request.getCacheId();
  }

  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasLocalFilePath()) {
    query["LocalFilePath"] = request.getLocalFilePath();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteGatewayCacheDisk"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteGatewayCacheDiskResponse>();
}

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
DeleteGatewayCacheDiskResponse Client::deleteGatewayCacheDisk(const DeleteGatewayCacheDiskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteGatewayCacheDiskWithOptions(request, runtime);
}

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
DeleteGatewayFileSharesResponse Client::deleteGatewayFileSharesWithOptions(const DeleteGatewayFileSharesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasForce()) {
    query["Force"] = request.getForce();
  }

  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasIndexId()) {
    query["IndexId"] = request.getIndexId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteGatewayFileShares"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteGatewayFileSharesResponse>();
}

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
DeleteGatewayFileSharesResponse Client::deleteGatewayFileShares(const DeleteGatewayFileSharesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteGatewayFileSharesWithOptions(request, runtime);
}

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
DeleteGatewayLoggingResponse Client::deleteGatewayLoggingWithOptions(const DeleteGatewayLoggingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteGatewayLogging"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteGatewayLoggingResponse>();
}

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
DeleteGatewayLoggingResponse Client::deleteGatewayLogging(const DeleteGatewayLoggingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteGatewayLoggingWithOptions(request, runtime);
}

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
DeleteGatewaySMBUserResponse Client::deleteGatewaySMBUserWithOptions(const DeleteGatewaySMBUserRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasUsername()) {
    query["Username"] = request.getUsername();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteGatewaySMBUser"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteGatewaySMBUserResponse>();
}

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
DeleteGatewaySMBUserResponse Client::deleteGatewaySMBUser(const DeleteGatewaySMBUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteGatewaySMBUserWithOptions(request, runtime);
}

/**
 * @summary Deletes a specified gateway cluster. If the gateway cluster contains online or offline cloud storage gateways, delete all gateways before deleting the gateway cluster.
 *
 * @param request DeleteStorageBundleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteStorageBundleResponse
 */
DeleteStorageBundleResponse Client::deleteStorageBundleWithOptions(const DeleteStorageBundleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasStorageBundleId()) {
    query["StorageBundleId"] = request.getStorageBundleId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteStorageBundle"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteStorageBundleResponse>();
}

/**
 * @summary Deletes a specified gateway cluster. If the gateway cluster contains online or offline cloud storage gateways, delete all gateways before deleting the gateway cluster.
 *
 * @param request DeleteStorageBundleRequest
 * @return DeleteStorageBundleResponse
 */
DeleteStorageBundleResponse Client::deleteStorageBundle(const DeleteStorageBundleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteStorageBundleWithOptions(request, runtime);
}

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
DeployGatewayResponse Client::deployGatewayWithOptions(const DeployGatewayRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayClass()) {
    query["GatewayClass"] = request.getGatewayClass();
  }

  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeployGateway"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeployGatewayResponse>();
}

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
DeployGatewayResponse Client::deployGateway(const DeployGatewayRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deployGatewayWithOptions(request, runtime);
}

/**
 * @summary Queries the account configuration information.
 *
 * @param request DescribeAccountConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAccountConfigResponse
 */
DescribeAccountConfigResponse Client::describeAccountConfigWithOptions(const DescribeAccountConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeAccountConfig"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAccountConfigResponse>();
}

/**
 * @summary Queries the account configuration information.
 *
 * @param request DescribeAccountConfigRequest
 * @return DescribeAccountConfigResponse
 */
DescribeAccountConfigResponse Client::describeAccountConfig(const DescribeAccountConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAccountConfigWithOptions(request, runtime);
}

/**
 * @summary Queries for shares that are associated with an express synchronization group or can be added to the group. The returned information includes details such as the gateway name, cluster ID, and share name.
 *
 * @param request DescribeExpressSyncSharesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeExpressSyncSharesResponse
 */
DescribeExpressSyncSharesResponse Client::describeExpressSyncSharesWithOptions(const DescribeExpressSyncSharesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExpressSyncIds()) {
    query["ExpressSyncIds"] = request.getExpressSyncIds();
  }

  if (!!request.hasIsExternal()) {
    query["IsExternal"] = request.getIsExternal();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeExpressSyncShares"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeExpressSyncSharesResponse>();
}

/**
 * @summary Queries for shares that are associated with an express synchronization group or can be added to the group. The returned information includes details such as the gateway name, cluster ID, and share name.
 *
 * @param request DescribeExpressSyncSharesRequest
 * @return DescribeExpressSyncSharesResponse
 */
DescribeExpressSyncSharesResponse Client::describeExpressSyncShares(const DescribeExpressSyncSharesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeExpressSyncSharesWithOptions(request, runtime);
}

/**
 * @summary Queries the details of express synchronization groups, including the express synchronization group name, express synchronization group ID, and bucket name.
 *
 * @param request DescribeExpressSyncsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeExpressSyncsResponse
 */
DescribeExpressSyncsResponse Client::describeExpressSyncsWithOptions(const DescribeExpressSyncsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBucketName()) {
    query["BucketName"] = request.getBucketName();
  }

  if (!!request.hasBucketPrefix()) {
    query["BucketPrefix"] = request.getBucketPrefix();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeExpressSyncs"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeExpressSyncsResponse>();
}

/**
 * @summary Queries the details of express synchronization groups, including the express synchronization group name, express synchronization group ID, and bucket name.
 *
 * @param request DescribeExpressSyncsRequest
 * @return DescribeExpressSyncsResponse
 */
DescribeExpressSyncsResponse Client::describeExpressSyncs(const DescribeExpressSyncsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeExpressSyncsWithOptions(request, runtime);
}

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
DescribeGatewayResponse Client::describeGatewayWithOptions(const DescribeGatewayRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeGateway"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGatewayResponse>();
}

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
DescribeGatewayResponse Client::describeGateway(const DescribeGatewayRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeGatewayWithOptions(request, runtime);
}

/**
 * @summary Retrieves the AD server information configured on the gateway.
 *
 * @param request DescribeGatewayADInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeGatewayADInfoResponse
 */
DescribeGatewayADInfoResponse Client::describeGatewayADInfoWithOptions(const DescribeGatewayADInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeGatewayADInfo"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGatewayADInfoResponse>();
}

/**
 * @summary Retrieves the AD server information configured on the gateway.
 *
 * @param request DescribeGatewayADInfoRequest
 * @return DescribeGatewayADInfoResponse
 */
DescribeGatewayADInfoResponse Client::describeGatewayADInfo(const DescribeGatewayADInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeGatewayADInfoWithOptions(request, runtime);
}

/**
 * @summary Queries details about iSCSI gateway volumes, such as operation status, data transfer, address, capacity, port, CHAP, OSS Bucket SSL, LUN ID, and volume status.
 *
 * @description ***
 *
 * @param request DescribeGatewayBlockVolumesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeGatewayBlockVolumesResponse
 */
DescribeGatewayBlockVolumesResponse Client::describeGatewayBlockVolumesWithOptions(const DescribeGatewayBlockVolumesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasIndexId()) {
    query["IndexId"] = request.getIndexId();
  }

  if (!!request.hasRefresh()) {
    query["Refresh"] = request.getRefresh();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeGatewayBlockVolumes"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGatewayBlockVolumesResponse>();
}

/**
 * @summary Queries details about iSCSI gateway volumes, such as operation status, data transfer, address, capacity, port, CHAP, OSS Bucket SSL, LUN ID, and volume status.
 *
 * @description ***
 *
 * @param request DescribeGatewayBlockVolumesRequest
 * @return DescribeGatewayBlockVolumesResponse
 */
DescribeGatewayBlockVolumesResponse Client::describeGatewayBlockVolumes(const DescribeGatewayBlockVolumesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeGatewayBlockVolumesWithOptions(request, runtime);
}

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
DescribeGatewayCachesResponse Client::describeGatewayCachesWithOptions(const DescribeGatewayCachesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeGatewayCaches"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGatewayCachesResponse>();
}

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
DescribeGatewayCachesResponse Client::describeGatewayCaches(const DescribeGatewayCachesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeGatewayCachesWithOptions(request, runtime);
}

/**
 * @summary Queries the available gateway categories.
 *
 * @param request DescribeGatewayCategoriesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeGatewayCategoriesResponse
 */
DescribeGatewayCategoriesResponse Client::describeGatewayCategoriesWithOptions(const DescribeGatewayCategoriesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayLocation()) {
    query["GatewayLocation"] = request.getGatewayLocation();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeGatewayCategories"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGatewayCategoriesResponse>();
}

/**
 * @summary Queries the available gateway categories.
 *
 * @param request DescribeGatewayCategoriesRequest
 * @return DescribeGatewayCategoriesResponse
 */
DescribeGatewayCategoriesResponse Client::describeGatewayCategories(const DescribeGatewayCategoriesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeGatewayCategoriesWithOptions(request, runtime);
}

/**
 * @summary Queries available gateway editions.
 *
 * @param request DescribeGatewayClassesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeGatewayClassesResponse
 */
DescribeGatewayClassesResponse Client::describeGatewayClassesWithOptions(const DescribeGatewayClassesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeGatewayClasses"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGatewayClassesResponse>();
}

/**
 * @summary Queries available gateway editions.
 *
 * @param request DescribeGatewayClassesRequest
 * @return DescribeGatewayClassesResponse
 */
DescribeGatewayClassesResponse Client::describeGatewayClasses(const DescribeGatewayClassesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeGatewayClassesWithOptions(request, runtime);
}

/**
 * @summary You can call the DescribeGatewayDNS operation to query the DNS servers that are configured on a gateway.
 *
 * @param request DescribeGatewayDNSRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeGatewayDNSResponse
 */
DescribeGatewayDNSResponse Client::describeGatewayDNSWithOptions(const DescribeGatewayDNSRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeGatewayDNS"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGatewayDNSResponse>();
}

/**
 * @summary You can call the DescribeGatewayDNS operation to query the DNS servers that are configured on a gateway.
 *
 * @param request DescribeGatewayDNSRequest
 * @return DescribeGatewayDNSResponse
 */
DescribeGatewayDNSResponse Client::describeGatewayDNS(const DescribeGatewayDNSRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeGatewayDNSWithOptions(request, runtime);
}

/**
 * @summary Retrieves the configuration information of file shares on a file gateway.
 *
 * @param request DescribeGatewayFileSharesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeGatewayFileSharesResponse
 */
DescribeGatewayFileSharesResponse Client::describeGatewayFileSharesWithOptions(const DescribeGatewayFileSharesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasIndexId()) {
    query["IndexId"] = request.getIndexId();
  }

  if (!!request.hasRefresh()) {
    query["Refresh"] = request.getRefresh();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeGatewayFileShares"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGatewayFileSharesResponse>();
}

/**
 * @summary Retrieves the configuration information of file shares on a file gateway.
 *
 * @param request DescribeGatewayFileSharesRequest
 * @return DescribeGatewayFileSharesResponse
 */
DescribeGatewayFileSharesResponse Client::describeGatewayFileShares(const DescribeGatewayFileSharesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeGatewayFileSharesWithOptions(request, runtime);
}

/**
 * @summary Queries the status of a single file in a file gateway\\"s file share.
 *
 * @param request DescribeGatewayFileStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeGatewayFileStatusResponse
 */
DescribeGatewayFileStatusResponse Client::describeGatewayFileStatusWithOptions(const DescribeGatewayFileStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFilePath()) {
    query["FilePath"] = request.getFilePath();
  }

  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasIndexId()) {
    query["IndexId"] = request.getIndexId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeGatewayFileStatus"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGatewayFileStatusResponse>();
}

/**
 * @summary Queries the status of a single file in a file gateway\\"s file share.
 *
 * @param request DescribeGatewayFileStatusRequest
 * @return DescribeGatewayFileStatusResponse
 */
DescribeGatewayFileStatusResponse Client::describeGatewayFileStatus(const DescribeGatewayFileStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeGatewayFileStatusWithOptions(request, runtime);
}

/**
 * @summary Queries information about on-premises gateway images, including the names and descriptions of the images.
 *
 * @param request DescribeGatewayImagesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeGatewayImagesResponse
 */
DescribeGatewayImagesResponse Client::describeGatewayImagesWithOptions(const DescribeGatewayImagesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeGatewayImages"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGatewayImagesResponse>();
}

/**
 * @summary Queries information about on-premises gateway images, including the names and descriptions of the images.
 *
 * @param request DescribeGatewayImagesRequest
 * @return DescribeGatewayImagesResponse
 */
DescribeGatewayImagesResponse Client::describeGatewayImages(const DescribeGatewayImagesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeGatewayImagesWithOptions(request, runtime);
}

/**
 * @summary Queries the list of gateway locations.
 *
 * @param request DescribeGatewayLocationsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeGatewayLocationsResponse
 */
DescribeGatewayLocationsResponse Client::describeGatewayLocationsWithOptions(const DescribeGatewayLocationsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeGatewayLocations"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGatewayLocationsResponse>();
}

/**
 * @summary Queries the list of gateway locations.
 *
 * @param request DescribeGatewayLocationsRequest
 * @return DescribeGatewayLocationsResponse
 */
DescribeGatewayLocationsResponse Client::describeGatewayLocations(const DescribeGatewayLocationsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeGatewayLocationsWithOptions(request, runtime);
}

/**
 * @summary Queries the logging configurations of a gateway, including the logging status, Simple Log Service (SLS) project name, and Logstore name.
 *
 * @param request DescribeGatewayLoggingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeGatewayLoggingResponse
 */
DescribeGatewayLoggingResponse Client::describeGatewayLoggingWithOptions(const DescribeGatewayLoggingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeGatewayLogging"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGatewayLoggingResponse>();
}

/**
 * @summary Queries the logging configurations of a gateway, including the logging status, Simple Log Service (SLS) project name, and Logstore name.
 *
 * @param request DescribeGatewayLoggingRequest
 * @return DescribeGatewayLoggingResponse
 */
DescribeGatewayLoggingResponse Client::describeGatewayLogging(const DescribeGatewayLoggingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeGatewayLoggingWithOptions(request, runtime);
}

/**
 * @summary Queries the upgradable specifications of an online gateway.
 *
 * @param request DescribeGatewayModificationClassesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeGatewayModificationClassesResponse
 */
DescribeGatewayModificationClassesResponse Client::describeGatewayModificationClassesWithOptions(const DescribeGatewayModificationClassesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeGatewayModificationClasses"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGatewayModificationClassesResponse>();
}

/**
 * @summary Queries the upgradable specifications of an online gateway.
 *
 * @param request DescribeGatewayModificationClassesRequest
 * @return DescribeGatewayModificationClassesResponse
 */
DescribeGatewayModificationClassesResponse Client::describeGatewayModificationClasses(const DescribeGatewayModificationClassesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeGatewayModificationClassesWithOptions(request, runtime);
}

/**
 * @summary Queries the NFS clients for a file gateway.
 *
 * @param request DescribeGatewayNFSClientsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeGatewayNFSClientsResponse
 */
DescribeGatewayNFSClientsResponse Client::describeGatewayNFSClientsWithOptions(const DescribeGatewayNFSClientsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeGatewayNFSClients"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGatewayNFSClientsResponse>();
}

/**
 * @summary Queries the NFS clients for a file gateway.
 *
 * @param request DescribeGatewayNFSClientsRequest
 * @return DescribeGatewayNFSClientsResponse
 */
DescribeGatewayNFSClientsResponse Client::describeGatewayNFSClients(const DescribeGatewayNFSClientsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeGatewayNFSClientsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of SMB-mounted clients in a file gateway.
 *
 * @param request DescribeGatewaySMBClientsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeGatewaySMBClientsResponse
 */
DescribeGatewaySMBClientsResponse Client::describeGatewaySMBClientsWithOptions(const DescribeGatewaySMBClientsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeGatewaySMBClients"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGatewaySMBClientsResponse>();
}

/**
 * @summary Queries the list of SMB-mounted clients in a file gateway.
 *
 * @param request DescribeGatewaySMBClientsRequest
 * @return DescribeGatewaySMBClientsResponse
 */
DescribeGatewaySMBClientsResponse Client::describeGatewaySMBClients(const DescribeGatewaySMBClientsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeGatewaySMBClientsWithOptions(request, runtime);
}

/**
 * @summary Queries the SMB security level configuration of a gateway.
 *
 * @param request DescribeGatewaySMBSecurityStrategyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeGatewaySMBSecurityStrategyResponse
 */
DescribeGatewaySMBSecurityStrategyResponse Client::describeGatewaySMBSecurityStrategyWithOptions(const DescribeGatewaySMBSecurityStrategyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeGatewaySMBSecurityStrategy"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGatewaySMBSecurityStrategyResponse>();
}

/**
 * @summary Queries the SMB security level configuration of a gateway.
 *
 * @param request DescribeGatewaySMBSecurityStrategyRequest
 * @return DescribeGatewaySMBSecurityStrategyResponse
 */
DescribeGatewaySMBSecurityStrategyResponse Client::describeGatewaySMBSecurityStrategy(const DescribeGatewaySMBSecurityStrategyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeGatewaySMBSecurityStrategyWithOptions(request, runtime);
}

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
DescribeGatewaySMBUsersResponse Client::describeGatewaySMBUsersWithOptions(const DescribeGatewaySMBUsersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeGatewaySMBUsers"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGatewaySMBUsersResponse>();
}

/**
 * @summary Queries the list of SMB usernames on a file gateway.
 *
 * @description When you call this operation, note the following:
 * - If you have added an Active Directory (AD) server to your Cloud Storage Gateway, this operation returns the list of SMB users on the server.
 *
 * @param request DescribeGatewaySMBUsersRequest
 * @return DescribeGatewaySMBUsersResponse
 */
DescribeGatewaySMBUsersResponse Client::describeGatewaySMBUsers(const DescribeGatewaySMBUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeGatewaySMBUsersWithOptions(request, runtime);
}

/**
 * @summary Queries the available gateway types for a specified location.
 *
 * @param request DescribeGatewayTypesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeGatewayTypesResponse
 */
DescribeGatewayTypesResponse Client::describeGatewayTypesWithOptions(const DescribeGatewayTypesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayLocation()) {
    query["GatewayLocation"] = request.getGatewayLocation();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeGatewayTypes"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGatewayTypesResponse>();
}

/**
 * @summary Queries the available gateway types for a specified location.
 *
 * @param request DescribeGatewayTypesRequest
 * @return DescribeGatewayTypesResponse
 */
DescribeGatewayTypesResponse Client::describeGatewayTypes(const DescribeGatewayTypesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeGatewayTypesWithOptions(request, runtime);
}

/**
 * @summary Queries a list of gateways, including the gateway IDs and gateway names.
 *
 * @param request DescribeGatewaysRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeGatewaysResponse
 */
DescribeGatewaysResponse Client::describeGatewaysWithOptions(const DescribeGatewaysRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceRegionId()) {
    query["ResourceRegionId"] = request.getResourceRegionId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasStorageBundleId()) {
    query["StorageBundleId"] = request.getStorageBundleId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeGateways"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGatewaysResponse>();
}

/**
 * @summary Queries a list of gateways, including the gateway IDs and gateway names.
 *
 * @param request DescribeGatewaysRequest
 * @return DescribeGatewaysResponse
 */
DescribeGatewaysResponse Client::describeGateways(const DescribeGatewaysRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeGatewaysWithOptions(request, runtime);
}

/**
 * @summary You can call the DescribeRegions operation to query the valid regions for gateways.
 *
 * @param request DescribeRegionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegionsWithOptions(const DescribeRegionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeRegions"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeRegionsResponse>();
}

/**
 * @summary You can call the DescribeRegions operation to query the valid regions for gateways.
 *
 * @param request DescribeRegionsRequest
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegions(const DescribeRegionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeRegionsWithOptions(request, runtime);
}

/**
 * @summary Queries information about a gateway cluster, including its region, timestamp, name, and description.
 *
 * @param request DescribeStorageBundleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeStorageBundleResponse
 */
DescribeStorageBundleResponse Client::describeStorageBundleWithOptions(const DescribeStorageBundleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasStorageBundleId()) {
    query["StorageBundleId"] = request.getStorageBundleId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeStorageBundle"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeStorageBundleResponse>();
}

/**
 * @summary Queries information about a gateway cluster, including its region, timestamp, name, and description.
 *
 * @param request DescribeStorageBundleRequest
 * @return DescribeStorageBundleResponse
 */
DescribeStorageBundleResponse Client::describeStorageBundle(const DescribeStorageBundleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeStorageBundleWithOptions(request, runtime);
}

/**
 * @summary Queries information about storage bundles, including their names, descriptions, and creation time.
 *
 * @param request DescribeStorageBundlesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeStorageBundlesResponse
 */
DescribeStorageBundlesResponse Client::describeStorageBundlesWithOptions(const DescribeStorageBundlesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBackendBucketRegionId()) {
    query["BackendBucketRegionId"] = request.getBackendBucketRegionId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeStorageBundles"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeStorageBundlesResponse>();
}

/**
 * @summary Queries information about storage bundles, including their names, descriptions, and creation time.
 *
 * @param request DescribeStorageBundlesRequest
 * @return DescribeStorageBundlesResponse
 */
DescribeStorageBundlesResponse Client::describeStorageBundles(const DescribeStorageBundlesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeStorageBundlesWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a specified task, including the task progress and name.
 *
 * @param request DescribeTasksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeTasksResponse
 */
DescribeTasksResponse Client::describeTasksWithOptions(const DescribeTasksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasTargetId()) {
    query["TargetId"] = request.getTargetId();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeTasks"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeTasksResponse>();
}

/**
 * @summary Queries the details of a specified task, including the task progress and name.
 *
 * @param request DescribeTasksRequest
 * @return DescribeTasksResponse
 */
DescribeTasksResponse Client::describeTasks(const DescribeTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeTasksWithOptions(request, runtime);
}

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
DisableGatewayLoggingResponse Client::disableGatewayLoggingWithOptions(const DisableGatewayLoggingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableGatewayLogging"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableGatewayLoggingResponse>();
}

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
DisableGatewayLoggingResponse Client::disableGatewayLogging(const DisableGatewayLoggingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return disableGatewayLoggingWithOptions(request, runtime);
}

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
EnableGatewayLoggingResponse Client::enableGatewayLoggingWithOptions(const EnableGatewayLoggingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableGatewayLogging"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableGatewayLoggingResponse>();
}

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
EnableGatewayLoggingResponse Client::enableGatewayLogging(const EnableGatewayLoggingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return enableGatewayLoggingWithOptions(request, runtime);
}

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
ExpandCacheDiskResponse Client::expandCacheDiskWithOptions(const ExpandCacheDiskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasLocalFilePath()) {
    query["LocalFilePath"] = request.getLocalFilePath();
  }

  if (!!request.hasNewSizeInGB()) {
    query["NewSizeInGB"] = request.getNewSizeInGB();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ExpandCacheDisk"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExpandCacheDiskResponse>();
}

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
ExpandCacheDiskResponse Client::expandCacheDisk(const ExpandCacheDiskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return expandCacheDiskWithOptions(request, runtime);
}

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
ExpandGatewayFileShareResponse Client::expandGatewayFileShareWithOptions(const ExpandGatewayFileShareRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasIndexId()) {
    query["IndexId"] = request.getIndexId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ExpandGatewayFileShare"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExpandGatewayFileShareResponse>();
}

/**
 * @summary Increases the capacity of a share for an on-premises gateway.
 *
 * @description Before you call this operation, take note of the following information:
 * In the virtual environment where the on-premises gateway is installed, you must first increase the capacity of the cache disk that corresponds to the share.
 *
 * @param request ExpandGatewayFileShareRequest
 * @return ExpandGatewayFileShareResponse
 */
ExpandGatewayFileShareResponse Client::expandGatewayFileShare(const ExpandGatewayFileShareRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return expandGatewayFileShareWithOptions(request, runtime);
}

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
ExpandGatewayNetworkBandwidthResponse Client::expandGatewayNetworkBandwidthWithOptions(const ExpandGatewayNetworkBandwidthRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasNewNetworkBandwidth()) {
    query["NewNetworkBandwidth"] = request.getNewNetworkBandwidth();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ExpandGatewayNetworkBandwidth"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExpandGatewayNetworkBandwidthResponse>();
}

/**
 * @summary Expands the public bandwidth of a gateway.
 *
 * @description When you call this operation, note the following:
 * If the gateway and the target OSS bucket are in different regions, you must call this operation to expand the public bandwidth for cross-region mounting.
 *
 * @param request ExpandGatewayNetworkBandwidthRequest
 * @return ExpandGatewayNetworkBandwidthResponse
 */
ExpandGatewayNetworkBandwidthResponse Client::expandGatewayNetworkBandwidth(const ExpandGatewayNetworkBandwidthRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return expandGatewayNetworkBandwidthWithOptions(request, runtime);
}

/**
 * @summary Lists gateway alert events.
 *
 * @param request ListAlertEventsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAlertEventsResponse
 */
ListAlertEventsResponse Client::listAlertEventsWithOptions(const ListAlertEventsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFirstTriggerTimestampEndTime()) {
    query["FirstTriggerTimestampEndTime"] = request.getFirstTriggerTimestampEndTime();
  }

  if (!!request.hasFirstTriggerTimestampStartTime()) {
    query["FirstTriggerTimestampStartTime"] = request.getFirstTriggerTimestampStartTime();
  }

  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasGatewayRegionId()) {
    query["GatewayRegionId"] = request.getGatewayRegionId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasShareIndexId()) {
    query["ShareIndexId"] = request.getShareIndexId();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAlertEvents"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAlertEventsResponse>();
}

/**
 * @summary Lists gateway alert events.
 *
 * @param request ListAlertEventsRequest
 * @return ListAlertEventsResponse
 */
ListAlertEventsResponse Client::listAlertEvents(const ListAlertEventsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAlertEventsWithOptions(request, runtime);
}

/**
 * @summary Lists the tags attached to one or more gateways.
 *
 * @param request ListTagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResourcesWithOptions(const ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceRegionId()) {
    query["ResourceRegionId"] = request.getResourceRegionId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTagResources"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTagResourcesResponse>();
}

/**
 * @summary Lists the tags attached to one or more gateways.
 *
 * @param request ListTagResourcesRequest
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResources(const ListTagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTagResourcesWithOptions(request, runtime);
}

/**
 * @summary Modifies a specified gateway\\"s basic information, including its name and description.
 *
 * @param request ModifyGatewayRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyGatewayResponse
 */
ModifyGatewayResponse Client::modifyGatewayWithOptions(const ModifyGatewayRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyGateway"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyGatewayResponse>();
}

/**
 * @summary Modifies a specified gateway\\"s basic information, including its name and description.
 *
 * @param request ModifyGatewayRequest
 * @return ModifyGatewayResponse
 */
ModifyGatewayResponse Client::modifyGateway(const ModifyGatewayRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyGatewayWithOptions(request, runtime);
}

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
ModifyGatewayClassResponse Client::modifyGatewayClassWithOptions(const ModifyGatewayClassRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayClass()) {
    query["GatewayClass"] = request.getGatewayClass();
  }

  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyGatewayClass"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyGatewayClassResponse>();
}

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
ModifyGatewayClassResponse Client::modifyGatewayClass(const ModifyGatewayClassRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyGatewayClassWithOptions(request, runtime);
}

/**
 * @summary Modifies the watermark for a gateway file share.
 *
 * @param request ModifyGatewayFileShareWatermarkRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyGatewayFileShareWatermarkResponse
 */
ModifyGatewayFileShareWatermarkResponse Client::modifyGatewayFileShareWatermarkWithOptions(const ModifyGatewayFileShareWatermarkRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasIndexId()) {
    query["IndexId"] = request.getIndexId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasWatermark()) {
    query["Watermark"] = request.getWatermark();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyGatewayFileShareWatermark"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyGatewayFileShareWatermarkResponse>();
}

/**
 * @summary Modifies the watermark for a gateway file share.
 *
 * @param request ModifyGatewayFileShareWatermarkRequest
 * @return ModifyGatewayFileShareWatermarkResponse
 */
ModifyGatewayFileShareWatermarkResponse Client::modifyGatewayFileShareWatermark(const ModifyGatewayFileShareWatermarkRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyGatewayFileShareWatermarkWithOptions(request, runtime);
}

/**
 * @summary Modifies the basic information of a specified gateway cluster, such as its name and description.
 *
 * @param request ModifyStorageBundleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyStorageBundleResponse
 */
ModifyStorageBundleResponse Client::modifyStorageBundleWithOptions(const ModifyStorageBundleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasStorageBundleId()) {
    query["StorageBundleId"] = request.getStorageBundleId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyStorageBundle"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyStorageBundleResponse>();
}

/**
 * @summary Modifies the basic information of a specified gateway cluster, such as its name and description.
 *
 * @param request ModifyStorageBundleRequest
 * @return ModifyStorageBundleResponse
 */
ModifyStorageBundleResponse Client::modifyStorageBundle(const ModifyStorageBundleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyStorageBundleWithOptions(request, runtime);
}

/**
 * @summary Activates the gateway service. The service must be activated before you can use the product.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return OpenSgwServiceResponse
 */
OpenSgwServiceResponse Client::openSgwServiceWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "OpenSgwService"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OpenSgwServiceResponse>();
}

/**
 * @summary Activates the gateway service. The service must be activated before you can use the product.
 *
 * @return OpenSgwServiceResponse
 */
OpenSgwServiceResponse Client::openSgwService() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return openSgwServiceWithOptions(runtime);
}

/**
 * @summary You can call the RemoveSharesFromExpressSync operation to delete multiple shares from an express synchronization group.
 *
 * @param request RemoveSharesFromExpressSyncRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveSharesFromExpressSyncResponse
 */
RemoveSharesFromExpressSyncResponse Client::removeSharesFromExpressSyncWithOptions(const RemoveSharesFromExpressSyncRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExpressSyncId()) {
    query["ExpressSyncId"] = request.getExpressSyncId();
  }

  if (!!request.hasGatewayShares()) {
    query["GatewayShares"] = request.getGatewayShares();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveSharesFromExpressSync"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveSharesFromExpressSyncResponse>();
}

/**
 * @summary You can call the RemoveSharesFromExpressSync operation to delete multiple shares from an express synchronization group.
 *
 * @param request RemoveSharesFromExpressSyncRequest
 * @return RemoveSharesFromExpressSyncResponse
 */
RemoveSharesFromExpressSyncResponse Client::removeSharesFromExpressSync(const RemoveSharesFromExpressSyncRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeSharesFromExpressSyncWithOptions(request, runtime);
}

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
RestartFileSharesResponse Client::restartFileSharesWithOptions(const RestartFileSharesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasShareProtocol()) {
    query["ShareProtocol"] = request.getShareProtocol();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RestartFileShares"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RestartFileSharesResponse>();
}

/**
 * @summary Invokes RestartFileShares to restart file sharing on a Cloud Storage Gateway.
 *
 * @description ### Operation description
 * >Warning: Restarting a file share causes temporary service interruptions. Proceed with caution.
 *
 * @param request RestartFileSharesRequest
 * @return RestartFileSharesResponse
 */
RestartFileSharesResponse Client::restartFileShares(const RestartFileSharesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return restartFileSharesWithOptions(request, runtime);
}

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
SetGatewayADInfoResponse Client::setGatewayADInfoWithOptions(const SetGatewayADInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasIsEnabled()) {
    query["IsEnabled"] = request.getIsEnabled();
  }

  if (!!request.hasPassword()) {
    query["Password"] = request.getPassword();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasServerIp()) {
    query["ServerIp"] = request.getServerIp();
  }

  if (!!request.hasUsername()) {
    query["Username"] = request.getUsername();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SetGatewayADInfo"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetGatewayADInfoResponse>();
}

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
SetGatewayADInfoResponse Client::setGatewayADInfo(const SetGatewayADInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setGatewayADInfoWithOptions(request, runtime);
}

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
SetGatewayDNSResponse Client::setGatewayDNSWithOptions(const SetGatewayDNSRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDnsServer()) {
    query["DnsServer"] = request.getDnsServer();
  }

  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SetGatewayDNS"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetGatewayDNSResponse>();
}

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
SetGatewayDNSResponse Client::setGatewayDNS(const SetGatewayDNSRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setGatewayDNSWithOptions(request, runtime);
}

/**
 * @summary Configures the SMB security level.
 *
 * @param request SetGatewaySMBSecurityStrategyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetGatewaySMBSecurityStrategyResponse
 */
SetGatewaySMBSecurityStrategyResponse Client::setGatewaySMBSecurityStrategyWithOptions(const SetGatewaySMBSecurityStrategyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasSecurityStrategy()) {
    query["SecurityStrategy"] = request.getSecurityStrategy();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasSmbEncryptStrategy()) {
    query["SmbEncryptStrategy"] = request.getSmbEncryptStrategy();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SetGatewaySMBSecurityStrategy"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetGatewaySMBSecurityStrategyResponse>();
}

/**
 * @summary Configures the SMB security level.
 *
 * @param request SetGatewaySMBSecurityStrategyRequest
 * @return SetGatewaySMBSecurityStrategyResponse
 */
SetGatewaySMBSecurityStrategyResponse Client::setGatewaySMBSecurityStrategy(const SetGatewaySMBSecurityStrategyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setGatewaySMBSecurityStrategyWithOptions(request, runtime);
}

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
TagResourcesResponse Client::tagResourcesWithOptions(const TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceRegionId()) {
    query["ResourceRegionId"] = request.getResourceRegionId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TagResources"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TagResourcesResponse>();
}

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
TagResourcesResponse Client::tagResources(const TagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return tagResourcesWithOptions(request, runtime);
}

/**
 * @summary Actively triggers a file gateway to perform a reverse synchronization on the specified path.
 *
 * @param request TriggerGatewayRemoteSyncRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TriggerGatewayRemoteSyncResponse
 */
TriggerGatewayRemoteSyncResponse Client::triggerGatewayRemoteSyncWithOptions(const TriggerGatewayRemoteSyncRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasIndexId()) {
    query["IndexId"] = request.getIndexId();
  }

  if (!!request.hasPath()) {
    query["Path"] = request.getPath();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TriggerGatewayRemoteSync"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TriggerGatewayRemoteSyncResponse>();
}

/**
 * @summary Actively triggers a file gateway to perform a reverse synchronization on the specified path.
 *
 * @param request TriggerGatewayRemoteSyncRequest
 * @return TriggerGatewayRemoteSyncResponse
 */
TriggerGatewayRemoteSyncResponse Client::triggerGatewayRemoteSync(const TriggerGatewayRemoteSyncRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return triggerGatewayRemoteSyncWithOptions(request, runtime);
}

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
UntagResourcesResponse Client::untagResourcesWithOptions(const UntagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAll()) {
    query["All"] = request.getAll();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceRegionId()) {
    query["ResourceRegionId"] = request.getResourceRegionId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasTagKey()) {
    query["TagKey"] = request.getTagKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UntagResources"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UntagResourcesResponse>();
}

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
UntagResourcesResponse Client::untagResources(const UntagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return untagResourcesWithOptions(request, runtime);
}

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
UpdateGatewayBlockVolumeResponse Client::updateGatewayBlockVolumeWithOptions(const UpdateGatewayBlockVolumeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasChapEnabled()) {
    query["ChapEnabled"] = request.getChapEnabled();
  }

  if (!!request.hasChapInPassword()) {
    query["ChapInPassword"] = request.getChapInPassword();
  }

  if (!!request.hasChapInUser()) {
    query["ChapInUser"] = request.getChapInUser();
  }

  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasIndexId()) {
    query["IndexId"] = request.getIndexId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasSize()) {
    query["Size"] = request.getSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateGatewayBlockVolume"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateGatewayBlockVolumeResponse>();
}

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
UpdateGatewayBlockVolumeResponse Client::updateGatewayBlockVolume(const UpdateGatewayBlockVolumeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateGatewayBlockVolumeWithOptions(request, runtime);
}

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
UpdateGatewayFileShareResponse Client::updateGatewayFileShareWithOptions(const UpdateGatewayFileShareRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccessBasedEnumeration()) {
    query["AccessBasedEnumeration"] = request.getAccessBasedEnumeration();
  }

  if (!!request.hasBackendLimit()) {
    query["BackendLimit"] = request.getBackendLimit();
  }

  if (!!request.hasBrowsable()) {
    query["Browsable"] = request.getBrowsable();
  }

  if (!!request.hasBypassCacheRead()) {
    query["BypassCacheRead"] = request.getBypassCacheRead();
  }

  if (!!request.hasCacheMode()) {
    query["CacheMode"] = request.getCacheMode();
  }

  if (!!request.hasClientSideCmk()) {
    query["ClientSideCmk"] = request.getClientSideCmk();
  }

  if (!!request.hasClientSideEncryption()) {
    query["ClientSideEncryption"] = request.getClientSideEncryption();
  }

  if (!!request.hasDirectIO()) {
    query["DirectIO"] = request.getDirectIO();
  }

  if (!!request.hasDownloadLimit()) {
    query["DownloadLimit"] = request.getDownloadLimit();
  }

  if (!!request.hasFastReclaim()) {
    query["FastReclaim"] = request.getFastReclaim();
  }

  if (!!request.hasFrontendLimit()) {
    query["FrontendLimit"] = request.getFrontendLimit();
  }

  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasIgnoreDelete()) {
    query["IgnoreDelete"] = request.getIgnoreDelete();
  }

  if (!!request.hasInPlace()) {
    query["InPlace"] = request.getInPlace();
  }

  if (!!request.hasIndexId()) {
    query["IndexId"] = request.getIndexId();
  }

  if (!!request.hasKmsRotatePeriod()) {
    query["KmsRotatePeriod"] = request.getKmsRotatePeriod();
  }

  if (!!request.hasLagPeriod()) {
    query["LagPeriod"] = request.getLagPeriod();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasNfsV4Optimization()) {
    query["NfsV4Optimization"] = request.getNfsV4Optimization();
  }

  if (!!request.hasPollingInterval()) {
    query["PollingInterval"] = request.getPollingInterval();
  }

  if (!!request.hasReadOnlyClientList()) {
    query["ReadOnlyClientList"] = request.getReadOnlyClientList();
  }

  if (!!request.hasReadOnlyUserList()) {
    query["ReadOnlyUserList"] = request.getReadOnlyUserList();
  }

  if (!!request.hasReadWriteClientList()) {
    query["ReadWriteClientList"] = request.getReadWriteClientList();
  }

  if (!!request.hasReadWriteUserList()) {
    query["ReadWriteUserList"] = request.getReadWriteUserList();
  }

  if (!!request.hasRemoteSync()) {
    query["RemoteSync"] = request.getRemoteSync();
  }

  if (!!request.hasRemoteSyncDownload()) {
    query["RemoteSyncDownload"] = request.getRemoteSyncDownload();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasServerSideAlgorithm()) {
    query["ServerSideAlgorithm"] = request.getServerSideAlgorithm();
  }

  if (!!request.hasServerSideCmk()) {
    query["ServerSideCmk"] = request.getServerSideCmk();
  }

  if (!!request.hasServerSideEncryption()) {
    query["ServerSideEncryption"] = request.getServerSideEncryption();
  }

  if (!!request.hasSquash()) {
    query["Squash"] = request.getSquash();
  }

  if (!!request.hasTransferAcceleration()) {
    query["TransferAcceleration"] = request.getTransferAcceleration();
  }

  if (!!request.hasWindowsAcl()) {
    query["WindowsAcl"] = request.getWindowsAcl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateGatewayFileShare"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateGatewayFileShareResponse>();
}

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
UpdateGatewayFileShareResponse Client::updateGatewayFileShare(const UpdateGatewayFileShareRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateGatewayFileShareWithOptions(request, runtime);
}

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
UpgradeGatewayResponse Client::upgradeGatewayWithOptions(const UpgradeGatewayRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpgradeGateway"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpgradeGatewayResponse>();
}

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
UpgradeGatewayResponse Client::upgradeGateway(const UpgradeGatewayRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return upgradeGatewayWithOptions(request, runtime);
}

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
UploadGatewayLogResponse Client::uploadGatewayLogWithOptions(const UploadGatewayLogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UploadGatewayLog"},
    {"version" , "2018-05-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UploadGatewayLogResponse>();
}

/**
 * @summary Uploads gateway support information.
 *
 * @description When you call this operation, note the following items:
 * - You can call this operation only when the gateway is in the Running or Activated state.
 *
 * @param request UploadGatewayLogRequest
 * @return UploadGatewayLogResponse
 */
UploadGatewayLogResponse Client::uploadGatewayLog(const UploadGatewayLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return uploadGatewayLogWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Sgw20180511