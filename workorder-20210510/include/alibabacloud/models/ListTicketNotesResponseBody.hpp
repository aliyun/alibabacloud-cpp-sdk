// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTTICKETNOTESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTTICKETNOTESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Workorder20210510
{
namespace Models
{
  class ListTicketNotesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListTicketNotesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListTicketNotesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ListTicketNotesResponseBody() = default ;
    ListTicketNotesResponseBody(const ListTicketNotesResponseBody &) = default ;
    ListTicketNotesResponseBody(ListTicketNotesResponseBody &&) = default ;
    ListTicketNotesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListTicketNotesResponseBody() = default ;
    ListTicketNotesResponseBody& operator=(const ListTicketNotesResponseBody &) = default ;
    ListTicketNotesResponseBody& operator=(ListTicketNotesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(DataInfo, dataInfo_);
        DARABONBA_PTR_TO_JSON(DialogId, dialogId_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(Tip, tip_);
        DARABONBA_PTR_TO_JSON(Type, type_);
        DARABONBA_PTR_TO_JSON(UserInfo, userInfo_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(DataInfo, dataInfo_);
        DARABONBA_PTR_FROM_JSON(DialogId, dialogId_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(Tip, tip_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
        DARABONBA_PTR_FROM_JSON(UserInfo, userInfo_);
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
      class UserInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const UserInfo& obj) { 
          DARABONBA_PTR_TO_JSON(Role, role_);
          DARABONBA_PTR_TO_JSON(UserName, userName_);
        };
        friend void from_json(const Darabonba::Json& j, UserInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(Role, role_);
          DARABONBA_PTR_FROM_JSON(UserName, userName_);
        };
        UserInfo() = default ;
        UserInfo(const UserInfo &) = default ;
        UserInfo(UserInfo &&) = default ;
        UserInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~UserInfo() = default ;
        UserInfo& operator=(const UserInfo &) = default ;
        UserInfo& operator=(UserInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->role_ == nullptr
        && this->userName_ == nullptr; };
        // role Field Functions 
        bool hasRole() const { return this->role_ != nullptr;};
        void deleteRole() { this->role_ = nullptr;};
        inline int32_t getRole() const { DARABONBA_PTR_GET_DEFAULT(role_, 0) };
        inline UserInfo& setRole(int32_t role) { DARABONBA_PTR_SET_VALUE(role_, role) };


        // userName Field Functions 
        bool hasUserName() const { return this->userName_ != nullptr;};
        void deleteUserName() { this->userName_ = nullptr;};
        inline string getUserName() const { DARABONBA_PTR_GET_DEFAULT(userName_, "") };
        inline UserInfo& setUserName(string userName) { DARABONBA_PTR_SET_VALUE(userName_, userName) };


      protected:
        shared_ptr<int32_t> role_ {};
        shared_ptr<string> userName_ {};
      };

      class DataInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DataInfo& obj) { 
          DARABONBA_PTR_TO_JSON(Content, content_);
          DARABONBA_PTR_TO_JSON(Schema, schema_);
        };
        friend void from_json(const Darabonba::Json& j, DataInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(Content, content_);
          DARABONBA_PTR_FROM_JSON(Schema, schema_);
        };
        DataInfo() = default ;
        DataInfo(const DataInfo &) = default ;
        DataInfo(DataInfo &&) = default ;
        DataInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DataInfo() = default ;
        DataInfo& operator=(const DataInfo &) = default ;
        DataInfo& operator=(DataInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->content_ == nullptr
        && this->schema_ == nullptr; };
        // content Field Functions 
        bool hasContent() const { return this->content_ != nullptr;};
        void deleteContent() { this->content_ = nullptr;};
        inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
        inline DataInfo& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


        // schema Field Functions 
        bool hasSchema() const { return this->schema_ != nullptr;};
        void deleteSchema() { this->schema_ = nullptr;};
        inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
        inline DataInfo& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


      protected:
        shared_ptr<string> content_ {};
        shared_ptr<string> schema_ {};
      };

      virtual bool empty() const override { return this->createTime_ == nullptr
        && this->dataInfo_ == nullptr && this->dialogId_ == nullptr && this->status_ == nullptr && this->tip_ == nullptr && this->type_ == nullptr
        && this->userInfo_ == nullptr; };
      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline int64_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0L) };
      inline Data& setCreateTime(int64_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // dataInfo Field Functions 
      bool hasDataInfo() const { return this->dataInfo_ != nullptr;};
      void deleteDataInfo() { this->dataInfo_ = nullptr;};
      inline const Data::DataInfo & getDataInfo() const { DARABONBA_PTR_GET_CONST(dataInfo_, Data::DataInfo) };
      inline Data::DataInfo getDataInfo() { DARABONBA_PTR_GET(dataInfo_, Data::DataInfo) };
      inline Data& setDataInfo(const Data::DataInfo & dataInfo) { DARABONBA_PTR_SET_VALUE(dataInfo_, dataInfo) };
      inline Data& setDataInfo(Data::DataInfo && dataInfo) { DARABONBA_PTR_SET_RVALUE(dataInfo_, dataInfo) };


      // dialogId Field Functions 
      bool hasDialogId() const { return this->dialogId_ != nullptr;};
      void deleteDialogId() { this->dialogId_ = nullptr;};
      inline int64_t getDialogId() const { DARABONBA_PTR_GET_DEFAULT(dialogId_, 0L) };
      inline Data& setDialogId(int64_t dialogId) { DARABONBA_PTR_SET_VALUE(dialogId_, dialogId) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
      inline Data& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // tip Field Functions 
      bool hasTip() const { return this->tip_ != nullptr;};
      void deleteTip() { this->tip_ = nullptr;};
      inline string getTip() const { DARABONBA_PTR_GET_DEFAULT(tip_, "") };
      inline Data& setTip(string tip) { DARABONBA_PTR_SET_VALUE(tip_, tip) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline int32_t getType() const { DARABONBA_PTR_GET_DEFAULT(type_, 0) };
      inline Data& setType(int32_t type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      // userInfo Field Functions 
      bool hasUserInfo() const { return this->userInfo_ != nullptr;};
      void deleteUserInfo() { this->userInfo_ = nullptr;};
      inline const Data::UserInfo & getUserInfo() const { DARABONBA_PTR_GET_CONST(userInfo_, Data::UserInfo) };
      inline Data::UserInfo getUserInfo() { DARABONBA_PTR_GET(userInfo_, Data::UserInfo) };
      inline Data& setUserInfo(const Data::UserInfo & userInfo) { DARABONBA_PTR_SET_VALUE(userInfo_, userInfo) };
      inline Data& setUserInfo(Data::UserInfo && userInfo) { DARABONBA_PTR_SET_RVALUE(userInfo_, userInfo) };


    protected:
      shared_ptr<int64_t> createTime_ {};
      shared_ptr<Data::DataInfo> dataInfo_ {};
      shared_ptr<int64_t> dialogId_ {};
      shared_ptr<int32_t> status_ {};
      shared_ptr<string> tip_ {};
      shared_ptr<int32_t> type_ {};
      shared_ptr<Data::UserInfo> userInfo_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline int32_t getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, 0) };
    inline ListTicketNotesResponseBody& setCode(int32_t code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<ListTicketNotesResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<ListTicketNotesResponseBody::Data>) };
    inline vector<ListTicketNotesResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<ListTicketNotesResponseBody::Data>) };
    inline ListTicketNotesResponseBody& setData(const vector<ListTicketNotesResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListTicketNotesResponseBody& setData(vector<ListTicketNotesResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListTicketNotesResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListTicketNotesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListTicketNotesResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    shared_ptr<int32_t> code_ {};
    shared_ptr<vector<ListTicketNotesResponseBody::Data>> data_ {};
    shared_ptr<string> message_ {};
    shared_ptr<string> requestId_ {};
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Workorder20210510
#endif
