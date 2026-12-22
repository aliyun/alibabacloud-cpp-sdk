// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BATCHCREATEDERIVEDINDEXESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_BATCHCREATEDERIVEDINDEXESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class BatchCreateDerivedIndexesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BatchCreateDerivedIndexesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, BatchCreateDerivedIndexesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    BatchCreateDerivedIndexesResponseBody() = default ;
    BatchCreateDerivedIndexesResponseBody(const BatchCreateDerivedIndexesResponseBody &) = default ;
    BatchCreateDerivedIndexesResponseBody(BatchCreateDerivedIndexesResponseBody &&) = default ;
    BatchCreateDerivedIndexesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BatchCreateDerivedIndexesResponseBody() = default ;
    BatchCreateDerivedIndexesResponseBody& operator=(const BatchCreateDerivedIndexesResponseBody &) = default ;
    BatchCreateDerivedIndexesResponseBody& operator=(BatchCreateDerivedIndexesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Items, items_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Items, items_);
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
      class Items : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Items& obj) { 
          DARABONBA_PTR_TO_JSON(DerivedIndexId, derivedIndexId_);
          DARABONBA_PTR_TO_JSON(DomainSummaryId, domainSummaryId_);
        };
        friend void from_json(const Darabonba::Json& j, Items& obj) { 
          DARABONBA_PTR_FROM_JSON(DerivedIndexId, derivedIndexId_);
          DARABONBA_PTR_FROM_JSON(DomainSummaryId, domainSummaryId_);
        };
        Items() = default ;
        Items(const Items &) = default ;
        Items(Items &&) = default ;
        Items(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Items() = default ;
        Items& operator=(const Items &) = default ;
        Items& operator=(Items &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->derivedIndexId_ == nullptr
        && this->domainSummaryId_ == nullptr; };
        // derivedIndexId Field Functions 
        bool hasDerivedIndexId() const { return this->derivedIndexId_ != nullptr;};
        void deleteDerivedIndexId() { this->derivedIndexId_ = nullptr;};
        inline int64_t getDerivedIndexId() const { DARABONBA_PTR_GET_DEFAULT(derivedIndexId_, 0L) };
        inline Items& setDerivedIndexId(int64_t derivedIndexId) { DARABONBA_PTR_SET_VALUE(derivedIndexId_, derivedIndexId) };


        // domainSummaryId Field Functions 
        bool hasDomainSummaryId() const { return this->domainSummaryId_ != nullptr;};
        void deleteDomainSummaryId() { this->domainSummaryId_ = nullptr;};
        inline int64_t getDomainSummaryId() const { DARABONBA_PTR_GET_DEFAULT(domainSummaryId_, 0L) };
        inline Items& setDomainSummaryId(int64_t domainSummaryId) { DARABONBA_PTR_SET_VALUE(domainSummaryId_, domainSummaryId) };


      protected:
        // The ID of the newly created derived metric for this item. It can be used individually for UpdateDerivedIndex, or aggregated into DerivedIndexIdList to call SubmitDerivedIndex.
        shared_ptr<int64_t> derivedIndexId_ {};
        // The ID of the aggregate table to which this item belongs. Multiple items may share the same aggregate table. Pass this value to the ModelId parameter of GetSummaryTable. Do not put it into DerivedIndexIdList.
        shared_ptr<int64_t> domainSummaryId_ {};
      };

      virtual bool empty() const override { return this->items_ == nullptr; };
      // items Field Functions 
      bool hasItems() const { return this->items_ != nullptr;};
      void deleteItems() { this->items_ = nullptr;};
      inline const vector<Data::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<Data::Items>) };
      inline vector<Data::Items> getItems() { DARABONBA_PTR_GET(items_, vector<Data::Items>) };
      inline Data& setItems(const vector<Data::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
      inline Data& setItems(vector<Data::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    protected:
      // The items. The order corresponds one-to-one with Command.Items, matching by the same index starting from the first element.
      shared_ptr<vector<Data::Items>> items_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline BatchCreateDerivedIndexesResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const BatchCreateDerivedIndexesResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, BatchCreateDerivedIndexesResponseBody::Data) };
    inline BatchCreateDerivedIndexesResponseBody::Data getData() { DARABONBA_PTR_GET(data_, BatchCreateDerivedIndexesResponseBody::Data) };
    inline BatchCreateDerivedIndexesResponseBody& setData(const BatchCreateDerivedIndexesResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline BatchCreateDerivedIndexesResponseBody& setData(BatchCreateDerivedIndexesResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline BatchCreateDerivedIndexesResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline BatchCreateDerivedIndexesResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline BatchCreateDerivedIndexesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline BatchCreateDerivedIndexesResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The result code of the request. If the request fails, check Message to troubleshoot parameter, permission, or business validation errors.
    shared_ptr<string> code_ {};
    // The mapping between the created derived metrics and their corresponding aggregate tables.
    shared_ptr<BatchCreateDerivedIndexesResponseBody::Data> data_ {};
    // The HTTP status code of the request. The business success depends on Success and the specific operation result.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The result message of the request. If the request fails, use Code and RequestId to locate the issue.
    shared_ptr<string> message_ {};
    // The trace ID of the request. Provide this value when troubleshooting API errors. It cannot be used as a model ID or an asynchronous query credential.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. If the value is false, check Code and Message. If the value is true, read Data.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
