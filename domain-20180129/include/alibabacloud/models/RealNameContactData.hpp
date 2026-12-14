// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REALNAMECONTACTDATA_HPP_
#define ALIBABACLOUD_MODELS_REALNAMECONTACTDATA_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Domain20180129
{
namespace Models
{
  class RealNameContactData : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RealNameContactData& obj) { 
      DARABONBA_PTR_TO_JSON(Contactor, contactor_);
      DARABONBA_PTR_TO_JSON(Key, key_);
      DARABONBA_PTR_TO_JSON(ProductContacts, productContacts_);
      DARABONBA_PTR_TO_JSON(RealNameCredentials, realNameCredentials_);
      DARABONBA_PTR_TO_JSON(RealNameEvidence, realNameEvidence_);
    };
    friend void from_json(const Darabonba::Json& j, RealNameContactData& obj) { 
      DARABONBA_PTR_FROM_JSON(Contactor, contactor_);
      DARABONBA_PTR_FROM_JSON(Key, key_);
      DARABONBA_PTR_FROM_JSON(ProductContacts, productContacts_);
      DARABONBA_PTR_FROM_JSON(RealNameCredentials, realNameCredentials_);
      DARABONBA_PTR_FROM_JSON(RealNameEvidence, realNameEvidence_);
    };
    RealNameContactData() = default ;
    RealNameContactData(const RealNameContactData &) = default ;
    RealNameContactData(RealNameContactData &&) = default ;
    RealNameContactData(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RealNameContactData() = default ;
    RealNameContactData& operator=(const RealNameContactData &) = default ;
    RealNameContactData& operator=(RealNameContactData &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class RealNameEvidence : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const RealNameEvidence& obj) { 
        DARABONBA_PTR_TO_JSON(Results, results_);
        DARABONBA_PTR_TO_JSON(Status, status_);
      };
      friend void from_json(const Darabonba::Json& j, RealNameEvidence& obj) { 
        DARABONBA_PTR_FROM_JSON(Results, results_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
      };
      RealNameEvidence() = default ;
      RealNameEvidence(const RealNameEvidence &) = default ;
      RealNameEvidence(RealNameEvidence &&) = default ;
      RealNameEvidence(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~RealNameEvidence() = default ;
      RealNameEvidence& operator=(const RealNameEvidence &) = default ;
      RealNameEvidence& operator=(RealNameEvidence &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Results : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Results& obj) { 
          DARABONBA_PTR_TO_JSON(AuditInterface, auditInterface_);
          DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
          DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
          DARABONBA_PTR_TO_JSON(IanaId, ianaId_);
          DARABONBA_PTR_TO_JSON(RegistrantId, registrantId_);
          DARABONBA_PTR_TO_JSON(RegistrarAuditStatus, registrarAuditStatus_);
          DARABONBA_PTR_TO_JSON(Registry, registry_);
          DARABONBA_PTR_TO_JSON(ResultId, resultId_);
          DARABONBA_PTR_TO_JSON(Rnvc, rnvc_);
          DARABONBA_PTR_TO_JSON(Stage, stage_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(VspContactId, vspContactId_);
        };
        friend void from_json(const Darabonba::Json& j, Results& obj) { 
          DARABONBA_PTR_FROM_JSON(AuditInterface, auditInterface_);
          DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
          DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
          DARABONBA_PTR_FROM_JSON(IanaId, ianaId_);
          DARABONBA_PTR_FROM_JSON(RegistrantId, registrantId_);
          DARABONBA_PTR_FROM_JSON(RegistrarAuditStatus, registrarAuditStatus_);
          DARABONBA_PTR_FROM_JSON(Registry, registry_);
          DARABONBA_PTR_FROM_JSON(ResultId, resultId_);
          DARABONBA_PTR_FROM_JSON(Rnvc, rnvc_);
          DARABONBA_PTR_FROM_JSON(Stage, stage_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(VspContactId, vspContactId_);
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
        virtual bool empty() const override { return this->auditInterface_ == nullptr
        && this->errorCode_ == nullptr && this->errorMessage_ == nullptr && this->ianaId_ == nullptr && this->registrantId_ == nullptr && this->registrarAuditStatus_ == nullptr
        && this->registry_ == nullptr && this->resultId_ == nullptr && this->rnvc_ == nullptr && this->stage_ == nullptr && this->status_ == nullptr
        && this->vspContactId_ == nullptr; };
        // auditInterface Field Functions 
        bool hasAuditInterface() const { return this->auditInterface_ != nullptr;};
        void deleteAuditInterface() { this->auditInterface_ = nullptr;};
        inline string getAuditInterface() const { DARABONBA_PTR_GET_DEFAULT(auditInterface_, "") };
        inline Results& setAuditInterface(string auditInterface) { DARABONBA_PTR_SET_VALUE(auditInterface_, auditInterface) };


        // errorCode Field Functions 
        bool hasErrorCode() const { return this->errorCode_ != nullptr;};
        void deleteErrorCode() { this->errorCode_ = nullptr;};
        inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
        inline Results& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


        // errorMessage Field Functions 
        bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
        void deleteErrorMessage() { this->errorMessage_ = nullptr;};
        inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
        inline Results& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


        // ianaId Field Functions 
        bool hasIanaId() const { return this->ianaId_ != nullptr;};
        void deleteIanaId() { this->ianaId_ = nullptr;};
        inline int32_t getIanaId() const { DARABONBA_PTR_GET_DEFAULT(ianaId_, 0) };
        inline Results& setIanaId(int32_t ianaId) { DARABONBA_PTR_SET_VALUE(ianaId_, ianaId) };


        // registrantId Field Functions 
        bool hasRegistrantId() const { return this->registrantId_ != nullptr;};
        void deleteRegistrantId() { this->registrantId_ = nullptr;};
        inline string getRegistrantId() const { DARABONBA_PTR_GET_DEFAULT(registrantId_, "") };
        inline Results& setRegistrantId(string registrantId) { DARABONBA_PTR_SET_VALUE(registrantId_, registrantId) };


        // registrarAuditStatus Field Functions 
        bool hasRegistrarAuditStatus() const { return this->registrarAuditStatus_ != nullptr;};
        void deleteRegistrarAuditStatus() { this->registrarAuditStatus_ = nullptr;};
        inline string getRegistrarAuditStatus() const { DARABONBA_PTR_GET_DEFAULT(registrarAuditStatus_, "") };
        inline Results& setRegistrarAuditStatus(string registrarAuditStatus) { DARABONBA_PTR_SET_VALUE(registrarAuditStatus_, registrarAuditStatus) };


        // registry Field Functions 
        bool hasRegistry() const { return this->registry_ != nullptr;};
        void deleteRegistry() { this->registry_ = nullptr;};
        inline string getRegistry() const { DARABONBA_PTR_GET_DEFAULT(registry_, "") };
        inline Results& setRegistry(string registry) { DARABONBA_PTR_SET_VALUE(registry_, registry) };


        // resultId Field Functions 
        bool hasResultId() const { return this->resultId_ != nullptr;};
        void deleteResultId() { this->resultId_ = nullptr;};
        inline string getResultId() const { DARABONBA_PTR_GET_DEFAULT(resultId_, "") };
        inline Results& setResultId(string resultId) { DARABONBA_PTR_SET_VALUE(resultId_, resultId) };


        // rnvc Field Functions 
        bool hasRnvc() const { return this->rnvc_ != nullptr;};
        void deleteRnvc() { this->rnvc_ = nullptr;};
        inline string getRnvc() const { DARABONBA_PTR_GET_DEFAULT(rnvc_, "") };
        inline Results& setRnvc(string rnvc) { DARABONBA_PTR_SET_VALUE(rnvc_, rnvc) };


        // stage Field Functions 
        bool hasStage() const { return this->stage_ != nullptr;};
        void deleteStage() { this->stage_ = nullptr;};
        inline string getStage() const { DARABONBA_PTR_GET_DEFAULT(stage_, "") };
        inline Results& setStage(string stage) { DARABONBA_PTR_SET_VALUE(stage_, stage) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline Results& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // vspContactId Field Functions 
        bool hasVspContactId() const { return this->vspContactId_ != nullptr;};
        void deleteVspContactId() { this->vspContactId_ = nullptr;};
        inline string getVspContactId() const { DARABONBA_PTR_GET_DEFAULT(vspContactId_, "") };
        inline Results& setVspContactId(string vspContactId) { DARABONBA_PTR_SET_VALUE(vspContactId_, vspContactId) };


      protected:
        // The actual audit channel. Available successful results must include the channel.
        shared_ptr<string> auditInterface_ {};
        // The failure category of the original audit result.
        shared_ptr<string> errorCode_ {};
        // The security failure description of the original audit result.
        shared_ptr<string> errorMessage_ {};
        // The IANA ID of the registrar, keeping the actual value.
        shared_ptr<int32_t> ianaId_ {};
        // The registry contact ID of the successful result.
        shared_ptr<string> registrantId_ {};
        // The initial audit status, which uses the Basic result.
        shared_ptr<string> registrarAuditStatus_ {};
        // The registry to which the real-name verification result applies, such as cnnic and cnnic_intl.
        shared_ptr<string> registry_ {};
        // The identifier of the actual audit result. This parameter is optional if the result is not generated or is missing historically.
        shared_ptr<string> resultId_ {};
        // The real-name verification code of the successful result.
        shared_ptr<string> rnvc_ {};
        // The actual audit stage of the audit target.
        shared_ptr<string> stage_ {};
        // The result status of the audit target, which uses the status values of Basic.
        // 
        // This parameter is required.
        shared_ptr<string> status_ {};
        // The vendor contact ID of the successful result.
        shared_ptr<string> vspContactId_ {};
      };

      virtual bool empty() const override { return this->results_ == nullptr
        && this->status_ == nullptr; };
      // results Field Functions 
      bool hasResults() const { return this->results_ != nullptr;};
      void deleteResults() { this->results_ = nullptr;};
      inline const vector<RealNameEvidence::Results> & getResults() const { DARABONBA_PTR_GET_CONST(results_, vector<RealNameEvidence::Results>) };
      inline vector<RealNameEvidence::Results> getResults() { DARABONBA_PTR_GET(results_, vector<RealNameEvidence::Results>) };
      inline RealNameEvidence& setResults(const vector<RealNameEvidence::Results> & results) { DARABONBA_PTR_SET_VALUE(results_, results) };
      inline RealNameEvidence& setResults(vector<RealNameEvidence::Results> && results) { DARABONBA_PTR_SET_RVALUE(results_, results) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline RealNameEvidence& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    protected:
      // The real-name verification results for each audit target, passed as a JSON array.
      // 
      // This parameter is required.
      shared_ptr<vector<RealNameEvidence::Results>> results_ {};
      // The status of the entire set of real-name verification results, which uses the status values of Basic.
      // 
      // This parameter is required.
      shared_ptr<string> status_ {};
    };

    class RealNameCredentials : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const RealNameCredentials& obj) { 
        DARABONBA_PTR_TO_JSON(CredentialsFileContent, credentialsFileContent_);
        DARABONBA_PTR_TO_JSON(CredentialsFileName, credentialsFileName_);
        DARABONBA_PTR_TO_JSON(CredentialsNo, credentialsNo_);
        DARABONBA_PTR_TO_JSON(CredentialsType, credentialsType_);
        DARABONBA_PTR_TO_JSON(RealNameRole, realNameRole_);
      };
      friend void from_json(const Darabonba::Json& j, RealNameCredentials& obj) { 
        DARABONBA_PTR_FROM_JSON(CredentialsFileContent, credentialsFileContent_);
        DARABONBA_PTR_FROM_JSON(CredentialsFileName, credentialsFileName_);
        DARABONBA_PTR_FROM_JSON(CredentialsNo, credentialsNo_);
        DARABONBA_PTR_FROM_JSON(CredentialsType, credentialsType_);
        DARABONBA_PTR_FROM_JSON(RealNameRole, realNameRole_);
      };
      RealNameCredentials() = default ;
      RealNameCredentials(const RealNameCredentials &) = default ;
      RealNameCredentials(RealNameCredentials &&) = default ;
      RealNameCredentials(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~RealNameCredentials() = default ;
      RealNameCredentials& operator=(const RealNameCredentials &) = default ;
      RealNameCredentials& operator=(RealNameCredentials &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->credentialsFileContent_ == nullptr
        && this->credentialsFileName_ == nullptr && this->credentialsNo_ == nullptr && this->credentialsType_ == nullptr && this->realNameRole_ == nullptr; };
      // credentialsFileContent Field Functions 
      bool hasCredentialsFileContent() const { return this->credentialsFileContent_ != nullptr;};
      void deleteCredentialsFileContent() { this->credentialsFileContent_ = nullptr;};
      inline string getCredentialsFileContent() const { DARABONBA_PTR_GET_DEFAULT(credentialsFileContent_, "") };
      inline RealNameCredentials& setCredentialsFileContent(string credentialsFileContent) { DARABONBA_PTR_SET_VALUE(credentialsFileContent_, credentialsFileContent) };


      // credentialsFileName Field Functions 
      bool hasCredentialsFileName() const { return this->credentialsFileName_ != nullptr;};
      void deleteCredentialsFileName() { this->credentialsFileName_ = nullptr;};
      inline string getCredentialsFileName() const { DARABONBA_PTR_GET_DEFAULT(credentialsFileName_, "") };
      inline RealNameCredentials& setCredentialsFileName(string credentialsFileName) { DARABONBA_PTR_SET_VALUE(credentialsFileName_, credentialsFileName) };


      // credentialsNo Field Functions 
      bool hasCredentialsNo() const { return this->credentialsNo_ != nullptr;};
      void deleteCredentialsNo() { this->credentialsNo_ = nullptr;};
      inline string getCredentialsNo() const { DARABONBA_PTR_GET_DEFAULT(credentialsNo_, "") };
      inline RealNameCredentials& setCredentialsNo(string credentialsNo) { DARABONBA_PTR_SET_VALUE(credentialsNo_, credentialsNo) };


      // credentialsType Field Functions 
      bool hasCredentialsType() const { return this->credentialsType_ != nullptr;};
      void deleteCredentialsType() { this->credentialsType_ = nullptr;};
      inline string getCredentialsType() const { DARABONBA_PTR_GET_DEFAULT(credentialsType_, "") };
      inline RealNameCredentials& setCredentialsType(string credentialsType) { DARABONBA_PTR_SET_VALUE(credentialsType_, credentialsType) };


      // realNameRole Field Functions 
      bool hasRealNameRole() const { return this->realNameRole_ != nullptr;};
      void deleteRealNameRole() { this->realNameRole_ = nullptr;};
      inline string getRealNameRole() const { DARABONBA_PTR_GET_DEFAULT(realNameRole_, "") };
      inline RealNameCredentials& setRealNameRole(string realNameRole) { DARABONBA_PTR_SET_VALUE(realNameRole_, realNameRole) };


    protected:
      // The standard Base64 content of the original file bytes, encoded in a single line.
      // 
      // This parameter is required.
      shared_ptr<string> credentialsFileContent_ {};
      // The file name of the material, including the file name extension. This parameter is optional if the original material has no name.
      shared_ptr<string> credentialsFileName_ {};
      // The certificate number. This parameter is optional for SQB and QT, but required for other types.
      shared_ptr<string> credentialsNo_ {};
      // The code of the original certificate type, validated against the types supported by the common module.
      // 
      // This parameter is required.
      shared_ptr<string> credentialsType_ {};
      // The existing certificate purpose for the current material. For registration, you can pass SUBJECT, CONTACT, or SUPPLEMENT. This parameter is optional if missing.
      shared_ptr<string> realNameRole_ {};
    };

    class ProductContacts : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ProductContacts& obj) { 
        DARABONBA_ANY_TO_JSON(Extensions, extensions_);
        DARABONBA_PTR_TO_JSON(ProductId, productId_);
        DARABONBA_PTR_TO_JSON(Suffix, suffix_);
      };
      friend void from_json(const Darabonba::Json& j, ProductContacts& obj) { 
        DARABONBA_ANY_FROM_JSON(Extensions, extensions_);
        DARABONBA_PTR_FROM_JSON(ProductId, productId_);
        DARABONBA_PTR_FROM_JSON(Suffix, suffix_);
      };
      ProductContacts() = default ;
      ProductContacts(const ProductContacts &) = default ;
      ProductContacts(ProductContacts &&) = default ;
      ProductContacts(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ProductContacts() = default ;
      ProductContacts& operator=(const ProductContacts &) = default ;
      ProductContacts& operator=(ProductContacts &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->extensions_ == nullptr
        && this->productId_ == nullptr && this->suffix_ == nullptr; };
      // extensions Field Functions 
      bool hasExtensions() const { return this->extensions_ != nullptr;};
      void deleteExtensions() { this->extensions_ = nullptr;};
      inline       const Darabonba::Json & getExtensions() const { DARABONBA_GET(extensions_) };
      Darabonba::Json & getExtensions() { DARABONBA_GET(extensions_) };
      inline ProductContacts& setExtensions(const Darabonba::Json & extensions) { DARABONBA_SET_VALUE(extensions_, extensions) };
      inline ProductContacts& setExtensions(Darabonba::Json && extensions) { DARABONBA_SET_RVALUE(extensions_, extensions) };


      // productId Field Functions 
      bool hasProductId() const { return this->productId_ != nullptr;};
      void deleteProductId() { this->productId_ = nullptr;};
      inline string getProductId() const { DARABONBA_PTR_GET_DEFAULT(productId_, "") };
      inline ProductContacts& setProductId(string productId) { DARABONBA_PTR_SET_VALUE(productId_, productId) };


      // suffix Field Functions 
      bool hasSuffix() const { return this->suffix_ != nullptr;};
      void deleteSuffix() { this->suffix_ = nullptr;};
      inline string getSuffix() const { DARABONBA_PTR_GET_DEFAULT(suffix_, "") };
      inline ProductContacts& setSuffix(string suffix) { DARABONBA_PTR_SET_VALUE(suffix_, suffix) };


    protected:
      // The extension fields for the suffix and applicable product, passed as a JSON object while retaining the value types and nested structure.
      Darabonba::Json extensions_ {};
      // The optional target product ID. An empty value indicates general information for the suffix, and a non-empty value indicates product-specific information.
      shared_ptr<string> productId_ {};
      // The full domain name suffix without a leading dot, such as com and com.cn.
      // 
      // This parameter is required.
      shared_ptr<string> suffix_ {};
    };

    class Contactor : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Contactor& obj) { 
        DARABONBA_PTR_TO_JSON(Address, address_);
        DARABONBA_PTR_TO_JSON(City, city_);
        DARABONBA_PTR_TO_JSON(CompanyPinyin, companyPinyin_);
        DARABONBA_PTR_TO_JSON(CompanySuoxie, companySuoxie_);
        DARABONBA_PTR_TO_JSON(CompanyType, companyType_);
        DARABONBA_PTR_TO_JSON(Country, country_);
        DARABONBA_PTR_TO_JSON(Email, email_);
        DARABONBA_PTR_TO_JSON(FaxArea, faxArea_);
        DARABONBA_PTR_TO_JSON(FaxExt, faxExt_);
        DARABONBA_PTR_TO_JSON(FaxNumber, faxNumber_);
        DARABONBA_PTR_TO_JSON(FaxZone, faxZone_);
        DARABONBA_PTR_TO_JSON(FirstName, firstName_);
        DARABONBA_PTR_TO_JSON(LastName, lastName_);
        DARABONBA_PTR_TO_JSON(Leader, leader_);
        DARABONBA_PTR_TO_JSON(Mobile, mobile_);
        DARABONBA_PTR_TO_JSON(PostalCode, postalCode_);
        DARABONBA_PTR_TO_JSON(Province, province_);
        DARABONBA_PTR_TO_JSON(Purpose, purpose_);
        DARABONBA_PTR_TO_JSON(RegistrantOrganization, registrantOrganization_);
        DARABONBA_PTR_TO_JSON(RegistrantType, registrantType_);
        DARABONBA_PTR_TO_JSON(TelArea, telArea_);
        DARABONBA_PTR_TO_JSON(TelExt, telExt_);
        DARABONBA_PTR_TO_JSON(TelZone, telZone_);
        DARABONBA_PTR_TO_JSON(Telephone, telephone_);
        DARABONBA_PTR_TO_JSON(Url, url_);
        DARABONBA_PTR_TO_JSON(ZhAddress, zhAddress_);
        DARABONBA_PTR_TO_JSON(ZhCity, zhCity_);
        DARABONBA_PTR_TO_JSON(ZhProvince, zhProvince_);
        DARABONBA_PTR_TO_JSON(ZhRegistrantName, zhRegistrantName_);
        DARABONBA_PTR_TO_JSON(ZhRegistrantOrganization, zhRegistrantOrganization_);
      };
      friend void from_json(const Darabonba::Json& j, Contactor& obj) { 
        DARABONBA_PTR_FROM_JSON(Address, address_);
        DARABONBA_PTR_FROM_JSON(City, city_);
        DARABONBA_PTR_FROM_JSON(CompanyPinyin, companyPinyin_);
        DARABONBA_PTR_FROM_JSON(CompanySuoxie, companySuoxie_);
        DARABONBA_PTR_FROM_JSON(CompanyType, companyType_);
        DARABONBA_PTR_FROM_JSON(Country, country_);
        DARABONBA_PTR_FROM_JSON(Email, email_);
        DARABONBA_PTR_FROM_JSON(FaxArea, faxArea_);
        DARABONBA_PTR_FROM_JSON(FaxExt, faxExt_);
        DARABONBA_PTR_FROM_JSON(FaxNumber, faxNumber_);
        DARABONBA_PTR_FROM_JSON(FaxZone, faxZone_);
        DARABONBA_PTR_FROM_JSON(FirstName, firstName_);
        DARABONBA_PTR_FROM_JSON(LastName, lastName_);
        DARABONBA_PTR_FROM_JSON(Leader, leader_);
        DARABONBA_PTR_FROM_JSON(Mobile, mobile_);
        DARABONBA_PTR_FROM_JSON(PostalCode, postalCode_);
        DARABONBA_PTR_FROM_JSON(Province, province_);
        DARABONBA_PTR_FROM_JSON(Purpose, purpose_);
        DARABONBA_PTR_FROM_JSON(RegistrantOrganization, registrantOrganization_);
        DARABONBA_PTR_FROM_JSON(RegistrantType, registrantType_);
        DARABONBA_PTR_FROM_JSON(TelArea, telArea_);
        DARABONBA_PTR_FROM_JSON(TelExt, telExt_);
        DARABONBA_PTR_FROM_JSON(TelZone, telZone_);
        DARABONBA_PTR_FROM_JSON(Telephone, telephone_);
        DARABONBA_PTR_FROM_JSON(Url, url_);
        DARABONBA_PTR_FROM_JSON(ZhAddress, zhAddress_);
        DARABONBA_PTR_FROM_JSON(ZhCity, zhCity_);
        DARABONBA_PTR_FROM_JSON(ZhProvince, zhProvince_);
        DARABONBA_PTR_FROM_JSON(ZhRegistrantName, zhRegistrantName_);
        DARABONBA_PTR_FROM_JSON(ZhRegistrantOrganization, zhRegistrantOrganization_);
      };
      Contactor() = default ;
      Contactor(const Contactor &) = default ;
      Contactor(Contactor &&) = default ;
      Contactor(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Contactor() = default ;
      Contactor& operator=(const Contactor &) = default ;
      Contactor& operator=(Contactor &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->address_ == nullptr
        && this->city_ == nullptr && this->companyPinyin_ == nullptr && this->companySuoxie_ == nullptr && this->companyType_ == nullptr && this->country_ == nullptr
        && this->email_ == nullptr && this->faxArea_ == nullptr && this->faxExt_ == nullptr && this->faxNumber_ == nullptr && this->faxZone_ == nullptr
        && this->firstName_ == nullptr && this->lastName_ == nullptr && this->leader_ == nullptr && this->mobile_ == nullptr && this->postalCode_ == nullptr
        && this->province_ == nullptr && this->purpose_ == nullptr && this->registrantOrganization_ == nullptr && this->registrantType_ == nullptr && this->telArea_ == nullptr
        && this->telExt_ == nullptr && this->telZone_ == nullptr && this->telephone_ == nullptr && this->url_ == nullptr && this->zhAddress_ == nullptr
        && this->zhCity_ == nullptr && this->zhProvince_ == nullptr && this->zhRegistrantName_ == nullptr && this->zhRegistrantOrganization_ == nullptr; };
      // address Field Functions 
      bool hasAddress() const { return this->address_ != nullptr;};
      void deleteAddress() { this->address_ = nullptr;};
      inline string getAddress() const { DARABONBA_PTR_GET_DEFAULT(address_, "") };
      inline Contactor& setAddress(string address) { DARABONBA_PTR_SET_VALUE(address_, address) };


      // city Field Functions 
      bool hasCity() const { return this->city_ != nullptr;};
      void deleteCity() { this->city_ = nullptr;};
      inline string getCity() const { DARABONBA_PTR_GET_DEFAULT(city_, "") };
      inline Contactor& setCity(string city) { DARABONBA_PTR_SET_VALUE(city_, city) };


      // companyPinyin Field Functions 
      bool hasCompanyPinyin() const { return this->companyPinyin_ != nullptr;};
      void deleteCompanyPinyin() { this->companyPinyin_ = nullptr;};
      inline string getCompanyPinyin() const { DARABONBA_PTR_GET_DEFAULT(companyPinyin_, "") };
      inline Contactor& setCompanyPinyin(string companyPinyin) { DARABONBA_PTR_SET_VALUE(companyPinyin_, companyPinyin) };


      // companySuoxie Field Functions 
      bool hasCompanySuoxie() const { return this->companySuoxie_ != nullptr;};
      void deleteCompanySuoxie() { this->companySuoxie_ = nullptr;};
      inline string getCompanySuoxie() const { DARABONBA_PTR_GET_DEFAULT(companySuoxie_, "") };
      inline Contactor& setCompanySuoxie(string companySuoxie) { DARABONBA_PTR_SET_VALUE(companySuoxie_, companySuoxie) };


      // companyType Field Functions 
      bool hasCompanyType() const { return this->companyType_ != nullptr;};
      void deleteCompanyType() { this->companyType_ = nullptr;};
      inline string getCompanyType() const { DARABONBA_PTR_GET_DEFAULT(companyType_, "") };
      inline Contactor& setCompanyType(string companyType) { DARABONBA_PTR_SET_VALUE(companyType_, companyType) };


      // country Field Functions 
      bool hasCountry() const { return this->country_ != nullptr;};
      void deleteCountry() { this->country_ = nullptr;};
      inline string getCountry() const { DARABONBA_PTR_GET_DEFAULT(country_, "") };
      inline Contactor& setCountry(string country) { DARABONBA_PTR_SET_VALUE(country_, country) };


      // email Field Functions 
      bool hasEmail() const { return this->email_ != nullptr;};
      void deleteEmail() { this->email_ = nullptr;};
      inline string getEmail() const { DARABONBA_PTR_GET_DEFAULT(email_, "") };
      inline Contactor& setEmail(string email) { DARABONBA_PTR_SET_VALUE(email_, email) };


      // faxArea Field Functions 
      bool hasFaxArea() const { return this->faxArea_ != nullptr;};
      void deleteFaxArea() { this->faxArea_ = nullptr;};
      inline string getFaxArea() const { DARABONBA_PTR_GET_DEFAULT(faxArea_, "") };
      inline Contactor& setFaxArea(string faxArea) { DARABONBA_PTR_SET_VALUE(faxArea_, faxArea) };


      // faxExt Field Functions 
      bool hasFaxExt() const { return this->faxExt_ != nullptr;};
      void deleteFaxExt() { this->faxExt_ = nullptr;};
      inline string getFaxExt() const { DARABONBA_PTR_GET_DEFAULT(faxExt_, "") };
      inline Contactor& setFaxExt(string faxExt) { DARABONBA_PTR_SET_VALUE(faxExt_, faxExt) };


      // faxNumber Field Functions 
      bool hasFaxNumber() const { return this->faxNumber_ != nullptr;};
      void deleteFaxNumber() { this->faxNumber_ = nullptr;};
      inline string getFaxNumber() const { DARABONBA_PTR_GET_DEFAULT(faxNumber_, "") };
      inline Contactor& setFaxNumber(string faxNumber) { DARABONBA_PTR_SET_VALUE(faxNumber_, faxNumber) };


      // faxZone Field Functions 
      bool hasFaxZone() const { return this->faxZone_ != nullptr;};
      void deleteFaxZone() { this->faxZone_ = nullptr;};
      inline string getFaxZone() const { DARABONBA_PTR_GET_DEFAULT(faxZone_, "") };
      inline Contactor& setFaxZone(string faxZone) { DARABONBA_PTR_SET_VALUE(faxZone_, faxZone) };


      // firstName Field Functions 
      bool hasFirstName() const { return this->firstName_ != nullptr;};
      void deleteFirstName() { this->firstName_ = nullptr;};
      inline string getFirstName() const { DARABONBA_PTR_GET_DEFAULT(firstName_, "") };
      inline Contactor& setFirstName(string firstName) { DARABONBA_PTR_SET_VALUE(firstName_, firstName) };


      // lastName Field Functions 
      bool hasLastName() const { return this->lastName_ != nullptr;};
      void deleteLastName() { this->lastName_ = nullptr;};
      inline string getLastName() const { DARABONBA_PTR_GET_DEFAULT(lastName_, "") };
      inline Contactor& setLastName(string lastName) { DARABONBA_PTR_SET_VALUE(lastName_, lastName) };


      // leader Field Functions 
      bool hasLeader() const { return this->leader_ != nullptr;};
      void deleteLeader() { this->leader_ = nullptr;};
      inline string getLeader() const { DARABONBA_PTR_GET_DEFAULT(leader_, "") };
      inline Contactor& setLeader(string leader) { DARABONBA_PTR_SET_VALUE(leader_, leader) };


      // mobile Field Functions 
      bool hasMobile() const { return this->mobile_ != nullptr;};
      void deleteMobile() { this->mobile_ = nullptr;};
      inline string getMobile() const { DARABONBA_PTR_GET_DEFAULT(mobile_, "") };
      inline Contactor& setMobile(string mobile) { DARABONBA_PTR_SET_VALUE(mobile_, mobile) };


      // postalCode Field Functions 
      bool hasPostalCode() const { return this->postalCode_ != nullptr;};
      void deletePostalCode() { this->postalCode_ = nullptr;};
      inline string getPostalCode() const { DARABONBA_PTR_GET_DEFAULT(postalCode_, "") };
      inline Contactor& setPostalCode(string postalCode) { DARABONBA_PTR_SET_VALUE(postalCode_, postalCode) };


      // province Field Functions 
      bool hasProvince() const { return this->province_ != nullptr;};
      void deleteProvince() { this->province_ = nullptr;};
      inline string getProvince() const { DARABONBA_PTR_GET_DEFAULT(province_, "") };
      inline Contactor& setProvince(string province) { DARABONBA_PTR_SET_VALUE(province_, province) };


      // purpose Field Functions 
      bool hasPurpose() const { return this->purpose_ != nullptr;};
      void deletePurpose() { this->purpose_ = nullptr;};
      inline string getPurpose() const { DARABONBA_PTR_GET_DEFAULT(purpose_, "") };
      inline Contactor& setPurpose(string purpose) { DARABONBA_PTR_SET_VALUE(purpose_, purpose) };


      // registrantOrganization Field Functions 
      bool hasRegistrantOrganization() const { return this->registrantOrganization_ != nullptr;};
      void deleteRegistrantOrganization() { this->registrantOrganization_ = nullptr;};
      inline string getRegistrantOrganization() const { DARABONBA_PTR_GET_DEFAULT(registrantOrganization_, "") };
      inline Contactor& setRegistrantOrganization(string registrantOrganization) { DARABONBA_PTR_SET_VALUE(registrantOrganization_, registrantOrganization) };


      // registrantType Field Functions 
      bool hasRegistrantType() const { return this->registrantType_ != nullptr;};
      void deleteRegistrantType() { this->registrantType_ = nullptr;};
      inline string getRegistrantType() const { DARABONBA_PTR_GET_DEFAULT(registrantType_, "") };
      inline Contactor& setRegistrantType(string registrantType) { DARABONBA_PTR_SET_VALUE(registrantType_, registrantType) };


      // telArea Field Functions 
      bool hasTelArea() const { return this->telArea_ != nullptr;};
      void deleteTelArea() { this->telArea_ = nullptr;};
      inline string getTelArea() const { DARABONBA_PTR_GET_DEFAULT(telArea_, "") };
      inline Contactor& setTelArea(string telArea) { DARABONBA_PTR_SET_VALUE(telArea_, telArea) };


      // telExt Field Functions 
      bool hasTelExt() const { return this->telExt_ != nullptr;};
      void deleteTelExt() { this->telExt_ = nullptr;};
      inline string getTelExt() const { DARABONBA_PTR_GET_DEFAULT(telExt_, "") };
      inline Contactor& setTelExt(string telExt) { DARABONBA_PTR_SET_VALUE(telExt_, telExt) };


      // telZone Field Functions 
      bool hasTelZone() const { return this->telZone_ != nullptr;};
      void deleteTelZone() { this->telZone_ = nullptr;};
      inline string getTelZone() const { DARABONBA_PTR_GET_DEFAULT(telZone_, "") };
      inline Contactor& setTelZone(string telZone) { DARABONBA_PTR_SET_VALUE(telZone_, telZone) };


      // telephone Field Functions 
      bool hasTelephone() const { return this->telephone_ != nullptr;};
      void deleteTelephone() { this->telephone_ = nullptr;};
      inline string getTelephone() const { DARABONBA_PTR_GET_DEFAULT(telephone_, "") };
      inline Contactor& setTelephone(string telephone) { DARABONBA_PTR_SET_VALUE(telephone_, telephone) };


      // url Field Functions 
      bool hasUrl() const { return this->url_ != nullptr;};
      void deleteUrl() { this->url_ = nullptr;};
      inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
      inline Contactor& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


      // zhAddress Field Functions 
      bool hasZhAddress() const { return this->zhAddress_ != nullptr;};
      void deleteZhAddress() { this->zhAddress_ = nullptr;};
      inline string getZhAddress() const { DARABONBA_PTR_GET_DEFAULT(zhAddress_, "") };
      inline Contactor& setZhAddress(string zhAddress) { DARABONBA_PTR_SET_VALUE(zhAddress_, zhAddress) };


      // zhCity Field Functions 
      bool hasZhCity() const { return this->zhCity_ != nullptr;};
      void deleteZhCity() { this->zhCity_ = nullptr;};
      inline string getZhCity() const { DARABONBA_PTR_GET_DEFAULT(zhCity_, "") };
      inline Contactor& setZhCity(string zhCity) { DARABONBA_PTR_SET_VALUE(zhCity_, zhCity) };


      // zhProvince Field Functions 
      bool hasZhProvince() const { return this->zhProvince_ != nullptr;};
      void deleteZhProvince() { this->zhProvince_ = nullptr;};
      inline string getZhProvince() const { DARABONBA_PTR_GET_DEFAULT(zhProvince_, "") };
      inline Contactor& setZhProvince(string zhProvince) { DARABONBA_PTR_SET_VALUE(zhProvince_, zhProvince) };


      // zhRegistrantName Field Functions 
      bool hasZhRegistrantName() const { return this->zhRegistrantName_ != nullptr;};
      void deleteZhRegistrantName() { this->zhRegistrantName_ = nullptr;};
      inline string getZhRegistrantName() const { DARABONBA_PTR_GET_DEFAULT(zhRegistrantName_, "") };
      inline Contactor& setZhRegistrantName(string zhRegistrantName) { DARABONBA_PTR_SET_VALUE(zhRegistrantName_, zhRegistrantName) };


      // zhRegistrantOrganization Field Functions 
      bool hasZhRegistrantOrganization() const { return this->zhRegistrantOrganization_ != nullptr;};
      void deleteZhRegistrantOrganization() { this->zhRegistrantOrganization_ = nullptr;};
      inline string getZhRegistrantOrganization() const { DARABONBA_PTR_GET_DEFAULT(zhRegistrantOrganization_, "") };
      inline Contactor& setZhRegistrantOrganization(string zhRegistrantOrganization) { DARABONBA_PTR_SET_VALUE(zhRegistrantOrganization_, zhRegistrantOrganization) };


    protected:
      // The address in English.
      shared_ptr<string> address_ {};
      // The city in English.
      shared_ptr<string> city_ {};
      // The pinyin of the registrant name.
      shared_ptr<string> companyPinyin_ {};
      // The abbreviation of the registrant name.
      shared_ptr<string> companySuoxie_ {};
      // The organization type.
      shared_ptr<string> companyType_ {};
      // The country or region code.
      shared_ptr<string> country_ {};
      // The email address of the new registrant.
      shared_ptr<string> email_ {};
      // The international area code of the fax number.
      shared_ptr<string> faxArea_ {};
      // The fax extension number.
      shared_ptr<string> faxExt_ {};
      // The fax number.
      shared_ptr<string> faxNumber_ {};
      // The regional area code of the fax number.
      shared_ptr<string> faxZone_ {};
      // The first name of the contact in English.
      shared_ptr<string> firstName_ {};
      // The last name of the contact in English.
      shared_ptr<string> lastName_ {};
      // The person in charge.
      shared_ptr<string> leader_ {};
      // The mobile phone number.
      shared_ptr<string> mobile_ {};
      // The postal code.
      shared_ptr<string> postalCode_ {};
      // The province in English.
      shared_ptr<string> province_ {};
      // The purpose of the domain name.
      shared_ptr<string> purpose_ {};
      // The name of the registrant in English.
      shared_ptr<string> registrantOrganization_ {};
      // The registrant type. Valid values: 1: Individual. 2: Enterprise.
      shared_ptr<string> registrantType_ {};
      // The international area code of the telephone number.
      shared_ptr<string> telArea_ {};
      // The telephone extension number.
      shared_ptr<string> telExt_ {};
      // The regional area code of the telephone number.
      shared_ptr<string> telZone_ {};
      // The telephone number.
      shared_ptr<string> telephone_ {};
      // The website address.
      shared_ptr<string> url_ {};
      // The address in Chinese.
      shared_ptr<string> zhAddress_ {};
      // The city in Chinese.
      shared_ptr<string> zhCity_ {};
      // The province in Chinese.
      shared_ptr<string> zhProvince_ {};
      // The name of the contact in Chinese.
      shared_ptr<string> zhRegistrantName_ {};
      // The name of the registrant in Chinese.
      shared_ptr<string> zhRegistrantOrganization_ {};
    };

    virtual bool empty() const override { return this->contactor_ == nullptr
        && this->key_ == nullptr && this->productContacts_ == nullptr && this->realNameCredentials_ == nullptr && this->realNameEvidence_ == nullptr; };
    // contactor Field Functions 
    bool hasContactor() const { return this->contactor_ != nullptr;};
    void deleteContactor() { this->contactor_ = nullptr;};
    inline const RealNameContactData::Contactor & getContactor() const { DARABONBA_PTR_GET_CONST(contactor_, RealNameContactData::Contactor) };
    inline RealNameContactData::Contactor getContactor() { DARABONBA_PTR_GET(contactor_, RealNameContactData::Contactor) };
    inline RealNameContactData& setContactor(const RealNameContactData::Contactor & contactor) { DARABONBA_PTR_SET_VALUE(contactor_, contactor) };
    inline RealNameContactData& setContactor(RealNameContactData::Contactor && contactor) { DARABONBA_PTR_SET_RVALUE(contactor_, contactor) };


    // key Field Functions 
    bool hasKey() const { return this->key_ != nullptr;};
    void deleteKey() { this->key_ = nullptr;};
    inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
    inline RealNameContactData& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


    // productContacts Field Functions 
    bool hasProductContacts() const { return this->productContacts_ != nullptr;};
    void deleteProductContacts() { this->productContacts_ = nullptr;};
    inline const vector<RealNameContactData::ProductContacts> & getProductContacts() const { DARABONBA_PTR_GET_CONST(productContacts_, vector<RealNameContactData::ProductContacts>) };
    inline vector<RealNameContactData::ProductContacts> getProductContacts() { DARABONBA_PTR_GET(productContacts_, vector<RealNameContactData::ProductContacts>) };
    inline RealNameContactData& setProductContacts(const vector<RealNameContactData::ProductContacts> & productContacts) { DARABONBA_PTR_SET_VALUE(productContacts_, productContacts) };
    inline RealNameContactData& setProductContacts(vector<RealNameContactData::ProductContacts> && productContacts) { DARABONBA_PTR_SET_RVALUE(productContacts_, productContacts) };


    // realNameCredentials Field Functions 
    bool hasRealNameCredentials() const { return this->realNameCredentials_ != nullptr;};
    void deleteRealNameCredentials() { this->realNameCredentials_ = nullptr;};
    inline const vector<RealNameContactData::RealNameCredentials> & getRealNameCredentials() const { DARABONBA_PTR_GET_CONST(realNameCredentials_, vector<RealNameContactData::RealNameCredentials>) };
    inline vector<RealNameContactData::RealNameCredentials> getRealNameCredentials() { DARABONBA_PTR_GET(realNameCredentials_, vector<RealNameContactData::RealNameCredentials>) };
    inline RealNameContactData& setRealNameCredentials(const vector<RealNameContactData::RealNameCredentials> & realNameCredentials) { DARABONBA_PTR_SET_VALUE(realNameCredentials_, realNameCredentials) };
    inline RealNameContactData& setRealNameCredentials(vector<RealNameContactData::RealNameCredentials> && realNameCredentials) { DARABONBA_PTR_SET_RVALUE(realNameCredentials_, realNameCredentials) };


    // realNameEvidence Field Functions 
    bool hasRealNameEvidence() const { return this->realNameEvidence_ != nullptr;};
    void deleteRealNameEvidence() { this->realNameEvidence_ = nullptr;};
    inline const RealNameContactData::RealNameEvidence & getRealNameEvidence() const { DARABONBA_PTR_GET_CONST(realNameEvidence_, RealNameContactData::RealNameEvidence) };
    inline RealNameContactData::RealNameEvidence getRealNameEvidence() { DARABONBA_PTR_GET(realNameEvidence_, RealNameContactData::RealNameEvidence) };
    inline RealNameContactData& setRealNameEvidence(const RealNameContactData::RealNameEvidence & realNameEvidence) { DARABONBA_PTR_SET_VALUE(realNameEvidence_, realNameEvidence) };
    inline RealNameContactData& setRealNameEvidence(RealNameContactData::RealNameEvidence && realNameEvidence) { DARABONBA_PTR_SET_RVALUE(realNameEvidence_, realNameEvidence) };


  protected:
    // The registrant and contact information, including names or organization names in Chinese and English, as well as telephone and fax numbers.
    // 
    // This parameter is required.
    shared_ptr<RealNameContactData::Contactor> contactor_ {};
    // The unique non-empty alias for the information within the current request, which is referenced by ContactInfoKey in the domain name details.
    // 
    // This parameter is required.
    shared_ptr<string> key_ {};
    // The additional information provided by full suffix and optional target product. This parameter is optional if not needed.
    shared_ptr<vector<RealNameContactData::ProductContacts>> productContacts_ {};
    // The existing set of real-name certificates for the contact.
    shared_ptr<vector<RealNameContactData::RealNameCredentials>> realNameCredentials_ {};
    // The existing real-name verification results of the contact. A single audit artifact comes from the same applicable successful result.
    shared_ptr<RealNameContactData::RealNameEvidence> realNameEvidence_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Domain20180129
#endif
