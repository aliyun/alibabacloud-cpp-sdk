// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BATCHGETMEDIASREQUEST_HPP_
#define ALIBABACLOUD_MODELS_BATCHGETMEDIASREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Yike20260707
{
namespace Models
{
  class BatchGetMediasRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BatchGetMediasRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AuthTimeout, authTimeout_);
      DARABONBA_PTR_TO_JSON(BizConfig, bizConfig_);
      DARABONBA_PTR_TO_JSON(IsPublicAsset, isPublicAsset_);
      DARABONBA_PTR_TO_JSON(MediaIds, mediaIds_);
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(ReferenceIds, referenceIds_);
      DARABONBA_PTR_TO_JSON(ReturnDynamicMeta, returnDynamicMeta_);
    };
    friend void from_json(const Darabonba::Json& j, BatchGetMediasRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AuthTimeout, authTimeout_);
      DARABONBA_PTR_FROM_JSON(BizConfig, bizConfig_);
      DARABONBA_PTR_FROM_JSON(IsPublicAsset, isPublicAsset_);
      DARABONBA_PTR_FROM_JSON(MediaIds, mediaIds_);
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(ReferenceIds, referenceIds_);
      DARABONBA_PTR_FROM_JSON(ReturnDynamicMeta, returnDynamicMeta_);
    };
    BatchGetMediasRequest() = default ;
    BatchGetMediasRequest(const BatchGetMediasRequest &) = default ;
    BatchGetMediasRequest(BatchGetMediasRequest &&) = default ;
    BatchGetMediasRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BatchGetMediasRequest() = default ;
    BatchGetMediasRequest& operator=(const BatchGetMediasRequest &) = default ;
    BatchGetMediasRequest& operator=(BatchGetMediasRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->authTimeout_ == nullptr
        && this->bizConfig_ == nullptr && this->isPublicAsset_ == nullptr && this->mediaIds_ == nullptr && this->projectId_ == nullptr && this->referenceIds_ == nullptr
        && this->returnDynamicMeta_ == nullptr; };
    // authTimeout Field Functions 
    bool hasAuthTimeout() const { return this->authTimeout_ != nullptr;};
    void deleteAuthTimeout() { this->authTimeout_ = nullptr;};
    inline int64_t getAuthTimeout() const { DARABONBA_PTR_GET_DEFAULT(authTimeout_, 0L) };
    inline BatchGetMediasRequest& setAuthTimeout(int64_t authTimeout) { DARABONBA_PTR_SET_VALUE(authTimeout_, authTimeout) };


    // bizConfig Field Functions 
    bool hasBizConfig() const { return this->bizConfig_ != nullptr;};
    void deleteBizConfig() { this->bizConfig_ = nullptr;};
    inline string getBizConfig() const { DARABONBA_PTR_GET_DEFAULT(bizConfig_, "") };
    inline BatchGetMediasRequest& setBizConfig(string bizConfig) { DARABONBA_PTR_SET_VALUE(bizConfig_, bizConfig) };


    // isPublicAsset Field Functions 
    bool hasIsPublicAsset() const { return this->isPublicAsset_ != nullptr;};
    void deleteIsPublicAsset() { this->isPublicAsset_ = nullptr;};
    inline bool getIsPublicAsset() const { DARABONBA_PTR_GET_DEFAULT(isPublicAsset_, false) };
    inline BatchGetMediasRequest& setIsPublicAsset(bool isPublicAsset) { DARABONBA_PTR_SET_VALUE(isPublicAsset_, isPublicAsset) };


    // mediaIds Field Functions 
    bool hasMediaIds() const { return this->mediaIds_ != nullptr;};
    void deleteMediaIds() { this->mediaIds_ = nullptr;};
    inline string getMediaIds() const { DARABONBA_PTR_GET_DEFAULT(mediaIds_, "") };
    inline BatchGetMediasRequest& setMediaIds(string mediaIds) { DARABONBA_PTR_SET_VALUE(mediaIds_, mediaIds) };


    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline string getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, "") };
    inline BatchGetMediasRequest& setProjectId(string projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // referenceIds Field Functions 
    bool hasReferenceIds() const { return this->referenceIds_ != nullptr;};
    void deleteReferenceIds() { this->referenceIds_ = nullptr;};
    inline string getReferenceIds() const { DARABONBA_PTR_GET_DEFAULT(referenceIds_, "") };
    inline BatchGetMediasRequest& setReferenceIds(string referenceIds) { DARABONBA_PTR_SET_VALUE(referenceIds_, referenceIds) };


    // returnDynamicMeta Field Functions 
    bool hasReturnDynamicMeta() const { return this->returnDynamicMeta_ != nullptr;};
    void deleteReturnDynamicMeta() { this->returnDynamicMeta_ = nullptr;};
    inline bool getReturnDynamicMeta() const { DARABONBA_PTR_GET_DEFAULT(returnDynamicMeta_, false) };
    inline BatchGetMediasRequest& setReturnDynamicMeta(bool returnDynamicMeta) { DARABONBA_PTR_SET_VALUE(returnDynamicMeta_, returnDynamicMeta) };


  protected:
    // The validity period of the authenticated file access URL. Unit: seconds.
    shared_ptr<int64_t> authTimeout_ {};
    // The business configurations in JSON string format.
    shared_ptr<string> bizConfig_ {};
    // Specifies whether to query public media assets.
    shared_ptr<bool> isPublicAsset_ {};
    // The IDs of all media assets to be queried, separated by commas.
    shared_ptr<string> mediaIds_ {};
    // The project ID, used to filter media assets under a specified project. If both ProjectId and ProductionId in BizConfig are specified, ProjectId takes precedence.
    shared_ptr<string> projectId_ {};
    // The custom unique identifiers defined by the customer.
    shared_ptr<string> referenceIds_ {};
    // Specifies whether to return dynamic metadata.
    shared_ptr<bool> returnDynamicMeta_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Yike20260707
#endif
