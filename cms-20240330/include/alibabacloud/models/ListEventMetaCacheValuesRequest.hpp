// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTEVENTMETACACHEVALUESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTEVENTMETACACHEVALUESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListEventMetaCacheValuesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListEventMetaCacheValuesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(fieldType, fieldType_);
      DARABONBA_PTR_TO_JSON(key, key_);
      DARABONBA_PTR_TO_JSON(keyword, keyword_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, ListEventMetaCacheValuesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(fieldType, fieldType_);
      DARABONBA_PTR_FROM_JSON(key, key_);
      DARABONBA_PTR_FROM_JSON(keyword, keyword_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    ListEventMetaCacheValuesRequest() = default ;
    ListEventMetaCacheValuesRequest(const ListEventMetaCacheValuesRequest &) = default ;
    ListEventMetaCacheValuesRequest(ListEventMetaCacheValuesRequest &&) = default ;
    ListEventMetaCacheValuesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListEventMetaCacheValuesRequest() = default ;
    ListEventMetaCacheValuesRequest& operator=(const ListEventMetaCacheValuesRequest &) = default ;
    ListEventMetaCacheValuesRequest& operator=(ListEventMetaCacheValuesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->fieldType_ == nullptr
        && this->key_ == nullptr && this->keyword_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->workspace_ == nullptr; };
    // fieldType Field Functions 
    bool hasFieldType() const { return this->fieldType_ != nullptr;};
    void deleteFieldType() { this->fieldType_ = nullptr;};
    inline string getFieldType() const { DARABONBA_PTR_GET_DEFAULT(fieldType_, "") };
    inline ListEventMetaCacheValuesRequest& setFieldType(string fieldType) { DARABONBA_PTR_SET_VALUE(fieldType_, fieldType) };


    // key Field Functions 
    bool hasKey() const { return this->key_ != nullptr;};
    void deleteKey() { this->key_ = nullptr;};
    inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
    inline ListEventMetaCacheValuesRequest& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


    // keyword Field Functions 
    bool hasKeyword() const { return this->keyword_ != nullptr;};
    void deleteKeyword() { this->keyword_ = nullptr;};
    inline string getKeyword() const { DARABONBA_PTR_GET_DEFAULT(keyword_, "") };
    inline ListEventMetaCacheValuesRequest& setKeyword(string keyword) { DARABONBA_PTR_SET_VALUE(keyword_, keyword) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListEventMetaCacheValuesRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListEventMetaCacheValuesRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline ListEventMetaCacheValuesRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The metadata field type to query. Valid values: `label`, `annotation`, and `resource.tag`. Default value: `label`.
    shared_ptr<string> fieldType_ {};
    // The metadata key name for which to query the value list.
    shared_ptr<string> key_ {};
    // The keyword used for fuzzy matching of metadata values.
    shared_ptr<string> keyword_ {};
    // The maximum number of entries to return for a single request. Valid values: 1 to 200. Default value: 100.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination cursor. Do not specify this parameter for the first request. To query subsequent pages, specify the nextToken value returned in the previous response.
    shared_ptr<string> nextToken_ {};
    // The workspace ID. If this parameter is not specified, the query is performed across workspaces.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
