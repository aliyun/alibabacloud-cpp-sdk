// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATECROSSCLOUDIMPORTPIPELINERUNREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATECROSSCLOUDIMPORTPIPELINERUNREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class CreateCrossCloudImportPipelineRunRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateCrossCloudImportPipelineRunRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(PackageSource, packageSource_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateCrossCloudImportPipelineRunRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(PackageSource, packageSource_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    CreateCrossCloudImportPipelineRunRequest() = default ;
    CreateCrossCloudImportPipelineRunRequest(const CreateCrossCloudImportPipelineRunRequest &) = default ;
    CreateCrossCloudImportPipelineRunRequest(CreateCrossCloudImportPipelineRunRequest &&) = default ;
    CreateCrossCloudImportPipelineRunRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateCrossCloudImportPipelineRunRequest() = default ;
    CreateCrossCloudImportPipelineRunRequest& operator=(const CreateCrossCloudImportPipelineRunRequest &) = default ;
    CreateCrossCloudImportPipelineRunRequest& operator=(CreateCrossCloudImportPipelineRunRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->description_ == nullptr
        && this->name_ == nullptr && this->packageSource_ == nullptr && this->projectId_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateCrossCloudImportPipelineRunRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateCrossCloudImportPipelineRunRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // packageSource Field Functions 
    bool hasPackageSource() const { return this->packageSource_ != nullptr;};
    void deletePackageSource() { this->packageSource_ = nullptr;};
    inline string getPackageSource() const { DARABONBA_PTR_GET_DEFAULT(packageSource_, "") };
    inline CreateCrossCloudImportPipelineRunRequest& setPackageSource(string packageSource) { DARABONBA_PTR_SET_VALUE(packageSource_, packageSource) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline CreateCrossCloudImportPipelineRunRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


  protected:
    // The release notes.
    shared_ptr<string> description_ {};
    // The name of the release package.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The HTTP or HTTPS OSS download URL of the release package that can be read by the destination workspace. The URL can contain up to 4,096 characters, including signature parameters. You can also pass a local release package file stream by using the file upload method of the SDK.
    // 
    // This parameter is required.
    shared_ptr<string> packageSource_ {};
    // The ID of the destination workspace.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
