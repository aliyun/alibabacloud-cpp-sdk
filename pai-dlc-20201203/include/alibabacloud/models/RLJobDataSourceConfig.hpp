// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RLJOBDATASOURCECONFIG_HPP_
#define ALIBABACLOUD_MODELS_RLJOBDATASOURCECONFIG_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class RLJobDataSourceConfig : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RLJobDataSourceConfig& obj) { 
      DARABONBA_PTR_TO_JSON(AccessPointId, accessPointId_);
      DARABONBA_PTR_TO_JSON(DataSourceId, dataSourceId_);
      DARABONBA_PTR_TO_JSON(DataSourceVersion, dataSourceVersion_);
      DARABONBA_PTR_TO_JSON(EnableCache, enableCache_);
      DARABONBA_PTR_TO_JSON(ModelId, modelId_);
      DARABONBA_PTR_TO_JSON(MountAccess, mountAccess_);
      DARABONBA_PTR_TO_JSON(MountPath, mountPath_);
      DARABONBA_PTR_TO_JSON(Options, options_);
      DARABONBA_PTR_TO_JSON(RoleArn, roleArn_);
      DARABONBA_PTR_TO_JSON(RoleChain, roleChain_);
      DARABONBA_PTR_TO_JSON(Uri, uri_);
    };
    friend void from_json(const Darabonba::Json& j, RLJobDataSourceConfig& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessPointId, accessPointId_);
      DARABONBA_PTR_FROM_JSON(DataSourceId, dataSourceId_);
      DARABONBA_PTR_FROM_JSON(DataSourceVersion, dataSourceVersion_);
      DARABONBA_PTR_FROM_JSON(EnableCache, enableCache_);
      DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
      DARABONBA_PTR_FROM_JSON(MountAccess, mountAccess_);
      DARABONBA_PTR_FROM_JSON(MountPath, mountPath_);
      DARABONBA_PTR_FROM_JSON(Options, options_);
      DARABONBA_PTR_FROM_JSON(RoleArn, roleArn_);
      DARABONBA_PTR_FROM_JSON(RoleChain, roleChain_);
      DARABONBA_PTR_FROM_JSON(Uri, uri_);
    };
    RLJobDataSourceConfig() = default ;
    RLJobDataSourceConfig(const RLJobDataSourceConfig &) = default ;
    RLJobDataSourceConfig(RLJobDataSourceConfig &&) = default ;
    RLJobDataSourceConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RLJobDataSourceConfig() = default ;
    RLJobDataSourceConfig& operator=(const RLJobDataSourceConfig &) = default ;
    RLJobDataSourceConfig& operator=(RLJobDataSourceConfig &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accessPointId_ == nullptr
        && this->dataSourceId_ == nullptr && this->dataSourceVersion_ == nullptr && this->enableCache_ == nullptr && this->modelId_ == nullptr && this->mountAccess_ == nullptr
        && this->mountPath_ == nullptr && this->options_ == nullptr && this->roleArn_ == nullptr && this->roleChain_ == nullptr && this->uri_ == nullptr; };
    // accessPointId Field Functions 
    bool hasAccessPointId() const { return this->accessPointId_ != nullptr;};
    void deleteAccessPointId() { this->accessPointId_ = nullptr;};
    inline string getAccessPointId() const { DARABONBA_PTR_GET_DEFAULT(accessPointId_, "") };
    inline RLJobDataSourceConfig& setAccessPointId(string accessPointId) { DARABONBA_PTR_SET_VALUE(accessPointId_, accessPointId) };


    // dataSourceId Field Functions 
    bool hasDataSourceId() const { return this->dataSourceId_ != nullptr;};
    void deleteDataSourceId() { this->dataSourceId_ = nullptr;};
    inline string getDataSourceId() const { DARABONBA_PTR_GET_DEFAULT(dataSourceId_, "") };
    inline RLJobDataSourceConfig& setDataSourceId(string dataSourceId) { DARABONBA_PTR_SET_VALUE(dataSourceId_, dataSourceId) };


    // dataSourceVersion Field Functions 
    bool hasDataSourceVersion() const { return this->dataSourceVersion_ != nullptr;};
    void deleteDataSourceVersion() { this->dataSourceVersion_ = nullptr;};
    inline string getDataSourceVersion() const { DARABONBA_PTR_GET_DEFAULT(dataSourceVersion_, "") };
    inline RLJobDataSourceConfig& setDataSourceVersion(string dataSourceVersion) { DARABONBA_PTR_SET_VALUE(dataSourceVersion_, dataSourceVersion) };


    // enableCache Field Functions 
    bool hasEnableCache() const { return this->enableCache_ != nullptr;};
    void deleteEnableCache() { this->enableCache_ = nullptr;};
    inline bool getEnableCache() const { DARABONBA_PTR_GET_DEFAULT(enableCache_, false) };
    inline RLJobDataSourceConfig& setEnableCache(bool enableCache) { DARABONBA_PTR_SET_VALUE(enableCache_, enableCache) };


    // modelId Field Functions 
    bool hasModelId() const { return this->modelId_ != nullptr;};
    void deleteModelId() { this->modelId_ = nullptr;};
    inline string getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, "") };
    inline RLJobDataSourceConfig& setModelId(string modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


    // mountAccess Field Functions 
    bool hasMountAccess() const { return this->mountAccess_ != nullptr;};
    void deleteMountAccess() { this->mountAccess_ = nullptr;};
    inline string getMountAccess() const { DARABONBA_PTR_GET_DEFAULT(mountAccess_, "") };
    inline RLJobDataSourceConfig& setMountAccess(string mountAccess) { DARABONBA_PTR_SET_VALUE(mountAccess_, mountAccess) };


    // mountPath Field Functions 
    bool hasMountPath() const { return this->mountPath_ != nullptr;};
    void deleteMountPath() { this->mountPath_ = nullptr;};
    inline string getMountPath() const { DARABONBA_PTR_GET_DEFAULT(mountPath_, "") };
    inline RLJobDataSourceConfig& setMountPath(string mountPath) { DARABONBA_PTR_SET_VALUE(mountPath_, mountPath) };


    // options Field Functions 
    bool hasOptions() const { return this->options_ != nullptr;};
    void deleteOptions() { this->options_ = nullptr;};
    inline string getOptions() const { DARABONBA_PTR_GET_DEFAULT(options_, "") };
    inline RLJobDataSourceConfig& setOptions(string options) { DARABONBA_PTR_SET_VALUE(options_, options) };


    // roleArn Field Functions 
    bool hasRoleArn() const { return this->roleArn_ != nullptr;};
    void deleteRoleArn() { this->roleArn_ = nullptr;};
    inline string getRoleArn() const { DARABONBA_PTR_GET_DEFAULT(roleArn_, "") };
    inline RLJobDataSourceConfig& setRoleArn(string roleArn) { DARABONBA_PTR_SET_VALUE(roleArn_, roleArn) };


    // roleChain Field Functions 
    bool hasRoleChain() const { return this->roleChain_ != nullptr;};
    void deleteRoleChain() { this->roleChain_ = nullptr;};
    inline string getRoleChain() const { DARABONBA_PTR_GET_DEFAULT(roleChain_, "") };
    inline RLJobDataSourceConfig& setRoleChain(string roleChain) { DARABONBA_PTR_SET_VALUE(roleChain_, roleChain) };


    // uri Field Functions 
    bool hasUri() const { return this->uri_ != nullptr;};
    void deleteUri() { this->uri_ = nullptr;};
    inline string getUri() const { DARABONBA_PTR_GET_DEFAULT(uri_, "") };
    inline RLJobDataSourceConfig& setUri(string uri) { DARABONBA_PTR_SET_VALUE(uri_, uri) };


  protected:
    // The AI computing CPFS access point ID.
    shared_ptr<string> accessPointId_ {};
    // The datasource ID. You must specify one of DataSourceId, Uri, or ModelId.
    shared_ptr<string> dataSourceId_ {};
    // The datasource version.
    shared_ptr<string> dataSourceVersion_ {};
    // Specifies whether to enable data caching.
    shared_ptr<bool> enableCache_ {};
    // The ModelGallery model ID to mount. The latest version of the model that you have access to is used. You must specify one of DataSourceId, Uri, or ModelId. Model mounting supports read-only access only.
    shared_ptr<string> modelId_ {};
    // The mount access mode.
    shared_ptr<string> mountAccess_ {};
    // The absolute mount path in the worker container. This parameter is required for RLJob datasources.
    // 
    // This parameter is required.
    shared_ptr<string> mountPath_ {};
    // The extended datasource configuration.
    shared_ptr<string> options_ {};
    // The ARN of the RAM role used to access the datasource.
    shared_ptr<string> roleArn_ {};
    // The JSON string of the role chain used to access the datasource.
    shared_ptr<string> roleChain_ {};
    // The datasource URI. You must specify one of DataSourceId, Uri, or ModelId.
    shared_ptr<string> uri_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
