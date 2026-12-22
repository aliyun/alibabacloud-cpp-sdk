// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATECROSSCLOUDIMPORTPIPELINERUNADVANCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATECROSSCLOUDIMPORTPIPELINERUNADVANCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class CreateCrossCloudImportPipelineRunAdvanceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateCrossCloudImportPipelineRunAdvanceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      // packageSourceObject_ is stream
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateCrossCloudImportPipelineRunAdvanceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      // packageSourceObject_ is stream
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
    };
    CreateCrossCloudImportPipelineRunAdvanceRequest() = default ;
    CreateCrossCloudImportPipelineRunAdvanceRequest(const CreateCrossCloudImportPipelineRunAdvanceRequest &) = default ;
    CreateCrossCloudImportPipelineRunAdvanceRequest(CreateCrossCloudImportPipelineRunAdvanceRequest &&) = default ;
    CreateCrossCloudImportPipelineRunAdvanceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateCrossCloudImportPipelineRunAdvanceRequest() = default ;
    CreateCrossCloudImportPipelineRunAdvanceRequest& operator=(const CreateCrossCloudImportPipelineRunAdvanceRequest &) = default ;
    CreateCrossCloudImportPipelineRunAdvanceRequest& operator=(CreateCrossCloudImportPipelineRunAdvanceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->description_ == nullptr
        && this->name_ == nullptr && this->packageSourceObject_ == nullptr && this->projectId_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateCrossCloudImportPipelineRunAdvanceRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateCrossCloudImportPipelineRunAdvanceRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // packageSourceObject Field Functions 
    bool hasPackageSourceObject() const { return this->packageSourceObject_ != nullptr;};
    void deletePackageSourceObject() { this->packageSourceObject_ = nullptr;};
    inline shared_ptr<Darabonba::IStream> getPackageSourceObject() const { DARABONBA_GET(packageSourceObject_) };
    inline CreateCrossCloudImportPipelineRunAdvanceRequest& setPackageSourceObject(shared_ptr<Darabonba::IStream> packageSourceObject) { DARABONBA_SET_VALUE(packageSourceObject_, packageSourceObject) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline CreateCrossCloudImportPipelineRunAdvanceRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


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
    shared_ptr<Darabonba::IStream> packageSourceObject_ {};
    // The ID of the destination workspace.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
