// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETLOOPIETHREADDATAREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETLOOPIETHREADDATAREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class GetLoopieThreadDataRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetLoopieThreadDataRequest& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
    };
    friend void from_json(const Darabonba::Json& j, GetLoopieThreadDataRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
    };
    GetLoopieThreadDataRequest() = default ;
    GetLoopieThreadDataRequest(const GetLoopieThreadDataRequest &) = default ;
    GetLoopieThreadDataRequest(GetLoopieThreadDataRequest &&) = default ;
    GetLoopieThreadDataRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetLoopieThreadDataRequest() = default ;
    GetLoopieThreadDataRequest& operator=(const GetLoopieThreadDataRequest &) = default ;
    GetLoopieThreadDataRequest& operator=(GetLoopieThreadDataRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int64_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0L) };
    inline GetLoopieThreadDataRequest& setMaxResults(int64_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline GetLoopieThreadDataRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


  protected:
    // The maximum number of records to return per page.
    shared_ptr<int64_t> maxResults_ {};
    // The pagination token. Omit this parameter in the first query. For subsequent queries, set this parameter to the nextToken value returned in the previous response for the same session.
    shared_ptr<string> nextToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
