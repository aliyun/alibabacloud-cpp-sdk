// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_IMAGETRANSLATIONPLUSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_IMAGETRANSLATIONPLUSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aidge20260428
{
namespace Models
{
  class ImageTranslationPlusResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ImageTranslationPlusResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ImageTranslationPlusResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ImageTranslationPlusResponseBody() = default ;
    ImageTranslationPlusResponseBody(const ImageTranslationPlusResponseBody &) = default ;
    ImageTranslationPlusResponseBody(ImageTranslationPlusResponseBody &&) = default ;
    ImageTranslationPlusResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ImageTranslationPlusResponseBody() = default ;
    ImageTranslationPlusResponseBody& operator=(const ImageTranslationPlusResponseBody &) = default ;
    ImageTranslationPlusResponseBody& operator=(ImageTranslationPlusResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(GenFiles, genFiles_);
        DARABONBA_PTR_TO_JSON(ResultList, resultList_);
        DARABONBA_PTR_TO_JSON(TaskId, taskId_);
        DARABONBA_PTR_TO_JSON(UsageMap, usageMap_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(GenFiles, genFiles_);
        DARABONBA_PTR_FROM_JSON(ResultList, resultList_);
        DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
        DARABONBA_PTR_FROM_JSON(UsageMap, usageMap_);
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
      class UsageMap : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const UsageMap& obj) { 
          DARABONBA_PTR_TO_JSON(ProcessedImageCount, processedImageCount_);
        };
        friend void from_json(const Darabonba::Json& j, UsageMap& obj) { 
          DARABONBA_PTR_FROM_JSON(ProcessedImageCount, processedImageCount_);
        };
        UsageMap() = default ;
        UsageMap(const UsageMap &) = default ;
        UsageMap(UsageMap &&) = default ;
        UsageMap(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~UsageMap() = default ;
        UsageMap& operator=(const UsageMap &) = default ;
        UsageMap& operator=(UsageMap &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->processedImageCount_ == nullptr; };
        // processedImageCount Field Functions 
        bool hasProcessedImageCount() const { return this->processedImageCount_ != nullptr;};
        void deleteProcessedImageCount() { this->processedImageCount_ = nullptr;};
        inline int64_t getProcessedImageCount() const { DARABONBA_PTR_GET_DEFAULT(processedImageCount_, 0L) };
        inline UsageMap& setProcessedImageCount(int64_t processedImageCount) { DARABONBA_PTR_SET_VALUE(processedImageCount_, processedImageCount) };


      protected:
        // The number of processed images.
        shared_ptr<int64_t> processedImageCount_ {};
      };

      class ResultList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ResultList& obj) { 
          DARABONBA_PTR_TO_JSON(FileUrl, fileUrl_);
        };
        friend void from_json(const Darabonba::Json& j, ResultList& obj) { 
          DARABONBA_PTR_FROM_JSON(FileUrl, fileUrl_);
        };
        ResultList() = default ;
        ResultList(const ResultList &) = default ;
        ResultList(ResultList &&) = default ;
        ResultList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ResultList() = default ;
        ResultList& operator=(const ResultList &) = default ;
        ResultList& operator=(ResultList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->fileUrl_ == nullptr; };
        // fileUrl Field Functions 
        bool hasFileUrl() const { return this->fileUrl_ != nullptr;};
        void deleteFileUrl() { this->fileUrl_ = nullptr;};
        inline string getFileUrl() const { DARABONBA_PTR_GET_DEFAULT(fileUrl_, "") };
        inline ResultList& setFileUrl(string fileUrl) { DARABONBA_PTR_SET_VALUE(fileUrl_, fileUrl) };


      protected:
        // The file path.
        shared_ptr<string> fileUrl_ {};
      };

      class GenFiles : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const GenFiles& obj) { 
          DARABONBA_PTR_TO_JSON(EditInfo, editInfo_);
          DARABONBA_PTR_TO_JSON(ResultList, resultList_);
          DARABONBA_PTR_TO_JSON(SrcImage, srcImage_);
        };
        friend void from_json(const Darabonba::Json& j, GenFiles& obj) { 
          DARABONBA_PTR_FROM_JSON(EditInfo, editInfo_);
          DARABONBA_PTR_FROM_JSON(ResultList, resultList_);
          DARABONBA_PTR_FROM_JSON(SrcImage, srcImage_);
        };
        GenFiles() = default ;
        GenFiles(const GenFiles &) = default ;
        GenFiles(GenFiles &&) = default ;
        GenFiles(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~GenFiles() = default ;
        GenFiles& operator=(const GenFiles &) = default ;
        GenFiles& operator=(GenFiles &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class ResultList : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const ResultList& obj) { 
            DARABONBA_PTR_TO_JSON(FileUrl, fileUrl_);
            DARABONBA_PTR_TO_JSON(Language, language_);
          };
          friend void from_json(const Darabonba::Json& j, ResultList& obj) { 
            DARABONBA_PTR_FROM_JSON(FileUrl, fileUrl_);
            DARABONBA_PTR_FROM_JSON(Language, language_);
          };
          ResultList() = default ;
          ResultList(const ResultList &) = default ;
          ResultList(ResultList &&) = default ;
          ResultList(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~ResultList() = default ;
          ResultList& operator=(const ResultList &) = default ;
          ResultList& operator=(ResultList &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->fileUrl_ == nullptr
        && this->language_ == nullptr; };
          // fileUrl Field Functions 
          bool hasFileUrl() const { return this->fileUrl_ != nullptr;};
          void deleteFileUrl() { this->fileUrl_ = nullptr;};
          inline string getFileUrl() const { DARABONBA_PTR_GET_DEFAULT(fileUrl_, "") };
          inline ResultList& setFileUrl(string fileUrl) { DARABONBA_PTR_SET_VALUE(fileUrl_, fileUrl) };


          // language Field Functions 
          bool hasLanguage() const { return this->language_ != nullptr;};
          void deleteLanguage() { this->language_ = nullptr;};
          inline string getLanguage() const { DARABONBA_PTR_GET_DEFAULT(language_, "") };
          inline ResultList& setLanguage(string language) { DARABONBA_PTR_SET_VALUE(language_, language) };


        protected:
          // The URL of the translated image.
          shared_ptr<string> fileUrl_ {};
          // The translation language.
          shared_ptr<string> language_ {};
        };

        virtual bool empty() const override { return this->editInfo_ == nullptr
        && this->resultList_ == nullptr && this->srcImage_ == nullptr; };
        // editInfo Field Functions 
        bool hasEditInfo() const { return this->editInfo_ != nullptr;};
        void deleteEditInfo() { this->editInfo_ = nullptr;};
        inline string getEditInfo() const { DARABONBA_PTR_GET_DEFAULT(editInfo_, "") };
        inline GenFiles& setEditInfo(string editInfo) { DARABONBA_PTR_SET_VALUE(editInfo_, editInfo) };


        // resultList Field Functions 
        bool hasResultList() const { return this->resultList_ != nullptr;};
        void deleteResultList() { this->resultList_ = nullptr;};
        inline const vector<GenFiles::ResultList> & getResultList() const { DARABONBA_PTR_GET_CONST(resultList_, vector<GenFiles::ResultList>) };
        inline vector<GenFiles::ResultList> getResultList() { DARABONBA_PTR_GET(resultList_, vector<GenFiles::ResultList>) };
        inline GenFiles& setResultList(const vector<GenFiles::ResultList> & resultList) { DARABONBA_PTR_SET_VALUE(resultList_, resultList) };
        inline GenFiles& setResultList(vector<GenFiles::ResultList> && resultList) { DARABONBA_PTR_SET_RVALUE(resultList_, resultList) };


        // srcImage Field Functions 
        bool hasSrcImage() const { return this->srcImage_ != nullptr;};
        void deleteSrcImage() { this->srcImage_ = nullptr;};
        inline string getSrcImage() const { DARABONBA_PTR_GET_DEFAULT(srcImage_, "") };
        inline GenFiles& setSrcImage(string srcImage) { DARABONBA_PTR_SET_VALUE(srcImage_, srcImage) };


      protected:
        // The editor details.
        shared_ptr<string> editInfo_ {};
        // The layer information result.
        shared_ptr<vector<GenFiles::ResultList>> resultList_ {};
        // The URL of the image.
        shared_ptr<string> srcImage_ {};
      };

      virtual bool empty() const override { return this->genFiles_ == nullptr
        && this->resultList_ == nullptr && this->taskId_ == nullptr && this->usageMap_ == nullptr; };
      // genFiles Field Functions 
      bool hasGenFiles() const { return this->genFiles_ != nullptr;};
      void deleteGenFiles() { this->genFiles_ = nullptr;};
      inline const vector<Data::GenFiles> & getGenFiles() const { DARABONBA_PTR_GET_CONST(genFiles_, vector<Data::GenFiles>) };
      inline vector<Data::GenFiles> getGenFiles() { DARABONBA_PTR_GET(genFiles_, vector<Data::GenFiles>) };
      inline Data& setGenFiles(const vector<Data::GenFiles> & genFiles) { DARABONBA_PTR_SET_VALUE(genFiles_, genFiles) };
      inline Data& setGenFiles(vector<Data::GenFiles> && genFiles) { DARABONBA_PTR_SET_RVALUE(genFiles_, genFiles) };


      // resultList Field Functions 
      bool hasResultList() const { return this->resultList_ != nullptr;};
      void deleteResultList() { this->resultList_ = nullptr;};
      inline const vector<Data::ResultList> & getResultList() const { DARABONBA_PTR_GET_CONST(resultList_, vector<Data::ResultList>) };
      inline vector<Data::ResultList> getResultList() { DARABONBA_PTR_GET(resultList_, vector<Data::ResultList>) };
      inline Data& setResultList(const vector<Data::ResultList> & resultList) { DARABONBA_PTR_SET_VALUE(resultList_, resultList) };
      inline Data& setResultList(vector<Data::ResultList> && resultList) { DARABONBA_PTR_SET_RVALUE(resultList_, resultList) };


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
      inline Data& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


      // usageMap Field Functions 
      bool hasUsageMap() const { return this->usageMap_ != nullptr;};
      void deleteUsageMap() { this->usageMap_ = nullptr;};
      inline const Data::UsageMap & getUsageMap() const { DARABONBA_PTR_GET_CONST(usageMap_, Data::UsageMap) };
      inline Data::UsageMap getUsageMap() { DARABONBA_PTR_GET(usageMap_, Data::UsageMap) };
      inline Data& setUsageMap(const Data::UsageMap & usageMap) { DARABONBA_PTR_SET_VALUE(usageMap_, usageMap) };
      inline Data& setUsageMap(Data::UsageMap && usageMap) { DARABONBA_PTR_SET_RVALUE(usageMap_, usageMap) };


    protected:
      // The editor protocol information. This parameter is returned only when UseImageEditor is set to true.
      shared_ptr<vector<Data::GenFiles>> genFiles_ {};
      // The translated image result.
      shared_ptr<vector<Data::ResultList>> resultList_ {};
      // The ID of the asynchronous task. You can use this ID to poll the result by calling the queryTaskResult operation.
      shared_ptr<string> taskId_ {};
      // The usage information, which includes the number of processed images.
      shared_ptr<Data::UsageMap> usageMap_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ImageTranslationPlusResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ImageTranslationPlusResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ImageTranslationPlusResponseBody::Data) };
    inline ImageTranslationPlusResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ImageTranslationPlusResponseBody::Data) };
    inline ImageTranslationPlusResponseBody& setData(const ImageTranslationPlusResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ImageTranslationPlusResponseBody& setData(ImageTranslationPlusResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ImageTranslationPlusResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ImageTranslationPlusResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ImageTranslationPlusResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The error code. This parameter is not returned for successful calls.
    shared_ptr<string> code_ {};
    // The submission result of the asynchronous task.
    shared_ptr<ImageTranslationPlusResponseBody::Data> data_ {};
    // The error message. This parameter is not returned for successful calls.
    shared_ptr<string> message_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // Indicates whether the call is successful. Valid values:
    // - true: The call is successful.
    // - false: The call fails.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aidge20260428
#endif
