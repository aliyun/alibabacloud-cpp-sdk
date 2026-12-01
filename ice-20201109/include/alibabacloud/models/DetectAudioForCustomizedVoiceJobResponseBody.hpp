// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DETECTAUDIOFORCUSTOMIZEDVOICEJOBRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DETECTAUDIOFORCUSTOMIZEDVOICEJOBRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class DetectAudioForCustomizedVoiceJobResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DetectAudioForCustomizedVoiceJobResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DetectAudioForCustomizedVoiceJobResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    DetectAudioForCustomizedVoiceJobResponseBody() = default ;
    DetectAudioForCustomizedVoiceJobResponseBody(const DetectAudioForCustomizedVoiceJobResponseBody &) = default ;
    DetectAudioForCustomizedVoiceJobResponseBody(DetectAudioForCustomizedVoiceJobResponseBody &&) = default ;
    DetectAudioForCustomizedVoiceJobResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DetectAudioForCustomizedVoiceJobResponseBody() = default ;
    DetectAudioForCustomizedVoiceJobResponseBody& operator=(const DetectAudioForCustomizedVoiceJobResponseBody &) = default ;
    DetectAudioForCustomizedVoiceJobResponseBody& operator=(DetectAudioForCustomizedVoiceJobResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Pass, pass_);
        DARABONBA_PTR_TO_JSON(Reason, reason_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Pass, pass_);
        DARABONBA_PTR_FROM_JSON(Reason, reason_);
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
      virtual bool empty() const override { return this->pass_ == nullptr
        && this->reason_ == nullptr; };
      // pass Field Functions 
      bool hasPass() const { return this->pass_ != nullptr;};
      void deletePass() { this->pass_ = nullptr;};
      inline bool getPass() const { DARABONBA_PTR_GET_DEFAULT(pass_, false) };
      inline Data& setPass(bool pass) { DARABONBA_PTR_SET_VALUE(pass_, pass) };


      // reason Field Functions 
      bool hasReason() const { return this->reason_ != nullptr;};
      void deleteReason() { this->reason_ = nullptr;};
      inline string getReason() const { DARABONBA_PTR_GET_DEFAULT(reason_, "") };
      inline Data& setReason(string reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };


    protected:
      // Indicates whether the audio passed the check. Valid values:
      // 
      // - true: The audio passed the check.
      // - false: The audio failed the check.
      shared_ptr<bool> pass_ {};
      // The specific reason why the audio failed the check.
      shared_ptr<string> reason_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr && this->success_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const DetectAudioForCustomizedVoiceJobResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, DetectAudioForCustomizedVoiceJobResponseBody::Data) };
    inline DetectAudioForCustomizedVoiceJobResponseBody::Data getData() { DARABONBA_PTR_GET(data_, DetectAudioForCustomizedVoiceJobResponseBody::Data) };
    inline DetectAudioForCustomizedVoiceJobResponseBody& setData(const DetectAudioForCustomizedVoiceJobResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline DetectAudioForCustomizedVoiceJobResponseBody& setData(DetectAudioForCustomizedVoiceJobResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DetectAudioForCustomizedVoiceJobResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DetectAudioForCustomizedVoiceJobResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The response data.
    shared_ptr<DetectAudioForCustomizedVoiceJobResponseBody::Data> data_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the operation was successful. Valid values:
    // - true: The operation was successful.
    // - false: The operation failed.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif
