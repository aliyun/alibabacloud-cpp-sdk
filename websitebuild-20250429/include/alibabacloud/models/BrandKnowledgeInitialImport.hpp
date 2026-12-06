// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BRANDKNOWLEDGEINITIALIMPORT_HPP_
#define ALIBABACLOUD_MODELS_BRANDKNOWLEDGEINITIALIMPORT_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/BrandKnowledgeProfileAnalysis.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class BrandKnowledgeInitialImport : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BrandKnowledgeInitialImport& obj) { 
      DARABONBA_PTR_TO_JSON(Analysis, analysis_);
      DARABONBA_PTR_TO_JSON(CompletedCount, completedCount_);
      DARABONBA_PTR_TO_JSON(DocumentIds, documentIds_);
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(ExpectedVersion, expectedVersion_);
      DARABONBA_PTR_TO_JSON(KnowledgeBaseId, knowledgeBaseId_);
      DARABONBA_PTR_TO_JSON(Phase, phase_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_TO_JSON(Urls, urls_);
      DARABONBA_PTR_TO_JSON(WebsiteId, websiteId_);
    };
    friend void from_json(const Darabonba::Json& j, BrandKnowledgeInitialImport& obj) { 
      DARABONBA_PTR_FROM_JSON(Analysis, analysis_);
      DARABONBA_PTR_FROM_JSON(CompletedCount, completedCount_);
      DARABONBA_PTR_FROM_JSON(DocumentIds, documentIds_);
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(ExpectedVersion, expectedVersion_);
      DARABONBA_PTR_FROM_JSON(KnowledgeBaseId, knowledgeBaseId_);
      DARABONBA_PTR_FROM_JSON(Phase, phase_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_FROM_JSON(Urls, urls_);
      DARABONBA_PTR_FROM_JSON(WebsiteId, websiteId_);
    };
    BrandKnowledgeInitialImport() = default ;
    BrandKnowledgeInitialImport(const BrandKnowledgeInitialImport &) = default ;
    BrandKnowledgeInitialImport(BrandKnowledgeInitialImport &&) = default ;
    BrandKnowledgeInitialImport(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BrandKnowledgeInitialImport() = default ;
    BrandKnowledgeInitialImport& operator=(const BrandKnowledgeInitialImport &) = default ;
    BrandKnowledgeInitialImport& operator=(BrandKnowledgeInitialImport &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->analysis_ == nullptr
        && this->completedCount_ == nullptr && this->documentIds_ == nullptr && this->errorCode_ == nullptr && this->errorMessage_ == nullptr && this->expectedVersion_ == nullptr
        && this->knowledgeBaseId_ == nullptr && this->phase_ == nullptr && this->status_ == nullptr && this->taskId_ == nullptr && this->totalCount_ == nullptr
        && this->urls_ == nullptr && this->websiteId_ == nullptr; };
    // analysis Field Functions 
    bool hasAnalysis() const { return this->analysis_ != nullptr;};
    void deleteAnalysis() { this->analysis_ = nullptr;};
    inline const BrandKnowledgeProfileAnalysis & getAnalysis() const { DARABONBA_PTR_GET_CONST(analysis_, BrandKnowledgeProfileAnalysis) };
    inline BrandKnowledgeProfileAnalysis getAnalysis() { DARABONBA_PTR_GET(analysis_, BrandKnowledgeProfileAnalysis) };
    inline BrandKnowledgeInitialImport& setAnalysis(const BrandKnowledgeProfileAnalysis & analysis) { DARABONBA_PTR_SET_VALUE(analysis_, analysis) };
    inline BrandKnowledgeInitialImport& setAnalysis(BrandKnowledgeProfileAnalysis && analysis) { DARABONBA_PTR_SET_RVALUE(analysis_, analysis) };


    // completedCount Field Functions 
    bool hasCompletedCount() const { return this->completedCount_ != nullptr;};
    void deleteCompletedCount() { this->completedCount_ = nullptr;};
    inline int32_t getCompletedCount() const { DARABONBA_PTR_GET_DEFAULT(completedCount_, 0) };
    inline BrandKnowledgeInitialImport& setCompletedCount(int32_t completedCount) { DARABONBA_PTR_SET_VALUE(completedCount_, completedCount) };


    // documentIds Field Functions 
    bool hasDocumentIds() const { return this->documentIds_ != nullptr;};
    void deleteDocumentIds() { this->documentIds_ = nullptr;};
    inline const vector<string> & getDocumentIds() const { DARABONBA_PTR_GET_CONST(documentIds_, vector<string>) };
    inline vector<string> getDocumentIds() { DARABONBA_PTR_GET(documentIds_, vector<string>) };
    inline BrandKnowledgeInitialImport& setDocumentIds(const vector<string> & documentIds) { DARABONBA_PTR_SET_VALUE(documentIds_, documentIds) };
    inline BrandKnowledgeInitialImport& setDocumentIds(vector<string> && documentIds) { DARABONBA_PTR_SET_RVALUE(documentIds_, documentIds) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline BrandKnowledgeInitialImport& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline BrandKnowledgeInitialImport& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // expectedVersion Field Functions 
    bool hasExpectedVersion() const { return this->expectedVersion_ != nullptr;};
    void deleteExpectedVersion() { this->expectedVersion_ = nullptr;};
    inline int64_t getExpectedVersion() const { DARABONBA_PTR_GET_DEFAULT(expectedVersion_, 0L) };
    inline BrandKnowledgeInitialImport& setExpectedVersion(int64_t expectedVersion) { DARABONBA_PTR_SET_VALUE(expectedVersion_, expectedVersion) };


    // knowledgeBaseId Field Functions 
    bool hasKnowledgeBaseId() const { return this->knowledgeBaseId_ != nullptr;};
    void deleteKnowledgeBaseId() { this->knowledgeBaseId_ = nullptr;};
    inline string getKnowledgeBaseId() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseId_, "") };
    inline BrandKnowledgeInitialImport& setKnowledgeBaseId(string knowledgeBaseId) { DARABONBA_PTR_SET_VALUE(knowledgeBaseId_, knowledgeBaseId) };


    // phase Field Functions 
    bool hasPhase() const { return this->phase_ != nullptr;};
    void deletePhase() { this->phase_ = nullptr;};
    inline string getPhase() const { DARABONBA_PTR_GET_DEFAULT(phase_, "") };
    inline BrandKnowledgeInitialImport& setPhase(string phase) { DARABONBA_PTR_SET_VALUE(phase_, phase) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline BrandKnowledgeInitialImport& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline BrandKnowledgeInitialImport& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline BrandKnowledgeInitialImport& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    // urls Field Functions 
    bool hasUrls() const { return this->urls_ != nullptr;};
    void deleteUrls() { this->urls_ = nullptr;};
    inline const vector<string> & getUrls() const { DARABONBA_PTR_GET_CONST(urls_, vector<string>) };
    inline vector<string> getUrls() { DARABONBA_PTR_GET(urls_, vector<string>) };
    inline BrandKnowledgeInitialImport& setUrls(const vector<string> & urls) { DARABONBA_PTR_SET_VALUE(urls_, urls) };
    inline BrandKnowledgeInitialImport& setUrls(vector<string> && urls) { DARABONBA_PTR_SET_RVALUE(urls_, urls) };


    // websiteId Field Functions 
    bool hasWebsiteId() const { return this->websiteId_ != nullptr;};
    void deleteWebsiteId() { this->websiteId_ = nullptr;};
    inline string getWebsiteId() const { DARABONBA_PTR_GET_DEFAULT(websiteId_, "") };
    inline BrandKnowledgeInitialImport& setWebsiteId(string websiteId) { DARABONBA_PTR_SET_VALUE(websiteId_, websiteId) };


  protected:
    // The brand analysis results generated by this task.
    shared_ptr<BrandKnowledgeProfileAnalysis> analysis_ {};
    // The number of processed documents.
    shared_ptr<int32_t> completedCount_ {};
    // The list of document IDs generated by this import.
    shared_ptr<vector<string>> documentIds_ {};
    // The business error code upon failure.
    shared_ptr<string> errorCode_ {};
    // The error message displayed upon failure.
    shared_ptr<string> errorMessage_ {};
    // The knowledge base version used when the operation is initiated.
    shared_ptr<int64_t> expectedVersion_ {};
    // The ID of the brand knowledge base.
    shared_ptr<string> knowledgeBaseId_ {};
    // The current workflow phase.
    shared_ptr<string> phase_ {};
    // The current processing status.
    shared_ptr<string> status_ {};
    // The ID of the initial import task.
    shared_ptr<string> taskId_ {};
    // The total number of documents to be processed.
    shared_ptr<int32_t> totalCount_ {};
    // The list of web addresses imported in this task.
    shared_ptr<vector<string>> urls_ {};
    // The ID of the Wanxiaozhi site.
    shared_ptr<string> websiteId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
