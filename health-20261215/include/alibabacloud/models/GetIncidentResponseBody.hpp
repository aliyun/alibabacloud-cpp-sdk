// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETINCIDENTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETINCIDENTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Health20261215
{
namespace Models
{
  class GetIncidentResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetIncidentResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetIncidentResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetIncidentResponseBody() = default ;
    GetIncidentResponseBody(const GetIncidentResponseBody &) = default ;
    GetIncidentResponseBody(GetIncidentResponseBody &&) = default ;
    GetIncidentResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetIncidentResponseBody() = default ;
    GetIncidentResponseBody& operator=(const GetIncidentResponseBody &) = default ;
    GetIncidentResponseBody& operator=(GetIncidentResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(EndTimeStamp, endTimeStamp_);
        DARABONBA_PTR_TO_JSON(LastUpdateTimeStamp, lastUpdateTimeStamp_);
        DARABONBA_PTR_TO_JSON(PhdType, phdType_);
        DARABONBA_PTR_TO_JSON(StartTimeStamp, startTimeStamp_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(Title, title_);
        DARABONBA_PTR_TO_JSON(Vid, vid_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(EndTimeStamp, endTimeStamp_);
        DARABONBA_PTR_FROM_JSON(LastUpdateTimeStamp, lastUpdateTimeStamp_);
        DARABONBA_PTR_FROM_JSON(PhdType, phdType_);
        DARABONBA_PTR_FROM_JSON(StartTimeStamp, startTimeStamp_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(Title, title_);
        DARABONBA_PTR_FROM_JSON(Vid, vid_);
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
      class Title : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Title& obj) { 
          DARABONBA_PTR_TO_JSON(En, en_);
          DARABONBA_PTR_TO_JSON(Zh, zh_);
        };
        friend void from_json(const Darabonba::Json& j, Title& obj) { 
          DARABONBA_PTR_FROM_JSON(En, en_);
          DARABONBA_PTR_FROM_JSON(Zh, zh_);
        };
        Title() = default ;
        Title(const Title &) = default ;
        Title(Title &&) = default ;
        Title(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Title() = default ;
        Title& operator=(const Title &) = default ;
        Title& operator=(Title &&) = default ;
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
        inline Title& setEn(string en) { DARABONBA_PTR_SET_VALUE(en_, en) };


        // zh Field Functions 
        bool hasZh() const { return this->zh_ != nullptr;};
        void deleteZh() { this->zh_ = nullptr;};
        inline string getZh() const { DARABONBA_PTR_GET_DEFAULT(zh_, "") };
        inline Title& setZh(string zh) { DARABONBA_PTR_SET_VALUE(zh_, zh) };


      protected:
        shared_ptr<string> en_ {};
        shared_ptr<string> zh_ {};
      };

      virtual bool empty() const override { return this->endTimeStamp_ == nullptr
        && this->lastUpdateTimeStamp_ == nullptr && this->phdType_ == nullptr && this->startTimeStamp_ == nullptr && this->status_ == nullptr && this->title_ == nullptr
        && this->vid_ == nullptr; };
      // endTimeStamp Field Functions 
      bool hasEndTimeStamp() const { return this->endTimeStamp_ != nullptr;};
      void deleteEndTimeStamp() { this->endTimeStamp_ = nullptr;};
      inline int64_t getEndTimeStamp() const { DARABONBA_PTR_GET_DEFAULT(endTimeStamp_, 0L) };
      inline Data& setEndTimeStamp(int64_t endTimeStamp) { DARABONBA_PTR_SET_VALUE(endTimeStamp_, endTimeStamp) };


      // lastUpdateTimeStamp Field Functions 
      bool hasLastUpdateTimeStamp() const { return this->lastUpdateTimeStamp_ != nullptr;};
      void deleteLastUpdateTimeStamp() { this->lastUpdateTimeStamp_ = nullptr;};
      inline int64_t getLastUpdateTimeStamp() const { DARABONBA_PTR_GET_DEFAULT(lastUpdateTimeStamp_, 0L) };
      inline Data& setLastUpdateTimeStamp(int64_t lastUpdateTimeStamp) { DARABONBA_PTR_SET_VALUE(lastUpdateTimeStamp_, lastUpdateTimeStamp) };


      // phdType Field Functions 
      bool hasPhdType() const { return this->phdType_ != nullptr;};
      void deletePhdType() { this->phdType_ = nullptr;};
      inline string getPhdType() const { DARABONBA_PTR_GET_DEFAULT(phdType_, "") };
      inline Data& setPhdType(string phdType) { DARABONBA_PTR_SET_VALUE(phdType_, phdType) };


      // startTimeStamp Field Functions 
      bool hasStartTimeStamp() const { return this->startTimeStamp_ != nullptr;};
      void deleteStartTimeStamp() { this->startTimeStamp_ = nullptr;};
      inline int64_t getStartTimeStamp() const { DARABONBA_PTR_GET_DEFAULT(startTimeStamp_, 0L) };
      inline Data& setStartTimeStamp(int64_t startTimeStamp) { DARABONBA_PTR_SET_VALUE(startTimeStamp_, startTimeStamp) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
      inline Data& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // title Field Functions 
      bool hasTitle() const { return this->title_ != nullptr;};
      void deleteTitle() { this->title_ = nullptr;};
      inline const Data::Title & getTitle() const { DARABONBA_PTR_GET_CONST(title_, Data::Title) };
      inline Data::Title getTitle() { DARABONBA_PTR_GET(title_, Data::Title) };
      inline Data& setTitle(const Data::Title & title) { DARABONBA_PTR_SET_VALUE(title_, title) };
      inline Data& setTitle(Data::Title && title) { DARABONBA_PTR_SET_RVALUE(title_, title) };


      // vid Field Functions 
      bool hasVid() const { return this->vid_ != nullptr;};
      void deleteVid() { this->vid_ = nullptr;};
      inline string getVid() const { DARABONBA_PTR_GET_DEFAULT(vid_, "") };
      inline Data& setVid(string vid) { DARABONBA_PTR_SET_VALUE(vid_, vid) };


    protected:
      shared_ptr<int64_t> endTimeStamp_ {};
      shared_ptr<int64_t> lastUpdateTimeStamp_ {};
      // 事件类型，service_failure为服务异常
      shared_ptr<string> phdType_ {};
      shared_ptr<int64_t> startTimeStamp_ {};
      // 状态，1处理中，2已完成
      shared_ptr<int32_t> status_ {};
      shared_ptr<Data::Title> title_ {};
      // 事件单号
      shared_ptr<string> vid_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline int32_t getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, 0) };
    inline GetIncidentResponseBody& setCode(int32_t code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetIncidentResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetIncidentResponseBody::Data) };
    inline GetIncidentResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetIncidentResponseBody::Data) };
    inline GetIncidentResponseBody& setData(const GetIncidentResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetIncidentResponseBody& setData(GetIncidentResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetIncidentResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetIncidentResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetIncidentResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    shared_ptr<int32_t> code_ {};
    // 事件基础信息
    shared_ptr<GetIncidentResponseBody::Data> data_ {};
    shared_ptr<string> message_ {};
    shared_ptr<string> requestId_ {};
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Health20261215
#endif
