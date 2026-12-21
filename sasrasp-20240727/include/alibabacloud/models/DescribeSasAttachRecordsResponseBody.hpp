// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESASATTACHRECORDSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESASATTACHRECORDSRESPONSEBODY_HPP_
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
  class DescribeSasAttachRecordsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSasAttachRecordsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessList, accessList_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSasAttachRecordsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessList, accessList_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribeSasAttachRecordsResponseBody() = default ;
    DescribeSasAttachRecordsResponseBody(const DescribeSasAttachRecordsResponseBody &) = default ;
    DescribeSasAttachRecordsResponseBody(DescribeSasAttachRecordsResponseBody &&) = default ;
    DescribeSasAttachRecordsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSasAttachRecordsResponseBody() = default ;
    DescribeSasAttachRecordsResponseBody& operator=(const DescribeSasAttachRecordsResponseBody &) = default ;
    DescribeSasAttachRecordsResponseBody& operator=(DescribeSasAttachRecordsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class AccessList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AccessList& obj) { 
        DARABONBA_PTR_TO_JSON(AllAttachNum, allAttachNum_);
        DARABONBA_PTR_TO_JSON(AssetType, assetType_);
        DARABONBA_PTR_TO_JSON(AttachRegionId, attachRegionId_);
        DARABONBA_PTR_TO_JSON(AttachState, attachState_);
        DARABONBA_PTR_TO_JSON(AttachSwitch, attachSwitch_);
        DARABONBA_PTR_TO_JSON(InstallMsg, installMsg_);
        DARABONBA_PTR_TO_JSON(InstallState, installState_);
        DARABONBA_PTR_TO_JSON(InstanceName, instanceName_);
        DARABONBA_PTR_TO_JSON(InternetIp, internetIp_);
        DARABONBA_PTR_TO_JSON(IntranetIp, intranetIp_);
        DARABONBA_PTR_TO_JSON(SuccessAttachNum, successAttachNum_);
        DARABONBA_PTR_TO_JSON(TargetId, targetId_);
        DARABONBA_PTR_TO_JSON(VendorName, vendorName_);
      };
      friend void from_json(const Darabonba::Json& j, AccessList& obj) { 
        DARABONBA_PTR_FROM_JSON(AllAttachNum, allAttachNum_);
        DARABONBA_PTR_FROM_JSON(AssetType, assetType_);
        DARABONBA_PTR_FROM_JSON(AttachRegionId, attachRegionId_);
        DARABONBA_PTR_FROM_JSON(AttachState, attachState_);
        DARABONBA_PTR_FROM_JSON(AttachSwitch, attachSwitch_);
        DARABONBA_PTR_FROM_JSON(InstallMsg, installMsg_);
        DARABONBA_PTR_FROM_JSON(InstallState, installState_);
        DARABONBA_PTR_FROM_JSON(InstanceName, instanceName_);
        DARABONBA_PTR_FROM_JSON(InternetIp, internetIp_);
        DARABONBA_PTR_FROM_JSON(IntranetIp, intranetIp_);
        DARABONBA_PTR_FROM_JSON(SuccessAttachNum, successAttachNum_);
        DARABONBA_PTR_FROM_JSON(TargetId, targetId_);
        DARABONBA_PTR_FROM_JSON(VendorName, vendorName_);
      };
      AccessList() = default ;
      AccessList(const AccessList &) = default ;
      AccessList(AccessList &&) = default ;
      AccessList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AccessList() = default ;
      AccessList& operator=(const AccessList &) = default ;
      AccessList& operator=(AccessList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->allAttachNum_ == nullptr
        && this->assetType_ == nullptr && this->attachRegionId_ == nullptr && this->attachState_ == nullptr && this->attachSwitch_ == nullptr && this->installMsg_ == nullptr
        && this->installState_ == nullptr && this->instanceName_ == nullptr && this->internetIp_ == nullptr && this->intranetIp_ == nullptr && this->successAttachNum_ == nullptr
        && this->targetId_ == nullptr && this->vendorName_ == nullptr; };
      // allAttachNum Field Functions 
      bool hasAllAttachNum() const { return this->allAttachNum_ != nullptr;};
      void deleteAllAttachNum() { this->allAttachNum_ = nullptr;};
      inline int64_t getAllAttachNum() const { DARABONBA_PTR_GET_DEFAULT(allAttachNum_, 0L) };
      inline AccessList& setAllAttachNum(int64_t allAttachNum) { DARABONBA_PTR_SET_VALUE(allAttachNum_, allAttachNum) };


      // assetType Field Functions 
      bool hasAssetType() const { return this->assetType_ != nullptr;};
      void deleteAssetType() { this->assetType_ = nullptr;};
      inline string getAssetType() const { DARABONBA_PTR_GET_DEFAULT(assetType_, "") };
      inline AccessList& setAssetType(string assetType) { DARABONBA_PTR_SET_VALUE(assetType_, assetType) };


      // attachRegionId Field Functions 
      bool hasAttachRegionId() const { return this->attachRegionId_ != nullptr;};
      void deleteAttachRegionId() { this->attachRegionId_ = nullptr;};
      inline string getAttachRegionId() const { DARABONBA_PTR_GET_DEFAULT(attachRegionId_, "") };
      inline AccessList& setAttachRegionId(string attachRegionId) { DARABONBA_PTR_SET_VALUE(attachRegionId_, attachRegionId) };


      // attachState Field Functions 
      bool hasAttachState() const { return this->attachState_ != nullptr;};
      void deleteAttachState() { this->attachState_ = nullptr;};
      inline int64_t getAttachState() const { DARABONBA_PTR_GET_DEFAULT(attachState_, 0L) };
      inline AccessList& setAttachState(int64_t attachState) { DARABONBA_PTR_SET_VALUE(attachState_, attachState) };


      // attachSwitch Field Functions 
      bool hasAttachSwitch() const { return this->attachSwitch_ != nullptr;};
      void deleteAttachSwitch() { this->attachSwitch_ = nullptr;};
      inline string getAttachSwitch() const { DARABONBA_PTR_GET_DEFAULT(attachSwitch_, "") };
      inline AccessList& setAttachSwitch(string attachSwitch) { DARABONBA_PTR_SET_VALUE(attachSwitch_, attachSwitch) };


      // installMsg Field Functions 
      bool hasInstallMsg() const { return this->installMsg_ != nullptr;};
      void deleteInstallMsg() { this->installMsg_ = nullptr;};
      inline string getInstallMsg() const { DARABONBA_PTR_GET_DEFAULT(installMsg_, "") };
      inline AccessList& setInstallMsg(string installMsg) { DARABONBA_PTR_SET_VALUE(installMsg_, installMsg) };


      // installState Field Functions 
      bool hasInstallState() const { return this->installState_ != nullptr;};
      void deleteInstallState() { this->installState_ = nullptr;};
      inline int64_t getInstallState() const { DARABONBA_PTR_GET_DEFAULT(installState_, 0L) };
      inline AccessList& setInstallState(int64_t installState) { DARABONBA_PTR_SET_VALUE(installState_, installState) };


      // instanceName Field Functions 
      bool hasInstanceName() const { return this->instanceName_ != nullptr;};
      void deleteInstanceName() { this->instanceName_ = nullptr;};
      inline string getInstanceName() const { DARABONBA_PTR_GET_DEFAULT(instanceName_, "") };
      inline AccessList& setInstanceName(string instanceName) { DARABONBA_PTR_SET_VALUE(instanceName_, instanceName) };


      // internetIp Field Functions 
      bool hasInternetIp() const { return this->internetIp_ != nullptr;};
      void deleteInternetIp() { this->internetIp_ = nullptr;};
      inline string getInternetIp() const { DARABONBA_PTR_GET_DEFAULT(internetIp_, "") };
      inline AccessList& setInternetIp(string internetIp) { DARABONBA_PTR_SET_VALUE(internetIp_, internetIp) };


      // intranetIp Field Functions 
      bool hasIntranetIp() const { return this->intranetIp_ != nullptr;};
      void deleteIntranetIp() { this->intranetIp_ = nullptr;};
      inline string getIntranetIp() const { DARABONBA_PTR_GET_DEFAULT(intranetIp_, "") };
      inline AccessList& setIntranetIp(string intranetIp) { DARABONBA_PTR_SET_VALUE(intranetIp_, intranetIp) };


      // successAttachNum Field Functions 
      bool hasSuccessAttachNum() const { return this->successAttachNum_ != nullptr;};
      void deleteSuccessAttachNum() { this->successAttachNum_ = nullptr;};
      inline int64_t getSuccessAttachNum() const { DARABONBA_PTR_GET_DEFAULT(successAttachNum_, 0L) };
      inline AccessList& setSuccessAttachNum(int64_t successAttachNum) { DARABONBA_PTR_SET_VALUE(successAttachNum_, successAttachNum) };


      // targetId Field Functions 
      bool hasTargetId() const { return this->targetId_ != nullptr;};
      void deleteTargetId() { this->targetId_ = nullptr;};
      inline string getTargetId() const { DARABONBA_PTR_GET_DEFAULT(targetId_, "") };
      inline AccessList& setTargetId(string targetId) { DARABONBA_PTR_SET_VALUE(targetId_, targetId) };


      // vendorName Field Functions 
      bool hasVendorName() const { return this->vendorName_ != nullptr;};
      void deleteVendorName() { this->vendorName_ = nullptr;};
      inline string getVendorName() const { DARABONBA_PTR_GET_DEFAULT(vendorName_, "") };
      inline AccessList& setVendorName(string vendorName) { DARABONBA_PTR_SET_VALUE(vendorName_, vendorName) };


    protected:
      // The total number of accessed assets.
      shared_ptr<int64_t> allAttachNum_ {};
      // The type of the accessed asset. Valid values:
      // - host: Host.
      // - sae: SAE application.
      shared_ptr<string> assetType_ {};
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
      // The RASP probe installation message.
      shared_ptr<string> installMsg_ {};
      // The RASP probe installation status. Valid values:
      // - 0: Installation succeeded.
      // - 1: Installing.
      // - 2: Installation failed.
      // - 3: Installation timed out.
      // - 4: Uninstallation succeeded.
      // - 5: Uninstalling.
      // - 6: Uninstallation failed.
      // - 7: Uninstallation timed out.
      shared_ptr<int64_t> installState_ {};
      // The instance name.
      shared_ptr<string> instanceName_ {};
      // The public IP address.
      shared_ptr<string> internetIp_ {};
      // The private IP address.
      shared_ptr<string> intranetIp_ {};
      // The number of successfully accessed assets.
      shared_ptr<int64_t> successAttachNum_ {};
      // The target ID.
      shared_ptr<string> targetId_ {};
      // The name of the vendor to which the asset belongs.
      shared_ptr<string> vendorName_ {};
    };

    virtual bool empty() const override { return this->accessList_ == nullptr
        && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // accessList Field Functions 
    bool hasAccessList() const { return this->accessList_ != nullptr;};
    void deleteAccessList() { this->accessList_ = nullptr;};
    inline const vector<DescribeSasAttachRecordsResponseBody::AccessList> & getAccessList() const { DARABONBA_PTR_GET_CONST(accessList_, vector<DescribeSasAttachRecordsResponseBody::AccessList>) };
    inline vector<DescribeSasAttachRecordsResponseBody::AccessList> getAccessList() { DARABONBA_PTR_GET(accessList_, vector<DescribeSasAttachRecordsResponseBody::AccessList>) };
    inline DescribeSasAttachRecordsResponseBody& setAccessList(const vector<DescribeSasAttachRecordsResponseBody::AccessList> & accessList) { DARABONBA_PTR_SET_VALUE(accessList_, accessList) };
    inline DescribeSasAttachRecordsResponseBody& setAccessList(vector<DescribeSasAttachRecordsResponseBody::AccessList> && accessList) { DARABONBA_PTR_SET_RVALUE(accessList_, accessList) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeSasAttachRecordsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline DescribeSasAttachRecordsResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The list of RASP probe access records, which can include host or SAE application access records.
    shared_ptr<vector<DescribeSasAttachRecordsResponseBody::AccessList>> accessList_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of access records. When SAE records are involved, the filtering and merging rules for the list and count are not completely consistent. This value is not guaranteed to be equal to the total number of records counted according to the list rules.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace SasRasp20240727
#endif
