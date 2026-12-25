// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ASSETANSWERSSEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ASSETANSWERSSEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class AssetAnswerSSERequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AssetAnswerSSERequest& obj) { 
      DARABONBA_PTR_TO_JSON(DbId, dbId_);
      DARABONBA_PTR_TO_JSON(Model, model_);
      DARABONBA_PTR_TO_JSON(Query, query_);
      DARABONBA_PTR_TO_JSON(QueryId, queryId_);
      DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
    };
    friend void from_json(const Darabonba::Json& j, AssetAnswerSSERequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DbId, dbId_);
      DARABONBA_PTR_FROM_JSON(Model, model_);
      DARABONBA_PTR_FROM_JSON(Query, query_);
      DARABONBA_PTR_FROM_JSON(QueryId, queryId_);
      DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
    };
    AssetAnswerSSERequest() = default ;
    AssetAnswerSSERequest(const AssetAnswerSSERequest &) = default ;
    AssetAnswerSSERequest(AssetAnswerSSERequest &&) = default ;
    AssetAnswerSSERequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AssetAnswerSSERequest() = default ;
    AssetAnswerSSERequest& operator=(const AssetAnswerSSERequest &) = default ;
    AssetAnswerSSERequest& operator=(AssetAnswerSSERequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dbId_ == nullptr
        && this->model_ == nullptr && this->query_ == nullptr && this->queryId_ == nullptr && this->sessionId_ == nullptr; };
    // dbId Field Functions 
    bool hasDbId() const { return this->dbId_ != nullptr;};
    void deleteDbId() { this->dbId_ = nullptr;};
    inline string getDbId() const { DARABONBA_PTR_GET_DEFAULT(dbId_, "") };
    inline AssetAnswerSSERequest& setDbId(string dbId) { DARABONBA_PTR_SET_VALUE(dbId_, dbId) };


    // model Field Functions 
    bool hasModel() const { return this->model_ != nullptr;};
    void deleteModel() { this->model_ = nullptr;};
    inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
    inline AssetAnswerSSERequest& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


    // query Field Functions 
    bool hasQuery() const { return this->query_ != nullptr;};
    void deleteQuery() { this->query_ = nullptr;};
    inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
    inline AssetAnswerSSERequest& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


    // queryId Field Functions 
    bool hasQueryId() const { return this->queryId_ != nullptr;};
    void deleteQueryId() { this->queryId_ = nullptr;};
    inline string getQueryId() const { DARABONBA_PTR_GET_DEFAULT(queryId_, "") };
    inline AssetAnswerSSERequest& setQueryId(string queryId) { DARABONBA_PTR_SET_VALUE(queryId_, queryId) };


    // sessionId Field Functions 
    bool hasSessionId() const { return this->sessionId_ != nullptr;};
    void deleteSessionId() { this->sessionId_ = nullptr;};
    inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
    inline AssetAnswerSSERequest& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


  protected:
    // The database ID. This parameter is optional. If you specify this parameter, the Q&A is performed within the specified database. If you do not specify this parameter, tenant-level cross-database global Q&A is performed. You can call the [ListDatabases](https://help.aliyun.com/document_detail/141873.html) operation to obtain the database ID.
    shared_ptr<string> dbId_ {};
    // The name of the selected model. Only Qwen series models are supported.
    shared_ptr<string> model_ {};
    // The natural language question from the user.
    // 
    // This parameter is required.
    shared_ptr<string> query_ {};
    // The request ID for the current Q&A round. This ID is used in the requestId field of SSE events.
    shared_ptr<string> queryId_ {};
    // The session ID. This ID is used to associate the context of multi-turn conversations.
    shared_ptr<string> sessionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
