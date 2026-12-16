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
      DARABONBA_PTR_TO_JSON(SourceSubPath, sourceSubPath_);
    };
    friend void from_json(const Darabonba::Json& j, PaiDashboardImportMountInput& obj) { 
      DARABONBA_PTR_FROM_JSON(DataSourceId, dataSourceId_);
      DARABONBA_PTR_FROM_JSON(DataSourceVersion, dataSourceVersion_);
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(SourceSubPath, sourceSubPath_);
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
        && this->dataSourceVersion_ == nullptr && this->id_ == nullptr && this->sourceSubPath_ == nullptr; };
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


    // sourceSubPath Field Functions 
    bool hasSourceSubPath() const { return this->sourceSubPath_ != nullptr;};
    void deleteSourceSubPath() { this->sourceSubPath_ = nullptr;};
    inline string getSourceSubPath() const { DARABONBA_PTR_GET_DEFAULT(sourceSubPath_, "") };
    inline PaiDashboardImportMountInput& setSourceSubPath(string sourceSubPath) { DARABONBA_PTR_SET_VALUE(sourceSubPath_, sourceSubPath) };


  protected:
    // The dataset ID of the current workspace.
    // 
    // This parameter is required.
    shared_ptr<string> dataSourceId_ {};
    // The dataset version.
    shared_ptr<string> dataSourceVersion_ {};
    // A 12-character lowercase hexadecimal string. It can be omitted. Use a new identifier when changing the dataset, version, or subdirectory.
    shared_ptr<string> id_ {};
    // If omitted, the entire dataset directory is mounted.
    shared_ptr<string> sourceSubPath_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
