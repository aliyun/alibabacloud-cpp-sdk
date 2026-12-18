// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATENODEGROUPREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATENODEGROUPREQUEST_HPP_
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
  class CreateNodeGroupRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateNodeGroupRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_TO_JSON(NodeGroup, nodeGroup_);
      DARABONBA_ANY_TO_JSON(NodeUnit, nodeUnit_);
    };
    friend void from_json(const Darabonba::Json& j, CreateNodeGroupRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_FROM_JSON(NodeGroup, nodeGroup_);
      DARABONBA_ANY_FROM_JSON(NodeUnit, nodeUnit_);
    };
    CreateNodeGroupRequest() = default ;
    CreateNodeGroupRequest(const CreateNodeGroupRequest &) = default ;
    CreateNodeGroupRequest(CreateNodeGroupRequest &&) = default ;
    CreateNodeGroupRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateNodeGroupRequest() = default ;
    CreateNodeGroupRequest& operator=(const CreateNodeGroupRequest &) = default ;
    CreateNodeGroupRequest& operator=(CreateNodeGroupRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class NodeGroup : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const NodeGroup& obj) { 
        DARABONBA_PTR_TO_JSON(Az, az_);
        DARABONBA_PTR_TO_JSON(FileSystemMountEnabled, fileSystemMountEnabled_);
        DARABONBA_PTR_TO_JSON(ImageId, imageId_);
        DARABONBA_PTR_TO_JSON(KeyPairName, keyPairName_);
        DARABONBA_PTR_TO_JSON(LoginPassword, loginPassword_);
        DARABONBA_PTR_TO_JSON(MachineType, machineType_);
        DARABONBA_PTR_TO_JSON(NetworkInterface, networkInterface_);
        DARABONBA_PTR_TO_JSON(NetworkOptions, networkOptions_);
        DARABONBA_PTR_TO_JSON(NodeGroupDescription, nodeGroupDescription_);
        DARABONBA_PTR_TO_JSON(NodeGroupName, nodeGroupName_);
        DARABONBA_PTR_TO_JSON(RamRoleName, ramRoleName_);
        DARABONBA_PTR_TO_JSON(SystemDisk, systemDisk_);
        DARABONBA_PTR_TO_JSON(UserData, userData_);
        DARABONBA_PTR_TO_JSON(VirtualGpuEnabled, virtualGpuEnabled_);
      };
      friend void from_json(const Darabonba::Json& j, NodeGroup& obj) { 
        DARABONBA_PTR_FROM_JSON(Az, az_);
        DARABONBA_PTR_FROM_JSON(FileSystemMountEnabled, fileSystemMountEnabled_);
        DARABONBA_PTR_FROM_JSON(ImageId, imageId_);
        DARABONBA_PTR_FROM_JSON(KeyPairName, keyPairName_);
        DARABONBA_PTR_FROM_JSON(LoginPassword, loginPassword_);
        DARABONBA_PTR_FROM_JSON(MachineType, machineType_);
        DARABONBA_PTR_FROM_JSON(NetworkInterface, networkInterface_);
        DARABONBA_PTR_FROM_JSON(NetworkOptions, networkOptions_);
        DARABONBA_PTR_FROM_JSON(NodeGroupDescription, nodeGroupDescription_);
        DARABONBA_PTR_FROM_JSON(NodeGroupName, nodeGroupName_);
        DARABONBA_PTR_FROM_JSON(RamRoleName, ramRoleName_);
        DARABONBA_PTR_FROM_JSON(SystemDisk, systemDisk_);
        DARABONBA_PTR_FROM_JSON(UserData, userData_);
        DARABONBA_PTR_FROM_JSON(VirtualGpuEnabled, virtualGpuEnabled_);
      };
      NodeGroup() = default ;
      NodeGroup(const NodeGroup &) = default ;
      NodeGroup(NodeGroup &&) = default ;
      NodeGroup(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~NodeGroup() = default ;
      NodeGroup& operator=(const NodeGroup &) = default ;
      NodeGroup& operator=(NodeGroup &&) = default ;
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
        // The cloud disk type. Valid values:
        // - cloud_essd: ESSD (which provides higher performance than standard SSD).
        shared_ptr<string> category_ {};
        // Specifies whether to encrypt the system cloud disk. Valid values:
        // - true: Encrypts the cloud disk.
        // - false: Does not encrypt the cloud disk.
        // 
        // Default value: false.
        // 
        // >Notice: When you create a cloud disk from an encrypted snapshot that is shared with you, you must set the Encrypted request parameter to true to ensure that the created cloud disk is encrypted by using your own key.</notice>
        // 
        // > System cloud disk encryption during instance creation is not supported in Hong Kong (China) Zone D and Singapore Zone A (when the zone is active).
        shared_ptr<bool> encrypted_ {};
        // The KMS key ID for the system cloud disk.
        // 
        // If the Encrypted Settings are set to true but you do not specify KMSKeyId, the default key is used for encryption, and the KMSKeyId value is returned after the instance is created.
        // - If the cloud disk is created from an unshared encrypted snapshot, the encryption key used for the snapshot is used by default.
        // - If the cloud disk is created from a shared encrypted snapshot, the service key is used by default.
        // - If the cloud disk is created in a region where account-level default encryption for Elastic Block Storage (EBS) is enabled, the specified account-level key is used by default.
        // - In other cases, the service key is used by default.
        shared_ptr<string> KMSKeyId_ {};
        // The performance level Settings of the ESSD (which provides higher performance than standard SSD) used as the system cloud disk. Valid values:
        // - PL0: A single disk can deliver up to 10,000 random read/write IOPS.
        // - PL1: A single disk can deliver up to 50,000 random read/write IOPS.
        shared_ptr<string> performanceLevel_ {};
        // The size of the cloud disk. Unit: GB.
        shared_ptr<int32_t> size_ {};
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
        // The jumbo frame setting at the node group level. If the machine type supports jumbo frames, you can choose to enable or disable them. Nodes are scaled out based on the group-level jumbo frame setting. If this setting is not configured for the group, the cluster-level jumbo frame configuration is used for scale-out. If the machine type does not support jumbo frames, explicitly passing true or false is rejected, and a 400 InvalidParameter error is returned. You can call ListMachineNetworkInfo to check whether the machine type supports jumbo frames.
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
        // The traffic mode of the network interface. Valid values:
        // - Standard: Uses the TCP traffic mode. This is the default value.
        // - HighPerformance: Enables the Elastic RDMA Interface (ERI) and uses the RDMA traffic mode.
        shared_ptr<string> networkInterfaceTrafficMode_ {};
        // The type of elastic network interfaces (ENIs). Valid value:
        // - Primary: Primary network interface controller (NIC).
        shared_ptr<string> networkInterfaceType_ {};
        // The number of queue pairs for the RDMA network interface. If you want to attach multiple RDMA network interfaces to the instance, we recommend that you manually specify the QueuePairNumber for each network interface based on the maximum QueuePairNumber supported by the instance type and the planned number of network interfaces. Ensure that the total number of queue pairs for all network interfaces does not exceed the maximum value allowed for the instance type. You can call DescribeNodeType to view the upper limit of the instance type. Note: This parameter takes effect only when NetworkInterfaceTrafficMode is set to HighPerformance. If you do not specify this parameter, the primary network interface occupies the maximum number of queue pairs allowed for the instance type, which is 120.
        shared_ptr<int32_t> queuePairNumber_ {};
      };

      virtual bool empty() const override { return this->az_ == nullptr
        && this->fileSystemMountEnabled_ == nullptr && this->imageId_ == nullptr && this->keyPairName_ == nullptr && this->loginPassword_ == nullptr && this->machineType_ == nullptr
        && this->networkInterface_ == nullptr && this->networkOptions_ == nullptr && this->nodeGroupDescription_ == nullptr && this->nodeGroupName_ == nullptr && this->ramRoleName_ == nullptr
        && this->systemDisk_ == nullptr && this->userData_ == nullptr && this->virtualGpuEnabled_ == nullptr; };
      // az Field Functions 
      bool hasAz() const { return this->az_ != nullptr;};
      void deleteAz() { this->az_ = nullptr;};
      inline string getAz() const { DARABONBA_PTR_GET_DEFAULT(az_, "") };
      inline NodeGroup& setAz(string az) { DARABONBA_PTR_SET_VALUE(az_, az) };


      // fileSystemMountEnabled Field Functions 
      bool hasFileSystemMountEnabled() const { return this->fileSystemMountEnabled_ != nullptr;};
      void deleteFileSystemMountEnabled() { this->fileSystemMountEnabled_ = nullptr;};
      inline bool getFileSystemMountEnabled() const { DARABONBA_PTR_GET_DEFAULT(fileSystemMountEnabled_, false) };
      inline NodeGroup& setFileSystemMountEnabled(bool fileSystemMountEnabled) { DARABONBA_PTR_SET_VALUE(fileSystemMountEnabled_, fileSystemMountEnabled) };


      // imageId Field Functions 
      bool hasImageId() const { return this->imageId_ != nullptr;};
      void deleteImageId() { this->imageId_ = nullptr;};
      inline string getImageId() const { DARABONBA_PTR_GET_DEFAULT(imageId_, "") };
      inline NodeGroup& setImageId(string imageId) { DARABONBA_PTR_SET_VALUE(imageId_, imageId) };


      // keyPairName Field Functions 
      bool hasKeyPairName() const { return this->keyPairName_ != nullptr;};
      void deleteKeyPairName() { this->keyPairName_ = nullptr;};
      inline string getKeyPairName() const { DARABONBA_PTR_GET_DEFAULT(keyPairName_, "") };
      inline NodeGroup& setKeyPairName(string keyPairName) { DARABONBA_PTR_SET_VALUE(keyPairName_, keyPairName) };


      // loginPassword Field Functions 
      bool hasLoginPassword() const { return this->loginPassword_ != nullptr;};
      void deleteLoginPassword() { this->loginPassword_ = nullptr;};
      inline string getLoginPassword() const { DARABONBA_PTR_GET_DEFAULT(loginPassword_, "") };
      inline NodeGroup& setLoginPassword(string loginPassword) { DARABONBA_PTR_SET_VALUE(loginPassword_, loginPassword) };


      // machineType Field Functions 
      bool hasMachineType() const { return this->machineType_ != nullptr;};
      void deleteMachineType() { this->machineType_ = nullptr;};
      inline string getMachineType() const { DARABONBA_PTR_GET_DEFAULT(machineType_, "") };
      inline NodeGroup& setMachineType(string machineType) { DARABONBA_PTR_SET_VALUE(machineType_, machineType) };


      // networkInterface Field Functions 
      bool hasNetworkInterface() const { return this->networkInterface_ != nullptr;};
      void deleteNetworkInterface() { this->networkInterface_ = nullptr;};
      inline const vector<NodeGroup::NetworkInterface> & getNetworkInterface() const { DARABONBA_PTR_GET_CONST(networkInterface_, vector<NodeGroup::NetworkInterface>) };
      inline vector<NodeGroup::NetworkInterface> getNetworkInterface() { DARABONBA_PTR_GET(networkInterface_, vector<NodeGroup::NetworkInterface>) };
      inline NodeGroup& setNetworkInterface(const vector<NodeGroup::NetworkInterface> & networkInterface) { DARABONBA_PTR_SET_VALUE(networkInterface_, networkInterface) };
      inline NodeGroup& setNetworkInterface(vector<NodeGroup::NetworkInterface> && networkInterface) { DARABONBA_PTR_SET_RVALUE(networkInterface_, networkInterface) };


      // networkOptions Field Functions 
      bool hasNetworkOptions() const { return this->networkOptions_ != nullptr;};
      void deleteNetworkOptions() { this->networkOptions_ = nullptr;};
      inline const NodeGroup::NetworkOptions & getNetworkOptions() const { DARABONBA_PTR_GET_CONST(networkOptions_, NodeGroup::NetworkOptions) };
      inline NodeGroup::NetworkOptions getNetworkOptions() { DARABONBA_PTR_GET(networkOptions_, NodeGroup::NetworkOptions) };
      inline NodeGroup& setNetworkOptions(const NodeGroup::NetworkOptions & networkOptions) { DARABONBA_PTR_SET_VALUE(networkOptions_, networkOptions) };
      inline NodeGroup& setNetworkOptions(NodeGroup::NetworkOptions && networkOptions) { DARABONBA_PTR_SET_RVALUE(networkOptions_, networkOptions) };


      // nodeGroupDescription Field Functions 
      bool hasNodeGroupDescription() const { return this->nodeGroupDescription_ != nullptr;};
      void deleteNodeGroupDescription() { this->nodeGroupDescription_ = nullptr;};
      inline string getNodeGroupDescription() const { DARABONBA_PTR_GET_DEFAULT(nodeGroupDescription_, "") };
      inline NodeGroup& setNodeGroupDescription(string nodeGroupDescription) { DARABONBA_PTR_SET_VALUE(nodeGroupDescription_, nodeGroupDescription) };


      // nodeGroupName Field Functions 
      bool hasNodeGroupName() const { return this->nodeGroupName_ != nullptr;};
      void deleteNodeGroupName() { this->nodeGroupName_ = nullptr;};
      inline string getNodeGroupName() const { DARABONBA_PTR_GET_DEFAULT(nodeGroupName_, "") };
      inline NodeGroup& setNodeGroupName(string nodeGroupName) { DARABONBA_PTR_SET_VALUE(nodeGroupName_, nodeGroupName) };


      // ramRoleName Field Functions 
      bool hasRamRoleName() const { return this->ramRoleName_ != nullptr;};
      void deleteRamRoleName() { this->ramRoleName_ = nullptr;};
      inline string getRamRoleName() const { DARABONBA_PTR_GET_DEFAULT(ramRoleName_, "") };
      inline NodeGroup& setRamRoleName(string ramRoleName) { DARABONBA_PTR_SET_VALUE(ramRoleName_, ramRoleName) };


      // systemDisk Field Functions 
      bool hasSystemDisk() const { return this->systemDisk_ != nullptr;};
      void deleteSystemDisk() { this->systemDisk_ = nullptr;};
      inline const NodeGroup::SystemDisk & getSystemDisk() const { DARABONBA_PTR_GET_CONST(systemDisk_, NodeGroup::SystemDisk) };
      inline NodeGroup::SystemDisk getSystemDisk() { DARABONBA_PTR_GET(systemDisk_, NodeGroup::SystemDisk) };
      inline NodeGroup& setSystemDisk(const NodeGroup::SystemDisk & systemDisk) { DARABONBA_PTR_SET_VALUE(systemDisk_, systemDisk) };
      inline NodeGroup& setSystemDisk(NodeGroup::SystemDisk && systemDisk) { DARABONBA_PTR_SET_RVALUE(systemDisk_, systemDisk) };


      // userData Field Functions 
      bool hasUserData() const { return this->userData_ != nullptr;};
      void deleteUserData() { this->userData_ = nullptr;};
      inline string getUserData() const { DARABONBA_PTR_GET_DEFAULT(userData_, "") };
      inline NodeGroup& setUserData(string userData) { DARABONBA_PTR_SET_VALUE(userData_, userData) };


      // virtualGpuEnabled Field Functions 
      bool hasVirtualGpuEnabled() const { return this->virtualGpuEnabled_ != nullptr;};
      void deleteVirtualGpuEnabled() { this->virtualGpuEnabled_ = nullptr;};
      inline bool getVirtualGpuEnabled() const { DARABONBA_PTR_GET_DEFAULT(virtualGpuEnabled_, false) };
      inline NodeGroup& setVirtualGpuEnabled(bool virtualGpuEnabled) { DARABONBA_PTR_SET_VALUE(virtualGpuEnabled_, virtualGpuEnabled) };


    protected:
      // The zone.
      // 
      // This parameter is required.
      shared_ptr<string> az_ {};
      // Specifies whether file system mounting is supported.
      shared_ptr<bool> fileSystemMountEnabled_ {};
      // The image ID.
      // 
      // This parameter is required.
      shared_ptr<string> imageId_ {};
      // The name of the key pair. This parameter is optional. You can also set this parameter by calling UpdateNodeAttribute after the scale-out is complete. You must specify at least one of LoginPassword and KeyPairName. If neither is specified, the API returns InvalidParameter.
      shared_ptr<string> keyPairName_ {};
      // The logon password. This parameter is optional. You can also set this parameter by calling UpdateNodeAttribute after the scale-out is complete. You must specify at least one of LoginPassword and KeyPairName. If neither is specified, the API returns InvalidParameter.
      shared_ptr<string> loginPassword_ {};
      // The machine type.
      // 
      // This parameter is required.
      shared_ptr<string> machineType_ {};
      // The network interface parameters.
      shared_ptr<vector<NodeGroup::NetworkInterface>> networkInterface_ {};
      // The network attribute settings.
      shared_ptr<NodeGroup::NetworkOptions> networkOptions_ {};
      // The description of the node group.
      shared_ptr<string> nodeGroupDescription_ {};
      // The name of the node group.
      // 
      // This parameter is required.
      shared_ptr<string> nodeGroupName_ {};
      // The name of the Resource Access Management (RAM) role for the node. You can call the ListRoles API operation to query the RAM roles that you have created. The trusted entity of the role must be Lingjun AI Computing Service.
      // Note: You cannot clear an existing role.
      shared_ptr<string> ramRoleName_ {};
      // The system cloud disk configuration details.
      shared_ptr<NodeGroup::SystemDisk> systemDisk_ {};
      // The custom executable shell script. The script must be Base64-encoded. The maximum size of the raw data is 16 KB.
      shared_ptr<string> userData_ {};
      // Specifies whether to enable GPU virtualization.
      shared_ptr<bool> virtualGpuEnabled_ {};
    };

    virtual bool empty() const override { return this->clusterId_ == nullptr
        && this->nodeGroup_ == nullptr && this->nodeUnit_ == nullptr; };
    // clusterId Field Functions 
    bool hasClusterId() const { return this->clusterId_ != nullptr;};
    void deleteClusterId() { this->clusterId_ = nullptr;};
    inline string getClusterId() const { DARABONBA_PTR_GET_DEFAULT(clusterId_, "") };
    inline CreateNodeGroupRequest& setClusterId(string clusterId) { DARABONBA_PTR_SET_VALUE(clusterId_, clusterId) };


    // nodeGroup Field Functions 
    bool hasNodeGroup() const { return this->nodeGroup_ != nullptr;};
    void deleteNodeGroup() { this->nodeGroup_ = nullptr;};
    inline const CreateNodeGroupRequest::NodeGroup & getNodeGroup() const { DARABONBA_PTR_GET_CONST(nodeGroup_, CreateNodeGroupRequest::NodeGroup) };
    inline CreateNodeGroupRequest::NodeGroup getNodeGroup() { DARABONBA_PTR_GET(nodeGroup_, CreateNodeGroupRequest::NodeGroup) };
    inline CreateNodeGroupRequest& setNodeGroup(const CreateNodeGroupRequest::NodeGroup & nodeGroup) { DARABONBA_PTR_SET_VALUE(nodeGroup_, nodeGroup) };
    inline CreateNodeGroupRequest& setNodeGroup(CreateNodeGroupRequest::NodeGroup && nodeGroup) { DARABONBA_PTR_SET_RVALUE(nodeGroup_, nodeGroup) };


    // nodeUnit Field Functions 
    bool hasNodeUnit() const { return this->nodeUnit_ != nullptr;};
    void deleteNodeUnit() { this->nodeUnit_ = nullptr;};
    inline     const Darabonba::Json & getNodeUnit() const { DARABONBA_GET(nodeUnit_) };
    Darabonba::Json & getNodeUnit() { DARABONBA_GET(nodeUnit_) };
    inline CreateNodeGroupRequest& setNodeUnit(const Darabonba::Json & nodeUnit) { DARABONBA_SET_VALUE(nodeUnit_, nodeUnit) };
    inline CreateNodeGroupRequest& setNodeUnit(Darabonba::Json && nodeUnit) { DARABONBA_SET_RVALUE(nodeUnit_, nodeUnit) };


  protected:
    // The cluster ID.
    // 
    // This parameter is required.
    shared_ptr<string> clusterId_ {};
    // The node ID.
    // 
    // This parameter is required.
    shared_ptr<CreateNodeGroupRequest::NodeGroup> nodeGroup_ {};
    // The node information.
    Darabonba::Json nodeUnit_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EfloController20221215
#endif
