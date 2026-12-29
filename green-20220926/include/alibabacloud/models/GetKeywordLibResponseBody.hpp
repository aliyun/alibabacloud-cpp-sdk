// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETKEYWORDLIBRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETKEYWORDLIBRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Green20220926
{
namespace Models
{
  class GetKeywordLibResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetKeywordLibResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Msg, msg_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetKeywordLibResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Msg, msg_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetKeywordLibResponseBody() = default ;
    GetKeywordLibResponseBody(const GetKeywordLibResponseBody &) = default ;
    GetKeywordLibResponseBody(GetKeywordLibResponseBody &&) = default ;
    GetKeywordLibResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetKeywordLibResponseBody() = default ;
    GetKeywordLibResponseBody& operator=(const GetKeywordLibResponseBody &) = default ;
    GetKeywordLibResponseBody& operator=(GetKeywordLibResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(DistanceEnabled, distanceEnabled_);
        DARABONBA_PTR_TO_JSON(DistanceValue, distanceValue_);
        DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
        DARABONBA_PTR_TO_JSON(KeywordCount, keywordCount_);
        DARABONBA_PTR_TO_JSON(LibId, libId_);
        DARABONBA_PTR_TO_JSON(LibName, libName_);
        DARABONBA_PTR_TO_JSON(MatchMode, matchMode_);
        DARABONBA_PTR_TO_JSON(PreprocessList, preprocessList_);
        DARABONBA_PTR_TO_JSON(Uid, uid_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(DistanceEnabled, distanceEnabled_);
        DARABONBA_PTR_FROM_JSON(DistanceValue, distanceValue_);
        DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
        DARABONBA_PTR_FROM_JSON(KeywordCount, keywordCount_);
        DARABONBA_PTR_FROM_JSON(LibId, libId_);
        DARABONBA_PTR_FROM_JSON(LibName, libName_);
        DARABONBA_PTR_FROM_JSON(MatchMode, matchMode_);
        DARABONBA_PTR_FROM_JSON(PreprocessList, preprocessList_);
        DARABONBA_PTR_FROM_JSON(Uid, uid_);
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
      virtual bool empty() const override { return this->distanceEnabled_ == nullptr
        && this->distanceValue_ == nullptr && this->gmtModified_ == nullptr && this->keywordCount_ == nullptr && this->libId_ == nullptr && this->libName_ == nullptr
        && this->matchMode_ == nullptr && this->preprocessList_ == nullptr && this->uid_ == nullptr; };
      // distanceEnabled Field Functions 
      bool hasDistanceEnabled() const { return this->distanceEnabled_ != nullptr;};
      void deleteDistanceEnabled() { this->distanceEnabled_ = nullptr;};
      inline bool getDistanceEnabled() const { DARABONBA_PTR_GET_DEFAULT(distanceEnabled_, false) };
      inline Data& setDistanceEnabled(bool distanceEnabled) { DARABONBA_PTR_SET_VALUE(distanceEnabled_, distanceEnabled) };


      // distanceValue Field Functions 
      bool hasDistanceValue() const { return this->distanceValue_ != nullptr;};
      void deleteDistanceValue() { this->distanceValue_ = nullptr;};
      inline int32_t getDistanceValue() const { DARABONBA_PTR_GET_DEFAULT(distanceValue_, 0) };
      inline Data& setDistanceValue(int32_t distanceValue) { DARABONBA_PTR_SET_VALUE(distanceValue_, distanceValue) };


      // gmtModified Field Functions 
      bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
      void deleteGmtModified() { this->gmtModified_ = nullptr;};
      inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
      inline Data& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


      // keywordCount Field Functions 
      bool hasKeywordCount() const { return this->keywordCount_ != nullptr;};
      void deleteKeywordCount() { this->keywordCount_ = nullptr;};
      inline string getKeywordCount() const { DARABONBA_PTR_GET_DEFAULT(keywordCount_, "") };
      inline Data& setKeywordCount(string keywordCount) { DARABONBA_PTR_SET_VALUE(keywordCount_, keywordCount) };


      // libId Field Functions 
      bool hasLibId() const { return this->libId_ != nullptr;};
      void deleteLibId() { this->libId_ = nullptr;};
      inline string getLibId() const { DARABONBA_PTR_GET_DEFAULT(libId_, "") };
      inline Data& setLibId(string libId) { DARABONBA_PTR_SET_VALUE(libId_, libId) };


      // libName Field Functions 
      bool hasLibName() const { return this->libName_ != nullptr;};
      void deleteLibName() { this->libName_ = nullptr;};
      inline string getLibName() const { DARABONBA_PTR_GET_DEFAULT(libName_, "") };
      inline Data& setLibName(string libName) { DARABONBA_PTR_SET_VALUE(libName_, libName) };


      // matchMode Field Functions 
      bool hasMatchMode() const { return this->matchMode_ != nullptr;};
      void deleteMatchMode() { this->matchMode_ = nullptr;};
      inline string getMatchMode() const { DARABONBA_PTR_GET_DEFAULT(matchMode_, "") };
      inline Data& setMatchMode(string matchMode) { DARABONBA_PTR_SET_VALUE(matchMode_, matchMode) };


      // preprocessList Field Functions 
      bool hasPreprocessList() const { return this->preprocessList_ != nullptr;};
      void deletePreprocessList() { this->preprocessList_ = nullptr;};
      inline const vector<string> & getPreprocessList() const { DARABONBA_PTR_GET_CONST(preprocessList_, vector<string>) };
      inline vector<string> getPreprocessList() { DARABONBA_PTR_GET(preprocessList_, vector<string>) };
      inline Data& setPreprocessList(const vector<string> & preprocessList) { DARABONBA_PTR_SET_VALUE(preprocessList_, preprocessList) };
      inline Data& setPreprocessList(vector<string> && preprocessList) { DARABONBA_PTR_SET_RVALUE(preprocessList_, preprocessList) };


      // uid Field Functions 
      bool hasUid() const { return this->uid_ != nullptr;};
      void deleteUid() { this->uid_ = nullptr;};
      inline string getUid() const { DARABONBA_PTR_GET_DEFAULT(uid_, "") };
      inline Data& setUid(string uid) { DARABONBA_PTR_SET_VALUE(uid_, uid) };


    protected:
      // Indicates whether the word distance limit for combined words is enabled.
      shared_ptr<bool> distanceEnabled_ {};
      // The word distance for combined words, which is the maximum number of characters allowed between keywords in a combined word (&). Valid values: 1 to 20000. The default value is 20 when the word distance feature is enabled but not explicitly configured. The value is null when the feature is disabled.
      shared_ptr<int32_t> distanceValue_ {};
      // The last modification time.
      shared_ptr<string> gmtModified_ {};
      // The number of keywords.
      shared_ptr<string> keywordCount_ {};
      // The ID of the keyword library.
      shared_ptr<string> libId_ {};
      // The name of the library.
      shared_ptr<string> libName_ {};
      // The match mode. sentence indicates exact match, where a hit occurs when the text is exactly identical to the keyword. contain indicates partial match, where a hit occurs when the text contains the keyword. The default value is contain.
      shared_ptr<string> matchMode_ {};
      // The preprocessing list of the library. An empty array is returned if ServiceCode is not provided or no preprocessing is configured.
      shared_ptr<vector<string>> preprocessList_ {};
      // The ID of the primary account.
      shared_ptr<string> uid_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->msg_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline int32_t getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, 0) };
    inline GetKeywordLibResponseBody& setCode(int32_t code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetKeywordLibResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetKeywordLibResponseBody::Data) };
    inline GetKeywordLibResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetKeywordLibResponseBody::Data) };
    inline GetKeywordLibResponseBody& setData(const GetKeywordLibResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetKeywordLibResponseBody& setData(GetKeywordLibResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // msg Field Functions 
    bool hasMsg() const { return this->msg_ != nullptr;};
    void deleteMsg() { this->msg_ = nullptr;};
    inline string getMsg() const { DARABONBA_PTR_GET_DEFAULT(msg_, "") };
    inline GetKeywordLibResponseBody& setMsg(string msg) { DARABONBA_PTR_SET_VALUE(msg_, msg) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetKeywordLibResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetKeywordLibResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The error code.
    shared_ptr<int32_t> code_ {};
    // The returned data.
    shared_ptr<GetKeywordLibResponseBody::Data> data_ {};
    // The detailed description of the error code.
    shared_ptr<string> msg_ {};
    // The ID assigned by the backend to uniquely identify the request. You can use this ID to troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // The success indicator.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Green20220926
#endif
