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
      DARABONBA_PTR_TO_JSON(ThumbnailUploadId, thumbnailUploadId_);
      DARABONBA_PTR_TO_JSON(ThumbnailVersion, thumbnailVersion_);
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
      DARABONBA_PTR_FROM_JSON(ThumbnailUploadId, thumbnailUploadId_);
      DARABONBA_PTR_FROM_JSON(ThumbnailVersion, thumbnailVersion_);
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
        && this->patch_ == nullptr && this->source_ == nullptr && this->sourceUploadId_ == nullptr && this->thumbnailUploadId_ == nullptr && this->thumbnailVersion_ == nullptr
        && this->title_ == nullptr; };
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


    // thumbnailUploadId Field Functions 
    bool hasThumbnailUploadId() const { return this->thumbnailUploadId_ != nullptr;};
    void deleteThumbnailUploadId() { this->thumbnailUploadId_ = nullptr;};
    inline string getThumbnailUploadId() const { DARABONBA_PTR_GET_DEFAULT(thumbnailUploadId_, "") };
    inline UpdateDashboardRequest& setThumbnailUploadId(string thumbnailUploadId) { DARABONBA_PTR_SET_VALUE(thumbnailUploadId_, thumbnailUploadId) };


    // thumbnailVersion Field Functions 
    bool hasThumbnailVersion() const { return this->thumbnailVersion_ != nullptr;};
    void deleteThumbnailVersion() { this->thumbnailVersion_ = nullptr;};
    inline string getThumbnailVersion() const { DARABONBA_PTR_GET_DEFAULT(thumbnailVersion_, "") };
    inline UpdateDashboardRequest& setThumbnailVersion(string thumbnailVersion) { DARABONBA_PTR_SET_VALUE(thumbnailVersion_, thumbnailVersion) };


    // title Field Functions 
    bool hasTitle() const { return this->title_ != nullptr;};
    void deleteTitle() { this->title_ = nullptr;};
    inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
    inline UpdateDashboardRequest& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


  protected:
    // The commit message for the version.
    shared_ptr<string> commitMessage_ {};
    // The ID of the dashboard.
    // 
    // This parameter is required.
    shared_ptr<string> dashboardId_ {};
    // The new description of the dashboard. The description can be up to 2,000 characters in length. Pass an empty string to clear the description.
    shared_ptr<string> description_ {};
    // The current `Revision` of the dashboard, passed as-is for optimistic lock validation. Returns `409 Conflict.ResourceVersion` if the version does not match.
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
    // The `dsu_`-prefixed upload ticket ID returned by `CreateDashboardSourceUpload`. Used to create a new version for large source code. Mutually exclusive with `Source` and `Patch` (choose one of the three).
    shared_ptr<string> sourceUploadId_ {};
    // The `dsu_`-prefixed upload ticket ID returned by `CreateDashboardSourceUpload` (with `Purpose=THUMBNAIL`). Used to persistently bind a WebP thumbnail to the dashboard. Mutually exclusive with `Source`, `SourceUploadId`, and `Patch`. When passed alone, it requires `EDIT` or `OWNER` permissions and a matching `ExpectedRevision`. It does not increment the `Revision` or create a new version (`ExpectedRevision` only prevents changes to the dashboard body; concurrent double-writes within the same version follow a last-write-wins rule, and cross-version writes do not overwrite each other. If the result is unknown, read back the target version first by calling `GetDashboard(IncludeContent=true, DashboardVersion=...)`). It can be combined with `Name`, `Title`, or `Description` (passing `Name` only increments the `Revision`, while passing `Title` or `Description` creates a new version and increments the `Revision`. If `ThumbnailVersion` is omitted, the former binds to the current latest version, and the latter binds to the newly created version). During the binding phase, the actual object size (≤ 512 KiB) and RIFF/WEBP file header are validated, and the response directly signs the thumbnail bound in this request.
    shared_ptr<string> thumbnailUploadId_ {};
    // The dashboard version number to which the thumbnail is bound. Valid only when `ThumbnailUploadId` is also passed. If omitted: binding alone or combined with `Name` binds to the current latest version, while combined with `Title` or `Description` binds to the newly created version. If explicitly specified, it must be an existing version of the same tenant and dashboard prior to this update.
    shared_ptr<string> thumbnailVersion_ {};
    // The new display title of the dashboard. The title must be 1 to 128 characters in length and cannot contain only whitespace characters.
    shared_ptr<string> title_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
