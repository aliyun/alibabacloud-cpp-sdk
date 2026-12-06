// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BRANDKNOWLEDGEWEBSITETASK_HPP_
#define ALIBABACLOUD_MODELS_BRANDKNOWLEDGEWEBSITETASK_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/BrandKnowledgeProfileAnalysis.hpp>
#include <vector>
#include <alibabacloud/models/BrandKnowledgeProfileEvidence.hpp>
#include <alibabacloud/models/BrandKnowledgeWebsitePage.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class BrandKnowledgeWebsiteTask : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BrandKnowledgeWebsiteTask& obj) { 
      DARABONBA_PTR_TO_JSON(Analysis, analysis_);
      DARABONBA_PTR_TO_JSON(AnalysisStatus, analysisStatus_);
      DARABONBA_PTR_TO_JSON(BrandName, brandName_);
      DARABONBA_PTR_TO_JSON(CaptureScope, captureScope_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(Evidence, evidence_);
      DARABONBA_PTR_TO_JSON(ImportStatus, importStatus_);
      DARABONBA_PTR_TO_JSON(KnowledgeBaseId, knowledgeBaseId_);
      DARABONBA_PTR_TO_JSON(LatestAnalysisStatus, latestAnalysisStatus_);
      DARABONBA_PTR_TO_JSON(LatestFetchStatus, latestFetchStatus_);
      DARABONBA_PTR_TO_JSON(LatestImportStatus, latestImportStatus_);
      DARABONBA_PTR_TO_JSON(Pages, pages_);
      DARABONBA_PTR_TO_JSON(Phase, phase_);
      DARABONBA_PTR_TO_JSON(PlatformFallback, platformFallback_);
      DARABONBA_PTR_TO_JSON(RefreshMaterialId, refreshMaterialId_);
      DARABONBA_PTR_TO_JSON(ResearchJson, researchJson_);
      DARABONBA_PTR_TO_JSON(SourceDomainType, sourceDomainType_);
      DARABONBA_PTR_TO_JSON(SourceUrl, sourceUrl_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
    };
    friend void from_json(const Darabonba::Json& j, BrandKnowledgeWebsiteTask& obj) { 
      DARABONBA_PTR_FROM_JSON(Analysis, analysis_);
      DARABONBA_PTR_FROM_JSON(AnalysisStatus, analysisStatus_);
      DARABONBA_PTR_FROM_JSON(BrandName, brandName_);
      DARABONBA_PTR_FROM_JSON(CaptureScope, captureScope_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(Evidence, evidence_);
      DARABONBA_PTR_FROM_JSON(ImportStatus, importStatus_);
      DARABONBA_PTR_FROM_JSON(KnowledgeBaseId, knowledgeBaseId_);
      DARABONBA_PTR_FROM_JSON(LatestAnalysisStatus, latestAnalysisStatus_);
      DARABONBA_PTR_FROM_JSON(LatestFetchStatus, latestFetchStatus_);
      DARABONBA_PTR_FROM_JSON(LatestImportStatus, latestImportStatus_);
      DARABONBA_PTR_FROM_JSON(Pages, pages_);
      DARABONBA_PTR_FROM_JSON(Phase, phase_);
      DARABONBA_PTR_FROM_JSON(PlatformFallback, platformFallback_);
      DARABONBA_PTR_FROM_JSON(RefreshMaterialId, refreshMaterialId_);
      DARABONBA_PTR_FROM_JSON(ResearchJson, researchJson_);
      DARABONBA_PTR_FROM_JSON(SourceDomainType, sourceDomainType_);
      DARABONBA_PTR_FROM_JSON(SourceUrl, sourceUrl_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
    };
    BrandKnowledgeWebsiteTask() = default ;
    BrandKnowledgeWebsiteTask(const BrandKnowledgeWebsiteTask &) = default ;
    BrandKnowledgeWebsiteTask(BrandKnowledgeWebsiteTask &&) = default ;
    BrandKnowledgeWebsiteTask(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BrandKnowledgeWebsiteTask() = default ;
    BrandKnowledgeWebsiteTask& operator=(const BrandKnowledgeWebsiteTask &) = default ;
    BrandKnowledgeWebsiteTask& operator=(BrandKnowledgeWebsiteTask &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->analysis_ == nullptr
        && this->analysisStatus_ == nullptr && this->brandName_ == nullptr && this->captureScope_ == nullptr && this->description_ == nullptr && this->errorMessage_ == nullptr
        && this->evidence_ == nullptr && this->importStatus_ == nullptr && this->knowledgeBaseId_ == nullptr && this->latestAnalysisStatus_ == nullptr && this->latestFetchStatus_ == nullptr
        && this->latestImportStatus_ == nullptr && this->pages_ == nullptr && this->phase_ == nullptr && this->platformFallback_ == nullptr && this->refreshMaterialId_ == nullptr
        && this->researchJson_ == nullptr && this->sourceDomainType_ == nullptr && this->sourceUrl_ == nullptr && this->status_ == nullptr && this->taskId_ == nullptr; };
    // analysis Field Functions 
    bool hasAnalysis() const { return this->analysis_ != nullptr;};
    void deleteAnalysis() { this->analysis_ = nullptr;};
    inline const BrandKnowledgeProfileAnalysis & getAnalysis() const { DARABONBA_PTR_GET_CONST(analysis_, BrandKnowledgeProfileAnalysis) };
    inline BrandKnowledgeProfileAnalysis getAnalysis() { DARABONBA_PTR_GET(analysis_, BrandKnowledgeProfileAnalysis) };
    inline BrandKnowledgeWebsiteTask& setAnalysis(const BrandKnowledgeProfileAnalysis & analysis) { DARABONBA_PTR_SET_VALUE(analysis_, analysis) };
    inline BrandKnowledgeWebsiteTask& setAnalysis(BrandKnowledgeProfileAnalysis && analysis) { DARABONBA_PTR_SET_RVALUE(analysis_, analysis) };


    // analysisStatus Field Functions 
    bool hasAnalysisStatus() const { return this->analysisStatus_ != nullptr;};
    void deleteAnalysisStatus() { this->analysisStatus_ = nullptr;};
    inline string getAnalysisStatus() const { DARABONBA_PTR_GET_DEFAULT(analysisStatus_, "") };
    inline BrandKnowledgeWebsiteTask& setAnalysisStatus(string analysisStatus) { DARABONBA_PTR_SET_VALUE(analysisStatus_, analysisStatus) };


    // brandName Field Functions 
    bool hasBrandName() const { return this->brandName_ != nullptr;};
    void deleteBrandName() { this->brandName_ = nullptr;};
    inline string getBrandName() const { DARABONBA_PTR_GET_DEFAULT(brandName_, "") };
    inline BrandKnowledgeWebsiteTask& setBrandName(string brandName) { DARABONBA_PTR_SET_VALUE(brandName_, brandName) };


    // captureScope Field Functions 
    bool hasCaptureScope() const { return this->captureScope_ != nullptr;};
    void deleteCaptureScope() { this->captureScope_ = nullptr;};
    inline string getCaptureScope() const { DARABONBA_PTR_GET_DEFAULT(captureScope_, "") };
    inline BrandKnowledgeWebsiteTask& setCaptureScope(string captureScope) { DARABONBA_PTR_SET_VALUE(captureScope_, captureScope) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline BrandKnowledgeWebsiteTask& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline BrandKnowledgeWebsiteTask& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // evidence Field Functions 
    bool hasEvidence() const { return this->evidence_ != nullptr;};
    void deleteEvidence() { this->evidence_ = nullptr;};
    inline const vector<BrandKnowledgeProfileEvidence> & getEvidence() const { DARABONBA_PTR_GET_CONST(evidence_, vector<BrandKnowledgeProfileEvidence>) };
    inline vector<BrandKnowledgeProfileEvidence> getEvidence() { DARABONBA_PTR_GET(evidence_, vector<BrandKnowledgeProfileEvidence>) };
    inline BrandKnowledgeWebsiteTask& setEvidence(const vector<BrandKnowledgeProfileEvidence> & evidence) { DARABONBA_PTR_SET_VALUE(evidence_, evidence) };
    inline BrandKnowledgeWebsiteTask& setEvidence(vector<BrandKnowledgeProfileEvidence> && evidence) { DARABONBA_PTR_SET_RVALUE(evidence_, evidence) };


    // importStatus Field Functions 
    bool hasImportStatus() const { return this->importStatus_ != nullptr;};
    void deleteImportStatus() { this->importStatus_ = nullptr;};
    inline string getImportStatus() const { DARABONBA_PTR_GET_DEFAULT(importStatus_, "") };
    inline BrandKnowledgeWebsiteTask& setImportStatus(string importStatus) { DARABONBA_PTR_SET_VALUE(importStatus_, importStatus) };


    // knowledgeBaseId Field Functions 
    bool hasKnowledgeBaseId() const { return this->knowledgeBaseId_ != nullptr;};
    void deleteKnowledgeBaseId() { this->knowledgeBaseId_ = nullptr;};
    inline string getKnowledgeBaseId() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseId_, "") };
    inline BrandKnowledgeWebsiteTask& setKnowledgeBaseId(string knowledgeBaseId) { DARABONBA_PTR_SET_VALUE(knowledgeBaseId_, knowledgeBaseId) };


    // latestAnalysisStatus Field Functions 
    bool hasLatestAnalysisStatus() const { return this->latestAnalysisStatus_ != nullptr;};
    void deleteLatestAnalysisStatus() { this->latestAnalysisStatus_ = nullptr;};
    inline string getLatestAnalysisStatus() const { DARABONBA_PTR_GET_DEFAULT(latestAnalysisStatus_, "") };
    inline BrandKnowledgeWebsiteTask& setLatestAnalysisStatus(string latestAnalysisStatus) { DARABONBA_PTR_SET_VALUE(latestAnalysisStatus_, latestAnalysisStatus) };


    // latestFetchStatus Field Functions 
    bool hasLatestFetchStatus() const { return this->latestFetchStatus_ != nullptr;};
    void deleteLatestFetchStatus() { this->latestFetchStatus_ = nullptr;};
    inline string getLatestFetchStatus() const { DARABONBA_PTR_GET_DEFAULT(latestFetchStatus_, "") };
    inline BrandKnowledgeWebsiteTask& setLatestFetchStatus(string latestFetchStatus) { DARABONBA_PTR_SET_VALUE(latestFetchStatus_, latestFetchStatus) };


    // latestImportStatus Field Functions 
    bool hasLatestImportStatus() const { return this->latestImportStatus_ != nullptr;};
    void deleteLatestImportStatus() { this->latestImportStatus_ = nullptr;};
    inline string getLatestImportStatus() const { DARABONBA_PTR_GET_DEFAULT(latestImportStatus_, "") };
    inline BrandKnowledgeWebsiteTask& setLatestImportStatus(string latestImportStatus) { DARABONBA_PTR_SET_VALUE(latestImportStatus_, latestImportStatus) };


    // pages Field Functions 
    bool hasPages() const { return this->pages_ != nullptr;};
    void deletePages() { this->pages_ = nullptr;};
    inline const vector<BrandKnowledgeWebsitePage> & getPages() const { DARABONBA_PTR_GET_CONST(pages_, vector<BrandKnowledgeWebsitePage>) };
    inline vector<BrandKnowledgeWebsitePage> getPages() { DARABONBA_PTR_GET(pages_, vector<BrandKnowledgeWebsitePage>) };
    inline BrandKnowledgeWebsiteTask& setPages(const vector<BrandKnowledgeWebsitePage> & pages) { DARABONBA_PTR_SET_VALUE(pages_, pages) };
    inline BrandKnowledgeWebsiteTask& setPages(vector<BrandKnowledgeWebsitePage> && pages) { DARABONBA_PTR_SET_RVALUE(pages_, pages) };


    // phase Field Functions 
    bool hasPhase() const { return this->phase_ != nullptr;};
    void deletePhase() { this->phase_ = nullptr;};
    inline string getPhase() const { DARABONBA_PTR_GET_DEFAULT(phase_, "") };
    inline BrandKnowledgeWebsiteTask& setPhase(string phase) { DARABONBA_PTR_SET_VALUE(phase_, phase) };


    // platformFallback Field Functions 
    bool hasPlatformFallback() const { return this->platformFallback_ != nullptr;};
    void deletePlatformFallback() { this->platformFallback_ = nullptr;};
    inline bool getPlatformFallback() const { DARABONBA_PTR_GET_DEFAULT(platformFallback_, false) };
    inline BrandKnowledgeWebsiteTask& setPlatformFallback(bool platformFallback) { DARABONBA_PTR_SET_VALUE(platformFallback_, platformFallback) };


    // refreshMaterialId Field Functions 
    bool hasRefreshMaterialId() const { return this->refreshMaterialId_ != nullptr;};
    void deleteRefreshMaterialId() { this->refreshMaterialId_ = nullptr;};
    inline string getRefreshMaterialId() const { DARABONBA_PTR_GET_DEFAULT(refreshMaterialId_, "") };
    inline BrandKnowledgeWebsiteTask& setRefreshMaterialId(string refreshMaterialId) { DARABONBA_PTR_SET_VALUE(refreshMaterialId_, refreshMaterialId) };


    // researchJson Field Functions 
    bool hasResearchJson() const { return this->researchJson_ != nullptr;};
    void deleteResearchJson() { this->researchJson_ = nullptr;};
    inline string getResearchJson() const { DARABONBA_PTR_GET_DEFAULT(researchJson_, "") };
    inline BrandKnowledgeWebsiteTask& setResearchJson(string researchJson) { DARABONBA_PTR_SET_VALUE(researchJson_, researchJson) };


    // sourceDomainType Field Functions 
    bool hasSourceDomainType() const { return this->sourceDomainType_ != nullptr;};
    void deleteSourceDomainType() { this->sourceDomainType_ = nullptr;};
    inline string getSourceDomainType() const { DARABONBA_PTR_GET_DEFAULT(sourceDomainType_, "") };
    inline BrandKnowledgeWebsiteTask& setSourceDomainType(string sourceDomainType) { DARABONBA_PTR_SET_VALUE(sourceDomainType_, sourceDomainType) };


    // sourceUrl Field Functions 
    bool hasSourceUrl() const { return this->sourceUrl_ != nullptr;};
    void deleteSourceUrl() { this->sourceUrl_ = nullptr;};
    inline string getSourceUrl() const { DARABONBA_PTR_GET_DEFAULT(sourceUrl_, "") };
    inline BrandKnowledgeWebsiteTask& setSourceUrl(string sourceUrl) { DARABONBA_PTR_SET_VALUE(sourceUrl_, sourceUrl) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline BrandKnowledgeWebsiteTask& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline BrandKnowledgeWebsiteTask& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


  protected:
    // The brand analysis result generated by this task.
    shared_ptr<BrandKnowledgeProfileAnalysis> analysis_ {};
    // The status of the brand analysis task.
    shared_ptr<string> analysisStatus_ {};
    // The brand name used for analysis or diagnostics.
    shared_ptr<string> brandName_ {};
    // The web page capture scope.
    shared_ptr<string> captureScope_ {};
    // The brief description of the brand or collection object.
    shared_ptr<string> description_ {};
    // The error message displayed upon failure.
    shared_ptr<string> errorMessage_ {};
    // The list of source evidence used to support the analysis results.
    shared_ptr<vector<BrandKnowledgeProfileEvidence>> evidence_ {};
    // The import status of the web page material.
    shared_ptr<string> importStatus_ {};
    // The brand knowledge base ID.
    shared_ptr<string> knowledgeBaseId_ {};
    // The latest brand analysis status of the knowledge base.
    shared_ptr<string> latestAnalysisStatus_ {};
    // The latest web page fetch status of the knowledge base.
    shared_ptr<string> latestFetchStatus_ {};
    // The latest material import status of the knowledge base.
    shared_ptr<string> latestImportStatus_ {};
    // The list of web page information discovered or processed in this session.
    shared_ptr<vector<BrandKnowledgeWebsitePage>> pages_ {};
    // The current workflow phase.
    shared_ptr<string> phase_ {};
    // The platform fallback status, indicating that the platform display domain name was used because all custom domain names were inaccessible.
    shared_ptr<bool> platformFallback_ {};
    // The ID of the material associated with the task to be re-fetched.
    shared_ptr<string> refreshMaterialId_ {};
    // The public research conclusion JSON, which includes brand identity, business, competitor clues, unknowns, and the source page IDs for this session.
    shared_ptr<string> researchJson_ {};
    // The public domain name type finally selected for this session, such as CUSTOM or PLATFORM_PREFIX.
    shared_ptr<string> sourceDomainType_ {};
    // The source web page URL corresponding to the material.
    shared_ptr<string> sourceUrl_ {};
    // The current processing status.
    shared_ptr<string> status_ {};
    // The task ID used to query the processing progress.
    shared_ptr<string> taskId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
