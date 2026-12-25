// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PAIDASHBOARDIMPORTMOUNTINPUT_HPP_
#define ALIBABACLOUD_MODELS_PAIDASHBOARDIMPORTMOUNTINPUT_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class PaiDashboardImportMountInput : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PaiDashboardImportMountInput& obj) { 
      DARABONBA_PTR_TO_JSON(DataSourceId, dataSourceId_);
      DARABONBA_PTR_TO_JSON(DataSourceVersion, dataSourceVersion_);
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(RoleArn, roleArn_);
      DARABONBA_PTR_TO_JSON(SourceSubPath, sourceSubPath_);
      DARABONBA_PTR_TO_JSON(Uri, uri_);
    };
    friend void from_json(const Darabonba::Json& j, PaiDashboardImportMountInput& obj) { 
      DARABONBA_PTR_FROM_JSON(DataSourceId, dataSourceId_);
      DARABONBA_PTR_FROM_JSON(DataSourceVersion, dataSourceVersion_);
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(RoleArn, roleArn_);
      DARABONBA_PTR_FROM_JSON(SourceSubPath, sourceSubPath_);
      DARABONBA_PTR_FROM_JSON(Uri, uri_);
    };
    PaiDashboardImportMountInput() = default ;
    PaiDashboardImportMountInput(const PaiDashboardImportMountInput &) = default ;
    PaiDashboardImportMountInput(PaiDashboardImportMountInput &&) = default ;
    PaiDashboardImportMountInput(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PaiDashboardImportMountInput() = default ;
    PaiDashboardImportMountInput& operator=(const PaiDashboardImportMountInput &) = default ;
    PaiDashboardImportMountInput& operator=(PaiDashboardImportMountInput &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dataSourceId_ == nullptr
        && this->dataSourceVersion_ == nullptr && this->id_ == nullptr && this->roleArn_ == nullptr && this->sourceSubPath_ == nullptr && this->uri_ == nullptr; };
    // dataSourceId Field Functions 
    bool hasDataSourceId() const { return this->dataSourceId_ != nullptr;};
    void deleteDataSourceId() { this->dataSourceId_ = nullptr;};
    inline string getDataSourceId() const { DARABONBA_PTR_GET_DEFAULT(dataSourceId_, "") };
    inline PaiDashboardImportMountInput& setDataSourceId(string dataSourceId) { DARABONBA_PTR_SET_VALUE(dataSourceId_, dataSourceId) };


    // dataSourceVersion Field Functions 
    bool hasDataSourceVersion() const { return this->dataSourceVersion_ != nullptr;};
    void deleteDataSourceVersion() { this->dataSourceVersion_ = nullptr;};
    inline string getDataSourceVersion() const { DARABONBA_PTR_GET_DEFAULT(dataSourceVersion_, "") };
    inline PaiDashboardImportMountInput& setDataSourceVersion(string dataSourceVersion) { DARABONBA_PTR_SET_VALUE(dataSourceVersion_, dataSourceVersion) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline PaiDashboardImportMountInput& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // roleArn Field Functions 
    bool hasRoleArn() const { return this->roleArn_ != nullptr;};
    void deleteRoleArn() { this->roleArn_ = nullptr;};
    inline string getRoleArn() const { DARABONBA_PTR_GET_DEFAULT(roleArn_, "") };
    inline PaiDashboardImportMountInput& setRoleArn(string roleArn) { DARABONBA_PTR_SET_VALUE(roleArn_, roleArn) };


    // sourceSubPath Field Functions 
    bool hasSourceSubPath() const { return this->sourceSubPath_ != nullptr;};
    void deleteSourceSubPath() { this->sourceSubPath_ = nullptr;};
    inline string getSourceSubPath() const { DARABONBA_PTR_GET_DEFAULT(sourceSubPath_, "") };
    inline PaiDashboardImportMountInput& setSourceSubPath(string sourceSubPath) { DARABONBA_PTR_SET_VALUE(sourceSubPath_, sourceSubPath) };


    // uri Field Functions 
    bool hasUri() const { return this->uri_ != nullptr;};
    void deleteUri() { this->uri_ = nullptr;};
    inline string getUri() const { DARABONBA_PTR_GET_DEFAULT(uri_, "") };
    inline PaiDashboardImportMountInput& setUri(string uri) { DARABONBA_PTR_SET_VALUE(uri_, uri) };


  protected:
    // 与 Uri 二选一。
    shared_ptr<string> dataSourceId_ {};
    // 仅适用于 DataSourceId。
    shared_ptr<string> dataSourceVersion_ {};
    // 12 位小写十六进制字符串。可省略，更换来源、版本、子目录或角色时使用新标识。
    shared_ptr<string> id_ {};
    // 仅适用于 OSS 数据集 ID 或 oss:// 直挂地址。请指定同一账号下已授权的角色。工作空间策略要求指定角色时必填。
    shared_ptr<string> roleArn_ {};
    // 仅适用于 DataSourceId。省略时挂载整个数据集目录。
    shared_ptr<string> sourceSubPath_ {};
    // 与 DataSourceId 二选一。支持 nas://、oss://、cpfs:// 和 bmcpfs://。将目录写在 URI 中，勿包含密钥、签名或查询参数。
    shared_ptr<string> uri_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
