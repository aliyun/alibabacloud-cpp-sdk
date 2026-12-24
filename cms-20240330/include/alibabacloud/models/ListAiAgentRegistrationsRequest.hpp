// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAIAGENTREGISTRATIONSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTAIAGENTREGISTRATIONSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListAiAgentRegistrationsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAiAgentRegistrationsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, ListAiAgentRegistrationsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    ListAiAgentRegistrationsRequest() = default ;
    ListAiAgentRegistrationsRequest(const ListAiAgentRegistrationsRequest &) = default ;
    ListAiAgentRegistrationsRequest(ListAiAgentRegistrationsRequest &&) = default ;
    ListAiAgentRegistrationsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAiAgentRegistrationsRequest() = default ;
    ListAiAgentRegistrationsRequest& operator=(const ListAiAgentRegistrationsRequest &) = default ;
    ListAiAgentRegistrationsRequest& operator=(ListAiAgentRegistrationsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->workspace_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListAiAgentRegistrationsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListAiAgentRegistrationsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline ListAiAgentRegistrationsRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The maximum number of registration records to return per page. If you omit this parameter or specify a non-positive number, the default value 20 is used. If you specify a value greater than 100, the value 100 is used.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token. Omit this parameter for the first query. For subsequent queries, pass the non-empty nextToken value returned in the previous response.
    shared_ptr<string> nextToken_ {};
    // The workspace identifier in the query context.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
