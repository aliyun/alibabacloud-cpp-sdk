// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDATAAGENTSESSIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTDATAAGENTSESSIONREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dms20250414
{
namespace Models
{
  class ListDataAgentSessionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDataAgentSessionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CreateEndTime, createEndTime_);
      DARABONBA_PTR_TO_JSON(CreateStartTime, createStartTime_);
      DARABONBA_PTR_TO_JSON(CreatorId, creatorId_);
      DARABONBA_PTR_TO_JSON(CustomAgentId, customAgentId_);
      DARABONBA_PTR_TO_JSON(DMSUnit, DMSUnit_);
      DARABONBA_PTR_TO_JSON(ExcludeSessionEntries, excludeSessionEntries_);
      DARABONBA_PTR_TO_JSON(IsSaved, isSaved_);
      DARABONBA_PTR_TO_JSON(Mode, mode_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(QueryType, queryType_);
      DARABONBA_PTR_TO_JSON(Title, title_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, ListDataAgentSessionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CreateEndTime, createEndTime_);
      DARABONBA_PTR_FROM_JSON(CreateStartTime, createStartTime_);
      DARABONBA_PTR_FROM_JSON(CreatorId, creatorId_);
      DARABONBA_PTR_FROM_JSON(CustomAgentId, customAgentId_);
      DARABONBA_PTR_FROM_JSON(DMSUnit, DMSUnit_);
      DARABONBA_PTR_FROM_JSON(ExcludeSessionEntries, excludeSessionEntries_);
      DARABONBA_PTR_FROM_JSON(IsSaved, isSaved_);
      DARABONBA_PTR_FROM_JSON(Mode, mode_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(QueryType, queryType_);
      DARABONBA_PTR_FROM_JSON(Title, title_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    ListDataAgentSessionRequest() = default ;
    ListDataAgentSessionRequest(const ListDataAgentSessionRequest &) = default ;
    ListDataAgentSessionRequest(ListDataAgentSessionRequest &&) = default ;
    ListDataAgentSessionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDataAgentSessionRequest() = default ;
    ListDataAgentSessionRequest& operator=(const ListDataAgentSessionRequest &) = default ;
    ListDataAgentSessionRequest& operator=(ListDataAgentSessionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->createEndTime_ == nullptr
        && this->createStartTime_ == nullptr && this->creatorId_ == nullptr && this->customAgentId_ == nullptr && this->DMSUnit_ == nullptr && this->excludeSessionEntries_ == nullptr
        && this->isSaved_ == nullptr && this->mode_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->queryType_ == nullptr
        && this->title_ == nullptr && this->workspaceId_ == nullptr; };
    // createEndTime Field Functions 
    bool hasCreateEndTime() const { return this->createEndTime_ != nullptr;};
    void deleteCreateEndTime() { this->createEndTime_ = nullptr;};
    inline int64_t getCreateEndTime() const { DARABONBA_PTR_GET_DEFAULT(createEndTime_, 0L) };
    inline ListDataAgentSessionRequest& setCreateEndTime(int64_t createEndTime) { DARABONBA_PTR_SET_VALUE(createEndTime_, createEndTime) };


    // createStartTime Field Functions 
    bool hasCreateStartTime() const { return this->createStartTime_ != nullptr;};
    void deleteCreateStartTime() { this->createStartTime_ = nullptr;};
    inline int64_t getCreateStartTime() const { DARABONBA_PTR_GET_DEFAULT(createStartTime_, 0L) };
    inline ListDataAgentSessionRequest& setCreateStartTime(int64_t createStartTime) { DARABONBA_PTR_SET_VALUE(createStartTime_, createStartTime) };


    // creatorId Field Functions 
    bool hasCreatorId() const { return this->creatorId_ != nullptr;};
    void deleteCreatorId() { this->creatorId_ = nullptr;};
    inline string getCreatorId() const { DARABONBA_PTR_GET_DEFAULT(creatorId_, "") };
    inline ListDataAgentSessionRequest& setCreatorId(string creatorId) { DARABONBA_PTR_SET_VALUE(creatorId_, creatorId) };


    // customAgentId Field Functions 
    bool hasCustomAgentId() const { return this->customAgentId_ != nullptr;};
    void deleteCustomAgentId() { this->customAgentId_ = nullptr;};
    inline string getCustomAgentId() const { DARABONBA_PTR_GET_DEFAULT(customAgentId_, "") };
    inline ListDataAgentSessionRequest& setCustomAgentId(string customAgentId) { DARABONBA_PTR_SET_VALUE(customAgentId_, customAgentId) };


    // DMSUnit Field Functions 
    bool hasDMSUnit() const { return this->DMSUnit_ != nullptr;};
    void deleteDMSUnit() { this->DMSUnit_ = nullptr;};
    inline string getDMSUnit() const { DARABONBA_PTR_GET_DEFAULT(DMSUnit_, "") };
    inline ListDataAgentSessionRequest& setDMSUnit(string DMSUnit) { DARABONBA_PTR_SET_VALUE(DMSUnit_, DMSUnit) };


    // excludeSessionEntries Field Functions 
    bool hasExcludeSessionEntries() const { return this->excludeSessionEntries_ != nullptr;};
    void deleteExcludeSessionEntries() { this->excludeSessionEntries_ = nullptr;};
    inline const vector<string> & getExcludeSessionEntries() const { DARABONBA_PTR_GET_CONST(excludeSessionEntries_, vector<string>) };
    inline vector<string> getExcludeSessionEntries() { DARABONBA_PTR_GET(excludeSessionEntries_, vector<string>) };
    inline ListDataAgentSessionRequest& setExcludeSessionEntries(const vector<string> & excludeSessionEntries) { DARABONBA_PTR_SET_VALUE(excludeSessionEntries_, excludeSessionEntries) };
    inline ListDataAgentSessionRequest& setExcludeSessionEntries(vector<string> && excludeSessionEntries) { DARABONBA_PTR_SET_RVALUE(excludeSessionEntries_, excludeSessionEntries) };


    // isSaved Field Functions 
    bool hasIsSaved() const { return this->isSaved_ != nullptr;};
    void deleteIsSaved() { this->isSaved_ = nullptr;};
    inline bool getIsSaved() const { DARABONBA_PTR_GET_DEFAULT(isSaved_, false) };
    inline ListDataAgentSessionRequest& setIsSaved(bool isSaved) { DARABONBA_PTR_SET_VALUE(isSaved_, isSaved) };


    // mode Field Functions 
    bool hasMode() const { return this->mode_ != nullptr;};
    void deleteMode() { this->mode_ = nullptr;};
    inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
    inline ListDataAgentSessionRequest& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListDataAgentSessionRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListDataAgentSessionRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // queryType Field Functions 
    bool hasQueryType() const { return this->queryType_ != nullptr;};
    void deleteQueryType() { this->queryType_ = nullptr;};
    inline string getQueryType() const { DARABONBA_PTR_GET_DEFAULT(queryType_, "") };
    inline ListDataAgentSessionRequest& setQueryType(string queryType) { DARABONBA_PTR_SET_VALUE(queryType_, queryType) };


    // title Field Functions 
    bool hasTitle() const { return this->title_ != nullptr;};
    void deleteTitle() { this->title_ = nullptr;};
    inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
    inline ListDataAgentSessionRequest& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline ListDataAgentSessionRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // The end time for session creation.
    shared_ptr<int64_t> createEndTime_ {};
    // The start time for session creation.
    shared_ptr<int64_t> createStartTime_ {};
    // The ID of the session creator.
    shared_ptr<string> creatorId_ {};
    // The custom agent ID.
    shared_ptr<string> customAgentId_ {};
    // The current DMS unit.
    shared_ptr<string> DMSUnit_ {};
    // The session types to exclude.
    shared_ptr<vector<string>> excludeSessionEntries_ {};
    // Specifies whether to retrieve only favorited sessions.
    shared_ptr<bool> isSaved_ {};
    // The mode. Valid values: Analysis, Coding.
    shared_ptr<string> mode_ {};
    // The page number.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page.
    shared_ptr<int32_t> pageSize_ {};
    // The session type. This parameter is required when a workspace is specified.
    shared_ptr<string> queryType_ {};
    // The Data Agent title. Fuzzy match is supported.
    shared_ptr<string> title_ {};
    // The workspace ID.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dms20250414
#endif
