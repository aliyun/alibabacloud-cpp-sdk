// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAPPWEBSITEREQUIREMENTANALYSISFORPARTNERRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETAPPWEBSITEREQUIREMENTANALYSISFORPARTNERRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class GetAppWebsiteRequirementAnalysisForPartnerResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAppWebsiteRequirementAnalysisForPartnerResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Module, module_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetAppWebsiteRequirementAnalysisForPartnerResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Module, module_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetAppWebsiteRequirementAnalysisForPartnerResponseBody() = default ;
    GetAppWebsiteRequirementAnalysisForPartnerResponseBody(const GetAppWebsiteRequirementAnalysisForPartnerResponseBody &) = default ;
    GetAppWebsiteRequirementAnalysisForPartnerResponseBody(GetAppWebsiteRequirementAnalysisForPartnerResponseBody &&) = default ;
    GetAppWebsiteRequirementAnalysisForPartnerResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAppWebsiteRequirementAnalysisForPartnerResponseBody() = default ;
    GetAppWebsiteRequirementAnalysisForPartnerResponseBody& operator=(const GetAppWebsiteRequirementAnalysisForPartnerResponseBody &) = default ;
    GetAppWebsiteRequirementAnalysisForPartnerResponseBody& operator=(GetAppWebsiteRequirementAnalysisForPartnerResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Module : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Module& obj) { 
        DARABONBA_PTR_TO_JSON(AnalysisDetail, analysisDetail_);
        DARABONBA_PTR_TO_JSON(AnalysisStatus, analysisStatus_);
        DARABONBA_PTR_TO_JSON(InputRevision, inputRevision_);
      };
      friend void from_json(const Darabonba::Json& j, Module& obj) { 
        DARABONBA_PTR_FROM_JSON(AnalysisDetail, analysisDetail_);
        DARABONBA_PTR_FROM_JSON(AnalysisStatus, analysisStatus_);
        DARABONBA_PTR_FROM_JSON(InputRevision, inputRevision_);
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
      virtual bool empty() const override { return this->analysisDetail_ == nullptr
        && this->analysisStatus_ == nullptr && this->inputRevision_ == nullptr; };
      // analysisDetail Field Functions 
      bool hasAnalysisDetail() const { return this->analysisDetail_ != nullptr;};
      void deleteAnalysisDetail() { this->analysisDetail_ = nullptr;};
      inline string getAnalysisDetail() const { DARABONBA_PTR_GET_DEFAULT(analysisDetail_, "") };
      inline Module& setAnalysisDetail(string analysisDetail) { DARABONBA_PTR_SET_VALUE(analysisDetail_, analysisDetail) };


      // analysisStatus Field Functions 
      bool hasAnalysisStatus() const { return this->analysisStatus_ != nullptr;};
      void deleteAnalysisStatus() { this->analysisStatus_ = nullptr;};
      inline string getAnalysisStatus() const { DARABONBA_PTR_GET_DEFAULT(analysisStatus_, "") };
      inline Module& setAnalysisStatus(string analysisStatus) { DARABONBA_PTR_SET_VALUE(analysisStatus_, analysisStatus) };


      // inputRevision Field Functions 
      bool hasInputRevision() const { return this->inputRevision_ != nullptr;};
      void deleteInputRevision() { this->inputRevision_ = nullptr;};
      inline string getInputRevision() const { DARABONBA_PTR_GET_DEFAULT(inputRevision_, "") };
      inline Module& setInputRevision(string inputRevision) { DARABONBA_PTR_SET_VALUE(inputRevision_, inputRevision) };


    protected:
      // The Markdown content of the website requirement analysis for the original customer website building conversation. This field is returned only when the status is READY.
      shared_ptr<string> analysisDetail_ {};
      // The analysis status. Valid values:
      // - READY: The analysis is completed.
      // - EMPTY: No customer history is available.
      // - PENDING: The analysis is in progress. You can query the same instance later.
      // - FAILED: The analysis failed.
      shared_ptr<string> analysisStatus_ {};
      // The customer input revision identifier. This field is returned only when the status is READY.
      shared_ptr<string> inputRevision_ {};
    };

    virtual bool empty() const override { return this->module_ == nullptr
        && this->requestId_ == nullptr; };
    // module Field Functions 
    bool hasModule() const { return this->module_ != nullptr;};
    void deleteModule() { this->module_ = nullptr;};
    inline const GetAppWebsiteRequirementAnalysisForPartnerResponseBody::Module & getModule() const { DARABONBA_PTR_GET_CONST(module_, GetAppWebsiteRequirementAnalysisForPartnerResponseBody::Module) };
    inline GetAppWebsiteRequirementAnalysisForPartnerResponseBody::Module getModule() { DARABONBA_PTR_GET(module_, GetAppWebsiteRequirementAnalysisForPartnerResponseBody::Module) };
    inline GetAppWebsiteRequirementAnalysisForPartnerResponseBody& setModule(const GetAppWebsiteRequirementAnalysisForPartnerResponseBody::Module & module) { DARABONBA_PTR_SET_VALUE(module_, module) };
    inline GetAppWebsiteRequirementAnalysisForPartnerResponseBody& setModule(GetAppWebsiteRequirementAnalysisForPartnerResponseBody::Module && module) { DARABONBA_PTR_SET_RVALUE(module_, module) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAppWebsiteRequirementAnalysisForPartnerResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The website requirement analysis result, which includes the analysis status. When the analysis is complete, the requirement analysis content and input revision identifier are returned.
    shared_ptr<GetAppWebsiteRequirementAnalysisForPartnerResponseBody::Module> module_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
