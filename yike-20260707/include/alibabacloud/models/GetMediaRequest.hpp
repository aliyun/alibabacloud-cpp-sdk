// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMEDIAREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETMEDIAREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Yike20260707
{
namespace Models
{
  class GetMediaRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetMediaRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AuthTimeout, authTimeout_);
      DARABONBA_PTR_TO_JSON(BizConfig, bizConfig_);
      DARABONBA_PTR_TO_JSON(InputURL, inputURL_);
      DARABONBA_PTR_TO_JSON(IsPublicAsset, isPublicAsset_);
      DARABONBA_PTR_TO_JSON(MediaId, mediaId_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(ReferenceId, referenceId_);
    };
    friend void from_json(const Darabonba::Json& j, GetMediaRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AuthTimeout, authTimeout_);
      DARABONBA_PTR_FROM_JSON(BizConfig, bizConfig_);
      DARABONBA_PTR_FROM_JSON(InputURL, inputURL_);
      DARABONBA_PTR_FROM_JSON(IsPublicAsset, isPublicAsset_);
      DARABONBA_PTR_FROM_JSON(MediaId, mediaId_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(ReferenceId, referenceId_);
    };
    GetMediaRequest() = default ;
    GetMediaRequest(const GetMediaRequest &) = default ;
    GetMediaRequest(GetMediaRequest &&) = default ;
    GetMediaRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetMediaRequest() = default ;
    GetMediaRequest& operator=(const GetMediaRequest &) = default ;
    GetMediaRequest& operator=(GetMediaRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->authTimeout_ == nullptr
        && this->bizConfig_ == nullptr && this->inputURL_ == nullptr && this->isPublicAsset_ == nullptr && this->mediaId_ == nullptr && this->projectId_ == nullptr
        && this->referenceId_ == nullptr; };
    // authTimeout Field Functions 
    bool hasAuthTimeout() const { return this->authTimeout_ != nullptr;};
    void deleteAuthTimeout() { this->authTimeout_ = nullptr;};
    inline int64_t getAuthTimeout() const { DARABONBA_PTR_GET_DEFAULT(authTimeout_, 0L) };
    inline GetMediaRequest& setAuthTimeout(int64_t authTimeout) { DARABONBA_PTR_SET_VALUE(authTimeout_, authTimeout) };


    // bizConfig Field Functions 
    bool hasBizConfig() const { return this->bizConfig_ != nullptr;};
    void deleteBizConfig() { this->bizConfig_ = nullptr;};
    inline string getBizConfig() const { DARABONBA_PTR_GET_DEFAULT(bizConfig_, "") };
    inline GetMediaRequest& setBizConfig(string bizConfig) { DARABONBA_PTR_SET_VALUE(bizConfig_, bizConfig) };


    // inputURL Field Functions 
    bool hasInputURL() const { return this->inputURL_ != nullptr;};
    void deleteInputURL() { this->inputURL_ = nullptr;};
    inline string getInputURL() const { DARABONBA_PTR_GET_DEFAULT(inputURL_, "") };
    inline GetMediaRequest& setInputURL(string inputURL) { DARABONBA_PTR_SET_VALUE(inputURL_, inputURL) };


    // isPublicAsset Field Functions 
    bool hasIsPublicAsset() const { return this->isPublicAsset_ != nullptr;};
    void deleteIsPublicAsset() { this->isPublicAsset_ = nullptr;};
    inline bool getIsPublicAsset() const { DARABONBA_PTR_GET_DEFAULT(isPublicAsset_, false) };
    inline GetMediaRequest& setIsPublicAsset(bool isPublicAsset) { DARABONBA_PTR_SET_VALUE(isPublicAsset_, isPublicAsset) };


    // mediaId Field Functions 
    bool hasMediaId() const { return this->mediaId_ != nullptr;};
    void deleteMediaId() { this->mediaId_ = nullptr;};
    inline string getMediaId() const { DARABONBA_PTR_GET_DEFAULT(mediaId_, "") };
    inline GetMediaRequest& setMediaId(string mediaId) { DARABONBA_PTR_SET_VALUE(mediaId_, mediaId) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline string getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, "") };
    inline GetMediaRequest& setProjectId(string projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // referenceId Field Functions 
    bool hasReferenceId() const { return this->referenceId_ != nullptr;};
    void deleteReferenceId() { this->referenceId_ = nullptr;};
    inline string getReferenceId() const { DARABONBA_PTR_GET_DEFAULT(referenceId_, "") };
    inline GetMediaRequest& setReferenceId(string referenceId) { DARABONBA_PTR_SET_VALUE(referenceId_, referenceId) };


  protected:
    // Specifies the validity period, in seconds, of the file URL that requires authentication for access.
    shared_ptr<int64_t> authTimeout_ {};
    // The business configuration, which is a JSON string.
    shared_ptr<string> bizConfig_ {};
    // This parameter is currently unavailable.
    shared_ptr<string> inputURL_ {};
    // Specifies whether to query public media assets.
    shared_ptr<bool> isPublicAsset_ {};
    // The media asset ID. If specified, the system queries based on this ID and verifies whether it is a valid MediaId.
    shared_ptr<string> mediaId_ {};
    // The project ID, used to filter media assets under a specified project. If both this parameter and ProductionId in BizConfig are specified, ProjectId takes precedence.
    shared_ptr<string> projectId_ {};
    // The custom unique identifier.
    shared_ptr<string> referenceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Yike20260707
#endif
