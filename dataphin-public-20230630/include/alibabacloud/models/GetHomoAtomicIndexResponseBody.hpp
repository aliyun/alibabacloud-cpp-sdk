// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETHOMOATOMICINDEXRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETHOMOATOMICINDEXRESPONSEBODY_HPP_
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
  class GetHomoAtomicIndexResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetHomoAtomicIndexResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetHomoAtomicIndexResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetHomoAtomicIndexResponseBody() = default ;
    GetHomoAtomicIndexResponseBody(const GetHomoAtomicIndexResponseBody &) = default ;
    GetHomoAtomicIndexResponseBody(GetHomoAtomicIndexResponseBody &&) = default ;
    GetHomoAtomicIndexResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetHomoAtomicIndexResponseBody() = default ;
    GetHomoAtomicIndexResponseBody& operator=(const GetHomoAtomicIndexResponseBody &) = default ;
    GetHomoAtomicIndexResponseBody& operator=(GetHomoAtomicIndexResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(DerivedAtomicIndexGroups, derivedAtomicIndexGroups_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(DerivedAtomicIndexGroups, derivedAtomicIndexGroups_);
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
      class DerivedAtomicIndexGroups : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DerivedAtomicIndexGroups& obj) { 
          DARABONBA_PTR_TO_JSON(GroupKey, groupKey_);
          DARABONBA_PTR_TO_JSON(Ids, ids_);
        };
        friend void from_json(const Darabonba::Json& j, DerivedAtomicIndexGroups& obj) { 
          DARABONBA_PTR_FROM_JSON(GroupKey, groupKey_);
          DARABONBA_PTR_FROM_JSON(Ids, ids_);
        };
        DerivedAtomicIndexGroups() = default ;
        DerivedAtomicIndexGroups(const DerivedAtomicIndexGroups &) = default ;
        DerivedAtomicIndexGroups(DerivedAtomicIndexGroups &&) = default ;
        DerivedAtomicIndexGroups(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DerivedAtomicIndexGroups() = default ;
        DerivedAtomicIndexGroups& operator=(const DerivedAtomicIndexGroups &) = default ;
        DerivedAtomicIndexGroups& operator=(DerivedAtomicIndexGroups &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->groupKey_ == nullptr
        && this->ids_ == nullptr; };
        // groupKey Field Functions 
        bool hasGroupKey() const { return this->groupKey_ != nullptr;};
        void deleteGroupKey() { this->groupKey_ = nullptr;};
        inline string getGroupKey() const { DARABONBA_PTR_GET_DEFAULT(groupKey_, "") };
        inline DerivedAtomicIndexGroups& setGroupKey(string groupKey) { DARABONBA_PTR_SET_VALUE(groupKey_, groupKey) };


        // ids Field Functions 
        bool hasIds() const { return this->ids_ != nullptr;};
        void deleteIds() { this->ids_ = nullptr;};
        inline const vector<int64_t> & getIds() const { DARABONBA_PTR_GET_CONST(ids_, vector<int64_t>) };
        inline vector<int64_t> getIds() { DARABONBA_PTR_GET(ids_, vector<int64_t>) };
        inline DerivedAtomicIndexGroups& setIds(const vector<int64_t> & ids) { DARABONBA_PTR_SET_VALUE(ids_, ids) };
        inline DerivedAtomicIndexGroups& setIds(vector<int64_t> && ids) { DARABONBA_PTR_SET_RVALUE(ids_, ids) };


      protected:
        // The name of the source table.
        shared_ptr<string> groupKey_ {};
        // The list of atomic metric IDs in the current source table group. Call GetAtomicIndex for each ID to query details.
        shared_ptr<vector<int64_t>> ids_ {};
      };

      virtual bool empty() const override { return this->derivedAtomicIndexGroups_ == nullptr; };
      // derivedAtomicIndexGroups Field Functions 
      bool hasDerivedAtomicIndexGroups() const { return this->derivedAtomicIndexGroups_ != nullptr;};
      void deleteDerivedAtomicIndexGroups() { this->derivedAtomicIndexGroups_ = nullptr;};
      inline const vector<Data::DerivedAtomicIndexGroups> & getDerivedAtomicIndexGroups() const { DARABONBA_PTR_GET_CONST(derivedAtomicIndexGroups_, vector<Data::DerivedAtomicIndexGroups>) };
      inline vector<Data::DerivedAtomicIndexGroups> getDerivedAtomicIndexGroups() { DARABONBA_PTR_GET(derivedAtomicIndexGroups_, vector<Data::DerivedAtomicIndexGroups>) };
      inline Data& setDerivedAtomicIndexGroups(const vector<Data::DerivedAtomicIndexGroups> & derivedAtomicIndexGroups) { DARABONBA_PTR_SET_VALUE(derivedAtomicIndexGroups_, derivedAtomicIndexGroups) };
      inline Data& setDerivedAtomicIndexGroups(vector<Data::DerivedAtomicIndexGroups> && derivedAtomicIndexGroups) { DARABONBA_PTR_SET_RVALUE(derivedAtomicIndexGroups_, derivedAtomicIndexGroups) };


    protected:
      // The groups of homologous atomic metrics divided by source logical tables.
      shared_ptr<vector<Data::DerivedAtomicIndexGroups>> derivedAtomicIndexGroups_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetHomoAtomicIndexResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetHomoAtomicIndexResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetHomoAtomicIndexResponseBody::Data) };
    inline GetHomoAtomicIndexResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetHomoAtomicIndexResponseBody::Data) };
    inline GetHomoAtomicIndexResponseBody& setData(const GetHomoAtomicIndexResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetHomoAtomicIndexResponseBody& setData(GetHomoAtomicIndexResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline GetHomoAtomicIndexResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetHomoAtomicIndexResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetHomoAtomicIndexResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetHomoAtomicIndexResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The error code. A value of OK indicates that the request is successful.
    shared_ptr<string> code_ {};
    // The query result of homologous atomic metrics.
    shared_ptr<GetHomoAtomicIndexResponseBody::Data> data_ {};
    // The HTTP status code returned by the backend.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The error message.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
