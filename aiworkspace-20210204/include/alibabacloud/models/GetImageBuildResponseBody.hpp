// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETIMAGEBUILDRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETIMAGEBUILDRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AIWorkSpace20210204
{
namespace Models
{
  class GetImageBuildResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetImageBuildResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Accessibility, accessibility_);
      DARABONBA_PTR_TO_JSON(BuildConfig, buildConfig_);
      DARABONBA_PTR_TO_JSON(Creator, creator_);
      DARABONBA_PTR_TO_JSON(GmtCreateTime, gmtCreateTime_);
      DARABONBA_PTR_TO_JSON(GmtModifiedTime, gmtModifiedTime_);
      DARABONBA_PTR_TO_JSON(Image, image_);
      DARABONBA_PTR_TO_JSON(ImageBuildId, imageBuildId_);
      DARABONBA_PTR_TO_JSON(ImageBuildJobId, imageBuildJobId_);
      DARABONBA_PTR_TO_JSON(ImageBuildJobName, imageBuildJobName_);
      DARABONBA_ANY_TO_JSON(ImageBuildJobTags, imageBuildJobTags_);
      DARABONBA_PTR_TO_JSON(ImageId, imageId_);
      DARABONBA_PTR_TO_JSON(OverwriteImageTag, overwriteImageTag_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Resource, resource_);
      DARABONBA_PTR_TO_JSON(TargetRegistry, targetRegistry_);
      DARABONBA_PTR_TO_JSON(UserVpc, userVpc_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, GetImageBuildResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Accessibility, accessibility_);
      DARABONBA_PTR_FROM_JSON(BuildConfig, buildConfig_);
      DARABONBA_PTR_FROM_JSON(Creator, creator_);
      DARABONBA_PTR_FROM_JSON(GmtCreateTime, gmtCreateTime_);
      DARABONBA_PTR_FROM_JSON(GmtModifiedTime, gmtModifiedTime_);
      DARABONBA_PTR_FROM_JSON(Image, image_);
      DARABONBA_PTR_FROM_JSON(ImageBuildId, imageBuildId_);
      DARABONBA_PTR_FROM_JSON(ImageBuildJobId, imageBuildJobId_);
      DARABONBA_PTR_FROM_JSON(ImageBuildJobName, imageBuildJobName_);
      DARABONBA_ANY_FROM_JSON(ImageBuildJobTags, imageBuildJobTags_);
      DARABONBA_PTR_FROM_JSON(ImageId, imageId_);
      DARABONBA_PTR_FROM_JSON(OverwriteImageTag, overwriteImageTag_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Resource, resource_);
      DARABONBA_PTR_FROM_JSON(TargetRegistry, targetRegistry_);
      DARABONBA_PTR_FROM_JSON(UserVpc, userVpc_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    GetImageBuildResponseBody() = default ;
    GetImageBuildResponseBody(const GetImageBuildResponseBody &) = default ;
    GetImageBuildResponseBody(GetImageBuildResponseBody &&) = default ;
    GetImageBuildResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetImageBuildResponseBody() = default ;
    GetImageBuildResponseBody& operator=(const GetImageBuildResponseBody &) = default ;
    GetImageBuildResponseBody& operator=(GetImageBuildResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class UserVpc : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const UserVpc& obj) { 
        DARABONBA_PTR_TO_JSON(DefaultRoute, defaultRoute_);
        DARABONBA_PTR_TO_JSON(ExtendedCidrs, extendedCidrs_);
        DARABONBA_PTR_TO_JSON(SecurityGroupId, securityGroupId_);
        DARABONBA_PTR_TO_JSON(SwitchId, switchId_);
        DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
      };
      friend void from_json(const Darabonba::Json& j, UserVpc& obj) { 
        DARABONBA_PTR_FROM_JSON(DefaultRoute, defaultRoute_);
        DARABONBA_PTR_FROM_JSON(ExtendedCidrs, extendedCidrs_);
        DARABONBA_PTR_FROM_JSON(SecurityGroupId, securityGroupId_);
        DARABONBA_PTR_FROM_JSON(SwitchId, switchId_);
        DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
      };
      UserVpc() = default ;
      UserVpc(const UserVpc &) = default ;
      UserVpc(UserVpc &&) = default ;
      UserVpc(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~UserVpc() = default ;
      UserVpc& operator=(const UserVpc &) = default ;
      UserVpc& operator=(UserVpc &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->defaultRoute_ == nullptr
        && this->extendedCidrs_ == nullptr && this->securityGroupId_ == nullptr && this->switchId_ == nullptr && this->vpcId_ == nullptr; };
      // defaultRoute Field Functions 
      bool hasDefaultRoute() const { return this->defaultRoute_ != nullptr;};
      void deleteDefaultRoute() { this->defaultRoute_ = nullptr;};
      inline string getDefaultRoute() const { DARABONBA_PTR_GET_DEFAULT(defaultRoute_, "") };
      inline UserVpc& setDefaultRoute(string defaultRoute) { DARABONBA_PTR_SET_VALUE(defaultRoute_, defaultRoute) };


      // extendedCidrs Field Functions 
      bool hasExtendedCidrs() const { return this->extendedCidrs_ != nullptr;};
      void deleteExtendedCidrs() { this->extendedCidrs_ = nullptr;};
      inline const vector<string> & getExtendedCidrs() const { DARABONBA_PTR_GET_CONST(extendedCidrs_, vector<string>) };
      inline vector<string> getExtendedCidrs() { DARABONBA_PTR_GET(extendedCidrs_, vector<string>) };
      inline UserVpc& setExtendedCidrs(const vector<string> & extendedCidrs) { DARABONBA_PTR_SET_VALUE(extendedCidrs_, extendedCidrs) };
      inline UserVpc& setExtendedCidrs(vector<string> && extendedCidrs) { DARABONBA_PTR_SET_RVALUE(extendedCidrs_, extendedCidrs) };


      // securityGroupId Field Functions 
      bool hasSecurityGroupId() const { return this->securityGroupId_ != nullptr;};
      void deleteSecurityGroupId() { this->securityGroupId_ = nullptr;};
      inline string getSecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(securityGroupId_, "") };
      inline UserVpc& setSecurityGroupId(string securityGroupId) { DARABONBA_PTR_SET_VALUE(securityGroupId_, securityGroupId) };


      // switchId Field Functions 
      bool hasSwitchId() const { return this->switchId_ != nullptr;};
      void deleteSwitchId() { this->switchId_ = nullptr;};
      inline string getSwitchId() const { DARABONBA_PTR_GET_DEFAULT(switchId_, "") };
      inline UserVpc& setSwitchId(string switchId) { DARABONBA_PTR_SET_VALUE(switchId_, switchId) };


      // vpcId Field Functions 
      bool hasVpcId() const { return this->vpcId_ != nullptr;};
      void deleteVpcId() { this->vpcId_ = nullptr;};
      inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
      inline UserVpc& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


    protected:
      // The default route network interface egress.
      shared_ptr<string> defaultRoute_ {};
      // The extended CIDR blocks.
      shared_ptr<vector<string>> extendedCidrs_ {};
      // The security group ID.
      shared_ptr<string> securityGroupId_ {};
      // The vSwitch ID.
      shared_ptr<string> switchId_ {};
      // The VPC ID.
      shared_ptr<string> vpcId_ {};
    };

    class TargetRegistry : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TargetRegistry& obj) { 
        DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, TargetRegistry& obj) { 
        DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
      };
      TargetRegistry() = default ;
      TargetRegistry(const TargetRegistry &) = default ;
      TargetRegistry(TargetRegistry &&) = default ;
      TargetRegistry(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TargetRegistry() = default ;
      TargetRegistry& operator=(const TargetRegistry &) = default ;
      TargetRegistry& operator=(TargetRegistry &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->instanceId_ == nullptr
        && this->type_ == nullptr; };
      // instanceId Field Functions 
      bool hasInstanceId() const { return this->instanceId_ != nullptr;};
      void deleteInstanceId() { this->instanceId_ = nullptr;};
      inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
      inline TargetRegistry& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline TargetRegistry& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The ID of the Container Registry (ACR) Enterprise instance that stores the build output.
      shared_ptr<string> instanceId_ {};
      // The type of the target image service. A value of AcrEnterprise indicates Container Registry (ACR) Enterprise Edition.
      shared_ptr<string> type_ {};
    };

    class Resource : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Resource& obj) { 
        DARABONBA_PTR_TO_JSON(EcsSpec, ecsSpec_);
        DARABONBA_PTR_TO_JSON(ResourceConfig, resourceConfig_);
        DARABONBA_PTR_TO_JSON(ResourceId, resourceId_);
        DARABONBA_PTR_TO_JSON(ResourceType, resourceType_);
      };
      friend void from_json(const Darabonba::Json& j, Resource& obj) { 
        DARABONBA_PTR_FROM_JSON(EcsSpec, ecsSpec_);
        DARABONBA_PTR_FROM_JSON(ResourceConfig, resourceConfig_);
        DARABONBA_PTR_FROM_JSON(ResourceId, resourceId_);
        DARABONBA_PTR_FROM_JSON(ResourceType, resourceType_);
      };
      Resource() = default ;
      Resource(const Resource &) = default ;
      Resource(Resource &&) = default ;
      Resource(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Resource() = default ;
      Resource& operator=(const Resource &) = default ;
      Resource& operator=(Resource &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ResourceConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ResourceConfig& obj) { 
          DARABONBA_PTR_TO_JSON(CPU, CPU_);
          DARABONBA_PTR_TO_JSON(Memory, memory_);
        };
        friend void from_json(const Darabonba::Json& j, ResourceConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(CPU, CPU_);
          DARABONBA_PTR_FROM_JSON(Memory, memory_);
        };
        ResourceConfig() = default ;
        ResourceConfig(const ResourceConfig &) = default ;
        ResourceConfig(ResourceConfig &&) = default ;
        ResourceConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ResourceConfig() = default ;
        ResourceConfig& operator=(const ResourceConfig &) = default ;
        ResourceConfig& operator=(ResourceConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->CPU_ == nullptr
        && this->memory_ == nullptr; };
        // CPU Field Functions 
        bool hasCPU() const { return this->CPU_ != nullptr;};
        void deleteCPU() { this->CPU_ = nullptr;};
        inline string getCPU() const { DARABONBA_PTR_GET_DEFAULT(CPU_, "") };
        inline ResourceConfig& setCPU(string CPU) { DARABONBA_PTR_SET_VALUE(CPU_, CPU) };


        // memory Field Functions 
        bool hasMemory() const { return this->memory_ != nullptr;};
        void deleteMemory() { this->memory_ = nullptr;};
        inline string getMemory() const { DARABONBA_PTR_GET_DEFAULT(memory_, "") };
        inline ResourceConfig& setMemory(string memory) { DARABONBA_PTR_SET_VALUE(memory_, memory) };


      protected:
        // The number of CPU cores used by the image build task. For example, 4 indicates 4 cores.
        shared_ptr<string> CPU_ {};
        // The memory capacity used by the image build task. For example, 8Gi indicates 8 GiB.
        shared_ptr<string> memory_ {};
      };

      virtual bool empty() const override { return this->ecsSpec_ == nullptr
        && this->resourceConfig_ == nullptr && this->resourceId_ == nullptr && this->resourceType_ == nullptr; };
      // ecsSpec Field Functions 
      bool hasEcsSpec() const { return this->ecsSpec_ != nullptr;};
      void deleteEcsSpec() { this->ecsSpec_ = nullptr;};
      inline string getEcsSpec() const { DARABONBA_PTR_GET_DEFAULT(ecsSpec_, "") };
      inline Resource& setEcsSpec(string ecsSpec) { DARABONBA_PTR_SET_VALUE(ecsSpec_, ecsSpec) };


      // resourceConfig Field Functions 
      bool hasResourceConfig() const { return this->resourceConfig_ != nullptr;};
      void deleteResourceConfig() { this->resourceConfig_ = nullptr;};
      inline const Resource::ResourceConfig & getResourceConfig() const { DARABONBA_PTR_GET_CONST(resourceConfig_, Resource::ResourceConfig) };
      inline Resource::ResourceConfig getResourceConfig() { DARABONBA_PTR_GET(resourceConfig_, Resource::ResourceConfig) };
      inline Resource& setResourceConfig(const Resource::ResourceConfig & resourceConfig) { DARABONBA_PTR_SET_VALUE(resourceConfig_, resourceConfig) };
      inline Resource& setResourceConfig(Resource::ResourceConfig && resourceConfig) { DARABONBA_PTR_SET_RVALUE(resourceConfig_, resourceConfig) };


      // resourceId Field Functions 
      bool hasResourceId() const { return this->resourceId_ != nullptr;};
      void deleteResourceId() { this->resourceId_ = nullptr;};
      inline string getResourceId() const { DARABONBA_PTR_GET_DEFAULT(resourceId_, "") };
      inline Resource& setResourceId(string resourceId) { DARABONBA_PTR_SET_VALUE(resourceId_, resourceId) };


      // resourceType Field Functions 
      bool hasResourceType() const { return this->resourceType_ != nullptr;};
      void deleteResourceType() { this->resourceType_ = nullptr;};
      inline string getResourceType() const { DARABONBA_PTR_GET_DEFAULT(resourceType_, "") };
      inline Resource& setResourceType(string resourceType) { DARABONBA_PTR_SET_VALUE(resourceType_, resourceType) };


    protected:
      // The pay-as-you-go resource specification. You do not need to specify this parameter when you use subscription resources.
      shared_ptr<string> ecsSpec_ {};
      // The resource configuration. You do not need to specify this parameter when you use pay-as-you-go resources.
      shared_ptr<Resource::ResourceConfig> resourceConfig_ {};
      // The resource quota ID.
      shared_ptr<string> resourceId_ {};
      // The resource type. Example: Lingjun.
      shared_ptr<string> resourceType_ {};
    };

    class Image : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Image& obj) { 
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(Labels, labels_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Uri, uri_);
      };
      friend void from_json(const Darabonba::Json& j, Image& obj) { 
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(Labels, labels_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Uri, uri_);
      };
      Image() = default ;
      Image(const Image &) = default ;
      Image(Image &&) = default ;
      Image(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Image() = default ;
      Image& operator=(const Image &) = default ;
      Image& operator=(Image &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Labels : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Labels& obj) { 
          DARABONBA_PTR_TO_JSON(Key, key_);
          DARABONBA_PTR_TO_JSON(Value, value_);
        };
        friend void from_json(const Darabonba::Json& j, Labels& obj) { 
          DARABONBA_PTR_FROM_JSON(Key, key_);
          DARABONBA_PTR_FROM_JSON(Value, value_);
        };
        Labels() = default ;
        Labels(const Labels &) = default ;
        Labels(Labels &&) = default ;
        Labels(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Labels() = default ;
        Labels& operator=(const Labels &) = default ;
        Labels& operator=(Labels &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->key_ == nullptr
        && this->value_ == nullptr; };
        // key Field Functions 
        bool hasKey() const { return this->key_ != nullptr;};
        void deleteKey() { this->key_ = nullptr;};
        inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
        inline Labels& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


        // value Field Functions 
        bool hasValue() const { return this->value_ != nullptr;};
        void deleteValue() { this->value_ = nullptr;};
        inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
        inline Labels& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


      protected:
        // The key of the image label, which identifies the name of the label.
        shared_ptr<string> key_ {};
        // The value of the image label, which corresponds to the key in the same label.
        shared_ptr<string> value_ {};
      };

      virtual bool empty() const override { return this->description_ == nullptr
        && this->labels_ == nullptr && this->name_ == nullptr && this->uri_ == nullptr; };
      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Image& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // labels Field Functions 
      bool hasLabels() const { return this->labels_ != nullptr;};
      void deleteLabels() { this->labels_ = nullptr;};
      inline const vector<Image::Labels> & getLabels() const { DARABONBA_PTR_GET_CONST(labels_, vector<Image::Labels>) };
      inline vector<Image::Labels> getLabels() { DARABONBA_PTR_GET(labels_, vector<Image::Labels>) };
      inline Image& setLabels(const vector<Image::Labels> & labels) { DARABONBA_PTR_SET_VALUE(labels_, labels) };
      inline Image& setLabels(vector<Image::Labels> && labels) { DARABONBA_PTR_SET_RVALUE(labels_, labels) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Image& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // uri Field Functions 
      bool hasUri() const { return this->uri_ != nullptr;};
      void deleteUri() { this->uri_ = nullptr;};
      inline string getUri() const { DARABONBA_PTR_GET_DEFAULT(uri_, "") };
      inline Image& setUri(string uri) { DARABONBA_PTR_SET_VALUE(uri_, uri) };


    protected:
      // The description of the generated image in the workspace.
      shared_ptr<string> description_ {};
      // The list of labels used to tag the image in the workspace. Each label consists of a key and a value.
      shared_ptr<vector<Image::Labels>> labels_ {};
      // The display name of the generated image in the workspace.
      shared_ptr<string> name_ {};
      // The full URI of the generated image in the target repository, including the repository domain name, namespace, repository name, and image version label (tag).
      shared_ptr<string> uri_ {};
    };

    class BuildConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const BuildConfig& obj) { 
        DARABONBA_PTR_TO_JSON(BuildType, buildType_);
        DARABONBA_PTR_TO_JSON(DataSources, dataSources_);
        DARABONBA_PTR_TO_JSON(Dockerfile, dockerfile_);
        DARABONBA_PTR_TO_JSON(DockerfilePath, dockerfilePath_);
      };
      friend void from_json(const Darabonba::Json& j, BuildConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(BuildType, buildType_);
        DARABONBA_PTR_FROM_JSON(DataSources, dataSources_);
        DARABONBA_PTR_FROM_JSON(Dockerfile, dockerfile_);
        DARABONBA_PTR_FROM_JSON(DockerfilePath, dockerfilePath_);
      };
      BuildConfig() = default ;
      BuildConfig(const BuildConfig &) = default ;
      BuildConfig(BuildConfig &&) = default ;
      BuildConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~BuildConfig() = default ;
      BuildConfig& operator=(const BuildConfig &) = default ;
      BuildConfig& operator=(BuildConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class DataSources : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DataSources& obj) { 
          DARABONBA_PTR_TO_JSON(DataSourceId, dataSourceId_);
          DARABONBA_PTR_TO_JSON(DataSourceVersion, dataSourceVersion_);
          DARABONBA_PTR_TO_JSON(MountAccess, mountAccess_);
          DARABONBA_PTR_TO_JSON(MountPath, mountPath_);
          DARABONBA_PTR_TO_JSON(Options, options_);
          DARABONBA_PTR_TO_JSON(Uri, uri_);
        };
        friend void from_json(const Darabonba::Json& j, DataSources& obj) { 
          DARABONBA_PTR_FROM_JSON(DataSourceId, dataSourceId_);
          DARABONBA_PTR_FROM_JSON(DataSourceVersion, dataSourceVersion_);
          DARABONBA_PTR_FROM_JSON(MountAccess, mountAccess_);
          DARABONBA_PTR_FROM_JSON(MountPath, mountPath_);
          DARABONBA_PTR_FROM_JSON(Options, options_);
          DARABONBA_PTR_FROM_JSON(Uri, uri_);
        };
        DataSources() = default ;
        DataSources(const DataSources &) = default ;
        DataSources(DataSources &&) = default ;
        DataSources(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DataSources() = default ;
        DataSources& operator=(const DataSources &) = default ;
        DataSources& operator=(DataSources &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->dataSourceId_ == nullptr
        && this->dataSourceVersion_ == nullptr && this->mountAccess_ == nullptr && this->mountPath_ == nullptr && this->options_ == nullptr && this->uri_ == nullptr; };
        // dataSourceId Field Functions 
        bool hasDataSourceId() const { return this->dataSourceId_ != nullptr;};
        void deleteDataSourceId() { this->dataSourceId_ = nullptr;};
        inline string getDataSourceId() const { DARABONBA_PTR_GET_DEFAULT(dataSourceId_, "") };
        inline DataSources& setDataSourceId(string dataSourceId) { DARABONBA_PTR_SET_VALUE(dataSourceId_, dataSourceId) };


        // dataSourceVersion Field Functions 
        bool hasDataSourceVersion() const { return this->dataSourceVersion_ != nullptr;};
        void deleteDataSourceVersion() { this->dataSourceVersion_ = nullptr;};
        inline string getDataSourceVersion() const { DARABONBA_PTR_GET_DEFAULT(dataSourceVersion_, "") };
        inline DataSources& setDataSourceVersion(string dataSourceVersion) { DARABONBA_PTR_SET_VALUE(dataSourceVersion_, dataSourceVersion) };


        // mountAccess Field Functions 
        bool hasMountAccess() const { return this->mountAccess_ != nullptr;};
        void deleteMountAccess() { this->mountAccess_ = nullptr;};
        inline string getMountAccess() const { DARABONBA_PTR_GET_DEFAULT(mountAccess_, "") };
        inline DataSources& setMountAccess(string mountAccess) { DARABONBA_PTR_SET_VALUE(mountAccess_, mountAccess) };


        // mountPath Field Functions 
        bool hasMountPath() const { return this->mountPath_ != nullptr;};
        void deleteMountPath() { this->mountPath_ = nullptr;};
        inline string getMountPath() const { DARABONBA_PTR_GET_DEFAULT(mountPath_, "") };
        inline DataSources& setMountPath(string mountPath) { DARABONBA_PTR_SET_VALUE(mountPath_, mountPath) };


        // options Field Functions 
        bool hasOptions() const { return this->options_ != nullptr;};
        void deleteOptions() { this->options_ = nullptr;};
        inline string getOptions() const { DARABONBA_PTR_GET_DEFAULT(options_, "") };
        inline DataSources& setOptions(string options) { DARABONBA_PTR_SET_VALUE(options_, options) };


        // uri Field Functions 
        bool hasUri() const { return this->uri_ != nullptr;};
        void deleteUri() { this->uri_ = nullptr;};
        inline string getUri() const { DARABONBA_PTR_GET_DEFAULT(uri_, "") };
        inline DataSources& setUri(string uri) { DARABONBA_PTR_SET_VALUE(uri_, uri) };


      protected:
        // The ID of the dataset in the workspace.
        shared_ptr<string> dataSourceId_ {};
        // The version of the dataset. If you specify this parameter, you must also specify DataSourceId.
        shared_ptr<string> dataSourceVersion_ {};
        // The read and write permissions for the mounted contextual build content.
        shared_ptr<string> mountAccess_ {};
        // The mount path.
        shared_ptr<string> mountPath_ {};
        // The custom dataset mount property. Currently, only OSS is supported.
        shared_ptr<string> options_ {};
        // The storage path, including the endpoint. This parameter is mutually exclusive with DataSourceId.
        shared_ptr<string> uri_ {};
      };

      virtual bool empty() const override { return this->buildType_ == nullptr
        && this->dataSources_ == nullptr && this->dockerfile_ == nullptr && this->dockerfilePath_ == nullptr; };
      // buildType Field Functions 
      bool hasBuildType() const { return this->buildType_ != nullptr;};
      void deleteBuildType() { this->buildType_ = nullptr;};
      inline string getBuildType() const { DARABONBA_PTR_GET_DEFAULT(buildType_, "") };
      inline BuildConfig& setBuildType(string buildType) { DARABONBA_PTR_SET_VALUE(buildType_, buildType) };


      // dataSources Field Functions 
      bool hasDataSources() const { return this->dataSources_ != nullptr;};
      void deleteDataSources() { this->dataSources_ = nullptr;};
      inline const vector<BuildConfig::DataSources> & getDataSources() const { DARABONBA_PTR_GET_CONST(dataSources_, vector<BuildConfig::DataSources>) };
      inline vector<BuildConfig::DataSources> getDataSources() { DARABONBA_PTR_GET(dataSources_, vector<BuildConfig::DataSources>) };
      inline BuildConfig& setDataSources(const vector<BuildConfig::DataSources> & dataSources) { DARABONBA_PTR_SET_VALUE(dataSources_, dataSources) };
      inline BuildConfig& setDataSources(vector<BuildConfig::DataSources> && dataSources) { DARABONBA_PTR_SET_RVALUE(dataSources_, dataSources) };


      // dockerfile Field Functions 
      bool hasDockerfile() const { return this->dockerfile_ != nullptr;};
      void deleteDockerfile() { this->dockerfile_ = nullptr;};
      inline string getDockerfile() const { DARABONBA_PTR_GET_DEFAULT(dockerfile_, "") };
      inline BuildConfig& setDockerfile(string dockerfile) { DARABONBA_PTR_SET_VALUE(dockerfile_, dockerfile) };


      // dockerfilePath Field Functions 
      bool hasDockerfilePath() const { return this->dockerfilePath_ != nullptr;};
      void deleteDockerfilePath() { this->dockerfilePath_ = nullptr;};
      inline string getDockerfilePath() const { DARABONBA_PTR_GET_DEFAULT(dockerfilePath_, "") };
      inline BuildConfig& setDockerfilePath(string dockerfilePath) { DARABONBA_PTR_SET_VALUE(dockerfilePath_, dockerfilePath) };


    protected:
      // The image build method. A value of PackageInstallation indicates that software packages are installed on a specified base image. A value of CustomDockerfile indicates that an image is built by using a custom Dockerfile.
      shared_ptr<string> buildType_ {};
      // The list of data sources.
      shared_ptr<vector<BuildConfig::DataSources>> dataSources_ {};
      // The content of the Dockerfile.
      shared_ptr<string> dockerfile_ {};
      // The path of the Dockerfile, which is a relative path to the mounted context path.
      shared_ptr<string> dockerfilePath_ {};
    };

    virtual bool empty() const override { return this->accessibility_ == nullptr
        && this->buildConfig_ == nullptr && this->creator_ == nullptr && this->gmtCreateTime_ == nullptr && this->gmtModifiedTime_ == nullptr && this->image_ == nullptr
        && this->imageBuildId_ == nullptr && this->imageBuildJobId_ == nullptr && this->imageBuildJobName_ == nullptr && this->imageBuildJobTags_ == nullptr && this->imageId_ == nullptr
        && this->overwriteImageTag_ == nullptr && this->requestId_ == nullptr && this->resource_ == nullptr && this->targetRegistry_ == nullptr && this->userVpc_ == nullptr
        && this->workspaceId_ == nullptr; };
    // accessibility Field Functions 
    bool hasAccessibility() const { return this->accessibility_ != nullptr;};
    void deleteAccessibility() { this->accessibility_ = nullptr;};
    inline string getAccessibility() const { DARABONBA_PTR_GET_DEFAULT(accessibility_, "") };
    inline GetImageBuildResponseBody& setAccessibility(string accessibility) { DARABONBA_PTR_SET_VALUE(accessibility_, accessibility) };


    // buildConfig Field Functions 
    bool hasBuildConfig() const { return this->buildConfig_ != nullptr;};
    void deleteBuildConfig() { this->buildConfig_ = nullptr;};
    inline const GetImageBuildResponseBody::BuildConfig & getBuildConfig() const { DARABONBA_PTR_GET_CONST(buildConfig_, GetImageBuildResponseBody::BuildConfig) };
    inline GetImageBuildResponseBody::BuildConfig getBuildConfig() { DARABONBA_PTR_GET(buildConfig_, GetImageBuildResponseBody::BuildConfig) };
    inline GetImageBuildResponseBody& setBuildConfig(const GetImageBuildResponseBody::BuildConfig & buildConfig) { DARABONBA_PTR_SET_VALUE(buildConfig_, buildConfig) };
    inline GetImageBuildResponseBody& setBuildConfig(GetImageBuildResponseBody::BuildConfig && buildConfig) { DARABONBA_PTR_SET_RVALUE(buildConfig_, buildConfig) };


    // creator Field Functions 
    bool hasCreator() const { return this->creator_ != nullptr;};
    void deleteCreator() { this->creator_ = nullptr;};
    inline string getCreator() const { DARABONBA_PTR_GET_DEFAULT(creator_, "") };
    inline GetImageBuildResponseBody& setCreator(string creator) { DARABONBA_PTR_SET_VALUE(creator_, creator) };


    // gmtCreateTime Field Functions 
    bool hasGmtCreateTime() const { return this->gmtCreateTime_ != nullptr;};
    void deleteGmtCreateTime() { this->gmtCreateTime_ = nullptr;};
    inline string getGmtCreateTime() const { DARABONBA_PTR_GET_DEFAULT(gmtCreateTime_, "") };
    inline GetImageBuildResponseBody& setGmtCreateTime(string gmtCreateTime) { DARABONBA_PTR_SET_VALUE(gmtCreateTime_, gmtCreateTime) };


    // gmtModifiedTime Field Functions 
    bool hasGmtModifiedTime() const { return this->gmtModifiedTime_ != nullptr;};
    void deleteGmtModifiedTime() { this->gmtModifiedTime_ = nullptr;};
    inline string getGmtModifiedTime() const { DARABONBA_PTR_GET_DEFAULT(gmtModifiedTime_, "") };
    inline GetImageBuildResponseBody& setGmtModifiedTime(string gmtModifiedTime) { DARABONBA_PTR_SET_VALUE(gmtModifiedTime_, gmtModifiedTime) };


    // image Field Functions 
    bool hasImage() const { return this->image_ != nullptr;};
    void deleteImage() { this->image_ = nullptr;};
    inline const GetImageBuildResponseBody::Image & getImage() const { DARABONBA_PTR_GET_CONST(image_, GetImageBuildResponseBody::Image) };
    inline GetImageBuildResponseBody::Image getImage() { DARABONBA_PTR_GET(image_, GetImageBuildResponseBody::Image) };
    inline GetImageBuildResponseBody& setImage(const GetImageBuildResponseBody::Image & image) { DARABONBA_PTR_SET_VALUE(image_, image) };
    inline GetImageBuildResponseBody& setImage(GetImageBuildResponseBody::Image && image) { DARABONBA_PTR_SET_RVALUE(image_, image) };


    // imageBuildId Field Functions 
    bool hasImageBuildId() const { return this->imageBuildId_ != nullptr;};
    void deleteImageBuildId() { this->imageBuildId_ = nullptr;};
    inline string getImageBuildId() const { DARABONBA_PTR_GET_DEFAULT(imageBuildId_, "") };
    inline GetImageBuildResponseBody& setImageBuildId(string imageBuildId) { DARABONBA_PTR_SET_VALUE(imageBuildId_, imageBuildId) };


    // imageBuildJobId Field Functions 
    bool hasImageBuildJobId() const { return this->imageBuildJobId_ != nullptr;};
    void deleteImageBuildJobId() { this->imageBuildJobId_ = nullptr;};
    inline string getImageBuildJobId() const { DARABONBA_PTR_GET_DEFAULT(imageBuildJobId_, "") };
    inline GetImageBuildResponseBody& setImageBuildJobId(string imageBuildJobId) { DARABONBA_PTR_SET_VALUE(imageBuildJobId_, imageBuildJobId) };


    // imageBuildJobName Field Functions 
    bool hasImageBuildJobName() const { return this->imageBuildJobName_ != nullptr;};
    void deleteImageBuildJobName() { this->imageBuildJobName_ = nullptr;};
    inline string getImageBuildJobName() const { DARABONBA_PTR_GET_DEFAULT(imageBuildJobName_, "") };
    inline GetImageBuildResponseBody& setImageBuildJobName(string imageBuildJobName) { DARABONBA_PTR_SET_VALUE(imageBuildJobName_, imageBuildJobName) };


    // imageBuildJobTags Field Functions 
    bool hasImageBuildJobTags() const { return this->imageBuildJobTags_ != nullptr;};
    void deleteImageBuildJobTags() { this->imageBuildJobTags_ = nullptr;};
    inline     const Darabonba::Json & getImageBuildJobTags() const { DARABONBA_GET(imageBuildJobTags_) };
    Darabonba::Json & getImageBuildJobTags() { DARABONBA_GET(imageBuildJobTags_) };
    inline GetImageBuildResponseBody& setImageBuildJobTags(const Darabonba::Json & imageBuildJobTags) { DARABONBA_SET_VALUE(imageBuildJobTags_, imageBuildJobTags) };
    inline GetImageBuildResponseBody& setImageBuildJobTags(Darabonba::Json && imageBuildJobTags) { DARABONBA_SET_RVALUE(imageBuildJobTags_, imageBuildJobTags) };


    // imageId Field Functions 
    bool hasImageId() const { return this->imageId_ != nullptr;};
    void deleteImageId() { this->imageId_ = nullptr;};
    inline string getImageId() const { DARABONBA_PTR_GET_DEFAULT(imageId_, "") };
    inline GetImageBuildResponseBody& setImageId(string imageId) { DARABONBA_PTR_SET_VALUE(imageId_, imageId) };


    // overwriteImageTag Field Functions 
    bool hasOverwriteImageTag() const { return this->overwriteImageTag_ != nullptr;};
    void deleteOverwriteImageTag() { this->overwriteImageTag_ = nullptr;};
    inline bool getOverwriteImageTag() const { DARABONBA_PTR_GET_DEFAULT(overwriteImageTag_, false) };
    inline GetImageBuildResponseBody& setOverwriteImageTag(bool overwriteImageTag) { DARABONBA_PTR_SET_VALUE(overwriteImageTag_, overwriteImageTag) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetImageBuildResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // resource Field Functions 
    bool hasResource() const { return this->resource_ != nullptr;};
    void deleteResource() { this->resource_ = nullptr;};
    inline const GetImageBuildResponseBody::Resource & getResource() const { DARABONBA_PTR_GET_CONST(resource_, GetImageBuildResponseBody::Resource) };
    inline GetImageBuildResponseBody::Resource getResource() { DARABONBA_PTR_GET(resource_, GetImageBuildResponseBody::Resource) };
    inline GetImageBuildResponseBody& setResource(const GetImageBuildResponseBody::Resource & resource) { DARABONBA_PTR_SET_VALUE(resource_, resource) };
    inline GetImageBuildResponseBody& setResource(GetImageBuildResponseBody::Resource && resource) { DARABONBA_PTR_SET_RVALUE(resource_, resource) };


    // targetRegistry Field Functions 
    bool hasTargetRegistry() const { return this->targetRegistry_ != nullptr;};
    void deleteTargetRegistry() { this->targetRegistry_ = nullptr;};
    inline const GetImageBuildResponseBody::TargetRegistry & getTargetRegistry() const { DARABONBA_PTR_GET_CONST(targetRegistry_, GetImageBuildResponseBody::TargetRegistry) };
    inline GetImageBuildResponseBody::TargetRegistry getTargetRegistry() { DARABONBA_PTR_GET(targetRegistry_, GetImageBuildResponseBody::TargetRegistry) };
    inline GetImageBuildResponseBody& setTargetRegistry(const GetImageBuildResponseBody::TargetRegistry & targetRegistry) { DARABONBA_PTR_SET_VALUE(targetRegistry_, targetRegistry) };
    inline GetImageBuildResponseBody& setTargetRegistry(GetImageBuildResponseBody::TargetRegistry && targetRegistry) { DARABONBA_PTR_SET_RVALUE(targetRegistry_, targetRegistry) };


    // userVpc Field Functions 
    bool hasUserVpc() const { return this->userVpc_ != nullptr;};
    void deleteUserVpc() { this->userVpc_ = nullptr;};
    inline const GetImageBuildResponseBody::UserVpc & getUserVpc() const { DARABONBA_PTR_GET_CONST(userVpc_, GetImageBuildResponseBody::UserVpc) };
    inline GetImageBuildResponseBody::UserVpc getUserVpc() { DARABONBA_PTR_GET(userVpc_, GetImageBuildResponseBody::UserVpc) };
    inline GetImageBuildResponseBody& setUserVpc(const GetImageBuildResponseBody::UserVpc & userVpc) { DARABONBA_PTR_SET_VALUE(userVpc_, userVpc) };
    inline GetImageBuildResponseBody& setUserVpc(GetImageBuildResponseBody::UserVpc && userVpc) { DARABONBA_PTR_SET_RVALUE(userVpc_, userVpc) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline GetImageBuildResponseBody& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // The visibility of the image build.
    shared_ptr<string> accessibility_ {};
    // The build configuration, which specifies the content of the Dockerfile to be built.
    // BuildType currently supports the following two types:
    //  PackageInstallation: Installs software packages based on a specified image.
    //  CustomDockerfile: Builds an image based on a custom Dockerfile.
    shared_ptr<GetImageBuildResponseBody::BuildConfig> buildConfig_ {};
    // The creator.
    shared_ptr<string> creator_ {};
    // The creation time.
    shared_ptr<string> gmtCreateTime_ {};
    // The time when the image build record was last updated, in ISO 8601 format.
    shared_ptr<string> gmtModifiedTime_ {};
    // The information about the custom image generated by the build, including the image name, description, URI, and labels.
    shared_ptr<GetImageBuildResponseBody::Image> image_ {};
    // The image build ID.
    shared_ptr<string> imageBuildId_ {};
    // The ID of the build task.
    shared_ptr<string> imageBuildJobId_ {};
    // The name of the image build task.
    shared_ptr<string> imageBuildJobName_ {};
    // The user-defined tags for the image build job.
    Darabonba::Json imageBuildJobTags_ {};
    // The ID of the custom image generated by the build job in the PAI workspace.
    shared_ptr<string> imageId_ {};
    // Specifies whether to overwrite the image tag.
    shared_ptr<bool> overwriteImageTag_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The runtime resources for the build task.
    shared_ptr<GetImageBuildResponseBody::Resource> resource_ {};
    // The target image service configuration.
    shared_ptr<GetImageBuildResponseBody::TargetRegistry> targetRegistry_ {};
    // The user VPC information.
    shared_ptr<GetImageBuildResponseBody::UserVpc> userVpc_ {};
    // The workspace ID.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AIWorkSpace20210204
#endif
