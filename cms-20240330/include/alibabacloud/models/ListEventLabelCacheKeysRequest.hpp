// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTEVENTLABELCACHEKEYSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTEVENTLABELCACHEKEYSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListEventLabelCacheKeysRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListEventLabelCacheKeysRequest& obj) { 
      DARABONBA_PTR_TO_JSON(key, key_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, ListEventLabelCacheKeysRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(key, key_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    ListEventLabelCacheKeysRequest() = default ;
    ListEventLabelCacheKeysRequest(const ListEventLabelCacheKeysRequest &) = default ;
    ListEventLabelCacheKeysRequest(ListEventLabelCacheKeysRequest &&) = default ;
    ListEventLabelCacheKeysRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListEventLabelCacheKeysRequest() = default ;
    ListEventLabelCacheKeysRequest& operator=(const ListEventLabelCacheKeysRequest &) = default ;
    ListEventLabelCacheKeysRequest& operator=(ListEventLabelCacheKeysRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->key_ == nullptr
        && this->maxResults_ == nullptr && this->workspace_ == nullptr; };
    // key Field Functions 
    bool hasKey() const { return this->key_ != nullptr;};
    void deleteKey() { this->key_ = nullptr;};
    inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
    inline ListEventLabelCacheKeysRequest& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListEventLabelCacheKeysRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline ListEventLabelCacheKeysRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The tag key.
    shared_ptr<string> key_ {};
    // The maximum number of results to return per page.
    shared_ptr<int32_t> maxResults_ {};
    // The workspace.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
