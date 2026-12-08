// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTGYMSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTGYMSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class ListGymsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListGymsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(desiredState, desiredState_);
      DARABONBA_PTR_TO_JSON(keyword, keyword_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(type, type_);
    };
    friend void from_json(const Darabonba::Json& j, ListGymsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(desiredState, desiredState_);
      DARABONBA_PTR_FROM_JSON(keyword, keyword_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(type, type_);
    };
    ListGymsRequest() = default ;
    ListGymsRequest(const ListGymsRequest &) = default ;
    ListGymsRequest(ListGymsRequest &&) = default ;
    ListGymsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListGymsRequest() = default ;
    ListGymsRequest& operator=(const ListGymsRequest &) = default ;
    ListGymsRequest& operator=(ListGymsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->desiredState_ == nullptr
        && this->keyword_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->status_ == nullptr && this->type_ == nullptr; };
    // desiredState Field Functions 
    bool hasDesiredState() const { return this->desiredState_ != nullptr;};
    void deleteDesiredState() { this->desiredState_ = nullptr;};
    inline string getDesiredState() const { DARABONBA_PTR_GET_DEFAULT(desiredState_, "") };
    inline ListGymsRequest& setDesiredState(string desiredState) { DARABONBA_PTR_SET_VALUE(desiredState_, desiredState) };


    // keyword Field Functions 
    bool hasKeyword() const { return this->keyword_ != nullptr;};
    void deleteKeyword() { this->keyword_ = nullptr;};
    inline string getKeyword() const { DARABONBA_PTR_GET_DEFAULT(keyword_, "") };
    inline ListGymsRequest& setKeyword(string keyword) { DARABONBA_PTR_SET_VALUE(keyword_, keyword) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListGymsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListGymsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ListGymsRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline ListGymsRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The desired O&M state used for filtering. Valid values: active, draining, and disabled.
    shared_ptr<string> desiredState_ {};
    // The keyword used to match the displayName or gymId. Maximum length: 64 characters.
    shared_ptr<string> keyword_ {};
    // The maximum number of training gyms to return per page. Valid values: 1 to 100. Default value: 50.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token returned from the previous request. Omit this parameter for the first request.
    shared_ptr<string> nextToken_ {};
    // The running status used for filtering. The value is case-insensitive. Valid values: pending, online, degraded, and offline.
    shared_ptr<string> status_ {};
    // The type of the training gym used for filtering. Currently, only local_gym is supported.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
