// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SEARCHMEDIABYAILABELREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SEARCHMEDIABYAILABELREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class SearchMediaByAILabelRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SearchMediaByAILabelRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CustomFilters, customFilters_);
      DARABONBA_PTR_TO_JSON(MatchingMode, matchingMode_);
      DARABONBA_PTR_TO_JSON(MediaId, mediaId_);
      DARABONBA_PTR_TO_JSON(MediaType, mediaType_);
      DARABONBA_PTR_TO_JSON(MultimodalSearchType, multimodalSearchType_);
      DARABONBA_PTR_TO_JSON(Namespace, namespace_);
      DARABONBA_PTR_TO_JSON(PageNo, pageNo_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(SearchLibName, searchLibName_);
      DARABONBA_PTR_TO_JSON(SortBy, sortBy_);
      DARABONBA_PTR_TO_JSON(SpecificSearch, specificSearch_);
      DARABONBA_PTR_TO_JSON(Text, text_);
      DARABONBA_PTR_TO_JSON(UtcCreate, utcCreate_);
    };
    friend void from_json(const Darabonba::Json& j, SearchMediaByAILabelRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CustomFilters, customFilters_);
      DARABONBA_PTR_FROM_JSON(MatchingMode, matchingMode_);
      DARABONBA_PTR_FROM_JSON(MediaId, mediaId_);
      DARABONBA_PTR_FROM_JSON(MediaType, mediaType_);
      DARABONBA_PTR_FROM_JSON(MultimodalSearchType, multimodalSearchType_);
      DARABONBA_PTR_FROM_JSON(Namespace, namespace_);
      DARABONBA_PTR_FROM_JSON(PageNo, pageNo_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(SearchLibName, searchLibName_);
      DARABONBA_PTR_FROM_JSON(SortBy, sortBy_);
      DARABONBA_PTR_FROM_JSON(SpecificSearch, specificSearch_);
      DARABONBA_PTR_FROM_JSON(Text, text_);
      DARABONBA_PTR_FROM_JSON(UtcCreate, utcCreate_);
    };
    SearchMediaByAILabelRequest() = default ;
    SearchMediaByAILabelRequest(const SearchMediaByAILabelRequest &) = default ;
    SearchMediaByAILabelRequest(SearchMediaByAILabelRequest &&) = default ;
    SearchMediaByAILabelRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SearchMediaByAILabelRequest() = default ;
    SearchMediaByAILabelRequest& operator=(const SearchMediaByAILabelRequest &) = default ;
    SearchMediaByAILabelRequest& operator=(SearchMediaByAILabelRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->customFilters_ == nullptr
        && this->matchingMode_ == nullptr && this->mediaId_ == nullptr && this->mediaType_ == nullptr && this->multimodalSearchType_ == nullptr && this->namespace_ == nullptr
        && this->pageNo_ == nullptr && this->pageSize_ == nullptr && this->searchLibName_ == nullptr && this->sortBy_ == nullptr && this->specificSearch_ == nullptr
        && this->text_ == nullptr && this->utcCreate_ == nullptr; };
    // customFilters Field Functions 
    bool hasCustomFilters() const { return this->customFilters_ != nullptr;};
    void deleteCustomFilters() { this->customFilters_ = nullptr;};
    inline string getCustomFilters() const { DARABONBA_PTR_GET_DEFAULT(customFilters_, "") };
    inline SearchMediaByAILabelRequest& setCustomFilters(string customFilters) { DARABONBA_PTR_SET_VALUE(customFilters_, customFilters) };


    // matchingMode Field Functions 
    bool hasMatchingMode() const { return this->matchingMode_ != nullptr;};
    void deleteMatchingMode() { this->matchingMode_ = nullptr;};
    inline string getMatchingMode() const { DARABONBA_PTR_GET_DEFAULT(matchingMode_, "") };
    inline SearchMediaByAILabelRequest& setMatchingMode(string matchingMode) { DARABONBA_PTR_SET_VALUE(matchingMode_, matchingMode) };


    // mediaId Field Functions 
    bool hasMediaId() const { return this->mediaId_ != nullptr;};
    void deleteMediaId() { this->mediaId_ = nullptr;};
    inline string getMediaId() const { DARABONBA_PTR_GET_DEFAULT(mediaId_, "") };
    inline SearchMediaByAILabelRequest& setMediaId(string mediaId) { DARABONBA_PTR_SET_VALUE(mediaId_, mediaId) };


    // mediaType Field Functions 
    bool hasMediaType() const { return this->mediaType_ != nullptr;};
    void deleteMediaType() { this->mediaType_ = nullptr;};
    inline string getMediaType() const { DARABONBA_PTR_GET_DEFAULT(mediaType_, "") };
    inline SearchMediaByAILabelRequest& setMediaType(string mediaType) { DARABONBA_PTR_SET_VALUE(mediaType_, mediaType) };


    // multimodalSearchType Field Functions 
    bool hasMultimodalSearchType() const { return this->multimodalSearchType_ != nullptr;};
    void deleteMultimodalSearchType() { this->multimodalSearchType_ = nullptr;};
    inline string getMultimodalSearchType() const { DARABONBA_PTR_GET_DEFAULT(multimodalSearchType_, "") };
    inline SearchMediaByAILabelRequest& setMultimodalSearchType(string multimodalSearchType) { DARABONBA_PTR_SET_VALUE(multimodalSearchType_, multimodalSearchType) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline SearchMediaByAILabelRequest& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


    // pageNo Field Functions 
    bool hasPageNo() const { return this->pageNo_ != nullptr;};
    void deletePageNo() { this->pageNo_ = nullptr;};
    inline int32_t getPageNo() const { DARABONBA_PTR_GET_DEFAULT(pageNo_, 0) };
    inline SearchMediaByAILabelRequest& setPageNo(int32_t pageNo) { DARABONBA_PTR_SET_VALUE(pageNo_, pageNo) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline SearchMediaByAILabelRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // searchLibName Field Functions 
    bool hasSearchLibName() const { return this->searchLibName_ != nullptr;};
    void deleteSearchLibName() { this->searchLibName_ = nullptr;};
    inline string getSearchLibName() const { DARABONBA_PTR_GET_DEFAULT(searchLibName_, "") };
    inline SearchMediaByAILabelRequest& setSearchLibName(string searchLibName) { DARABONBA_PTR_SET_VALUE(searchLibName_, searchLibName) };


    // sortBy Field Functions 
    bool hasSortBy() const { return this->sortBy_ != nullptr;};
    void deleteSortBy() { this->sortBy_ = nullptr;};
    inline string getSortBy() const { DARABONBA_PTR_GET_DEFAULT(sortBy_, "") };
    inline SearchMediaByAILabelRequest& setSortBy(string sortBy) { DARABONBA_PTR_SET_VALUE(sortBy_, sortBy) };


    // specificSearch Field Functions 
    bool hasSpecificSearch() const { return this->specificSearch_ != nullptr;};
    void deleteSpecificSearch() { this->specificSearch_ = nullptr;};
    inline bool getSpecificSearch() const { DARABONBA_PTR_GET_DEFAULT(specificSearch_, false) };
    inline SearchMediaByAILabelRequest& setSpecificSearch(bool specificSearch) { DARABONBA_PTR_SET_VALUE(specificSearch_, specificSearch) };


    // text Field Functions 
    bool hasText() const { return this->text_ != nullptr;};
    void deleteText() { this->text_ = nullptr;};
    inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
    inline SearchMediaByAILabelRequest& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


    // utcCreate Field Functions 
    bool hasUtcCreate() const { return this->utcCreate_ != nullptr;};
    void deleteUtcCreate() { this->utcCreate_ = nullptr;};
    inline string getUtcCreate() const { DARABONBA_PTR_GET_DEFAULT(utcCreate_, "") };
    inline SearchMediaByAILabelRequest& setUtcCreate(string utcCreate) { DARABONBA_PTR_SET_VALUE(utcCreate_, utcCreate) };


  protected:
    // The custom filters. The value is a JSON string. Supported fields include the integer field intField1 and the string fields strField1 and strField2. You can select at most one matching method for the same field. Filters for different fields use the AND logical operator.
    // - Exact match, such as {"intField1":12,"strField1":"abc"}.
    // - Multi-value match, such as {"intField1":[12,13],"strField1":["abc","cd"]}.
    // - Range match, such as {"intField1":{"gte":12,"lte":13}}.
    shared_ptr<string> customFilters_ {};
    // The matching mode. Default value: fuzzy. Valid values:
    // - fuzzy: Fuzzy match.
    // - precise: Exact match. This mode takes effect only for newly added media assets.
    shared_ptr<string> matchingMode_ {};
    // The media asset ID. This parameter is required for fine search.
    shared_ptr<string> mediaId_ {};
    // The media asset type. Valid values:
    // - image: Image.
    // - video: Video.
    // - audio: Audio.
    shared_ptr<string> mediaType_ {};
    // The multimodal search type. Default value: FullSearch. Valid values:
    // - PersonName: Search by person name.
    // - Ocr: Search by subtitle.
    // - AiCategory: Search by AI categorization.
    // - FullSearch: full text search.
    shared_ptr<string> multimodalSearchType_ {};
    // The namespace.
    shared_ptr<string> namespace_ {};
    // The current page number. Default value: 1.
    shared_ptr<int32_t> pageNo_ {};
    // The number of entries to return on each page. Default value: 10. Maximum value: 50.
    shared_ptr<int32_t> pageSize_ {};
    // The name of the search library.
    shared_ptr<string> searchLibName_ {};
    // The sorting method for query results. Valid values:
    // - CreationTime:Desc: Sorts by creation time in descending order. This is the default value.
    // - CreationTime:Asc: Sorts by creation time in ascending order.
    shared_ptr<string> sortBy_ {};
    // Specifies whether to perform a fine search. Valid values:
    // - true: Performs a fine search.
    // - false: Performs a coarse search.
    shared_ptr<bool> specificSearch_ {};
    // The search content.
    shared_ptr<string> text_ {};
    // The creation time. The value is a timestamp in milliseconds. gte indicates greater than or equal to, and lte indicates less than or equal to.
    // - Range match, such as {"gte":1761205662998,"lte":1771205662998}.
    shared_ptr<string> utcCreate_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif
