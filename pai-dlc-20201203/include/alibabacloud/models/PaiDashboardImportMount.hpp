// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PAIDASHBOARDIMPORTMOUNT_HPP_
#define ALIBABACLOUD_MODELS_PAIDASHBOARDIMPORTMOUNT_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class PaiDashboardImportMount : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PaiDashboardImportMount& obj) { 
      DARABONBA_PTR_TO_JSON(DataSourceId, dataSourceId_);
      DARABONBA_PTR_TO_JSON(DataSourceType, dataSourceType_);
      DARABONBA_PTR_TO_JSON(DataSourceVersion, dataSourceVersion_);
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(MountPath, mountPath_);
      DARABONBA_PTR_TO_JSON(RoleArn, roleArn_);
      DARABONBA_PTR_TO_JSON(SourceSubPath, sourceSubPath_);
      DARABONBA_PTR_TO_JSON(Uri, uri_);
    };
    friend void from_json(const Darabonba::Json& j, PaiDashboardImportMount& obj) { 
      DARABONBA_PTR_FROM_JSON(DataSourceId, dataSourceId_);
      DARABONBA_PTR_FROM_JSON(DataSourceType, dataSourceType_);
      DARABONBA_PTR_FROM_JSON(DataSourceVersion, dataSourceVersion_);
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(MountPath, mountPath_);
      DARABONBA_PTR_FROM_JSON(RoleArn, roleArn_);
      DARABONBA_PTR_FROM_JSON(SourceSubPath, sourceSubPath_);
      DARABONBA_PTR_FROM_JSON(Uri, uri_);
    };
    PaiDashboardImportMount() = default ;
    PaiDashboardImportMount(const PaiDashboardImportMount &) = default ;
    PaiDashboardImportMount(PaiDashboardImportMount &&) = default ;
    PaiDashboardImportMount(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PaiDashboardImportMount() = default ;
    PaiDashboardImportMount& operator=(const PaiDashboardImportMount &) = default ;
    PaiDashboardImportMount& operator=(PaiDashboardImportMount &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dataSourceId_ == nullptr
        && this->dataSourceType_ == nullptr && this->dataSourceVersion_ == nullptr && this->id_ == nullptr && this->mountPath_ == nullptr && this->roleArn_ == nullptr
        && this->sourceSubPath_ == nullptr && this->uri_ == nullptr; };
    // dataSourceId Field Functions 
    bool hasDataSourceId() const { return this->dataSourceId_ != nullptr;};
    void deleteDataSourceId() { this->dataSourceId_ = nullptr;};
    inline string getDataSourceId() const { DARABONBA_PTR_GET_DEFAULT(dataSourceId_, "") };
    inline PaiDashboardImportMount& setDataSourceId(string dataSourceId) { DARABONBA_PTR_SET_VALUE(dataSourceId_, dataSourceId) };


    // dataSourceType Field Functions 
    bool hasDataSourceType() const { return this->dataSourceType_ != nullptr;};
    void deleteDataSourceType() { this->dataSourceType_ = nullptr;};
    inline string getDataSourceType() const { DARABONBA_PTR_GET_DEFAULT(dataSourceType_, "") };
    inline PaiDashboardImportMount& setDataSourceType(string dataSourceType) { DARABONBA_PTR_SET_VALUE(dataSourceType_, dataSourceType) };


    // dataSourceVersion Field Functions 
    bool hasDataSourceVersion() const { return this->dataSourceVersion_ != nullptr;};
    void deleteDataSourceVersion() { this->dataSourceVersion_ = nullptr;};
    inline string getDataSourceVersion() const { DARABONBA_PTR_GET_DEFAULT(dataSourceVersion_, "") };
    inline PaiDashboardImportMount& setDataSourceVersion(string dataSourceVersion) { DARABONBA_PTR_SET_VALUE(dataSourceVersion_, dataSourceVersion) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline PaiDashboardImportMount& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // mountPath Field Functions 
    bool hasMountPath() const { return this->mountPath_ != nullptr;};
    void deleteMountPath() { this->mountPath_ = nullptr;};
    inline string getMountPath() const { DARABONBA_PTR_GET_DEFAULT(mountPath_, "") };
    inline PaiDashboardImportMount& setMountPath(string mountPath) { DARABONBA_PTR_SET_VALUE(mountPath_, mountPath) };


    // roleArn Field Functions 
    bool hasRoleArn() const { return this->roleArn_ != nullptr;};
    void deleteRoleArn() { this->roleArn_ = nullptr;};
    inline string getRoleArn() const { DARABONBA_PTR_GET_DEFAULT(roleArn_, "") };
    inline PaiDashboardImportMount& setRoleArn(string roleArn) { DARABONBA_PTR_SET_VALUE(roleArn_, roleArn) };


    // sourceSubPath Field Functions 
    bool hasSourceSubPath() const { return this->sourceSubPath_ != nullptr;};
    void deleteSourceSubPath() { this->sourceSubPath_ = nullptr;};
    inline string getSourceSubPath() const { DARABONBA_PTR_GET_DEFAULT(sourceSubPath_, "") };
    inline PaiDashboardImportMount& setSourceSubPath(string sourceSubPath) { DARABONBA_PTR_SET_VALUE(sourceSubPath_, sourceSubPath) };


    // uri Field Functions 
    bool hasUri() const { return this->uri_ != nullptr;};
    void deleteUri() { this->uri_ = nullptr;};
    inline string getUri() const { DARABONBA_PTR_GET_DEFAULT(uri_, "") };
    inline PaiDashboardImportMount& setUri(string uri) { DARABONBA_PTR_SET_VALUE(uri_, uri) };


  protected:
    // The dataset ID of the current workspace.
    shared_ptr<string> dataSourceId_ {};
    // The storage type.
    shared_ptr<string> dataSourceType_ {};
    // The dataset version.
    shared_ptr<string> dataSourceVersion_ {};
    // The container mount identifier.
    shared_ptr<string> id_ {};
    // The read-only container path assigned by the platform.
    shared_ptr<string> mountPath_ {};
    // The RAM role ARN used for OSS mounting.
    shared_ptr<string> roleArn_ {};
    // The subdirectory relative to the dataset root directory.
    shared_ptr<string> sourceSubPath_ {};
    // The direct mount URI of the read-only import directory.
    shared_ptr<string> uri_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
