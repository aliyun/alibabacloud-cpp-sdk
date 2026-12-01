// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SEARCHMEDIABYFACEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SEARCHMEDIABYFACEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class SearchMediaByFaceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SearchMediaByFaceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CustomFilters, customFilters_);
      DARABONBA_PTR_TO_JSON(EntityId, entityId_);
      DARABONBA_PTR_TO_JSON(FaceSearchToken, faceSearchToken_);
      DARABONBA_PTR_TO_JSON(MediaType, mediaType_);
      DARABONBA_PTR_TO_JSON(Namespace, namespace_);
      DARABONBA_PTR_TO_JSON(PageNo, pageNo_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(PersonImageUrl, personImageUrl_);
      DARABONBA_PTR_TO_JSON(SearchLibName, searchLibName_);
      DARABONBA_PTR_TO_JSON(UtcCreate, utcCreate_);
    };
    friend void from_json(const Darabonba::Json& j, SearchMediaByFaceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CustomFilters, customFilters_);
      DARABONBA_PTR_FROM_JSON(EntityId, entityId_);
      DARABONBA_PTR_FROM_JSON(FaceSearchToken, faceSearchToken_);
      DARABONBA_PTR_FROM_JSON(MediaType, mediaType_);
      DARABONBA_PTR_FROM_JSON(Namespace, namespace_);
      DARABONBA_PTR_FROM_JSON(PageNo, pageNo_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(PersonImageUrl, personImageUrl_);
      DARABONBA_PTR_FROM_JSON(SearchLibName, searchLibName_);
      DARABONBA_PTR_FROM_JSON(UtcCreate, utcCreate_);
    };
    SearchMediaByFaceRequest() = default ;
    SearchMediaByFaceRequest(const SearchMediaByFaceRequest &) = default ;
    SearchMediaByFaceRequest(SearchMediaByFaceRequest &&) = default ;
    SearchMediaByFaceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SearchMediaByFaceRequest() = default ;
    SearchMediaByFaceRequest& operator=(const SearchMediaByFaceRequest &) = default ;
    SearchMediaByFaceRequest& operator=(SearchMediaByFaceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->customFilters_ == nullptr
        && this->entityId_ == nullptr && this->faceSearchToken_ == nullptr && this->mediaType_ == nullptr && this->namespace_ == nullptr && this->pageNo_ == nullptr
        && this->pageSize_ == nullptr && this->personImageUrl_ == nullptr && this->searchLibName_ == nullptr && this->utcCreate_ == nullptr; };
    // customFilters Field Functions 
    bool hasCustomFilters() const { return this->customFilters_ != nullptr;};
    void deleteCustomFilters() { this->customFilters_ = nullptr;};
    inline string getCustomFilters() const { DARABONBA_PTR_GET_DEFAULT(customFilters_, "") };
    inline SearchMediaByFaceRequest& setCustomFilters(string customFilters) { DARABONBA_PTR_SET_VALUE(customFilters_, customFilters) };


    // entityId Field Functions 
    bool hasEntityId() const { return this->entityId_ != nullptr;};
    void deleteEntityId() { this->entityId_ = nullptr;};
    inline string getEntityId() const { DARABONBA_PTR_GET_DEFAULT(entityId_, "") };
    inline SearchMediaByFaceRequest& setEntityId(string entityId) { DARABONBA_PTR_SET_VALUE(entityId_, entityId) };


    // faceSearchToken Field Functions 
    bool hasFaceSearchToken() const { return this->faceSearchToken_ != nullptr;};
    void deleteFaceSearchToken() { this->faceSearchToken_ = nullptr;};
    inline string getFaceSearchToken() const { DARABONBA_PTR_GET_DEFAULT(faceSearchToken_, "") };
    inline SearchMediaByFaceRequest& setFaceSearchToken(string faceSearchToken) { DARABONBA_PTR_SET_VALUE(faceSearchToken_, faceSearchToken) };


    // mediaType Field Functions 
    bool hasMediaType() const { return this->mediaType_ != nullptr;};
    void deleteMediaType() { this->mediaType_ = nullptr;};
    inline string getMediaType() const { DARABONBA_PTR_GET_DEFAULT(mediaType_, "") };
    inline SearchMediaByFaceRequest& setMediaType(string mediaType) { DARABONBA_PTR_SET_VALUE(mediaType_, mediaType) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline SearchMediaByFaceRequest& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


    // pageNo Field Functions 
    bool hasPageNo() const { return this->pageNo_ != nullptr;};
    void deletePageNo() { this->pageNo_ = nullptr;};
    inline int32_t getPageNo() const { DARABONBA_PTR_GET_DEFAULT(pageNo_, 0) };
    inline SearchMediaByFaceRequest& setPageNo(int32_t pageNo) { DARABONBA_PTR_SET_VALUE(pageNo_, pageNo) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline SearchMediaByFaceRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // personImageUrl Field Functions 
    bool hasPersonImageUrl() const { return this->personImageUrl_ != nullptr;};
    void deletePersonImageUrl() { this->personImageUrl_ = nullptr;};
    inline string getPersonImageUrl() const { DARABONBA_PTR_GET_DEFAULT(personImageUrl_, "") };
    inline SearchMediaByFaceRequest& setPersonImageUrl(string personImageUrl) { DARABONBA_PTR_SET_VALUE(personImageUrl_, personImageUrl) };


    // searchLibName Field Functions 
    bool hasSearchLibName() const { return this->searchLibName_ != nullptr;};
    void deleteSearchLibName() { this->searchLibName_ = nullptr;};
    inline string getSearchLibName() const { DARABONBA_PTR_GET_DEFAULT(searchLibName_, "") };
    inline SearchMediaByFaceRequest& setSearchLibName(string searchLibName) { DARABONBA_PTR_SET_VALUE(searchLibName_, searchLibName) };


    // utcCreate Field Functions 
    bool hasUtcCreate() const { return this->utcCreate_ != nullptr;};
    void deleteUtcCreate() { this->utcCreate_ = nullptr;};
    inline string getUtcCreate() const { DARABONBA_PTR_GET_DEFAULT(utcCreate_, "") };
    inline SearchMediaByFaceRequest& setUtcCreate(string utcCreate) { DARABONBA_PTR_SET_VALUE(utcCreate_, utcCreate) };


  protected:
    // The custom filters. The value is a JSON string. Supported fields include the integer field intField1 and the string fields strField1 and strField2. You can select at most one match type for the same field. Filters for different fields are combined by using the AND operator.
    // - Exact match, such as {"intField1":12,"strField1":"abc"}.
    // - Multi-value match, such as {"intField1":[12,13],"strField1":["abc","cd"]}.
    // - Range match, such as {"intField1":{"gte":12,"lte":13}}.
    shared_ptr<string> customFilters_ {};
    // The entity ID.
    shared_ptr<string> entityId_ {};
    // This parameter is used to determine whether the paginated results are returned under the same search conditions. It is used in conjunction with the FaceSearchToken parameter in the [exact search operation](https://help.aliyun.com/document_detail/612891.html).
    // 
    // This parameter is required.
    shared_ptr<string> faceSearchToken_ {};
    // The media asset type. Valid values:
    // - image: Image.
    // - video: Video.
    shared_ptr<string> mediaType_ {};
    // The namespace.
    shared_ptr<string> namespace_ {};
    // The current page number. Default value: 1.
    shared_ptr<int32_t> pageNo_ {};
    // The number of entries to return on each page. Default value: 10. Maximum value: 50.
    shared_ptr<int32_t> pageSize_ {};
    // The URL of the face image.
    // 
    // This parameter is required.
    shared_ptr<string> personImageUrl_ {};
    // The name of the search library.
    shared_ptr<string> searchLibName_ {};
    // The creation time. The value is a timestamp in milliseconds. gte indicates greater than or equal to, and lte indicates less than or equal to.
    // - Range match, such as {"gte":1761205662998,"lte":1771205662998}.
    shared_ptr<string> utcCreate_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif
