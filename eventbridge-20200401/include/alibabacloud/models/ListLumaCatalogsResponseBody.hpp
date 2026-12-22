// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTLUMACATALOGSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTLUMACATALOGSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/Catalog.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class ListLumaCatalogsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListLumaCatalogsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListLumaCatalogsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ListLumaCatalogsResponseBody() = default ;
    ListLumaCatalogsResponseBody(const ListLumaCatalogsResponseBody &) = default ;
    ListLumaCatalogsResponseBody(ListLumaCatalogsResponseBody &&) = default ;
    ListLumaCatalogsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListLumaCatalogsResponseBody() = default ;
    ListLumaCatalogsResponseBody& operator=(const ListLumaCatalogsResponseBody &) = default ;
    ListLumaCatalogsResponseBody& operator=(ListLumaCatalogsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Catalogs, catalogs_);
        DARABONBA_PTR_TO_JSON(Limit, limit_);
        DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Catalogs, catalogs_);
        DARABONBA_PTR_FROM_JSON(Limit, limit_);
        DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->catalogs_ == nullptr
        && this->limit_ == nullptr && this->nextToken_ == nullptr && this->totalCount_ == nullptr; };
      // catalogs Field Functions 
      bool hasCatalogs() const { return this->catalogs_ != nullptr;};
      void deleteCatalogs() { this->catalogs_ = nullptr;};
      inline const vector<Catalog> & getCatalogs() const { DARABONBA_PTR_GET_CONST(catalogs_, vector<Catalog>) };
      inline vector<Catalog> getCatalogs() { DARABONBA_PTR_GET(catalogs_, vector<Catalog>) };
      inline Data& setCatalogs(const vector<Catalog> & catalogs) { DARABONBA_PTR_SET_VALUE(catalogs_, catalogs) };
      inline Data& setCatalogs(vector<Catalog> && catalogs) { DARABONBA_PTR_SET_RVALUE(catalogs_, catalogs) };


      // limit Field Functions 
      bool hasLimit() const { return this->limit_ != nullptr;};
      void deleteLimit() { this->limit_ = nullptr;};
      inline int32_t getLimit() const { DARABONBA_PTR_GET_DEFAULT(limit_, 0) };
      inline Data& setLimit(int32_t limit) { DARABONBA_PTR_SET_VALUE(limit_, limit) };


      // nextToken Field Functions 
      bool hasNextToken() const { return this->nextToken_ != nullptr;};
      void deleteNextToken() { this->nextToken_ = nullptr;};
      inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
      inline Data& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
      inline Data& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The list of data catalogs bound to the agent.
      shared_ptr<vector<Catalog>> catalogs_ {};
      // The effective page size for this request. If the Limit parameter is not specified, the server default value is used. If the specified value exceeds the upper limit, the value is adjusted to the maximum allowed value.
      shared_ptr<int32_t> limit_ {};
      // The token for the next page. Pass this value as the NextToken in the next request to retrieve the next page. An empty value indicates that no more data is available.
      shared_ptr<string> nextToken_ {};
      // The total number of data catalogs bound to the agent, regardless of the number of entries returned on the current page.
      shared_ptr<int32_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListLumaCatalogsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListLumaCatalogsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListLumaCatalogsResponseBody::Data) };
    inline ListLumaCatalogsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListLumaCatalogsResponseBody::Data) };
    inline ListLumaCatalogsResponseBody& setData(const ListLumaCatalogsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListLumaCatalogsResponseBody& setData(ListLumaCatalogsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListLumaCatalogsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListLumaCatalogsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListLumaCatalogsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The response code. A value of Success indicates a successful call. If the call fails, a specific error code is returned.
    shared_ptr<string> code_ {};
    // The list of data catalogs bound to the agent, including entries and pagination information.
    shared_ptr<ListLumaCatalogsResponseBody::Data> data_ {};
    // The response message. A value of Operation success is returned if the call succeeds. A specific error description is returned if the call fails.
    shared_ptr<string> message_ {};
    // The unique ID of the request. Use this ID for troubleshooting and when submitting a ticket.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call is successful. A value of true indicates success.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
