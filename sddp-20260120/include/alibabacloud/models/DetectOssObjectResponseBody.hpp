// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DETECTOSSOBJECTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DETECTOSSOBJECTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sddp20260120
{
namespace Models
{
  class DetectOssObjectResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DetectOssObjectResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Result, result_);
      DARABONBA_PTR_TO_JSON(ResultId, resultId_);
      DARABONBA_PTR_TO_JSON(State, state_);
    };
    friend void from_json(const Darabonba::Json& j, DetectOssObjectResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Result, result_);
      DARABONBA_PTR_FROM_JSON(ResultId, resultId_);
      DARABONBA_PTR_FROM_JSON(State, state_);
    };
    DetectOssObjectResponseBody() = default ;
    DetectOssObjectResponseBody(const DetectOssObjectResponseBody &) = default ;
    DetectOssObjectResponseBody(DetectOssObjectResponseBody &&) = default ;
    DetectOssObjectResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DetectOssObjectResponseBody() = default ;
    DetectOssObjectResponseBody& operator=(const DetectOssObjectResponseBody &) = default ;
    DetectOssObjectResponseBody& operator=(DetectOssObjectResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Result : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Result& obj) { 
        DARABONBA_PTR_TO_JSON(BucketName, bucketName_);
        DARABONBA_PTR_TO_JSON(Category, category_);
        DARABONBA_PTR_TO_JSON(FileCategoryCode, fileCategoryCode_);
        DARABONBA_PTR_TO_JSON(FileMd5, fileMd5_);
        DARABONBA_PTR_TO_JSON(IsSensitive, isSensitive_);
        DARABONBA_PTR_TO_JSON(MimeType, mimeType_);
        DARABONBA_PTR_TO_JSON(ObjectKey, objectKey_);
        DARABONBA_PTR_TO_JSON(RiskLevelId, riskLevelId_);
        DARABONBA_PTR_TO_JSON(RuleCount, ruleCount_);
        DARABONBA_PTR_TO_JSON(SensitiveCount, sensitiveCount_);
        DARABONBA_PTR_TO_JSON(SensitiveData, sensitiveData_);
        DARABONBA_PTR_TO_JSON(Size, size_);
        DARABONBA_PTR_TO_JSON(TemplateId, templateId_);
      };
      friend void from_json(const Darabonba::Json& j, Result& obj) { 
        DARABONBA_PTR_FROM_JSON(BucketName, bucketName_);
        DARABONBA_PTR_FROM_JSON(Category, category_);
        DARABONBA_PTR_FROM_JSON(FileCategoryCode, fileCategoryCode_);
        DARABONBA_PTR_FROM_JSON(FileMd5, fileMd5_);
        DARABONBA_PTR_FROM_JSON(IsSensitive, isSensitive_);
        DARABONBA_PTR_FROM_JSON(MimeType, mimeType_);
        DARABONBA_PTR_FROM_JSON(ObjectKey, objectKey_);
        DARABONBA_PTR_FROM_JSON(RiskLevelId, riskLevelId_);
        DARABONBA_PTR_FROM_JSON(RuleCount, ruleCount_);
        DARABONBA_PTR_FROM_JSON(SensitiveCount, sensitiveCount_);
        DARABONBA_PTR_FROM_JSON(SensitiveData, sensitiveData_);
        DARABONBA_PTR_FROM_JSON(Size, size_);
        DARABONBA_PTR_FROM_JSON(TemplateId, templateId_);
      };
      Result() = default ;
      Result(const Result &) = default ;
      Result(Result &&) = default ;
      Result(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Result() = default ;
      Result& operator=(const Result &) = default ;
      Result& operator=(Result &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class SensitiveData : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SensitiveData& obj) { 
          DARABONBA_PTR_TO_JSON(Category, category_);
          DARABONBA_PTR_TO_JSON(Count, count_);
          DARABONBA_PTR_TO_JSON(Data, data_);
          DARABONBA_PTR_TO_JSON(Description, description_);
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(SensitiveLevel, sensitiveLevel_);
        };
        friend void from_json(const Darabonba::Json& j, SensitiveData& obj) { 
          DARABONBA_PTR_FROM_JSON(Category, category_);
          DARABONBA_PTR_FROM_JSON(Count, count_);
          DARABONBA_PTR_FROM_JSON(Data, data_);
          DARABONBA_PTR_FROM_JSON(Description, description_);
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(SensitiveLevel, sensitiveLevel_);
        };
        SensitiveData() = default ;
        SensitiveData(const SensitiveData &) = default ;
        SensitiveData(SensitiveData &&) = default ;
        SensitiveData(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~SensitiveData() = default ;
        SensitiveData& operator=(const SensitiveData &) = default ;
        SensitiveData& operator=(SensitiveData &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->category_ == nullptr
        && this->count_ == nullptr && this->data_ == nullptr && this->description_ == nullptr && this->id_ == nullptr && this->sensitiveLevel_ == nullptr; };
        // category Field Functions 
        bool hasCategory() const { return this->category_ != nullptr;};
        void deleteCategory() { this->category_ = nullptr;};
        inline string getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, "") };
        inline SensitiveData& setCategory(string category) { DARABONBA_PTR_SET_VALUE(category_, category) };


        // count Field Functions 
        bool hasCount() const { return this->count_ != nullptr;};
        void deleteCount() { this->count_ = nullptr;};
        inline int64_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0L) };
        inline SensitiveData& setCount(int64_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


        // data Field Functions 
        bool hasData() const { return this->data_ != nullptr;};
        void deleteData() { this->data_ = nullptr;};
        inline const vector<string> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<string>) };
        inline vector<string> getData() { DARABONBA_PTR_GET(data_, vector<string>) };
        inline SensitiveData& setData(const vector<string> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
        inline SensitiveData& setData(vector<string> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline SensitiveData& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
        inline SensitiveData& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // sensitiveLevel Field Functions 
        bool hasSensitiveLevel() const { return this->sensitiveLevel_ != nullptr;};
        void deleteSensitiveLevel() { this->sensitiveLevel_ = nullptr;};
        inline int64_t getSensitiveLevel() const { DARABONBA_PTR_GET_DEFAULT(sensitiveLevel_, 0L) };
        inline SensitiveData& setSensitiveLevel(int64_t sensitiveLevel) { DARABONBA_PTR_SET_VALUE(sensitiveLevel_, sensitiveLevel) };


      protected:
        // The category of the data matched by the rule. If no category name is returned, this field is an empty string.
        shared_ptr<string> category_ {};
        // The number of times the rule is matched in the object, which may be greater than the number of samples in the Data array.
        shared_ptr<int64_t> count_ {};
        // The list of samples matched by the rule, which may contain the original sensitive text. Avoid recording samples directly in logs.
        shared_ptr<vector<string>> data_ {};
        // The name of the matched detection rule.
        shared_ptr<string> description_ {};
        // The ID of the matched detection rule.
        shared_ptr<int64_t> id_ {};
        // The sensitivity level of the data matched by the rule. For the overall risk level of the object, see RiskLevelId.
        shared_ptr<int64_t> sensitiveLevel_ {};
      };

      virtual bool empty() const override { return this->bucketName_ == nullptr
        && this->category_ == nullptr && this->fileCategoryCode_ == nullptr && this->fileMd5_ == nullptr && this->isSensitive_ == nullptr && this->mimeType_ == nullptr
        && this->objectKey_ == nullptr && this->riskLevelId_ == nullptr && this->ruleCount_ == nullptr && this->sensitiveCount_ == nullptr && this->sensitiveData_ == nullptr
        && this->size_ == nullptr && this->templateId_ == nullptr; };
      // bucketName Field Functions 
      bool hasBucketName() const { return this->bucketName_ != nullptr;};
      void deleteBucketName() { this->bucketName_ = nullptr;};
      inline string getBucketName() const { DARABONBA_PTR_GET_DEFAULT(bucketName_, "") };
      inline Result& setBucketName(string bucketName) { DARABONBA_PTR_SET_VALUE(bucketName_, bucketName) };


      // category Field Functions 
      bool hasCategory() const { return this->category_ != nullptr;};
      void deleteCategory() { this->category_ = nullptr;};
      inline int64_t getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, 0L) };
      inline Result& setCategory(int64_t category) { DARABONBA_PTR_SET_VALUE(category_, category) };


      // fileCategoryCode Field Functions 
      bool hasFileCategoryCode() const { return this->fileCategoryCode_ != nullptr;};
      void deleteFileCategoryCode() { this->fileCategoryCode_ = nullptr;};
      inline int64_t getFileCategoryCode() const { DARABONBA_PTR_GET_DEFAULT(fileCategoryCode_, 0L) };
      inline Result& setFileCategoryCode(int64_t fileCategoryCode) { DARABONBA_PTR_SET_VALUE(fileCategoryCode_, fileCategoryCode) };


      // fileMd5 Field Functions 
      bool hasFileMd5() const { return this->fileMd5_ != nullptr;};
      void deleteFileMd5() { this->fileMd5_ = nullptr;};
      inline string getFileMd5() const { DARABONBA_PTR_GET_DEFAULT(fileMd5_, "") };
      inline Result& setFileMd5(string fileMd5) { DARABONBA_PTR_SET_VALUE(fileMd5_, fileMd5) };


      // isSensitive Field Functions 
      bool hasIsSensitive() const { return this->isSensitive_ != nullptr;};
      void deleteIsSensitive() { this->isSensitive_ = nullptr;};
      inline bool getIsSensitive() const { DARABONBA_PTR_GET_DEFAULT(isSensitive_, false) };
      inline Result& setIsSensitive(bool isSensitive) { DARABONBA_PTR_SET_VALUE(isSensitive_, isSensitive) };


      // mimeType Field Functions 
      bool hasMimeType() const { return this->mimeType_ != nullptr;};
      void deleteMimeType() { this->mimeType_ = nullptr;};
      inline string getMimeType() const { DARABONBA_PTR_GET_DEFAULT(mimeType_, "") };
      inline Result& setMimeType(string mimeType) { DARABONBA_PTR_SET_VALUE(mimeType_, mimeType) };


      // objectKey Field Functions 
      bool hasObjectKey() const { return this->objectKey_ != nullptr;};
      void deleteObjectKey() { this->objectKey_ = nullptr;};
      inline string getObjectKey() const { DARABONBA_PTR_GET_DEFAULT(objectKey_, "") };
      inline Result& setObjectKey(string objectKey) { DARABONBA_PTR_SET_VALUE(objectKey_, objectKey) };


      // riskLevelId Field Functions 
      bool hasRiskLevelId() const { return this->riskLevelId_ != nullptr;};
      void deleteRiskLevelId() { this->riskLevelId_ = nullptr;};
      inline int64_t getRiskLevelId() const { DARABONBA_PTR_GET_DEFAULT(riskLevelId_, 0L) };
      inline Result& setRiskLevelId(int64_t riskLevelId) { DARABONBA_PTR_SET_VALUE(riskLevelId_, riskLevelId) };


      // ruleCount Field Functions 
      bool hasRuleCount() const { return this->ruleCount_ != nullptr;};
      void deleteRuleCount() { this->ruleCount_ = nullptr;};
      inline int32_t getRuleCount() const { DARABONBA_PTR_GET_DEFAULT(ruleCount_, 0) };
      inline Result& setRuleCount(int32_t ruleCount) { DARABONBA_PTR_SET_VALUE(ruleCount_, ruleCount) };


      // sensitiveCount Field Functions 
      bool hasSensitiveCount() const { return this->sensitiveCount_ != nullptr;};
      void deleteSensitiveCount() { this->sensitiveCount_ = nullptr;};
      inline int32_t getSensitiveCount() const { DARABONBA_PTR_GET_DEFAULT(sensitiveCount_, 0) };
      inline Result& setSensitiveCount(int32_t sensitiveCount) { DARABONBA_PTR_SET_VALUE(sensitiveCount_, sensitiveCount) };


      // sensitiveData Field Functions 
      bool hasSensitiveData() const { return this->sensitiveData_ != nullptr;};
      void deleteSensitiveData() { this->sensitiveData_ = nullptr;};
      inline const vector<Result::SensitiveData> & getSensitiveData() const { DARABONBA_PTR_GET_CONST(sensitiveData_, vector<Result::SensitiveData>) };
      inline vector<Result::SensitiveData> getSensitiveData() { DARABONBA_PTR_GET(sensitiveData_, vector<Result::SensitiveData>) };
      inline Result& setSensitiveData(const vector<Result::SensitiveData> & sensitiveData) { DARABONBA_PTR_SET_VALUE(sensitiveData_, sensitiveData) };
      inline Result& setSensitiveData(vector<Result::SensitiveData> && sensitiveData) { DARABONBA_PTR_SET_RVALUE(sensitiveData_, sensitiveData) };


      // size Field Functions 
      bool hasSize() const { return this->size_ != nullptr;};
      void deleteSize() { this->size_ = nullptr;};
      inline int64_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0L) };
      inline Result& setSize(int64_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


      // templateId Field Functions 
      bool hasTemplateId() const { return this->templateId_ != nullptr;};
      void deleteTemplateId() { this->templateId_ = nullptr;};
      inline int64_t getTemplateId() const { DARABONBA_PTR_GET_DEFAULT(templateId_, 0L) };
      inline Result& setTemplateId(int64_t templateId) { DARABONBA_PTR_SET_VALUE(templateId_, templateId) };


    protected:
      // The name of the bucket where the detected object is located.
      shared_ptr<string> bucketName_ {};
      // The ID of the file format determined by the detection engine.
      shared_ptr<int64_t> category_ {};
      // The code of the category to which the file belongs.
      shared_ptr<int64_t> fileCategoryCode_ {};
      // The MD5 digest of the file content.
      shared_ptr<string> fileMd5_ {};
      // Indicates whether the object contains sensitive data. A value of true indicates that sensitive data is detected. A value of false indicates that no sensitive data is detected.
      shared_ptr<bool> isSensitive_ {};
      // The MIME type of the file.
      shared_ptr<string> mimeType_ {};
      // The full name of the detected object, including the directory prefix.
      shared_ptr<string> objectKey_ {};
      // The ID of the object risk level evaluated by the detection template.
      shared_ptr<int64_t> riskLevelId_ {};
      // The number of different detection rules matched by the object.
      shared_ptr<int32_t> ruleCount_ {};
      // The total number of sensitive data samples returned by all rule hits. For the actual number of hits for each rule, see the corresponding Count.
      shared_ptr<int32_t> sensitiveCount_ {};
      // The detection details of the rule hits, including the number of hits and samples.
      shared_ptr<vector<Result::SensitiveData>> sensitiveData_ {};
      // The size of the object, in bytes.
      shared_ptr<int64_t> size_ {};
      // The ID of the template actually used for this detection.
      shared_ptr<int64_t> templateId_ {};
    };

    virtual bool empty() const override { return this->errorMessage_ == nullptr
        && this->requestId_ == nullptr && this->result_ == nullptr && this->resultId_ == nullptr && this->state_ == nullptr; };
    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline DetectOssObjectResponseBody& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DetectOssObjectResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // result Field Functions 
    bool hasResult() const { return this->result_ != nullptr;};
    void deleteResult() { this->result_ = nullptr;};
    inline const DetectOssObjectResponseBody::Result & getResult() const { DARABONBA_PTR_GET_CONST(result_, DetectOssObjectResponseBody::Result) };
    inline DetectOssObjectResponseBody::Result getResult() { DARABONBA_PTR_GET(result_, DetectOssObjectResponseBody::Result) };
    inline DetectOssObjectResponseBody& setResult(const DetectOssObjectResponseBody::Result & result) { DARABONBA_PTR_SET_VALUE(result_, result) };
    inline DetectOssObjectResponseBody& setResult(DetectOssObjectResponseBody::Result && result) { DARABONBA_PTR_SET_RVALUE(result_, result) };


    // resultId Field Functions 
    bool hasResultId() const { return this->resultId_ != nullptr;};
    void deleteResultId() { this->resultId_ = nullptr;};
    inline string getResultId() const { DARABONBA_PTR_GET_DEFAULT(resultId_, "") };
    inline DetectOssObjectResponseBody& setResultId(string resultId) { DARABONBA_PTR_SET_VALUE(resultId_, resultId) };


    // state Field Functions 
    bool hasState() const { return this->state_ != nullptr;};
    void deleteState() { this->state_ = nullptr;};
    inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
    inline DetectOssObjectResponseBody& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


  protected:
    // The reason for the detection failure. This parameter is returned when State is FAILED.
    shared_ptr<string> errorMessage_ {};
    // The unique identifier of the API request, which is used to troubleshoot request issues. A new request ID is generated for each call.
    shared_ptr<string> requestId_ {};
    // The detection result of a single OSS object. This parameter is returned only when State is SUCCESS.
    shared_ptr<DetectOssObjectResponseBody::Result> result_ {};
    // The ID of the detection result. Multiple queries for the same task share this ID. Pass it as ResultId in the next call.
    shared_ptr<string> resultId_ {};
    // The status of the task. PROCESSING indicates that the task is being processed and you can continue to query. SUCCESS indicates that the detection is successful and you can read Result. FAILED indicates that the detection failed and you can view ErrorMessage.
    shared_ptr<string> state_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sddp20260120
#endif
