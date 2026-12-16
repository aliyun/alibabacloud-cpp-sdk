// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETIMAGEGENERATIONTASKFORPARTNERRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETIMAGEGENERATIONTASKFORPARTNERRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class GetImageGenerationTaskForPartnerResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetImageGenerationTaskForPartnerResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(AllowRetry, allowRetry_);
      DARABONBA_PTR_TO_JSON(AppName, appName_);
      DARABONBA_PTR_TO_JSON(DynamicCode, dynamicCode_);
      DARABONBA_PTR_TO_JSON(DynamicMessage, dynamicMessage_);
      DARABONBA_PTR_TO_JSON(ErrorArgs, errorArgs_);
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(Module, module_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(RootErrorCode, rootErrorCode_);
      DARABONBA_PTR_TO_JSON(RootErrorMsg, rootErrorMsg_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(Synchro, synchro_);
    };
    friend void from_json(const Darabonba::Json& j, GetImageGenerationTaskForPartnerResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(AllowRetry, allowRetry_);
      DARABONBA_PTR_FROM_JSON(AppName, appName_);
      DARABONBA_PTR_FROM_JSON(DynamicCode, dynamicCode_);
      DARABONBA_PTR_FROM_JSON(DynamicMessage, dynamicMessage_);
      DARABONBA_PTR_FROM_JSON(ErrorArgs, errorArgs_);
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(Module, module_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(RootErrorCode, rootErrorCode_);
      DARABONBA_PTR_FROM_JSON(RootErrorMsg, rootErrorMsg_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(Synchro, synchro_);
    };
    GetImageGenerationTaskForPartnerResponseBody() = default ;
    GetImageGenerationTaskForPartnerResponseBody(const GetImageGenerationTaskForPartnerResponseBody &) = default ;
    GetImageGenerationTaskForPartnerResponseBody(GetImageGenerationTaskForPartnerResponseBody &&) = default ;
    GetImageGenerationTaskForPartnerResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetImageGenerationTaskForPartnerResponseBody() = default ;
    GetImageGenerationTaskForPartnerResponseBody& operator=(const GetImageGenerationTaskForPartnerResponseBody &) = default ;
    GetImageGenerationTaskForPartnerResponseBody& operator=(GetImageGenerationTaskForPartnerResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Module : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Module& obj) { 
        DARABONBA_PTR_TO_JSON(FailedCount, failedCount_);
        DARABONBA_PTR_TO_JSON(GeneratedCount, generatedCount_);
        DARABONBA_PTR_TO_JSON(PendingCount, pendingCount_);
        DARABONBA_PTR_TO_JSON(Results, results_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(SuccessCount, successCount_);
        DARABONBA_PTR_TO_JSON(TaskId, taskId_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Module& obj) { 
        DARABONBA_PTR_FROM_JSON(FailedCount, failedCount_);
        DARABONBA_PTR_FROM_JSON(GeneratedCount, generatedCount_);
        DARABONBA_PTR_FROM_JSON(PendingCount, pendingCount_);
        DARABONBA_PTR_FROM_JSON(Results, results_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(SuccessCount, successCount_);
        DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      };
      Module() = default ;
      Module(const Module &) = default ;
      Module(Module &&) = default ;
      Module(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Module() = default ;
      Module& operator=(const Module &) = default ;
      Module& operator=(Module &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Results : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Results& obj) { 
          DARABONBA_PTR_TO_JSON(ImageUrl, imageUrl_);
          DARABONBA_PTR_TO_JSON(Index, index_);
        };
        friend void from_json(const Darabonba::Json& j, Results& obj) { 
          DARABONBA_PTR_FROM_JSON(ImageUrl, imageUrl_);
          DARABONBA_PTR_FROM_JSON(Index, index_);
        };
        Results() = default ;
        Results(const Results &) = default ;
        Results(Results &&) = default ;
        Results(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Results() = default ;
        Results& operator=(const Results &) = default ;
        Results& operator=(Results &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->imageUrl_ == nullptr
        && this->index_ == nullptr; };
        // imageUrl Field Functions 
        bool hasImageUrl() const { return this->imageUrl_ != nullptr;};
        void deleteImageUrl() { this->imageUrl_ = nullptr;};
        inline string getImageUrl() const { DARABONBA_PTR_GET_DEFAULT(imageUrl_, "") };
        inline Results& setImageUrl(string imageUrl) { DARABONBA_PTR_SET_VALUE(imageUrl_, imageUrl) };


        // index Field Functions 
        bool hasIndex() const { return this->index_ != nullptr;};
        void deleteIndex() { this->index_ = nullptr;};
        inline int32_t getIndex() const { DARABONBA_PTR_GET_DEFAULT(index_, 0) };
        inline Results& setIndex(int32_t index) { DARABONBA_PTR_SET_VALUE(index_, index) };


      protected:
        // The image result URL. For non-site scenarios, it is the CDN URL of the partner shared image library. For site scenarios, the original image link of the model is returned by default, which may have an expiration time. The caller should download and save it promptly, as queries do not refresh the link. After the server-side Diamond material switch is enabled, it is the URL of the site material center.
        shared_ptr<string> imageUrl_ {};
        // The original input index starting from 0. Failed items are not renumbered after being filtered out.
        shared_ptr<int32_t> index_ {};
      };

      virtual bool empty() const override { return this->failedCount_ == nullptr
        && this->generatedCount_ == nullptr && this->pendingCount_ == nullptr && this->results_ == nullptr && this->status_ == nullptr && this->successCount_ == nullptr
        && this->taskId_ == nullptr && this->totalCount_ == nullptr; };
      // failedCount Field Functions 
      bool hasFailedCount() const { return this->failedCount_ != nullptr;};
      void deleteFailedCount() { this->failedCount_ = nullptr;};
      inline int32_t getFailedCount() const { DARABONBA_PTR_GET_DEFAULT(failedCount_, 0) };
      inline Module& setFailedCount(int32_t failedCount) { DARABONBA_PTR_SET_VALUE(failedCount_, failedCount) };


      // generatedCount Field Functions 
      bool hasGeneratedCount() const { return this->generatedCount_ != nullptr;};
      void deleteGeneratedCount() { this->generatedCount_ = nullptr;};
      inline int32_t getGeneratedCount() const { DARABONBA_PTR_GET_DEFAULT(generatedCount_, 0) };
      inline Module& setGeneratedCount(int32_t generatedCount) { DARABONBA_PTR_SET_VALUE(generatedCount_, generatedCount) };


      // pendingCount Field Functions 
      bool hasPendingCount() const { return this->pendingCount_ != nullptr;};
      void deletePendingCount() { this->pendingCount_ = nullptr;};
      inline int32_t getPendingCount() const { DARABONBA_PTR_GET_DEFAULT(pendingCount_, 0) };
      inline Module& setPendingCount(int32_t pendingCount) { DARABONBA_PTR_SET_VALUE(pendingCount_, pendingCount) };


      // results Field Functions 
      bool hasResults() const { return this->results_ != nullptr;};
      void deleteResults() { this->results_ = nullptr;};
      inline const vector<Module::Results> & getResults() const { DARABONBA_PTR_GET_CONST(results_, vector<Module::Results>) };
      inline vector<Module::Results> getResults() { DARABONBA_PTR_GET(results_, vector<Module::Results>) };
      inline Module& setResults(const vector<Module::Results> & results) { DARABONBA_PTR_SET_VALUE(results_, results) };
      inline Module& setResults(vector<Module::Results> && results) { DARABONBA_PTR_SET_RVALUE(results_, results) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Module& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // successCount Field Functions 
      bool hasSuccessCount() const { return this->successCount_ != nullptr;};
      void deleteSuccessCount() { this->successCount_ = nullptr;};
      inline int32_t getSuccessCount() const { DARABONBA_PTR_GET_DEFAULT(successCount_, 0) };
      inline Module& setSuccessCount(int32_t successCount) { DARABONBA_PTR_SET_VALUE(successCount_, successCount) };


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
      inline Module& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
      inline Module& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The number of explicitly failed items, including items that failed to save after generation.
      shared_ptr<int32_t> failedCount_ {};
      // The number of images successfully generated by the model, which may be greater than SuccessCount. When metering is required, a save failure after successful generation may still consume inspiration points. This field does not indicate that the deduction is completed.
      shared_ptr<int32_t> generatedCount_ {};
      // The number of unfinished items. It is 0 in the final state.
      shared_ptr<int32_t> pendingCount_ {};
      // The list of successful images only, sorted in ascending order by the original Index. It is an empty list when there are no successful items. For sites, the original image URL of the model is returned by default, and only successfully saved items are returned after the material switch is enabled. No placeholders are used for failed items.
      shared_ptr<vector<Module::Results>> results_ {};
      // The task status. Valid values:
      // - PENDING: Not started.
      // - RUNNING: Executing.
      // - SUCCEEDED: All completed according to the result policy.
      // - PARTIALLY_SUCCEEDED: All finished but partially failed.
      // - FAILED: All finished with no successful items.
      // A failed task can still be queried successfully.
      shared_ptr<string> status_ {};
      // The number of images generated and completed according to the result policy, which is consistent with the length of the Results list. For sites, the original image is returned by default, and saving is required only when the material switch is enabled.
      shared_ptr<int32_t> successCount_ {};
      // The UUID of the accepted task.
      shared_ptr<string> taskId_ {};
      // The total number of accepted images, ranging from 1 to 10. It equals the sum of the number of successful, failed, and pending images.
      shared_ptr<int32_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->allowRetry_ == nullptr && this->appName_ == nullptr && this->dynamicCode_ == nullptr && this->dynamicMessage_ == nullptr && this->errorArgs_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->module_ == nullptr && this->requestId_ == nullptr && this->rootErrorCode_ == nullptr
        && this->rootErrorMsg_ == nullptr && this->success_ == nullptr && this->synchro_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline string getAccessDeniedDetail() const { DARABONBA_PTR_GET_DEFAULT(accessDeniedDetail_, "") };
    inline GetImageGenerationTaskForPartnerResponseBody& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


    // allowRetry Field Functions 
    bool hasAllowRetry() const { return this->allowRetry_ != nullptr;};
    void deleteAllowRetry() { this->allowRetry_ = nullptr;};
    inline bool getAllowRetry() const { DARABONBA_PTR_GET_DEFAULT(allowRetry_, false) };
    inline GetImageGenerationTaskForPartnerResponseBody& setAllowRetry(bool allowRetry) { DARABONBA_PTR_SET_VALUE(allowRetry_, allowRetry) };


    // appName Field Functions 
    bool hasAppName() const { return this->appName_ != nullptr;};
    void deleteAppName() { this->appName_ = nullptr;};
    inline string getAppName() const { DARABONBA_PTR_GET_DEFAULT(appName_, "") };
    inline GetImageGenerationTaskForPartnerResponseBody& setAppName(string appName) { DARABONBA_PTR_SET_VALUE(appName_, appName) };


    // dynamicCode Field Functions 
    bool hasDynamicCode() const { return this->dynamicCode_ != nullptr;};
    void deleteDynamicCode() { this->dynamicCode_ = nullptr;};
    inline string getDynamicCode() const { DARABONBA_PTR_GET_DEFAULT(dynamicCode_, "") };
    inline GetImageGenerationTaskForPartnerResponseBody& setDynamicCode(string dynamicCode) { DARABONBA_PTR_SET_VALUE(dynamicCode_, dynamicCode) };


    // dynamicMessage Field Functions 
    bool hasDynamicMessage() const { return this->dynamicMessage_ != nullptr;};
    void deleteDynamicMessage() { this->dynamicMessage_ = nullptr;};
    inline string getDynamicMessage() const { DARABONBA_PTR_GET_DEFAULT(dynamicMessage_, "") };
    inline GetImageGenerationTaskForPartnerResponseBody& setDynamicMessage(string dynamicMessage) { DARABONBA_PTR_SET_VALUE(dynamicMessage_, dynamicMessage) };


    // errorArgs Field Functions 
    bool hasErrorArgs() const { return this->errorArgs_ != nullptr;};
    void deleteErrorArgs() { this->errorArgs_ = nullptr;};
    inline const vector<Darabonba::Json> & getErrorArgs() const { DARABONBA_PTR_GET_CONST(errorArgs_, vector<Darabonba::Json>) };
    inline vector<Darabonba::Json> getErrorArgs() { DARABONBA_PTR_GET(errorArgs_, vector<Darabonba::Json>) };
    inline GetImageGenerationTaskForPartnerResponseBody& setErrorArgs(const vector<Darabonba::Json> & errorArgs) { DARABONBA_PTR_SET_VALUE(errorArgs_, errorArgs) };
    inline GetImageGenerationTaskForPartnerResponseBody& setErrorArgs(vector<Darabonba::Json> && errorArgs) { DARABONBA_PTR_SET_RVALUE(errorArgs_, errorArgs) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline GetImageGenerationTaskForPartnerResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline GetImageGenerationTaskForPartnerResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // module Field Functions 
    bool hasModule() const { return this->module_ != nullptr;};
    void deleteModule() { this->module_ = nullptr;};
    inline const GetImageGenerationTaskForPartnerResponseBody::Module & getModule() const { DARABONBA_PTR_GET_CONST(module_, GetImageGenerationTaskForPartnerResponseBody::Module) };
    inline GetImageGenerationTaskForPartnerResponseBody::Module getModule() { DARABONBA_PTR_GET(module_, GetImageGenerationTaskForPartnerResponseBody::Module) };
    inline GetImageGenerationTaskForPartnerResponseBody& setModule(const GetImageGenerationTaskForPartnerResponseBody::Module & module) { DARABONBA_PTR_SET_VALUE(module_, module) };
    inline GetImageGenerationTaskForPartnerResponseBody& setModule(GetImageGenerationTaskForPartnerResponseBody::Module && module) { DARABONBA_PTR_SET_RVALUE(module_, module) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetImageGenerationTaskForPartnerResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // rootErrorCode Field Functions 
    bool hasRootErrorCode() const { return this->rootErrorCode_ != nullptr;};
    void deleteRootErrorCode() { this->rootErrorCode_ = nullptr;};
    inline string getRootErrorCode() const { DARABONBA_PTR_GET_DEFAULT(rootErrorCode_, "") };
    inline GetImageGenerationTaskForPartnerResponseBody& setRootErrorCode(string rootErrorCode) { DARABONBA_PTR_SET_VALUE(rootErrorCode_, rootErrorCode) };


    // rootErrorMsg Field Functions 
    bool hasRootErrorMsg() const { return this->rootErrorMsg_ != nullptr;};
    void deleteRootErrorMsg() { this->rootErrorMsg_ = nullptr;};
    inline string getRootErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(rootErrorMsg_, "") };
    inline GetImageGenerationTaskForPartnerResponseBody& setRootErrorMsg(string rootErrorMsg) { DARABONBA_PTR_SET_VALUE(rootErrorMsg_, rootErrorMsg) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetImageGenerationTaskForPartnerResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // synchro Field Functions 
    bool hasSynchro() const { return this->synchro_ != nullptr;};
    void deleteSynchro() { this->synchro_ = nullptr;};
    inline bool getSynchro() const { DARABONBA_PTR_GET_DEFAULT(synchro_, false) };
    inline GetImageGenerationTaskForPartnerResponseBody& setSynchro(bool synchro) { DARABONBA_PTR_SET_VALUE(synchro_, synchro) };


  protected:
    // The detailed cause of access denial. This field is returned only in scenarios such as RAM authentication failures.
    shared_ptr<string> accessDeniedDetail_ {};
    // Specifies whether the caller is allowed to retry the current request.
    shared_ptr<bool> allowRetry_ {};
    // The name of the application that generated the error code.
    shared_ptr<string> appName_ {};
    // The dynamic error code returned by the platform, which is used to supplement the specific error description.
    shared_ptr<string> dynamicCode_ {};
    // The dynamic error message, which is used to replace parameter placeholders in the error message.
    shared_ptr<string> dynamicMessage_ {};
    // The list of error parameters returned, which is used to describe the parameters involved in the error.
    shared_ptr<vector<Darabonba::Json>> errorArgs_ {};
    // The error code returned when the request fails. This field is empty when the request is successful.
    shared_ptr<string> errorCode_ {};
    // The error message returned when the request fails. This field is empty when the request is successful.
    shared_ptr<string> errorMsg_ {};
    // The business response data, which includes the task ID, execution status, statistics, and successful image results.
    shared_ptr<GetImageGenerationTaskForPartnerResponseBody::Module> module_ {};
    // The unique identifier of the request, which is used to locate and troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // The root cause error code, which is used to troubleshoot downstream or internal service exceptions.
    shared_ptr<string> rootErrorCode_ {};
    // The root cause error message, which is used to troubleshoot downstream or internal service exceptions.
    shared_ptr<string> rootErrorMsg_ {};
    // Specifies whether the current query request is successful. A success only indicates that the query operation is successful. For the status and result of the task itself, refer to the Module field.
    shared_ptr<bool> success_ {};
    // The synchronization processing identifier compatible with the legacy result structure. It does not indicate that the image generation task synchronization is complete.
    shared_ptr<bool> synchro_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
