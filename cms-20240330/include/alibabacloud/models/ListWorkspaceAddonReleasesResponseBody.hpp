// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTWORKSPACEADDONRELEASESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTWORKSPACEADDONRELEASESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListWorkspaceAddonReleasesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListWorkspaceAddonReleasesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(releases, releases_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(total, total_);
    };
    friend void from_json(const Darabonba::Json& j, ListWorkspaceAddonReleasesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(releases, releases_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(total, total_);
    };
    ListWorkspaceAddonReleasesResponseBody() = default ;
    ListWorkspaceAddonReleasesResponseBody(const ListWorkspaceAddonReleasesResponseBody &) = default ;
    ListWorkspaceAddonReleasesResponseBody(ListWorkspaceAddonReleasesResponseBody &&) = default ;
    ListWorkspaceAddonReleasesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListWorkspaceAddonReleasesResponseBody() = default ;
    ListWorkspaceAddonReleasesResponseBody& operator=(const ListWorkspaceAddonReleasesResponseBody &) = default ;
    ListWorkspaceAddonReleasesResponseBody& operator=(ListWorkspaceAddonReleasesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Releases : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Releases& obj) { 
        DARABONBA_PTR_TO_JSON(addonName, addonName_);
        DARABONBA_PTR_TO_JSON(entityGroupId, entityGroupId_);
        DARABONBA_PTR_TO_JSON(entityQueries, entityQueries_);
        DARABONBA_PTR_TO_JSON(envType, envType_);
        DARABONBA_PTR_TO_JSON(policyId, policyId_);
        DARABONBA_PTR_TO_JSON(regionId, regionId_);
        DARABONBA_PTR_TO_JSON(releaseId, releaseId_);
        DARABONBA_PTR_TO_JSON(releaseName, releaseName_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(storages, storages_);
        DARABONBA_PTR_TO_JSON(workspace, workspace_);
      };
      friend void from_json(const Darabonba::Json& j, Releases& obj) { 
        DARABONBA_PTR_FROM_JSON(addonName, addonName_);
        DARABONBA_PTR_FROM_JSON(entityGroupId, entityGroupId_);
        DARABONBA_PTR_FROM_JSON(entityQueries, entityQueries_);
        DARABONBA_PTR_FROM_JSON(envType, envType_);
        DARABONBA_PTR_FROM_JSON(policyId, policyId_);
        DARABONBA_PTR_FROM_JSON(regionId, regionId_);
        DARABONBA_PTR_FROM_JSON(releaseId, releaseId_);
        DARABONBA_PTR_FROM_JSON(releaseName, releaseName_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(storages, storages_);
        DARABONBA_PTR_FROM_JSON(workspace, workspace_);
      };
      Releases() = default ;
      Releases(const Releases &) = default ;
      Releases(Releases &&) = default ;
      Releases(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Releases() = default ;
      Releases& operator=(const Releases &) = default ;
      Releases& operator=(Releases &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Storages : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Storages& obj) { 
          DARABONBA_PTR_TO_JSON(apiVersion, apiVersion_);
          DARABONBA_PTR_TO_JSON(kind, kind_);
          DARABONBA_PTR_TO_JSON(metadata, metadata_);
          DARABONBA_PTR_TO_JSON(spec, spec_);
          DARABONBA_PTR_TO_JSON(status, status_);
        };
        friend void from_json(const Darabonba::Json& j, Storages& obj) { 
          DARABONBA_PTR_FROM_JSON(apiVersion, apiVersion_);
          DARABONBA_PTR_FROM_JSON(kind, kind_);
          DARABONBA_PTR_FROM_JSON(metadata, metadata_);
          DARABONBA_PTR_FROM_JSON(spec, spec_);
          DARABONBA_PTR_FROM_JSON(status, status_);
        };
        Storages() = default ;
        Storages(const Storages &) = default ;
        Storages(Storages &&) = default ;
        Storages(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Storages() = default ;
        Storages& operator=(const Storages &) = default ;
        Storages& operator=(Storages &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Status : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Status& obj) { 
            DARABONBA_PTR_TO_JSON(instanceId, instanceId_);
            DARABONBA_PTR_TO_JSON(interURL, interURL_);
            DARABONBA_PTR_TO_JSON(intraURL, intraURL_);
            DARABONBA_PTR_TO_JSON(name, name_);
            DARABONBA_PTR_TO_JSON(project, project_);
            DARABONBA_PTR_TO_JSON(promMetricStore, promMetricStore_);
            DARABONBA_PTR_TO_JSON(region, region_);
            DARABONBA_PTR_TO_JSON(storageType, storageType_);
            DARABONBA_PTR_TO_JSON(workspace, workspace_);
          };
          friend void from_json(const Darabonba::Json& j, Status& obj) { 
            DARABONBA_PTR_FROM_JSON(instanceId, instanceId_);
            DARABONBA_PTR_FROM_JSON(interURL, interURL_);
            DARABONBA_PTR_FROM_JSON(intraURL, intraURL_);
            DARABONBA_PTR_FROM_JSON(name, name_);
            DARABONBA_PTR_FROM_JSON(project, project_);
            DARABONBA_PTR_FROM_JSON(promMetricStore, promMetricStore_);
            DARABONBA_PTR_FROM_JSON(region, region_);
            DARABONBA_PTR_FROM_JSON(storageType, storageType_);
            DARABONBA_PTR_FROM_JSON(workspace, workspace_);
          };
          Status() = default ;
          Status(const Status &) = default ;
          Status(Status &&) = default ;
          Status(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Status() = default ;
          Status& operator=(const Status &) = default ;
          Status& operator=(Status &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->instanceId_ == nullptr
        && this->interURL_ == nullptr && this->intraURL_ == nullptr && this->name_ == nullptr && this->project_ == nullptr && this->promMetricStore_ == nullptr
        && this->region_ == nullptr && this->storageType_ == nullptr && this->workspace_ == nullptr; };
          // instanceId Field Functions 
          bool hasInstanceId() const { return this->instanceId_ != nullptr;};
          void deleteInstanceId() { this->instanceId_ = nullptr;};
          inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
          inline Status& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


          // interURL Field Functions 
          bool hasInterURL() const { return this->interURL_ != nullptr;};
          void deleteInterURL() { this->interURL_ = nullptr;};
          inline string getInterURL() const { DARABONBA_PTR_GET_DEFAULT(interURL_, "") };
          inline Status& setInterURL(string interURL) { DARABONBA_PTR_SET_VALUE(interURL_, interURL) };


          // intraURL Field Functions 
          bool hasIntraURL() const { return this->intraURL_ != nullptr;};
          void deleteIntraURL() { this->intraURL_ = nullptr;};
          inline string getIntraURL() const { DARABONBA_PTR_GET_DEFAULT(intraURL_, "") };
          inline Status& setIntraURL(string intraURL) { DARABONBA_PTR_SET_VALUE(intraURL_, intraURL) };


          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline Status& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // project Field Functions 
          bool hasProject() const { return this->project_ != nullptr;};
          void deleteProject() { this->project_ = nullptr;};
          inline string getProject() const { DARABONBA_PTR_GET_DEFAULT(project_, "") };
          inline Status& setProject(string project) { DARABONBA_PTR_SET_VALUE(project_, project) };


          // promMetricStore Field Functions 
          bool hasPromMetricStore() const { return this->promMetricStore_ != nullptr;};
          void deletePromMetricStore() { this->promMetricStore_ = nullptr;};
          inline string getPromMetricStore() const { DARABONBA_PTR_GET_DEFAULT(promMetricStore_, "") };
          inline Status& setPromMetricStore(string promMetricStore) { DARABONBA_PTR_SET_VALUE(promMetricStore_, promMetricStore) };


          // region Field Functions 
          bool hasRegion() const { return this->region_ != nullptr;};
          void deleteRegion() { this->region_ = nullptr;};
          inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
          inline Status& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


          // storageType Field Functions 
          bool hasStorageType() const { return this->storageType_ != nullptr;};
          void deleteStorageType() { this->storageType_ = nullptr;};
          inline string getStorageType() const { DARABONBA_PTR_GET_DEFAULT(storageType_, "") };
          inline Status& setStorageType(string storageType) { DARABONBA_PTR_SET_VALUE(storageType_, storageType) };


          // workspace Field Functions 
          bool hasWorkspace() const { return this->workspace_ != nullptr;};
          void deleteWorkspace() { this->workspace_ = nullptr;};
          inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
          inline Status& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


        protected:
          // The actual storage instance ID. For the Prometheus type, this is the Prometheus instance ID.
          shared_ptr<string> instanceId_ {};
          // The public network access endpoint of the storage instance.
          shared_ptr<string> interURL_ {};
          // The internal network access endpoint of the storage instance.
          shared_ptr<string> intraURL_ {};
          // The name of the storage status record.
          shared_ptr<string> name_ {};
          // The actual project to which data is written.
          shared_ptr<string> project_ {};
          // The name of the Prometheus metric store. This field is empty for non-Prometheus storage.
          shared_ptr<string> promMetricStore_ {};
          // The region where the actual storage instance resides.
          shared_ptr<string> region_ {};
          // The actual storage type, which uses the same set of values as spec.storageType.
          shared_ptr<string> storageType_ {};
          // The name of the workspace to which the actual storage belongs.
          shared_ptr<string> workspace_ {};
        };

        class Spec : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Spec& obj) { 
            DARABONBA_PTR_TO_JSON(entityId, entityId_);
            DARABONBA_PTR_TO_JSON(instance, instance_);
            DARABONBA_PTR_TO_JSON(instanceName, instanceName_);
            DARABONBA_PTR_TO_JSON(project, project_);
            DARABONBA_PTR_TO_JSON(region, region_);
            DARABONBA_PTR_TO_JSON(shareScope, shareScope_);
            DARABONBA_PTR_TO_JSON(storageType, storageType_);
            DARABONBA_PTR_TO_JSON(userId, userId_);
            DARABONBA_PTR_TO_JSON(workspace, workspace_);
          };
          friend void from_json(const Darabonba::Json& j, Spec& obj) { 
            DARABONBA_PTR_FROM_JSON(entityId, entityId_);
            DARABONBA_PTR_FROM_JSON(instance, instance_);
            DARABONBA_PTR_FROM_JSON(instanceName, instanceName_);
            DARABONBA_PTR_FROM_JSON(project, project_);
            DARABONBA_PTR_FROM_JSON(region, region_);
            DARABONBA_PTR_FROM_JSON(shareScope, shareScope_);
            DARABONBA_PTR_FROM_JSON(storageType, storageType_);
            DARABONBA_PTR_FROM_JSON(userId, userId_);
            DARABONBA_PTR_FROM_JSON(workspace, workspace_);
          };
          Spec() = default ;
          Spec(const Spec &) = default ;
          Spec(Spec &&) = default ;
          Spec(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Spec() = default ;
          Spec& operator=(const Spec &) = default ;
          Spec& operator=(Spec &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->entityId_ == nullptr
        && this->instance_ == nullptr && this->instanceName_ == nullptr && this->project_ == nullptr && this->region_ == nullptr && this->shareScope_ == nullptr
        && this->storageType_ == nullptr && this->userId_ == nullptr && this->workspace_ == nullptr; };
          // entityId Field Functions 
          bool hasEntityId() const { return this->entityId_ != nullptr;};
          void deleteEntityId() { this->entityId_ = nullptr;};
          inline string getEntityId() const { DARABONBA_PTR_GET_DEFAULT(entityId_, "") };
          inline Spec& setEntityId(string entityId) { DARABONBA_PTR_SET_VALUE(entityId_, entityId) };


          // instance Field Functions 
          bool hasInstance() const { return this->instance_ != nullptr;};
          void deleteInstance() { this->instance_ = nullptr;};
          inline string getInstance() const { DARABONBA_PTR_GET_DEFAULT(instance_, "") };
          inline Spec& setInstance(string instance) { DARABONBA_PTR_SET_VALUE(instance_, instance) };


          // instanceName Field Functions 
          bool hasInstanceName() const { return this->instanceName_ != nullptr;};
          void deleteInstanceName() { this->instanceName_ = nullptr;};
          inline string getInstanceName() const { DARABONBA_PTR_GET_DEFAULT(instanceName_, "") };
          inline Spec& setInstanceName(string instanceName) { DARABONBA_PTR_SET_VALUE(instanceName_, instanceName) };


          // project Field Functions 
          bool hasProject() const { return this->project_ != nullptr;};
          void deleteProject() { this->project_ = nullptr;};
          inline string getProject() const { DARABONBA_PTR_GET_DEFAULT(project_, "") };
          inline Spec& setProject(string project) { DARABONBA_PTR_SET_VALUE(project_, project) };


          // region Field Functions 
          bool hasRegion() const { return this->region_ != nullptr;};
          void deleteRegion() { this->region_ = nullptr;};
          inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
          inline Spec& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


          // shareScope Field Functions 
          bool hasShareScope() const { return this->shareScope_ != nullptr;};
          void deleteShareScope() { this->shareScope_ = nullptr;};
          inline string getShareScope() const { DARABONBA_PTR_GET_DEFAULT(shareScope_, "") };
          inline Spec& setShareScope(string shareScope) { DARABONBA_PTR_SET_VALUE(shareScope_, shareScope) };


          // storageType Field Functions 
          bool hasStorageType() const { return this->storageType_ != nullptr;};
          void deleteStorageType() { this->storageType_ = nullptr;};
          inline string getStorageType() const { DARABONBA_PTR_GET_DEFAULT(storageType_, "") };
          inline Spec& setStorageType(string storageType) { DARABONBA_PTR_SET_VALUE(storageType_, storageType) };


          // userId Field Functions 
          bool hasUserId() const { return this->userId_ != nullptr;};
          void deleteUserId() { this->userId_ = nullptr;};
          inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
          inline Spec& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


          // workspace Field Functions 
          bool hasWorkspace() const { return this->workspace_ != nullptr;};
          void deleteWorkspace() { this->workspace_ = nullptr;};
          inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
          inline Spec& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


        protected:
          // The entity ID when narrowed down to a single entity. This field is empty if no entity is specified.
          shared_ptr<string> entityId_ {};
          // The specified storage instance. For the Prometheus type, this is the Prometheus instance ID. For the log type, this is the LogStore name.
          shared_ptr<string> instance_ {};
          // The display name of the storage instance.
          shared_ptr<string> instanceName_ {};
          // The project to which the logs or metrics belong.
          shared_ptr<string> project_ {};
          // The region where the storage instance resides.
          shared_ptr<string> region_ {};
          // The sharing scope of the storage. Valid values: Environment, Region, Workspace, and Custom. Policy and Environment are both shared at the environment level.
          shared_ptr<string> shareScope_ {};
          // The storage type. Common values include Prometheus, LogStore, TraceStore, EventStore, EntityStore, ApmStore, and PrometheusCluster.
          shared_ptr<string> storageType_ {};
          // The ID of the Alibaba Cloud account to which the storage belongs.
          shared_ptr<string> userId_ {};
          // The name of the workspace to which the storage belongs.
          shared_ptr<string> workspace_ {};
        };

        class Metadata : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Metadata& obj) { 
            DARABONBA_PTR_TO_JSON(name, name_);
            DARABONBA_PTR_TO_JSON(namespace, namespace_);
          };
          friend void from_json(const Darabonba::Json& j, Metadata& obj) { 
            DARABONBA_PTR_FROM_JSON(name, name_);
            DARABONBA_PTR_FROM_JSON(namespace, namespace_);
          };
          Metadata() = default ;
          Metadata(const Metadata &) = default ;
          Metadata(Metadata &&) = default ;
          Metadata(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Metadata() = default ;
          Metadata& operator=(const Metadata &) = default ;
          Metadata& operator=(Metadata &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->name_ == nullptr
        && this->namespace_ == nullptr; };
          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline Metadata& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // namespace Field Functions 
          bool hasNamespace() const { return this->namespace_ != nullptr;};
          void deleteNamespace() { this->namespace_ = nullptr;};
          inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
          inline Metadata& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


        protected:
          // The name of the storage resource.
          shared_ptr<string> name_ {};
          // The namespace of the storage resource.
          shared_ptr<string> namespace_ {};
        };

        virtual bool empty() const override { return this->apiVersion_ == nullptr
        && this->kind_ == nullptr && this->metadata_ == nullptr && this->spec_ == nullptr && this->status_ == nullptr; };
        // apiVersion Field Functions 
        bool hasApiVersion() const { return this->apiVersion_ != nullptr;};
        void deleteApiVersion() { this->apiVersion_ = nullptr;};
        inline string getApiVersion() const { DARABONBA_PTR_GET_DEFAULT(apiVersion_, "") };
        inline Storages& setApiVersion(string apiVersion) { DARABONBA_PTR_SET_VALUE(apiVersion_, apiVersion) };


        // kind Field Functions 
        bool hasKind() const { return this->kind_ != nullptr;};
        void deleteKind() { this->kind_ = nullptr;};
        inline string getKind() const { DARABONBA_PTR_GET_DEFAULT(kind_, "") };
        inline Storages& setKind(string kind) { DARABONBA_PTR_SET_VALUE(kind_, kind) };


        // metadata Field Functions 
        bool hasMetadata() const { return this->metadata_ != nullptr;};
        void deleteMetadata() { this->metadata_ = nullptr;};
        inline const Storages::Metadata & getMetadata() const { DARABONBA_PTR_GET_CONST(metadata_, Storages::Metadata) };
        inline Storages::Metadata getMetadata() { DARABONBA_PTR_GET(metadata_, Storages::Metadata) };
        inline Storages& setMetadata(const Storages::Metadata & metadata) { DARABONBA_PTR_SET_VALUE(metadata_, metadata) };
        inline Storages& setMetadata(Storages::Metadata && metadata) { DARABONBA_PTR_SET_RVALUE(metadata_, metadata) };


        // spec Field Functions 
        bool hasSpec() const { return this->spec_ != nullptr;};
        void deleteSpec() { this->spec_ = nullptr;};
        inline const Storages::Spec & getSpec() const { DARABONBA_PTR_GET_CONST(spec_, Storages::Spec) };
        inline Storages::Spec getSpec() { DARABONBA_PTR_GET(spec_, Storages::Spec) };
        inline Storages& setSpec(const Storages::Spec & spec) { DARABONBA_PTR_SET_VALUE(spec_, spec) };
        inline Storages& setSpec(Storages::Spec && spec) { DARABONBA_PTR_SET_RVALUE(spec_, spec) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline const Storages::Status & getStatus() const { DARABONBA_PTR_GET_CONST(status_, Storages::Status) };
        inline Storages::Status getStatus() { DARABONBA_PTR_GET(status_, Storages::Status) };
        inline Storages& setStatus(const Storages::Status & status) { DARABONBA_PTR_SET_VALUE(status_, status) };
        inline Storages& setStatus(Storages::Status && status) { DARABONBA_PTR_SET_RVALUE(status_, status) };


      protected:
        // The API version of the storage resource.
        shared_ptr<string> apiVersion_ {};
        // The kind of the storage resource. The value is fixed as StorageRequirement.
        shared_ptr<string> kind_ {};
        // The name and namespace of the storage resource.
        shared_ptr<Storages::Metadata> metadata_ {};
        // The expected storage type, sharing scope, region, and instance.
        shared_ptr<Storages::Spec> spec_ {};
        // The actual status of the storage instance, including the instance ID, project, and access endpoints.
        shared_ptr<Storages::Status> status_ {};
      };

      class EntityQueries : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const EntityQueries& obj) { 
          DARABONBA_PTR_TO_JSON(entityType, entityType_);
          DARABONBA_PTR_TO_JSON(spl, spl_);
        };
        friend void from_json(const Darabonba::Json& j, EntityQueries& obj) { 
          DARABONBA_PTR_FROM_JSON(entityType, entityType_);
          DARABONBA_PTR_FROM_JSON(spl, spl_);
        };
        EntityQueries() = default ;
        EntityQueries(const EntityQueries &) = default ;
        EntityQueries(EntityQueries &&) = default ;
        EntityQueries(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~EntityQueries() = default ;
        EntityQueries& operator=(const EntityQueries &) = default ;
        EntityQueries& operator=(EntityQueries &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->entityType_ == nullptr
        && this->spl_ == nullptr; };
        // entityType Field Functions 
        bool hasEntityType() const { return this->entityType_ != nullptr;};
        void deleteEntityType() { this->entityType_ = nullptr;};
        inline string getEntityType() const { DARABONBA_PTR_GET_DEFAULT(entityType_, "") };
        inline EntityQueries& setEntityType(string entityType) { DARABONBA_PTR_SET_VALUE(entityType_, entityType) };


        // spl Field Functions 
        bool hasSpl() const { return this->spl_ != nullptr;};
        void deleteSpl() { this->spl_ = nullptr;};
        inline string getSpl() const { DARABONBA_PTR_GET_DEFAULT(spl_, "") };
        inline EntityQueries& setSpl(string spl) { DARABONBA_PTR_SET_VALUE(spl_, spl) };


      protected:
        // The cloud service entity type corresponding to this query, which is the same as the entity type bound to the add-on in the current environment.
        shared_ptr<string> entityType_ {};
        // The Search Processing Language (SPL) query for this entity type. Filter conditions are retained in this statement.
        shared_ptr<string> spl_ {};
      };

      virtual bool empty() const override { return this->addonName_ == nullptr
        && this->entityGroupId_ == nullptr && this->entityQueries_ == nullptr && this->envType_ == nullptr && this->policyId_ == nullptr && this->regionId_ == nullptr
        && this->releaseId_ == nullptr && this->releaseName_ == nullptr && this->status_ == nullptr && this->storages_ == nullptr && this->workspace_ == nullptr; };
      // addonName Field Functions 
      bool hasAddonName() const { return this->addonName_ != nullptr;};
      void deleteAddonName() { this->addonName_ = nullptr;};
      inline string getAddonName() const { DARABONBA_PTR_GET_DEFAULT(addonName_, "") };
      inline Releases& setAddonName(string addonName) { DARABONBA_PTR_SET_VALUE(addonName_, addonName) };


      // entityGroupId Field Functions 
      bool hasEntityGroupId() const { return this->entityGroupId_ != nullptr;};
      void deleteEntityGroupId() { this->entityGroupId_ = nullptr;};
      inline string getEntityGroupId() const { DARABONBA_PTR_GET_DEFAULT(entityGroupId_, "") };
      inline Releases& setEntityGroupId(string entityGroupId) { DARABONBA_PTR_SET_VALUE(entityGroupId_, entityGroupId) };


      // entityQueries Field Functions 
      bool hasEntityQueries() const { return this->entityQueries_ != nullptr;};
      void deleteEntityQueries() { this->entityQueries_ = nullptr;};
      inline const vector<Releases::EntityQueries> & getEntityQueries() const { DARABONBA_PTR_GET_CONST(entityQueries_, vector<Releases::EntityQueries>) };
      inline vector<Releases::EntityQueries> getEntityQueries() { DARABONBA_PTR_GET(entityQueries_, vector<Releases::EntityQueries>) };
      inline Releases& setEntityQueries(const vector<Releases::EntityQueries> & entityQueries) { DARABONBA_PTR_SET_VALUE(entityQueries_, entityQueries) };
      inline Releases& setEntityQueries(vector<Releases::EntityQueries> && entityQueries) { DARABONBA_PTR_SET_RVALUE(entityQueries_, entityQueries) };


      // envType Field Functions 
      bool hasEnvType() const { return this->envType_ != nullptr;};
      void deleteEnvType() { this->envType_ = nullptr;};
      inline string getEnvType() const { DARABONBA_PTR_GET_DEFAULT(envType_, "") };
      inline Releases& setEnvType(string envType) { DARABONBA_PTR_SET_VALUE(envType_, envType) };


      // policyId Field Functions 
      bool hasPolicyId() const { return this->policyId_ != nullptr;};
      void deletePolicyId() { this->policyId_ = nullptr;};
      inline string getPolicyId() const { DARABONBA_PTR_GET_DEFAULT(policyId_, "") };
      inline Releases& setPolicyId(string policyId) { DARABONBA_PTR_SET_VALUE(policyId_, policyId) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline Releases& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // releaseId Field Functions 
      bool hasReleaseId() const { return this->releaseId_ != nullptr;};
      void deleteReleaseId() { this->releaseId_ = nullptr;};
      inline string getReleaseId() const { DARABONBA_PTR_GET_DEFAULT(releaseId_, "") };
      inline Releases& setReleaseId(string releaseId) { DARABONBA_PTR_SET_VALUE(releaseId_, releaseId) };


      // releaseName Field Functions 
      bool hasReleaseName() const { return this->releaseName_ != nullptr;};
      void deleteReleaseName() { this->releaseName_ = nullptr;};
      inline string getReleaseName() const { DARABONBA_PTR_GET_DEFAULT(releaseName_, "") };
      inline Releases& setReleaseName(string releaseName) { DARABONBA_PTR_SET_VALUE(releaseName_, releaseName) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Releases& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // storages Field Functions 
      bool hasStorages() const { return this->storages_ != nullptr;};
      void deleteStorages() { this->storages_ = nullptr;};
      inline const vector<Releases::Storages> & getStorages() const { DARABONBA_PTR_GET_CONST(storages_, vector<Releases::Storages>) };
      inline vector<Releases::Storages> getStorages() { DARABONBA_PTR_GET(storages_, vector<Releases::Storages>) };
      inline Releases& setStorages(const vector<Releases::Storages> & storages) { DARABONBA_PTR_SET_VALUE(storages_, storages) };
      inline Releases& setStorages(vector<Releases::Storages> && storages) { DARABONBA_PTR_SET_RVALUE(storages_, storages) };


      // workspace Field Functions 
      bool hasWorkspace() const { return this->workspace_ != nullptr;};
      void deleteWorkspace() { this->workspace_ = nullptr;};
      inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
      inline Releases& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


    protected:
      // The name of the add-on installed by this release.
      shared_ptr<string> addonName_ {};
      // The ID of the entity group used by this release to deliver data. The primary release and sub-releases installed in the same batch share this entity group.
      shared_ptr<string> entityGroupId_ {};
      // The statements used to query the workspace EntityStore and retrieve connected entities. Only queries that match the entity type bound to the add-on in the current environment are retained. This field is empty if no type is bound or the group does not contain this type.
      shared_ptr<vector<Releases::EntityQueries>> entityQueries_ {};
      // The environment type to which this release belongs, which is the same as the envType in the request.
      shared_ptr<string> envType_ {};
      // The ID of the integration policy used to install this release.
      shared_ptr<string> policyId_ {};
      // The region where the release resides, which is the same as the endpoint region of this request.
      shared_ptr<string> regionId_ {};
      // The unique identifier of the add-on release.
      shared_ptr<string> releaseId_ {};
      // The name of the add-on release.
      shared_ptr<string> releaseName_ {};
      // The installation result. Ready indicates that the release is ready. NotReady indicates that the release is not ready.
      shared_ptr<string> status_ {};
      // The storage instances associated with this release.
      shared_ptr<vector<Releases::Storages>> storages_ {};
      // The name of the workspace to which this release belongs.
      shared_ptr<string> workspace_ {};
    };

    virtual bool empty() const override { return this->nextToken_ == nullptr
        && this->releases_ == nullptr && this->requestId_ == nullptr && this->total_ == nullptr; };
    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListWorkspaceAddonReleasesResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // releases Field Functions 
    bool hasReleases() const { return this->releases_ != nullptr;};
    void deleteReleases() { this->releases_ = nullptr;};
    inline const vector<ListWorkspaceAddonReleasesResponseBody::Releases> & getReleases() const { DARABONBA_PTR_GET_CONST(releases_, vector<ListWorkspaceAddonReleasesResponseBody::Releases>) };
    inline vector<ListWorkspaceAddonReleasesResponseBody::Releases> getReleases() { DARABONBA_PTR_GET(releases_, vector<ListWorkspaceAddonReleasesResponseBody::Releases>) };
    inline ListWorkspaceAddonReleasesResponseBody& setReleases(const vector<ListWorkspaceAddonReleasesResponseBody::Releases> & releases) { DARABONBA_PTR_SET_VALUE(releases_, releases) };
    inline ListWorkspaceAddonReleasesResponseBody& setReleases(vector<ListWorkspaceAddonReleasesResponseBody::Releases> && releases) { DARABONBA_PTR_SET_RVALUE(releases_, releases) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListWorkspaceAddonReleasesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // total Field Functions 
    bool hasTotal() const { return this->total_ != nullptr;};
    void deleteTotal() { this->total_ = nullptr;};
    inline int64_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0L) };
    inline ListWorkspaceAddonReleasesResponseBody& setTotal(int64_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


  protected:
    // The pagination token for the next page. An empty value indicates that no more pages are available. The example shows only the format. Do not construct the value.
    shared_ptr<string> nextToken_ {};
    // The add-on releases on the current page. To query the next page, use the nextToken value in the response.
    shared_ptr<vector<ListWorkspaceAddonReleasesResponseBody::Releases>> releases_ {};
    // The unique identifier of the request, which is used to locate server-side requests and troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // The total number of releases that meet the query conditions, including those on subsequent pages that have not been returned.
    shared_ptr<int64_t> total_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
