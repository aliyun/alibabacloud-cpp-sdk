// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ASYNCEXPORTINVENTORYKNOWLEDGEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ASYNCEXPORTINVENTORYKNOWLEDGEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class AsyncExportInventoryKnowledgeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AsyncExportInventoryKnowledgeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(JobId, jobId_);
      DARABONBA_PTR_TO_JSON(Query, query_);
      DARABONBA_PTR_TO_JSON(ShowType, showType_);
      DARABONBA_PTR_TO_JSON(SortBy, sortBy_);
      DARABONBA_PTR_TO_JSON(SortOrder, sortOrder_);
    };
    friend void from_json(const Darabonba::Json& j, AsyncExportInventoryKnowledgeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(JobId, jobId_);
      DARABONBA_PTR_FROM_JSON(Query, query_);
      DARABONBA_PTR_FROM_JSON(ShowType, showType_);
      DARABONBA_PTR_FROM_JSON(SortBy, sortBy_);
      DARABONBA_PTR_FROM_JSON(SortOrder, sortOrder_);
    };
    AsyncExportInventoryKnowledgeRequest() = default ;
    AsyncExportInventoryKnowledgeRequest(const AsyncExportInventoryKnowledgeRequest &) = default ;
    AsyncExportInventoryKnowledgeRequest(AsyncExportInventoryKnowledgeRequest &&) = default ;
    AsyncExportInventoryKnowledgeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AsyncExportInventoryKnowledgeRequest() = default ;
    AsyncExportInventoryKnowledgeRequest& operator=(const AsyncExportInventoryKnowledgeRequest &) = default ;
    AsyncExportInventoryKnowledgeRequest& operator=(AsyncExportInventoryKnowledgeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->jobId_ == nullptr
        && this->query_ == nullptr && this->showType_ == nullptr && this->sortBy_ == nullptr && this->sortOrder_ == nullptr; };
    // jobId Field Functions 
    bool hasJobId() const { return this->jobId_ != nullptr;};
    void deleteJobId() { this->jobId_ = nullptr;};
    inline int64_t getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, 0L) };
    inline AsyncExportInventoryKnowledgeRequest& setJobId(int64_t jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


    // query Field Functions 
    bool hasQuery() const { return this->query_ != nullptr;};
    void deleteQuery() { this->query_ = nullptr;};
    inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
    inline AsyncExportInventoryKnowledgeRequest& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


    // showType Field Functions 
    bool hasShowType() const { return this->showType_ != nullptr;};
    void deleteShowType() { this->showType_ = nullptr;};
    inline string getShowType() const { DARABONBA_PTR_GET_DEFAULT(showType_, "") };
    inline AsyncExportInventoryKnowledgeRequest& setShowType(string showType) { DARABONBA_PTR_SET_VALUE(showType_, showType) };


    // sortBy Field Functions 
    bool hasSortBy() const { return this->sortBy_ != nullptr;};
    void deleteSortBy() { this->sortBy_ = nullptr;};
    inline string getSortBy() const { DARABONBA_PTR_GET_DEFAULT(sortBy_, "") };
    inline AsyncExportInventoryKnowledgeRequest& setSortBy(string sortBy) { DARABONBA_PTR_SET_VALUE(sortBy_, sortBy) };


    // sortOrder Field Functions 
    bool hasSortOrder() const { return this->sortOrder_ != nullptr;};
    void deleteSortOrder() { this->sortOrder_ = nullptr;};
    inline string getSortOrder() const { DARABONBA_PTR_GET_DEFAULT(sortOrder_, "") };
    inline AsyncExportInventoryKnowledgeRequest& setSortOrder(string sortOrder) { DARABONBA_PTR_SET_VALUE(sortOrder_, sortOrder) };


  protected:
    // The ID of the inventory task.
    // 
    // This parameter is required.
    shared_ptr<int64_t> jobId_ {};
    // The search keyword used for fuzzy matching of knowledge content.
    shared_ptr<string> query_ {};
    // The filter for knowledge display types, such as TABLE, COLUMN, SQL, SEG, LINEAGE, and TERM.
    shared_ptr<string> showType_ {};
    // The field used for sorting. Valid values: confidence and entityId. Default value: confidence.
    shared_ptr<string> sortBy_ {};
    // The sort order. Valid values: asc for ascending order and desc for descending order. Default value: desc.
    shared_ptr<string> sortOrder_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
