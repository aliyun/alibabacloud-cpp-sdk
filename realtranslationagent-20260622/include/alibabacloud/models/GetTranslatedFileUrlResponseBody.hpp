// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETTRANSLATEDFILEURLRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETTRANSLATEDFILEURLRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace RealTranslationAgent20260622
{
namespace Models
{
  class GetTranslatedFileUrlResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetTranslatedFileUrlResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetTranslatedFileUrlResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetTranslatedFileUrlResponseBody() = default ;
    GetTranslatedFileUrlResponseBody(const GetTranslatedFileUrlResponseBody &) = default ;
    GetTranslatedFileUrlResponseBody(GetTranslatedFileUrlResponseBody &&) = default ;
    GetTranslatedFileUrlResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetTranslatedFileUrlResponseBody() = default ;
    GetTranslatedFileUrlResponseBody& operator=(const GetTranslatedFileUrlResponseBody &) = default ;
    GetTranslatedFileUrlResponseBody& operator=(GetTranslatedFileUrlResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(DownloadUrl, downloadUrl_);
        DARABONBA_PTR_TO_JSON(ExpireTime, expireTime_);
        DARABONBA_PTR_TO_JSON(FileName, fileName_);
        DARABONBA_PTR_TO_JSON(SubtitleAssFileName, subtitleAssFileName_);
        DARABONBA_PTR_TO_JSON(SubtitleAssUrl, subtitleAssUrl_);
        DARABONBA_PTR_TO_JSON(SubtitleSrtFileName, subtitleSrtFileName_);
        DARABONBA_PTR_TO_JSON(SubtitleSrtUrl, subtitleSrtUrl_);
        DARABONBA_PTR_TO_JSON(TopUpRequired, topUpRequired_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(DownloadUrl, downloadUrl_);
        DARABONBA_PTR_FROM_JSON(ExpireTime, expireTime_);
        DARABONBA_PTR_FROM_JSON(FileName, fileName_);
        DARABONBA_PTR_FROM_JSON(SubtitleAssFileName, subtitleAssFileName_);
        DARABONBA_PTR_FROM_JSON(SubtitleAssUrl, subtitleAssUrl_);
        DARABONBA_PTR_FROM_JSON(SubtitleSrtFileName, subtitleSrtFileName_);
        DARABONBA_PTR_FROM_JSON(SubtitleSrtUrl, subtitleSrtUrl_);
        DARABONBA_PTR_FROM_JSON(TopUpRequired, topUpRequired_);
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
      virtual bool empty() const override { return this->downloadUrl_ == nullptr
        && this->expireTime_ == nullptr && this->fileName_ == nullptr && this->subtitleAssFileName_ == nullptr && this->subtitleAssUrl_ == nullptr && this->subtitleSrtFileName_ == nullptr
        && this->subtitleSrtUrl_ == nullptr && this->topUpRequired_ == nullptr; };
      // downloadUrl Field Functions 
      bool hasDownloadUrl() const { return this->downloadUrl_ != nullptr;};
      void deleteDownloadUrl() { this->downloadUrl_ = nullptr;};
      inline string getDownloadUrl() const { DARABONBA_PTR_GET_DEFAULT(downloadUrl_, "") };
      inline Data& setDownloadUrl(string downloadUrl) { DARABONBA_PTR_SET_VALUE(downloadUrl_, downloadUrl) };


      // expireTime Field Functions 
      bool hasExpireTime() const { return this->expireTime_ != nullptr;};
      void deleteExpireTime() { this->expireTime_ = nullptr;};
      inline int64_t getExpireTime() const { DARABONBA_PTR_GET_DEFAULT(expireTime_, 0L) };
      inline Data& setExpireTime(int64_t expireTime) { DARABONBA_PTR_SET_VALUE(expireTime_, expireTime) };


      // fileName Field Functions 
      bool hasFileName() const { return this->fileName_ != nullptr;};
      void deleteFileName() { this->fileName_ = nullptr;};
      inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
      inline Data& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


      // subtitleAssFileName Field Functions 
      bool hasSubtitleAssFileName() const { return this->subtitleAssFileName_ != nullptr;};
      void deleteSubtitleAssFileName() { this->subtitleAssFileName_ = nullptr;};
      inline string getSubtitleAssFileName() const { DARABONBA_PTR_GET_DEFAULT(subtitleAssFileName_, "") };
      inline Data& setSubtitleAssFileName(string subtitleAssFileName) { DARABONBA_PTR_SET_VALUE(subtitleAssFileName_, subtitleAssFileName) };


      // subtitleAssUrl Field Functions 
      bool hasSubtitleAssUrl() const { return this->subtitleAssUrl_ != nullptr;};
      void deleteSubtitleAssUrl() { this->subtitleAssUrl_ = nullptr;};
      inline string getSubtitleAssUrl() const { DARABONBA_PTR_GET_DEFAULT(subtitleAssUrl_, "") };
      inline Data& setSubtitleAssUrl(string subtitleAssUrl) { DARABONBA_PTR_SET_VALUE(subtitleAssUrl_, subtitleAssUrl) };


      // subtitleSrtFileName Field Functions 
      bool hasSubtitleSrtFileName() const { return this->subtitleSrtFileName_ != nullptr;};
      void deleteSubtitleSrtFileName() { this->subtitleSrtFileName_ = nullptr;};
      inline string getSubtitleSrtFileName() const { DARABONBA_PTR_GET_DEFAULT(subtitleSrtFileName_, "") };
      inline Data& setSubtitleSrtFileName(string subtitleSrtFileName) { DARABONBA_PTR_SET_VALUE(subtitleSrtFileName_, subtitleSrtFileName) };


      // subtitleSrtUrl Field Functions 
      bool hasSubtitleSrtUrl() const { return this->subtitleSrtUrl_ != nullptr;};
      void deleteSubtitleSrtUrl() { this->subtitleSrtUrl_ = nullptr;};
      inline string getSubtitleSrtUrl() const { DARABONBA_PTR_GET_DEFAULT(subtitleSrtUrl_, "") };
      inline Data& setSubtitleSrtUrl(string subtitleSrtUrl) { DARABONBA_PTR_SET_VALUE(subtitleSrtUrl_, subtitleSrtUrl) };


      // topUpRequired Field Functions 
      bool hasTopUpRequired() const { return this->topUpRequired_ != nullptr;};
      void deleteTopUpRequired() { this->topUpRequired_ = nullptr;};
      inline bool getTopUpRequired() const { DARABONBA_PTR_GET_DEFAULT(topUpRequired_, false) };
      inline Data& setTopUpRequired(bool topUpRequired) { DARABONBA_PTR_SET_VALUE(topUpRequired_, topUpRequired) };


    protected:
      // The file download URL.
      shared_ptr<string> downloadUrl_ {};
      // The expiration time. Unit: milliseconds.
      shared_ptr<int64_t> expireTime_ {};
      // The name of the file.
      shared_ptr<string> fileName_ {};
      // The ASS file name.
      shared_ptr<string> subtitleAssFileName_ {};
      // The ASS download URL.
      shared_ptr<string> subtitleAssUrl_ {};
      // The SRT file name.
      shared_ptr<string> subtitleSrtFileName_ {};
      // The SRT download URL.
      shared_ptr<string> subtitleSrtUrl_ {};
      // Indicates whether credits need to be topped up. A value of true indicates that the balance is insufficient during freezing. A value of false indicates that the download URL of the translated file is successfully obtained.
      shared_ptr<bool> topUpRequired_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetTranslatedFileUrlResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetTranslatedFileUrlResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetTranslatedFileUrlResponseBody::Data) };
    inline GetTranslatedFileUrlResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetTranslatedFileUrlResponseBody::Data) };
    inline GetTranslatedFileUrlResponseBody& setData(const GetTranslatedFileUrlResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetTranslatedFileUrlResponseBody& setData(GetTranslatedFileUrlResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetTranslatedFileUrlResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetTranslatedFileUrlResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetTranslatedFileUrlResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The return code.
    shared_ptr<string> code_ {};
    // The business data.
    shared_ptr<GetTranslatedFileUrlResponseBody::Data> data_ {};
    // The return message.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace RealTranslationAgent20260622
#endif
