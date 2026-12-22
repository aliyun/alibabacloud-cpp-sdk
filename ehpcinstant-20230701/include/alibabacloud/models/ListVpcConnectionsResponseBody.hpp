// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTVPCCONNECTIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTVPCCONNECTIONSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EhpcInstant20230701
{
namespace Models
{
  class ListVpcConnectionsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListVpcConnectionsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_TO_JSON(VpcConnections, vpcConnections_);
    };
    friend void from_json(const Darabonba::Json& j, ListVpcConnectionsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      DARABONBA_PTR_FROM_JSON(VpcConnections, vpcConnections_);
    };
    ListVpcConnectionsResponseBody() = default ;
    ListVpcConnectionsResponseBody(const ListVpcConnectionsResponseBody &) = default ;
    ListVpcConnectionsResponseBody(ListVpcConnectionsResponseBody &&) = default ;
    ListVpcConnectionsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListVpcConnectionsResponseBody() = default ;
    ListVpcConnectionsResponseBody& operator=(const ListVpcConnectionsResponseBody &) = default ;
    ListVpcConnectionsResponseBody& operator=(ListVpcConnectionsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class VpcConnections : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const VpcConnections& obj) { 
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(ManagedVpc, managedVpc_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(UpdateTime, updateTime_);
        DARABONBA_PTR_TO_JSON(UserVpc, userVpc_);
        DARABONBA_PTR_TO_JSON(VpcConnectionId, vpcConnectionId_);
      };
      friend void from_json(const Darabonba::Json& j, VpcConnections& obj) { 
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(ManagedVpc, managedVpc_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(UpdateTime, updateTime_);
        DARABONBA_PTR_FROM_JSON(UserVpc, userVpc_);
        DARABONBA_PTR_FROM_JSON(VpcConnectionId, vpcConnectionId_);
      };
      VpcConnections() = default ;
      VpcConnections(const VpcConnections &) = default ;
      VpcConnections(VpcConnections &&) = default ;
      VpcConnections(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~VpcConnections() = default ;
      VpcConnections& operator=(const VpcConnections &) = default ;
      VpcConnections& operator=(VpcConnections &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class UserVpc : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const UserVpc& obj) { 
          DARABONBA_PTR_TO_JSON(VpcCidr, vpcCidr_);
          DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
        };
        friend void from_json(const Darabonba::Json& j, UserVpc& obj) { 
          DARABONBA_PTR_FROM_JSON(VpcCidr, vpcCidr_);
          DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
        };
        UserVpc() = default ;
        UserVpc(const UserVpc &) = default ;
        UserVpc(UserVpc &&) = default ;
        UserVpc(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~UserVpc() = default ;
        UserVpc& operator=(const UserVpc &) = default ;
        UserVpc& operator=(UserVpc &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->vpcCidr_ == nullptr
        && this->vpcId_ == nullptr; };
        // vpcCidr Field Functions 
        bool hasVpcCidr() const { return this->vpcCidr_ != nullptr;};
        void deleteVpcCidr() { this->vpcCidr_ = nullptr;};
        inline string getVpcCidr() const { DARABONBA_PTR_GET_DEFAULT(vpcCidr_, "") };
        inline UserVpc& setVpcCidr(string vpcCidr) { DARABONBA_PTR_SET_VALUE(vpcCidr_, vpcCidr) };


        // vpcId Field Functions 
        bool hasVpcId() const { return this->vpcId_ != nullptr;};
        void deleteVpcId() { this->vpcId_ = nullptr;};
        inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
        inline UserVpc& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


      protected:
        // The CIDR block of the user VPC.
        shared_ptr<string> vpcCidr_ {};
        // The ID of the user VPC.
        shared_ptr<string> vpcId_ {};
      };

      class ManagedVpc : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ManagedVpc& obj) { 
          DARABONBA_PTR_TO_JSON(VpcCidr, vpcCidr_);
          DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
        };
        friend void from_json(const Darabonba::Json& j, ManagedVpc& obj) { 
          DARABONBA_PTR_FROM_JSON(VpcCidr, vpcCidr_);
          DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
        };
        ManagedVpc() = default ;
        ManagedVpc(const ManagedVpc &) = default ;
        ManagedVpc(ManagedVpc &&) = default ;
        ManagedVpc(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ManagedVpc() = default ;
        ManagedVpc& operator=(const ManagedVpc &) = default ;
        ManagedVpc& operator=(ManagedVpc &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->vpcCidr_ == nullptr
        && this->vpcId_ == nullptr; };
        // vpcCidr Field Functions 
        bool hasVpcCidr() const { return this->vpcCidr_ != nullptr;};
        void deleteVpcCidr() { this->vpcCidr_ = nullptr;};
        inline string getVpcCidr() const { DARABONBA_PTR_GET_DEFAULT(vpcCidr_, "") };
        inline ManagedVpc& setVpcCidr(string vpcCidr) { DARABONBA_PTR_SET_VALUE(vpcCidr_, vpcCidr) };


        // vpcId Field Functions 
        bool hasVpcId() const { return this->vpcId_ != nullptr;};
        void deleteVpcId() { this->vpcId_ = nullptr;};
        inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
        inline ManagedVpc& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


      protected:
        // The CIDR block of the managed VPC.
        shared_ptr<string> vpcCidr_ {};
        // The ID of the managed VPC.
        shared_ptr<string> vpcId_ {};
      };

      virtual bool empty() const override { return this->createTime_ == nullptr
        && this->description_ == nullptr && this->managedVpc_ == nullptr && this->name_ == nullptr && this->status_ == nullptr && this->updateTime_ == nullptr
        && this->userVpc_ == nullptr && this->vpcConnectionId_ == nullptr; };
      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline VpcConnections& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline VpcConnections& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // managedVpc Field Functions 
      bool hasManagedVpc() const { return this->managedVpc_ != nullptr;};
      void deleteManagedVpc() { this->managedVpc_ = nullptr;};
      inline const VpcConnections::ManagedVpc & getManagedVpc() const { DARABONBA_PTR_GET_CONST(managedVpc_, VpcConnections::ManagedVpc) };
      inline VpcConnections::ManagedVpc getManagedVpc() { DARABONBA_PTR_GET(managedVpc_, VpcConnections::ManagedVpc) };
      inline VpcConnections& setManagedVpc(const VpcConnections::ManagedVpc & managedVpc) { DARABONBA_PTR_SET_VALUE(managedVpc_, managedVpc) };
      inline VpcConnections& setManagedVpc(VpcConnections::ManagedVpc && managedVpc) { DARABONBA_PTR_SET_RVALUE(managedVpc_, managedVpc) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline VpcConnections& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline VpcConnections& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // updateTime Field Functions 
      bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
      void deleteUpdateTime() { this->updateTime_ = nullptr;};
      inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
      inline VpcConnections& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


      // userVpc Field Functions 
      bool hasUserVpc() const { return this->userVpc_ != nullptr;};
      void deleteUserVpc() { this->userVpc_ = nullptr;};
      inline const VpcConnections::UserVpc & getUserVpc() const { DARABONBA_PTR_GET_CONST(userVpc_, VpcConnections::UserVpc) };
      inline VpcConnections::UserVpc getUserVpc() { DARABONBA_PTR_GET(userVpc_, VpcConnections::UserVpc) };
      inline VpcConnections& setUserVpc(const VpcConnections::UserVpc & userVpc) { DARABONBA_PTR_SET_VALUE(userVpc_, userVpc) };
      inline VpcConnections& setUserVpc(VpcConnections::UserVpc && userVpc) { DARABONBA_PTR_SET_RVALUE(userVpc_, userVpc) };


      // vpcConnectionId Field Functions 
      bool hasVpcConnectionId() const { return this->vpcConnectionId_ != nullptr;};
      void deleteVpcConnectionId() { this->vpcConnectionId_ = nullptr;};
      inline string getVpcConnectionId() const { DARABONBA_PTR_GET_DEFAULT(vpcConnectionId_, "") };
      inline VpcConnections& setVpcConnectionId(string vpcConnectionId) { DARABONBA_PTR_SET_VALUE(vpcConnectionId_, vpcConnectionId) };


    protected:
      // The creation time of the network connection.
      shared_ptr<string> createTime_ {};
      // The description of the network connection.
      shared_ptr<string> description_ {};
      // The VPC information on the managed side.
      shared_ptr<VpcConnections::ManagedVpc> managedVpc_ {};
      // The name of the network connection.
      shared_ptr<string> name_ {};
      // The status of the network connection.
      shared_ptr<string> status_ {};
      // The update time of the network connection.
      shared_ptr<string> updateTime_ {};
      // The VPC information on the user side.
      shared_ptr<VpcConnections::UserVpc> userVpc_ {};
      // The ID of the network connection.
      shared_ptr<string> vpcConnectionId_ {};
    };

    virtual bool empty() const override { return this->pageNumber_ == nullptr
        && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr && this->vpcConnections_ == nullptr; };
    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListVpcConnectionsResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListVpcConnectionsResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListVpcConnectionsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListVpcConnectionsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    // vpcConnections Field Functions 
    bool hasVpcConnections() const { return this->vpcConnections_ != nullptr;};
    void deleteVpcConnections() { this->vpcConnections_ = nullptr;};
    inline const vector<ListVpcConnectionsResponseBody::VpcConnections> & getVpcConnections() const { DARABONBA_PTR_GET_CONST(vpcConnections_, vector<ListVpcConnectionsResponseBody::VpcConnections>) };
    inline vector<ListVpcConnectionsResponseBody::VpcConnections> getVpcConnections() { DARABONBA_PTR_GET(vpcConnections_, vector<ListVpcConnectionsResponseBody::VpcConnections>) };
    inline ListVpcConnectionsResponseBody& setVpcConnections(const vector<ListVpcConnectionsResponseBody::VpcConnections> & vpcConnections) { DARABONBA_PTR_SET_VALUE(vpcConnections_, vpcConnections) };
    inline ListVpcConnectionsResponseBody& setVpcConnections(vector<ListVpcConnectionsResponseBody::VpcConnections> && vpcConnections) { DARABONBA_PTR_SET_RVALUE(vpcConnections_, vpcConnections) };


  protected:
    // The current page number.
    shared_ptr<int32_t> pageNumber_ {};
    // The page size.
    shared_ptr<int32_t> pageSize_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The total number of entries that meet the request conditions. This parameter is optional and is not returned by default.
    shared_ptr<int32_t> totalCount_ {};
    // The array of network connections.
    shared_ptr<vector<ListVpcConnectionsResponseBody::VpcConnections>> vpcConnections_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EhpcInstant20230701
#endif
