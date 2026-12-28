// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTEVENTMETACACHEKEYSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTEVENTMETACACHEKEYSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListEventMetaCacheKeysRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListEventMetaCacheKeysRequest& obj) { 
      DARABONBA_PTR_TO_JSON(fieldType, fieldType_);
      DARABONBA_PTR_TO_JSON(keyword, keyword_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, ListEventMetaCacheKeysRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(fieldType, fieldType_);
      DARABONBA_PTR_FROM_JSON(keyword, keyword_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    ListEventMetaCacheKeysRequest() = default ;
    ListEventMetaCacheKeysRequest(const ListEventMetaCacheKeysRequest &) = default ;
    ListEventMetaCacheKeysRequest(ListEventMetaCacheKeysRequest &&) = default ;
    ListEventMetaCacheKeysRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListEventMetaCacheKeysRequest() = default ;
    ListEventMetaCacheKeysRequest& operator=(const ListEventMetaCacheKeysRequest &) = default ;
    ListEventMetaCacheKeysRequest& operator=(ListEventMetaCacheKeysRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->fieldType_ == nullptr
        && this->keyword_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->workspace_ == nullptr; };
    // fieldType Field Functions 
    bool hasFieldType() const { return this->fieldType_ != nullptr;};
    void deleteFieldType() { this->fieldType_ = nullptr;};
    inline string getFieldType() const { DARABONBA_PTR_GET_DEFAULT(fieldType_, "") };
    inline ListEventMetaCacheKeysRequest& setFieldType(string fieldType) { DARABONBA_PTR_SET_VALUE(fieldType_, fieldType) };


    // keyword Field Functions 
    bool hasKeyword() const { return this->keyword_ != nullptr;};
    void deleteKeyword() { this->keyword_ = nullptr;};
    inline string getKeyword() const { DARABONBA_PTR_GET_DEFAULT(keyword_, "") };
    inline ListEventMetaCacheKeysRequest& setKeyword(string keyword) { DARABONBA_PTR_SET_VALUE(keyword_, keyword) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListEventMetaCacheKeysRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListEventMetaCacheKeysRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline ListEventMetaCacheKeysRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The type of the event metadata field to query. Valid values: `label` (label, default), `annotation` (annotation), and `resource.tag` (resource tag).
    shared_ptr<string> fieldType_ {};
    // The keyword used for fuzzy matching of key names. If omitted, key names that meet other filter conditions are returned.
    shared_ptr<string> keyword_ {};
    // The maximum number of key names to return per page. Valid values: 1 to 200. Default value: 100. If a value greater than 200 is specified, it is treated as 200.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination cursor. Omit this parameter for the first query. To query the next page, keep the filter conditions consistent and pass the nextToken value from the previous response exactly as it was returned.
    shared_ptr<string> nextToken_ {};
    // The ID of the workspace to query. If omitted, the query spans across workspaces within the current query scope.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
