// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEDATASETREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEDATASETREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudSiem20241212
{
namespace Models
{
  class CreateDataSetRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateDataSetRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DataSetDescription, dataSetDescription_);
      DARABONBA_PTR_TO_JSON(DataSetFieldKeyName, dataSetFieldKeyName_);
      DARABONBA_PTR_TO_JSON(DataSetFieldNames, dataSetFieldNames_);
      DARABONBA_PTR_TO_JSON(DataSetFileName, dataSetFileName_);
      DARABONBA_PTR_TO_JSON(DataSetName, dataSetName_);
      DARABONBA_PTR_TO_JSON(DataSetStatus, dataSetStatus_);
      DARABONBA_PTR_TO_JSON(DataSetType, dataSetType_);
      DARABONBA_PTR_TO_JSON(IpWhitelistRecognizers, ipWhitelistRecognizers_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RoleFor, roleFor_);
    };
    friend void from_json(const Darabonba::Json& j, CreateDataSetRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DataSetDescription, dataSetDescription_);
      DARABONBA_PTR_FROM_JSON(DataSetFieldKeyName, dataSetFieldKeyName_);
      DARABONBA_PTR_FROM_JSON(DataSetFieldNames, dataSetFieldNames_);
      DARABONBA_PTR_FROM_JSON(DataSetFileName, dataSetFileName_);
      DARABONBA_PTR_FROM_JSON(DataSetName, dataSetName_);
      DARABONBA_PTR_FROM_JSON(DataSetStatus, dataSetStatus_);
      DARABONBA_PTR_FROM_JSON(DataSetType, dataSetType_);
      DARABONBA_PTR_FROM_JSON(IpWhitelistRecognizers, ipWhitelistRecognizers_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RoleFor, roleFor_);
    };
    CreateDataSetRequest() = default ;
    CreateDataSetRequest(const CreateDataSetRequest &) = default ;
    CreateDataSetRequest(CreateDataSetRequest &&) = default ;
    CreateDataSetRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateDataSetRequest() = default ;
    CreateDataSetRequest& operator=(const CreateDataSetRequest &) = default ;
    CreateDataSetRequest& operator=(CreateDataSetRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class IpWhitelistRecognizers : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const IpWhitelistRecognizers& obj) { 
        DARABONBA_PTR_TO_JSON(AutoRecognizeStatus, autoRecognizeStatus_);
        DARABONBA_PTR_TO_JSON(IpWhitelistRecognizerType, ipWhitelistRecognizerType_);
        DARABONBA_PTR_TO_JSON(RecognizeScope, recognizeScope_);
      };
      friend void from_json(const Darabonba::Json& j, IpWhitelistRecognizers& obj) { 
        DARABONBA_PTR_FROM_JSON(AutoRecognizeStatus, autoRecognizeStatus_);
        DARABONBA_PTR_FROM_JSON(IpWhitelistRecognizerType, ipWhitelistRecognizerType_);
        DARABONBA_PTR_FROM_JSON(RecognizeScope, recognizeScope_);
      };
      IpWhitelistRecognizers() = default ;
      IpWhitelistRecognizers(const IpWhitelistRecognizers &) = default ;
      IpWhitelistRecognizers(IpWhitelistRecognizers &&) = default ;
      IpWhitelistRecognizers(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~IpWhitelistRecognizers() = default ;
      IpWhitelistRecognizers& operator=(const IpWhitelistRecognizers &) = default ;
      IpWhitelistRecognizers& operator=(IpWhitelistRecognizers &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->autoRecognizeStatus_ == nullptr
        && this->ipWhitelistRecognizerType_ == nullptr && this->recognizeScope_ == nullptr; };
      // autoRecognizeStatus Field Functions 
      bool hasAutoRecognizeStatus() const { return this->autoRecognizeStatus_ != nullptr;};
      void deleteAutoRecognizeStatus() { this->autoRecognizeStatus_ = nullptr;};
      inline string getAutoRecognizeStatus() const { DARABONBA_PTR_GET_DEFAULT(autoRecognizeStatus_, "") };
      inline IpWhitelistRecognizers& setAutoRecognizeStatus(string autoRecognizeStatus) { DARABONBA_PTR_SET_VALUE(autoRecognizeStatus_, autoRecognizeStatus) };


      // ipWhitelistRecognizerType Field Functions 
      bool hasIpWhitelistRecognizerType() const { return this->ipWhitelistRecognizerType_ != nullptr;};
      void deleteIpWhitelistRecognizerType() { this->ipWhitelistRecognizerType_ = nullptr;};
      inline string getIpWhitelistRecognizerType() const { DARABONBA_PTR_GET_DEFAULT(ipWhitelistRecognizerType_, "") };
      inline IpWhitelistRecognizers& setIpWhitelistRecognizerType(string ipWhitelistRecognizerType) { DARABONBA_PTR_SET_VALUE(ipWhitelistRecognizerType_, ipWhitelistRecognizerType) };


      // recognizeScope Field Functions 
      bool hasRecognizeScope() const { return this->recognizeScope_ != nullptr;};
      void deleteRecognizeScope() { this->recognizeScope_ = nullptr;};
      inline string getRecognizeScope() const { DARABONBA_PTR_GET_DEFAULT(recognizeScope_, "") };
      inline IpWhitelistRecognizers& setRecognizeScope(string recognizeScope) { DARABONBA_PTR_SET_VALUE(recognizeScope_, recognizeScope) };


    protected:
      // The status of automatic recognition. Valid values:
      // - enabled: Enabled.
      // - disabled: Disabled.
      shared_ptr<string> autoRecognizeStatus_ {};
      // The type of IP address recognized by the recognizer. Valid values:
      // - sas_vulnerability_scanner_ip: the IP addresses of the Security Center vulnerability web scanner.
      // - waf_back_source_ip: the back-to-origin IP addresses of Web Application Firewall (WAF).
      // - ddos_back_source_ip: the back-to-origin IP addresses of Anti-DDoS.
      // - esa_back_source_ip: the back-to-origin IP addresses of Edge Secure Acceleration (ESA) nodes.
      // - ecs_public_ip: the public IP addresses of Elastic Compute Service (ECS) instances.
      // - slb_public_ip: the public IP addresses of load balancing SLB instances.
      // - vpc_eip: the elastic IP addresses (EIPs).
      // - cdn_back_source_ip: the back-to-origin IP addresses of Alibaba Cloud Content Delivery Network (CDN).
      // - ga_back_source_ip: the back-to-origin IP addresses of Global Accelerator (GA).
      shared_ptr<string> ipWhitelistRecognizerType_ {};
      // The scope of recognition. Valid values:
      // - current_account: Only the current account.
      // - rd_accounts: Accounts in the resource directory.
      shared_ptr<string> recognizeScope_ {};
    };

    virtual bool empty() const override { return this->dataSetDescription_ == nullptr
        && this->dataSetFieldKeyName_ == nullptr && this->dataSetFieldNames_ == nullptr && this->dataSetFileName_ == nullptr && this->dataSetName_ == nullptr && this->dataSetStatus_ == nullptr
        && this->dataSetType_ == nullptr && this->ipWhitelistRecognizers_ == nullptr && this->lang_ == nullptr && this->regionId_ == nullptr && this->roleFor_ == nullptr; };
    // dataSetDescription Field Functions 
    bool hasDataSetDescription() const { return this->dataSetDescription_ != nullptr;};
    void deleteDataSetDescription() { this->dataSetDescription_ = nullptr;};
    inline string getDataSetDescription() const { DARABONBA_PTR_GET_DEFAULT(dataSetDescription_, "") };
    inline CreateDataSetRequest& setDataSetDescription(string dataSetDescription) { DARABONBA_PTR_SET_VALUE(dataSetDescription_, dataSetDescription) };


    // dataSetFieldKeyName Field Functions 
    bool hasDataSetFieldKeyName() const { return this->dataSetFieldKeyName_ != nullptr;};
    void deleteDataSetFieldKeyName() { this->dataSetFieldKeyName_ = nullptr;};
    inline string getDataSetFieldKeyName() const { DARABONBA_PTR_GET_DEFAULT(dataSetFieldKeyName_, "") };
    inline CreateDataSetRequest& setDataSetFieldKeyName(string dataSetFieldKeyName) { DARABONBA_PTR_SET_VALUE(dataSetFieldKeyName_, dataSetFieldKeyName) };


    // dataSetFieldNames Field Functions 
    bool hasDataSetFieldNames() const { return this->dataSetFieldNames_ != nullptr;};
    void deleteDataSetFieldNames() { this->dataSetFieldNames_ = nullptr;};
    inline string getDataSetFieldNames() const { DARABONBA_PTR_GET_DEFAULT(dataSetFieldNames_, "") };
    inline CreateDataSetRequest& setDataSetFieldNames(string dataSetFieldNames) { DARABONBA_PTR_SET_VALUE(dataSetFieldNames_, dataSetFieldNames) };


    // dataSetFileName Field Functions 
    bool hasDataSetFileName() const { return this->dataSetFileName_ != nullptr;};
    void deleteDataSetFileName() { this->dataSetFileName_ = nullptr;};
    inline string getDataSetFileName() const { DARABONBA_PTR_GET_DEFAULT(dataSetFileName_, "") };
    inline CreateDataSetRequest& setDataSetFileName(string dataSetFileName) { DARABONBA_PTR_SET_VALUE(dataSetFileName_, dataSetFileName) };


    // dataSetName Field Functions 
    bool hasDataSetName() const { return this->dataSetName_ != nullptr;};
    void deleteDataSetName() { this->dataSetName_ = nullptr;};
    inline string getDataSetName() const { DARABONBA_PTR_GET_DEFAULT(dataSetName_, "") };
    inline CreateDataSetRequest& setDataSetName(string dataSetName) { DARABONBA_PTR_SET_VALUE(dataSetName_, dataSetName) };


    // dataSetStatus Field Functions 
    bool hasDataSetStatus() const { return this->dataSetStatus_ != nullptr;};
    void deleteDataSetStatus() { this->dataSetStatus_ = nullptr;};
    inline int32_t getDataSetStatus() const { DARABONBA_PTR_GET_DEFAULT(dataSetStatus_, 0) };
    inline CreateDataSetRequest& setDataSetStatus(int32_t dataSetStatus) { DARABONBA_PTR_SET_VALUE(dataSetStatus_, dataSetStatus) };


    // dataSetType Field Functions 
    bool hasDataSetType() const { return this->dataSetType_ != nullptr;};
    void deleteDataSetType() { this->dataSetType_ = nullptr;};
    inline string getDataSetType() const { DARABONBA_PTR_GET_DEFAULT(dataSetType_, "") };
    inline CreateDataSetRequest& setDataSetType(string dataSetType) { DARABONBA_PTR_SET_VALUE(dataSetType_, dataSetType) };


    // ipWhitelistRecognizers Field Functions 
    bool hasIpWhitelistRecognizers() const { return this->ipWhitelistRecognizers_ != nullptr;};
    void deleteIpWhitelistRecognizers() { this->ipWhitelistRecognizers_ = nullptr;};
    inline const vector<CreateDataSetRequest::IpWhitelistRecognizers> & getIpWhitelistRecognizers() const { DARABONBA_PTR_GET_CONST(ipWhitelistRecognizers_, vector<CreateDataSetRequest::IpWhitelistRecognizers>) };
    inline vector<CreateDataSetRequest::IpWhitelistRecognizers> getIpWhitelistRecognizers() { DARABONBA_PTR_GET(ipWhitelistRecognizers_, vector<CreateDataSetRequest::IpWhitelistRecognizers>) };
    inline CreateDataSetRequest& setIpWhitelistRecognizers(const vector<CreateDataSetRequest::IpWhitelistRecognizers> & ipWhitelistRecognizers) { DARABONBA_PTR_SET_VALUE(ipWhitelistRecognizers_, ipWhitelistRecognizers) };
    inline CreateDataSetRequest& setIpWhitelistRecognizers(vector<CreateDataSetRequest::IpWhitelistRecognizers> && ipWhitelistRecognizers) { DARABONBA_PTR_SET_RVALUE(ipWhitelistRecognizers_, ipWhitelistRecognizers) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline CreateDataSetRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateDataSetRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // roleFor Field Functions 
    bool hasRoleFor() const { return this->roleFor_ != nullptr;};
    void deleteRoleFor() { this->roleFor_ = nullptr;};
    inline int64_t getRoleFor() const { DARABONBA_PTR_GET_DEFAULT(roleFor_, 0L) };
    inline CreateDataSetRequest& setRoleFor(int64_t roleFor) { DARABONBA_PTR_SET_VALUE(roleFor_, roleFor) };


  protected:
    // The description of the dataset.
    shared_ptr<string> dataSetDescription_ {};
    // The name of the unique key for the dataset.
    // 
    // This parameter is required.
    shared_ptr<string> dataSetFieldKeyName_ {};
    // The JSON string array used to create an empty dataset. The array can contain up to 10 unique fields and must include DataSetFieldKeyName. This parameter is required if no file is uploaded.
    shared_ptr<string> dataSetFieldNames_ {};
    // The name of the uploaded dataset file.
    shared_ptr<string> dataSetFileName_ {};
    // The name of the dataset.
    // 
    // This parameter is required.
    shared_ptr<string> dataSetName_ {};
    // The status of the dataset. Valid values:
    // - 0: Deleted.
    // - 1: Enabled.
    shared_ptr<int32_t> dataSetStatus_ {};
    // The type of the dataset. Valid values:
    // - custom: Custom.
    // - preset: Preset.
    shared_ptr<string> dataSetType_ {};
    // The list of recognizers.
    shared_ptr<vector<CreateDataSetRequest::IpWhitelistRecognizers>> ipWhitelistRecognizers_ {};
    // The language of the response message. Valid values:
    // - **zh** (default): Chinese.
    // - **en**: English.
    // Note: This parameter is actually required. If it is omitted, the API returns a 400 error: "The specified Lang can not be empty."
    shared_ptr<string> lang_ {};
    // The region where the data management center of Threat Analysis is located. Select the region of the management center based on the region where your assets are located. Valid values:
    // - cn-hangzhou: Assets are located in the Chinese mainland.
    // - ap-southeast-1: Assets are located outside the Chinese mainland.
    shared_ptr<string> regionId_ {};
    // The ID of the user whose perspective the administrator switches to.
    shared_ptr<int64_t> roleFor_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudSiem20241212
#endif
