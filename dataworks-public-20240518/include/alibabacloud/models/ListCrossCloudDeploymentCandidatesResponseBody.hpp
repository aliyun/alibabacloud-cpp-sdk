// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCROSSCLOUDDEPLOYMENTCANDIDATESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTCROSSCLOUDDEPLOYMENTCANDIDATESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class ListCrossCloudDeploymentCandidatesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListCrossCloudDeploymentCandidatesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListCrossCloudDeploymentCandidatesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ListCrossCloudDeploymentCandidatesResponseBody() = default ;
    ListCrossCloudDeploymentCandidatesResponseBody(const ListCrossCloudDeploymentCandidatesResponseBody &) = default ;
    ListCrossCloudDeploymentCandidatesResponseBody(ListCrossCloudDeploymentCandidatesResponseBody &&) = default ;
    ListCrossCloudDeploymentCandidatesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListCrossCloudDeploymentCandidatesResponseBody() = default ;
    ListCrossCloudDeploymentCandidatesResponseBody& operator=(const ListCrossCloudDeploymentCandidatesResponseBody &) = default ;
    ListCrossCloudDeploymentCandidatesResponseBody& operator=(ListCrossCloudDeploymentCandidatesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(DeploymentCandidates, deploymentCandidates_);
        DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(RequestId, requestId_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(DeploymentCandidates, deploymentCandidates_);
        DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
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
      class DeploymentCandidates : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DeploymentCandidates& obj) { 
          DARABONBA_PTR_TO_JSON(ObjectId, objectId_);
          DARABONBA_PTR_TO_JSON(ObjectName, objectName_);
          DARABONBA_PTR_TO_JSON(ObjectType, objectType_);
          DARABONBA_PTR_TO_JSON(ObjectVersion, objectVersion_);
        };
        friend void from_json(const Darabonba::Json& j, DeploymentCandidates& obj) { 
          DARABONBA_PTR_FROM_JSON(ObjectId, objectId_);
          DARABONBA_PTR_FROM_JSON(ObjectName, objectName_);
          DARABONBA_PTR_FROM_JSON(ObjectType, objectType_);
          DARABONBA_PTR_FROM_JSON(ObjectVersion, objectVersion_);
        };
        DeploymentCandidates() = default ;
        DeploymentCandidates(const DeploymentCandidates &) = default ;
        DeploymentCandidates(DeploymentCandidates &&) = default ;
        DeploymentCandidates(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DeploymentCandidates() = default ;
        DeploymentCandidates& operator=(const DeploymentCandidates &) = default ;
        DeploymentCandidates& operator=(DeploymentCandidates &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->objectId_ == nullptr
        && this->objectName_ == nullptr && this->objectType_ == nullptr && this->objectVersion_ == nullptr; };
        // objectId Field Functions 
        bool hasObjectId() const { return this->objectId_ != nullptr;};
        void deleteObjectId() { this->objectId_ = nullptr;};
        inline string getObjectId() const { DARABONBA_PTR_GET_DEFAULT(objectId_, "") };
        inline DeploymentCandidates& setObjectId(string objectId) { DARABONBA_PTR_SET_VALUE(objectId_, objectId) };


        // objectName Field Functions 
        bool hasObjectName() const { return this->objectName_ != nullptr;};
        void deleteObjectName() { this->objectName_ = nullptr;};
        inline string getObjectName() const { DARABONBA_PTR_GET_DEFAULT(objectName_, "") };
        inline DeploymentCandidates& setObjectName(string objectName) { DARABONBA_PTR_SET_VALUE(objectName_, objectName) };


        // objectType Field Functions 
        bool hasObjectType() const { return this->objectType_ != nullptr;};
        void deleteObjectType() { this->objectType_ = nullptr;};
        inline string getObjectType() const { DARABONBA_PTR_GET_DEFAULT(objectType_, "") };
        inline DeploymentCandidates& setObjectType(string objectType) { DARABONBA_PTR_SET_VALUE(objectType_, objectType) };


        // objectVersion Field Functions 
        bool hasObjectVersion() const { return this->objectVersion_ != nullptr;};
        void deleteObjectVersion() { this->objectVersion_ = nullptr;};
        inline string getObjectVersion() const { DARABONBA_PTR_GET_DEFAULT(objectVersion_, "") };
        inline DeploymentCandidates& setObjectVersion(string objectVersion) { DARABONBA_PTR_SET_VALUE(objectVersion_, objectVersion) };


      protected:
        // The ID of the object in the source workspace.
        shared_ptr<string> objectId_ {};
        // The name of the object.
        shared_ptr<string> objectName_ {};
        // The registered name of the node type.
        shared_ptr<string> objectType_ {};
        // The source publish baseline version at the time of the query.
        shared_ptr<string> objectVersion_ {};
      };

      virtual bool empty() const override { return this->deploymentCandidates_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
      // deploymentCandidates Field Functions 
      bool hasDeploymentCandidates() const { return this->deploymentCandidates_ != nullptr;};
      void deleteDeploymentCandidates() { this->deploymentCandidates_ = nullptr;};
      inline const vector<Data::DeploymentCandidates> & getDeploymentCandidates() const { DARABONBA_PTR_GET_CONST(deploymentCandidates_, vector<Data::DeploymentCandidates>) };
      inline vector<Data::DeploymentCandidates> getDeploymentCandidates() { DARABONBA_PTR_GET(deploymentCandidates_, vector<Data::DeploymentCandidates>) };
      inline Data& setDeploymentCandidates(const vector<Data::DeploymentCandidates> & deploymentCandidates) { DARABONBA_PTR_SET_VALUE(deploymentCandidates_, deploymentCandidates) };
      inline Data& setDeploymentCandidates(vector<Data::DeploymentCandidates> && deploymentCandidates) { DARABONBA_PTR_SET_RVALUE(deploymentCandidates_, deploymentCandidates) };


      // pageNumber Field Functions 
      bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
      void deletePageNumber() { this->pageNumber_ = nullptr;};
      inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
      inline Data& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline Data& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // requestId Field Functions 
      bool hasRequestId() const { return this->requestId_ != nullptr;};
      void deleteRequestId() { this->requestId_ = nullptr;};
      inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
      inline Data& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
      inline Data& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The cross-cloud deployment candidates.
      shared_ptr<vector<Data::DeploymentCandidates>> deploymentCandidates_ {};
      // The page number. Pages start from 1.
      shared_ptr<int32_t> pageNumber_ {};
      // The number of entries per page. Valid values: 1 to 100. Default value: 10.
      shared_ptr<int32_t> pageSize_ {};
      // The request ID.
      shared_ptr<string> requestId_ {};
      // The total number of matching records.
      shared_ptr<int32_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr && this->success_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListCrossCloudDeploymentCandidatesResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListCrossCloudDeploymentCandidatesResponseBody::Data) };
    inline ListCrossCloudDeploymentCandidatesResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListCrossCloudDeploymentCandidatesResponseBody::Data) };
    inline ListCrossCloudDeploymentCandidatesResponseBody& setData(const ListCrossCloudDeploymentCandidatesResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListCrossCloudDeploymentCandidatesResponseBody& setData(ListCrossCloudDeploymentCandidatesResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListCrossCloudDeploymentCandidatesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListCrossCloudDeploymentCandidatesResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The response data.
    shared_ptr<ListCrossCloudDeploymentCandidatesResponseBody::Data> data_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the API request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
