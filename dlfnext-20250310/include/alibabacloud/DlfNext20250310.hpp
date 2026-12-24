// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_DLFNEXT20250310_HPP_
#define ALIBABACLOUD_DLFNEXT20250310_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/DlfNext20250310Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/DlfNext20250310.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Updates the data catalog.
       *
       * @param request AlterCatalogRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AlterCatalogResponse
       */
      Models::AlterCatalogResponse alterCatalogWithOptions(const string &catalog, const Models::AlterCatalogRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the data catalog.
       *
       * @param request AlterCatalogRequest
       * @return AlterCatalogResponse
       */
      Models::AlterCatalogResponse alterCatalog(const string &catalog, const Models::AlterCatalogRequest &request);

      /**
       * @summary Updates a database.
       *
       * @param request AlterDatabaseRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AlterDatabaseResponse
       */
      Models::AlterDatabaseResponse alterDatabaseWithOptions(const string &catalogId, const string &database, const Models::AlterDatabaseRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a database.
       *
       * @param request AlterDatabaseRequest
       * @return AlterDatabaseResponse
       */
      Models::AlterDatabaseResponse alterDatabase(const string &catalogId, const string &database, const Models::AlterDatabaseRequest &request);

      /**
       * @summary Transitions the storage class of a specified partition or restores the partition.
       *
       * @description Performs an asynchronous commit for a restore (TO_RESTORE) or storage class transform (TO_STANDARD, TO_IA, TO_ARCHIVE, or TO_COLD_ARCHIVE) action for a specified registered partition.
       * For automatic transitions between hot and cold partitions, configure lifecycle rules in the console to automatically execute them. This operation is primarily used to manually restore cold archive or archive partitions on demand before reading, or to occasionally adjust the storage class of a single partition.
       * If a partition was transitioned to archive or cold archive less than 2 days ago and requires early restoration, invoke RefreshPartitionStorage to confirm that archiving is complete (storageRefreshStatus is CONFIRMED) before initiating the restore.
       *
       * @param request AlterPartitionStorageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AlterPartitionStorageResponse
       */
      Models::AlterPartitionStorageResponse alterPartitionStorageWithOptions(const string &catalogId, const string &database, const string &table, const Models::AlterPartitionStorageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Transitions the storage class of a specified partition or restores the partition.
       *
       * @description Performs an asynchronous commit for a restore (TO_RESTORE) or storage class transform (TO_STANDARD, TO_IA, TO_ARCHIVE, or TO_COLD_ARCHIVE) action for a specified registered partition.
       * For automatic transitions between hot and cold partitions, configure lifecycle rules in the console to automatically execute them. This operation is primarily used to manually restore cold archive or archive partitions on demand before reading, or to occasionally adjust the storage class of a single partition.
       * If a partition was transitioned to archive or cold archive less than 2 days ago and requires early restoration, invoke RefreshPartitionStorage to confirm that archiving is complete (storageRefreshStatus is CONFIRMED) before initiating the restore.
       *
       * @param request AlterPartitionStorageRequest
       * @return AlterPartitionStorageResponse
       */
      Models::AlterPartitionStorageResponse alterPartitionStorage(const string &catalogId, const string &database, const string &table, const Models::AlterPartitionStorageRequest &request);

      /**
       * @summary Updates a receiver.
       *
       * @param request AlterReceiverRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AlterReceiverResponse
       */
      Models::AlterReceiverResponse alterReceiverWithOptions(const string &receiver, const Models::AlterReceiverRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a receiver.
       *
       * @param request AlterReceiverRequest
       * @return AlterReceiverResponse
       */
      Models::AlterReceiverResponse alterReceiver(const string &receiver, const Models::AlterReceiverRequest &request);

      /**
       * @summary Updates a share.
       *
       * @param request AlterShareRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AlterShareResponse
       */
      Models::AlterShareResponse alterShareWithOptions(const string &share, const Models::AlterShareRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a share.
       *
       * @param request AlterShareRequest
       * @return AlterShareResponse
       */
      Models::AlterShareResponse alterShare(const string &share, const Models::AlterShareRequest &request);

      /**
       * @summary Updates the receivers in a share.
       *
       * @param request AlterShareReceiversRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AlterShareReceiversResponse
       */
      Models::AlterShareReceiversResponse alterShareReceiversWithOptions(const string &share, const Models::AlterShareReceiversRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the receivers in a share.
       *
       * @param request AlterShareReceiversRequest
       * @return AlterShareReceiversResponse
       */
      Models::AlterShareReceiversResponse alterShareReceivers(const string &share, const Models::AlterShareReceiversRequest &request);

      /**
       * @summary Modifies shared resources.
       *
       * @param request AlterShareResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AlterShareResourcesResponse
       */
      Models::AlterShareResourcesResponse alterShareResourcesWithOptions(const string &share, const Models::AlterShareResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies shared resources.
       *
       * @param request AlterShareResourcesRequest
       * @return AlterShareResourcesResponse
       */
      Models::AlterShareResourcesResponse alterShareResources(const string &share, const Models::AlterShareResourcesRequest &request);

      /**
       * @summary Updates table information in the data lake by name.
       *
       * @param request AlterTableRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AlterTableResponse
       */
      Models::AlterTableResponse alterTableWithOptions(const string &catalogId, const string &database, const string &table, const Models::AlterTableRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates table information in the data lake by name.
       *
       * @param request AlterTableRequest
       * @return AlterTableResponse
       */
      Models::AlterTableResponse alterTable(const string &catalogId, const string &database, const string &table, const Models::AlterTableRequest &request);

      /**
       * @summary Changes the table schema.
       *
       * @param request AlterTableSchemaRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AlterTableSchemaResponse
       */
      Models::AlterTableSchemaResponse alterTableSchemaWithOptions(const string &catalogId, const string &database, const string &table, const Models::AlterTableSchemaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Changes the table schema.
       *
       * @param request AlterTableSchemaRequest
       * @return AlterTableSchemaResponse
       */
      Models::AlterTableSchemaResponse alterTableSchema(const string &catalogId, const string &database, const string &table, const Models::AlterTableSchemaRequest &request);

      /**
       * @summary Converts the storage class of a specified non-partitioned table or restores the table.
       *
       * @description Submits a restore or storage class conversion action for a non-partitioned table. Valid actions include TO_RESTORE, TO_STANDARD, TO_IA, TO_ARCHIVE, and TO_COLD_ARCHIVE. If the table was converted to Archive or Cold Archive less than 2 days ago and needs to be restored in advance, call RefreshTableStorage to confirm that the archiving is complete (storageRefreshStatus is CONFIRMED) before initiating the restore.
       *
       * @param request AlterTableStorageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AlterTableStorageResponse
       */
      Models::AlterTableStorageResponse alterTableStorageWithOptions(const string &catalogId, const string &database, const string &table, const Models::AlterTableStorageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Converts the storage class of a specified non-partitioned table or restores the table.
       *
       * @description Submits a restore or storage class conversion action for a non-partitioned table. Valid actions include TO_RESTORE, TO_STANDARD, TO_IA, TO_ARCHIVE, and TO_COLD_ARCHIVE. If the table was converted to Archive or Cold Archive less than 2 days ago and needs to be restored in advance, call RefreshTableStorage to confirm that the archiving is complete (storageRefreshStatus is CONFIRMED) before initiating the restore.
       *
       * @param request AlterTableStorageRequest
       * @return AlterTableStorageResponse
       */
      Models::AlterTableStorageResponse alterTableStorage(const string &catalogId, const string &database, const string &table, const Models::AlterTableStorageRequest &request);

      /**
       * @summary Grants permissions in batches.
       *
       * @param request BatchGrantPermissionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchGrantPermissionsResponse
       */
      Models::BatchGrantPermissionsResponse batchGrantPermissionsWithOptions(const string &catalogId, const Models::BatchGrantPermissionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Grants permissions in batches.
       *
       * @param request BatchGrantPermissionsRequest
       * @return BatchGrantPermissionsResponse
       */
      Models::BatchGrantPermissionsResponse batchGrantPermissions(const string &catalogId, const Models::BatchGrantPermissionsRequest &request);

      /**
       * @summary Revokes authorizations in batches.
       *
       * @param request BatchRevokePermissionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchRevokePermissionsResponse
       */
      Models::BatchRevokePermissionsResponse batchRevokePermissionsWithOptions(const string &catalogId, const Models::BatchRevokePermissionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Revokes authorizations in batches.
       *
       * @param request BatchRevokePermissionsRequest
       * @return BatchRevokePermissionsResponse
       */
      Models::BatchRevokePermissionsResponse batchRevokePermissions(const string &catalogId, const Models::BatchRevokePermissionsRequest &request);

      /**
       * @summary Creates a data catalog.
       *
       * @param request CreateCatalogRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCatalogResponse
       */
      Models::CreateCatalogResponse createCatalogWithOptions(const Models::CreateCatalogRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data catalog.
       *
       * @param request CreateCatalogRequest
       * @return CreateCatalogResponse
       */
      Models::CreateCatalogResponse createCatalog(const Models::CreateCatalogRequest &request);

      /**
       * @summary Creates a database.
       *
       * @param request CreateDatabaseRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDatabaseResponse
       */
      Models::CreateDatabaseResponse createDatabaseWithOptions(const string &catalogId, const Models::CreateDatabaseRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a database.
       *
       * @param request CreateDatabaseRequest
       * @return CreateDatabaseResponse
       */
      Models::CreateDatabaseResponse createDatabase(const string &catalogId, const Models::CreateDatabaseRequest &request);

      /**
       * @summary Creates a recipient.
       *
       * @param request CreateReceiverRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateReceiverResponse
       */
      Models::CreateReceiverResponse createReceiverWithOptions(const Models::CreateReceiverRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a recipient.
       *
       * @param request CreateReceiverRequest
       * @return CreateReceiverResponse
       */
      Models::CreateReceiverResponse createReceiver(const Models::CreateReceiverRequest &request);

      /**
       * @summary Creates a role.
       *
       * @param request CreateRoleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRoleResponse
       */
      Models::CreateRoleResponse createRoleWithOptions(const Models::CreateRoleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a role.
       *
       * @param request CreateRoleRequest
       * @return CreateRoleResponse
       */
      Models::CreateRoleResponse createRole(const Models::CreateRoleRequest &request);

      /**
       * @summary Creates a share.
       *
       * @param request CreateShareRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateShareResponse
       */
      Models::CreateShareResponse createShareWithOptions(const Models::CreateShareRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a share.
       *
       * @param request CreateShareRequest
       * @return CreateShareResponse
       */
      Models::CreateShareResponse createShare(const Models::CreateShareRequest &request);

      /**
       * @summary Creates a data table in a data lake.
       *
       * @param request CreateTableRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTableResponse
       */
      Models::CreateTableResponse createTableWithOptions(const string &catalogId, const string &database, const Models::CreateTableRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data table in a data lake.
       *
       * @param request CreateTableRequest
       * @return CreateTableResponse
       */
      Models::CreateTableResponse createTable(const string &catalogId, const string &database, const Models::CreateTableRequest &request);

      /**
       * @summary Deletes a role.
       *
       * @param request DeleteRoleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRoleResponse
       */
      Models::DeleteRoleResponse deleteRoleWithOptions(const Models::DeleteRoleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a role.
       *
       * @param request DeleteRoleRequest
       * @return DeleteRoleResponse
       */
      Models::DeleteRoleResponse deleteRole(const Models::DeleteRoleRequest &request);

      /**
       * @summary Queries the regions where DLF is activated.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegionsWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the regions where DLF is activated.
       *
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegions();

      /**
       * @summary Deletes a data lake data catalog. The deletion fails unless the following conditions are met: all tables and self-managed databases in the catalog are deleted, and at least 24 hours have passed since the databases and tables were deleted.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DropCatalogResponse
       */
      Models::DropCatalogResponse dropCatalogWithOptions(const string &catalog, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a data lake data catalog. The deletion fails unless the following conditions are met: all tables and self-managed databases in the catalog are deleted, and at least 24 hours have passed since the databases and tables were deleted.
       *
       * @return DropCatalogResponse
       */
      Models::DropCatalogResponse dropCatalog(const string &catalog);

      /**
       * @summary Deletes a database in a data lake.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DropDatabaseResponse
       */
      Models::DropDatabaseResponse dropDatabaseWithOptions(const string &catalogId, const string &database, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a database in a data lake.
       *
       * @return DropDatabaseResponse
       */
      Models::DropDatabaseResponse dropDatabase(const string &catalogId, const string &database);

      /**
       * @summary Deletes a recipient.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DropReceiverResponse
       */
      Models::DropReceiverResponse dropReceiverWithOptions(const string &receiver, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a recipient.
       *
       * @return DropReceiverResponse
       */
      Models::DropReceiverResponse dropReceiver(const string &receiver);

      /**
       * @summary Deletes a share.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DropShareResponse
       */
      Models::DropShareResponse dropShareWithOptions(const string &share, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a share.
       *
       * @return DropShareResponse
       */
      Models::DropShareResponse dropShare(const string &share);

      /**
       * @summary Deletes a table in a data lake.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DropTableResponse
       */
      Models::DropTableResponse dropTableWithOptions(const string &catalogId, const string &database, const string &table, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a table in a data lake.
       *
       * @return DropTableResponse
       */
      Models::DropTableResponse dropTable(const string &catalogId, const string &database, const string &table);

      /**
       * @summary Retrieves the tenant access control settings.
       *
       * @param request GetAccessControlSettingsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAccessControlSettingsResponse
       */
      Models::GetAccessControlSettingsResponse getAccessControlSettingsWithOptions(const Models::GetAccessControlSettingsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the tenant access control settings.
       *
       * @param request GetAccessControlSettingsRequest
       * @return GetAccessControlSettingsResponse
       */
      Models::GetAccessControlSettingsResponse getAccessControlSettings(const Models::GetAccessControlSettingsRequest &request);

      /**
       * @summary Retrieves the details of the data catalog.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCatalogResponse
       */
      Models::GetCatalogResponse getCatalogWithOptions(const string &catalog, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of the data catalog.
       *
       * @return GetCatalogResponse
       */
      Models::GetCatalogResponse getCatalog(const string &catalog);

      /**
       * @summary Retrieves the details of a data catalog.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCatalogByIdResponse
       */
      Models::GetCatalogByIdResponse getCatalogByIdWithOptions(const string &id, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a data catalog.
       *
       * @return GetCatalogByIdResponse
       */
      Models::GetCatalogByIdResponse getCatalogById(const string &id);

      /**
       * @summary Retrieves the DLF data access role ARN and KMS key policy authorization statement required to configure BYOK SSE KMS for a catalog. This operation returns the DLF data access role and KMS key policy authorization statement required to configure BYOK SSE KMS. The customer master key is configured at the catalog level through oss.sse.kms.key-id. When creating a table, you can enable SSE KMS for the table by setting the table property oss.sse.kms.enabled=true. Tables with KMS encryption enabled and tables without encryption can coexist under the same catalog.
       *
       * @description This operation returns the DLF data access role and KMS key policy authorization statement required to configure BYOK SSE KMS. The customer master key is configured at the catalog level through oss.sse.kms.key-id. When creating a table, you can enable SSE KMS for the table by setting the table property oss.sse.kms.enabled=true. Tables with KMS encryption enabled and tables without encryption can coexist under the same catalog.
       *
       * @param request GetCatalogKmsGrantsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCatalogKmsGrantsResponse
       */
      Models::GetCatalogKmsGrantsResponse getCatalogKmsGrantsWithOptions(const string &catalog, const Models::GetCatalogKmsGrantsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the DLF data access role ARN and KMS key policy authorization statement required to configure BYOK SSE KMS for a catalog. This operation returns the DLF data access role and KMS key policy authorization statement required to configure BYOK SSE KMS. The customer master key is configured at the catalog level through oss.sse.kms.key-id. When creating a table, you can enable SSE KMS for the table by setting the table property oss.sse.kms.enabled=true. Tables with KMS encryption enabled and tables without encryption can coexist under the same catalog.
       *
       * @description This operation returns the DLF data access role and KMS key policy authorization statement required to configure BYOK SSE KMS. The customer master key is configured at the catalog level through oss.sse.kms.key-id. When creating a table, you can enable SSE KMS for the table by setting the table property oss.sse.kms.enabled=true. Tables with KMS encryption enabled and tables without encryption can coexist under the same catalog.
       *
       * @param request GetCatalogKmsGrantsRequest
       * @return GetCatalogKmsGrantsResponse
       */
      Models::GetCatalogKmsGrantsResponse getCatalogKmsGrants(const string &catalog, const Models::GetCatalogKmsGrantsRequest &request);

      /**
       * @summary Retrieves the storage overview of a data catalog.
       *
       * @param request GetCatalogSummaryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCatalogSummaryResponse
       */
      Models::GetCatalogSummaryResponse getCatalogSummaryWithOptions(const string &catalogId, const Models::GetCatalogSummaryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the storage overview of a data catalog.
       *
       * @param request GetCatalogSummaryRequest
       * @return GetCatalogSummaryResponse
       */
      Models::GetCatalogSummaryResponse getCatalogSummary(const string &catalogId, const Models::GetCatalogSummaryRequest &request);

      /**
       * @summary Retrieves the storage overview trends of a data catalog.
       *
       * @param request GetCatalogSummaryTrendRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCatalogSummaryTrendResponse
       */
      Models::GetCatalogSummaryTrendResponse getCatalogSummaryTrendWithOptions(const string &catalogId, const Models::GetCatalogSummaryTrendRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the storage overview trends of a data catalog.
       *
       * @param request GetCatalogSummaryTrendRequest
       * @return GetCatalogSummaryTrendResponse
       */
      Models::GetCatalogSummaryTrendResponse getCatalogSummaryTrend(const string &catalogId, const Models::GetCatalogSummaryTrendRequest &request);

      /**
       * @summary Obtains temporary access credentials for a data lake catalog.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCatalogTokenResponse
       */
      Models::GetCatalogTokenResponse getCatalogTokenWithOptions(const string &catalog, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains temporary access credentials for a data lake catalog.
       *
       * @return GetCatalogTokenResponse
       */
      Models::GetCatalogTokenResponse getCatalogToken(const string &catalog);

      /**
       * @summary Retrieves the details of a specific database in a data lake.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDatabaseResponse
       */
      Models::GetDatabaseResponse getDatabaseWithOptions(const string &catalogId, const string &database, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specific database in a data lake.
       *
       * @return GetDatabaseResponse
       */
      Models::GetDatabaseResponse getDatabase(const string &catalogId, const string &database);

      /**
       * @summary Retrieves the database storage overview.
       *
       * @param request GetDatabaseSummaryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDatabaseSummaryResponse
       */
      Models::GetDatabaseSummaryResponse getDatabaseSummaryWithOptions(const string &catalogId, const string &database, const Models::GetDatabaseSummaryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the database storage overview.
       *
       * @param request GetDatabaseSummaryRequest
       * @return GetDatabaseSummaryResponse
       */
      Models::GetDatabaseSummaryResponse getDatabaseSummary(const string &catalogId, const string &database, const Models::GetDatabaseSummaryRequest &request);

      /**
       * @summary Queries the Iceberg database.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetIcebergNamespaceResponse
       */
      Models::GetIcebergNamespaceResponse getIcebergNamespaceWithOptions(const string &catalogId, const string &_namespace, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Iceberg database.
       *
       * @return GetIcebergNamespaceResponse
       */
      Models::GetIcebergNamespaceResponse getIcebergNamespace(const string &catalogId, const string &_namespace);

      /**
       * @summary Retrieves the details of a table.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetIcebergTableResponse
       */
      Models::GetIcebergTableResponse getIcebergTableWithOptions(const string &catalogId, const string &_namespace, const string &table, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a table.
       *
       * @return GetIcebergTableResponse
       */
      Models::GetIcebergTableResponse getIcebergTable(const string &catalogId, const string &_namespace, const string &table);

      /**
       * @summary Retrieves a query.
       *
       * @param request GetQueryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQueryResponse
       */
      Models::GetQueryResponse getQueryWithOptions(const string &queryId, const Models::GetQueryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a query.
       *
       * @param request GetQueryRequest
       * @return GetQueryResponse
       */
      Models::GetQueryResponse getQuery(const string &queryId, const Models::GetQueryRequest &request);

      /**
       * @summary Retrieves a receiver.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetReceiverResponse
       */
      Models::GetReceiverResponse getReceiverWithOptions(const string &receiver, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a receiver.
       *
       * @return GetReceiverResponse
       */
      Models::GetReceiverResponse getReceiver(const string &receiver);

      /**
       * @summary Queries the DLF activation status of in a region.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRegionStatusResponse
       */
      Models::GetRegionStatusResponse getRegionStatusWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the DLF activation status of in a region.
       *
       * @return GetRegionStatusResponse
       */
      Models::GetRegionStatusResponse getRegionStatus();

      /**
       * @summary Retrieves a role.
       *
       * @param request GetRoleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRoleResponse
       */
      Models::GetRoleResponse getRoleWithOptions(const Models::GetRoleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a role.
       *
       * @param request GetRoleRequest
       * @return GetRoleResponse
       */
      Models::GetRoleResponse getRole(const Models::GetRoleRequest &request);

      /**
       * @summary Retrieves a share.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetShareResponse
       */
      Models::GetShareResponse getShareWithOptions(const string &share, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a share.
       *
       * @return GetShareResponse
       */
      Models::GetShareResponse getShare(const string &share);

      /**
       * @summary Retrieves the details of a data table in a data lake.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTableResponse
       */
      Models::GetTableResponse getTableWithOptions(const string &catalogId, const string &database, const string &table, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a data table in a data lake.
       *
       * @return GetTableResponse
       */
      Models::GetTableResponse getTable(const string &catalogId, const string &database, const string &table);

      /**
       * @summary Queries the compaction details of a table.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTableCompactionResponse
       */
      Models::GetTableCompactionResponse getTableCompactionWithOptions(const string &catalogId, const string &database, const string &table, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the compaction details of a table.
       *
       * @return GetTableCompactionResponse
       */
      Models::GetTableCompactionResponse getTableCompaction(const string &catalogId, const string &database, const string &table);

      /**
       * @summary Retrieves a table snapshot.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTableSnapshotResponse
       */
      Models::GetTableSnapshotResponse getTableSnapshotWithOptions(const string &catalogId, const string &database, const string &table, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a table snapshot.
       *
       * @return GetTableSnapshotResponse
       */
      Models::GetTableSnapshotResponse getTableSnapshot(const string &catalogId, const string &database, const string &table);

      /**
       * @summary Retrieves the table storage overview.
       *
       * @param request GetTableSummaryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTableSummaryResponse
       */
      Models::GetTableSummaryResponse getTableSummaryWithOptions(const string &catalogId, const string &database, const string &table, const Models::GetTableSummaryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the table storage overview.
       *
       * @param request GetTableSummaryRequest
       * @return GetTableSummaryResponse
       */
      Models::GetTableSummaryResponse getTableSummary(const string &catalogId, const string &database, const string &table, const Models::GetTableSummaryRequest &request);

      /**
       * @summary Obtains temporary access credentials for a data lake table.
       *
       * @param request GetTableTokenRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTableTokenResponse
       */
      Models::GetTableTokenResponse getTableTokenWithOptions(const string &catalogId, const string &database, const string &table, const Models::GetTableTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains temporary access credentials for a data lake table.
       *
       * @param request GetTableTokenRequest
       * @return GetTableTokenResponse
       */
      Models::GetTableTokenResponse getTableToken(const string &catalogId, const string &database, const string &table, const Models::GetTableTokenRequest &request);

      /**
       * @summary Retrieves a user.
       *
       * @param request GetUserRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUserResponse
       */
      Models::GetUserResponse getUserWithOptions(const Models::GetUserRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a user.
       *
       * @param request GetUserRequest
       * @return GetUserResponse
       */
      Models::GetUserResponse getUser(const Models::GetUserRequest &request);

      /**
       * @summary Retrieves the VPC configuration.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetVpcConfigResponse
       */
      Models::GetVpcConfigResponse getVpcConfigWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the VPC configuration.
       *
       * @return GetVpcConfigResponse
       */
      Models::GetVpcConfigResponse getVpcConfig();

      /**
       * @summary Grants role permissions to users in batches.
       *
       * @param request GrantRoleToUsersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GrantRoleToUsersResponse
       */
      Models::GrantRoleToUsersResponse grantRoleToUsersWithOptions(const Models::GrantRoleToUsersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Grants role permissions to users in batches.
       *
       * @param request GrantRoleToUsersRequest
       * @return GrantRoleToUsersResponse
       */
      Models::GrantRoleToUsersResponse grantRoleToUsers(const Models::GrantRoleToUsersRequest &request);

      /**
       * @summary Lists data catalogs.
       *
       * @param request ListCatalogsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCatalogsResponse
       */
      Models::ListCatalogsResponse listCatalogsWithOptions(const Models::ListCatalogsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists data catalogs.
       *
       * @param request ListCatalogsRequest
       * @return ListCatalogsResponse
       */
      Models::ListCatalogsResponse listCatalogs(const Models::ListCatalogsRequest &request);

      /**
       * @summary Performs a paged query to retrieve the list of databases in the data lake by using paging.
       *
       * @description This operation returns the Data Lake Formation (DLF) data access role and Key Management Service (KMS) key policy authorization statements required to configure Bring Your Own Key (BYOK) server-side encryption (SSE) with KMS. The customer master key is configured at the catalog level by using the oss.sse.kms.key-id property. When you create a table, you can enable SSE-KMS for the table by setting the table property oss.sse.kms.enabled to true. Tables with KMS encryption enabled and tables without encryption can coexist in the same catalog.
       *
       * @param request ListDatabaseDetailsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDatabaseDetailsResponse
       */
      Models::ListDatabaseDetailsResponse listDatabaseDetailsWithOptions(const string &catalogId, const Models::ListDatabaseDetailsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query to retrieve the list of databases in the data lake by using paging.
       *
       * @description This operation returns the Data Lake Formation (DLF) data access role and Key Management Service (KMS) key policy authorization statements required to configure Bring Your Own Key (BYOK) server-side encryption (SSE) with KMS. The customer master key is configured at the catalog level by using the oss.sse.kms.key-id property. When you create a table, you can enable SSE-KMS for the table by setting the table property oss.sse.kms.enabled to true. Tables with KMS encryption enabled and tables without encryption can coexist in the same catalog.
       *
       * @param request ListDatabaseDetailsRequest
       * @return ListDatabaseDetailsResponse
       */
      Models::ListDatabaseDetailsResponse listDatabaseDetails(const string &catalogId, const Models::ListDatabaseDetailsRequest &request);

      /**
       * @summary Lists databases.
       *
       * @param request ListDatabasesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDatabasesResponse
       */
      Models::ListDatabasesResponse listDatabasesWithOptions(const string &catalogId, const Models::ListDatabasesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists databases.
       *
       * @param request ListDatabasesRequest
       * @return ListDatabasesResponse
       */
      Models::ListDatabasesResponse listDatabases(const string &catalogId, const Models::ListDatabasesRequest &request);

      /**
       * @summary Lists functions.
       *
       * @param request ListFunctionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFunctionsResponse
       */
      Models::ListFunctionsResponse listFunctionsWithOptions(const string &catalogId, const string &database, const Models::ListFunctionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists functions.
       *
       * @param request ListFunctionsRequest
       * @return ListFunctionsResponse
       */
      Models::ListFunctionsResponse listFunctions(const string &catalogId, const string &database, const Models::ListFunctionsRequest &request);

      /**
       * @summary Queries the list of Iceberg databases.
       *
       * @param request ListIcebergNamespaceDetailsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIcebergNamespaceDetailsResponse
       */
      Models::ListIcebergNamespaceDetailsResponse listIcebergNamespaceDetailsWithOptions(const string &catalogId, const Models::ListIcebergNamespaceDetailsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of Iceberg databases.
       *
       * @param request ListIcebergNamespaceDetailsRequest
       * @return ListIcebergNamespaceDetailsResponse
       */
      Models::ListIcebergNamespaceDetailsResponse listIcebergNamespaceDetails(const string &catalogId, const Models::ListIcebergNamespaceDetailsRequest &request);

      /**
       * @summary Lists the snapshots of an Iceberg table.
       *
       * @param request ListIcebergSnapshotsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIcebergSnapshotsResponse
       */
      Models::ListIcebergSnapshotsResponse listIcebergSnapshotsWithOptions(const string &catalogId, const string &_namespace, const string &table, const Models::ListIcebergSnapshotsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the snapshots of an Iceberg table.
       *
       * @param request ListIcebergSnapshotsRequest
       * @return ListIcebergSnapshotsResponse
       */
      Models::ListIcebergSnapshotsResponse listIcebergSnapshots(const string &catalogId, const string &_namespace, const string &table, const Models::ListIcebergSnapshotsRequest &request);

      /**
       * @summary Queries the details of Iceberg tables.
       *
       * @param request ListIcebergTableDetailsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIcebergTableDetailsResponse
       */
      Models::ListIcebergTableDetailsResponse listIcebergTableDetailsWithOptions(const string &catalogId, const string &_namespace, const Models::ListIcebergTableDetailsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of Iceberg tables.
       *
       * @param request ListIcebergTableDetailsRequest
       * @return ListIcebergTableDetailsResponse
       */
      Models::ListIcebergTableDetailsResponse listIcebergTableDetails(const string &catalogId, const string &_namespace, const Models::ListIcebergTableDetailsRequest &request);

      /**
       * @summary Retrieves the partition storage overview list.
       *
       * @param request ListPartitionSummariesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPartitionSummariesResponse
       */
      Models::ListPartitionSummariesResponse listPartitionSummariesWithOptions(const string &catalogId, const string &database, const string &table, const Models::ListPartitionSummariesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the partition storage overview list.
       *
       * @param request ListPartitionSummariesRequest
       * @return ListPartitionSummariesResponse
       */
      Models::ListPartitionSummariesResponse listPartitionSummaries(const string &catalogId, const string &database, const string &table, const Models::ListPartitionSummariesRequest &request);

      /**
       * @summary Retrieves the list of partitions for a data table.
       *
       * @param request ListPartitionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPartitionsResponse
       */
      Models::ListPartitionsResponse listPartitionsWithOptions(const string &catalogId, const string &database, const string &table, const Models::ListPartitionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of partitions for a data table.
       *
       * @param request ListPartitionsRequest
       * @return ListPartitionsResponse
       */
      Models::ListPartitionsResponse listPartitions(const string &catalogId, const string &database, const string &table, const Models::ListPartitionsRequest &request);

      /**
       * @summary Retrieves a list of partitions by name.
       *
       * @param request ListPartitionsByNamesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPartitionsByNamesResponse
       */
      Models::ListPartitionsByNamesResponse listPartitionsByNamesWithOptions(const string &catalogId, const string &database, const string &table, const Models::ListPartitionsByNamesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of partitions by name.
       *
       * @param request ListPartitionsByNamesRequest
       * @return ListPartitionsByNamesResponse
       */
      Models::ListPartitionsByNamesResponse listPartitionsByNames(const string &catalogId, const string &database, const string &table, const Models::ListPartitionsByNamesRequest &request);

      /**
       * @summary Retrieves the permissions for a specified resource or principal.
       *
       * @param request ListPermissionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPermissionsResponse
       */
      Models::ListPermissionsResponse listPermissionsWithOptions(const string &catalogId, const Models::ListPermissionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the permissions for a specified resource or principal.
       *
       * @param request ListPermissionsRequest
       * @return ListPermissionsResponse
       */
      Models::ListPermissionsResponse listPermissions(const string &catalogId, const Models::ListPermissionsRequest &request);

      /**
       * @summary Retrieves a list of provided shares.
       *
       * @param request ListProvidedSharesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListProvidedSharesResponse
       */
      Models::ListProvidedSharesResponse listProvidedSharesWithOptions(const Models::ListProvidedSharesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of provided shares.
       *
       * @param request ListProvidedSharesRequest
       * @return ListProvidedSharesResponse
       */
      Models::ListProvidedSharesResponse listProvidedShares(const Models::ListProvidedSharesRequest &request);

      /**
       * @summary Retrieves the list of accepted shares.
       *
       * @param request ListReceivedSharesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListReceivedSharesResponse
       */
      Models::ListReceivedSharesResponse listReceivedSharesWithOptions(const Models::ListReceivedSharesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of accepted shares.
       *
       * @param request ListReceivedSharesRequest
       * @return ListReceivedSharesResponse
       */
      Models::ListReceivedSharesResponse listReceivedShares(const Models::ListReceivedSharesRequest &request);

      /**
       * @summary Retrieves a list of recipients.
       *
       * @param request ListReceiversRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListReceiversResponse
       */
      Models::ListReceiversResponse listReceiversWithOptions(const Models::ListReceiversRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of recipients.
       *
       * @param request ListReceiversRequest
       * @return ListReceiversResponse
       */
      Models::ListReceiversResponse listReceivers(const Models::ListReceiversRequest &request);

      /**
       * @summary Retrieves the list of users for a role.
       *
       * @param request ListRoleUsersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRoleUsersResponse
       */
      Models::ListRoleUsersResponse listRoleUsersWithOptions(const Models::ListRoleUsersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of users for a role.
       *
       * @param request ListRoleUsersRequest
       * @return ListRoleUsersResponse
       */
      Models::ListRoleUsersResponse listRoleUsers(const Models::ListRoleUsersRequest &request);

      /**
       * @summary Retrieves a list of roles.
       *
       * @param request ListRolesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRolesResponse
       */
      Models::ListRolesResponse listRolesWithOptions(const Models::ListRolesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of roles.
       *
       * @param request ListRolesRequest
       * @return ListRolesResponse
       */
      Models::ListRolesResponse listRoles(const Models::ListRolesRequest &request);

      /**
       * @summary Retrieves the list of receivers in a share.
       *
       * @param request ListShareReceiversRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListShareReceiversResponse
       */
      Models::ListShareReceiversResponse listShareReceiversWithOptions(const string &share, const Models::ListShareReceiversRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of receivers in a share.
       *
       * @param request ListShareReceiversRequest
       * @return ListShareReceiversResponse
       */
      Models::ListShareReceiversResponse listShareReceivers(const string &share, const Models::ListShareReceiversRequest &request);

      /**
       * @summary Retrieves a list of shared resources.
       *
       * @param request ListShareResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListShareResourcesResponse
       */
      Models::ListShareResourcesResponse listShareResourcesWithOptions(const string &share, const Models::ListShareResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of shared resources.
       *
       * @param request ListShareResourcesRequest
       * @return ListShareResourcesResponse
       */
      Models::ListShareResourcesResponse listShareResources(const string &share, const Models::ListShareResourcesRequest &request);

      /**
       * @summary Lists the snapshots of a table.
       *
       * @param request ListSnapshotsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSnapshotsResponse
       */
      Models::ListSnapshotsResponse listSnapshotsWithOptions(const string &catalogId, const string &database, const string &table, const Models::ListSnapshotsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the snapshots of a table.
       *
       * @param request ListSnapshotsRequest
       * @return ListSnapshotsResponse
       */
      Models::ListSnapshotsResponse listSnapshots(const string &catalogId, const string &database, const string &table, const Models::ListSnapshotsRequest &request);

      /**
       * @summary Retrieves a list of table details.
       *
       * @param request ListTableDetailsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTableDetailsResponse
       */
      Models::ListTableDetailsResponse listTableDetailsWithOptions(const string &catalogId, const string &database, const Models::ListTableDetailsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of table details.
       *
       * @param request ListTableDetailsRequest
       * @return ListTableDetailsResponse
       */
      Models::ListTableDetailsResponse listTableDetails(const string &catalogId, const string &database, const Models::ListTableDetailsRequest &request);

      /**
       * @summary Retrieves a list of tables in the data lake.
       *
       * @param request ListTablesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTablesResponse
       */
      Models::ListTablesResponse listTablesWithOptions(const string &catalogId, const string &database, const Models::ListTablesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of tables in the data lake.
       *
       * @param request ListTablesRequest
       * @return ListTablesResponse
       */
      Models::ListTablesResponse listTables(const string &catalogId, const string &database, const Models::ListTablesRequest &request);

      /**
       * @summary Retrieves a list of user roles.
       *
       * @param request ListUserRolesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUserRolesResponse
       */
      Models::ListUserRolesResponse listUserRolesWithOptions(const Models::ListUserRolesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of user roles.
       *
       * @param request ListUserRolesRequest
       * @return ListUserRolesResponse
       */
      Models::ListUserRolesResponse listUserRoles(const Models::ListUserRolesRequest &request);

      /**
       * @summary Retrieves a list of users.
       *
       * @param request ListUsersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUsersResponse
       */
      Models::ListUsersResponse listUsersWithOptions(const Models::ListUsersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of users.
       *
       * @param request ListUsersRequest
       * @return ListUsersResponse
       */
      Models::ListUsersResponse listUsers(const Models::ListUsersRequest &request);

      /**
       * @summary Retrieves a list of view details.
       *
       * @param request ListViewDetailsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListViewDetailsResponse
       */
      Models::ListViewDetailsResponse listViewDetailsWithOptions(const string &catalogId, const string &database, const Models::ListViewDetailsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of view details.
       *
       * @param request ListViewDetailsRequest
       * @return ListViewDetailsResponse
       */
      Models::ListViewDetailsResponse listViewDetails(const string &catalogId, const string &database, const Models::ListViewDetailsRequest &request);

      /**
       * @summary Retrieves the list of view names.
       *
       * @param request ListViewsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListViewsResponse
       */
      Models::ListViewsResponse listViewsWithOptions(const string &catalogId, const string &database, const Models::ListViewsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of view names.
       *
       * @param request ListViewsRequest
       * @return ListViewsResponse
       */
      Models::ListViewsResponse listViews(const string &catalogId, const string &database, const Models::ListViewsRequest &request);

      /**
       * @summary 刷新单个分区的存储状态
       *
       * @description 主动触发对指定登记分区底层数据文件实际存储状态的核验。
       * 常用于在分区刚转为归档（ARCHIVE）或冷归档（COLD_ARCHIVE）未满 2 天时提前确认归档完成以解除解冻等待限制，或在解冻等待（TO_RESTORE_WAITING）期间主动同步最新状态。
       * 核验为异步执行，请求受理成功后返回 HTTP 200（响应体为空 JSON 对象），可通过 ListPartitionsByNames 或 ListPartitions 查询分区的 storageRefreshStatus（PENDING 表示核验中、CONFIRMED 表示已确认一致、UNCONFIRMED 表示底层仍在沉降或解冻中、FAILED 表示核验失败）及最新存储状态。
       *
       * @param request RefreshPartitionStorageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RefreshPartitionStorageResponse
       */
      Models::RefreshPartitionStorageResponse refreshPartitionStorageWithOptions(const string &catalogId, const string &database, const string &table, const Models::RefreshPartitionStorageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 刷新单个分区的存储状态
       *
       * @description 主动触发对指定登记分区底层数据文件实际存储状态的核验。
       * 常用于在分区刚转为归档（ARCHIVE）或冷归档（COLD_ARCHIVE）未满 2 天时提前确认归档完成以解除解冻等待限制，或在解冻等待（TO_RESTORE_WAITING）期间主动同步最新状态。
       * 核验为异步执行，请求受理成功后返回 HTTP 200（响应体为空 JSON 对象），可通过 ListPartitionsByNames 或 ListPartitions 查询分区的 storageRefreshStatus（PENDING 表示核验中、CONFIRMED 表示已确认一致、UNCONFIRMED 表示底层仍在沉降或解冻中、FAILED 表示核验失败）及最新存储状态。
       *
       * @param request RefreshPartitionStorageRequest
       * @return RefreshPartitionStorageResponse
       */
      Models::RefreshPartitionStorageResponse refreshPartitionStorage(const string &catalogId, const string &database, const string &table, const Models::RefreshPartitionStorageRequest &request);

      /**
       * @summary Refreshes the storage status of a specified non-partitioned table.
       *
       * @description Proactively triggers the verification of the actual storage status of the underlying data files for non-partitioned internal tables whose storage types are managed at the table level. This operation is commonly used to confirm the completion of archiving in advance to initiate a restore operation when a table has been converted to ARCHIVE or COLD_ARCHIVE for less than two days, or to proactively synchronize the latest status during the TO_RESTORE_WAITING period. The verification is executed asynchronously. After the request is successfully accepted, an HTTP 200 status code is returned with an empty JSON object in the response body. You can call the GetTable operation to query the storageRefreshStatus of the table (PENDING indicates that the verification is in progress, CONFIRMED indicates that consistency is confirmed, UNCONFIRMED indicates that the underlying data is still transitioning or being restored, and FAILED indicates that the verification failed) and the latest storage status.
       *
       * @param request RefreshTableStorageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RefreshTableStorageResponse
       */
      Models::RefreshTableStorageResponse refreshTableStorageWithOptions(const string &catalogId, const string &database, const string &table, const Models::RefreshTableStorageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Refreshes the storage status of a specified non-partitioned table.
       *
       * @description Proactively triggers the verification of the actual storage status of the underlying data files for non-partitioned internal tables whose storage types are managed at the table level. This operation is commonly used to confirm the completion of archiving in advance to initiate a restore operation when a table has been converted to ARCHIVE or COLD_ARCHIVE for less than two days, or to proactively synchronize the latest status during the TO_RESTORE_WAITING period. The verification is executed asynchronously. After the request is successfully accepted, an HTTP 200 status code is returned with an empty JSON object in the response body. You can call the GetTable operation to query the storageRefreshStatus of the table (PENDING indicates that the verification is in progress, CONFIRMED indicates that consistency is confirmed, UNCONFIRMED indicates that the underlying data is still transitioning or being restored, and FAILED indicates that the verification failed) and the latest storage status.
       *
       * @param request RefreshTableStorageRequest
       * @return RefreshTableStorageResponse
       */
      Models::RefreshTableStorageResponse refreshTableStorage(const string &catalogId, const string &database, const string &table, const Models::RefreshTableStorageRequest &request);

      /**
       * @summary Syncs users.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RefreshUserSyncResponse
       */
      Models::RefreshUserSyncResponse refreshUserSyncWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Syncs users.
       *
       * @return RefreshUserSyncResponse
       */
      Models::RefreshUserSyncResponse refreshUserSync();

      /**
       * @summary Removes multiple users from a role.
       *
       * @param request RevokeRoleFromUsersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RevokeRoleFromUsersResponse
       */
      Models::RevokeRoleFromUsersResponse revokeRoleFromUsersWithOptions(const Models::RevokeRoleFromUsersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes multiple users from a role.
       *
       * @param request RevokeRoleFromUsersRequest
       * @return RevokeRoleFromUsersResponse
       */
      Models::RevokeRoleFromUsersResponse revokeRoleFromUsers(const Models::RevokeRoleFromUsersRequest &request);

      /**
       * @summary Rolls back a table.
       *
       * @param request RollbackTableRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RollbackTableResponse
       */
      Models::RollbackTableResponse rollbackTableWithOptions(const string &catalogId, const string &database, const string &table, const Models::RollbackTableRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Rolls back a table.
       *
       * @param request RollbackTableRequest
       * @return RollbackTableResponse
       */
      Models::RollbackTableResponse rollbackTable(const string &catalogId, const string &database, const string &table, const Models::RollbackTableRequest &request);

      /**
       * @summary Submits a query.
       *
       * @param request SubmitQueryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitQueryResponse
       */
      Models::SubmitQueryResponse submitQueryWithOptions(const Models::SubmitQueryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a query.
       *
       * @param request SubmitQueryRequest
       * @return SubmitQueryResponse
       */
      Models::SubmitQueryResponse submitQuery(const Models::SubmitQueryRequest &request);

      /**
       * @summary Subscribes to DLF in the current region.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubscribeResponse
       */
      Models::SubscribeResponse subscribeWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Subscribes to DLF in the current region.
       *
       * @return SubscribeResponse
       */
      Models::SubscribeResponse subscribe();

      /**
       * @summary Deletes tags from resources.
       *
       * @param tmpReq UntagResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResourcesWithOptions(const Models::UntagResourcesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes tags from resources.
       *
       * @param request UntagResourcesRequest
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResources(const Models::UntagResourcesRequest &request);

      /**
       * @summary Updates the tenant access control settings.
       *
       * @param request UpdateAccessControlSettingsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAccessControlSettingsResponse
       */
      Models::UpdateAccessControlSettingsResponse updateAccessControlSettingsWithOptions(const Models::UpdateAccessControlSettingsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the tenant access control settings.
       *
       * @param request UpdateAccessControlSettingsRequest
       * @return UpdateAccessControlSettingsResponse
       */
      Models::UpdateAccessControlSettingsResponse updateAccessControlSettings(const Models::UpdateAccessControlSettingsRequest &request);

      /**
       * @summary Updates a role.
       *
       * @param request UpdateRoleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateRoleResponse
       */
      Models::UpdateRoleResponse updateRoleWithOptions(const Models::UpdateRoleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a role.
       *
       * @param request UpdateRoleRequest
       * @return UpdateRoleResponse
       */
      Models::UpdateRoleResponse updateRole(const Models::UpdateRoleRequest &request);

      /**
       * @summary Updates role users.
       *
       * @param request UpdateRoleUsersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateRoleUsersResponse
       */
      Models::UpdateRoleUsersResponse updateRoleUsersWithOptions(const Models::UpdateRoleUsersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates role users.
       *
       * @param request UpdateRoleUsersRequest
       * @return UpdateRoleUsersResponse
       */
      Models::UpdateRoleUsersResponse updateRoleUsers(const Models::UpdateRoleUsersRequest &request);

      /**
       * @summary Updates the trusted VPC configuration.
       *
       * @param request UpdateVpcConfigRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateVpcConfigResponse
       */
      Models::UpdateVpcConfigResponse updateVpcConfigWithOptions(const Models::UpdateVpcConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the trusted VPC configuration.
       *
       * @param request UpdateVpcConfigRequest
       * @return UpdateVpcConfigResponse
       */
      Models::UpdateVpcConfigResponse updateVpcConfig(const Models::UpdateVpcConfigRequest &request);

      /**
       * @summary Validates the BYOK SSE-KMS configuration of a Catalog: performs an SSE-KMS write probe on the storage bucket using the issued temporary credentials. This operation only validates whether the specified customer master key (CMK) can be used for BYOK SSE-KMS of the Catalog. It does not automatically enable encryption for all tables in the Catalog. The CMK is configured at the Catalog level through oss.sse.kms.key-id. When creating a table, set the table property oss.sse.kms.enabled=true to enable SSE-KMS for the specified table.
       *
       * @description This operation only validates whether the specified customer master key (CMK) can be used for BYOK SSE-KMS of the Catalog. It does not automatically enable encryption for all tables in the Catalog. The CMK is configured at the Catalog level through oss.sse.kms.key-id. When creating a table, set the table property oss.sse.kms.enabled=true to enable SSE-KMS for the specified table.
       *
       * @param request VerifyCatalogKmsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return VerifyCatalogKmsResponse
       */
      Models::VerifyCatalogKmsResponse verifyCatalogKmsWithOptions(const string &catalog, const Models::VerifyCatalogKmsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Validates the BYOK SSE-KMS configuration of a Catalog: performs an SSE-KMS write probe on the storage bucket using the issued temporary credentials. This operation only validates whether the specified customer master key (CMK) can be used for BYOK SSE-KMS of the Catalog. It does not automatically enable encryption for all tables in the Catalog. The CMK is configured at the Catalog level through oss.sse.kms.key-id. When creating a table, set the table property oss.sse.kms.enabled=true to enable SSE-KMS for the specified table.
       *
       * @description This operation only validates whether the specified customer master key (CMK) can be used for BYOK SSE-KMS of the Catalog. It does not automatically enable encryption for all tables in the Catalog. The CMK is configured at the Catalog level through oss.sse.kms.key-id. When creating a table, set the table property oss.sse.kms.enabled=true to enable SSE-KMS for the specified table.
       *
       * @param request VerifyCatalogKmsRequest
       * @return VerifyCatalogKmsResponse
       */
      Models::VerifyCatalogKmsResponse verifyCatalogKms(const string &catalog, const Models::VerifyCatalogKmsRequest &request);
  };
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
