// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITTRACEEXTRACTJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITTRACEEXTRACTJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Mts20140618
{
namespace Models
{
  class SubmitTraceExtractJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitTraceExtractJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CallBack, callBack_);
      DARABONBA_PTR_TO_JSON(Input, input_);
      DARABONBA_PTR_TO_JSON(Params, params_);
      DARABONBA_PTR_TO_JSON(Url, url_);
      DARABONBA_PTR_TO_JSON(UserData, userData_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitTraceExtractJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CallBack, callBack_);
      DARABONBA_PTR_FROM_JSON(Input, input_);
      DARABONBA_PTR_FROM_JSON(Params, params_);
      DARABONBA_PTR_FROM_JSON(Url, url_);
      DARABONBA_PTR_FROM_JSON(UserData, userData_);
    };
    SubmitTraceExtractJobRequest() = default ;
    SubmitTraceExtractJobRequest(const SubmitTraceExtractJobRequest &) = default ;
    SubmitTraceExtractJobRequest(SubmitTraceExtractJobRequest &&) = default ;
    SubmitTraceExtractJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitTraceExtractJobRequest() = default ;
    SubmitTraceExtractJobRequest& operator=(const SubmitTraceExtractJobRequest &) = default ;
    SubmitTraceExtractJobRequest& operator=(SubmitTraceExtractJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->callBack_ == nullptr
        && this->input_ == nullptr && this->params_ == nullptr && this->url_ == nullptr && this->userData_ == nullptr; };
    // callBack Field Functions 
    bool hasCallBack() const { return this->callBack_ != nullptr;};
    void deleteCallBack() { this->callBack_ = nullptr;};
    inline string getCallBack() const { DARABONBA_PTR_GET_DEFAULT(callBack_, "") };
    inline SubmitTraceExtractJobRequest& setCallBack(string callBack) { DARABONBA_PTR_SET_VALUE(callBack_, callBack) };


    // input Field Functions 
    bool hasInput() const { return this->input_ != nullptr;};
    void deleteInput() { this->input_ = nullptr;};
    inline string getInput() const { DARABONBA_PTR_GET_DEFAULT(input_, "") };
    inline SubmitTraceExtractJobRequest& setInput(string input) { DARABONBA_PTR_SET_VALUE(input_, input) };


    // params Field Functions 
    bool hasParams() const { return this->params_ != nullptr;};
    void deleteParams() { this->params_ = nullptr;};
    inline string getParams() const { DARABONBA_PTR_GET_DEFAULT(params_, "") };
    inline SubmitTraceExtractJobRequest& setParams(string params) { DARABONBA_PTR_SET_VALUE(params_, params) };


    // url Field Functions 
    bool hasUrl() const { return this->url_ != nullptr;};
    void deleteUrl() { this->url_ = nullptr;};
    inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
    inline SubmitTraceExtractJobRequest& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


    // userData Field Functions 
    bool hasUserData() const { return this->userData_ != nullptr;};
    void deleteUserData() { this->userData_ = nullptr;};
    inline string getUserData() const { DARABONBA_PTR_GET_DEFAULT(userData_, "") };
    inline SubmitTraceExtractJobRequest& setUserData(string userData) { DARABONBA_PTR_SET_VALUE(userData_, userData) };


  protected:
    // The callback URL for job results. Only HTTP URLs are supported.
    shared_ptr<string> callBack_ {};
    // The OSS address of the input file for trace watermark extraction.
    shared_ptr<string> input_ {};
    // Parameters for the extraction job, specified as a JSON string. The following parameter is supported:
    // 
    // - m3u8Type: The algorithm type. Default: v1.
    // 
    //   - v1: Extracts an M3U8 file with an absolute path.
    // 
    //   - v2: Extracts an M3U8 file with a relative path.
    shared_ptr<string> params_ {};
    // A publicly accessible URL of the video file. If specified, this URL is used as the job input and takes precedence over the Input parameter.
    shared_ptr<string> url_ {};
    // User-defined data. Maximum length: 1,024 bytes.
    shared_ptr<string> userData_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Mts20140618
#endif
