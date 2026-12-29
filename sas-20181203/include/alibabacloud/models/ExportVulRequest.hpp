// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EXPORTVULREQUEST_HPP_
#define ALIBABACLOUD_MODELS_EXPORTVULREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ExportVulRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ExportVulRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AliasName, aliasName_);
      DARABONBA_PTR_TO_JSON(AssetType, assetType_);
      DARABONBA_PTR_TO_JSON(AttachTypes, attachTypes_);
      DARABONBA_PTR_TO_JSON(ContainerName, containerName_);
      DARABONBA_PTR_TO_JSON(CreateTsEnd, createTsEnd_);
      DARABONBA_PTR_TO_JSON(CreateTsStart, createTsStart_);
      DARABONBA_PTR_TO_JSON(CveId, cveId_);
      DARABONBA_PTR_TO_JSON(Dealed, dealed_);
      DARABONBA_PTR_TO_JSON(GroupId, groupId_);
      DARABONBA_PTR_TO_JSON(ImageName, imageName_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(Necessity, necessity_);
      DARABONBA_PTR_TO_JSON(Path, path_);
      DARABONBA_PTR_TO_JSON(RaspDefend, raspDefend_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(SearchTags, searchTags_);
      DARABONBA_PTR_TO_JSON(Type, type_);
      DARABONBA_PTR_TO_JSON(Uuids, uuids_);
      DARABONBA_PTR_TO_JSON(VpcInstanceIds, vpcInstanceIds_);
      DARABONBA_PTR_TO_JSON(VulEntityList, vulEntityList_);
    };
    friend void from_json(const Darabonba::Json& j, ExportVulRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AliasName, aliasName_);
      DARABONBA_PTR_FROM_JSON(AssetType, assetType_);
      DARABONBA_PTR_FROM_JSON(AttachTypes, attachTypes_);
      DARABONBA_PTR_FROM_JSON(ContainerName, containerName_);
      DARABONBA_PTR_FROM_JSON(CreateTsEnd, createTsEnd_);
      DARABONBA_PTR_FROM_JSON(CreateTsStart, createTsStart_);
      DARABONBA_PTR_FROM_JSON(CveId, cveId_);
      DARABONBA_PTR_FROM_JSON(Dealed, dealed_);
      DARABONBA_PTR_FROM_JSON(GroupId, groupId_);
      DARABONBA_PTR_FROM_JSON(ImageName, imageName_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(Necessity, necessity_);
      DARABONBA_PTR_FROM_JSON(Path, path_);
      DARABONBA_PTR_FROM_JSON(RaspDefend, raspDefend_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(SearchTags, searchTags_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
      DARABONBA_PTR_FROM_JSON(Uuids, uuids_);
      DARABONBA_PTR_FROM_JSON(VpcInstanceIds, vpcInstanceIds_);
      DARABONBA_PTR_FROM_JSON(VulEntityList, vulEntityList_);
    };
    ExportVulRequest() = default ;
    ExportVulRequest(const ExportVulRequest &) = default ;
    ExportVulRequest(ExportVulRequest &&) = default ;
    ExportVulRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ExportVulRequest() = default ;
    ExportVulRequest& operator=(const ExportVulRequest &) = default ;
    ExportVulRequest& operator=(ExportVulRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class VulEntityList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const VulEntityList& obj) { 
        DARABONBA_PTR_TO_JSON(EntityName, entityName_);
        DARABONBA_PTR_TO_JSON(EntityVersion, entityVersion_);
      };
      friend void from_json(const Darabonba::Json& j, VulEntityList& obj) { 
        DARABONBA_PTR_FROM_JSON(EntityName, entityName_);
        DARABONBA_PTR_FROM_JSON(EntityVersion, entityVersion_);
      };
      VulEntityList() = default ;
      VulEntityList(const VulEntityList &) = default ;
      VulEntityList(VulEntityList &&) = default ;
      VulEntityList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~VulEntityList() = default ;
      VulEntityList& operator=(const VulEntityList &) = default ;
      VulEntityList& operator=(VulEntityList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->entityName_ == nullptr
        && this->entityVersion_ == nullptr; };
      // entityName Field Functions 
      bool hasEntityName() const { return this->entityName_ != nullptr;};
      void deleteEntityName() { this->entityName_ = nullptr;};
      inline string getEntityName() const { DARABONBA_PTR_GET_DEFAULT(entityName_, "") };
      inline VulEntityList& setEntityName(string entityName) { DARABONBA_PTR_SET_VALUE(entityName_, entityName) };


      // entityVersion Field Functions 
      bool hasEntityVersion() const { return this->entityVersion_ != nullptr;};
      void deleteEntityVersion() { this->entityVersion_ = nullptr;};
      inline string getEntityVersion() const { DARABONBA_PTR_GET_DEFAULT(entityVersion_, "") };
      inline VulEntityList& setEntityVersion(string entityVersion) { DARABONBA_PTR_SET_VALUE(entityVersion_, entityVersion) };


    protected:
      // The component name.
      shared_ptr<string> entityName_ {};
      // The component version.
      shared_ptr<string> entityVersion_ {};
    };

    virtual bool empty() const override { return this->aliasName_ == nullptr
        && this->assetType_ == nullptr && this->attachTypes_ == nullptr && this->containerName_ == nullptr && this->createTsEnd_ == nullptr && this->createTsStart_ == nullptr
        && this->cveId_ == nullptr && this->dealed_ == nullptr && this->groupId_ == nullptr && this->imageName_ == nullptr && this->lang_ == nullptr
        && this->necessity_ == nullptr && this->path_ == nullptr && this->raspDefend_ == nullptr && this->resourceDirectoryAccountId_ == nullptr && this->searchTags_ == nullptr
        && this->type_ == nullptr && this->uuids_ == nullptr && this->vpcInstanceIds_ == nullptr && this->vulEntityList_ == nullptr; };
    // aliasName Field Functions 
    bool hasAliasName() const { return this->aliasName_ != nullptr;};
    void deleteAliasName() { this->aliasName_ = nullptr;};
    inline string getAliasName() const { DARABONBA_PTR_GET_DEFAULT(aliasName_, "") };
    inline ExportVulRequest& setAliasName(string aliasName) { DARABONBA_PTR_SET_VALUE(aliasName_, aliasName) };


    // assetType Field Functions 
    bool hasAssetType() const { return this->assetType_ != nullptr;};
    void deleteAssetType() { this->assetType_ = nullptr;};
    inline string getAssetType() const { DARABONBA_PTR_GET_DEFAULT(assetType_, "") };
    inline ExportVulRequest& setAssetType(string assetType) { DARABONBA_PTR_SET_VALUE(assetType_, assetType) };


    // attachTypes Field Functions 
    bool hasAttachTypes() const { return this->attachTypes_ != nullptr;};
    void deleteAttachTypes() { this->attachTypes_ = nullptr;};
    inline string getAttachTypes() const { DARABONBA_PTR_GET_DEFAULT(attachTypes_, "") };
    inline ExportVulRequest& setAttachTypes(string attachTypes) { DARABONBA_PTR_SET_VALUE(attachTypes_, attachTypes) };


    // containerName Field Functions 
    bool hasContainerName() const { return this->containerName_ != nullptr;};
    void deleteContainerName() { this->containerName_ = nullptr;};
    inline string getContainerName() const { DARABONBA_PTR_GET_DEFAULT(containerName_, "") };
    inline ExportVulRequest& setContainerName(string containerName) { DARABONBA_PTR_SET_VALUE(containerName_, containerName) };


    // createTsEnd Field Functions 
    bool hasCreateTsEnd() const { return this->createTsEnd_ != nullptr;};
    void deleteCreateTsEnd() { this->createTsEnd_ = nullptr;};
    inline int64_t getCreateTsEnd() const { DARABONBA_PTR_GET_DEFAULT(createTsEnd_, 0L) };
    inline ExportVulRequest& setCreateTsEnd(int64_t createTsEnd) { DARABONBA_PTR_SET_VALUE(createTsEnd_, createTsEnd) };


    // createTsStart Field Functions 
    bool hasCreateTsStart() const { return this->createTsStart_ != nullptr;};
    void deleteCreateTsStart() { this->createTsStart_ = nullptr;};
    inline int64_t getCreateTsStart() const { DARABONBA_PTR_GET_DEFAULT(createTsStart_, 0L) };
    inline ExportVulRequest& setCreateTsStart(int64_t createTsStart) { DARABONBA_PTR_SET_VALUE(createTsStart_, createTsStart) };


    // cveId Field Functions 
    bool hasCveId() const { return this->cveId_ != nullptr;};
    void deleteCveId() { this->cveId_ = nullptr;};
    inline string getCveId() const { DARABONBA_PTR_GET_DEFAULT(cveId_, "") };
    inline ExportVulRequest& setCveId(string cveId) { DARABONBA_PTR_SET_VALUE(cveId_, cveId) };


    // dealed Field Functions 
    bool hasDealed() const { return this->dealed_ != nullptr;};
    void deleteDealed() { this->dealed_ = nullptr;};
    inline string getDealed() const { DARABONBA_PTR_GET_DEFAULT(dealed_, "") };
    inline ExportVulRequest& setDealed(string dealed) { DARABONBA_PTR_SET_VALUE(dealed_, dealed) };


    // groupId Field Functions 
    bool hasGroupId() const { return this->groupId_ != nullptr;};
    void deleteGroupId() { this->groupId_ = nullptr;};
    inline string getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, "") };
    inline ExportVulRequest& setGroupId(string groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


    // imageName Field Functions 
    bool hasImageName() const { return this->imageName_ != nullptr;};
    void deleteImageName() { this->imageName_ = nullptr;};
    inline string getImageName() const { DARABONBA_PTR_GET_DEFAULT(imageName_, "") };
    inline ExportVulRequest& setImageName(string imageName) { DARABONBA_PTR_SET_VALUE(imageName_, imageName) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline ExportVulRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // necessity Field Functions 
    bool hasNecessity() const { return this->necessity_ != nullptr;};
    void deleteNecessity() { this->necessity_ = nullptr;};
    inline string getNecessity() const { DARABONBA_PTR_GET_DEFAULT(necessity_, "") };
    inline ExportVulRequest& setNecessity(string necessity) { DARABONBA_PTR_SET_VALUE(necessity_, necessity) };


    // path Field Functions 
    bool hasPath() const { return this->path_ != nullptr;};
    void deletePath() { this->path_ = nullptr;};
    inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
    inline ExportVulRequest& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


    // raspDefend Field Functions 
    bool hasRaspDefend() const { return this->raspDefend_ != nullptr;};
    void deleteRaspDefend() { this->raspDefend_ = nullptr;};
    inline int32_t getRaspDefend() const { DARABONBA_PTR_GET_DEFAULT(raspDefend_, 0) };
    inline ExportVulRequest& setRaspDefend(int32_t raspDefend) { DARABONBA_PTR_SET_VALUE(raspDefend_, raspDefend) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline ExportVulRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // searchTags Field Functions 
    bool hasSearchTags() const { return this->searchTags_ != nullptr;};
    void deleteSearchTags() { this->searchTags_ = nullptr;};
    inline string getSearchTags() const { DARABONBA_PTR_GET_DEFAULT(searchTags_, "") };
    inline ExportVulRequest& setSearchTags(string searchTags) { DARABONBA_PTR_SET_VALUE(searchTags_, searchTags) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline ExportVulRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    // uuids Field Functions 
    bool hasUuids() const { return this->uuids_ != nullptr;};
    void deleteUuids() { this->uuids_ = nullptr;};
    inline string getUuids() const { DARABONBA_PTR_GET_DEFAULT(uuids_, "") };
    inline ExportVulRequest& setUuids(string uuids) { DARABONBA_PTR_SET_VALUE(uuids_, uuids) };


    // vpcInstanceIds Field Functions 
    bool hasVpcInstanceIds() const { return this->vpcInstanceIds_ != nullptr;};
    void deleteVpcInstanceIds() { this->vpcInstanceIds_ = nullptr;};
    inline string getVpcInstanceIds() const { DARABONBA_PTR_GET_DEFAULT(vpcInstanceIds_, "") };
    inline ExportVulRequest& setVpcInstanceIds(string vpcInstanceIds) { DARABONBA_PTR_SET_VALUE(vpcInstanceIds_, vpcInstanceIds) };


    // vulEntityList Field Functions 
    bool hasVulEntityList() const { return this->vulEntityList_ != nullptr;};
    void deleteVulEntityList() { this->vulEntityList_ = nullptr;};
    inline const vector<ExportVulRequest::VulEntityList> & getVulEntityList() const { DARABONBA_PTR_GET_CONST(vulEntityList_, vector<ExportVulRequest::VulEntityList>) };
    inline vector<ExportVulRequest::VulEntityList> getVulEntityList() { DARABONBA_PTR_GET(vulEntityList_, vector<ExportVulRequest::VulEntityList>) };
    inline ExportVulRequest& setVulEntityList(const vector<ExportVulRequest::VulEntityList> & vulEntityList) { DARABONBA_PTR_SET_VALUE(vulEntityList_, vulEntityList) };
    inline ExportVulRequest& setVulEntityList(vector<ExportVulRequest::VulEntityList> && vulEntityList) { DARABONBA_PTR_SET_RVALUE(vulEntityList_, vulEntityList) };


  protected:
    // The name of the vulnerability.
    shared_ptr<string> aliasName_ {};
    // The asset type of the vulnerability. Separate multiple types with commas (,). Valid values:
    // - **ECS**: Server asset
    // - **CONTAINER**: Container asset
    shared_ptr<string> assetType_ {};
    // The additional vulnerability type used when you query application vulnerabilities. You must set this parameter when you query application vulnerabilities (that is, Type is set to **app**). Set this parameter to **sca**.
    // 
    // > If this parameter is set to **sca**, you can query application vulnerabilities (**app** type) and software composition analysis (**sca** type) vulnerabilities. If this parameter is not set, only application vulnerabilities are queried.
    shared_ptr<string> attachTypes_ {};
    // The name of the container affected by the vulnerabilities to be queried.
    shared_ptr<string> containerName_ {};
    // The end time of the first scan.
    // > The value is a timestamp in milliseconds.
    shared_ptr<int64_t> createTsEnd_ {};
    // The start time of the first scan.
    // > The value is a timestamp in milliseconds.
    shared_ptr<int64_t> createTsStart_ {};
    // The CVE ID.
    shared_ptr<string> cveId_ {};
    // Specifies whether the vulnerabilities to be queried are fixed. Valid values:
    // 
    // - **y**: Fixed.
    // - **n**: Unfixed.
    shared_ptr<string> dealed_ {};
    // The ID of the asset group to which the servers with the vulnerabilities to be queried belong.
    // > You can call the [DescribeAllGroups](~~DescribeAllGroups~~) operation to obtain the value of this parameter.
    shared_ptr<string> groupId_ {};
    // The name of the image affected by the vulnerabilities to be queried.
    shared_ptr<string> imageName_ {};
    // The language of the request and response. Default value: **zh**. Valid values:
    // 
    // - zh: Chinese
    // - en: English
    shared_ptr<string> lang_ {};
    // The priorities of the vulnerabilities to be queried. Separate multiple priorities with commas (,). Valid values:
    // 
    // - **asap**: High
    // - **later**: Medium
    // - **nntf**: Low
    shared_ptr<string> necessity_ {};
    // The path of the process affected by the vulnerabilities to be queried.
    shared_ptr<string> path_ {};
    // Specifies whether Runtime Application Self-Protection (RASP) supports real-time protection against the vulnerability. Valid values:
    // 
    // - **0**: Not supported.
    // - **1**: Supported.
    shared_ptr<int32_t> raspDefend_ {};
    // The ID of the member account (Alibaba Cloud account) in the resource directory.
    // > You can call the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain the value of this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The tags used for filtering. Valid values:
    // 
    // <props="china">
    // - Restart required
    // - Remote exploitation
    // - EXP exists
    // - Exploitable
    // - Privilege escalation
    // - Code execution
    // 
    // 
    // <props="intl">
    // - **Restart required**
    // - **Remote utilization**
    // - **EXP exists**
    // - **Available**
    // - **Privilege escalation**
    // - **Code execution**
    shared_ptr<string> searchTags_ {};
    // The type of the vulnerabilities to be exported. Valid values:
    // 
    // - **cve**: Linux software vulnerability
    // - **sys**: Windows system vulnerability
    // - **cms**: Web-CMS vulnerability
    // - **app**: Application vulnerability
    // - **emg**: Emergency vulnerability
    // 
    // This parameter is required.
    shared_ptr<string> type_ {};
    // The UUIDs of the servers on which you want to query vulnerabilities. Separate multiple UUIDs with commas (,).
    shared_ptr<string> uuids_ {};
    // The IDs of the VPC-connected instances on which you want to query vulnerabilities. Separate multiple IDs with commas (,).
    // > You can call the [DescribeVpcList](~~DescribeVpcList~~) operation to obtain the value of this parameter.
    shared_ptr<string> vpcInstanceIds_ {};
    // The vulnerability component information list.
    shared_ptr<vector<ExportVulRequest::VulEntityList>> vulEntityList_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
