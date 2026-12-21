// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESASATTACHRECORDSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESASATTACHRECORDSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace SasRasp20240727
{
namespace Models
{
  class DescribeSasAttachRecordsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSasAttachRecordsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ApplicationId, applicationId_);
      DARABONBA_PTR_TO_JSON(AttachRegionId, attachRegionId_);
      DARABONBA_PTR_TO_JSON(AttachState, attachState_);
      DARABONBA_PTR_TO_JSON(AttachSwitch, attachSwitch_);
      DARABONBA_PTR_TO_JSON(EcsUuID, ecsUuID_);
      DARABONBA_PTR_TO_JSON(HostIdList, hostIdList_);
      DARABONBA_PTR_TO_JSON(InstallState, installState_);
      DARABONBA_PTR_TO_JSON(InstanceName, instanceName_);
      DARABONBA_PTR_TO_JSON(InternetIp, internetIp_);
      DARABONBA_PTR_TO_JSON(IntranetIp, intranetIp_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(SaeAppId, saeAppId_);
      DARABONBA_PTR_TO_JSON(VendorName, vendorName_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSasAttachRecordsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ApplicationId, applicationId_);
      DARABONBA_PTR_FROM_JSON(AttachRegionId, attachRegionId_);
      DARABONBA_PTR_FROM_JSON(AttachState, attachState_);
      DARABONBA_PTR_FROM_JSON(AttachSwitch, attachSwitch_);
      DARABONBA_PTR_FROM_JSON(EcsUuID, ecsUuID_);
      DARABONBA_PTR_FROM_JSON(HostIdList, hostIdList_);
      DARABONBA_PTR_FROM_JSON(InstallState, installState_);
      DARABONBA_PTR_FROM_JSON(InstanceName, instanceName_);
      DARABONBA_PTR_FROM_JSON(InternetIp, internetIp_);
      DARABONBA_PTR_FROM_JSON(IntranetIp, intranetIp_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(SaeAppId, saeAppId_);
      DARABONBA_PTR_FROM_JSON(VendorName, vendorName_);
    };
    DescribeSasAttachRecordsRequest() = default ;
    DescribeSasAttachRecordsRequest(const DescribeSasAttachRecordsRequest &) = default ;
    DescribeSasAttachRecordsRequest(DescribeSasAttachRecordsRequest &&) = default ;
    DescribeSasAttachRecordsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSasAttachRecordsRequest() = default ;
    DescribeSasAttachRecordsRequest& operator=(const DescribeSasAttachRecordsRequest &) = default ;
    DescribeSasAttachRecordsRequest& operator=(DescribeSasAttachRecordsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->applicationId_ == nullptr
        && this->attachRegionId_ == nullptr && this->attachState_ == nullptr && this->attachSwitch_ == nullptr && this->ecsUuID_ == nullptr && this->hostIdList_ == nullptr
        && this->installState_ == nullptr && this->instanceName_ == nullptr && this->internetIp_ == nullptr && this->intranetIp_ == nullptr && this->lang_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->saeAppId_ == nullptr && this->vendorName_ == nullptr; };
    // applicationId Field Functions 
    bool hasApplicationId() const { return this->applicationId_ != nullptr;};
    void deleteApplicationId() { this->applicationId_ = nullptr;};
    inline string getApplicationId() const { DARABONBA_PTR_GET_DEFAULT(applicationId_, "") };
    inline DescribeSasAttachRecordsRequest& setApplicationId(string applicationId) { DARABONBA_PTR_SET_VALUE(applicationId_, applicationId) };


    // attachRegionId Field Functions 
    bool hasAttachRegionId() const { return this->attachRegionId_ != nullptr;};
    void deleteAttachRegionId() { this->attachRegionId_ = nullptr;};
    inline string getAttachRegionId() const { DARABONBA_PTR_GET_DEFAULT(attachRegionId_, "") };
    inline DescribeSasAttachRecordsRequest& setAttachRegionId(string attachRegionId) { DARABONBA_PTR_SET_VALUE(attachRegionId_, attachRegionId) };


    // attachState Field Functions 
    bool hasAttachState() const { return this->attachState_ != nullptr;};
    void deleteAttachState() { this->attachState_ = nullptr;};
    inline int64_t getAttachState() const { DARABONBA_PTR_GET_DEFAULT(attachState_, 0L) };
    inline DescribeSasAttachRecordsRequest& setAttachState(int64_t attachState) { DARABONBA_PTR_SET_VALUE(attachState_, attachState) };


    // attachSwitch Field Functions 
    bool hasAttachSwitch() const { return this->attachSwitch_ != nullptr;};
    void deleteAttachSwitch() { this->attachSwitch_ = nullptr;};
    inline string getAttachSwitch() const { DARABONBA_PTR_GET_DEFAULT(attachSwitch_, "") };
    inline DescribeSasAttachRecordsRequest& setAttachSwitch(string attachSwitch) { DARABONBA_PTR_SET_VALUE(attachSwitch_, attachSwitch) };


    // ecsUuID Field Functions 
    bool hasEcsUuID() const { return this->ecsUuID_ != nullptr;};
    void deleteEcsUuID() { this->ecsUuID_ = nullptr;};
    inline string getEcsUuID() const { DARABONBA_PTR_GET_DEFAULT(ecsUuID_, "") };
    inline DescribeSasAttachRecordsRequest& setEcsUuID(string ecsUuID) { DARABONBA_PTR_SET_VALUE(ecsUuID_, ecsUuID) };


    // hostIdList Field Functions 
    bool hasHostIdList() const { return this->hostIdList_ != nullptr;};
    void deleteHostIdList() { this->hostIdList_ = nullptr;};
    inline const vector<string> & getHostIdList() const { DARABONBA_PTR_GET_CONST(hostIdList_, vector<string>) };
    inline vector<string> getHostIdList() { DARABONBA_PTR_GET(hostIdList_, vector<string>) };
    inline DescribeSasAttachRecordsRequest& setHostIdList(const vector<string> & hostIdList) { DARABONBA_PTR_SET_VALUE(hostIdList_, hostIdList) };
    inline DescribeSasAttachRecordsRequest& setHostIdList(vector<string> && hostIdList) { DARABONBA_PTR_SET_RVALUE(hostIdList_, hostIdList) };


    // installState Field Functions 
    bool hasInstallState() const { return this->installState_ != nullptr;};
    void deleteInstallState() { this->installState_ = nullptr;};
    inline string getInstallState() const { DARABONBA_PTR_GET_DEFAULT(installState_, "") };
    inline DescribeSasAttachRecordsRequest& setInstallState(string installState) { DARABONBA_PTR_SET_VALUE(installState_, installState) };


    // instanceName Field Functions 
    bool hasInstanceName() const { return this->instanceName_ != nullptr;};
    void deleteInstanceName() { this->instanceName_ = nullptr;};
    inline string getInstanceName() const { DARABONBA_PTR_GET_DEFAULT(instanceName_, "") };
    inline DescribeSasAttachRecordsRequest& setInstanceName(string instanceName) { DARABONBA_PTR_SET_VALUE(instanceName_, instanceName) };


    // internetIp Field Functions 
    bool hasInternetIp() const { return this->internetIp_ != nullptr;};
    void deleteInternetIp() { this->internetIp_ = nullptr;};
    inline string getInternetIp() const { DARABONBA_PTR_GET_DEFAULT(internetIp_, "") };
    inline DescribeSasAttachRecordsRequest& setInternetIp(string internetIp) { DARABONBA_PTR_SET_VALUE(internetIp_, internetIp) };


    // intranetIp Field Functions 
    bool hasIntranetIp() const { return this->intranetIp_ != nullptr;};
    void deleteIntranetIp() { this->intranetIp_ = nullptr;};
    inline string getIntranetIp() const { DARABONBA_PTR_GET_DEFAULT(intranetIp_, "") };
    inline DescribeSasAttachRecordsRequest& setIntranetIp(string intranetIp) { DARABONBA_PTR_SET_VALUE(intranetIp_, intranetIp) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline DescribeSasAttachRecordsRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int64_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0L) };
    inline DescribeSasAttachRecordsRequest& setPageNumber(int64_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
    inline DescribeSasAttachRecordsRequest& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // saeAppId Field Functions 
    bool hasSaeAppId() const { return this->saeAppId_ != nullptr;};
    void deleteSaeAppId() { this->saeAppId_ = nullptr;};
    inline string getSaeAppId() const { DARABONBA_PTR_GET_DEFAULT(saeAppId_, "") };
    inline DescribeSasAttachRecordsRequest& setSaeAppId(string saeAppId) { DARABONBA_PTR_SET_VALUE(saeAppId_, saeAppId) };


    // vendorName Field Functions 
    bool hasVendorName() const { return this->vendorName_ != nullptr;};
    void deleteVendorName() { this->vendorName_ = nullptr;};
    inline string getVendorName() const { DARABONBA_PTR_GET_DEFAULT(vendorName_, "") };
    inline DescribeSasAttachRecordsRequest& setVendorName(string vendorName) { DARABONBA_PTR_SET_VALUE(vendorName_, vendorName) };


  protected:
    // The application ID.
    // 
    // This parameter is required.
    shared_ptr<string> applicationId_ {};
    // The region ID of the accessed asset.
    shared_ptr<string> attachRegionId_ {};
    // The accessed state of the RASP probe. Valid values:
    // - 0: All accessed.
    // - 1: Partially accessed.
    // - 2: Access failed.
    // - 3: Accessing.
    // - 4: Not accessed.
    shared_ptr<int64_t> attachState_ {};
    // The RASP probe access switch. Valid values:
    // - ON: Enabled.
    // - OFF: Disabled.
    shared_ptr<string> attachSwitch_ {};
    // The UUID of the ECS asset in Security Center. If both EcsUuID and HostIdList are specified, only records that meet both conditions are returned.
    shared_ptr<string> ecsUuID_ {};
    // The host ID list. If both EcsUuID and HostIdList are specified, only records that meet both conditions are returned.
    shared_ptr<vector<string>> hostIdList_ {};
    // The RASP probe installation status. The value is a numeric string and has the same meaning as the response parameter InstallState. Valid values:
    // - 0: Installation succeeded.
    // - 1: Installing.
    // - 2: Installation failed.
    // - 3: Installation timed out.
    // - 4: Uninstallation succeeded.
    // - 5: Uninstalling.
    // - 6: Uninstallation failed.
    // - 7: Uninstallation timed out.
    // 
    // The list and count of host access records are filtered by this parameter. The list of SAE access records is not filtered by this parameter. If SaeAppId is specified, the SAE count is filtered by this parameter. If SaeAppId is not specified, neither the merged SAE list nor the count is filtered by this parameter.
    shared_ptr<string> installState_ {};
    // The instance name.
    shared_ptr<string> instanceName_ {};
    // The public IP address.
    shared_ptr<string> internetIp_ {};
    // The private IP address.
    shared_ptr<string> intranetIp_ {};
    // The compatibility parameter. This parameter does not affect the response.
    shared_ptr<string> lang_ {};
    // The page number. Pages start from 1.
    // 
    // This parameter is required.
    shared_ptr<int64_t> pageNumber_ {};
    // The number of entries to return on each page. Valid values: 1 to 100.
    // 
    // This parameter is required.
    shared_ptr<int64_t> pageSize_ {};
    // The application ID of Serverless App Engine (SAE) under the current account. The application is not required to belong to the application group specified by ApplicationId.
    shared_ptr<string> saeAppId_ {};
    // The name of the vendor to which the asset belongs.
    shared_ptr<string> vendorName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace SasRasp20240727
#endif
