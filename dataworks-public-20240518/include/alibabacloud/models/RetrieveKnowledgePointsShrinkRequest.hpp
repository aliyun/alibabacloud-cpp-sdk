// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RETRIEVEKNOWLEDGEPOINTSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_RETRIEVEKNOWLEDGEPOINTSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class RetrieveKnowledgePointsShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RetrieveKnowledgePointsShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FocusObjects, focusObjectsShrink_);
      DARABONBA_PTR_TO_JSON(KnowledgeBaseIds, knowledgeBaseIdsShrink_);
      DARABONBA_PTR_TO_JSON(KnowledgePointTypes, knowledgePointTypesShrink_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(Query, query_);
    };
    friend void from_json(const Darabonba::Json& j, RetrieveKnowledgePointsShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FocusObjects, focusObjectsShrink_);
      DARABONBA_PTR_FROM_JSON(KnowledgeBaseIds, knowledgeBaseIdsShrink_);
      DARABONBA_PTR_FROM_JSON(KnowledgePointTypes, knowledgePointTypesShrink_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(Query, query_);
    };
    RetrieveKnowledgePointsShrinkRequest() = default ;
    RetrieveKnowledgePointsShrinkRequest(const RetrieveKnowledgePointsShrinkRequest &) = default ;
    RetrieveKnowledgePointsShrinkRequest(RetrieveKnowledgePointsShrinkRequest &&) = default ;
    RetrieveKnowledgePointsShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RetrieveKnowledgePointsShrinkRequest() = default ;
    RetrieveKnowledgePointsShrinkRequest& operator=(const RetrieveKnowledgePointsShrinkRequest &) = default ;
    RetrieveKnowledgePointsShrinkRequest& operator=(RetrieveKnowledgePointsShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->focusObjectsShrink_ == nullptr
        && this->knowledgeBaseIdsShrink_ == nullptr && this->knowledgePointTypesShrink_ == nullptr && this->maxResults_ == nullptr && this->query_ == nullptr; };
    // focusObjectsShrink Field Functions 
    bool hasFocusObjectsShrink() const { return this->focusObjectsShrink_ != nullptr;};
    void deleteFocusObjectsShrink() { this->focusObjectsShrink_ = nullptr;};
    inline string getFocusObjectsShrink() const { DARABONBA_PTR_GET_DEFAULT(focusObjectsShrink_, "") };
    inline RetrieveKnowledgePointsShrinkRequest& setFocusObjectsShrink(string focusObjectsShrink) { DARABONBA_PTR_SET_VALUE(focusObjectsShrink_, focusObjectsShrink) };


    // knowledgeBaseIdsShrink Field Functions 
    bool hasKnowledgeBaseIdsShrink() const { return this->knowledgeBaseIdsShrink_ != nullptr;};
    void deleteKnowledgeBaseIdsShrink() { this->knowledgeBaseIdsShrink_ = nullptr;};
    inline string getKnowledgeBaseIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseIdsShrink_, "") };
    inline RetrieveKnowledgePointsShrinkRequest& setKnowledgeBaseIdsShrink(string knowledgeBaseIdsShrink) { DARABONBA_PTR_SET_VALUE(knowledgeBaseIdsShrink_, knowledgeBaseIdsShrink) };


    // knowledgePointTypesShrink Field Functions 
    bool hasKnowledgePointTypesShrink() const { return this->knowledgePointTypesShrink_ != nullptr;};
    void deleteKnowledgePointTypesShrink() { this->knowledgePointTypesShrink_ = nullptr;};
    inline string getKnowledgePointTypesShrink() const { DARABONBA_PTR_GET_DEFAULT(knowledgePointTypesShrink_, "") };
    inline RetrieveKnowledgePointsShrinkRequest& setKnowledgePointTypesShrink(string knowledgePointTypesShrink) { DARABONBA_PTR_SET_VALUE(knowledgePointTypesShrink_, knowledgePointTypesShrink) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline RetrieveKnowledgePointsShrinkRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // query Field Functions 
    bool hasQuery() const { return this->query_ != nullptr;};
    void deleteQuery() { this->query_ = nullptr;};
    inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
    inline RetrieveKnowledgePointsShrinkRequest& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


  protected:
    // The graph objects to focus the search on. You can specify up to 2 unique objects. The objects must be within the current authorized search scope and do not expand permissions.
    shared_ptr<string> focusObjectsShrink_ {};
    // The list of knowledge base IDs to restrict the search. You can specify 1 to 50 unique IDs. If this parameter is omitted, knowledge bases are discovered within the authorization scope of the current caller. If knowledge bases are explicitly specified, access permissions are checked for each one. If the caller lacks permissions for any specified knowledge base, the entire request fails.
    shared_ptr<string> knowledgeBaseIdsShrink_ {};
    // The knowledge point types to restrict the search. You can specify 1 to 3 unique types: GRAPH (knowledge graph), WIKI (wiki page), and KNOWLEDGE_CONTENT (knowledge content). If this parameter is omitted, no type filtering is applied. If FocusObjects is specified, the type list must include GRAPH. If no relevant hits are found for a specified type, no results of that type are returned.
    shared_ptr<string> knowledgePointTypesShrink_ {};
    // The maximum number of hits across all knowledge bases combined. Default value: 10. Valid values: 1 to 50. This is not a quota per knowledge base, nor is it a page size.
    shared_ptr<int32_t> maxResults_ {};
    // The natural language question. The value cannot be empty after leading and trailing whitespace is removed and can contain up to 256 Unicode code points.
    // 
    // This parameter is required.
    shared_ptr<string> query_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
