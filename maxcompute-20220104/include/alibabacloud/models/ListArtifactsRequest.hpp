// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTARTIFACTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTARTIFACTSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListArtifactsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListArtifactsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(archived, archived_);
      DARABONBA_PTR_TO_JSON(conversationId, conversationId_);
      DARABONBA_PTR_TO_JSON(managedOnly, managedOnly_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(search, search_);
      DARABONBA_PTR_TO_JSON(type, type_);
    };
    friend void from_json(const Darabonba::Json& j, ListArtifactsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(archived, archived_);
      DARABONBA_PTR_FROM_JSON(conversationId, conversationId_);
      DARABONBA_PTR_FROM_JSON(managedOnly, managedOnly_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(search, search_);
      DARABONBA_PTR_FROM_JSON(type, type_);
    };
    ListArtifactsRequest() = default ;
    ListArtifactsRequest(const ListArtifactsRequest &) = default ;
    ListArtifactsRequest(ListArtifactsRequest &&) = default ;
    ListArtifactsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListArtifactsRequest() = default ;
    ListArtifactsRequest& operator=(const ListArtifactsRequest &) = default ;
    ListArtifactsRequest& operator=(ListArtifactsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->archived_ == nullptr
        && this->conversationId_ == nullptr && this->managedOnly_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->search_ == nullptr
        && this->type_ == nullptr; };
    // archived Field Functions 
    bool hasArchived() const { return this->archived_ != nullptr;};
    void deleteArchived() { this->archived_ = nullptr;};
    inline bool getArchived() const { DARABONBA_PTR_GET_DEFAULT(archived_, false) };
    inline ListArtifactsRequest& setArchived(bool archived) { DARABONBA_PTR_SET_VALUE(archived_, archived) };


    // conversationId Field Functions 
    bool hasConversationId() const { return this->conversationId_ != nullptr;};
    void deleteConversationId() { this->conversationId_ = nullptr;};
    inline string getConversationId() const { DARABONBA_PTR_GET_DEFAULT(conversationId_, "") };
    inline ListArtifactsRequest& setConversationId(string conversationId) { DARABONBA_PTR_SET_VALUE(conversationId_, conversationId) };


    // managedOnly Field Functions 
    bool hasManagedOnly() const { return this->managedOnly_ != nullptr;};
    void deleteManagedOnly() { this->managedOnly_ = nullptr;};
    inline bool getManagedOnly() const { DARABONBA_PTR_GET_DEFAULT(managedOnly_, false) };
    inline ListArtifactsRequest& setManagedOnly(bool managedOnly) { DARABONBA_PTR_SET_VALUE(managedOnly_, managedOnly) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListArtifactsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListArtifactsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // search Field Functions 
    bool hasSearch() const { return this->search_ != nullptr;};
    void deleteSearch() { this->search_ = nullptr;};
    inline string getSearch() const { DARABONBA_PTR_GET_DEFAULT(search_, "") };
    inline ListArtifactsRequest& setSearch(string search) { DARABONBA_PTR_SET_VALUE(search_, search) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline ListArtifactsRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The archive filter condition for managed dashboards. This parameter requires `managedOnly=true`. Set this parameter to `true` to query archived dashboards, or `false` to query unarchived dashboards. If you omit this parameter, dashboards in both states are returned.
    shared_ptr<bool> archived_ {};
    // Filters the results by conversation ID. Only artifacts generated in the specified conversation are returned. If you leave this parameter empty, all artifacts for the current account are returned.
    shared_ptr<string> conversationId_ {};
    // Specifies whether to return only managed dashboards. Default value: `false`. If you set this parameter to `true`, you can use the `archived` parameter to filter dashboards by archive status.
    shared_ptr<bool> managedOnly_ {};
    // The maximum number of artifacts to return in the current request. Valid values: 1 to 200. Default value: 50.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token. Leave this parameter empty for the first query. For subsequent queries, pass the nextToken value returned in the previous response. If the returned nextToken is empty, no more data is available.
    shared_ptr<string> nextToken_ {};
    // Queries records whose artifact titles contain the specified text. The text can be up to 200 characters in length. When you paginate through the results, use the same filter conditions as the first query.
    shared_ptr<string> search_ {};
    // Filters the results by artifact type. Valid values: dataset, table, chart, dashboard, report, sql, python, maxframe, and udf. If you leave this parameter empty, artifacts of all types are returned.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
