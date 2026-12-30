// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSUBTITLEUPLOADCREDENTIALREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETSUBTITLEUPLOADCREDENTIALREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace RealTranslationAgent20260622
{
namespace Models
{
  class GetSubtitleUploadCredentialRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSubtitleUploadCredentialRequest& obj) { 
      DARABONBA_PTR_TO_JSON(APIKey, APIKey_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
    };
    friend void from_json(const Darabonba::Json& j, GetSubtitleUploadCredentialRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(APIKey, APIKey_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
    };
    GetSubtitleUploadCredentialRequest() = default ;
    GetSubtitleUploadCredentialRequest(const GetSubtitleUploadCredentialRequest &) = default ;
    GetSubtitleUploadCredentialRequest(GetSubtitleUploadCredentialRequest &&) = default ;
    GetSubtitleUploadCredentialRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSubtitleUploadCredentialRequest() = default ;
    GetSubtitleUploadCredentialRequest& operator=(const GetSubtitleUploadCredentialRequest &) = default ;
    GetSubtitleUploadCredentialRequest& operator=(GetSubtitleUploadCredentialRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->APIKey_ == nullptr
        && this->taskId_ == nullptr; };
    // APIKey Field Functions 
    bool hasAPIKey() const { return this->APIKey_ != nullptr;};
    void deleteAPIKey() { this->APIKey_ = nullptr;};
    inline string getAPIKey() const { DARABONBA_PTR_GET_DEFAULT(APIKey_, "") };
    inline GetSubtitleUploadCredentialRequest& setAPIKey(string APIKey) { DARABONBA_PTR_SET_VALUE(APIKey_, APIKey) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline GetSubtitleUploadCredentialRequest& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


  protected:
    // The API key that serves as the identity of member accounts. You can obtain it from the Ruiyibao console.
    shared_ptr<string> APIKey_ {};
    // The task ID.
    // - TaskId is returned after you submit a SubmitTranslationTask task.
    // 
    // This parameter is required.
    shared_ptr<string> taskId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace RealTranslationAgent20260622
#endif
