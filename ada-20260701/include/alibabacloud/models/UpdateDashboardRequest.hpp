// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEDASHBOARDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEDASHBOARDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class UpdateDashboardRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateDashboardRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CommitMessage, commitMessage_);
      DARABONBA_PTR_TO_JSON(DashboardId, dashboardId_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(ExpectedRevision, expectedRevision_);
      DARABONBA_PTR_TO_JSON(FilterValues, filterValues_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Patch, patch_);
      DARABONBA_PTR_TO_JSON(Source, source_);
      DARABONBA_PTR_TO_JSON(SourceUploadId, sourceUploadId_);
      DARABONBA_PTR_TO_JSON(Title, title_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateDashboardRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CommitMessage, commitMessage_);
      DARABONBA_PTR_FROM_JSON(DashboardId, dashboardId_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(ExpectedRevision, expectedRevision_);
      DARABONBA_PTR_FROM_JSON(FilterValues, filterValues_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Patch, patch_);
      DARABONBA_PTR_FROM_JSON(Source, source_);
      DARABONBA_PTR_FROM_JSON(SourceUploadId, sourceUploadId_);
      DARABONBA_PTR_FROM_JSON(Title, title_);
    };
    UpdateDashboardRequest() = default ;
    UpdateDashboardRequest(const UpdateDashboardRequest &) = default ;
    UpdateDashboardRequest(UpdateDashboardRequest &&) = default ;
    UpdateDashboardRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateDashboardRequest() = default ;
    UpdateDashboardRequest& operator=(const UpdateDashboardRequest &) = default ;
    UpdateDashboardRequest& operator=(UpdateDashboardRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->commitMessage_ == nullptr
        && this->dashboardId_ == nullptr && this->description_ == nullptr && this->expectedRevision_ == nullptr && this->filterValues_ == nullptr && this->name_ == nullptr
        && this->patch_ == nullptr && this->source_ == nullptr && this->sourceUploadId_ == nullptr && this->title_ == nullptr; };
    // commitMessage Field Functions 
    bool hasCommitMessage() const { return this->commitMessage_ != nullptr;};
    void deleteCommitMessage() { this->commitMessage_ = nullptr;};
    inline string getCommitMessage() const { DARABONBA_PTR_GET_DEFAULT(commitMessage_, "") };
    inline UpdateDashboardRequest& setCommitMessage(string commitMessage) { DARABONBA_PTR_SET_VALUE(commitMessage_, commitMessage) };


    // dashboardId Field Functions 
    bool hasDashboardId() const { return this->dashboardId_ != nullptr;};
    void deleteDashboardId() { this->dashboardId_ = nullptr;};
    inline string getDashboardId() const { DARABONBA_PTR_GET_DEFAULT(dashboardId_, "") };
    inline UpdateDashboardRequest& setDashboardId(string dashboardId) { DARABONBA_PTR_SET_VALUE(dashboardId_, dashboardId) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline UpdateDashboardRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // expectedRevision Field Functions 
    bool hasExpectedRevision() const { return this->expectedRevision_ != nullptr;};
    void deleteExpectedRevision() { this->expectedRevision_ = nullptr;};
    inline string getExpectedRevision() const { DARABONBA_PTR_GET_DEFAULT(expectedRevision_, "") };
    inline UpdateDashboardRequest& setExpectedRevision(string expectedRevision) { DARABONBA_PTR_SET_VALUE(expectedRevision_, expectedRevision) };


    // filterValues Field Functions 
    bool hasFilterValues() const { return this->filterValues_ != nullptr;};
    void deleteFilterValues() { this->filterValues_ = nullptr;};
    inline string getFilterValues() const { DARABONBA_PTR_GET_DEFAULT(filterValues_, "") };
    inline UpdateDashboardRequest& setFilterValues(string filterValues) { DARABONBA_PTR_SET_VALUE(filterValues_, filterValues) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline UpdateDashboardRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // patch Field Functions 
    bool hasPatch() const { return this->patch_ != nullptr;};
    void deletePatch() { this->patch_ = nullptr;};
    inline string getPatch() const { DARABONBA_PTR_GET_DEFAULT(patch_, "") };
    inline UpdateDashboardRequest& setPatch(string patch) { DARABONBA_PTR_SET_VALUE(patch_, patch) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline UpdateDashboardRequest& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    // sourceUploadId Field Functions 
    bool hasSourceUploadId() const { return this->sourceUploadId_ != nullptr;};
    void deleteSourceUploadId() { this->sourceUploadId_ = nullptr;};
    inline string getSourceUploadId() const { DARABONBA_PTR_GET_DEFAULT(sourceUploadId_, "") };
    inline UpdateDashboardRequest& setSourceUploadId(string sourceUploadId) { DARABONBA_PTR_SET_VALUE(sourceUploadId_, sourceUploadId) };


    // title Field Functions 
    bool hasTitle() const { return this->title_ != nullptr;};
    void deleteTitle() { this->title_ = nullptr;};
    inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
    inline UpdateDashboardRequest& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


  protected:
    // The version commit message.
    shared_ptr<string> commitMessage_ {};
    // The dashboard ID.
    // 
    // This parameter is required.
    shared_ptr<string> dashboardId_ {};
    // The new description of the dashboard. The length cannot exceed 2,000 characters. Pass an empty string to clear the description.
    shared_ptr<string> description_ {};
    // Pass the current `Revision` of the dashboard as is for optimistic lock validation. If it does not match, a `409 Conflict.ResourceVersion` error is returned.
    // 
    // This parameter is required.
    shared_ptr<string> expectedRevision_ {};
    // The confirmed filter values JSON string.
    shared_ptr<string> filterValues_ {};
    // The URL name.
    shared_ptr<string> name_ {};
    // The partial change patch JSON string.
    shared_ptr<string> patch_ {};
    // The inline author source code JSON string.
    shared_ptr<string> source_ {};
    // The `dsu_` prefixed upload ticket ID returned by `CreateDashboardSourceUpload`. It is used to create a new version for large source code. It is mutually exclusive with `Source` and `Patch` (choose one of the three).
    shared_ptr<string> sourceUploadId_ {};
    // The new display title of the dashboard. The length is 1 to 128 characters. It cannot contain only whitespace characters.
    shared_ptr<string> title_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
