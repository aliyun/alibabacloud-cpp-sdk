// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEAUTOFIXVULLISTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEAUTOFIXVULLISTRESPONSEBODY_HPP_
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
  class DescribeAutoFixVulListResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeAutoFixVulListResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeAutoFixVulListResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    DescribeAutoFixVulListResponseBody() = default ;
    DescribeAutoFixVulListResponseBody(const DescribeAutoFixVulListResponseBody &) = default ;
    DescribeAutoFixVulListResponseBody(DescribeAutoFixVulListResponseBody &&) = default ;
    DescribeAutoFixVulListResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeAutoFixVulListResponseBody() = default ;
    DescribeAutoFixVulListResponseBody& operator=(const DescribeAutoFixVulListResponseBody &) = default ;
    DescribeAutoFixVulListResponseBody& operator=(DescribeAutoFixVulListResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(PageInfo, pageInfo_);
        DARABONBA_PTR_TO_JSON(VulRecords, vulRecords_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(PageInfo, pageInfo_);
        DARABONBA_PTR_FROM_JSON(VulRecords, vulRecords_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class VulRecords : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const VulRecords& obj) { 
          DARABONBA_PTR_TO_JSON(AliasName, aliasName_);
          DARABONBA_PTR_TO_JSON(AuthVersion, authVersion_);
          DARABONBA_PTR_TO_JSON(Bind, bind_);
          DARABONBA_PTR_TO_JSON(ExtendContentJson, extendContentJson_);
          DARABONBA_PTR_TO_JSON(FirstTs, firstTs_);
          DARABONBA_PTR_TO_JSON(GroupId, groupId_);
          DARABONBA_PTR_TO_JSON(Image, image_);
          DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
          DARABONBA_PTR_TO_JSON(InstanceName, instanceName_);
          DARABONBA_PTR_TO_JSON(InternetIp, internetIp_);
          DARABONBA_PTR_TO_JSON(IntranetIp, intranetIp_);
          DARABONBA_PTR_TO_JSON(K8sClusterId, k8sClusterId_);
          DARABONBA_PTR_TO_JSON(K8sNamespace, k8sNamespace_);
          DARABONBA_PTR_TO_JSON(K8sNodeId, k8sNodeId_);
          DARABONBA_PTR_TO_JSON(K8sNodeName, k8sNodeName_);
          DARABONBA_PTR_TO_JSON(K8sPodName, k8sPodName_);
          DARABONBA_PTR_TO_JSON(LastTs, lastTs_);
          DARABONBA_PTR_TO_JSON(ModifyTs, modifyTs_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(Namespace, namespace_);
          DARABONBA_PTR_TO_JSON(Necessity, necessity_);
          DARABONBA_PTR_TO_JSON(Online, online_);
          DARABONBA_PTR_TO_JSON(OsName, osName_);
          DARABONBA_PTR_TO_JSON(OsVersion, osVersion_);
          DARABONBA_PTR_TO_JSON(PrimaryId, primaryId_);
          DARABONBA_PTR_TO_JSON(Progress, progress_);
          DARABONBA_PTR_TO_JSON(RaspDefend, raspDefend_);
          DARABONBA_PTR_TO_JSON(RaspStatus, raspStatus_);
          DARABONBA_PTR_TO_JSON(RealRisk, realRisk_);
          DARABONBA_PTR_TO_JSON(RegionId, regionId_);
          DARABONBA_PTR_TO_JSON(Related, related_);
          DARABONBA_PTR_TO_JSON(RepairTs, repairTs_);
          DARABONBA_PTR_TO_JSON(ResultCode, resultCode_);
          DARABONBA_PTR_TO_JSON(ResultMessage, resultMessage_);
          DARABONBA_PTR_TO_JSON(RuleTag, ruleTag_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(Tag, tag_);
          DARABONBA_PTR_TO_JSON(Type, type_);
          DARABONBA_PTR_TO_JSON(Uuid, uuid_);
        };
        friend void from_json(const Darabonba::Json& j, VulRecords& obj) { 
          DARABONBA_PTR_FROM_JSON(AliasName, aliasName_);
          DARABONBA_PTR_FROM_JSON(AuthVersion, authVersion_);
          DARABONBA_PTR_FROM_JSON(Bind, bind_);
          DARABONBA_PTR_FROM_JSON(ExtendContentJson, extendContentJson_);
          DARABONBA_PTR_FROM_JSON(FirstTs, firstTs_);
          DARABONBA_PTR_FROM_JSON(GroupId, groupId_);
          DARABONBA_PTR_FROM_JSON(Image, image_);
          DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
          DARABONBA_PTR_FROM_JSON(InstanceName, instanceName_);
          DARABONBA_PTR_FROM_JSON(InternetIp, internetIp_);
          DARABONBA_PTR_FROM_JSON(IntranetIp, intranetIp_);
          DARABONBA_PTR_FROM_JSON(K8sClusterId, k8sClusterId_);
          DARABONBA_PTR_FROM_JSON(K8sNamespace, k8sNamespace_);
          DARABONBA_PTR_FROM_JSON(K8sNodeId, k8sNodeId_);
          DARABONBA_PTR_FROM_JSON(K8sNodeName, k8sNodeName_);
          DARABONBA_PTR_FROM_JSON(K8sPodName, k8sPodName_);
          DARABONBA_PTR_FROM_JSON(LastTs, lastTs_);
          DARABONBA_PTR_FROM_JSON(ModifyTs, modifyTs_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(Namespace, namespace_);
          DARABONBA_PTR_FROM_JSON(Necessity, necessity_);
          DARABONBA_PTR_FROM_JSON(Online, online_);
          DARABONBA_PTR_FROM_JSON(OsName, osName_);
          DARABONBA_PTR_FROM_JSON(OsVersion, osVersion_);
          DARABONBA_PTR_FROM_JSON(PrimaryId, primaryId_);
          DARABONBA_PTR_FROM_JSON(Progress, progress_);
          DARABONBA_PTR_FROM_JSON(RaspDefend, raspDefend_);
          DARABONBA_PTR_FROM_JSON(RaspStatus, raspStatus_);
          DARABONBA_PTR_FROM_JSON(RealRisk, realRisk_);
          DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
          DARABONBA_PTR_FROM_JSON(Related, related_);
          DARABONBA_PTR_FROM_JSON(RepairTs, repairTs_);
          DARABONBA_PTR_FROM_JSON(ResultCode, resultCode_);
          DARABONBA_PTR_FROM_JSON(ResultMessage, resultMessage_);
          DARABONBA_PTR_FROM_JSON(RuleTag, ruleTag_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(Tag, tag_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
          DARABONBA_PTR_FROM_JSON(Uuid, uuid_);
        };
        VulRecords() = default ;
        VulRecords(const VulRecords &) = default ;
        VulRecords(VulRecords &&) = default ;
        VulRecords(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~VulRecords() = default ;
        VulRecords& operator=(const VulRecords &) = default ;
        VulRecords& operator=(VulRecords &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class ExtendContentJson : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const ExtendContentJson& obj) { 
            DARABONBA_PTR_TO_JSON(AbsolutePath, absolutePath_);
            DARABONBA_PTR_TO_JSON(AliasName, aliasName_);
            DARABONBA_PTR_TO_JSON(CveList, cveList_);
            DARABONBA_PTR_TO_JSON(Description, description_);
            DARABONBA_PTR_TO_JSON(EmgProof, emgProof_);
            DARABONBA_PTR_TO_JSON(Ip, ip_);
            DARABONBA_PTR_TO_JSON(LastTs, lastTs_);
            DARABONBA_PTR_TO_JSON(Necessity, necessity_);
            DARABONBA_PTR_TO_JSON(Os, os_);
            DARABONBA_PTR_TO_JSON(OsRelease, osRelease_);
            DARABONBA_PTR_TO_JSON(PrimaryId, primaryId_);
            DARABONBA_PTR_TO_JSON(RpmEntityList, rpmEntityList_);
            DARABONBA_PTR_TO_JSON(Status, status_);
            DARABONBA_PTR_TO_JSON(Tag, tag_);
            DARABONBA_PTR_TO_JSON(Target, target_);
          };
          friend void from_json(const Darabonba::Json& j, ExtendContentJson& obj) { 
            DARABONBA_PTR_FROM_JSON(AbsolutePath, absolutePath_);
            DARABONBA_PTR_FROM_JSON(AliasName, aliasName_);
            DARABONBA_PTR_FROM_JSON(CveList, cveList_);
            DARABONBA_PTR_FROM_JSON(Description, description_);
            DARABONBA_PTR_FROM_JSON(EmgProof, emgProof_);
            DARABONBA_PTR_FROM_JSON(Ip, ip_);
            DARABONBA_PTR_FROM_JSON(LastTs, lastTs_);
            DARABONBA_PTR_FROM_JSON(Necessity, necessity_);
            DARABONBA_PTR_FROM_JSON(Os, os_);
            DARABONBA_PTR_FROM_JSON(OsRelease, osRelease_);
            DARABONBA_PTR_FROM_JSON(PrimaryId, primaryId_);
            DARABONBA_PTR_FROM_JSON(RpmEntityList, rpmEntityList_);
            DARABONBA_PTR_FROM_JSON(Status, status_);
            DARABONBA_PTR_FROM_JSON(Tag, tag_);
            DARABONBA_PTR_FROM_JSON(Target, target_);
          };
          ExtendContentJson() = default ;
          ExtendContentJson(const ExtendContentJson &) = default ;
          ExtendContentJson(ExtendContentJson &&) = default ;
          ExtendContentJson(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~ExtendContentJson() = default ;
          ExtendContentJson& operator=(const ExtendContentJson &) = default ;
          ExtendContentJson& operator=(ExtendContentJson &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class RpmEntityList : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const RpmEntityList& obj) { 
              DARABONBA_PTR_TO_JSON(ContainerName, containerName_);
              DARABONBA_PTR_TO_JSON(ExtendField, extendField_);
              DARABONBA_PTR_TO_JSON(FullVersion, fullVersion_);
              DARABONBA_PTR_TO_JSON(ImageName, imageName_);
              DARABONBA_PTR_TO_JSON(MatchDetail, matchDetail_);
              DARABONBA_PTR_TO_JSON(MatchList, matchList_);
              DARABONBA_PTR_TO_JSON(Name, name_);
              DARABONBA_PTR_TO_JSON(Path, path_);
              DARABONBA_PTR_TO_JSON(Pid, pid_);
              DARABONBA_PTR_TO_JSON(UpdateCmd, updateCmd_);
              DARABONBA_PTR_TO_JSON(Version, version_);
            };
            friend void from_json(const Darabonba::Json& j, RpmEntityList& obj) { 
              DARABONBA_PTR_FROM_JSON(ContainerName, containerName_);
              DARABONBA_PTR_FROM_JSON(ExtendField, extendField_);
              DARABONBA_PTR_FROM_JSON(FullVersion, fullVersion_);
              DARABONBA_PTR_FROM_JSON(ImageName, imageName_);
              DARABONBA_PTR_FROM_JSON(MatchDetail, matchDetail_);
              DARABONBA_PTR_FROM_JSON(MatchList, matchList_);
              DARABONBA_PTR_FROM_JSON(Name, name_);
              DARABONBA_PTR_FROM_JSON(Path, path_);
              DARABONBA_PTR_FROM_JSON(Pid, pid_);
              DARABONBA_PTR_FROM_JSON(UpdateCmd, updateCmd_);
              DARABONBA_PTR_FROM_JSON(Version, version_);
            };
            RpmEntityList() = default ;
            RpmEntityList(const RpmEntityList &) = default ;
            RpmEntityList(RpmEntityList &&) = default ;
            RpmEntityList(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~RpmEntityList() = default ;
            RpmEntityList& operator=(const RpmEntityList &) = default ;
            RpmEntityList& operator=(RpmEntityList &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->containerName_ == nullptr
        && this->extendField_ == nullptr && this->fullVersion_ == nullptr && this->imageName_ == nullptr && this->matchDetail_ == nullptr && this->matchList_ == nullptr
        && this->name_ == nullptr && this->path_ == nullptr && this->pid_ == nullptr && this->updateCmd_ == nullptr && this->version_ == nullptr; };
            // containerName Field Functions 
            bool hasContainerName() const { return this->containerName_ != nullptr;};
            void deleteContainerName() { this->containerName_ = nullptr;};
            inline string getContainerName() const { DARABONBA_PTR_GET_DEFAULT(containerName_, "") };
            inline RpmEntityList& setContainerName(string containerName) { DARABONBA_PTR_SET_VALUE(containerName_, containerName) };


            // extendField Field Functions 
            bool hasExtendField() const { return this->extendField_ != nullptr;};
            void deleteExtendField() { this->extendField_ = nullptr;};
            inline string getExtendField() const { DARABONBA_PTR_GET_DEFAULT(extendField_, "") };
            inline RpmEntityList& setExtendField(string extendField) { DARABONBA_PTR_SET_VALUE(extendField_, extendField) };


            // fullVersion Field Functions 
            bool hasFullVersion() const { return this->fullVersion_ != nullptr;};
            void deleteFullVersion() { this->fullVersion_ = nullptr;};
            inline string getFullVersion() const { DARABONBA_PTR_GET_DEFAULT(fullVersion_, "") };
            inline RpmEntityList& setFullVersion(string fullVersion) { DARABONBA_PTR_SET_VALUE(fullVersion_, fullVersion) };


            // imageName Field Functions 
            bool hasImageName() const { return this->imageName_ != nullptr;};
            void deleteImageName() { this->imageName_ = nullptr;};
            inline string getImageName() const { DARABONBA_PTR_GET_DEFAULT(imageName_, "") };
            inline RpmEntityList& setImageName(string imageName) { DARABONBA_PTR_SET_VALUE(imageName_, imageName) };


            // matchDetail Field Functions 
            bool hasMatchDetail() const { return this->matchDetail_ != nullptr;};
            void deleteMatchDetail() { this->matchDetail_ = nullptr;};
            inline string getMatchDetail() const { DARABONBA_PTR_GET_DEFAULT(matchDetail_, "") };
            inline RpmEntityList& setMatchDetail(string matchDetail) { DARABONBA_PTR_SET_VALUE(matchDetail_, matchDetail) };


            // matchList Field Functions 
            bool hasMatchList() const { return this->matchList_ != nullptr;};
            void deleteMatchList() { this->matchList_ = nullptr;};
            inline const vector<string> & getMatchList() const { DARABONBA_PTR_GET_CONST(matchList_, vector<string>) };
            inline vector<string> getMatchList() { DARABONBA_PTR_GET(matchList_, vector<string>) };
            inline RpmEntityList& setMatchList(const vector<string> & matchList) { DARABONBA_PTR_SET_VALUE(matchList_, matchList) };
            inline RpmEntityList& setMatchList(vector<string> && matchList) { DARABONBA_PTR_SET_RVALUE(matchList_, matchList) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline RpmEntityList& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


            // path Field Functions 
            bool hasPath() const { return this->path_ != nullptr;};
            void deletePath() { this->path_ = nullptr;};
            inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
            inline RpmEntityList& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


            // pid Field Functions 
            bool hasPid() const { return this->pid_ != nullptr;};
            void deletePid() { this->pid_ = nullptr;};
            inline string getPid() const { DARABONBA_PTR_GET_DEFAULT(pid_, "") };
            inline RpmEntityList& setPid(string pid) { DARABONBA_PTR_SET_VALUE(pid_, pid) };


            // updateCmd Field Functions 
            bool hasUpdateCmd() const { return this->updateCmd_ != nullptr;};
            void deleteUpdateCmd() { this->updateCmd_ = nullptr;};
            inline string getUpdateCmd() const { DARABONBA_PTR_GET_DEFAULT(updateCmd_, "") };
            inline RpmEntityList& setUpdateCmd(string updateCmd) { DARABONBA_PTR_SET_VALUE(updateCmd_, updateCmd) };


            // version Field Functions 
            bool hasVersion() const { return this->version_ != nullptr;};
            void deleteVersion() { this->version_ = nullptr;};
            inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
            inline RpmEntityList& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


          protected:
            // The container name. This is an extended key reported by the collection agent and is common in application and component vulnerability scenarios. This key is typically not output for CVE records in this API.
            shared_ptr<string> containerName_ {};
            // The extended information of the vulnerable package. This is a JSON string containing component detection flags reported by the collection agent, such as log4j check items. This key is typically not output for CVE records in this API.
            shared_ptr<string> extendField_ {};
            // The full version number of the package, including the release number such as the el7 suffix.
            shared_ptr<string> fullVersion_ {};
            // The image name. This is an extended key reported by the collection agent and is common in container and image scanning scenarios. This key is typically not output for CVE records in this API.
            shared_ptr<string> imageName_ {};
            // The detailed information about the vulnerability hit, which is the description text of the version comparison hit.
            shared_ptr<string> matchDetail_ {};
            // The list of rule hits, which is a deduplicated set of character strings.
            shared_ptr<vector<string>> matchList_ {};
            // The name of the RPM package.
            shared_ptr<string> name_ {};
            // The path where the vulnerable software is located.
            shared_ptr<string> path_ {};
            // The process ID. This is an extended key reported by the collection agent and is common in application and component vulnerability scenarios. This key is typically not output for CVE records in this API.
            shared_ptr<string> pid_ {};
            // The fix command, which is the package upgrade command. The format is similar to yum update <package_name>. For Ubuntu systems with tag=oval, the server regenerates this command when the switch is enabled.
            shared_ptr<string> updateCmd_ {};
            // The version number of the vulnerable package. This is the major version, which is different from the full version in FullVersion.
            shared_ptr<string> version_ {};
          };

          class Necessity : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Necessity& obj) { 
              DARABONBA_PTR_TO_JSON(AssetsFactor, assetsFactor_);
              DARABONBA_PTR_TO_JSON(CvssFactor, cvssFactor_);
              DARABONBA_PTR_TO_JSON(EnviromentFactor, enviromentFactor_);
              DARABONBA_PTR_TO_JSON(IsCalc, isCalc_);
              DARABONBA_PTR_TO_JSON(Status, status_);
              DARABONBA_PTR_TO_JSON(TimeFactor, timeFactor_);
              DARABONBA_PTR_TO_JSON(TotalScore, totalScore_);
            };
            friend void from_json(const Darabonba::Json& j, Necessity& obj) { 
              DARABONBA_PTR_FROM_JSON(AssetsFactor, assetsFactor_);
              DARABONBA_PTR_FROM_JSON(CvssFactor, cvssFactor_);
              DARABONBA_PTR_FROM_JSON(EnviromentFactor, enviromentFactor_);
              DARABONBA_PTR_FROM_JSON(IsCalc, isCalc_);
              DARABONBA_PTR_FROM_JSON(Status, status_);
              DARABONBA_PTR_FROM_JSON(TimeFactor, timeFactor_);
              DARABONBA_PTR_FROM_JSON(TotalScore, totalScore_);
            };
            Necessity() = default ;
            Necessity(const Necessity &) = default ;
            Necessity(Necessity &&) = default ;
            Necessity(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Necessity() = default ;
            Necessity& operator=(const Necessity &) = default ;
            Necessity& operator=(Necessity &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->assetsFactor_ == nullptr
        && this->cvssFactor_ == nullptr && this->enviromentFactor_ == nullptr && this->isCalc_ == nullptr && this->status_ == nullptr && this->timeFactor_ == nullptr
        && this->totalScore_ == nullptr; };
            // assetsFactor Field Functions 
            bool hasAssetsFactor() const { return this->assetsFactor_ != nullptr;};
            void deleteAssetsFactor() { this->assetsFactor_ = nullptr;};
            inline string getAssetsFactor() const { DARABONBA_PTR_GET_DEFAULT(assetsFactor_, "") };
            inline Necessity& setAssetsFactor(string assetsFactor) { DARABONBA_PTR_SET_VALUE(assetsFactor_, assetsFactor) };


            // cvssFactor Field Functions 
            bool hasCvssFactor() const { return this->cvssFactor_ != nullptr;};
            void deleteCvssFactor() { this->cvssFactor_ = nullptr;};
            inline string getCvssFactor() const { DARABONBA_PTR_GET_DEFAULT(cvssFactor_, "") };
            inline Necessity& setCvssFactor(string cvssFactor) { DARABONBA_PTR_SET_VALUE(cvssFactor_, cvssFactor) };


            // enviromentFactor Field Functions 
            bool hasEnviromentFactor() const { return this->enviromentFactor_ != nullptr;};
            void deleteEnviromentFactor() { this->enviromentFactor_ = nullptr;};
            inline string getEnviromentFactor() const { DARABONBA_PTR_GET_DEFAULT(enviromentFactor_, "") };
            inline Necessity& setEnviromentFactor(string enviromentFactor) { DARABONBA_PTR_SET_VALUE(enviromentFactor_, enviromentFactor) };


            // isCalc Field Functions 
            bool hasIsCalc() const { return this->isCalc_ != nullptr;};
            void deleteIsCalc() { this->isCalc_ = nullptr;};
            inline string getIsCalc() const { DARABONBA_PTR_GET_DEFAULT(isCalc_, "") };
            inline Necessity& setIsCalc(string isCalc) { DARABONBA_PTR_SET_VALUE(isCalc_, isCalc) };


            // status Field Functions 
            bool hasStatus() const { return this->status_ != nullptr;};
            void deleteStatus() { this->status_ = nullptr;};
            inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
            inline Necessity& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


            // timeFactor Field Functions 
            bool hasTimeFactor() const { return this->timeFactor_ != nullptr;};
            void deleteTimeFactor() { this->timeFactor_ = nullptr;};
            inline string getTimeFactor() const { DARABONBA_PTR_GET_DEFAULT(timeFactor_, "") };
            inline Necessity& setTimeFactor(string timeFactor) { DARABONBA_PTR_SET_VALUE(timeFactor_, timeFactor) };


            // totalScore Field Functions 
            bool hasTotalScore() const { return this->totalScore_ != nullptr;};
            void deleteTotalScore() { this->totalScore_ = nullptr;};
            inline string getTotalScore() const { DARABONBA_PTR_GET_DEFAULT(totalScore_, "") };
            inline Necessity& setTotalScore(string totalScore) { DARABONBA_PTR_SET_VALUE(totalScore_, totalScore) };


          protected:
            // The asset importance factor. Valid values:
            // - **0.5**: Test asset.
            // - **1.0**: General asset. This is the default value.
            // - **1.5**: Important asset.
            shared_ptr<string> assetsFactor_ {};
            // The CVSS factor. This is the CVSS3 base score (0 to 10) of the associated CVE that participates in the maximum product calculation. The CVE that maximizes the product of the CVSS3 score and the disclosure decay factor is selected.
            shared_ptr<string> cvssFactor_ {};
            // The environment factor. Default value: 1.0. The value is 1.5 if the server has Internet connections (the number of connections is greater than 0).
            shared_ptr<string> enviromentFactor_ {};
            // Indicates whether the vulnerability fix recommendation score has been calculated. Valid values:
            // - **0**: Not calculated.
            // - **1**: Calculated.
            shared_ptr<string> isCalc_ {};
            // The calculation status of the necessity score. Valid values:
            // - **none**: No score generated. This is the default value.
            // - **pending**: Waiting for calculation.
            // - **normal**: Normal. The score is calculated.
            // - **miss**: Score data is missing.
            shared_ptr<string> status_ {};
            // The disclosure decay factor of the vulnerability. This factor is calculated based on the number of days from the vulnerability disclosure date and the PoC publication date to the current date. A combined sigmoid and Weibull formula is used. If both dates are available, the average is used. If only one date is available, the single value is used. If neither date is available, no calculation is performed.
            shared_ptr<string> timeFactor_ {};
            // The urgency score for fixing the vulnerability. The score is calculated as follows: max(CVSS3 score × disclosure decay factor) × environment factor × asset importance factor. Grading: If the score is greater than or equal to the high threshold, the priority is asap (high-priority vulnerability). If the score is greater than or equal to the low threshold, the priority is later (medium-priority vulnerability). Otherwise, the priority is nntf (low-priority vulnerability). The thresholds can be adjusted through server configurations. When the score is stored in the database, it is multiplied by 100 for actual risk determination. A score of 1350 or higher, which corresponds to 13.5, indicates an actual risk.
            shared_ptr<string> totalScore_ {};
          };

          virtual bool empty() const override { return this->absolutePath_ == nullptr
        && this->aliasName_ == nullptr && this->cveList_ == nullptr && this->description_ == nullptr && this->emgProof_ == nullptr && this->ip_ == nullptr
        && this->lastTs_ == nullptr && this->necessity_ == nullptr && this->os_ == nullptr && this->osRelease_ == nullptr && this->primaryId_ == nullptr
        && this->rpmEntityList_ == nullptr && this->status_ == nullptr && this->tag_ == nullptr && this->target_ == nullptr; };
          // absolutePath Field Functions 
          bool hasAbsolutePath() const { return this->absolutePath_ != nullptr;};
          void deleteAbsolutePath() { this->absolutePath_ = nullptr;};
          inline string getAbsolutePath() const { DARABONBA_PTR_GET_DEFAULT(absolutePath_, "") };
          inline ExtendContentJson& setAbsolutePath(string absolutePath) { DARABONBA_PTR_SET_VALUE(absolutePath_, absolutePath) };


          // aliasName Field Functions 
          bool hasAliasName() const { return this->aliasName_ != nullptr;};
          void deleteAliasName() { this->aliasName_ = nullptr;};
          inline string getAliasName() const { DARABONBA_PTR_GET_DEFAULT(aliasName_, "") };
          inline ExtendContentJson& setAliasName(string aliasName) { DARABONBA_PTR_SET_VALUE(aliasName_, aliasName) };


          // cveList Field Functions 
          bool hasCveList() const { return this->cveList_ != nullptr;};
          void deleteCveList() { this->cveList_ = nullptr;};
          inline const vector<string> & getCveList() const { DARABONBA_PTR_GET_CONST(cveList_, vector<string>) };
          inline vector<string> getCveList() { DARABONBA_PTR_GET(cveList_, vector<string>) };
          inline ExtendContentJson& setCveList(const vector<string> & cveList) { DARABONBA_PTR_SET_VALUE(cveList_, cveList) };
          inline ExtendContentJson& setCveList(vector<string> && cveList) { DARABONBA_PTR_SET_RVALUE(cveList_, cveList) };


          // description Field Functions 
          bool hasDescription() const { return this->description_ != nullptr;};
          void deleteDescription() { this->description_ = nullptr;};
          inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
          inline ExtendContentJson& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


          // emgProof Field Functions 
          bool hasEmgProof() const { return this->emgProof_ != nullptr;};
          void deleteEmgProof() { this->emgProof_ = nullptr;};
          inline string getEmgProof() const { DARABONBA_PTR_GET_DEFAULT(emgProof_, "") };
          inline ExtendContentJson& setEmgProof(string emgProof) { DARABONBA_PTR_SET_VALUE(emgProof_, emgProof) };


          // ip Field Functions 
          bool hasIp() const { return this->ip_ != nullptr;};
          void deleteIp() { this->ip_ = nullptr;};
          inline string getIp() const { DARABONBA_PTR_GET_DEFAULT(ip_, "") };
          inline ExtendContentJson& setIp(string ip) { DARABONBA_PTR_SET_VALUE(ip_, ip) };


          // lastTs Field Functions 
          bool hasLastTs() const { return this->lastTs_ != nullptr;};
          void deleteLastTs() { this->lastTs_ = nullptr;};
          inline int64_t getLastTs() const { DARABONBA_PTR_GET_DEFAULT(lastTs_, 0L) };
          inline ExtendContentJson& setLastTs(int64_t lastTs) { DARABONBA_PTR_SET_VALUE(lastTs_, lastTs) };


          // necessity Field Functions 
          bool hasNecessity() const { return this->necessity_ != nullptr;};
          void deleteNecessity() { this->necessity_ = nullptr;};
          inline const ExtendContentJson::Necessity & getNecessity() const { DARABONBA_PTR_GET_CONST(necessity_, ExtendContentJson::Necessity) };
          inline ExtendContentJson::Necessity getNecessity() { DARABONBA_PTR_GET(necessity_, ExtendContentJson::Necessity) };
          inline ExtendContentJson& setNecessity(const ExtendContentJson::Necessity & necessity) { DARABONBA_PTR_SET_VALUE(necessity_, necessity) };
          inline ExtendContentJson& setNecessity(ExtendContentJson::Necessity && necessity) { DARABONBA_PTR_SET_RVALUE(necessity_, necessity) };


          // os Field Functions 
          bool hasOs() const { return this->os_ != nullptr;};
          void deleteOs() { this->os_ = nullptr;};
          inline string getOs() const { DARABONBA_PTR_GET_DEFAULT(os_, "") };
          inline ExtendContentJson& setOs(string os) { DARABONBA_PTR_SET_VALUE(os_, os) };


          // osRelease Field Functions 
          bool hasOsRelease() const { return this->osRelease_ != nullptr;};
          void deleteOsRelease() { this->osRelease_ = nullptr;};
          inline string getOsRelease() const { DARABONBA_PTR_GET_DEFAULT(osRelease_, "") };
          inline ExtendContentJson& setOsRelease(string osRelease) { DARABONBA_PTR_SET_VALUE(osRelease_, osRelease) };


          // primaryId Field Functions 
          bool hasPrimaryId() const { return this->primaryId_ != nullptr;};
          void deletePrimaryId() { this->primaryId_ = nullptr;};
          inline int64_t getPrimaryId() const { DARABONBA_PTR_GET_DEFAULT(primaryId_, 0L) };
          inline ExtendContentJson& setPrimaryId(int64_t primaryId) { DARABONBA_PTR_SET_VALUE(primaryId_, primaryId) };


          // rpmEntityList Field Functions 
          bool hasRpmEntityList() const { return this->rpmEntityList_ != nullptr;};
          void deleteRpmEntityList() { this->rpmEntityList_ = nullptr;};
          inline const vector<ExtendContentJson::RpmEntityList> & getRpmEntityList() const { DARABONBA_PTR_GET_CONST(rpmEntityList_, vector<ExtendContentJson::RpmEntityList>) };
          inline vector<ExtendContentJson::RpmEntityList> getRpmEntityList() { DARABONBA_PTR_GET(rpmEntityList_, vector<ExtendContentJson::RpmEntityList>) };
          inline ExtendContentJson& setRpmEntityList(const vector<ExtendContentJson::RpmEntityList> & rpmEntityList) { DARABONBA_PTR_SET_VALUE(rpmEntityList_, rpmEntityList) };
          inline ExtendContentJson& setRpmEntityList(vector<ExtendContentJson::RpmEntityList> && rpmEntityList) { DARABONBA_PTR_SET_RVALUE(rpmEntityList_, rpmEntityList) };


          // status Field Functions 
          bool hasStatus() const { return this->status_ != nullptr;};
          void deleteStatus() { this->status_ = nullptr;};
          inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
          inline ExtendContentJson& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


          // tag Field Functions 
          bool hasTag() const { return this->tag_ != nullptr;};
          void deleteTag() { this->tag_ = nullptr;};
          inline string getTag() const { DARABONBA_PTR_GET_DEFAULT(tag_, "") };
          inline ExtendContentJson& setTag(string tag) { DARABONBA_PTR_SET_VALUE(tag_, tag) };


          // target Field Functions 
          bool hasTarget() const { return this->target_ != nullptr;};
          void deleteTarget() { this->target_ = nullptr;};
          inline string getTarget() const { DARABONBA_PTR_GET_DEFAULT(target_, "") };
          inline ExtendContentJson& setTarget(string target) { DARABONBA_PTR_SET_VALUE(target_, target) };


        protected:
          // The absolute path of the package or file related to the vulnerability. This is used for Web-CMS and application vulnerability fix records. Shared schema key: This key is typically not output for CVE records in this API. The example is provided only for reference of the field format.
          shared_ptr<string> absolutePath_ {};
          // The name or alias of the vulnerability within the extended information. The semantics are the same as those of VulRecords.AliasName. Shared schema key: This key is typically not output for CVE records in this API. The example is provided only for reference of the field format.
          shared_ptr<string> aliasName_ {};
          // The list of CVE IDs associated with the vulnerability. These are the CVE inputs used to calculate the fix necessity.
          shared_ptr<vector<string>> cveList_ {};
          // The description text of the vulnerability, such as the kernel version description. Shared schema key: This key is typically not output for CVE records in this API. The example is provided only for reference of the field format.
          shared_ptr<string> description_ {};
          // The verification signature or PoC echo text for emergency vulnerabilities. Shared schema key for emergency and application vulnerability scenarios: This key is typically not output for CVE records in this API.
          shared_ptr<string> emgProof_ {};
          // The public IP address of the asset associated with the vulnerability, which is the original IP address reported by the collection agent. Shared schema key for application vulnerability scenarios: This key is typically not output for CVE records in this API.
          shared_ptr<string> ip_ {};
          // The timestamp when the vulnerability was last detected. This is a redundant field within the extended information, and the semantics are the same as those of VulRecords.LastTs. The value is in milliseconds. Shared schema key: This key is typically not output for CVE records in this API. The example is provided only for reference of the field format.
          shared_ptr<int64_t> lastTs_ {};
          // The score factor object for the vulnerability fix necessity. The total score is calculated as follows: TotalScore = max(CVSS3 score × disclosure decay factor) × environment factor × asset importance factor.
          shared_ptr<ExtendContentJson::Necessity> necessity_ {};
          // The name of the operating system. Valid values: debian, ubuntu, asia, rhel, redhat, centos, ali, neokylin, suse, aliyun, and alpine.
          shared_ptr<string> os_ {};
          // The description of the operating system version, such as CentOS major version 7.
          shared_ptr<string> osRelease_ {};
          // The ID of the vulnerability record, which is a redundant primary key within the extended information. The semantics are the same as those of VulRecords.PrimaryId. Shared schema key: This key is typically not output for CVE records in this API. The example is provided only for reference of the field format.
          shared_ptr<int64_t> primaryId_ {};
          // The list of vulnerable RPM packages. Each item includes the package name, version, path, hit details, and fix command.
          shared_ptr<vector<ExtendContentJson::RpmEntityList>> rpmEntityList_ {};
          // The vulnerability status in string format. The enumeration semantics are the same as those of VulRecords.Status. Shared schema key: This key is typically not output for CVE records in this API. The example is provided only for reference of the field format.
          shared_ptr<string> status_ {};
          // The vulnerability tag within the extended information. The semantics are the same as those of VulRecords.Tag (oval or custom). Shared schema key: This key is typically not output for CVE records in this API. The example is provided only for reference of the field format.
          shared_ptr<string> tag_ {};
          // The vulnerability address, which is the target URL for application vulnerabilities. Shared schema key for application vulnerability scenarios: This key is typically not output for CVE records in this API.
          shared_ptr<string> target_ {};
        };

        virtual bool empty() const override { return this->aliasName_ == nullptr
        && this->authVersion_ == nullptr && this->bind_ == nullptr && this->extendContentJson_ == nullptr && this->firstTs_ == nullptr && this->groupId_ == nullptr
        && this->image_ == nullptr && this->instanceId_ == nullptr && this->instanceName_ == nullptr && this->internetIp_ == nullptr && this->intranetIp_ == nullptr
        && this->k8sClusterId_ == nullptr && this->k8sNamespace_ == nullptr && this->k8sNodeId_ == nullptr && this->k8sNodeName_ == nullptr && this->k8sPodName_ == nullptr
        && this->lastTs_ == nullptr && this->modifyTs_ == nullptr && this->name_ == nullptr && this->namespace_ == nullptr && this->necessity_ == nullptr
        && this->online_ == nullptr && this->osName_ == nullptr && this->osVersion_ == nullptr && this->primaryId_ == nullptr && this->progress_ == nullptr
        && this->raspDefend_ == nullptr && this->raspStatus_ == nullptr && this->realRisk_ == nullptr && this->regionId_ == nullptr && this->related_ == nullptr
        && this->repairTs_ == nullptr && this->resultCode_ == nullptr && this->resultMessage_ == nullptr && this->ruleTag_ == nullptr && this->status_ == nullptr
        && this->tag_ == nullptr && this->type_ == nullptr && this->uuid_ == nullptr; };
        // aliasName Field Functions 
        bool hasAliasName() const { return this->aliasName_ != nullptr;};
        void deleteAliasName() { this->aliasName_ = nullptr;};
        inline string getAliasName() const { DARABONBA_PTR_GET_DEFAULT(aliasName_, "") };
        inline VulRecords& setAliasName(string aliasName) { DARABONBA_PTR_SET_VALUE(aliasName_, aliasName) };


        // authVersion Field Functions 
        bool hasAuthVersion() const { return this->authVersion_ != nullptr;};
        void deleteAuthVersion() { this->authVersion_ = nullptr;};
        inline string getAuthVersion() const { DARABONBA_PTR_GET_DEFAULT(authVersion_, "") };
        inline VulRecords& setAuthVersion(string authVersion) { DARABONBA_PTR_SET_VALUE(authVersion_, authVersion) };


        // bind Field Functions 
        bool hasBind() const { return this->bind_ != nullptr;};
        void deleteBind() { this->bind_ = nullptr;};
        inline bool getBind() const { DARABONBA_PTR_GET_DEFAULT(bind_, false) };
        inline VulRecords& setBind(bool bind) { DARABONBA_PTR_SET_VALUE(bind_, bind) };


        // extendContentJson Field Functions 
        bool hasExtendContentJson() const { return this->extendContentJson_ != nullptr;};
        void deleteExtendContentJson() { this->extendContentJson_ = nullptr;};
        inline const VulRecords::ExtendContentJson & getExtendContentJson() const { DARABONBA_PTR_GET_CONST(extendContentJson_, VulRecords::ExtendContentJson) };
        inline VulRecords::ExtendContentJson getExtendContentJson() { DARABONBA_PTR_GET(extendContentJson_, VulRecords::ExtendContentJson) };
        inline VulRecords& setExtendContentJson(const VulRecords::ExtendContentJson & extendContentJson) { DARABONBA_PTR_SET_VALUE(extendContentJson_, extendContentJson) };
        inline VulRecords& setExtendContentJson(VulRecords::ExtendContentJson && extendContentJson) { DARABONBA_PTR_SET_RVALUE(extendContentJson_, extendContentJson) };


        // firstTs Field Functions 
        bool hasFirstTs() const { return this->firstTs_ != nullptr;};
        void deleteFirstTs() { this->firstTs_ = nullptr;};
        inline int64_t getFirstTs() const { DARABONBA_PTR_GET_DEFAULT(firstTs_, 0L) };
        inline VulRecords& setFirstTs(int64_t firstTs) { DARABONBA_PTR_SET_VALUE(firstTs_, firstTs) };


        // groupId Field Functions 
        bool hasGroupId() const { return this->groupId_ != nullptr;};
        void deleteGroupId() { this->groupId_ = nullptr;};
        inline int32_t getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, 0) };
        inline VulRecords& setGroupId(int32_t groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


        // image Field Functions 
        bool hasImage() const { return this->image_ != nullptr;};
        void deleteImage() { this->image_ = nullptr;};
        inline string getImage() const { DARABONBA_PTR_GET_DEFAULT(image_, "") };
        inline VulRecords& setImage(string image) { DARABONBA_PTR_SET_VALUE(image_, image) };


        // instanceId Field Functions 
        bool hasInstanceId() const { return this->instanceId_ != nullptr;};
        void deleteInstanceId() { this->instanceId_ = nullptr;};
        inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
        inline VulRecords& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


        // instanceName Field Functions 
        bool hasInstanceName() const { return this->instanceName_ != nullptr;};
        void deleteInstanceName() { this->instanceName_ = nullptr;};
        inline string getInstanceName() const { DARABONBA_PTR_GET_DEFAULT(instanceName_, "") };
        inline VulRecords& setInstanceName(string instanceName) { DARABONBA_PTR_SET_VALUE(instanceName_, instanceName) };


        // internetIp Field Functions 
        bool hasInternetIp() const { return this->internetIp_ != nullptr;};
        void deleteInternetIp() { this->internetIp_ = nullptr;};
        inline string getInternetIp() const { DARABONBA_PTR_GET_DEFAULT(internetIp_, "") };
        inline VulRecords& setInternetIp(string internetIp) { DARABONBA_PTR_SET_VALUE(internetIp_, internetIp) };


        // intranetIp Field Functions 
        bool hasIntranetIp() const { return this->intranetIp_ != nullptr;};
        void deleteIntranetIp() { this->intranetIp_ = nullptr;};
        inline string getIntranetIp() const { DARABONBA_PTR_GET_DEFAULT(intranetIp_, "") };
        inline VulRecords& setIntranetIp(string intranetIp) { DARABONBA_PTR_SET_VALUE(intranetIp_, intranetIp) };


        // k8sClusterId Field Functions 
        bool hasK8sClusterId() const { return this->k8sClusterId_ != nullptr;};
        void deleteK8sClusterId() { this->k8sClusterId_ = nullptr;};
        inline string getK8sClusterId() const { DARABONBA_PTR_GET_DEFAULT(k8sClusterId_, "") };
        inline VulRecords& setK8sClusterId(string k8sClusterId) { DARABONBA_PTR_SET_VALUE(k8sClusterId_, k8sClusterId) };


        // k8sNamespace Field Functions 
        bool hasK8sNamespace() const { return this->k8sNamespace_ != nullptr;};
        void deleteK8sNamespace() { this->k8sNamespace_ = nullptr;};
        inline string getK8sNamespace() const { DARABONBA_PTR_GET_DEFAULT(k8sNamespace_, "") };
        inline VulRecords& setK8sNamespace(string k8sNamespace) { DARABONBA_PTR_SET_VALUE(k8sNamespace_, k8sNamespace) };


        // k8sNodeId Field Functions 
        bool hasK8sNodeId() const { return this->k8sNodeId_ != nullptr;};
        void deleteK8sNodeId() { this->k8sNodeId_ = nullptr;};
        inline string getK8sNodeId() const { DARABONBA_PTR_GET_DEFAULT(k8sNodeId_, "") };
        inline VulRecords& setK8sNodeId(string k8sNodeId) { DARABONBA_PTR_SET_VALUE(k8sNodeId_, k8sNodeId) };


        // k8sNodeName Field Functions 
        bool hasK8sNodeName() const { return this->k8sNodeName_ != nullptr;};
        void deleteK8sNodeName() { this->k8sNodeName_ = nullptr;};
        inline string getK8sNodeName() const { DARABONBA_PTR_GET_DEFAULT(k8sNodeName_, "") };
        inline VulRecords& setK8sNodeName(string k8sNodeName) { DARABONBA_PTR_SET_VALUE(k8sNodeName_, k8sNodeName) };


        // k8sPodName Field Functions 
        bool hasK8sPodName() const { return this->k8sPodName_ != nullptr;};
        void deleteK8sPodName() { this->k8sPodName_ = nullptr;};
        inline string getK8sPodName() const { DARABONBA_PTR_GET_DEFAULT(k8sPodName_, "") };
        inline VulRecords& setK8sPodName(string k8sPodName) { DARABONBA_PTR_SET_VALUE(k8sPodName_, k8sPodName) };


        // lastTs Field Functions 
        bool hasLastTs() const { return this->lastTs_ != nullptr;};
        void deleteLastTs() { this->lastTs_ = nullptr;};
        inline int64_t getLastTs() const { DARABONBA_PTR_GET_DEFAULT(lastTs_, 0L) };
        inline VulRecords& setLastTs(int64_t lastTs) { DARABONBA_PTR_SET_VALUE(lastTs_, lastTs) };


        // modifyTs Field Functions 
        bool hasModifyTs() const { return this->modifyTs_ != nullptr;};
        void deleteModifyTs() { this->modifyTs_ = nullptr;};
        inline int64_t getModifyTs() const { DARABONBA_PTR_GET_DEFAULT(modifyTs_, 0L) };
        inline VulRecords& setModifyTs(int64_t modifyTs) { DARABONBA_PTR_SET_VALUE(modifyTs_, modifyTs) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline VulRecords& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // namespace Field Functions 
        bool hasNamespace() const { return this->namespace_ != nullptr;};
        void deleteNamespace() { this->namespace_ = nullptr;};
        inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
        inline VulRecords& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


        // necessity Field Functions 
        bool hasNecessity() const { return this->necessity_ != nullptr;};
        void deleteNecessity() { this->necessity_ = nullptr;};
        inline string getNecessity() const { DARABONBA_PTR_GET_DEFAULT(necessity_, "") };
        inline VulRecords& setNecessity(string necessity) { DARABONBA_PTR_SET_VALUE(necessity_, necessity) };


        // online Field Functions 
        bool hasOnline() const { return this->online_ != nullptr;};
        void deleteOnline() { this->online_ = nullptr;};
        inline bool getOnline() const { DARABONBA_PTR_GET_DEFAULT(online_, false) };
        inline VulRecords& setOnline(bool online) { DARABONBA_PTR_SET_VALUE(online_, online) };


        // osName Field Functions 
        bool hasOsName() const { return this->osName_ != nullptr;};
        void deleteOsName() { this->osName_ = nullptr;};
        inline string getOsName() const { DARABONBA_PTR_GET_DEFAULT(osName_, "") };
        inline VulRecords& setOsName(string osName) { DARABONBA_PTR_SET_VALUE(osName_, osName) };


        // osVersion Field Functions 
        bool hasOsVersion() const { return this->osVersion_ != nullptr;};
        void deleteOsVersion() { this->osVersion_ = nullptr;};
        inline string getOsVersion() const { DARABONBA_PTR_GET_DEFAULT(osVersion_, "") };
        inline VulRecords& setOsVersion(string osVersion) { DARABONBA_PTR_SET_VALUE(osVersion_, osVersion) };


        // primaryId Field Functions 
        bool hasPrimaryId() const { return this->primaryId_ != nullptr;};
        void deletePrimaryId() { this->primaryId_ = nullptr;};
        inline int64_t getPrimaryId() const { DARABONBA_PTR_GET_DEFAULT(primaryId_, 0L) };
        inline VulRecords& setPrimaryId(int64_t primaryId) { DARABONBA_PTR_SET_VALUE(primaryId_, primaryId) };


        // progress Field Functions 
        bool hasProgress() const { return this->progress_ != nullptr;};
        void deleteProgress() { this->progress_ = nullptr;};
        inline int32_t getProgress() const { DARABONBA_PTR_GET_DEFAULT(progress_, 0) };
        inline VulRecords& setProgress(int32_t progress) { DARABONBA_PTR_SET_VALUE(progress_, progress) };


        // raspDefend Field Functions 
        bool hasRaspDefend() const { return this->raspDefend_ != nullptr;};
        void deleteRaspDefend() { this->raspDefend_ = nullptr;};
        inline int32_t getRaspDefend() const { DARABONBA_PTR_GET_DEFAULT(raspDefend_, 0) };
        inline VulRecords& setRaspDefend(int32_t raspDefend) { DARABONBA_PTR_SET_VALUE(raspDefend_, raspDefend) };


        // raspStatus Field Functions 
        bool hasRaspStatus() const { return this->raspStatus_ != nullptr;};
        void deleteRaspStatus() { this->raspStatus_ = nullptr;};
        inline int32_t getRaspStatus() const { DARABONBA_PTR_GET_DEFAULT(raspStatus_, 0) };
        inline VulRecords& setRaspStatus(int32_t raspStatus) { DARABONBA_PTR_SET_VALUE(raspStatus_, raspStatus) };


        // realRisk Field Functions 
        bool hasRealRisk() const { return this->realRisk_ != nullptr;};
        void deleteRealRisk() { this->realRisk_ = nullptr;};
        inline bool getRealRisk() const { DARABONBA_PTR_GET_DEFAULT(realRisk_, false) };
        inline VulRecords& setRealRisk(bool realRisk) { DARABONBA_PTR_SET_VALUE(realRisk_, realRisk) };


        // regionId Field Functions 
        bool hasRegionId() const { return this->regionId_ != nullptr;};
        void deleteRegionId() { this->regionId_ = nullptr;};
        inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
        inline VulRecords& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


        // related Field Functions 
        bool hasRelated() const { return this->related_ != nullptr;};
        void deleteRelated() { this->related_ = nullptr;};
        inline string getRelated() const { DARABONBA_PTR_GET_DEFAULT(related_, "") };
        inline VulRecords& setRelated(string related) { DARABONBA_PTR_SET_VALUE(related_, related) };


        // repairTs Field Functions 
        bool hasRepairTs() const { return this->repairTs_ != nullptr;};
        void deleteRepairTs() { this->repairTs_ = nullptr;};
        inline int64_t getRepairTs() const { DARABONBA_PTR_GET_DEFAULT(repairTs_, 0L) };
        inline VulRecords& setRepairTs(int64_t repairTs) { DARABONBA_PTR_SET_VALUE(repairTs_, repairTs) };


        // resultCode Field Functions 
        bool hasResultCode() const { return this->resultCode_ != nullptr;};
        void deleteResultCode() { this->resultCode_ = nullptr;};
        inline string getResultCode() const { DARABONBA_PTR_GET_DEFAULT(resultCode_, "") };
        inline VulRecords& setResultCode(string resultCode) { DARABONBA_PTR_SET_VALUE(resultCode_, resultCode) };


        // resultMessage Field Functions 
        bool hasResultMessage() const { return this->resultMessage_ != nullptr;};
        void deleteResultMessage() { this->resultMessage_ = nullptr;};
        inline string getResultMessage() const { DARABONBA_PTR_GET_DEFAULT(resultMessage_, "") };
        inline VulRecords& setResultMessage(string resultMessage) { DARABONBA_PTR_SET_VALUE(resultMessage_, resultMessage) };


        // ruleTag Field Functions 
        bool hasRuleTag() const { return this->ruleTag_ != nullptr;};
        void deleteRuleTag() { this->ruleTag_ = nullptr;};
        inline string getRuleTag() const { DARABONBA_PTR_GET_DEFAULT(ruleTag_, "") };
        inline VulRecords& setRuleTag(string ruleTag) { DARABONBA_PTR_SET_VALUE(ruleTag_, ruleTag) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
        inline VulRecords& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // tag Field Functions 
        bool hasTag() const { return this->tag_ != nullptr;};
        void deleteTag() { this->tag_ = nullptr;};
        inline string getTag() const { DARABONBA_PTR_GET_DEFAULT(tag_, "") };
        inline VulRecords& setTag(string tag) { DARABONBA_PTR_SET_VALUE(tag_, tag) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline VulRecords& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        // uuid Field Functions 
        bool hasUuid() const { return this->uuid_ != nullptr;};
        void deleteUuid() { this->uuid_ = nullptr;};
        inline string getUuid() const { DARABONBA_PTR_GET_DEFAULT(uuid_, "") };
        inline VulRecords& setUuid(string uuid) { DARABONBA_PTR_SET_VALUE(uuid_, uuid) };


      protected:
        // The alias of the vulnerability, which is the title of the Security notices. If the requested language is Chinese (zh) and a Chinese risk description exists, the Chinese description overwrites this field. If no advisory is available, the value backoffs to the "CVE ID: title" format.
        shared_ptr<string> aliasName_ {};
        // The Security Center authorization edition bound to the asset. Valid values:
        // - **1**: Free Edition.
        // - **6**: Anti-virus Edition.
        // - **5**: Premium Edition.
        // - **3**: Enterprise Edition.
        // - **7**: Ultimate Edition.
        // - **8**: Multi-edition.
        // - **10**: Value-added Service Edition.
        // - **33**: Free Enterprise Edition.
        shared_ptr<string> authVersion_ {};
        // Indicates whether the asset is bound to an authorization. Valid values:
        // - **true**: Bound.
        // - **false**: Unbound. The authorization is not purchased.
        shared_ptr<bool> bind_ {};
        // The extended information object of the vulnerability, which is parsed from the extended content string of the vulnerability record. For CVE records, the content includes the list of CVE IDs (CveList), the list of vulnerable RPM packages (RpmEntityList), operating system information, and the fix necessity score factors (Necessity).
        shared_ptr<VulRecords::ExtendContentJson> extendContentJson_ {};
        // The timestamp when the vulnerability was first detected. The value is a UNIX timestamp in milliseconds.
        shared_ptr<int64_t> firstTs_ {};
        // The ID of the group to which the asset belongs.
        shared_ptr<int32_t> groupId_ {};
        // The image information in the format of image repository address:tag. This field is not populated for the CVE (host Linux software vulnerability) path of this API and is always empty. The example is provided only for reference of the field format.
        shared_ptr<string> image_ {};
        // The ID of the asset instance, which is the ECS instance ID.
        shared_ptr<string> instanceId_ {};
        // The name of the asset instance, which is the server name.
        shared_ptr<string> instanceName_ {};
        // The public IP address of the asset.
        shared_ptr<string> internetIp_ {};
        // The private IP address of the asset.
        shared_ptr<string> intranetIp_ {};
        // The ID of the cluster associated with the container. This field is populated only when the vulnerability record is associated with a container (containerId is not empty). It is empty for non-container vulnerabilities.
        shared_ptr<string> k8sClusterId_ {};
        // The namespace associated with the container. This field is populated only when the vulnerability record is associated with a container. It is empty for non-container vulnerabilities.
        shared_ptr<string> k8sNamespace_ {};
        // Instance ID of the node associated with the container, which is instance ID of the ECS instance where the container resides. This field is populated only when the vulnerability record is associated with a container. It is empty for non-container vulnerabilities.
        shared_ptr<string> k8sNodeId_ {};
        // The name of the node associated with the container. This field is populated only when the vulnerability record is associated with a container. It is empty for non-container vulnerabilities.
        shared_ptr<string> k8sNodeName_ {};
        // The name of the pod associated with the container. This field is populated only when the vulnerability record is associated with a container. It is empty for non-container vulnerabilities.
        shared_ptr<string> k8sPodName_ {};
        // The timestamp when the vulnerability was last detected. The value is a UNIX timestamp in milliseconds.
        shared_ptr<int64_t> lastTs_ {};
        // The timestamp when the vulnerability status was modified. The value is a UNIX timestamp in milliseconds.
        shared_ptr<int64_t> modifyTs_ {};
        // The vulnerability name, which is the OVAL definition ID. The format is similar to oval:com.redhat.rhsa:def:YYYYNNNN.
        shared_ptr<string> name_ {};
        // The namespace in image or Kubernetes module vulnerability scenarios. This field is not populated for the CVE (host Linux software vulnerability) path of this API and is always empty. The example is provided only for reference of the field format.
        shared_ptr<string> namespace_ {};
        // The necessity level for fixing the vulnerability. Valid values:
        // - **asap**: High-priority vulnerability.
        // - **later**: Medium-priority vulnerability.
        // - **nntf**: Low-priority vulnerability.
        shared_ptr<string> necessity_ {};
        // Indicates whether the Security Center agent on the asset is online. Valid values:
        // - **true**: Online.
        // - **false**: Offline.
        shared_ptr<bool> online_ {};
        // The name of the asset operating system, such as CentOS 7.2 64-bit.
        shared_ptr<string> osName_ {};
        // The operating system type of the asset. Note that the field name may be misleading, as it represents the system type rather than the version number. Valid values:
        // - **linux**: Linux.
        // - **win**: Windows. The server normalizes "windows" to "win".
        shared_ptr<string> osVersion_ {};
        // The ID of the vulnerability record, which is the primary key of the vulnerability record table.
        shared_ptr<int64_t> primaryId_ {};
        // The percentage of the vulnerability fix progress. Valid values range from 0 to 100. The value is 0 when the status is Fixing or Verifying (status 4 or 6) and an active fix batch exists. Otherwise, the value increases linearly from 0 to 99 in 8-minute windows starting from the time the status was modified. The value is always 100 for other statuses.
        shared_ptr<int32_t> progress_ {};
        // Specifies whether the vulnerability rule supports Runtime Application Self-Protection (RASP) real-time protection. Valid values:
        // - **1**: Supported.
        // - **0**: Not supported.
        // This field is not populated for the CVE vulnerability path in this API and is always the default value 0.
        shared_ptr<int32_t> raspDefend_ {};
        // The real-time Defense mode of the RASP client. Valid values:
        // - **0**: Unprotected.
        // - **1**: Monitoring.
        // - **2**: Block.
        // - **3**: Disabled.
        // No padding is applied to this field for the CVE (host Linux software vulnerability) path in this API, and it is always empty. The example is provided only for reference of the field pattern.
        shared_ptr<int32_t> raspStatus_ {};
        // Indicates whether the vulnerability poses a real risk. Valid values:
        // - **true**: Yes. The vulnerability is not an image vulnerability and the fix priority score is greater than or equal to 13.5.
        // - **false**: No.
        shared_ptr<bool> realRisk_ {};
        // The region ID of the instance.
        shared_ptr<string> regionId_ {};
        // The list of CVE IDs associated with the vulnerability. Multiple IDs are separated by commas (,).
        shared_ptr<string> related_ {};
        // The timestamp when the vulnerability was fixed. The value is a UNIX timestamp in milliseconds. This field is populated only when the fix is initiated from the console.
        shared_ptr<int64_t> repairTs_ {};
        // The return code of the fix operation. A value of **0** indicates a successful fix. A non-zero value indicates a failure code. Known failure codes include: 202 (check timeout), 8038 or 9003 (version mismatch), 9000 (incomplete fix information), 9001 (package not ready), 9002 (execution timeout), 9004 (communication failure), 9005 (system version too low), 9006 (fix exception), 9007 (retry timeout), and 9008 (RPM collection timeout). The pre-check success code is 8888. The pre_ prefix is removed during display.
        shared_ptr<string> resultCode_ {};
        // The return message of the fix operation, which corresponds to the ResultCode. Example: timeout.
        shared_ptr<string> resultMessage_ {};
        // The vulnerability rule tag, such as **AI** (AI component vulnerabilities). This field is not populated for the CVE (host Linux software vulnerability) path of this API and is always empty. The example is provided only for reference of the field format.
        shared_ptr<string> ruleTag_ {};
        // The vulnerability status. This API returns only the following valid values:
        // - **1**: Unfixed.
        // - **2**: Fix failed.
        // - **4**: Fixing.
        // - **6**: Verifying.
        // - **7**: Fixed.
        // - **8**: Fixed and pending restart.
        shared_ptr<int32_t> status_ {};
        // The vulnerability label, which indicates the source of the matching pattern. Valid values:
        // - **oval**: system vulnerability matched by using the OVAL pattern.
        // - **custom**: Vulnerabilities matched by using the custom pattern.
        // This field can be empty for vulnerabilities from other sources or historical data.
        shared_ptr<string> tag_ {};
        // The vulnerability type. This value is fixed as **cve** (Linux software vulnerability) for this API.
        shared_ptr<string> type_ {};
        // The UUID of the asset instance (server), which is the same as the Uuid request parameter.
        shared_ptr<string> uuid_ {};
      };

      class PageInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const PageInfo& obj) { 
          DARABONBA_PTR_TO_JSON(Count, count_);
          DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
          DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
          DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
          DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
        };
        friend void from_json(const Darabonba::Json& j, PageInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(Count, count_);
          DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
          DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
          DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
          DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
        };
        PageInfo() = default ;
        PageInfo(const PageInfo &) = default ;
        PageInfo(PageInfo &&) = default ;
        PageInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~PageInfo() = default ;
        PageInfo& operator=(const PageInfo &) = default ;
        PageInfo& operator=(PageInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->count_ == nullptr
        && this->currentPage_ == nullptr && this->nextToken_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
        // count Field Functions 
        bool hasCount() const { return this->count_ != nullptr;};
        void deleteCount() { this->count_ = nullptr;};
        inline int32_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0) };
        inline PageInfo& setCount(int32_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


        // currentPage Field Functions 
        bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
        void deleteCurrentPage() { this->currentPage_ = nullptr;};
        inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
        inline PageInfo& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


        // nextToken Field Functions 
        bool hasNextToken() const { return this->nextToken_ != nullptr;};
        void deleteNextToken() { this->nextToken_ = nullptr;};
        inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
        inline PageInfo& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


        // pageSize Field Functions 
        bool hasPageSize() const { return this->pageSize_ != nullptr;};
        void deletePageSize() { this->pageSize_ = nullptr;};
        inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
        inline PageInfo& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


        // totalCount Field Functions 
        bool hasTotalCount() const { return this->totalCount_ != nullptr;};
        void deleteTotalCount() { this->totalCount_ = nullptr;};
        inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
        inline PageInfo& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


      protected:
        // The actual number of vulnerability entries returned on the current page.
        shared_ptr<int32_t> count_ {};
        // The page number of the current page. Pages start from 1. Default value: 1. The value is 0 in empty result scenarios, such as when no matching vulnerability IDs are found.
        shared_ptr<int32_t> currentPage_ {};
        // The token for the next page. This token is returned when the current page is full and is the DES-encrypted ciphertext (in hexadecimal format) of the ID (PrimaryId) of the last vulnerability record on the current page. An empty value is returned if the page is not full or the list is empty. Note: The NextToken request parameter for this API is reserved and not consumed. This output value cannot be used for further pagination in this API. Use CurrentPage and PageSize for pagination.
        shared_ptr<string> nextToken_ {};
        // The number of vulnerability entries displayed per page during a paging query. Default value: 20. Maximum value: 1000.
        shared_ptr<int32_t> pageSize_ {};
        // The total number of vulnerabilities that meet the query conditions.
        shared_ptr<int32_t> totalCount_ {};
      };

      virtual bool empty() const override { return this->pageInfo_ == nullptr
        && this->vulRecords_ == nullptr; };
      // pageInfo Field Functions 
      bool hasPageInfo() const { return this->pageInfo_ != nullptr;};
      void deletePageInfo() { this->pageInfo_ = nullptr;};
      inline const Data::PageInfo & getPageInfo() const { DARABONBA_PTR_GET_CONST(pageInfo_, Data::PageInfo) };
      inline Data::PageInfo getPageInfo() { DARABONBA_PTR_GET(pageInfo_, Data::PageInfo) };
      inline Data& setPageInfo(const Data::PageInfo & pageInfo) { DARABONBA_PTR_SET_VALUE(pageInfo_, pageInfo) };
      inline Data& setPageInfo(Data::PageInfo && pageInfo) { DARABONBA_PTR_SET_RVALUE(pageInfo_, pageInfo) };


      // vulRecords Field Functions 
      bool hasVulRecords() const { return this->vulRecords_ != nullptr;};
      void deleteVulRecords() { this->vulRecords_ = nullptr;};
      inline const vector<Data::VulRecords> & getVulRecords() const { DARABONBA_PTR_GET_CONST(vulRecords_, vector<Data::VulRecords>) };
      inline vector<Data::VulRecords> getVulRecords() { DARABONBA_PTR_GET(vulRecords_, vector<Data::VulRecords>) };
      inline Data& setVulRecords(const vector<Data::VulRecords> & vulRecords) { DARABONBA_PTR_SET_VALUE(vulRecords_, vulRecords) };
      inline Data& setVulRecords(vector<Data::VulRecords> && vulRecords) { DARABONBA_PTR_SET_RVALUE(vulRecords_, vulRecords) };


    protected:
      // The pagination information object. Fields may be empty in scenarios with no results, such as when no matching batches are found or the Uuid is empty.
      shared_ptr<Data::PageInfo> pageInfo_ {};
      // The list of vulnerability records. Each item represents a CVE (Linux software) vulnerability record for the server, including the status, fix progress, fix necessity, extended information, and server and container information. This list includes only vulnerabilities covered by automatic fix batches and with a status of 1, 2, 4, 6, 7, or 8.
      shared_ptr<vector<Data::VulRecords>> vulRecords_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DescribeAutoFixVulListResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const DescribeAutoFixVulListResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, DescribeAutoFixVulListResponseBody::Data) };
    inline DescribeAutoFixVulListResponseBody::Data getData() { DARABONBA_PTR_GET(data_, DescribeAutoFixVulListResponseBody::Data) };
    inline DescribeAutoFixVulListResponseBody& setData(const DescribeAutoFixVulListResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline DescribeAutoFixVulListResponseBody& setData(DescribeAutoFixVulListResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeAutoFixVulListResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeAutoFixVulListResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The result code. A value of **200** indicates success. Any other value indicates failure. You can use this field to determine the cause of the failure.
    shared_ptr<string> code_ {};
    // The data object returned in the response, which includes pagination information (PageInfo) and a list of vulnerability records (VulRecords).
    shared_ptr<DescribeAutoFixVulListResponseBody::Data> data_ {};
    // The ID of the request. This unique identifier is generated by Alibaba Cloud for the request and can be used to troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // Indicates whether the API call is successful. Valid values:
    // - **true**: The API call is successful.
    // - **false**: The API call failed.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
