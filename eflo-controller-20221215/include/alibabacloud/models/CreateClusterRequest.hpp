// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATECLUSTERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATECLUSTERREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EfloController20221215
{
namespace Models
{
  class CreateClusterRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateClusterRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClusterDescription, clusterDescription_);
      DARABONBA_PTR_TO_JSON(ClusterName, clusterName_);
      DARABONBA_PTR_TO_JSON(ClusterType, clusterType_);
      DARABONBA_PTR_TO_JSON(Components, components_);
      DARABONBA_PTR_TO_JSON(HpnZone, hpnZone_);
      DARABONBA_PTR_TO_JSON(IgnoreFailedNodeTasks, ignoreFailedNodeTasks_);
      DARABONBA_PTR_TO_JSON(Networks, networks_);
      DARABONBA_PTR_TO_JSON(NimizVSwitches, nimizVSwitches_);
      DARABONBA_PTR_TO_JSON(NodeGroups, nodeGroups_);
      DARABONBA_PTR_TO_JSON(OpenEniJumboFrame, openEniJumboFrame_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(Tag, tag_);
    };
    friend void from_json(const Darabonba::Json& j, CreateClusterRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClusterDescription, clusterDescription_);
      DARABONBA_PTR_FROM_JSON(ClusterName, clusterName_);
      DARABONBA_PTR_FROM_JSON(ClusterType, clusterType_);
      DARABONBA_PTR_FROM_JSON(Components, components_);
      DARABONBA_PTR_FROM_JSON(HpnZone, hpnZone_);
      DARABONBA_PTR_FROM_JSON(IgnoreFailedNodeTasks, ignoreFailedNodeTasks_);
      DARABONBA_PTR_FROM_JSON(Networks, networks_);
      DARABONBA_PTR_FROM_JSON(NimizVSwitches, nimizVSwitches_);
      DARABONBA_PTR_FROM_JSON(NodeGroups, nodeGroups_);
      DARABONBA_PTR_FROM_JSON(OpenEniJumboFrame, openEniJumboFrame_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(Tag, tag_);
    };
    CreateClusterRequest() = default ;
    CreateClusterRequest(const CreateClusterRequest &) = default ;
    CreateClusterRequest(CreateClusterRequest &&) = default ;
    CreateClusterRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateClusterRequest() = default ;
    CreateClusterRequest& operator=(const CreateClusterRequest &) = default ;
    CreateClusterRequest& operator=(CreateClusterRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Tag : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Tag& obj) { 
        DARABONBA_PTR_TO_JSON(Key, key_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, Tag& obj) { 
        DARABONBA_PTR_FROM_JSON(Key, key_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      Tag() = default ;
      Tag(const Tag &) = default ;
      Tag(Tag &&) = default ;
      Tag(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Tag() = default ;
      Tag& operator=(const Tag &) = default ;
      Tag& operator=(Tag &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->key_ == nullptr
        && this->value_ == nullptr; };
      // key Field Functions 
      bool hasKey() const { return this->key_ != nullptr;};
      void deleteKey() { this->key_ = nullptr;};
      inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
      inline Tag& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline Tag& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // The tag key.
      shared_ptr<string> key_ {};
      // The tag value.
      shared_ptr<string> value_ {};
    };

    class NodeGroups : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const NodeGroups& obj) { 
        DARABONBA_PTR_TO_JSON(FileSystemMountEnabled, fileSystemMountEnabled_);
        DARABONBA_PTR_TO_JSON(HyperNodes, hyperNodes_);
        DARABONBA_PTR_TO_JSON(ImageId, imageId_);
        DARABONBA_PTR_TO_JSON(KeyPairName, keyPairName_);
        DARABONBA_PTR_TO_JSON(LoginPassword, loginPassword_);
        DARABONBA_PTR_TO_JSON(MachineType, machineType_);
        DARABONBA_PTR_TO_JSON(NetworkInterface, networkInterface_);
        DARABONBA_PTR_TO_JSON(NetworkOptions, networkOptions_);
        DARABONBA_PTR_TO_JSON(NodeGroupDescription, nodeGroupDescription_);
        DARABONBA_PTR_TO_JSON(NodeGroupName, nodeGroupName_);
        DARABONBA_PTR_TO_JSON(Nodes, nodes_);
        DARABONBA_PTR_TO_JSON(RamRoleName, ramRoleName_);
        DARABONBA_PTR_TO_JSON(SystemDisk, systemDisk_);
        DARABONBA_PTR_TO_JSON(UserData, userData_);
        DARABONBA_PTR_TO_JSON(VirtualGpuEnabled, virtualGpuEnabled_);
        DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
      };
      friend void from_json(const Darabonba::Json& j, NodeGroups& obj) { 
        DARABONBA_PTR_FROM_JSON(FileSystemMountEnabled, fileSystemMountEnabled_);
        DARABONBA_PTR_FROM_JSON(HyperNodes, hyperNodes_);
        DARABONBA_PTR_FROM_JSON(ImageId, imageId_);
        DARABONBA_PTR_FROM_JSON(KeyPairName, keyPairName_);
        DARABONBA_PTR_FROM_JSON(LoginPassword, loginPassword_);
        DARABONBA_PTR_FROM_JSON(MachineType, machineType_);
        DARABONBA_PTR_FROM_JSON(NetworkInterface, networkInterface_);
        DARABONBA_PTR_FROM_JSON(NetworkOptions, networkOptions_);
        DARABONBA_PTR_FROM_JSON(NodeGroupDescription, nodeGroupDescription_);
        DARABONBA_PTR_FROM_JSON(NodeGroupName, nodeGroupName_);
        DARABONBA_PTR_FROM_JSON(Nodes, nodes_);
        DARABONBA_PTR_FROM_JSON(RamRoleName, ramRoleName_);
        DARABONBA_PTR_FROM_JSON(SystemDisk, systemDisk_);
        DARABONBA_PTR_FROM_JSON(UserData, userData_);
        DARABONBA_PTR_FROM_JSON(VirtualGpuEnabled, virtualGpuEnabled_);
        DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
      };
      NodeGroups() = default ;
      NodeGroups(const NodeGroups &) = default ;
      NodeGroups(NodeGroups &&) = default ;
      NodeGroups(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~NodeGroups() = default ;
      NodeGroups& operator=(const NodeGroups &) = default ;
      NodeGroups& operator=(NodeGroups &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class SystemDisk : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SystemDisk& obj) { 
          DARABONBA_PTR_TO_JSON(Category, category_);
          DARABONBA_PTR_TO_JSON(Encrypted, encrypted_);
          DARABONBA_PTR_TO_JSON(KMSKeyId, KMSKeyId_);
          DARABONBA_PTR_TO_JSON(PerformanceLevel, performanceLevel_);
          DARABONBA_PTR_TO_JSON(Size, size_);
        };
        friend void from_json(const Darabonba::Json& j, SystemDisk& obj) { 
          DARABONBA_PTR_FROM_JSON(Category, category_);
          DARABONBA_PTR_FROM_JSON(Encrypted, encrypted_);
          DARABONBA_PTR_FROM_JSON(KMSKeyId, KMSKeyId_);
          DARABONBA_PTR_FROM_JSON(PerformanceLevel, performanceLevel_);
          DARABONBA_PTR_FROM_JSON(Size, size_);
        };
        SystemDisk() = default ;
        SystemDisk(const SystemDisk &) = default ;
        SystemDisk(SystemDisk &&) = default ;
        SystemDisk(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~SystemDisk() = default ;
        SystemDisk& operator=(const SystemDisk &) = default ;
        SystemDisk& operator=(SystemDisk &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->category_ == nullptr
        && this->encrypted_ == nullptr && this->KMSKeyId_ == nullptr && this->performanceLevel_ == nullptr && this->size_ == nullptr; };
        // category Field Functions 
        bool hasCategory() const { return this->category_ != nullptr;};
        void deleteCategory() { this->category_ = nullptr;};
        inline string getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, "") };
        inline SystemDisk& setCategory(string category) { DARABONBA_PTR_SET_VALUE(category_, category) };


        // encrypted Field Functions 
        bool hasEncrypted() const { return this->encrypted_ != nullptr;};
        void deleteEncrypted() { this->encrypted_ = nullptr;};
        inline bool getEncrypted() const { DARABONBA_PTR_GET_DEFAULT(encrypted_, false) };
        inline SystemDisk& setEncrypted(bool encrypted) { DARABONBA_PTR_SET_VALUE(encrypted_, encrypted) };


        // KMSKeyId Field Functions 
        bool hasKMSKeyId() const { return this->KMSKeyId_ != nullptr;};
        void deleteKMSKeyId() { this->KMSKeyId_ = nullptr;};
        inline string getKMSKeyId() const { DARABONBA_PTR_GET_DEFAULT(KMSKeyId_, "") };
        inline SystemDisk& setKMSKeyId(string KMSKeyId) { DARABONBA_PTR_SET_VALUE(KMSKeyId_, KMSKeyId) };


        // performanceLevel Field Functions 
        bool hasPerformanceLevel() const { return this->performanceLevel_ != nullptr;};
        void deletePerformanceLevel() { this->performanceLevel_ = nullptr;};
        inline string getPerformanceLevel() const { DARABONBA_PTR_GET_DEFAULT(performanceLevel_, "") };
        inline SystemDisk& setPerformanceLevel(string performanceLevel) { DARABONBA_PTR_SET_VALUE(performanceLevel_, performanceLevel) };


        // size Field Functions 
        bool hasSize() const { return this->size_ != nullptr;};
        void deleteSize() { this->size_ = nullptr;};
        inline int32_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0) };
        inline SystemDisk& setSize(int32_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


      protected:
        // The category of the cloud disk. Valid values:
        // 
        //  - cloud_essd: ESSD.
        shared_ptr<string> category_ {};
        // Specifies whether to encrypt the system cloud disk. Valid values:
        // - true: Encrypt the system cloud disk.
        // - false: Do not encrypt the system cloud disk.
        // 
        // Default value: false.
        // 
        // 
        // >Notice: When you use a shared encrypted image to create a cloud disk based on an encrypted snapshot, you must specify the request parameter Encrypted=true for the cloud disk. This ensures that the created cloud disk uses the key of the shared party.
        // 
        // > System cloud disk encryption during instance creation is not supported in Hong Kong (China) Zone D and Singapore Zone A.
        shared_ptr<bool> encrypted_ {};
        // The KMS key ID corresponding to the system cloud disk.
        // 
        // If Encrypted is set to true and KMSKeyId is not specified, the default key is used for encryption, and the KMSKeyId value is returned after the instance is created.
        // - If the cloud disk is created from an unshared encrypted snapshot, the encryption key used by the snapshot is used by default.
        // - If the cloud disk is created from a shared encrypted snapshot, the service key is used by default.
        // - If the cloud disk is created in a region where account-level default encryption for Block Storage is enabled, the specified account-level key is used by default.
        // - In other cases, the service key is used by default.
        shared_ptr<string> KMSKeyId_ {};
        // When you create an ESSD as the system cloud disk, set the performance level of the cloud disk. Valid values:
        // - PL0: The cloud disk can deliver up to 10,000 random read/write IOPS.
        // - PL1: The cloud disk can deliver up to 50,000 random read/write IOPS.
        shared_ptr<string> performanceLevel_ {};
        // The size of the system cloud disk. Unit: GB.
        shared_ptr<int32_t> size_ {};
      };

      class Nodes : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Nodes& obj) { 
          DARABONBA_PTR_TO_JSON(DataDisk, dataDisk_);
          DARABONBA_PTR_TO_JSON(Hostname, hostname_);
          DARABONBA_PTR_TO_JSON(LoginPassword, loginPassword_);
          DARABONBA_PTR_TO_JSON(NodeId, nodeId_);
          DARABONBA_PTR_TO_JSON(VSwitchId, vSwitchId_);
          DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
        };
        friend void from_json(const Darabonba::Json& j, Nodes& obj) { 
          DARABONBA_PTR_FROM_JSON(DataDisk, dataDisk_);
          DARABONBA_PTR_FROM_JSON(Hostname, hostname_);
          DARABONBA_PTR_FROM_JSON(LoginPassword, loginPassword_);
          DARABONBA_PTR_FROM_JSON(NodeId, nodeId_);
          DARABONBA_PTR_FROM_JSON(VSwitchId, vSwitchId_);
          DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
        };
        Nodes() = default ;
        Nodes(const Nodes &) = default ;
        Nodes(Nodes &&) = default ;
        Nodes(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Nodes() = default ;
        Nodes& operator=(const Nodes &) = default ;
        Nodes& operator=(Nodes &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class DataDisk : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const DataDisk& obj) { 
            DARABONBA_PTR_TO_JSON(BurstingEnabled, burstingEnabled_);
            DARABONBA_PTR_TO_JSON(Category, category_);
            DARABONBA_PTR_TO_JSON(DeleteWithNode, deleteWithNode_);
            DARABONBA_PTR_TO_JSON(Device, device_);
            DARABONBA_PTR_TO_JSON(Encrypted, encrypted_);
            DARABONBA_PTR_TO_JSON(KMSKeyId, KMSKeyId_);
            DARABONBA_PTR_TO_JSON(PerformanceLevel, performanceLevel_);
            DARABONBA_PTR_TO_JSON(ProvisionedIops, provisionedIops_);
            DARABONBA_PTR_TO_JSON(Size, size_);
          };
          friend void from_json(const Darabonba::Json& j, DataDisk& obj) { 
            DARABONBA_PTR_FROM_JSON(BurstingEnabled, burstingEnabled_);
            DARABONBA_PTR_FROM_JSON(Category, category_);
            DARABONBA_PTR_FROM_JSON(DeleteWithNode, deleteWithNode_);
            DARABONBA_PTR_FROM_JSON(Device, device_);
            DARABONBA_PTR_FROM_JSON(Encrypted, encrypted_);
            DARABONBA_PTR_FROM_JSON(KMSKeyId, KMSKeyId_);
            DARABONBA_PTR_FROM_JSON(PerformanceLevel, performanceLevel_);
            DARABONBA_PTR_FROM_JSON(ProvisionedIops, provisionedIops_);
            DARABONBA_PTR_FROM_JSON(Size, size_);
          };
          DataDisk() = default ;
          DataDisk(const DataDisk &) = default ;
          DataDisk(DataDisk &&) = default ;
          DataDisk(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~DataDisk() = default ;
          DataDisk& operator=(const DataDisk &) = default ;
          DataDisk& operator=(DataDisk &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->burstingEnabled_ == nullptr
        && this->category_ == nullptr && this->deleteWithNode_ == nullptr && this->device_ == nullptr && this->encrypted_ == nullptr && this->KMSKeyId_ == nullptr
        && this->performanceLevel_ == nullptr && this->provisionedIops_ == nullptr && this->size_ == nullptr; };
          // burstingEnabled Field Functions 
          bool hasBurstingEnabled() const { return this->burstingEnabled_ != nullptr;};
          void deleteBurstingEnabled() { this->burstingEnabled_ = nullptr;};
          inline bool getBurstingEnabled() const { DARABONBA_PTR_GET_DEFAULT(burstingEnabled_, false) };
          inline DataDisk& setBurstingEnabled(bool burstingEnabled) { DARABONBA_PTR_SET_VALUE(burstingEnabled_, burstingEnabled) };


          // category Field Functions 
          bool hasCategory() const { return this->category_ != nullptr;};
          void deleteCategory() { this->category_ = nullptr;};
          inline string getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, "") };
          inline DataDisk& setCategory(string category) { DARABONBA_PTR_SET_VALUE(category_, category) };


          // deleteWithNode Field Functions 
          bool hasDeleteWithNode() const { return this->deleteWithNode_ != nullptr;};
          void deleteDeleteWithNode() { this->deleteWithNode_ = nullptr;};
          inline bool getDeleteWithNode() const { DARABONBA_PTR_GET_DEFAULT(deleteWithNode_, false) };
          inline DataDisk& setDeleteWithNode(bool deleteWithNode) { DARABONBA_PTR_SET_VALUE(deleteWithNode_, deleteWithNode) };


          // device Field Functions 
          bool hasDevice() const { return this->device_ != nullptr;};
          void deleteDevice() { this->device_ = nullptr;};
          inline string getDevice() const { DARABONBA_PTR_GET_DEFAULT(device_, "") };
          inline DataDisk& setDevice(string device) { DARABONBA_PTR_SET_VALUE(device_, device) };


          // encrypted Field Functions 
          bool hasEncrypted() const { return this->encrypted_ != nullptr;};
          void deleteEncrypted() { this->encrypted_ = nullptr;};
          inline bool getEncrypted() const { DARABONBA_PTR_GET_DEFAULT(encrypted_, false) };
          inline DataDisk& setEncrypted(bool encrypted) { DARABONBA_PTR_SET_VALUE(encrypted_, encrypted) };


          // KMSKeyId Field Functions 
          bool hasKMSKeyId() const { return this->KMSKeyId_ != nullptr;};
          void deleteKMSKeyId() { this->KMSKeyId_ = nullptr;};
          inline string getKMSKeyId() const { DARABONBA_PTR_GET_DEFAULT(KMSKeyId_, "") };
          inline DataDisk& setKMSKeyId(string KMSKeyId) { DARABONBA_PTR_SET_VALUE(KMSKeyId_, KMSKeyId) };


          // performanceLevel Field Functions 
          bool hasPerformanceLevel() const { return this->performanceLevel_ != nullptr;};
          void deletePerformanceLevel() { this->performanceLevel_ = nullptr;};
          inline string getPerformanceLevel() const { DARABONBA_PTR_GET_DEFAULT(performanceLevel_, "") };
          inline DataDisk& setPerformanceLevel(string performanceLevel) { DARABONBA_PTR_SET_VALUE(performanceLevel_, performanceLevel) };


          // provisionedIops Field Functions 
          bool hasProvisionedIops() const { return this->provisionedIops_ != nullptr;};
          void deleteProvisionedIops() { this->provisionedIops_ = nullptr;};
          inline int64_t getProvisionedIops() const { DARABONBA_PTR_GET_DEFAULT(provisionedIops_, 0L) };
          inline DataDisk& setProvisionedIops(int64_t provisionedIops) { DARABONBA_PTR_SET_VALUE(provisionedIops_, provisionedIops) };


          // size Field Functions 
          bool hasSize() const { return this->size_ != nullptr;};
          void deleteSize() { this->size_ = nullptr;};
          inline int32_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0) };
          inline DataDisk& setSize(int32_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


        protected:
          // Specifies whether to enable the burst feature (performance burst).
          shared_ptr<bool> burstingEnabled_ {};
          // The category of the data cloud disk.
          shared_ptr<string> category_ {};
          // Specifies whether to delete the data cloud disk when the node is unsubscribed.
          shared_ptr<bool> deleteWithNode_ {};
          // The device name of the data cloud disk. This parameter is only used in full image scenarios. You can use this parameter to set the device name of the data cloud disk to match the source data cloud disk in the full image, and modify the properties of the corresponding data cloud disk. For scale-out without a full image, Device is set by the system by default. When you use a full image for scale-out:
          // 
          // - Regardless of whether the data cloud disk parameters are explicitly set, the system restores the data cloud disks from the source image for the user, and the content is consistent with the source image data cloud disks.
          // - If data cloud disks are explicitly specified but the Device parameter is not set, additional empty data cloud disks are created. The quantity and properties are specified by the user data cloud disk parameters.
          // - If the Device of the explicitly specified data cloud disk does not match the Device of the source image data cloud disk, additional empty data cloud disks are created. The quantity and properties are specified by the user data cloud disk parameters.
          // - If multiple data cloud disks and their Devices are explicitly specified, but all Devices point to the device of a single data cloud disk in the source image, only one of the user-specified data cloud disks matches and overwrites the source image data cloud disk via the device. The other specified data cloud disks are silently discarded, and no additional empty data cloud disks are created.
          // - If the Device of the explicitly specified data cloud disk matches the Device of the source image data cloud disk, no additional empty data cloud disks are created. The user-specified data cloud disks correspond one-to-one with the source image data cloud disks via the device. If the Size of the data cloud disk set by the user is less than the Size of the source image data cloud disk, the system returns HTTP status code 417 and the error message: Data disk Size can not be less than the image data disk snapshot size for Device \"/dev/xvdb\".
          // - The number of data cloud disks explicitly mounted to the node plus the number of data cloud disks restored from the image: for common cloud disk groups, the total cannot exceed 16; if CPFS is enabled, the total cannot exceed 4.
          shared_ptr<string> device_ {};
          // Specifies whether to encrypt the data cloud disk. Valid values:
          // - true: Encrypt the data cloud disk.
          // - false: Do not encrypt the data cloud disk.
          // 
          // Default value: false.
          // 
          // 
          // >Notice: When you use a shared encrypted image to create a cloud disk based on an encrypted snapshot, you must specify the request parameter Encrypted=true for the cloud disk. This ensures that the created cloud disk uses the key of the shared party.
          shared_ptr<bool> encrypted_ {};
          // The KMS key ID corresponding to the data cloud disk.
          // 
          // If Encrypted is set to true and KMSKeyId is not specified, the default key is used for encryption, and the KMSKeyId value is returned after the instance is created.
          // - If the cloud disk is created from an unshared encrypted snapshot, the encryption key used by the snapshot is used by default.
          // - If the cloud disk is created from a shared encrypted snapshot, the service key is used by default.
          // - If the cloud disk is created in a region where account-level default encryption for Block Storage is enabled, the specified account-level key is used by default.
          // - In other cases, the service key is used by default.
          shared_ptr<string> KMSKeyId_ {};
          // The performance metric of the data cloud disk.
          shared_ptr<string> performanceLevel_ {};
          // The provisioned performance (IOPS). Valid values: 0 to 50000.
          shared_ptr<int64_t> provisionedIops_ {};
          // The size of the cloud disk.
          shared_ptr<int32_t> size_ {};
        };

        virtual bool empty() const override { return this->dataDisk_ == nullptr
        && this->hostname_ == nullptr && this->loginPassword_ == nullptr && this->nodeId_ == nullptr && this->vSwitchId_ == nullptr && this->vpcId_ == nullptr; };
        // dataDisk Field Functions 
        bool hasDataDisk() const { return this->dataDisk_ != nullptr;};
        void deleteDataDisk() { this->dataDisk_ = nullptr;};
        inline const vector<Nodes::DataDisk> & getDataDisk() const { DARABONBA_PTR_GET_CONST(dataDisk_, vector<Nodes::DataDisk>) };
        inline vector<Nodes::DataDisk> getDataDisk() { DARABONBA_PTR_GET(dataDisk_, vector<Nodes::DataDisk>) };
        inline Nodes& setDataDisk(const vector<Nodes::DataDisk> & dataDisk) { DARABONBA_PTR_SET_VALUE(dataDisk_, dataDisk) };
        inline Nodes& setDataDisk(vector<Nodes::DataDisk> && dataDisk) { DARABONBA_PTR_SET_RVALUE(dataDisk_, dataDisk) };


        // hostname Field Functions 
        bool hasHostname() const { return this->hostname_ != nullptr;};
        void deleteHostname() { this->hostname_ = nullptr;};
        inline string getHostname() const { DARABONBA_PTR_GET_DEFAULT(hostname_, "") };
        inline Nodes& setHostname(string hostname) { DARABONBA_PTR_SET_VALUE(hostname_, hostname) };


        // loginPassword Field Functions 
        bool hasLoginPassword() const { return this->loginPassword_ != nullptr;};
        void deleteLoginPassword() { this->loginPassword_ = nullptr;};
        inline string getLoginPassword() const { DARABONBA_PTR_GET_DEFAULT(loginPassword_, "") };
        inline Nodes& setLoginPassword(string loginPassword) { DARABONBA_PTR_SET_VALUE(loginPassword_, loginPassword) };


        // nodeId Field Functions 
        bool hasNodeId() const { return this->nodeId_ != nullptr;};
        void deleteNodeId() { this->nodeId_ = nullptr;};
        inline string getNodeId() const { DARABONBA_PTR_GET_DEFAULT(nodeId_, "") };
        inline Nodes& setNodeId(string nodeId) { DARABONBA_PTR_SET_VALUE(nodeId_, nodeId) };


        // vSwitchId Field Functions 
        bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
        void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
        inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
        inline Nodes& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


        // vpcId Field Functions 
        bool hasVpcId() const { return this->vpcId_ != nullptr;};
        void deleteVpcId() { this->vpcId_ = nullptr;};
        inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
        inline Nodes& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


      protected:
        // The data cloud disk specifications.
        shared_ptr<vector<Nodes::DataDisk>> dataDisk_ {};
        // The hostname.
        shared_ptr<string> hostname_ {};
        // The logon password.
        shared_ptr<string> loginPassword_ {};
        // The node ID.
        shared_ptr<string> nodeId_ {};
        // The vSwitch ID.
        shared_ptr<string> vSwitchId_ {};
        // The VPC ID.
        shared_ptr<string> vpcId_ {};
      };

      class NetworkOptions : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const NetworkOptions& obj) { 
          DARABONBA_PTR_TO_JSON(EnableJumboFrame, enableJumboFrame_);
        };
        friend void from_json(const Darabonba::Json& j, NetworkOptions& obj) { 
          DARABONBA_PTR_FROM_JSON(EnableJumboFrame, enableJumboFrame_);
        };
        NetworkOptions() = default ;
        NetworkOptions(const NetworkOptions &) = default ;
        NetworkOptions(NetworkOptions &&) = default ;
        NetworkOptions(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~NetworkOptions() = default ;
        NetworkOptions& operator=(const NetworkOptions &) = default ;
        NetworkOptions& operator=(NetworkOptions &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->enableJumboFrame_ == nullptr; };
        // enableJumboFrame Field Functions 
        bool hasEnableJumboFrame() const { return this->enableJumboFrame_ != nullptr;};
        void deleteEnableJumboFrame() { this->enableJumboFrame_ = nullptr;};
        inline bool getEnableJumboFrame() const { DARABONBA_PTR_GET_DEFAULT(enableJumboFrame_, false) };
        inline NetworkOptions& setEnableJumboFrame(bool enableJumboFrame) { DARABONBA_PTR_SET_VALUE(enableJumboFrame_, enableJumboFrame) };


      protected:
        // The group-level jumbo frame settings. When the instance type supports jumbo frames, you can choose to enable or disable them. Nodes are scaled out according to the group-level jumbo frame settings. If not set for the group, the cluster-level jumbo frame configuration is used for scale-out. When the instance type does not support jumbo frames, explicitly passing true or false is rejected and a 400 InvalidParameter error is returned. You can call ListMachineNetworkInfo to check whether the instance type supports jumbo frames.
        shared_ptr<bool> enableJumboFrame_ {};
      };

      class NetworkInterface : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const NetworkInterface& obj) { 
          DARABONBA_PTR_TO_JSON(NetworkInterfaceTrafficMode, networkInterfaceTrafficMode_);
          DARABONBA_PTR_TO_JSON(NetworkInterfaceType, networkInterfaceType_);
          DARABONBA_PTR_TO_JSON(QueuePairNumber, queuePairNumber_);
        };
        friend void from_json(const Darabonba::Json& j, NetworkInterface& obj) { 
          DARABONBA_PTR_FROM_JSON(NetworkInterfaceTrafficMode, networkInterfaceTrafficMode_);
          DARABONBA_PTR_FROM_JSON(NetworkInterfaceType, networkInterfaceType_);
          DARABONBA_PTR_FROM_JSON(QueuePairNumber, queuePairNumber_);
        };
        NetworkInterface() = default ;
        NetworkInterface(const NetworkInterface &) = default ;
        NetworkInterface(NetworkInterface &&) = default ;
        NetworkInterface(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~NetworkInterface() = default ;
        NetworkInterface& operator=(const NetworkInterface &) = default ;
        NetworkInterface& operator=(NetworkInterface &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->networkInterfaceTrafficMode_ == nullptr
        && this->networkInterfaceType_ == nullptr && this->queuePairNumber_ == nullptr; };
        // networkInterfaceTrafficMode Field Functions 
        bool hasNetworkInterfaceTrafficMode() const { return this->networkInterfaceTrafficMode_ != nullptr;};
        void deleteNetworkInterfaceTrafficMode() { this->networkInterfaceTrafficMode_ = nullptr;};
        inline string getNetworkInterfaceTrafficMode() const { DARABONBA_PTR_GET_DEFAULT(networkInterfaceTrafficMode_, "") };
        inline NetworkInterface& setNetworkInterfaceTrafficMode(string networkInterfaceTrafficMode) { DARABONBA_PTR_SET_VALUE(networkInterfaceTrafficMode_, networkInterfaceTrafficMode) };


        // networkInterfaceType Field Functions 
        bool hasNetworkInterfaceType() const { return this->networkInterfaceType_ != nullptr;};
        void deleteNetworkInterfaceType() { this->networkInterfaceType_ = nullptr;};
        inline string getNetworkInterfaceType() const { DARABONBA_PTR_GET_DEFAULT(networkInterfaceType_, "") };
        inline NetworkInterface& setNetworkInterfaceType(string networkInterfaceType) { DARABONBA_PTR_SET_VALUE(networkInterfaceType_, networkInterfaceType) };


        // queuePairNumber Field Functions 
        bool hasQueuePairNumber() const { return this->queuePairNumber_ != nullptr;};
        void deleteQueuePairNumber() { this->queuePairNumber_ = nullptr;};
        inline int32_t getQueuePairNumber() const { DARABONBA_PTR_GET_DEFAULT(queuePairNumber_, 0) };
        inline NetworkInterface& setQueuePairNumber(int32_t queuePairNumber) { DARABONBA_PTR_SET_VALUE(queuePairNumber_, queuePairNumber) };


      protected:
        // The network interface traffic mode. Valid values:
        // - Standard: Uses the TCP traffic mode (default).
        // - HighPerformance: Enables the Elastic RDMA Interface (ERI) and uses the RDMA traffic mode.
        shared_ptr<string> networkInterfaceTrafficMode_ {};
        // The type of elastic network interface (ENI). Valid values: Primary: primary network interface controller (NIC).
        shared_ptr<string> networkInterfaceType_ {};
        // The number of queue pairs for the RDMA network interface at the node level. To attach multiple RDMA network interfaces to an instance, manually specify the QueuePairNumber for each network interface based on the maximum QueuePairNumber supported by the instance type and the planned number of network interfaces. Ensure that the total number of queue pairs across all network interfaces does not exceed the maximum value allowed for the instance type. Call DescribeNodeType to view the upper limit for the instance type. Note: This parameter takes effect only when NetworkInterfaceTrafficMode is set to HighPerformance. If this parameter is not specified, the primary network interface occupies the maximum number of queue pairs allowed for the instance type, which is 120.
        shared_ptr<int32_t> queuePairNumber_ {};
      };

      class HyperNodes : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const HyperNodes& obj) { 
          DARABONBA_PTR_TO_JSON(DataDisk, dataDisk_);
          DARABONBA_PTR_TO_JSON(Hostname, hostname_);
          DARABONBA_PTR_TO_JSON(HyperNodeId, hyperNodeId_);
          DARABONBA_PTR_TO_JSON(LoginPassword, loginPassword_);
          DARABONBA_PTR_TO_JSON(VSwitchId, vSwitchId_);
          DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
        };
        friend void from_json(const Darabonba::Json& j, HyperNodes& obj) { 
          DARABONBA_PTR_FROM_JSON(DataDisk, dataDisk_);
          DARABONBA_PTR_FROM_JSON(Hostname, hostname_);
          DARABONBA_PTR_FROM_JSON(HyperNodeId, hyperNodeId_);
          DARABONBA_PTR_FROM_JSON(LoginPassword, loginPassword_);
          DARABONBA_PTR_FROM_JSON(VSwitchId, vSwitchId_);
          DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
        };
        HyperNodes() = default ;
        HyperNodes(const HyperNodes &) = default ;
        HyperNodes(HyperNodes &&) = default ;
        HyperNodes(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~HyperNodes() = default ;
        HyperNodes& operator=(const HyperNodes &) = default ;
        HyperNodes& operator=(HyperNodes &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class DataDisk : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const DataDisk& obj) { 
            DARABONBA_PTR_TO_JSON(BurstingEnabled, burstingEnabled_);
            DARABONBA_PTR_TO_JSON(Category, category_);
            DARABONBA_PTR_TO_JSON(DeleteWithNode, deleteWithNode_);
            DARABONBA_PTR_TO_JSON(Device, device_);
            DARABONBA_PTR_TO_JSON(Encrypted, encrypted_);
            DARABONBA_PTR_TO_JSON(KMSKeyId, KMSKeyId_);
            DARABONBA_PTR_TO_JSON(PerformanceLevel, performanceLevel_);
            DARABONBA_PTR_TO_JSON(ProvisionedIops, provisionedIops_);
            DARABONBA_PTR_TO_JSON(Size, size_);
          };
          friend void from_json(const Darabonba::Json& j, DataDisk& obj) { 
            DARABONBA_PTR_FROM_JSON(BurstingEnabled, burstingEnabled_);
            DARABONBA_PTR_FROM_JSON(Category, category_);
            DARABONBA_PTR_FROM_JSON(DeleteWithNode, deleteWithNode_);
            DARABONBA_PTR_FROM_JSON(Device, device_);
            DARABONBA_PTR_FROM_JSON(Encrypted, encrypted_);
            DARABONBA_PTR_FROM_JSON(KMSKeyId, KMSKeyId_);
            DARABONBA_PTR_FROM_JSON(PerformanceLevel, performanceLevel_);
            DARABONBA_PTR_FROM_JSON(ProvisionedIops, provisionedIops_);
            DARABONBA_PTR_FROM_JSON(Size, size_);
          };
          DataDisk() = default ;
          DataDisk(const DataDisk &) = default ;
          DataDisk(DataDisk &&) = default ;
          DataDisk(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~DataDisk() = default ;
          DataDisk& operator=(const DataDisk &) = default ;
          DataDisk& operator=(DataDisk &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->burstingEnabled_ == nullptr
        && this->category_ == nullptr && this->deleteWithNode_ == nullptr && this->device_ == nullptr && this->encrypted_ == nullptr && this->KMSKeyId_ == nullptr
        && this->performanceLevel_ == nullptr && this->provisionedIops_ == nullptr && this->size_ == nullptr; };
          // burstingEnabled Field Functions 
          bool hasBurstingEnabled() const { return this->burstingEnabled_ != nullptr;};
          void deleteBurstingEnabled() { this->burstingEnabled_ = nullptr;};
          inline bool getBurstingEnabled() const { DARABONBA_PTR_GET_DEFAULT(burstingEnabled_, false) };
          inline DataDisk& setBurstingEnabled(bool burstingEnabled) { DARABONBA_PTR_SET_VALUE(burstingEnabled_, burstingEnabled) };


          // category Field Functions 
          bool hasCategory() const { return this->category_ != nullptr;};
          void deleteCategory() { this->category_ = nullptr;};
          inline string getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, "") };
          inline DataDisk& setCategory(string category) { DARABONBA_PTR_SET_VALUE(category_, category) };


          // deleteWithNode Field Functions 
          bool hasDeleteWithNode() const { return this->deleteWithNode_ != nullptr;};
          void deleteDeleteWithNode() { this->deleteWithNode_ = nullptr;};
          inline bool getDeleteWithNode() const { DARABONBA_PTR_GET_DEFAULT(deleteWithNode_, false) };
          inline DataDisk& setDeleteWithNode(bool deleteWithNode) { DARABONBA_PTR_SET_VALUE(deleteWithNode_, deleteWithNode) };


          // device Field Functions 
          bool hasDevice() const { return this->device_ != nullptr;};
          void deleteDevice() { this->device_ = nullptr;};
          inline string getDevice() const { DARABONBA_PTR_GET_DEFAULT(device_, "") };
          inline DataDisk& setDevice(string device) { DARABONBA_PTR_SET_VALUE(device_, device) };


          // encrypted Field Functions 
          bool hasEncrypted() const { return this->encrypted_ != nullptr;};
          void deleteEncrypted() { this->encrypted_ = nullptr;};
          inline bool getEncrypted() const { DARABONBA_PTR_GET_DEFAULT(encrypted_, false) };
          inline DataDisk& setEncrypted(bool encrypted) { DARABONBA_PTR_SET_VALUE(encrypted_, encrypted) };


          // KMSKeyId Field Functions 
          bool hasKMSKeyId() const { return this->KMSKeyId_ != nullptr;};
          void deleteKMSKeyId() { this->KMSKeyId_ = nullptr;};
          inline string getKMSKeyId() const { DARABONBA_PTR_GET_DEFAULT(KMSKeyId_, "") };
          inline DataDisk& setKMSKeyId(string KMSKeyId) { DARABONBA_PTR_SET_VALUE(KMSKeyId_, KMSKeyId) };


          // performanceLevel Field Functions 
          bool hasPerformanceLevel() const { return this->performanceLevel_ != nullptr;};
          void deletePerformanceLevel() { this->performanceLevel_ = nullptr;};
          inline string getPerformanceLevel() const { DARABONBA_PTR_GET_DEFAULT(performanceLevel_, "") };
          inline DataDisk& setPerformanceLevel(string performanceLevel) { DARABONBA_PTR_SET_VALUE(performanceLevel_, performanceLevel) };


          // provisionedIops Field Functions 
          bool hasProvisionedIops() const { return this->provisionedIops_ != nullptr;};
          void deleteProvisionedIops() { this->provisionedIops_ = nullptr;};
          inline int64_t getProvisionedIops() const { DARABONBA_PTR_GET_DEFAULT(provisionedIops_, 0L) };
          inline DataDisk& setProvisionedIops(int64_t provisionedIops) { DARABONBA_PTR_SET_VALUE(provisionedIops_, provisionedIops) };


          // size Field Functions 
          bool hasSize() const { return this->size_ != nullptr;};
          void deleteSize() { this->size_ = nullptr;};
          inline int32_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0) };
          inline DataDisk& setSize(int32_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


        protected:
          // Specifies whether to enable the burst feature (performance burst).
          shared_ptr<bool> burstingEnabled_ {};
          // The category of the cloud disk. Valid values:
          // 
          //  - cloud_essd: ESSD.
          shared_ptr<string> category_ {};
          // Specifies whether to delete the data cloud disk when the node is unsubscribed.
          shared_ptr<bool> deleteWithNode_ {};
          // The device name of the data cloud disk. This parameter is only used in full image scenarios. You can use this parameter to set the device name of the data cloud disk to match the source data cloud disk in the full image, and modify the properties of the corresponding data cloud disk. For scale-out without a full image, Device is set by the system by default. When you use a full image for scale-out:
          // 
          // - Regardless of whether the data cloud disk parameters are explicitly set, the system restores the data cloud disks from the source image for the user, and the content is consistent with the source image data cloud disks.
          // - If data cloud disks are explicitly specified but the Device parameter is not set, additional empty data cloud disks are created. The quantity and properties are specified by the user data cloud disk parameters.
          // - If the Device of the explicitly specified data cloud disk does not match the Device of the source image data cloud disk, additional empty data cloud disks are created. The quantity and properties are specified by the user data cloud disk parameters.
          // - If multiple data cloud disks and their Devices are explicitly specified, but all Devices point to the device of a single data cloud disk in the source image, only one of the user-specified data cloud disks matches and overwrites the source image data cloud disk via the device. The other specified data cloud disks are silently discarded, and no additional empty data cloud disks are created.
          // - If the Device of the explicitly specified data cloud disk matches the Device of the source image data cloud disk, no additional empty data cloud disks are created. The user-specified data cloud disks correspond one-to-one with the source image data cloud disks via the device. If the Size of the data cloud disk set by the user is less than the Size of the source image data cloud disk, the system returns HTTP status code 417 and the error message: Data disk Size can not be less than the image data disk snapshot size for Device \"/dev/xvdb\".
          // - The number of data cloud disks explicitly mounted to the node plus the number of data cloud disks restored from the image: for common cloud disk groups, the total cannot exceed 16; if CPFS is enabled, the total cannot exceed 4.
          shared_ptr<string> device_ {};
          // Specifies whether to encrypt the data cloud disk. Valid values:
          // - true: Encrypt the data cloud disk.
          // - false: Do not encrypt the data cloud disk.
          // 
          // Default value: false.
          // 
          // 
          // >Notice: When you use a shared encrypted image to create a cloud disk based on an encrypted snapshot, you must specify the request parameter Encrypted=true for the cloud disk. This ensures that the created cloud disk uses the key of the shared party.
          shared_ptr<bool> encrypted_ {};
          // The KMS key ID corresponding to the data cloud disk.
          // 
          // If Encrypted is set to true and KMSKeyId is not specified, the default key is used for encryption, and the KMSKeyId value is returned after the instance is created.
          // - If the cloud disk is created from an unshared encrypted snapshot, the encryption key used by the snapshot is used by default.
          // - If the cloud disk is created from a shared encrypted snapshot, the service key is used by default.
          // - If the cloud disk is created in a region where account-level default encryption for Block Storage is enabled, the specified account-level key is used by default.
          // - In other cases, the service key is used by default.
          shared_ptr<string> KMSKeyId_ {};
          // When you create an ESSD as the data cloud disk, set the performance level of the cloud disk. Valid values:
          // - PL0: The cloud disk can deliver up to 10,000 random read/write IOPS.
          // - PL1: The cloud disk can deliver up to 50,000 random read/write IOPS.
          // - PL2: The cloud disk can deliver up to 100,000 random read/write IOPS.
          // - PL3: The cloud disk can deliver up to 1,000,000 random read/write IOPS.
          // 
          // Default value: PL1.
          shared_ptr<string> performanceLevel_ {};
          // The read/write IOPS of the provisioned performance for a single ESSD AutoPL cloud disk.
          shared_ptr<int64_t> provisionedIops_ {};
          // The size of the cloud disk. Unit: GiB.
          shared_ptr<int32_t> size_ {};
        };

        virtual bool empty() const override { return this->dataDisk_ == nullptr
        && this->hostname_ == nullptr && this->hyperNodeId_ == nullptr && this->loginPassword_ == nullptr && this->vSwitchId_ == nullptr && this->vpcId_ == nullptr; };
        // dataDisk Field Functions 
        bool hasDataDisk() const { return this->dataDisk_ != nullptr;};
        void deleteDataDisk() { this->dataDisk_ = nullptr;};
        inline const vector<HyperNodes::DataDisk> & getDataDisk() const { DARABONBA_PTR_GET_CONST(dataDisk_, vector<HyperNodes::DataDisk>) };
        inline vector<HyperNodes::DataDisk> getDataDisk() { DARABONBA_PTR_GET(dataDisk_, vector<HyperNodes::DataDisk>) };
        inline HyperNodes& setDataDisk(const vector<HyperNodes::DataDisk> & dataDisk) { DARABONBA_PTR_SET_VALUE(dataDisk_, dataDisk) };
        inline HyperNodes& setDataDisk(vector<HyperNodes::DataDisk> && dataDisk) { DARABONBA_PTR_SET_RVALUE(dataDisk_, dataDisk) };


        // hostname Field Functions 
        bool hasHostname() const { return this->hostname_ != nullptr;};
        void deleteHostname() { this->hostname_ = nullptr;};
        inline string getHostname() const { DARABONBA_PTR_GET_DEFAULT(hostname_, "") };
        inline HyperNodes& setHostname(string hostname) { DARABONBA_PTR_SET_VALUE(hostname_, hostname) };


        // hyperNodeId Field Functions 
        bool hasHyperNodeId() const { return this->hyperNodeId_ != nullptr;};
        void deleteHyperNodeId() { this->hyperNodeId_ = nullptr;};
        inline string getHyperNodeId() const { DARABONBA_PTR_GET_DEFAULT(hyperNodeId_, "") };
        inline HyperNodes& setHyperNodeId(string hyperNodeId) { DARABONBA_PTR_SET_VALUE(hyperNodeId_, hyperNodeId) };


        // loginPassword Field Functions 
        bool hasLoginPassword() const { return this->loginPassword_ != nullptr;};
        void deleteLoginPassword() { this->loginPassword_ = nullptr;};
        inline string getLoginPassword() const { DARABONBA_PTR_GET_DEFAULT(loginPassword_, "") };
        inline HyperNodes& setLoginPassword(string loginPassword) { DARABONBA_PTR_SET_VALUE(loginPassword_, loginPassword) };


        // vSwitchId Field Functions 
        bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
        void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
        inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
        inline HyperNodes& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


        // vpcId Field Functions 
        bool hasVpcId() const { return this->vpcId_ != nullptr;};
        void deleteVpcId() { this->vpcId_ = nullptr;};
        inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
        inline HyperNodes& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


      protected:
        // The list of data cloud disks.
        shared_ptr<vector<HyperNodes::DataDisk>> dataDisk_ {};
        // The hostname.
        shared_ptr<string> hostname_ {};
        // The hypernode ID.
        shared_ptr<string> hyperNodeId_ {};
        // The logon password.
        shared_ptr<string> loginPassword_ {};
        // The vSwitch ID.
        shared_ptr<string> vSwitchId_ {};
        // The VPC ID.
        shared_ptr<string> vpcId_ {};
      };

      virtual bool empty() const override { return this->fileSystemMountEnabled_ == nullptr
        && this->hyperNodes_ == nullptr && this->imageId_ == nullptr && this->keyPairName_ == nullptr && this->loginPassword_ == nullptr && this->machineType_ == nullptr
        && this->networkInterface_ == nullptr && this->networkOptions_ == nullptr && this->nodeGroupDescription_ == nullptr && this->nodeGroupName_ == nullptr && this->nodes_ == nullptr
        && this->ramRoleName_ == nullptr && this->systemDisk_ == nullptr && this->userData_ == nullptr && this->virtualGpuEnabled_ == nullptr && this->zoneId_ == nullptr; };
      // fileSystemMountEnabled Field Functions 
      bool hasFileSystemMountEnabled() const { return this->fileSystemMountEnabled_ != nullptr;};
      void deleteFileSystemMountEnabled() { this->fileSystemMountEnabled_ = nullptr;};
      inline bool getFileSystemMountEnabled() const { DARABONBA_PTR_GET_DEFAULT(fileSystemMountEnabled_, false) };
      inline NodeGroups& setFileSystemMountEnabled(bool fileSystemMountEnabled) { DARABONBA_PTR_SET_VALUE(fileSystemMountEnabled_, fileSystemMountEnabled) };


      // hyperNodes Field Functions 
      bool hasHyperNodes() const { return this->hyperNodes_ != nullptr;};
      void deleteHyperNodes() { this->hyperNodes_ = nullptr;};
      inline const vector<NodeGroups::HyperNodes> & getHyperNodes() const { DARABONBA_PTR_GET_CONST(hyperNodes_, vector<NodeGroups::HyperNodes>) };
      inline vector<NodeGroups::HyperNodes> getHyperNodes() { DARABONBA_PTR_GET(hyperNodes_, vector<NodeGroups::HyperNodes>) };
      inline NodeGroups& setHyperNodes(const vector<NodeGroups::HyperNodes> & hyperNodes) { DARABONBA_PTR_SET_VALUE(hyperNodes_, hyperNodes) };
      inline NodeGroups& setHyperNodes(vector<NodeGroups::HyperNodes> && hyperNodes) { DARABONBA_PTR_SET_RVALUE(hyperNodes_, hyperNodes) };


      // imageId Field Functions 
      bool hasImageId() const { return this->imageId_ != nullptr;};
      void deleteImageId() { this->imageId_ = nullptr;};
      inline string getImageId() const { DARABONBA_PTR_GET_DEFAULT(imageId_, "") };
      inline NodeGroups& setImageId(string imageId) { DARABONBA_PTR_SET_VALUE(imageId_, imageId) };


      // keyPairName Field Functions 
      bool hasKeyPairName() const { return this->keyPairName_ != nullptr;};
      void deleteKeyPairName() { this->keyPairName_ = nullptr;};
      inline string getKeyPairName() const { DARABONBA_PTR_GET_DEFAULT(keyPairName_, "") };
      inline NodeGroups& setKeyPairName(string keyPairName) { DARABONBA_PTR_SET_VALUE(keyPairName_, keyPairName) };


      // loginPassword Field Functions 
      bool hasLoginPassword() const { return this->loginPassword_ != nullptr;};
      void deleteLoginPassword() { this->loginPassword_ = nullptr;};
      inline string getLoginPassword() const { DARABONBA_PTR_GET_DEFAULT(loginPassword_, "") };
      inline NodeGroups& setLoginPassword(string loginPassword) { DARABONBA_PTR_SET_VALUE(loginPassword_, loginPassword) };


      // machineType Field Functions 
      bool hasMachineType() const { return this->machineType_ != nullptr;};
      void deleteMachineType() { this->machineType_ = nullptr;};
      inline string getMachineType() const { DARABONBA_PTR_GET_DEFAULT(machineType_, "") };
      inline NodeGroups& setMachineType(string machineType) { DARABONBA_PTR_SET_VALUE(machineType_, machineType) };


      // networkInterface Field Functions 
      bool hasNetworkInterface() const { return this->networkInterface_ != nullptr;};
      void deleteNetworkInterface() { this->networkInterface_ = nullptr;};
      inline const vector<NodeGroups::NetworkInterface> & getNetworkInterface() const { DARABONBA_PTR_GET_CONST(networkInterface_, vector<NodeGroups::NetworkInterface>) };
      inline vector<NodeGroups::NetworkInterface> getNetworkInterface() { DARABONBA_PTR_GET(networkInterface_, vector<NodeGroups::NetworkInterface>) };
      inline NodeGroups& setNetworkInterface(const vector<NodeGroups::NetworkInterface> & networkInterface) { DARABONBA_PTR_SET_VALUE(networkInterface_, networkInterface) };
      inline NodeGroups& setNetworkInterface(vector<NodeGroups::NetworkInterface> && networkInterface) { DARABONBA_PTR_SET_RVALUE(networkInterface_, networkInterface) };


      // networkOptions Field Functions 
      bool hasNetworkOptions() const { return this->networkOptions_ != nullptr;};
      void deleteNetworkOptions() { this->networkOptions_ = nullptr;};
      inline const NodeGroups::NetworkOptions & getNetworkOptions() const { DARABONBA_PTR_GET_CONST(networkOptions_, NodeGroups::NetworkOptions) };
      inline NodeGroups::NetworkOptions getNetworkOptions() { DARABONBA_PTR_GET(networkOptions_, NodeGroups::NetworkOptions) };
      inline NodeGroups& setNetworkOptions(const NodeGroups::NetworkOptions & networkOptions) { DARABONBA_PTR_SET_VALUE(networkOptions_, networkOptions) };
      inline NodeGroups& setNetworkOptions(NodeGroups::NetworkOptions && networkOptions) { DARABONBA_PTR_SET_RVALUE(networkOptions_, networkOptions) };


      // nodeGroupDescription Field Functions 
      bool hasNodeGroupDescription() const { return this->nodeGroupDescription_ != nullptr;};
      void deleteNodeGroupDescription() { this->nodeGroupDescription_ = nullptr;};
      inline string getNodeGroupDescription() const { DARABONBA_PTR_GET_DEFAULT(nodeGroupDescription_, "") };
      inline NodeGroups& setNodeGroupDescription(string nodeGroupDescription) { DARABONBA_PTR_SET_VALUE(nodeGroupDescription_, nodeGroupDescription) };


      // nodeGroupName Field Functions 
      bool hasNodeGroupName() const { return this->nodeGroupName_ != nullptr;};
      void deleteNodeGroupName() { this->nodeGroupName_ = nullptr;};
      inline string getNodeGroupName() const { DARABONBA_PTR_GET_DEFAULT(nodeGroupName_, "") };
      inline NodeGroups& setNodeGroupName(string nodeGroupName) { DARABONBA_PTR_SET_VALUE(nodeGroupName_, nodeGroupName) };


      // nodes Field Functions 
      bool hasNodes() const { return this->nodes_ != nullptr;};
      void deleteNodes() { this->nodes_ = nullptr;};
      inline const vector<NodeGroups::Nodes> & getNodes() const { DARABONBA_PTR_GET_CONST(nodes_, vector<NodeGroups::Nodes>) };
      inline vector<NodeGroups::Nodes> getNodes() { DARABONBA_PTR_GET(nodes_, vector<NodeGroups::Nodes>) };
      inline NodeGroups& setNodes(const vector<NodeGroups::Nodes> & nodes) { DARABONBA_PTR_SET_VALUE(nodes_, nodes) };
      inline NodeGroups& setNodes(vector<NodeGroups::Nodes> && nodes) { DARABONBA_PTR_SET_RVALUE(nodes_, nodes) };


      // ramRoleName Field Functions 
      bool hasRamRoleName() const { return this->ramRoleName_ != nullptr;};
      void deleteRamRoleName() { this->ramRoleName_ = nullptr;};
      inline string getRamRoleName() const { DARABONBA_PTR_GET_DEFAULT(ramRoleName_, "") };
      inline NodeGroups& setRamRoleName(string ramRoleName) { DARABONBA_PTR_SET_VALUE(ramRoleName_, ramRoleName) };


      // systemDisk Field Functions 
      bool hasSystemDisk() const { return this->systemDisk_ != nullptr;};
      void deleteSystemDisk() { this->systemDisk_ = nullptr;};
      inline const NodeGroups::SystemDisk & getSystemDisk() const { DARABONBA_PTR_GET_CONST(systemDisk_, NodeGroups::SystemDisk) };
      inline NodeGroups::SystemDisk getSystemDisk() { DARABONBA_PTR_GET(systemDisk_, NodeGroups::SystemDisk) };
      inline NodeGroups& setSystemDisk(const NodeGroups::SystemDisk & systemDisk) { DARABONBA_PTR_SET_VALUE(systemDisk_, systemDisk) };
      inline NodeGroups& setSystemDisk(NodeGroups::SystemDisk && systemDisk) { DARABONBA_PTR_SET_RVALUE(systemDisk_, systemDisk) };


      // userData Field Functions 
      bool hasUserData() const { return this->userData_ != nullptr;};
      void deleteUserData() { this->userData_ = nullptr;};
      inline string getUserData() const { DARABONBA_PTR_GET_DEFAULT(userData_, "") };
      inline NodeGroups& setUserData(string userData) { DARABONBA_PTR_SET_VALUE(userData_, userData) };


      // virtualGpuEnabled Field Functions 
      bool hasVirtualGpuEnabled() const { return this->virtualGpuEnabled_ != nullptr;};
      void deleteVirtualGpuEnabled() { this->virtualGpuEnabled_ = nullptr;};
      inline bool getVirtualGpuEnabled() const { DARABONBA_PTR_GET_DEFAULT(virtualGpuEnabled_, false) };
      inline NodeGroups& setVirtualGpuEnabled(bool virtualGpuEnabled) { DARABONBA_PTR_SET_VALUE(virtualGpuEnabled_, virtualGpuEnabled) };


      // zoneId Field Functions 
      bool hasZoneId() const { return this->zoneId_ != nullptr;};
      void deleteZoneId() { this->zoneId_ = nullptr;};
      inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
      inline NodeGroups& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


    protected:
      // Specifies whether file system mounting is supported.
      shared_ptr<bool> fileSystemMountEnabled_ {};
      // The list of hypernodes.
      shared_ptr<vector<NodeGroups::HyperNodes>> hyperNodes_ {};
      // The system image ID.
      shared_ptr<string> imageId_ {};
      // The name of the key pair. You must specify at least one of LoginPassword and KeyPairName. If neither is specified, the API returns InvalidParameter.
      shared_ptr<string> keyPairName_ {};
      // The logon password. You must specify at least one of LoginPassword and KeyPairName. If neither is specified, the API returns InvalidParameter.
      shared_ptr<string> loginPassword_ {};
      // The machine type.
      shared_ptr<string> machineType_ {};
      // The network interface parameters.
      shared_ptr<vector<NodeGroups::NetworkInterface>> networkInterface_ {};
      // The network property settings.
      shared_ptr<NodeGroups::NetworkOptions> networkOptions_ {};
      // The description of the node group.
      shared_ptr<string> nodeGroupDescription_ {};
      // The name of the node group.
      shared_ptr<string> nodeGroupName_ {};
      // The list of nodes.
      shared_ptr<vector<NodeGroups::Nodes>> nodes_ {};
      // The name of the RAM role for the node. You can call the ListRoles API operation of RAM to query the RAM roles that you have created. The trusted entity of the specified role must be Lingjun AI Computing Service.
      // Note: You cannot clear an existing role.
      shared_ptr<string> ramRoleName_ {};
      // The system cloud disk information.
      shared_ptr<NodeGroups::SystemDisk> systemDisk_ {};
      // The custom executable shell script. The script must be encoded in Base64. The maximum size of the raw data is 16 KB.
      shared_ptr<string> userData_ {};
      // Specifies whether to enable GPU virtualization splitting.
      shared_ptr<bool> virtualGpuEnabled_ {};
      // The zone ID.
      shared_ptr<string> zoneId_ {};
    };

    class Networks : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Networks& obj) { 
        DARABONBA_PTR_TO_JSON(IpAllocationPolicy, ipAllocationPolicy_);
        DARABONBA_PTR_TO_JSON(NewVpdInfo, newVpdInfo_);
        DARABONBA_PTR_TO_JSON(SecurityGroupId, securityGroupId_);
        DARABONBA_PTR_TO_JSON(TailIpVersion, tailIpVersion_);
        DARABONBA_PTR_TO_JSON(VSwitchId, vSwitchId_);
        DARABONBA_PTR_TO_JSON(VSwitchZoneId, vSwitchZoneId_);
        DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
        DARABONBA_PTR_TO_JSON(VpdInfo, vpdInfo_);
      };
      friend void from_json(const Darabonba::Json& j, Networks& obj) { 
        DARABONBA_PTR_FROM_JSON(IpAllocationPolicy, ipAllocationPolicy_);
        DARABONBA_PTR_FROM_JSON(NewVpdInfo, newVpdInfo_);
        DARABONBA_PTR_FROM_JSON(SecurityGroupId, securityGroupId_);
        DARABONBA_PTR_FROM_JSON(TailIpVersion, tailIpVersion_);
        DARABONBA_PTR_FROM_JSON(VSwitchId, vSwitchId_);
        DARABONBA_PTR_FROM_JSON(VSwitchZoneId, vSwitchZoneId_);
        DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
        DARABONBA_PTR_FROM_JSON(VpdInfo, vpdInfo_);
      };
      Networks() = default ;
      Networks(const Networks &) = default ;
      Networks(Networks &&) = default ;
      Networks(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Networks() = default ;
      Networks& operator=(const Networks &) = default ;
      Networks& operator=(Networks &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class VpdInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const VpdInfo& obj) { 
          DARABONBA_PTR_TO_JSON(VpdId, vpdId_);
          DARABONBA_PTR_TO_JSON(VpdSubnets, vpdSubnets_);
        };
        friend void from_json(const Darabonba::Json& j, VpdInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(VpdId, vpdId_);
          DARABONBA_PTR_FROM_JSON(VpdSubnets, vpdSubnets_);
        };
        VpdInfo() = default ;
        VpdInfo(const VpdInfo &) = default ;
        VpdInfo(VpdInfo &&) = default ;
        VpdInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~VpdInfo() = default ;
        VpdInfo& operator=(const VpdInfo &) = default ;
        VpdInfo& operator=(VpdInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->vpdId_ == nullptr
        && this->vpdSubnets_ == nullptr; };
        // vpdId Field Functions 
        bool hasVpdId() const { return this->vpdId_ != nullptr;};
        void deleteVpdId() { this->vpdId_ = nullptr;};
        inline string getVpdId() const { DARABONBA_PTR_GET_DEFAULT(vpdId_, "") };
        inline VpdInfo& setVpdId(string vpdId) { DARABONBA_PTR_SET_VALUE(vpdId_, vpdId) };


        // vpdSubnets Field Functions 
        bool hasVpdSubnets() const { return this->vpdSubnets_ != nullptr;};
        void deleteVpdSubnets() { this->vpdSubnets_ = nullptr;};
        inline const vector<string> & getVpdSubnets() const { DARABONBA_PTR_GET_CONST(vpdSubnets_, vector<string>) };
        inline vector<string> getVpdSubnets() { DARABONBA_PTR_GET(vpdSubnets_, vector<string>) };
        inline VpdInfo& setVpdSubnets(const vector<string> & vpdSubnets) { DARABONBA_PTR_SET_VALUE(vpdSubnets_, vpdSubnets) };
        inline VpdInfo& setVpdSubnets(vector<string> && vpdSubnets) { DARABONBA_PTR_SET_RVALUE(vpdSubnets_, vpdSubnets) };


      protected:
        // The VPC ID.
        shared_ptr<string> vpdId_ {};
        // The list of cluster subnet IDs. This parameter is required when you use VpdInfo to reuse an existing VPD. If you provide only VpdId and omit this parameter, the API returns InvalidParameter.
        shared_ptr<vector<string>> vpdSubnets_ {};
      };

      class NewVpdInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const NewVpdInfo& obj) { 
          DARABONBA_PTR_TO_JSON(CenId, cenId_);
          DARABONBA_PTR_TO_JSON(CloudLinkCidr, cloudLinkCidr_);
          DARABONBA_PTR_TO_JSON(CloudLinkId, cloudLinkId_);
          DARABONBA_PTR_TO_JSON(MonitorVpcId, monitorVpcId_);
          DARABONBA_PTR_TO_JSON(MonitorVswitchId, monitorVswitchId_);
          DARABONBA_PTR_TO_JSON(VpdCidr, vpdCidr_);
          DARABONBA_PTR_TO_JSON(VpdSubnets, vpdSubnets_);
        };
        friend void from_json(const Darabonba::Json& j, NewVpdInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(CenId, cenId_);
          DARABONBA_PTR_FROM_JSON(CloudLinkCidr, cloudLinkCidr_);
          DARABONBA_PTR_FROM_JSON(CloudLinkId, cloudLinkId_);
          DARABONBA_PTR_FROM_JSON(MonitorVpcId, monitorVpcId_);
          DARABONBA_PTR_FROM_JSON(MonitorVswitchId, monitorVswitchId_);
          DARABONBA_PTR_FROM_JSON(VpdCidr, vpdCidr_);
          DARABONBA_PTR_FROM_JSON(VpdSubnets, vpdSubnets_);
        };
        NewVpdInfo() = default ;
        NewVpdInfo(const NewVpdInfo &) = default ;
        NewVpdInfo(NewVpdInfo &&) = default ;
        NewVpdInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~NewVpdInfo() = default ;
        NewVpdInfo& operator=(const NewVpdInfo &) = default ;
        NewVpdInfo& operator=(NewVpdInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class VpdSubnets : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const VpdSubnets& obj) { 
            DARABONBA_PTR_TO_JSON(SubnetCidr, subnetCidr_);
            DARABONBA_PTR_TO_JSON(SubnetType, subnetType_);
            DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
          };
          friend void from_json(const Darabonba::Json& j, VpdSubnets& obj) { 
            DARABONBA_PTR_FROM_JSON(SubnetCidr, subnetCidr_);
            DARABONBA_PTR_FROM_JSON(SubnetType, subnetType_);
            DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
          };
          VpdSubnets() = default ;
          VpdSubnets(const VpdSubnets &) = default ;
          VpdSubnets(VpdSubnets &&) = default ;
          VpdSubnets(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~VpdSubnets() = default ;
          VpdSubnets& operator=(const VpdSubnets &) = default ;
          VpdSubnets& operator=(VpdSubnets &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->subnetCidr_ == nullptr
        && this->subnetType_ == nullptr && this->zoneId_ == nullptr; };
          // subnetCidr Field Functions 
          bool hasSubnetCidr() const { return this->subnetCidr_ != nullptr;};
          void deleteSubnetCidr() { this->subnetCidr_ = nullptr;};
          inline string getSubnetCidr() const { DARABONBA_PTR_GET_DEFAULT(subnetCidr_, "") };
          inline VpdSubnets& setSubnetCidr(string subnetCidr) { DARABONBA_PTR_SET_VALUE(subnetCidr_, subnetCidr) };


          // subnetType Field Functions 
          bool hasSubnetType() const { return this->subnetType_ != nullptr;};
          void deleteSubnetType() { this->subnetType_ = nullptr;};
          inline string getSubnetType() const { DARABONBA_PTR_GET_DEFAULT(subnetType_, "") };
          inline VpdSubnets& setSubnetType(string subnetType) { DARABONBA_PTR_SET_VALUE(subnetType_, subnetType) };


          // zoneId Field Functions 
          bool hasZoneId() const { return this->zoneId_ != nullptr;};
          void deleteZoneId() { this->zoneId_ = nullptr;};
          inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
          inline VpdSubnets& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


        protected:
          // The subnet CIDR block.
          shared_ptr<string> subnetCidr_ {};
          // The subnet type.
          shared_ptr<string> subnetType_ {};
          // The zone ID.
          shared_ptr<string> zoneId_ {};
        };

        virtual bool empty() const override { return this->cenId_ == nullptr
        && this->cloudLinkCidr_ == nullptr && this->cloudLinkId_ == nullptr && this->monitorVpcId_ == nullptr && this->monitorVswitchId_ == nullptr && this->vpdCidr_ == nullptr
        && this->vpdSubnets_ == nullptr; };
        // cenId Field Functions 
        bool hasCenId() const { return this->cenId_ != nullptr;};
        void deleteCenId() { this->cenId_ = nullptr;};
        inline string getCenId() const { DARABONBA_PTR_GET_DEFAULT(cenId_, "") };
        inline NewVpdInfo& setCenId(string cenId) { DARABONBA_PTR_SET_VALUE(cenId_, cenId) };


        // cloudLinkCidr Field Functions 
        bool hasCloudLinkCidr() const { return this->cloudLinkCidr_ != nullptr;};
        void deleteCloudLinkCidr() { this->cloudLinkCidr_ = nullptr;};
        inline string getCloudLinkCidr() const { DARABONBA_PTR_GET_DEFAULT(cloudLinkCidr_, "") };
        inline NewVpdInfo& setCloudLinkCidr(string cloudLinkCidr) { DARABONBA_PTR_SET_VALUE(cloudLinkCidr_, cloudLinkCidr) };


        // cloudLinkId Field Functions 
        bool hasCloudLinkId() const { return this->cloudLinkId_ != nullptr;};
        void deleteCloudLinkId() { this->cloudLinkId_ = nullptr;};
        inline string getCloudLinkId() const { DARABONBA_PTR_GET_DEFAULT(cloudLinkId_, "") };
        inline NewVpdInfo& setCloudLinkId(string cloudLinkId) { DARABONBA_PTR_SET_VALUE(cloudLinkId_, cloudLinkId) };


        // monitorVpcId Field Functions 
        bool hasMonitorVpcId() const { return this->monitorVpcId_ != nullptr;};
        void deleteMonitorVpcId() { this->monitorVpcId_ = nullptr;};
        inline string getMonitorVpcId() const { DARABONBA_PTR_GET_DEFAULT(monitorVpcId_, "") };
        inline NewVpdInfo& setMonitorVpcId(string monitorVpcId) { DARABONBA_PTR_SET_VALUE(monitorVpcId_, monitorVpcId) };


        // monitorVswitchId Field Functions 
        bool hasMonitorVswitchId() const { return this->monitorVswitchId_ != nullptr;};
        void deleteMonitorVswitchId() { this->monitorVswitchId_ = nullptr;};
        inline string getMonitorVswitchId() const { DARABONBA_PTR_GET_DEFAULT(monitorVswitchId_, "") };
        inline NewVpdInfo& setMonitorVswitchId(string monitorVswitchId) { DARABONBA_PTR_SET_VALUE(monitorVswitchId_, monitorVswitchId) };


        // vpdCidr Field Functions 
        bool hasVpdCidr() const { return this->vpdCidr_ != nullptr;};
        void deleteVpdCidr() { this->vpdCidr_ = nullptr;};
        inline string getVpdCidr() const { DARABONBA_PTR_GET_DEFAULT(vpdCidr_, "") };
        inline NewVpdInfo& setVpdCidr(string vpdCidr) { DARABONBA_PTR_SET_VALUE(vpdCidr_, vpdCidr) };


        // vpdSubnets Field Functions 
        bool hasVpdSubnets() const { return this->vpdSubnets_ != nullptr;};
        void deleteVpdSubnets() { this->vpdSubnets_ = nullptr;};
        inline const vector<NewVpdInfo::VpdSubnets> & getVpdSubnets() const { DARABONBA_PTR_GET_CONST(vpdSubnets_, vector<NewVpdInfo::VpdSubnets>) };
        inline vector<NewVpdInfo::VpdSubnets> getVpdSubnets() { DARABONBA_PTR_GET(vpdSubnets_, vector<NewVpdInfo::VpdSubnets>) };
        inline NewVpdInfo& setVpdSubnets(const vector<NewVpdInfo::VpdSubnets> & vpdSubnets) { DARABONBA_PTR_SET_VALUE(vpdSubnets_, vpdSubnets) };
        inline NewVpdInfo& setVpdSubnets(vector<NewVpdInfo::VpdSubnets> && vpdSubnets) { DARABONBA_PTR_SET_RVALUE(vpdSubnets_, vpdSubnets) };


      protected:
        // The Cloud Enterprise Network (CEN) ID.
        shared_ptr<string> cenId_ {};
        // The cloud link CIDR block.
        shared_ptr<string> cloudLinkCidr_ {};
        // The cloud link ID.
        shared_ptr<string> cloudLinkId_ {};
        // The virtual private cloud (VPC).
        shared_ptr<string> monitorVpcId_ {};
        // The vSwitch.
        shared_ptr<string> monitorVswitchId_ {};
        // The cluster CIDR block.
        shared_ptr<string> vpdCidr_ {};
        // The cluster subnets.
        shared_ptr<vector<NewVpdInfo::VpdSubnets>> vpdSubnets_ {};
      };

      class IpAllocationPolicy : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const IpAllocationPolicy& obj) { 
          DARABONBA_PTR_TO_JSON(BondPolicy, bondPolicy_);
          DARABONBA_PTR_TO_JSON(MachineTypePolicy, machineTypePolicy_);
          DARABONBA_PTR_TO_JSON(NodePolicy, nodePolicy_);
        };
        friend void from_json(const Darabonba::Json& j, IpAllocationPolicy& obj) { 
          DARABONBA_PTR_FROM_JSON(BondPolicy, bondPolicy_);
          DARABONBA_PTR_FROM_JSON(MachineTypePolicy, machineTypePolicy_);
          DARABONBA_PTR_FROM_JSON(NodePolicy, nodePolicy_);
        };
        IpAllocationPolicy() = default ;
        IpAllocationPolicy(const IpAllocationPolicy &) = default ;
        IpAllocationPolicy(IpAllocationPolicy &&) = default ;
        IpAllocationPolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~IpAllocationPolicy() = default ;
        IpAllocationPolicy& operator=(const IpAllocationPolicy &) = default ;
        IpAllocationPolicy& operator=(IpAllocationPolicy &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class NodePolicy : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const NodePolicy& obj) { 
            DARABONBA_PTR_TO_JSON(Bonds, bonds_);
            DARABONBA_PTR_TO_JSON(NodeId, nodeId_);
          };
          friend void from_json(const Darabonba::Json& j, NodePolicy& obj) { 
            DARABONBA_PTR_FROM_JSON(Bonds, bonds_);
            DARABONBA_PTR_FROM_JSON(NodeId, nodeId_);
          };
          NodePolicy() = default ;
          NodePolicy(const NodePolicy &) = default ;
          NodePolicy(NodePolicy &&) = default ;
          NodePolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~NodePolicy() = default ;
          NodePolicy& operator=(const NodePolicy &) = default ;
          NodePolicy& operator=(NodePolicy &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Bonds : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Bonds& obj) { 
              DARABONBA_PTR_TO_JSON(Name, name_);
              DARABONBA_PTR_TO_JSON(Subnet, subnet_);
            };
            friend void from_json(const Darabonba::Json& j, Bonds& obj) { 
              DARABONBA_PTR_FROM_JSON(Name, name_);
              DARABONBA_PTR_FROM_JSON(Subnet, subnet_);
            };
            Bonds() = default ;
            Bonds(const Bonds &) = default ;
            Bonds(Bonds &&) = default ;
            Bonds(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Bonds() = default ;
            Bonds& operator=(const Bonds &) = default ;
            Bonds& operator=(Bonds &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->name_ == nullptr
        && this->subnet_ == nullptr; };
            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline Bonds& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


            // subnet Field Functions 
            bool hasSubnet() const { return this->subnet_ != nullptr;};
            void deleteSubnet() { this->subnet_ = nullptr;};
            inline string getSubnet() const { DARABONBA_PTR_GET_DEFAULT(subnet_, "") };
            inline Bonds& setSubnet(string subnet) { DARABONBA_PTR_SET_VALUE(subnet_, subnet) };


          protected:
            // The bond name.
            shared_ptr<string> name_ {};
            // The cluster subnet from which IP addresses are allocated.
            shared_ptr<string> subnet_ {};
          };

          virtual bool empty() const override { return this->bonds_ == nullptr
        && this->nodeId_ == nullptr; };
          // bonds Field Functions 
          bool hasBonds() const { return this->bonds_ != nullptr;};
          void deleteBonds() { this->bonds_ = nullptr;};
          inline const vector<NodePolicy::Bonds> & getBonds() const { DARABONBA_PTR_GET_CONST(bonds_, vector<NodePolicy::Bonds>) };
          inline vector<NodePolicy::Bonds> getBonds() { DARABONBA_PTR_GET(bonds_, vector<NodePolicy::Bonds>) };
          inline NodePolicy& setBonds(const vector<NodePolicy::Bonds> & bonds) { DARABONBA_PTR_SET_VALUE(bonds_, bonds) };
          inline NodePolicy& setBonds(vector<NodePolicy::Bonds> && bonds) { DARABONBA_PTR_SET_RVALUE(bonds_, bonds) };


          // nodeId Field Functions 
          bool hasNodeId() const { return this->nodeId_ != nullptr;};
          void deleteNodeId() { this->nodeId_ = nullptr;};
          inline string getNodeId() const { DARABONBA_PTR_GET_DEFAULT(nodeId_, "") };
          inline NodePolicy& setNodeId(string nodeId) { DARABONBA_PTR_SET_VALUE(nodeId_, nodeId) };


        protected:
          // The bond information.
          shared_ptr<vector<NodePolicy::Bonds>> bonds_ {};
          // The node ID.
          shared_ptr<string> nodeId_ {};
        };

        class MachineTypePolicy : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const MachineTypePolicy& obj) { 
            DARABONBA_PTR_TO_JSON(Bonds, bonds_);
            DARABONBA_PTR_TO_JSON(MachineType, machineType_);
          };
          friend void from_json(const Darabonba::Json& j, MachineTypePolicy& obj) { 
            DARABONBA_PTR_FROM_JSON(Bonds, bonds_);
            DARABONBA_PTR_FROM_JSON(MachineType, machineType_);
          };
          MachineTypePolicy() = default ;
          MachineTypePolicy(const MachineTypePolicy &) = default ;
          MachineTypePolicy(MachineTypePolicy &&) = default ;
          MachineTypePolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~MachineTypePolicy() = default ;
          MachineTypePolicy& operator=(const MachineTypePolicy &) = default ;
          MachineTypePolicy& operator=(MachineTypePolicy &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Bonds : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Bonds& obj) { 
              DARABONBA_PTR_TO_JSON(Name, name_);
              DARABONBA_PTR_TO_JSON(Subnet, subnet_);
            };
            friend void from_json(const Darabonba::Json& j, Bonds& obj) { 
              DARABONBA_PTR_FROM_JSON(Name, name_);
              DARABONBA_PTR_FROM_JSON(Subnet, subnet_);
            };
            Bonds() = default ;
            Bonds(const Bonds &) = default ;
            Bonds(Bonds &&) = default ;
            Bonds(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Bonds() = default ;
            Bonds& operator=(const Bonds &) = default ;
            Bonds& operator=(Bonds &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->name_ == nullptr
        && this->subnet_ == nullptr; };
            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline Bonds& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


            // subnet Field Functions 
            bool hasSubnet() const { return this->subnet_ != nullptr;};
            void deleteSubnet() { this->subnet_ = nullptr;};
            inline string getSubnet() const { DARABONBA_PTR_GET_DEFAULT(subnet_, "") };
            inline Bonds& setSubnet(string subnet) { DARABONBA_PTR_SET_VALUE(subnet_, subnet) };


          protected:
            // The bond name.
            shared_ptr<string> name_ {};
            // The cluster subnet from which IP addresses are allocated.
            shared_ptr<string> subnet_ {};
          };

          virtual bool empty() const override { return this->bonds_ == nullptr
        && this->machineType_ == nullptr; };
          // bonds Field Functions 
          bool hasBonds() const { return this->bonds_ != nullptr;};
          void deleteBonds() { this->bonds_ = nullptr;};
          inline const vector<MachineTypePolicy::Bonds> & getBonds() const { DARABONBA_PTR_GET_CONST(bonds_, vector<MachineTypePolicy::Bonds>) };
          inline vector<MachineTypePolicy::Bonds> getBonds() { DARABONBA_PTR_GET(bonds_, vector<MachineTypePolicy::Bonds>) };
          inline MachineTypePolicy& setBonds(const vector<MachineTypePolicy::Bonds> & bonds) { DARABONBA_PTR_SET_VALUE(bonds_, bonds) };
          inline MachineTypePolicy& setBonds(vector<MachineTypePolicy::Bonds> && bonds) { DARABONBA_PTR_SET_RVALUE(bonds_, bonds) };


          // machineType Field Functions 
          bool hasMachineType() const { return this->machineType_ != nullptr;};
          void deleteMachineType() { this->machineType_ = nullptr;};
          inline string getMachineType() const { DARABONBA_PTR_GET_DEFAULT(machineType_, "") };
          inline MachineTypePolicy& setMachineType(string machineType) { DARABONBA_PTR_SET_VALUE(machineType_, machineType) };


        protected:
          // The bond information.
          shared_ptr<vector<MachineTypePolicy::Bonds>> bonds_ {};
          // The machine type.
          shared_ptr<string> machineType_ {};
        };

        class BondPolicy : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const BondPolicy& obj) { 
            DARABONBA_PTR_TO_JSON(BondDefaultSubnet, bondDefaultSubnet_);
            DARABONBA_PTR_TO_JSON(Bonds, bonds_);
          };
          friend void from_json(const Darabonba::Json& j, BondPolicy& obj) { 
            DARABONBA_PTR_FROM_JSON(BondDefaultSubnet, bondDefaultSubnet_);
            DARABONBA_PTR_FROM_JSON(Bonds, bonds_);
          };
          BondPolicy() = default ;
          BondPolicy(const BondPolicy &) = default ;
          BondPolicy(BondPolicy &&) = default ;
          BondPolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~BondPolicy() = default ;
          BondPolicy& operator=(const BondPolicy &) = default ;
          BondPolicy& operator=(BondPolicy &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Bonds : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Bonds& obj) { 
              DARABONBA_PTR_TO_JSON(Name, name_);
              DARABONBA_PTR_TO_JSON(Subnet, subnet_);
            };
            friend void from_json(const Darabonba::Json& j, Bonds& obj) { 
              DARABONBA_PTR_FROM_JSON(Name, name_);
              DARABONBA_PTR_FROM_JSON(Subnet, subnet_);
            };
            Bonds() = default ;
            Bonds(const Bonds &) = default ;
            Bonds(Bonds &&) = default ;
            Bonds(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Bonds() = default ;
            Bonds& operator=(const Bonds &) = default ;
            Bonds& operator=(Bonds &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->name_ == nullptr
        && this->subnet_ == nullptr; };
            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline Bonds& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


            // subnet Field Functions 
            bool hasSubnet() const { return this->subnet_ != nullptr;};
            void deleteSubnet() { this->subnet_ = nullptr;};
            inline string getSubnet() const { DARABONBA_PTR_GET_DEFAULT(subnet_, "") };
            inline Bonds& setSubnet(string subnet) { DARABONBA_PTR_SET_VALUE(subnet_, subnet) };


          protected:
            // The bond name.
            shared_ptr<string> name_ {};
            // The cluster subnet from which IP addresses are allocated.
            shared_ptr<string> subnet_ {};
          };

          virtual bool empty() const override { return this->bondDefaultSubnet_ == nullptr
        && this->bonds_ == nullptr; };
          // bondDefaultSubnet Field Functions 
          bool hasBondDefaultSubnet() const { return this->bondDefaultSubnet_ != nullptr;};
          void deleteBondDefaultSubnet() { this->bondDefaultSubnet_ = nullptr;};
          inline string getBondDefaultSubnet() const { DARABONBA_PTR_GET_DEFAULT(bondDefaultSubnet_, "") };
          inline BondPolicy& setBondDefaultSubnet(string bondDefaultSubnet) { DARABONBA_PTR_SET_VALUE(bondDefaultSubnet_, bondDefaultSubnet) };


          // bonds Field Functions 
          bool hasBonds() const { return this->bonds_ != nullptr;};
          void deleteBonds() { this->bonds_ = nullptr;};
          inline const vector<BondPolicy::Bonds> & getBonds() const { DARABONBA_PTR_GET_CONST(bonds_, vector<BondPolicy::Bonds>) };
          inline vector<BondPolicy::Bonds> getBonds() { DARABONBA_PTR_GET(bonds_, vector<BondPolicy::Bonds>) };
          inline BondPolicy& setBonds(const vector<BondPolicy::Bonds> & bonds) { DARABONBA_PTR_SET_VALUE(bonds_, bonds) };
          inline BondPolicy& setBonds(vector<BondPolicy::Bonds> && bonds) { DARABONBA_PTR_SET_RVALUE(bonds_, bonds) };


        protected:
          // The default cluster subnet for the bond.
          shared_ptr<string> bondDefaultSubnet_ {};
          // The bond information.
          shared_ptr<vector<BondPolicy::Bonds>> bonds_ {};
        };

        virtual bool empty() const override { return this->bondPolicy_ == nullptr
        && this->machineTypePolicy_ == nullptr && this->nodePolicy_ == nullptr; };
        // bondPolicy Field Functions 
        bool hasBondPolicy() const { return this->bondPolicy_ != nullptr;};
        void deleteBondPolicy() { this->bondPolicy_ = nullptr;};
        inline const IpAllocationPolicy::BondPolicy & getBondPolicy() const { DARABONBA_PTR_GET_CONST(bondPolicy_, IpAllocationPolicy::BondPolicy) };
        inline IpAllocationPolicy::BondPolicy getBondPolicy() { DARABONBA_PTR_GET(bondPolicy_, IpAllocationPolicy::BondPolicy) };
        inline IpAllocationPolicy& setBondPolicy(const IpAllocationPolicy::BondPolicy & bondPolicy) { DARABONBA_PTR_SET_VALUE(bondPolicy_, bondPolicy) };
        inline IpAllocationPolicy& setBondPolicy(IpAllocationPolicy::BondPolicy && bondPolicy) { DARABONBA_PTR_SET_RVALUE(bondPolicy_, bondPolicy) };


        // machineTypePolicy Field Functions 
        bool hasMachineTypePolicy() const { return this->machineTypePolicy_ != nullptr;};
        void deleteMachineTypePolicy() { this->machineTypePolicy_ = nullptr;};
        inline const vector<IpAllocationPolicy::MachineTypePolicy> & getMachineTypePolicy() const { DARABONBA_PTR_GET_CONST(machineTypePolicy_, vector<IpAllocationPolicy::MachineTypePolicy>) };
        inline vector<IpAllocationPolicy::MachineTypePolicy> getMachineTypePolicy() { DARABONBA_PTR_GET(machineTypePolicy_, vector<IpAllocationPolicy::MachineTypePolicy>) };
        inline IpAllocationPolicy& setMachineTypePolicy(const vector<IpAllocationPolicy::MachineTypePolicy> & machineTypePolicy) { DARABONBA_PTR_SET_VALUE(machineTypePolicy_, machineTypePolicy) };
        inline IpAllocationPolicy& setMachineTypePolicy(vector<IpAllocationPolicy::MachineTypePolicy> && machineTypePolicy) { DARABONBA_PTR_SET_RVALUE(machineTypePolicy_, machineTypePolicy) };


        // nodePolicy Field Functions 
        bool hasNodePolicy() const { return this->nodePolicy_ != nullptr;};
        void deleteNodePolicy() { this->nodePolicy_ = nullptr;};
        inline const vector<IpAllocationPolicy::NodePolicy> & getNodePolicy() const { DARABONBA_PTR_GET_CONST(nodePolicy_, vector<IpAllocationPolicy::NodePolicy>) };
        inline vector<IpAllocationPolicy::NodePolicy> getNodePolicy() { DARABONBA_PTR_GET(nodePolicy_, vector<IpAllocationPolicy::NodePolicy>) };
        inline IpAllocationPolicy& setNodePolicy(const vector<IpAllocationPolicy::NodePolicy> & nodePolicy) { DARABONBA_PTR_SET_VALUE(nodePolicy_, nodePolicy) };
        inline IpAllocationPolicy& setNodePolicy(vector<IpAllocationPolicy::NodePolicy> && nodePolicy) { DARABONBA_PTR_SET_RVALUE(nodePolicy_, nodePolicy) };


      protected:
        // The bond policy.
        shared_ptr<IpAllocationPolicy::BondPolicy> bondPolicy_ {};
        // The machine type allocation policy.
        shared_ptr<vector<IpAllocationPolicy::MachineTypePolicy>> machineTypePolicy_ {};
        // The node allocation policy.
        shared_ptr<vector<IpAllocationPolicy::NodePolicy>> nodePolicy_ {};
      };

      virtual bool empty() const override { return this->ipAllocationPolicy_ == nullptr
        && this->newVpdInfo_ == nullptr && this->securityGroupId_ == nullptr && this->tailIpVersion_ == nullptr && this->vSwitchId_ == nullptr && this->vSwitchZoneId_ == nullptr
        && this->vpcId_ == nullptr && this->vpdInfo_ == nullptr; };
      // ipAllocationPolicy Field Functions 
      bool hasIpAllocationPolicy() const { return this->ipAllocationPolicy_ != nullptr;};
      void deleteIpAllocationPolicy() { this->ipAllocationPolicy_ = nullptr;};
      inline const vector<Networks::IpAllocationPolicy> & getIpAllocationPolicy() const { DARABONBA_PTR_GET_CONST(ipAllocationPolicy_, vector<Networks::IpAllocationPolicy>) };
      inline vector<Networks::IpAllocationPolicy> getIpAllocationPolicy() { DARABONBA_PTR_GET(ipAllocationPolicy_, vector<Networks::IpAllocationPolicy>) };
      inline Networks& setIpAllocationPolicy(const vector<Networks::IpAllocationPolicy> & ipAllocationPolicy) { DARABONBA_PTR_SET_VALUE(ipAllocationPolicy_, ipAllocationPolicy) };
      inline Networks& setIpAllocationPolicy(vector<Networks::IpAllocationPolicy> && ipAllocationPolicy) { DARABONBA_PTR_SET_RVALUE(ipAllocationPolicy_, ipAllocationPolicy) };


      // newVpdInfo Field Functions 
      bool hasNewVpdInfo() const { return this->newVpdInfo_ != nullptr;};
      void deleteNewVpdInfo() { this->newVpdInfo_ = nullptr;};
      inline const Networks::NewVpdInfo & getNewVpdInfo() const { DARABONBA_PTR_GET_CONST(newVpdInfo_, Networks::NewVpdInfo) };
      inline Networks::NewVpdInfo getNewVpdInfo() { DARABONBA_PTR_GET(newVpdInfo_, Networks::NewVpdInfo) };
      inline Networks& setNewVpdInfo(const Networks::NewVpdInfo & newVpdInfo) { DARABONBA_PTR_SET_VALUE(newVpdInfo_, newVpdInfo) };
      inline Networks& setNewVpdInfo(Networks::NewVpdInfo && newVpdInfo) { DARABONBA_PTR_SET_RVALUE(newVpdInfo_, newVpdInfo) };


      // securityGroupId Field Functions 
      bool hasSecurityGroupId() const { return this->securityGroupId_ != nullptr;};
      void deleteSecurityGroupId() { this->securityGroupId_ = nullptr;};
      inline string getSecurityGroupId() const { DARABONBA_PTR_GET_DEFAULT(securityGroupId_, "") };
      inline Networks& setSecurityGroupId(string securityGroupId) { DARABONBA_PTR_SET_VALUE(securityGroupId_, securityGroupId) };


      // tailIpVersion Field Functions 
      bool hasTailIpVersion() const { return this->tailIpVersion_ != nullptr;};
      void deleteTailIpVersion() { this->tailIpVersion_ = nullptr;};
      inline string getTailIpVersion() const { DARABONBA_PTR_GET_DEFAULT(tailIpVersion_, "") };
      inline Networks& setTailIpVersion(string tailIpVersion) { DARABONBA_PTR_SET_VALUE(tailIpVersion_, tailIpVersion) };


      // vSwitchId Field Functions 
      bool hasVSwitchId() const { return this->vSwitchId_ != nullptr;};
      void deleteVSwitchId() { this->vSwitchId_ = nullptr;};
      inline string getVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchId_, "") };
      inline Networks& setVSwitchId(string vSwitchId) { DARABONBA_PTR_SET_VALUE(vSwitchId_, vSwitchId) };


      // vSwitchZoneId Field Functions 
      bool hasVSwitchZoneId() const { return this->vSwitchZoneId_ != nullptr;};
      void deleteVSwitchZoneId() { this->vSwitchZoneId_ = nullptr;};
      inline string getVSwitchZoneId() const { DARABONBA_PTR_GET_DEFAULT(vSwitchZoneId_, "") };
      inline Networks& setVSwitchZoneId(string vSwitchZoneId) { DARABONBA_PTR_SET_VALUE(vSwitchZoneId_, vSwitchZoneId) };


      // vpcId Field Functions 
      bool hasVpcId() const { return this->vpcId_ != nullptr;};
      void deleteVpcId() { this->vpcId_ = nullptr;};
      inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
      inline Networks& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


      // vpdInfo Field Functions 
      bool hasVpdInfo() const { return this->vpdInfo_ != nullptr;};
      void deleteVpdInfo() { this->vpdInfo_ = nullptr;};
      inline const Networks::VpdInfo & getVpdInfo() const { DARABONBA_PTR_GET_CONST(vpdInfo_, Networks::VpdInfo) };
      inline Networks::VpdInfo getVpdInfo() { DARABONBA_PTR_GET(vpdInfo_, Networks::VpdInfo) };
      inline Networks& setVpdInfo(const Networks::VpdInfo & vpdInfo) { DARABONBA_PTR_SET_VALUE(vpdInfo_, vpdInfo) };
      inline Networks& setVpdInfo(Networks::VpdInfo && vpdInfo) { DARABONBA_PTR_SET_RVALUE(vpdInfo_, vpdInfo) };


    protected:
      // The IP address allocation policy.
      shared_ptr<vector<Networks::IpAllocationPolicy>> ipAllocationPolicy_ {};
      // The VPD configuration information.
      shared_ptr<Networks::NewVpdInfo> newVpdInfo_ {};
      // The security group ID.
      shared_ptr<string> securityGroupId_ {};
      // The IP version.
      shared_ptr<string> tailIpVersion_ {};
      // The vSwitch ID.
      shared_ptr<string> vSwitchId_ {};
      // The zone ID of the vSwitch.
      shared_ptr<string> vSwitchZoneId_ {};
      // The VPC ID.
      shared_ptr<string> vpcId_ {};
      // The reused VPD information.
      shared_ptr<Networks::VpdInfo> vpdInfo_ {};
    };

    class Components : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Components& obj) { 
        DARABONBA_PTR_TO_JSON(ComponentConfig, componentConfig_);
        DARABONBA_PTR_TO_JSON(ComponentType, componentType_);
      };
      friend void from_json(const Darabonba::Json& j, Components& obj) { 
        DARABONBA_PTR_FROM_JSON(ComponentConfig, componentConfig_);
        DARABONBA_PTR_FROM_JSON(ComponentType, componentType_);
      };
      Components() = default ;
      Components(const Components &) = default ;
      Components(Components &&) = default ;
      Components(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Components() = default ;
      Components& operator=(const Components &) = default ;
      Components& operator=(Components &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ComponentConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ComponentConfig& obj) { 
          DARABONBA_ANY_TO_JSON(BasicArgs, basicArgs_);
          DARABONBA_PTR_TO_JSON(NodeUnits, nodeUnits_);
        };
        friend void from_json(const Darabonba::Json& j, ComponentConfig& obj) { 
          DARABONBA_ANY_FROM_JSON(BasicArgs, basicArgs_);
          DARABONBA_PTR_FROM_JSON(NodeUnits, nodeUnits_);
        };
        ComponentConfig() = default ;
        ComponentConfig(const ComponentConfig &) = default ;
        ComponentConfig(ComponentConfig &&) = default ;
        ComponentConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ComponentConfig() = default ;
        ComponentConfig& operator=(const ComponentConfig &) = default ;
        ComponentConfig& operator=(ComponentConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->basicArgs_ == nullptr
        && this->nodeUnits_ == nullptr; };
        // basicArgs Field Functions 
        bool hasBasicArgs() const { return this->basicArgs_ != nullptr;};
        void deleteBasicArgs() { this->basicArgs_ = nullptr;};
        inline         const Darabonba::Json & getBasicArgs() const { DARABONBA_GET(basicArgs_) };
        Darabonba::Json & getBasicArgs() { DARABONBA_GET(basicArgs_) };
        inline ComponentConfig& setBasicArgs(const Darabonba::Json & basicArgs) { DARABONBA_SET_VALUE(basicArgs_, basicArgs) };
        inline ComponentConfig& setBasicArgs(Darabonba::Json && basicArgs) { DARABONBA_SET_RVALUE(basicArgs_, basicArgs) };


        // nodeUnits Field Functions 
        bool hasNodeUnits() const { return this->nodeUnits_ != nullptr;};
        void deleteNodeUnits() { this->nodeUnits_ = nullptr;};
        inline const vector<Darabonba::Json> & getNodeUnits() const { DARABONBA_PTR_GET_CONST(nodeUnits_, vector<Darabonba::Json>) };
        inline vector<Darabonba::Json> getNodeUnits() { DARABONBA_PTR_GET(nodeUnits_, vector<Darabonba::Json>) };
        inline ComponentConfig& setNodeUnits(const vector<Darabonba::Json> & nodeUnits) { DARABONBA_PTR_SET_VALUE(nodeUnits_, nodeUnits) };
        inline ComponentConfig& setNodeUnits(vector<Darabonba::Json> && nodeUnits) { DARABONBA_PTR_SET_RVALUE(nodeUnits_, nodeUnits) };


      protected:
        // The basic parameters of the component.
        Darabonba::Json basicArgs_ {};
        // The node pool configuration, which is used to establish the mapping between node groups and node pools. This parameter is required when ComponentType is set to ACKEdge. Leave this parameter empty for other component types.
        shared_ptr<vector<Darabonba::Json>> nodeUnits_ {};
      };

      virtual bool empty() const override { return this->componentConfig_ == nullptr
        && this->componentType_ == nullptr; };
      // componentConfig Field Functions 
      bool hasComponentConfig() const { return this->componentConfig_ != nullptr;};
      void deleteComponentConfig() { this->componentConfig_ = nullptr;};
      inline const Components::ComponentConfig & getComponentConfig() const { DARABONBA_PTR_GET_CONST(componentConfig_, Components::ComponentConfig) };
      inline Components::ComponentConfig getComponentConfig() { DARABONBA_PTR_GET(componentConfig_, Components::ComponentConfig) };
      inline Components& setComponentConfig(const Components::ComponentConfig & componentConfig) { DARABONBA_PTR_SET_VALUE(componentConfig_, componentConfig) };
      inline Components& setComponentConfig(Components::ComponentConfig && componentConfig) { DARABONBA_PTR_SET_RVALUE(componentConfig_, componentConfig) };


      // componentType Field Functions 
      bool hasComponentType() const { return this->componentType_ != nullptr;};
      void deleteComponentType() { this->componentType_ = nullptr;};
      inline string getComponentType() const { DARABONBA_PTR_GET_DEFAULT(componentType_, "") };
      inline Components& setComponentType(string componentType) { DARABONBA_PTR_SET_VALUE(componentType_, componentType) };


    protected:
      // The component configuration.
      shared_ptr<Components::ComponentConfig> componentConfig_ {};
      // The component type.
      shared_ptr<string> componentType_ {};
    };

    virtual bool empty() const override { return this->clusterDescription_ == nullptr
        && this->clusterName_ == nullptr && this->clusterType_ == nullptr && this->components_ == nullptr && this->hpnZone_ == nullptr && this->ignoreFailedNodeTasks_ == nullptr
        && this->networks_ == nullptr && this->nimizVSwitches_ == nullptr && this->nodeGroups_ == nullptr && this->openEniJumboFrame_ == nullptr && this->resourceGroupId_ == nullptr
        && this->tag_ == nullptr; };
    // clusterDescription Field Functions 
    bool hasClusterDescription() const { return this->clusterDescription_ != nullptr;};
    void deleteClusterDescription() { this->clusterDescription_ = nullptr;};
    inline string getClusterDescription() const { DARABONBA_PTR_GET_DEFAULT(clusterDescription_, "") };
    inline CreateClusterRequest& setClusterDescription(string clusterDescription) { DARABONBA_PTR_SET_VALUE(clusterDescription_, clusterDescription) };


    // clusterName Field Functions 
    bool hasClusterName() const { return this->clusterName_ != nullptr;};
    void deleteClusterName() { this->clusterName_ = nullptr;};
    inline string getClusterName() const { DARABONBA_PTR_GET_DEFAULT(clusterName_, "") };
    inline CreateClusterRequest& setClusterName(string clusterName) { DARABONBA_PTR_SET_VALUE(clusterName_, clusterName) };


    // clusterType Field Functions 
    bool hasClusterType() const { return this->clusterType_ != nullptr;};
    void deleteClusterType() { this->clusterType_ = nullptr;};
    inline string getClusterType() const { DARABONBA_PTR_GET_DEFAULT(clusterType_, "") };
    inline CreateClusterRequest& setClusterType(string clusterType) { DARABONBA_PTR_SET_VALUE(clusterType_, clusterType) };


    // components Field Functions 
    bool hasComponents() const { return this->components_ != nullptr;};
    void deleteComponents() { this->components_ = nullptr;};
    inline const vector<CreateClusterRequest::Components> & getComponents() const { DARABONBA_PTR_GET_CONST(components_, vector<CreateClusterRequest::Components>) };
    inline vector<CreateClusterRequest::Components> getComponents() { DARABONBA_PTR_GET(components_, vector<CreateClusterRequest::Components>) };
    inline CreateClusterRequest& setComponents(const vector<CreateClusterRequest::Components> & components) { DARABONBA_PTR_SET_VALUE(components_, components) };
    inline CreateClusterRequest& setComponents(vector<CreateClusterRequest::Components> && components) { DARABONBA_PTR_SET_RVALUE(components_, components) };


    // hpnZone Field Functions 
    bool hasHpnZone() const { return this->hpnZone_ != nullptr;};
    void deleteHpnZone() { this->hpnZone_ = nullptr;};
    inline string getHpnZone() const { DARABONBA_PTR_GET_DEFAULT(hpnZone_, "") };
    inline CreateClusterRequest& setHpnZone(string hpnZone) { DARABONBA_PTR_SET_VALUE(hpnZone_, hpnZone) };


    // ignoreFailedNodeTasks Field Functions 
    bool hasIgnoreFailedNodeTasks() const { return this->ignoreFailedNodeTasks_ != nullptr;};
    void deleteIgnoreFailedNodeTasks() { this->ignoreFailedNodeTasks_ = nullptr;};
    inline bool getIgnoreFailedNodeTasks() const { DARABONBA_PTR_GET_DEFAULT(ignoreFailedNodeTasks_, false) };
    inline CreateClusterRequest& setIgnoreFailedNodeTasks(bool ignoreFailedNodeTasks) { DARABONBA_PTR_SET_VALUE(ignoreFailedNodeTasks_, ignoreFailedNodeTasks) };


    // networks Field Functions 
    bool hasNetworks() const { return this->networks_ != nullptr;};
    void deleteNetworks() { this->networks_ = nullptr;};
    inline const CreateClusterRequest::Networks & getNetworks() const { DARABONBA_PTR_GET_CONST(networks_, CreateClusterRequest::Networks) };
    inline CreateClusterRequest::Networks getNetworks() { DARABONBA_PTR_GET(networks_, CreateClusterRequest::Networks) };
    inline CreateClusterRequest& setNetworks(const CreateClusterRequest::Networks & networks) { DARABONBA_PTR_SET_VALUE(networks_, networks) };
    inline CreateClusterRequest& setNetworks(CreateClusterRequest::Networks && networks) { DARABONBA_PTR_SET_RVALUE(networks_, networks) };


    // nimizVSwitches Field Functions 
    bool hasNimizVSwitches() const { return this->nimizVSwitches_ != nullptr;};
    void deleteNimizVSwitches() { this->nimizVSwitches_ = nullptr;};
    inline const vector<string> & getNimizVSwitches() const { DARABONBA_PTR_GET_CONST(nimizVSwitches_, vector<string>) };
    inline vector<string> getNimizVSwitches() { DARABONBA_PTR_GET(nimizVSwitches_, vector<string>) };
    inline CreateClusterRequest& setNimizVSwitches(const vector<string> & nimizVSwitches) { DARABONBA_PTR_SET_VALUE(nimizVSwitches_, nimizVSwitches) };
    inline CreateClusterRequest& setNimizVSwitches(vector<string> && nimizVSwitches) { DARABONBA_PTR_SET_RVALUE(nimizVSwitches_, nimizVSwitches) };


    // nodeGroups Field Functions 
    bool hasNodeGroups() const { return this->nodeGroups_ != nullptr;};
    void deleteNodeGroups() { this->nodeGroups_ = nullptr;};
    inline const vector<CreateClusterRequest::NodeGroups> & getNodeGroups() const { DARABONBA_PTR_GET_CONST(nodeGroups_, vector<CreateClusterRequest::NodeGroups>) };
    inline vector<CreateClusterRequest::NodeGroups> getNodeGroups() { DARABONBA_PTR_GET(nodeGroups_, vector<CreateClusterRequest::NodeGroups>) };
    inline CreateClusterRequest& setNodeGroups(const vector<CreateClusterRequest::NodeGroups> & nodeGroups) { DARABONBA_PTR_SET_VALUE(nodeGroups_, nodeGroups) };
    inline CreateClusterRequest& setNodeGroups(vector<CreateClusterRequest::NodeGroups> && nodeGroups) { DARABONBA_PTR_SET_RVALUE(nodeGroups_, nodeGroups) };


    // openEniJumboFrame Field Functions 
    bool hasOpenEniJumboFrame() const { return this->openEniJumboFrame_ != nullptr;};
    void deleteOpenEniJumboFrame() { this->openEniJumboFrame_ = nullptr;};
    inline bool getOpenEniJumboFrame() const { DARABONBA_PTR_GET_DEFAULT(openEniJumboFrame_, false) };
    inline CreateClusterRequest& setOpenEniJumboFrame(bool openEniJumboFrame) { DARABONBA_PTR_SET_VALUE(openEniJumboFrame_, openEniJumboFrame) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline CreateClusterRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // tag Field Functions 
    bool hasTag() const { return this->tag_ != nullptr;};
    void deleteTag() { this->tag_ = nullptr;};
    inline const vector<CreateClusterRequest::Tag> & getTag() const { DARABONBA_PTR_GET_CONST(tag_, vector<CreateClusterRequest::Tag>) };
    inline vector<CreateClusterRequest::Tag> getTag() { DARABONBA_PTR_GET(tag_, vector<CreateClusterRequest::Tag>) };
    inline CreateClusterRequest& setTag(const vector<CreateClusterRequest::Tag> & tag) { DARABONBA_PTR_SET_VALUE(tag_, tag) };
    inline CreateClusterRequest& setTag(vector<CreateClusterRequest::Tag> && tag) { DARABONBA_PTR_SET_RVALUE(tag_, tag) };


  protected:
    // The description of the cluster.
    shared_ptr<string> clusterDescription_ {};
    // The name of the cluster.
    shared_ptr<string> clusterName_ {};
    // The type of the cluster.
    shared_ptr<string> clusterType_ {};
    // The components, which are software instances.
    shared_ptr<vector<CreateClusterRequest::Components>> components_ {};
    // The cluster number.
    shared_ptr<string> hpnZone_ {};
    // Specifies whether to skip failed node tasks. Default value: false.
    shared_ptr<bool> ignoreFailedNodeTasks_ {};
    // The network information.
    shared_ptr<CreateClusterRequest::Networks> networks_ {};
    // The node vSwitches.
    shared_ptr<vector<string>> nimizVSwitches_ {};
    // The list of node groups. This parameter is actually required. If it is not provided, the API returns InvalidParameter (NodeGroups field required).
    shared_ptr<vector<CreateClusterRequest::NodeGroups>> nodeGroups_ {};
    // Specifies whether the network interface supports jumbo frames.
    shared_ptr<bool> openEniJumboFrame_ {};
    // The resource group ID.
    shared_ptr<string> resourceGroupId_ {};
    // The resource tags.
    shared_ptr<vector<CreateClusterRequest::Tag>> tag_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EfloController20221215
#endif
