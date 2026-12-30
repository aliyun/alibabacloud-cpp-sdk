// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDASHBOARDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEDASHBOARDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class CreateDashboardRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDashboardRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CommitMessage, commitMessage_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(FilterValues, filterValues_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Source, source_);
      DARABONBA_PTR_TO_JSON(SourceUploadId, sourceUploadId_);
      DARABONBA_PTR_TO_JSON(Title, title_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDashboardRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CommitMessage, commitMessage_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(FilterValues, filterValues_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Source, source_);
      DARABONBA_PTR_FROM_JSON(SourceUploadId, sourceUploadId_);
      DARABONBA_PTR_FROM_JSON(Title, title_);
    };
    CreateDashboardRequest() = default ;
    CreateDashboardRequest(const CreateDashboardRequest &) = default ;
    CreateDashboardRequest(CreateDashboardRequest &&) = default ;
    CreateDashboardRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDashboardRequest() = default ;
    CreateDashboardRequest& operator=(const CreateDashboardRequest &) = default ;
    CreateDashboardRequest& operator=(CreateDashboardRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->commitMessage_ == nullptr
        && this->description_ == nullptr && this->filterValues_ == nullptr && this->name_ == nullptr && this->source_ == nullptr && this->sourceUploadId_ == nullptr
        && this->title_ == nullptr; };
    // commitMessage Field Functions 
    bool hasCommitMessage() const { return this->commitMessage_ != nullptr;};
    void deleteCommitMessage() { this->commitMessage_ = nullptr;};
    inline string getCommitMessage() const { DARABONBA_PTR_GET_DEFAULT(commitMessage_, "") };
    inline CreateDashboardRequest& setCommitMessage(string commitMessage) { DARABONBA_PTR_SET_VALUE(commitMessage_, commitMessage) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateDashboardRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // filterValues Field Functions 
    bool hasFilterValues() const { return this->filterValues_ != nullptr;};
    void deleteFilterValues() { this->filterValues_ = nullptr;};
    inline string getFilterValues() const { DARABONBA_PTR_GET_DEFAULT(filterValues_, "") };
    inline CreateDashboardRequest& setFilterValues(string filterValues) { DARABONBA_PTR_SET_VALUE(filterValues_, filterValues) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateDashboardRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline CreateDashboardRequest& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    // sourceUploadId Field Functions 
    bool hasSourceUploadId() const { return this->sourceUploadId_ != nullptr;};
    void deleteSourceUploadId() { this->sourceUploadId_ = nullptr;};
    inline string getSourceUploadId() const { DARABONBA_PTR_GET_DEFAULT(sourceUploadId_, "") };
    inline CreateDashboardRequest& setSourceUploadId(string sourceUploadId) { DARABONBA_PTR_SET_VALUE(sourceUploadId_, sourceUploadId) };


    // title Field Functions 
    bool hasTitle() const { return this->title_ != nullptr;};
    void deleteTitle() { this->title_ = nullptr;};
    inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
    inline CreateDashboardRequest& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


  protected:
    // The commit message for the initial version. It can be up to 1,024 characters in length.
    shared_ptr<string> commitMessage_ {};
    // The description of the dashboard. It can be up to 2,000 characters in length.
    shared_ptr<string> description_ {};
    // The initially confirmed filter value mapping as a JSON object string, where the key is filterId. The size cannot exceed 2 MiB. If this parameter is not provided, the default filter values are used. If it has already been provided through the uploaded envelope, do not pass it again.
    shared_ptr<string> filterValues_ {};
    // The URL name of the dashboard, which must be unique within the current tenant. It supports only lowercase letters, digits, underscores (`_`), and hyphens (`-`), and must be 1 to 128 characters in length. If this parameter is not provided, the server-generated DashboardId is used by default.
    shared_ptr<string> name_ {};
    // The inline dashboard author source JSON string. The size cannot exceed 2 MiB. You must specify either this parameter or SourceUploadId, but not both. For specific fields, refer to the supplementary description of request parameters.
    shared_ptr<string> source_ {};
    // The ID of the ticket obtained through CreateDashboardSourceUpload and used to complete the upload. You must specify either this parameter or Source, but not both. Repeated calls using the same ticket are idempotent and return the created dashboard.
    shared_ptr<string> sourceUploadId_ {};
    // The display title of the dashboard. It must be 1 to 128 characters in length and cannot contain only whitespace characters.
    // 
    // This parameter is required.
    shared_ptr<string> title_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
