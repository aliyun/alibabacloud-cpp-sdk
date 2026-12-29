// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTINCIDENTPROGRESSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTINCIDENTPROGRESSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Health20261215
{
namespace Models
{
  class ListIncidentProgressResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListIncidentProgressResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListIncidentProgressResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ListIncidentProgressResponseBody() = default ;
    ListIncidentProgressResponseBody(const ListIncidentProgressResponseBody &) = default ;
    ListIncidentProgressResponseBody(ListIncidentProgressResponseBody &&) = default ;
    ListIncidentProgressResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListIncidentProgressResponseBody() = default ;
    ListIncidentProgressResponseBody& operator=(const ListIncidentProgressResponseBody &) = default ;
    ListIncidentProgressResponseBody& operator=(ListIncidentProgressResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(GmtCreateTimeStamp, gmtCreateTimeStamp_);
        DARABONBA_PTR_TO_JSON(PhdVid, phdVid_);
        DARABONBA_PTR_TO_JSON(ProgressDesc, progressDesc_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(GmtCreateTimeStamp, gmtCreateTimeStamp_);
        DARABONBA_PTR_FROM_JSON(PhdVid, phdVid_);
        DARABONBA_PTR_FROM_JSON(ProgressDesc, progressDesc_);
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
      class ProgressDesc : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ProgressDesc& obj) { 
          DARABONBA_PTR_TO_JSON(En, en_);
          DARABONBA_PTR_TO_JSON(Zh, zh_);
        };
        friend void from_json(const Darabonba::Json& j, ProgressDesc& obj) { 
          DARABONBA_PTR_FROM_JSON(En, en_);
          DARABONBA_PTR_FROM_JSON(Zh, zh_);
        };
        ProgressDesc() = default ;
        ProgressDesc(const ProgressDesc &) = default ;
        ProgressDesc(ProgressDesc &&) = default ;
        ProgressDesc(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ProgressDesc() = default ;
        ProgressDesc& operator=(const ProgressDesc &) = default ;
        ProgressDesc& operator=(ProgressDesc &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->en_ == nullptr
        && this->zh_ == nullptr; };
        // en Field Functions 
        bool hasEn() const { return this->en_ != nullptr;};
        void deleteEn() { this->en_ = nullptr;};
        inline string getEn() const { DARABONBA_PTR_GET_DEFAULT(en_, "") };
        inline ProgressDesc& setEn(string en) { DARABONBA_PTR_SET_VALUE(en_, en) };


        // zh Field Functions 
        bool hasZh() const { return this->zh_ != nullptr;};
        void deleteZh() { this->zh_ = nullptr;};
        inline string getZh() const { DARABONBA_PTR_GET_DEFAULT(zh_, "") };
        inline ProgressDesc& setZh(string zh) { DARABONBA_PTR_SET_VALUE(zh_, zh) };


      protected:
        shared_ptr<string> en_ {};
        shared_ptr<string> zh_ {};
      };

      virtual bool empty() const override { return this->gmtCreateTimeStamp_ == nullptr
        && this->phdVid_ == nullptr && this->progressDesc_ == nullptr; };
      // gmtCreateTimeStamp Field Functions 
      bool hasGmtCreateTimeStamp() const { return this->gmtCreateTimeStamp_ != nullptr;};
      void deleteGmtCreateTimeStamp() { this->gmtCreateTimeStamp_ = nullptr;};
      inline int64_t getGmtCreateTimeStamp() const { DARABONBA_PTR_GET_DEFAULT(gmtCreateTimeStamp_, 0L) };
      inline Data& setGmtCreateTimeStamp(int64_t gmtCreateTimeStamp) { DARABONBA_PTR_SET_VALUE(gmtCreateTimeStamp_, gmtCreateTimeStamp) };


      // phdVid Field Functions 
      bool hasPhdVid() const { return this->phdVid_ != nullptr;};
      void deletePhdVid() { this->phdVid_ = nullptr;};
      inline string getPhdVid() const { DARABONBA_PTR_GET_DEFAULT(phdVid_, "") };
      inline Data& setPhdVid(string phdVid) { DARABONBA_PTR_SET_VALUE(phdVid_, phdVid) };


      // progressDesc Field Functions 
      bool hasProgressDesc() const { return this->progressDesc_ != nullptr;};
      void deleteProgressDesc() { this->progressDesc_ = nullptr;};
      inline const Data::ProgressDesc & getProgressDesc() const { DARABONBA_PTR_GET_CONST(progressDesc_, Data::ProgressDesc) };
      inline Data::ProgressDesc getProgressDesc() { DARABONBA_PTR_GET(progressDesc_, Data::ProgressDesc) };
      inline Data& setProgressDesc(const Data::ProgressDesc & progressDesc) { DARABONBA_PTR_SET_VALUE(progressDesc_, progressDesc) };
      inline Data& setProgressDesc(Data::ProgressDesc && progressDesc) { DARABONBA_PTR_SET_RVALUE(progressDesc_, progressDesc) };


    protected:
      shared_ptr<int64_t> gmtCreateTimeStamp_ {};
      // 事件单号
      shared_ptr<string> phdVid_ {};
      shared_ptr<Data::ProgressDesc> progressDesc_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline int32_t getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, 0) };
    inline ListIncidentProgressResponseBody& setCode(int32_t code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<ListIncidentProgressResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<ListIncidentProgressResponseBody::Data>) };
    inline vector<ListIncidentProgressResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<ListIncidentProgressResponseBody::Data>) };
    inline ListIncidentProgressResponseBody& setData(const vector<ListIncidentProgressResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListIncidentProgressResponseBody& setData(vector<ListIncidentProgressResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListIncidentProgressResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListIncidentProgressResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListIncidentProgressResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    shared_ptr<int32_t> code_ {};
    // 处理进展列表
    shared_ptr<vector<ListIncidentProgressResponseBody::Data>> data_ {};
    shared_ptr<string> message_ {};
    shared_ptr<string> requestId_ {};
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Health20261215
#endif
