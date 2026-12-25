// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SEARCHTENANTTABLEKNOWLEDGEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SEARCHTENANTTABLEKNOWLEDGEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class SearchTenantTableKnowledgeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SearchTenantTableKnowledgeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DbId, dbId_);
      DARABONBA_PTR_TO_JSON(Limit, limit_);
      DARABONBA_PTR_TO_JSON(Model, model_);
      DARABONBA_PTR_TO_JSON(Query, query_);
      DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
    };
    friend void from_json(const Darabonba::Json& j, SearchTenantTableKnowledgeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DbId, dbId_);
      DARABONBA_PTR_FROM_JSON(Limit, limit_);
      DARABONBA_PTR_FROM_JSON(Model, model_);
      DARABONBA_PTR_FROM_JSON(Query, query_);
      DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
    };
    SearchTenantTableKnowledgeRequest() = default ;
    SearchTenantTableKnowledgeRequest(const SearchTenantTableKnowledgeRequest &) = default ;
    SearchTenantTableKnowledgeRequest(SearchTenantTableKnowledgeRequest &&) = default ;
    SearchTenantTableKnowledgeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SearchTenantTableKnowledgeRequest() = default ;
    SearchTenantTableKnowledgeRequest& operator=(const SearchTenantTableKnowledgeRequest &) = default ;
    SearchTenantTableKnowledgeRequest& operator=(SearchTenantTableKnowledgeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dbId_ == nullptr
        && this->limit_ == nullptr && this->model_ == nullptr && this->query_ == nullptr && this->sessionId_ == nullptr; };
    // dbId Field Functions 
    bool hasDbId() const { return this->dbId_ != nullptr;};
    void deleteDbId() { this->dbId_ = nullptr;};
    inline string getDbId() const { DARABONBA_PTR_GET_DEFAULT(dbId_, "") };
    inline SearchTenantTableKnowledgeRequest& setDbId(string dbId) { DARABONBA_PTR_SET_VALUE(dbId_, dbId) };


    // limit Field Functions 
    bool hasLimit() const { return this->limit_ != nullptr;};
    void deleteLimit() { this->limit_ = nullptr;};
    inline int32_t getLimit() const { DARABONBA_PTR_GET_DEFAULT(limit_, 0) };
    inline SearchTenantTableKnowledgeRequest& setLimit(int32_t limit) { DARABONBA_PTR_SET_VALUE(limit_, limit) };


    // model Field Functions 
    bool hasModel() const { return this->model_ != nullptr;};
    void deleteModel() { this->model_ = nullptr;};
    inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
    inline SearchTenantTableKnowledgeRequest& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


    // query Field Functions 
    bool hasQuery() const { return this->query_ != nullptr;};
    void deleteQuery() { this->query_ = nullptr;};
    inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
    inline SearchTenantTableKnowledgeRequest& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


    // sessionId Field Functions 
    bool hasSessionId() const { return this->sessionId_ != nullptr;};
    void deleteSessionId() { this->sessionId_ = nullptr;};
    inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
    inline SearchTenantTableKnowledgeRequest& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


  protected:
    // The database ID. This parameter is optional. If you specify this parameter, the system searches for tables within the specified database. If you do not specify this parameter, the system searches for tables across databases at the tenant level.
    shared_ptr<string> dbId_ {};
    // The maximum number of table knowledge entries to return. Default value: 20. Maximum value: 50.
    shared_ptr<int32_t> limit_ {};
    // The name of the selected model. Only Qwen series models are supported.
    shared_ptr<string> model_ {};
    // The description for searching tables by using natural language.
    // 
    // This parameter is required.
    shared_ptr<string> query_ {};
    // The session ID. This parameter is optional.
    shared_ptr<string> sessionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
