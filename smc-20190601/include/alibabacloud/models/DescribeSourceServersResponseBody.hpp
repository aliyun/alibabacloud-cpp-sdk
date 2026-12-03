// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESOURCESERVERSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESOURCESERVERSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Smc20190601
{
namespace Models
{
  class DescribeSourceServersResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSourceServersResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SourceServers, sourceServers_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSourceServersResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SourceServers, sourceServers_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribeSourceServersResponseBody() = default ;
    DescribeSourceServersResponseBody(const DescribeSourceServersResponseBody &) = default ;
    DescribeSourceServersResponseBody(DescribeSourceServersResponseBody &&) = default ;
    DescribeSourceServersResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSourceServersResponseBody() = default ;
    DescribeSourceServersResponseBody& operator=(const DescribeSourceServersResponseBody &) = default ;
    DescribeSourceServersResponseBody& operator=(DescribeSourceServersResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class SourceServers : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SourceServers& obj) { 
        DARABONBA_PTR_TO_JSON(SourceServer, sourceServer_);
      };
      friend void from_json(const Darabonba::Json& j, SourceServers& obj) { 
        DARABONBA_PTR_FROM_JSON(SourceServer, sourceServer_);
      };
      SourceServers() = default ;
      SourceServers(const SourceServers &) = default ;
      SourceServers(SourceServers &&) = default ;
      SourceServers(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SourceServers() = default ;
      SourceServers& operator=(const SourceServers &) = default ;
      SourceServers& operator=(SourceServers &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class SourceServer : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SourceServer& obj) { 
          DARABONBA_PTR_TO_JSON(AgentVersion, agentVersion_);
          DARABONBA_PTR_TO_JSON(Architecture, architecture_);
          DARABONBA_PTR_TO_JSON(CreationTime, creationTime_);
          DARABONBA_PTR_TO_JSON(DataDisks, dataDisks_);
          DARABONBA_PTR_TO_JSON(Description, description_);
          DARABONBA_PTR_TO_JSON(Disks, disks_);
          DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
          DARABONBA_PTR_TO_JSON(HeartbeatRate, heartbeatRate_);
          DARABONBA_PTR_TO_JSON(JobId, jobId_);
          DARABONBA_PTR_TO_JSON(KernelLevel, kernelLevel_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(Platform, platform_);
          DARABONBA_PTR_TO_JSON(ReplicationDriver, replicationDriver_);
          DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
          DARABONBA_PTR_TO_JSON(SourceId, sourceId_);
          DARABONBA_PTR_TO_JSON(State, state_);
          DARABONBA_PTR_TO_JSON(StatusInfo, statusInfo_);
          DARABONBA_PTR_TO_JSON(SystemDiskParts, systemDiskParts_);
          DARABONBA_PTR_TO_JSON(SystemDiskSize, systemDiskSize_);
          DARABONBA_PTR_TO_JSON(SystemInfo, systemInfo_);
          DARABONBA_PTR_TO_JSON(Tags, tags_);
          DARABONBA_PTR_TO_JSON(WorkgroupId, workgroupId_);
        };
        friend void from_json(const Darabonba::Json& j, SourceServer& obj) { 
          DARABONBA_PTR_FROM_JSON(AgentVersion, agentVersion_);
          DARABONBA_PTR_FROM_JSON(Architecture, architecture_);
          DARABONBA_PTR_FROM_JSON(CreationTime, creationTime_);
          DARABONBA_PTR_FROM_JSON(DataDisks, dataDisks_);
          DARABONBA_PTR_FROM_JSON(Description, description_);
          DARABONBA_PTR_FROM_JSON(Disks, disks_);
          DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
          DARABONBA_PTR_FROM_JSON(HeartbeatRate, heartbeatRate_);
          DARABONBA_PTR_FROM_JSON(JobId, jobId_);
          DARABONBA_PTR_FROM_JSON(KernelLevel, kernelLevel_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(Platform, platform_);
          DARABONBA_PTR_FROM_JSON(ReplicationDriver, replicationDriver_);
          DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
          DARABONBA_PTR_FROM_JSON(SourceId, sourceId_);
          DARABONBA_PTR_FROM_JSON(State, state_);
          DARABONBA_PTR_FROM_JSON(StatusInfo, statusInfo_);
          DARABONBA_PTR_FROM_JSON(SystemDiskParts, systemDiskParts_);
          DARABONBA_PTR_FROM_JSON(SystemDiskSize, systemDiskSize_);
          DARABONBA_PTR_FROM_JSON(SystemInfo, systemInfo_);
          DARABONBA_PTR_FROM_JSON(Tags, tags_);
          DARABONBA_PTR_FROM_JSON(WorkgroupId, workgroupId_);
        };
        SourceServer() = default ;
        SourceServer(const SourceServer &) = default ;
        SourceServer(SourceServer &&) = default ;
        SourceServer(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~SourceServer() = default ;
        SourceServer& operator=(const SourceServer &) = default ;
        SourceServer& operator=(SourceServer &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Tags : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Tags& obj) { 
            DARABONBA_PTR_TO_JSON(Tag, tag_);
          };
          friend void from_json(const Darabonba::Json& j, Tags& obj) { 
            DARABONBA_PTR_FROM_JSON(Tag, tag_);
          };
          Tags() = default ;
          Tags(const Tags &) = default ;
          Tags(Tags &&) = default ;
          Tags(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Tags() = default ;
          Tags& operator=(const Tags &) = default ;
          Tags& operator=(Tags &&) = default ;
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
            shared_ptr<string> key_ {};
            shared_ptr<string> value_ {};
          };

          virtual bool empty() const override { return this->tag_ == nullptr; };
          // tag Field Functions 
          bool hasTag() const { return this->tag_ != nullptr;};
          void deleteTag() { this->tag_ = nullptr;};
          inline const vector<Tags::Tag> & getTag() const { DARABONBA_PTR_GET_CONST(tag_, vector<Tags::Tag>) };
          inline vector<Tags::Tag> getTag() { DARABONBA_PTR_GET(tag_, vector<Tags::Tag>) };
          inline Tags& setTag(const vector<Tags::Tag> & tag) { DARABONBA_PTR_SET_VALUE(tag_, tag) };
          inline Tags& setTag(vector<Tags::Tag> && tag) { DARABONBA_PTR_SET_RVALUE(tag_, tag) };


        protected:
          shared_ptr<vector<Tags::Tag>> tag_ {};
        };

        class SystemDiskParts : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const SystemDiskParts& obj) { 
            DARABONBA_PTR_TO_JSON(SystemDiskPart, systemDiskPart_);
          };
          friend void from_json(const Darabonba::Json& j, SystemDiskParts& obj) { 
            DARABONBA_PTR_FROM_JSON(SystemDiskPart, systemDiskPart_);
          };
          SystemDiskParts() = default ;
          SystemDiskParts(const SystemDiskParts &) = default ;
          SystemDiskParts(SystemDiskParts &&) = default ;
          SystemDiskParts(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~SystemDiskParts() = default ;
          SystemDiskParts& operator=(const SystemDiskParts &) = default ;
          SystemDiskParts& operator=(SystemDiskParts &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class SystemDiskPart : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const SystemDiskPart& obj) { 
              DARABONBA_PTR_TO_JSON(CanBlock, canBlock_);
              DARABONBA_PTR_TO_JSON(Device, device_);
              DARABONBA_PTR_TO_JSON(Need, need_);
              DARABONBA_PTR_TO_JSON(Path, path_);
              DARABONBA_PTR_TO_JSON(SizeBytes, sizeBytes_);
            };
            friend void from_json(const Darabonba::Json& j, SystemDiskPart& obj) { 
              DARABONBA_PTR_FROM_JSON(CanBlock, canBlock_);
              DARABONBA_PTR_FROM_JSON(Device, device_);
              DARABONBA_PTR_FROM_JSON(Need, need_);
              DARABONBA_PTR_FROM_JSON(Path, path_);
              DARABONBA_PTR_FROM_JSON(SizeBytes, sizeBytes_);
            };
            SystemDiskPart() = default ;
            SystemDiskPart(const SystemDiskPart &) = default ;
            SystemDiskPart(SystemDiskPart &&) = default ;
            SystemDiskPart(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~SystemDiskPart() = default ;
            SystemDiskPart& operator=(const SystemDiskPart &) = default ;
            SystemDiskPart& operator=(SystemDiskPart &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->canBlock_ == nullptr
        && this->device_ == nullptr && this->need_ == nullptr && this->path_ == nullptr && this->sizeBytes_ == nullptr; };
            // canBlock Field Functions 
            bool hasCanBlock() const { return this->canBlock_ != nullptr;};
            void deleteCanBlock() { this->canBlock_ = nullptr;};
            inline bool getCanBlock() const { DARABONBA_PTR_GET_DEFAULT(canBlock_, false) };
            inline SystemDiskPart& setCanBlock(bool canBlock) { DARABONBA_PTR_SET_VALUE(canBlock_, canBlock) };


            // device Field Functions 
            bool hasDevice() const { return this->device_ != nullptr;};
            void deleteDevice() { this->device_ = nullptr;};
            inline string getDevice() const { DARABONBA_PTR_GET_DEFAULT(device_, "") };
            inline SystemDiskPart& setDevice(string device) { DARABONBA_PTR_SET_VALUE(device_, device) };


            // need Field Functions 
            bool hasNeed() const { return this->need_ != nullptr;};
            void deleteNeed() { this->need_ = nullptr;};
            inline bool getNeed() const { DARABONBA_PTR_GET_DEFAULT(need_, false) };
            inline SystemDiskPart& setNeed(bool need) { DARABONBA_PTR_SET_VALUE(need_, need) };


            // path Field Functions 
            bool hasPath() const { return this->path_ != nullptr;};
            void deletePath() { this->path_ = nullptr;};
            inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
            inline SystemDiskPart& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


            // sizeBytes Field Functions 
            bool hasSizeBytes() const { return this->sizeBytes_ != nullptr;};
            void deleteSizeBytes() { this->sizeBytes_ = nullptr;};
            inline int64_t getSizeBytes() const { DARABONBA_PTR_GET_DEFAULT(sizeBytes_, 0L) };
            inline SystemDiskPart& setSizeBytes(int64_t sizeBytes) { DARABONBA_PTR_SET_VALUE(sizeBytes_, sizeBytes) };


          protected:
            shared_ptr<bool> canBlock_ {};
            shared_ptr<string> device_ {};
            shared_ptr<bool> need_ {};
            shared_ptr<string> path_ {};
            shared_ptr<int64_t> sizeBytes_ {};
          };

          virtual bool empty() const override { return this->systemDiskPart_ == nullptr; };
          // systemDiskPart Field Functions 
          bool hasSystemDiskPart() const { return this->systemDiskPart_ != nullptr;};
          void deleteSystemDiskPart() { this->systemDiskPart_ = nullptr;};
          inline const vector<SystemDiskParts::SystemDiskPart> & getSystemDiskPart() const { DARABONBA_PTR_GET_CONST(systemDiskPart_, vector<SystemDiskParts::SystemDiskPart>) };
          inline vector<SystemDiskParts::SystemDiskPart> getSystemDiskPart() { DARABONBA_PTR_GET(systemDiskPart_, vector<SystemDiskParts::SystemDiskPart>) };
          inline SystemDiskParts& setSystemDiskPart(const vector<SystemDiskParts::SystemDiskPart> & systemDiskPart) { DARABONBA_PTR_SET_VALUE(systemDiskPart_, systemDiskPart) };
          inline SystemDiskParts& setSystemDiskPart(vector<SystemDiskParts::SystemDiskPart> && systemDiskPart) { DARABONBA_PTR_SET_RVALUE(systemDiskPart_, systemDiskPart) };


        protected:
          shared_ptr<vector<SystemDiskParts::SystemDiskPart>> systemDiskPart_ {};
        };

        class Disks : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Disks& obj) { 
            DARABONBA_PTR_TO_JSON(Data, data_);
            DARABONBA_PTR_TO_JSON(System, system_);
          };
          friend void from_json(const Darabonba::Json& j, Disks& obj) { 
            DARABONBA_PTR_FROM_JSON(Data, data_);
            DARABONBA_PTR_FROM_JSON(System, system_);
          };
          Disks() = default ;
          Disks(const Disks &) = default ;
          Disks(Disks &&) = default ;
          Disks(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Disks() = default ;
          Disks& operator=(const Disks &) = default ;
          Disks& operator=(Disks &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class System : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const System& obj) { 
              DARABONBA_PTR_TO_JSON(Offset, offset_);
              DARABONBA_PTR_TO_JSON(Parts, parts_);
              DARABONBA_PTR_TO_JSON(Size, size_);
            };
            friend void from_json(const Darabonba::Json& j, System& obj) { 
              DARABONBA_PTR_FROM_JSON(Offset, offset_);
              DARABONBA_PTR_FROM_JSON(Parts, parts_);
              DARABONBA_PTR_FROM_JSON(Size, size_);
            };
            System() = default ;
            System(const System &) = default ;
            System(System &&) = default ;
            System(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~System() = default ;
            System& operator=(const System &) = default ;
            System& operator=(System &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class Parts : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Parts& obj) { 
                DARABONBA_PTR_TO_JSON(Part, part_);
              };
              friend void from_json(const Darabonba::Json& j, Parts& obj) { 
                DARABONBA_PTR_FROM_JSON(Part, part_);
              };
              Parts() = default ;
              Parts(const Parts &) = default ;
              Parts(Parts &&) = default ;
              Parts(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Parts() = default ;
              Parts& operator=(const Parts &) = default ;
              Parts& operator=(Parts &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              class Part : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const Part& obj) { 
                  DARABONBA_PTR_TO_JSON(CanBlock, canBlock_);
                  DARABONBA_PTR_TO_JSON(Path, path_);
                  DARABONBA_PTR_TO_JSON(SizeBytes, sizeBytes_);
                  DARABONBA_PTR_TO_JSON(Type, type_);
                };
                friend void from_json(const Darabonba::Json& j, Part& obj) { 
                  DARABONBA_PTR_FROM_JSON(CanBlock, canBlock_);
                  DARABONBA_PTR_FROM_JSON(Path, path_);
                  DARABONBA_PTR_FROM_JSON(SizeBytes, sizeBytes_);
                  DARABONBA_PTR_FROM_JSON(Type, type_);
                };
                Part() = default ;
                Part(const Part &) = default ;
                Part(Part &&) = default ;
                Part(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~Part() = default ;
                Part& operator=(const Part &) = default ;
                Part& operator=(Part &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                virtual bool empty() const override { return this->canBlock_ == nullptr
        && this->path_ == nullptr && this->sizeBytes_ == nullptr && this->type_ == nullptr; };
                // canBlock Field Functions 
                bool hasCanBlock() const { return this->canBlock_ != nullptr;};
                void deleteCanBlock() { this->canBlock_ = nullptr;};
                inline bool getCanBlock() const { DARABONBA_PTR_GET_DEFAULT(canBlock_, false) };
                inline Part& setCanBlock(bool canBlock) { DARABONBA_PTR_SET_VALUE(canBlock_, canBlock) };


                // path Field Functions 
                bool hasPath() const { return this->path_ != nullptr;};
                void deletePath() { this->path_ = nullptr;};
                inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
                inline Part& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


                // sizeBytes Field Functions 
                bool hasSizeBytes() const { return this->sizeBytes_ != nullptr;};
                void deleteSizeBytes() { this->sizeBytes_ = nullptr;};
                inline int64_t getSizeBytes() const { DARABONBA_PTR_GET_DEFAULT(sizeBytes_, 0L) };
                inline Part& setSizeBytes(int64_t sizeBytes) { DARABONBA_PTR_SET_VALUE(sizeBytes_, sizeBytes) };


                // type Field Functions 
                bool hasType() const { return this->type_ != nullptr;};
                void deleteType() { this->type_ = nullptr;};
                inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
                inline Part& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


              protected:
                shared_ptr<bool> canBlock_ {};
                shared_ptr<string> path_ {};
                shared_ptr<int64_t> sizeBytes_ {};
                shared_ptr<string> type_ {};
              };

              virtual bool empty() const override { return this->part_ == nullptr; };
              // part Field Functions 
              bool hasPart() const { return this->part_ != nullptr;};
              void deletePart() { this->part_ = nullptr;};
              inline const vector<Parts::Part> & getPart() const { DARABONBA_PTR_GET_CONST(part_, vector<Parts::Part>) };
              inline vector<Parts::Part> getPart() { DARABONBA_PTR_GET(part_, vector<Parts::Part>) };
              inline Parts& setPart(const vector<Parts::Part> & part) { DARABONBA_PTR_SET_VALUE(part_, part) };
              inline Parts& setPart(vector<Parts::Part> && part) { DARABONBA_PTR_SET_RVALUE(part_, part) };


            protected:
              shared_ptr<vector<Parts::Part>> part_ {};
            };

            virtual bool empty() const override { return this->offset_ == nullptr
        && this->parts_ == nullptr && this->size_ == nullptr; };
            // offset Field Functions 
            bool hasOffset() const { return this->offset_ != nullptr;};
            void deleteOffset() { this->offset_ = nullptr;};
            inline int64_t getOffset() const { DARABONBA_PTR_GET_DEFAULT(offset_, 0L) };
            inline System& setOffset(int64_t offset) { DARABONBA_PTR_SET_VALUE(offset_, offset) };


            // parts Field Functions 
            bool hasParts() const { return this->parts_ != nullptr;};
            void deleteParts() { this->parts_ = nullptr;};
            inline const System::Parts & getParts() const { DARABONBA_PTR_GET_CONST(parts_, System::Parts) };
            inline System::Parts getParts() { DARABONBA_PTR_GET(parts_, System::Parts) };
            inline System& setParts(const System::Parts & parts) { DARABONBA_PTR_SET_VALUE(parts_, parts) };
            inline System& setParts(System::Parts && parts) { DARABONBA_PTR_SET_RVALUE(parts_, parts) };


            // size Field Functions 
            bool hasSize() const { return this->size_ != nullptr;};
            void deleteSize() { this->size_ = nullptr;};
            inline int32_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0) };
            inline System& setSize(int32_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


          protected:
            shared_ptr<int64_t> offset_ {};
            shared_ptr<System::Parts> parts_ {};
            shared_ptr<int32_t> size_ {};
          };

          class Data : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Data& obj) { 
              DARABONBA_PTR_TO_JSON(Data, data_);
            };
            friend void from_json(const Darabonba::Json& j, Data& obj) { 
              DARABONBA_PTR_FROM_JSON(Data, data_);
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
            class DataItem : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const DataItem& obj) { 
                DARABONBA_PTR_TO_JSON(Offset, offset_);
                DARABONBA_PTR_TO_JSON(Parts, parts_);
                DARABONBA_PTR_TO_JSON(Size, size_);
              };
              friend void from_json(const Darabonba::Json& j, DataItem& obj) { 
                DARABONBA_PTR_FROM_JSON(Offset, offset_);
                DARABONBA_PTR_FROM_JSON(Parts, parts_);
                DARABONBA_PTR_FROM_JSON(Size, size_);
              };
              DataItem() = default ;
              DataItem(const DataItem &) = default ;
              DataItem(DataItem &&) = default ;
              DataItem(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~DataItem() = default ;
              DataItem& operator=(const DataItem &) = default ;
              DataItem& operator=(DataItem &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              class Parts : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const Parts& obj) { 
                  DARABONBA_PTR_TO_JSON(Part, part_);
                };
                friend void from_json(const Darabonba::Json& j, Parts& obj) { 
                  DARABONBA_PTR_FROM_JSON(Part, part_);
                };
                Parts() = default ;
                Parts(const Parts &) = default ;
                Parts(Parts &&) = default ;
                Parts(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~Parts() = default ;
                Parts& operator=(const Parts &) = default ;
                Parts& operator=(Parts &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                class Part : public Darabonba::Model {
                public:
                  friend void to_json(Darabonba::Json& j, const Part& obj) { 
                    DARABONBA_PTR_TO_JSON(CanBlock, canBlock_);
                    DARABONBA_PTR_TO_JSON(Path, path_);
                    DARABONBA_PTR_TO_JSON(SizeBytes, sizeBytes_);
                    DARABONBA_PTR_TO_JSON(Type, type_);
                  };
                  friend void from_json(const Darabonba::Json& j, Part& obj) { 
                    DARABONBA_PTR_FROM_JSON(CanBlock, canBlock_);
                    DARABONBA_PTR_FROM_JSON(Path, path_);
                    DARABONBA_PTR_FROM_JSON(SizeBytes, sizeBytes_);
                    DARABONBA_PTR_FROM_JSON(Type, type_);
                  };
                  Part() = default ;
                  Part(const Part &) = default ;
                  Part(Part &&) = default ;
                  Part(const Darabonba::Json & obj) { from_json(obj, *this); };
                  virtual ~Part() = default ;
                  Part& operator=(const Part &) = default ;
                  Part& operator=(Part &&) = default ;
                  virtual void validate() const override {
                  };
                  virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                  virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                  virtual bool empty() const override { return this->canBlock_ == nullptr
        && this->path_ == nullptr && this->sizeBytes_ == nullptr && this->type_ == nullptr; };
                  // canBlock Field Functions 
                  bool hasCanBlock() const { return this->canBlock_ != nullptr;};
                  void deleteCanBlock() { this->canBlock_ = nullptr;};
                  inline bool getCanBlock() const { DARABONBA_PTR_GET_DEFAULT(canBlock_, false) };
                  inline Part& setCanBlock(bool canBlock) { DARABONBA_PTR_SET_VALUE(canBlock_, canBlock) };


                  // path Field Functions 
                  bool hasPath() const { return this->path_ != nullptr;};
                  void deletePath() { this->path_ = nullptr;};
                  inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
                  inline Part& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


                  // sizeBytes Field Functions 
                  bool hasSizeBytes() const { return this->sizeBytes_ != nullptr;};
                  void deleteSizeBytes() { this->sizeBytes_ = nullptr;};
                  inline int64_t getSizeBytes() const { DARABONBA_PTR_GET_DEFAULT(sizeBytes_, 0L) };
                  inline Part& setSizeBytes(int64_t sizeBytes) { DARABONBA_PTR_SET_VALUE(sizeBytes_, sizeBytes) };


                  // type Field Functions 
                  bool hasType() const { return this->type_ != nullptr;};
                  void deleteType() { this->type_ = nullptr;};
                  inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
                  inline Part& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


                protected:
                  shared_ptr<bool> canBlock_ {};
                  shared_ptr<string> path_ {};
                  shared_ptr<int64_t> sizeBytes_ {};
                  shared_ptr<string> type_ {};
                };

                virtual bool empty() const override { return this->part_ == nullptr; };
                // part Field Functions 
                bool hasPart() const { return this->part_ != nullptr;};
                void deletePart() { this->part_ = nullptr;};
                inline const vector<Parts::Part> & getPart() const { DARABONBA_PTR_GET_CONST(part_, vector<Parts::Part>) };
                inline vector<Parts::Part> getPart() { DARABONBA_PTR_GET(part_, vector<Parts::Part>) };
                inline Parts& setPart(const vector<Parts::Part> & part) { DARABONBA_PTR_SET_VALUE(part_, part) };
                inline Parts& setPart(vector<Parts::Part> && part) { DARABONBA_PTR_SET_RVALUE(part_, part) };


              protected:
                shared_ptr<vector<Parts::Part>> part_ {};
              };

              virtual bool empty() const override { return this->offset_ == nullptr
        && this->parts_ == nullptr && this->size_ == nullptr; };
              // offset Field Functions 
              bool hasOffset() const { return this->offset_ != nullptr;};
              void deleteOffset() { this->offset_ = nullptr;};
              inline int64_t getOffset() const { DARABONBA_PTR_GET_DEFAULT(offset_, 0L) };
              inline DataItem& setOffset(int64_t offset) { DARABONBA_PTR_SET_VALUE(offset_, offset) };


              // parts Field Functions 
              bool hasParts() const { return this->parts_ != nullptr;};
              void deleteParts() { this->parts_ = nullptr;};
              inline const DataItem::Parts & getParts() const { DARABONBA_PTR_GET_CONST(parts_, DataItem::Parts) };
              inline DataItem::Parts getParts() { DARABONBA_PTR_GET(parts_, DataItem::Parts) };
              inline DataItem& setParts(const DataItem::Parts & parts) { DARABONBA_PTR_SET_VALUE(parts_, parts) };
              inline DataItem& setParts(DataItem::Parts && parts) { DARABONBA_PTR_SET_RVALUE(parts_, parts) };


              // size Field Functions 
              bool hasSize() const { return this->size_ != nullptr;};
              void deleteSize() { this->size_ = nullptr;};
              inline int32_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0) };
              inline DataItem& setSize(int32_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


            protected:
              shared_ptr<int64_t> offset_ {};
              shared_ptr<DataItem::Parts> parts_ {};
              shared_ptr<int32_t> size_ {};
            };

            virtual bool empty() const override { return this->data_ == nullptr; };
            // data Field Functions 
            bool hasData() const { return this->data_ != nullptr;};
            void deleteData() { this->data_ = nullptr;};
            inline const vector<Data::DataItem> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<Data::DataItem>) };
            inline vector<Data::DataItem> getData() { DARABONBA_PTR_GET(data_, vector<Data::DataItem>) };
            inline Data& setData(const vector<Data::DataItem> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
            inline Data& setData(vector<Data::DataItem> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


          protected:
            shared_ptr<vector<Data::DataItem>> data_ {};
          };

          virtual bool empty() const override { return this->data_ == nullptr
        && this->system_ == nullptr; };
          // data Field Functions 
          bool hasData() const { return this->data_ != nullptr;};
          void deleteData() { this->data_ = nullptr;};
          inline const Disks::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, Disks::Data) };
          inline Disks::Data getData() { DARABONBA_PTR_GET(data_, Disks::Data) };
          inline Disks& setData(const Disks::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
          inline Disks& setData(Disks::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


          // system Field Functions 
          bool hasSystem() const { return this->system_ != nullptr;};
          void deleteSystem() { this->system_ = nullptr;};
          inline const Disks::System & getSystem() const { DARABONBA_PTR_GET_CONST(system_, Disks::System) };
          inline Disks::System getSystem() { DARABONBA_PTR_GET(system_, Disks::System) };
          inline Disks& setSystem(const Disks::System & system) { DARABONBA_PTR_SET_VALUE(system_, system) };
          inline Disks& setSystem(Disks::System && system) { DARABONBA_PTR_SET_RVALUE(system_, system) };


        protected:
          shared_ptr<Disks::Data> data_ {};
          shared_ptr<Disks::System> system_ {};
        };

        class DataDisks : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const DataDisks& obj) { 
            DARABONBA_PTR_TO_JSON(DataDisk, dataDisk_);
          };
          friend void from_json(const Darabonba::Json& j, DataDisks& obj) { 
            DARABONBA_PTR_FROM_JSON(DataDisk, dataDisk_);
          };
          DataDisks() = default ;
          DataDisks(const DataDisks &) = default ;
          DataDisks(DataDisks &&) = default ;
          DataDisks(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~DataDisks() = default ;
          DataDisks& operator=(const DataDisks &) = default ;
          DataDisks& operator=(DataDisks &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class DataDisk : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const DataDisk& obj) { 
              DARABONBA_PTR_TO_JSON(Index, index_);
              DARABONBA_PTR_TO_JSON(Parts, parts_);
              DARABONBA_PTR_TO_JSON(Path, path_);
              DARABONBA_PTR_TO_JSON(Size, size_);
            };
            friend void from_json(const Darabonba::Json& j, DataDisk& obj) { 
              DARABONBA_PTR_FROM_JSON(Index, index_);
              DARABONBA_PTR_FROM_JSON(Parts, parts_);
              DARABONBA_PTR_FROM_JSON(Path, path_);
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
            class Parts : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Parts& obj) { 
                DARABONBA_PTR_TO_JSON(Part, part_);
              };
              friend void from_json(const Darabonba::Json& j, Parts& obj) { 
                DARABONBA_PTR_FROM_JSON(Part, part_);
              };
              Parts() = default ;
              Parts(const Parts &) = default ;
              Parts(Parts &&) = default ;
              Parts(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Parts() = default ;
              Parts& operator=(const Parts &) = default ;
              Parts& operator=(Parts &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              class Part : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const Part& obj) { 
                  DARABONBA_PTR_TO_JSON(CanBlock, canBlock_);
                  DARABONBA_PTR_TO_JSON(Device, device_);
                  DARABONBA_PTR_TO_JSON(Need, need_);
                  DARABONBA_PTR_TO_JSON(Path, path_);
                  DARABONBA_PTR_TO_JSON(SizeBytes, sizeBytes_);
                };
                friend void from_json(const Darabonba::Json& j, Part& obj) { 
                  DARABONBA_PTR_FROM_JSON(CanBlock, canBlock_);
                  DARABONBA_PTR_FROM_JSON(Device, device_);
                  DARABONBA_PTR_FROM_JSON(Need, need_);
                  DARABONBA_PTR_FROM_JSON(Path, path_);
                  DARABONBA_PTR_FROM_JSON(SizeBytes, sizeBytes_);
                };
                Part() = default ;
                Part(const Part &) = default ;
                Part(Part &&) = default ;
                Part(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~Part() = default ;
                Part& operator=(const Part &) = default ;
                Part& operator=(Part &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                virtual bool empty() const override { return this->canBlock_ == nullptr
        && this->device_ == nullptr && this->need_ == nullptr && this->path_ == nullptr && this->sizeBytes_ == nullptr; };
                // canBlock Field Functions 
                bool hasCanBlock() const { return this->canBlock_ != nullptr;};
                void deleteCanBlock() { this->canBlock_ = nullptr;};
                inline bool getCanBlock() const { DARABONBA_PTR_GET_DEFAULT(canBlock_, false) };
                inline Part& setCanBlock(bool canBlock) { DARABONBA_PTR_SET_VALUE(canBlock_, canBlock) };


                // device Field Functions 
                bool hasDevice() const { return this->device_ != nullptr;};
                void deleteDevice() { this->device_ = nullptr;};
                inline string getDevice() const { DARABONBA_PTR_GET_DEFAULT(device_, "") };
                inline Part& setDevice(string device) { DARABONBA_PTR_SET_VALUE(device_, device) };


                // need Field Functions 
                bool hasNeed() const { return this->need_ != nullptr;};
                void deleteNeed() { this->need_ = nullptr;};
                inline bool getNeed() const { DARABONBA_PTR_GET_DEFAULT(need_, false) };
                inline Part& setNeed(bool need) { DARABONBA_PTR_SET_VALUE(need_, need) };


                // path Field Functions 
                bool hasPath() const { return this->path_ != nullptr;};
                void deletePath() { this->path_ = nullptr;};
                inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
                inline Part& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


                // sizeBytes Field Functions 
                bool hasSizeBytes() const { return this->sizeBytes_ != nullptr;};
                void deleteSizeBytes() { this->sizeBytes_ = nullptr;};
                inline int64_t getSizeBytes() const { DARABONBA_PTR_GET_DEFAULT(sizeBytes_, 0L) };
                inline Part& setSizeBytes(int64_t sizeBytes) { DARABONBA_PTR_SET_VALUE(sizeBytes_, sizeBytes) };


              protected:
                shared_ptr<bool> canBlock_ {};
                shared_ptr<string> device_ {};
                shared_ptr<bool> need_ {};
                shared_ptr<string> path_ {};
                shared_ptr<int64_t> sizeBytes_ {};
              };

              virtual bool empty() const override { return this->part_ == nullptr; };
              // part Field Functions 
              bool hasPart() const { return this->part_ != nullptr;};
              void deletePart() { this->part_ = nullptr;};
              inline const vector<Parts::Part> & getPart() const { DARABONBA_PTR_GET_CONST(part_, vector<Parts::Part>) };
              inline vector<Parts::Part> getPart() { DARABONBA_PTR_GET(part_, vector<Parts::Part>) };
              inline Parts& setPart(const vector<Parts::Part> & part) { DARABONBA_PTR_SET_VALUE(part_, part) };
              inline Parts& setPart(vector<Parts::Part> && part) { DARABONBA_PTR_SET_RVALUE(part_, part) };


            protected:
              shared_ptr<vector<Parts::Part>> part_ {};
            };

            virtual bool empty() const override { return this->index_ == nullptr
        && this->parts_ == nullptr && this->path_ == nullptr && this->size_ == nullptr; };
            // index Field Functions 
            bool hasIndex() const { return this->index_ != nullptr;};
            void deleteIndex() { this->index_ = nullptr;};
            inline int32_t getIndex() const { DARABONBA_PTR_GET_DEFAULT(index_, 0) };
            inline DataDisk& setIndex(int32_t index) { DARABONBA_PTR_SET_VALUE(index_, index) };


            // parts Field Functions 
            bool hasParts() const { return this->parts_ != nullptr;};
            void deleteParts() { this->parts_ = nullptr;};
            inline const DataDisk::Parts & getParts() const { DARABONBA_PTR_GET_CONST(parts_, DataDisk::Parts) };
            inline DataDisk::Parts getParts() { DARABONBA_PTR_GET(parts_, DataDisk::Parts) };
            inline DataDisk& setParts(const DataDisk::Parts & parts) { DARABONBA_PTR_SET_VALUE(parts_, parts) };
            inline DataDisk& setParts(DataDisk::Parts && parts) { DARABONBA_PTR_SET_RVALUE(parts_, parts) };


            // path Field Functions 
            bool hasPath() const { return this->path_ != nullptr;};
            void deletePath() { this->path_ = nullptr;};
            inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
            inline DataDisk& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


            // size Field Functions 
            bool hasSize() const { return this->size_ != nullptr;};
            void deleteSize() { this->size_ = nullptr;};
            inline int32_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0) };
            inline DataDisk& setSize(int32_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


          protected:
            shared_ptr<int32_t> index_ {};
            shared_ptr<DataDisk::Parts> parts_ {};
            shared_ptr<string> path_ {};
            shared_ptr<int32_t> size_ {};
          };

          virtual bool empty() const override { return this->dataDisk_ == nullptr; };
          // dataDisk Field Functions 
          bool hasDataDisk() const { return this->dataDisk_ != nullptr;};
          void deleteDataDisk() { this->dataDisk_ = nullptr;};
          inline const vector<DataDisks::DataDisk> & getDataDisk() const { DARABONBA_PTR_GET_CONST(dataDisk_, vector<DataDisks::DataDisk>) };
          inline vector<DataDisks::DataDisk> getDataDisk() { DARABONBA_PTR_GET(dataDisk_, vector<DataDisks::DataDisk>) };
          inline DataDisks& setDataDisk(const vector<DataDisks::DataDisk> & dataDisk) { DARABONBA_PTR_SET_VALUE(dataDisk_, dataDisk) };
          inline DataDisks& setDataDisk(vector<DataDisks::DataDisk> && dataDisk) { DARABONBA_PTR_SET_RVALUE(dataDisk_, dataDisk) };


        protected:
          shared_ptr<vector<DataDisks::DataDisk>> dataDisk_ {};
        };

        virtual bool empty() const override { return this->agentVersion_ == nullptr
        && this->architecture_ == nullptr && this->creationTime_ == nullptr && this->dataDisks_ == nullptr && this->description_ == nullptr && this->disks_ == nullptr
        && this->errorCode_ == nullptr && this->heartbeatRate_ == nullptr && this->jobId_ == nullptr && this->kernelLevel_ == nullptr && this->name_ == nullptr
        && this->platform_ == nullptr && this->replicationDriver_ == nullptr && this->resourceGroupId_ == nullptr && this->sourceId_ == nullptr && this->state_ == nullptr
        && this->statusInfo_ == nullptr && this->systemDiskParts_ == nullptr && this->systemDiskSize_ == nullptr && this->systemInfo_ == nullptr && this->tags_ == nullptr
        && this->workgroupId_ == nullptr; };
        // agentVersion Field Functions 
        bool hasAgentVersion() const { return this->agentVersion_ != nullptr;};
        void deleteAgentVersion() { this->agentVersion_ = nullptr;};
        inline string getAgentVersion() const { DARABONBA_PTR_GET_DEFAULT(agentVersion_, "") };
        inline SourceServer& setAgentVersion(string agentVersion) { DARABONBA_PTR_SET_VALUE(agentVersion_, agentVersion) };


        // architecture Field Functions 
        bool hasArchitecture() const { return this->architecture_ != nullptr;};
        void deleteArchitecture() { this->architecture_ = nullptr;};
        inline string getArchitecture() const { DARABONBA_PTR_GET_DEFAULT(architecture_, "") };
        inline SourceServer& setArchitecture(string architecture) { DARABONBA_PTR_SET_VALUE(architecture_, architecture) };


        // creationTime Field Functions 
        bool hasCreationTime() const { return this->creationTime_ != nullptr;};
        void deleteCreationTime() { this->creationTime_ = nullptr;};
        inline string getCreationTime() const { DARABONBA_PTR_GET_DEFAULT(creationTime_, "") };
        inline SourceServer& setCreationTime(string creationTime) { DARABONBA_PTR_SET_VALUE(creationTime_, creationTime) };


        // dataDisks Field Functions 
        bool hasDataDisks() const { return this->dataDisks_ != nullptr;};
        void deleteDataDisks() { this->dataDisks_ = nullptr;};
        inline const SourceServer::DataDisks & getDataDisks() const { DARABONBA_PTR_GET_CONST(dataDisks_, SourceServer::DataDisks) };
        inline SourceServer::DataDisks getDataDisks() { DARABONBA_PTR_GET(dataDisks_, SourceServer::DataDisks) };
        inline SourceServer& setDataDisks(const SourceServer::DataDisks & dataDisks) { DARABONBA_PTR_SET_VALUE(dataDisks_, dataDisks) };
        inline SourceServer& setDataDisks(SourceServer::DataDisks && dataDisks) { DARABONBA_PTR_SET_RVALUE(dataDisks_, dataDisks) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline SourceServer& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // disks Field Functions 
        bool hasDisks() const { return this->disks_ != nullptr;};
        void deleteDisks() { this->disks_ = nullptr;};
        inline const SourceServer::Disks & getDisks() const { DARABONBA_PTR_GET_CONST(disks_, SourceServer::Disks) };
        inline SourceServer::Disks getDisks() { DARABONBA_PTR_GET(disks_, SourceServer::Disks) };
        inline SourceServer& setDisks(const SourceServer::Disks & disks) { DARABONBA_PTR_SET_VALUE(disks_, disks) };
        inline SourceServer& setDisks(SourceServer::Disks && disks) { DARABONBA_PTR_SET_RVALUE(disks_, disks) };


        // errorCode Field Functions 
        bool hasErrorCode() const { return this->errorCode_ != nullptr;};
        void deleteErrorCode() { this->errorCode_ = nullptr;};
        inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
        inline SourceServer& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


        // heartbeatRate Field Functions 
        bool hasHeartbeatRate() const { return this->heartbeatRate_ != nullptr;};
        void deleteHeartbeatRate() { this->heartbeatRate_ = nullptr;};
        inline int32_t getHeartbeatRate() const { DARABONBA_PTR_GET_DEFAULT(heartbeatRate_, 0) };
        inline SourceServer& setHeartbeatRate(int32_t heartbeatRate) { DARABONBA_PTR_SET_VALUE(heartbeatRate_, heartbeatRate) };


        // jobId Field Functions 
        bool hasJobId() const { return this->jobId_ != nullptr;};
        void deleteJobId() { this->jobId_ = nullptr;};
        inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
        inline SourceServer& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


        // kernelLevel Field Functions 
        bool hasKernelLevel() const { return this->kernelLevel_ != nullptr;};
        void deleteKernelLevel() { this->kernelLevel_ = nullptr;};
        inline int32_t getKernelLevel() const { DARABONBA_PTR_GET_DEFAULT(kernelLevel_, 0) };
        inline SourceServer& setKernelLevel(int32_t kernelLevel) { DARABONBA_PTR_SET_VALUE(kernelLevel_, kernelLevel) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline SourceServer& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // platform Field Functions 
        bool hasPlatform() const { return this->platform_ != nullptr;};
        void deletePlatform() { this->platform_ = nullptr;};
        inline string getPlatform() const { DARABONBA_PTR_GET_DEFAULT(platform_, "") };
        inline SourceServer& setPlatform(string platform) { DARABONBA_PTR_SET_VALUE(platform_, platform) };


        // replicationDriver Field Functions 
        bool hasReplicationDriver() const { return this->replicationDriver_ != nullptr;};
        void deleteReplicationDriver() { this->replicationDriver_ = nullptr;};
        inline string getReplicationDriver() const { DARABONBA_PTR_GET_DEFAULT(replicationDriver_, "") };
        inline SourceServer& setReplicationDriver(string replicationDriver) { DARABONBA_PTR_SET_VALUE(replicationDriver_, replicationDriver) };


        // resourceGroupId Field Functions 
        bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
        void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
        inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
        inline SourceServer& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


        // sourceId Field Functions 
        bool hasSourceId() const { return this->sourceId_ != nullptr;};
        void deleteSourceId() { this->sourceId_ = nullptr;};
        inline string getSourceId() const { DARABONBA_PTR_GET_DEFAULT(sourceId_, "") };
        inline SourceServer& setSourceId(string sourceId) { DARABONBA_PTR_SET_VALUE(sourceId_, sourceId) };


        // state Field Functions 
        bool hasState() const { return this->state_ != nullptr;};
        void deleteState() { this->state_ = nullptr;};
        inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
        inline SourceServer& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


        // statusInfo Field Functions 
        bool hasStatusInfo() const { return this->statusInfo_ != nullptr;};
        void deleteStatusInfo() { this->statusInfo_ = nullptr;};
        inline string getStatusInfo() const { DARABONBA_PTR_GET_DEFAULT(statusInfo_, "") };
        inline SourceServer& setStatusInfo(string statusInfo) { DARABONBA_PTR_SET_VALUE(statusInfo_, statusInfo) };


        // systemDiskParts Field Functions 
        bool hasSystemDiskParts() const { return this->systemDiskParts_ != nullptr;};
        void deleteSystemDiskParts() { this->systemDiskParts_ = nullptr;};
        inline const SourceServer::SystemDiskParts & getSystemDiskParts() const { DARABONBA_PTR_GET_CONST(systemDiskParts_, SourceServer::SystemDiskParts) };
        inline SourceServer::SystemDiskParts getSystemDiskParts() { DARABONBA_PTR_GET(systemDiskParts_, SourceServer::SystemDiskParts) };
        inline SourceServer& setSystemDiskParts(const SourceServer::SystemDiskParts & systemDiskParts) { DARABONBA_PTR_SET_VALUE(systemDiskParts_, systemDiskParts) };
        inline SourceServer& setSystemDiskParts(SourceServer::SystemDiskParts && systemDiskParts) { DARABONBA_PTR_SET_RVALUE(systemDiskParts_, systemDiskParts) };


        // systemDiskSize Field Functions 
        bool hasSystemDiskSize() const { return this->systemDiskSize_ != nullptr;};
        void deleteSystemDiskSize() { this->systemDiskSize_ = nullptr;};
        inline int32_t getSystemDiskSize() const { DARABONBA_PTR_GET_DEFAULT(systemDiskSize_, 0) };
        inline SourceServer& setSystemDiskSize(int32_t systemDiskSize) { DARABONBA_PTR_SET_VALUE(systemDiskSize_, systemDiskSize) };


        // systemInfo Field Functions 
        bool hasSystemInfo() const { return this->systemInfo_ != nullptr;};
        void deleteSystemInfo() { this->systemInfo_ = nullptr;};
        inline string getSystemInfo() const { DARABONBA_PTR_GET_DEFAULT(systemInfo_, "") };
        inline SourceServer& setSystemInfo(string systemInfo) { DARABONBA_PTR_SET_VALUE(systemInfo_, systemInfo) };


        // tags Field Functions 
        bool hasTags() const { return this->tags_ != nullptr;};
        void deleteTags() { this->tags_ = nullptr;};
        inline const SourceServer::Tags & getTags() const { DARABONBA_PTR_GET_CONST(tags_, SourceServer::Tags) };
        inline SourceServer::Tags getTags() { DARABONBA_PTR_GET(tags_, SourceServer::Tags) };
        inline SourceServer& setTags(const SourceServer::Tags & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
        inline SourceServer& setTags(SourceServer::Tags && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


        // workgroupId Field Functions 
        bool hasWorkgroupId() const { return this->workgroupId_ != nullptr;};
        void deleteWorkgroupId() { this->workgroupId_ = nullptr;};
        inline string getWorkgroupId() const { DARABONBA_PTR_GET_DEFAULT(workgroupId_, "") };
        inline SourceServer& setWorkgroupId(string workgroupId) { DARABONBA_PTR_SET_VALUE(workgroupId_, workgroupId) };


      protected:
        shared_ptr<string> agentVersion_ {};
        shared_ptr<string> architecture_ {};
        shared_ptr<string> creationTime_ {};
        shared_ptr<SourceServer::DataDisks> dataDisks_ {};
        shared_ptr<string> description_ {};
        shared_ptr<SourceServer::Disks> disks_ {};
        shared_ptr<string> errorCode_ {};
        shared_ptr<int32_t> heartbeatRate_ {};
        shared_ptr<string> jobId_ {};
        shared_ptr<int32_t> kernelLevel_ {};
        shared_ptr<string> name_ {};
        shared_ptr<string> platform_ {};
        shared_ptr<string> replicationDriver_ {};
        shared_ptr<string> resourceGroupId_ {};
        shared_ptr<string> sourceId_ {};
        shared_ptr<string> state_ {};
        shared_ptr<string> statusInfo_ {};
        shared_ptr<SourceServer::SystemDiskParts> systemDiskParts_ {};
        shared_ptr<int32_t> systemDiskSize_ {};
        shared_ptr<string> systemInfo_ {};
        shared_ptr<SourceServer::Tags> tags_ {};
        shared_ptr<string> workgroupId_ {};
      };

      virtual bool empty() const override { return this->sourceServer_ == nullptr; };
      // sourceServer Field Functions 
      bool hasSourceServer() const { return this->sourceServer_ != nullptr;};
      void deleteSourceServer() { this->sourceServer_ = nullptr;};
      inline const vector<SourceServers::SourceServer> & getSourceServer() const { DARABONBA_PTR_GET_CONST(sourceServer_, vector<SourceServers::SourceServer>) };
      inline vector<SourceServers::SourceServer> getSourceServer() { DARABONBA_PTR_GET(sourceServer_, vector<SourceServers::SourceServer>) };
      inline SourceServers& setSourceServer(const vector<SourceServers::SourceServer> & sourceServer) { DARABONBA_PTR_SET_VALUE(sourceServer_, sourceServer) };
      inline SourceServers& setSourceServer(vector<SourceServers::SourceServer> && sourceServer) { DARABONBA_PTR_SET_RVALUE(sourceServer_, sourceServer) };


    protected:
      shared_ptr<vector<SourceServers::SourceServer>> sourceServer_ {};
    };

    virtual bool empty() const override { return this->pageNumber_ == nullptr
        && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->sourceServers_ == nullptr && this->totalCount_ == nullptr; };
    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeSourceServersResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeSourceServersResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeSourceServersResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // sourceServers Field Functions 
    bool hasSourceServers() const { return this->sourceServers_ != nullptr;};
    void deleteSourceServers() { this->sourceServers_ = nullptr;};
    inline const DescribeSourceServersResponseBody::SourceServers & getSourceServers() const { DARABONBA_PTR_GET_CONST(sourceServers_, DescribeSourceServersResponseBody::SourceServers) };
    inline DescribeSourceServersResponseBody::SourceServers getSourceServers() { DARABONBA_PTR_GET(sourceServers_, DescribeSourceServersResponseBody::SourceServers) };
    inline DescribeSourceServersResponseBody& setSourceServers(const DescribeSourceServersResponseBody::SourceServers & sourceServers) { DARABONBA_PTR_SET_VALUE(sourceServers_, sourceServers) };
    inline DescribeSourceServersResponseBody& setSourceServers(DescribeSourceServersResponseBody::SourceServers && sourceServers) { DARABONBA_PTR_SET_RVALUE(sourceServers_, sourceServers) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline DescribeSourceServersResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The page number of the migration source list.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page.
    shared_ptr<int32_t> pageSize_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    shared_ptr<DescribeSourceServersResponseBody::SourceServers> sourceServers_ {};
    // The total number of migration sources.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Smc20190601
#endif
