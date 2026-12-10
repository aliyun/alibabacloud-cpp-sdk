// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTEVENTLABELCACHEVALUESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTEVENTLABELCACHEVALUESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListEventLabelCacheValuesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListEventLabelCacheValuesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(key, key_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(value, value_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, ListEventLabelCacheValuesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(key, key_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(value, value_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    ListEventLabelCacheValuesRequest() = default ;
    ListEventLabelCacheValuesRequest(const ListEventLabelCacheValuesRequest &) = default ;
    ListEventLabelCacheValuesRequest(ListEventLabelCacheValuesRequest &&) = default ;
    ListEventLabelCacheValuesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListEventLabelCacheValuesRequest() = default ;
    ListEventLabelCacheValuesRequest& operator=(const ListEventLabelCacheValuesRequest &) = default ;
    ListEventLabelCacheValuesRequest& operator=(ListEventLabelCacheValuesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->key_ == nullptr
        && this->maxResults_ == nullptr && this->value_ == nullptr && this->workspace_ == nullptr; };
    // key Field Functions 
    bool hasKey() const { return this->key_ != nullptr;};
    void deleteKey() { this->key_ = nullptr;};
    inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
    inline ListEventLabelCacheValuesRequest& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListEventLabelCacheValuesRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // value Field Functions 
    bool hasValue() const { return this->value_ != nullptr;};
    void deleteValue() { this->value_ = nullptr;};
    inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
    inline ListEventLabelCacheValuesRequest& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline ListEventLabelCacheValuesRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The tag key.
    // 
    // This parameter is required.
    shared_ptr<string> key_ {};
    // The maximum number of results to return.
    shared_ptr<int32_t> maxResults_ {};
    // The value to match.
    shared_ptr<string> value_ {};
    // The workspace.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
