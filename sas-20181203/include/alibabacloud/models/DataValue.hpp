// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DATAVALUE_HPP_
#define ALIBABACLOUD_MODELS_DATAVALUE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DataValue : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DataValue& obj) { 
      DARABONBA_PTR_TO_JSON(BaselineCheckCount, baselineCheckCount_);
      DARABONBA_PTR_TO_JSON(CveVulCount, cveVulCount_);
      DARABONBA_PTR_TO_JSON(EstimateUsedSize, estimateUsedSize_);
      DARABONBA_PTR_TO_JSON(LastTaskTime, lastTaskTime_);
      DARABONBA_PTR_TO_JSON(MaliciousFile, maliciousFile_);
      DARABONBA_PTR_TO_JSON(RiskMachine, riskMachine_);
      DARABONBA_PTR_TO_JSON(ScaVulCount, scaVulCount_);
      DARABONBA_PTR_TO_JSON(ScanMachine, scanMachine_);
      DARABONBA_PTR_TO_JSON(SensitiveFileCount, sensitiveFileCount_);
      DARABONBA_PTR_TO_JSON(SysVulCount, sysVulCount_);
      DARABONBA_PTR_TO_JSON(Vulnerability, vulnerability_);
      DARABONBA_PTR_TO_JSON(CveNum, cveNum_);
      DARABONBA_PTR_TO_JSON(EmgNum, emgNum_);
      DARABONBA_PTR_TO_JSON(SysNum, sysNum_);
      DARABONBA_PTR_TO_JSON(CmsNum, cmsNum_);
      DARABONBA_PTR_TO_JSON(AppNum, appNum_);
      DARABONBA_PTR_TO_JSON(ScaNum, scaNum_);
      DARABONBA_PTR_TO_JSON(VulAsapSum, vulAsapSum_);
      DARABONBA_PTR_TO_JSON(VulLaterSum, vulLaterSum_);
      DARABONBA_PTR_TO_JSON(VulNntfSum, vulNntfSum_);
      DARABONBA_PTR_TO_JSON(SysAsapNum, sysAsapNum_);
    };
    friend void from_json(const Darabonba::Json& j, DataValue& obj) { 
      DARABONBA_PTR_FROM_JSON(BaselineCheckCount, baselineCheckCount_);
      DARABONBA_PTR_FROM_JSON(CveVulCount, cveVulCount_);
      DARABONBA_PTR_FROM_JSON(EstimateUsedSize, estimateUsedSize_);
      DARABONBA_PTR_FROM_JSON(LastTaskTime, lastTaskTime_);
      DARABONBA_PTR_FROM_JSON(MaliciousFile, maliciousFile_);
      DARABONBA_PTR_FROM_JSON(RiskMachine, riskMachine_);
      DARABONBA_PTR_FROM_JSON(ScaVulCount, scaVulCount_);
      DARABONBA_PTR_FROM_JSON(ScanMachine, scanMachine_);
      DARABONBA_PTR_FROM_JSON(SensitiveFileCount, sensitiveFileCount_);
      DARABONBA_PTR_FROM_JSON(SysVulCount, sysVulCount_);
      DARABONBA_PTR_FROM_JSON(Vulnerability, vulnerability_);
      DARABONBA_PTR_FROM_JSON(CveNum, cveNum_);
      DARABONBA_PTR_FROM_JSON(EmgNum, emgNum_);
      DARABONBA_PTR_FROM_JSON(SysNum, sysNum_);
      DARABONBA_PTR_FROM_JSON(CmsNum, cmsNum_);
      DARABONBA_PTR_FROM_JSON(AppNum, appNum_);
      DARABONBA_PTR_FROM_JSON(ScaNum, scaNum_);
      DARABONBA_PTR_FROM_JSON(VulAsapSum, vulAsapSum_);
      DARABONBA_PTR_FROM_JSON(VulLaterSum, vulLaterSum_);
      DARABONBA_PTR_FROM_JSON(VulNntfSum, vulNntfSum_);
      DARABONBA_PTR_FROM_JSON(SysAsapNum, sysAsapNum_);
    };
    DataValue() = default ;
    DataValue(const DataValue &) = default ;
    DataValue(DataValue &&) = default ;
    DataValue(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DataValue() = default ;
    DataValue& operator=(const DataValue &) = default ;
    DataValue& operator=(DataValue &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->baselineCheckCount_ == nullptr
        && this->cveVulCount_ == nullptr && this->estimateUsedSize_ == nullptr && this->lastTaskTime_ == nullptr && this->maliciousFile_ == nullptr && this->riskMachine_ == nullptr
        && this->scaVulCount_ == nullptr && this->scanMachine_ == nullptr && this->sensitiveFileCount_ == nullptr && this->sysVulCount_ == nullptr && this->vulnerability_ == nullptr
        && this->cveNum_ == nullptr && this->emgNum_ == nullptr && this->sysNum_ == nullptr && this->cmsNum_ == nullptr && this->appNum_ == nullptr
        && this->scaNum_ == nullptr && this->vulAsapSum_ == nullptr && this->vulLaterSum_ == nullptr && this->vulNntfSum_ == nullptr && this->sysAsapNum_ == nullptr; };
    // baselineCheckCount Field Functions 
    bool hasBaselineCheckCount() const { return this->baselineCheckCount_ != nullptr;};
    void deleteBaselineCheckCount() { this->baselineCheckCount_ = nullptr;};
    inline int32_t getBaselineCheckCount() const { DARABONBA_PTR_GET_DEFAULT(baselineCheckCount_, 0) };
    inline DataValue& setBaselineCheckCount(int32_t baselineCheckCount) { DARABONBA_PTR_SET_VALUE(baselineCheckCount_, baselineCheckCount) };


    // cveVulCount Field Functions 
    bool hasCveVulCount() const { return this->cveVulCount_ != nullptr;};
    void deleteCveVulCount() { this->cveVulCount_ = nullptr;};
    inline int32_t getCveVulCount() const { DARABONBA_PTR_GET_DEFAULT(cveVulCount_, 0) };
    inline DataValue& setCveVulCount(int32_t cveVulCount) { DARABONBA_PTR_SET_VALUE(cveVulCount_, cveVulCount) };


    // estimateUsedSize Field Functions 
    bool hasEstimateUsedSize() const { return this->estimateUsedSize_ != nullptr;};
    void deleteEstimateUsedSize() { this->estimateUsedSize_ = nullptr;};
    inline int64_t getEstimateUsedSize() const { DARABONBA_PTR_GET_DEFAULT(estimateUsedSize_, 0L) };
    inline DataValue& setEstimateUsedSize(int64_t estimateUsedSize) { DARABONBA_PTR_SET_VALUE(estimateUsedSize_, estimateUsedSize) };


    // lastTaskTime Field Functions 
    bool hasLastTaskTime() const { return this->lastTaskTime_ != nullptr;};
    void deleteLastTaskTime() { this->lastTaskTime_ = nullptr;};
    inline int64_t getLastTaskTime() const { DARABONBA_PTR_GET_DEFAULT(lastTaskTime_, 0L) };
    inline DataValue& setLastTaskTime(int64_t lastTaskTime) { DARABONBA_PTR_SET_VALUE(lastTaskTime_, lastTaskTime) };


    // maliciousFile Field Functions 
    bool hasMaliciousFile() const { return this->maliciousFile_ != nullptr;};
    void deleteMaliciousFile() { this->maliciousFile_ = nullptr;};
    inline int32_t getMaliciousFile() const { DARABONBA_PTR_GET_DEFAULT(maliciousFile_, 0) };
    inline DataValue& setMaliciousFile(int32_t maliciousFile) { DARABONBA_PTR_SET_VALUE(maliciousFile_, maliciousFile) };


    // riskMachine Field Functions 
    bool hasRiskMachine() const { return this->riskMachine_ != nullptr;};
    void deleteRiskMachine() { this->riskMachine_ = nullptr;};
    inline int32_t getRiskMachine() const { DARABONBA_PTR_GET_DEFAULT(riskMachine_, 0) };
    inline DataValue& setRiskMachine(int32_t riskMachine) { DARABONBA_PTR_SET_VALUE(riskMachine_, riskMachine) };


    // scaVulCount Field Functions 
    bool hasScaVulCount() const { return this->scaVulCount_ != nullptr;};
    void deleteScaVulCount() { this->scaVulCount_ = nullptr;};
    inline int32_t getScaVulCount() const { DARABONBA_PTR_GET_DEFAULT(scaVulCount_, 0) };
    inline DataValue& setScaVulCount(int32_t scaVulCount) { DARABONBA_PTR_SET_VALUE(scaVulCount_, scaVulCount) };


    // scanMachine Field Functions 
    bool hasScanMachine() const { return this->scanMachine_ != nullptr;};
    void deleteScanMachine() { this->scanMachine_ = nullptr;};
    inline int32_t getScanMachine() const { DARABONBA_PTR_GET_DEFAULT(scanMachine_, 0) };
    inline DataValue& setScanMachine(int32_t scanMachine) { DARABONBA_PTR_SET_VALUE(scanMachine_, scanMachine) };


    // sensitiveFileCount Field Functions 
    bool hasSensitiveFileCount() const { return this->sensitiveFileCount_ != nullptr;};
    void deleteSensitiveFileCount() { this->sensitiveFileCount_ = nullptr;};
    inline int32_t getSensitiveFileCount() const { DARABONBA_PTR_GET_DEFAULT(sensitiveFileCount_, 0) };
    inline DataValue& setSensitiveFileCount(int32_t sensitiveFileCount) { DARABONBA_PTR_SET_VALUE(sensitiveFileCount_, sensitiveFileCount) };


    // sysVulCount Field Functions 
    bool hasSysVulCount() const { return this->sysVulCount_ != nullptr;};
    void deleteSysVulCount() { this->sysVulCount_ = nullptr;};
    inline int32_t getSysVulCount() const { DARABONBA_PTR_GET_DEFAULT(sysVulCount_, 0) };
    inline DataValue& setSysVulCount(int32_t sysVulCount) { DARABONBA_PTR_SET_VALUE(sysVulCount_, sysVulCount) };


    // vulnerability Field Functions 
    bool hasVulnerability() const { return this->vulnerability_ != nullptr;};
    void deleteVulnerability() { this->vulnerability_ = nullptr;};
    inline int32_t getVulnerability() const { DARABONBA_PTR_GET_DEFAULT(vulnerability_, 0) };
    inline DataValue& setVulnerability(int32_t vulnerability) { DARABONBA_PTR_SET_VALUE(vulnerability_, vulnerability) };


    // cveNum Field Functions 
    bool hasCveNum() const { return this->cveNum_ != nullptr;};
    void deleteCveNum() { this->cveNum_ = nullptr;};
    inline int32_t getCveNum() const { DARABONBA_PTR_GET_DEFAULT(cveNum_, 0) };
    inline DataValue& setCveNum(int32_t cveNum) { DARABONBA_PTR_SET_VALUE(cveNum_, cveNum) };


    // emgNum Field Functions 
    bool hasEmgNum() const { return this->emgNum_ != nullptr;};
    void deleteEmgNum() { this->emgNum_ = nullptr;};
    inline int32_t getEmgNum() const { DARABONBA_PTR_GET_DEFAULT(emgNum_, 0) };
    inline DataValue& setEmgNum(int32_t emgNum) { DARABONBA_PTR_SET_VALUE(emgNum_, emgNum) };


    // sysNum Field Functions 
    bool hasSysNum() const { return this->sysNum_ != nullptr;};
    void deleteSysNum() { this->sysNum_ = nullptr;};
    inline int32_t getSysNum() const { DARABONBA_PTR_GET_DEFAULT(sysNum_, 0) };
    inline DataValue& setSysNum(int32_t sysNum) { DARABONBA_PTR_SET_VALUE(sysNum_, sysNum) };


    // cmsNum Field Functions 
    bool hasCmsNum() const { return this->cmsNum_ != nullptr;};
    void deleteCmsNum() { this->cmsNum_ = nullptr;};
    inline int32_t getCmsNum() const { DARABONBA_PTR_GET_DEFAULT(cmsNum_, 0) };
    inline DataValue& setCmsNum(int32_t cmsNum) { DARABONBA_PTR_SET_VALUE(cmsNum_, cmsNum) };


    // appNum Field Functions 
    bool hasAppNum() const { return this->appNum_ != nullptr;};
    void deleteAppNum() { this->appNum_ = nullptr;};
    inline int32_t getAppNum() const { DARABONBA_PTR_GET_DEFAULT(appNum_, 0) };
    inline DataValue& setAppNum(int32_t appNum) { DARABONBA_PTR_SET_VALUE(appNum_, appNum) };


    // scaNum Field Functions 
    bool hasScaNum() const { return this->scaNum_ != nullptr;};
    void deleteScaNum() { this->scaNum_ = nullptr;};
    inline int32_t getScaNum() const { DARABONBA_PTR_GET_DEFAULT(scaNum_, 0) };
    inline DataValue& setScaNum(int32_t scaNum) { DARABONBA_PTR_SET_VALUE(scaNum_, scaNum) };


    // vulAsapSum Field Functions 
    bool hasVulAsapSum() const { return this->vulAsapSum_ != nullptr;};
    void deleteVulAsapSum() { this->vulAsapSum_ = nullptr;};
    inline int32_t getVulAsapSum() const { DARABONBA_PTR_GET_DEFAULT(vulAsapSum_, 0) };
    inline DataValue& setVulAsapSum(int32_t vulAsapSum) { DARABONBA_PTR_SET_VALUE(vulAsapSum_, vulAsapSum) };


    // vulLaterSum Field Functions 
    bool hasVulLaterSum() const { return this->vulLaterSum_ != nullptr;};
    void deleteVulLaterSum() { this->vulLaterSum_ = nullptr;};
    inline int32_t getVulLaterSum() const { DARABONBA_PTR_GET_DEFAULT(vulLaterSum_, 0) };
    inline DataValue& setVulLaterSum(int32_t vulLaterSum) { DARABONBA_PTR_SET_VALUE(vulLaterSum_, vulLaterSum) };


    // vulNntfSum Field Functions 
    bool hasVulNntfSum() const { return this->vulNntfSum_ != nullptr;};
    void deleteVulNntfSum() { this->vulNntfSum_ = nullptr;};
    inline int32_t getVulNntfSum() const { DARABONBA_PTR_GET_DEFAULT(vulNntfSum_, 0) };
    inline DataValue& setVulNntfSum(int32_t vulNntfSum) { DARABONBA_PTR_SET_VALUE(vulNntfSum_, vulNntfSum) };


    // sysAsapNum Field Functions 
    bool hasSysAsapNum() const { return this->sysAsapNum_ != nullptr;};
    void deleteSysAsapNum() { this->sysAsapNum_ = nullptr;};
    inline int32_t getSysAsapNum() const { DARABONBA_PTR_GET_DEFAULT(sysAsapNum_, 0) };
    inline DataValue& setSysAsapNum(int32_t sysAsapNum) { DARABONBA_PTR_SET_VALUE(sysAsapNum_, sysAsapNum) };


  protected:
    // The total number of baseline check items.
    shared_ptr<int32_t> baselineCheckCount_ {};
    // The total number of system vulnerability records.
    shared_ptr<int32_t> cveVulCount_ {};
    // The estimated detection size, in GB. This field is not returned by the batch statistics operation.
    shared_ptr<int64_t> estimateUsedSize_ {};
    // The timestamp of the last scan, in milliseconds.
    shared_ptr<int64_t> lastTaskTime_ {};
    // The total number of malicious sample files.
    shared_ptr<int32_t> maliciousFile_ {};
    // The number of at-risk servers.
    shared_ptr<int32_t> riskMachine_ {};
    // The total number of application vulnerabilities.
    shared_ptr<int32_t> scaVulCount_ {};
    // The number of scanned servers.
    shared_ptr<int32_t> scanMachine_ {};
    // The total number of sensitive files.
    shared_ptr<int32_t> sensitiveFileCount_ {};
    // The total number of Windows system vulnerability records.
    shared_ptr<int32_t> sysVulCount_ {};
    // The number of vulnerabilities.
    shared_ptr<int32_t> vulnerability_ {};
    // The number of Linux software vulnerabilities.
    shared_ptr<int32_t> cveNum_ {};
    // The number of emergency vulnerabilities. If ImageVul is set to true, the value of this field is 0.
    shared_ptr<int32_t> emgNum_ {};
    // The Windows system vulnerability count. If ImageVul is set to true, the value of this field is 0.
    shared_ptr<int32_t> sysNum_ {};
    // The number of Web-CMS vulnerabilities. If ImageVul is set to true, the value of this field is 0.
    shared_ptr<int32_t> cmsNum_ {};
    // The number of application vulnerabilities. If ImageVul is set to true, the value of this field is 0.
    shared_ptr<int32_t> appNum_ {};
    // The number of software constituency parsing (SCA) vulnerabilities.
    shared_ptr<int32_t> scaNum_ {};
    // The number of high-priority vulnerabilities.
    shared_ptr<int32_t> vulAsapSum_ {};
    // The number of medium-priority vulnerabilities.
    shared_ptr<int32_t> vulLaterSum_ {};
    // The number of low-priority vulnerabilities.
    shared_ptr<int32_t> vulNntfSum_ {};
    // The number of high-priority system vulnerability items, including Linux software vulnerabilities and Windows system vulnerabilities.
    shared_ptr<int32_t> sysAsapNum_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
