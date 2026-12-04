// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSTORAGEACCESSPOINTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTSTORAGEACCESSPOINTSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiStudio20220112
{
namespace Models
{
  class ListStorageAccessPointsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListStorageAccessPointsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessPoints, accessPoints_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListStorageAccessPointsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessPoints, accessPoints_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListStorageAccessPointsResponseBody() = default ;
    ListStorageAccessPointsResponseBody(const ListStorageAccessPointsResponseBody &) = default ;
    ListStorageAccessPointsResponseBody(ListStorageAccessPointsResponseBody &&) = default ;
    ListStorageAccessPointsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListStorageAccessPointsResponseBody() = default ;
    ListStorageAccessPointsResponseBody& operator=(const ListStorageAccessPointsResponseBody &) = default ;
    ListStorageAccessPointsResponseBody& operator=(ListStorageAccessPointsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class AccessPoints : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AccessPoints& obj) { 
        DARABONBA_PTR_TO_JSON(ARN, ARN_);
        DARABONBA_PTR_TO_JSON(AccessPointArn, accessPointArn_);
        DARABONBA_PTR_TO_JSON(AccessPointId, accessPointId_);
        DARABONBA_PTR_TO_JSON(CanWrite, canWrite_);
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(FileSystemId, fileSystemId_);
        DARABONBA_PTR_TO_JSON(ModifyTime, modifyTime_);
        DARABONBA_PTR_TO_JSON(RegionId, regionId_);
        DARABONBA_PTR_TO_JSON(RootDirectory, rootDirectory_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(Tags, tags_);
      };
      friend void from_json(const Darabonba::Json& j, AccessPoints& obj) { 
        DARABONBA_PTR_FROM_JSON(ARN, ARN_);
        DARABONBA_PTR_FROM_JSON(AccessPointArn, accessPointArn_);
        DARABONBA_PTR_FROM_JSON(AccessPointId, accessPointId_);
        DARABONBA_PTR_FROM_JSON(CanWrite, canWrite_);
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(FileSystemId, fileSystemId_);
        DARABONBA_PTR_FROM_JSON(ModifyTime, modifyTime_);
        DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
        DARABONBA_PTR_FROM_JSON(RootDirectory, rootDirectory_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(Tags, tags_);
      };
      AccessPoints() = default ;
      AccessPoints(const AccessPoints &) = default ;
      AccessPoints(AccessPoints &&) = default ;
      AccessPoints(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AccessPoints() = default ;
      AccessPoints& operator=(const AccessPoints &) = default ;
      AccessPoints& operator=(AccessPoints &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Tags : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Tags& obj) { 
          DARABONBA_PTR_TO_JSON(Key, key_);
          DARABONBA_PTR_TO_JSON(Value, value_);
        };
        friend void from_json(const Darabonba::Json& j, Tags& obj) { 
          DARABONBA_PTR_FROM_JSON(Key, key_);
          DARABONBA_PTR_FROM_JSON(Value, value_);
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
        virtual bool empty() const override { return this->key_ == nullptr
        && this->value_ == nullptr; };
        // key Field Functions 
        bool hasKey() const { return this->key_ != nullptr;};
        void deleteKey() { this->key_ = nullptr;};
        inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
        inline Tags& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


        // value Field Functions 
        bool hasValue() const { return this->value_ != nullptr;};
        void deleteValue() { this->value_ = nullptr;};
        inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
        inline Tags& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


      protected:
        // The key of the tag.
        shared_ptr<string> key_ {};
        // The value of the tag.
        shared_ptr<string> value_ {};
      };

      class RootDirectory : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const RootDirectory& obj) { 
          DARABONBA_PTR_TO_JSON(RootPath, rootPath_);
          DARABONBA_PTR_TO_JSON(RootPathStatus, rootPathStatus_);
        };
        friend void from_json(const Darabonba::Json& j, RootDirectory& obj) { 
          DARABONBA_PTR_FROM_JSON(RootPath, rootPath_);
          DARABONBA_PTR_FROM_JSON(RootPathStatus, rootPathStatus_);
        };
        RootDirectory() = default ;
        RootDirectory(const RootDirectory &) = default ;
        RootDirectory(RootDirectory &&) = default ;
        RootDirectory(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~RootDirectory() = default ;
        RootDirectory& operator=(const RootDirectory &) = default ;
        RootDirectory& operator=(RootDirectory &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->rootPath_ == nullptr
        && this->rootPathStatus_ == nullptr; };
        // rootPath Field Functions 
        bool hasRootPath() const { return this->rootPath_ != nullptr;};
        void deleteRootPath() { this->rootPath_ = nullptr;};
        inline string getRootPath() const { DARABONBA_PTR_GET_DEFAULT(rootPath_, "") };
        inline RootDirectory& setRootPath(string rootPath) { DARABONBA_PTR_SET_VALUE(rootPath_, rootPath) };


        // rootPathStatus Field Functions 
        bool hasRootPathStatus() const { return this->rootPathStatus_ != nullptr;};
        void deleteRootPathStatus() { this->rootPathStatus_ = nullptr;};
        inline string getRootPathStatus() const { DARABONBA_PTR_GET_DEFAULT(rootPathStatus_, "") };
        inline RootDirectory& setRootPathStatus(string rootPathStatus) { DARABONBA_PTR_SET_VALUE(rootPathStatus_, rootPathStatus) };


      protected:
        // The path of the root directory.
        shared_ptr<string> rootPath_ {};
        // The status of the root directory. The original NAS value is preserved.
        shared_ptr<string> rootPathStatus_ {};
      };

      virtual bool empty() const override { return this->ARN_ == nullptr
        && this->accessPointArn_ == nullptr && this->accessPointId_ == nullptr && this->canWrite_ == nullptr && this->createTime_ == nullptr && this->description_ == nullptr
        && this->fileSystemId_ == nullptr && this->modifyTime_ == nullptr && this->regionId_ == nullptr && this->rootDirectory_ == nullptr && this->status_ == nullptr
        && this->tags_ == nullptr; };
      // ARN Field Functions 
      bool hasARN() const { return this->ARN_ != nullptr;};
      void deleteARN() { this->ARN_ = nullptr;};
      inline string getARN() const { DARABONBA_PTR_GET_DEFAULT(ARN_, "") };
      inline AccessPoints& setARN(string ARN) { DARABONBA_PTR_SET_VALUE(ARN_, ARN) };


      // accessPointArn Field Functions 
      bool hasAccessPointArn() const { return this->accessPointArn_ != nullptr;};
      void deleteAccessPointArn() { this->accessPointArn_ = nullptr;};
      inline string getAccessPointArn() const { DARABONBA_PTR_GET_DEFAULT(accessPointArn_, "") };
      inline AccessPoints& setAccessPointArn(string accessPointArn) { DARABONBA_PTR_SET_VALUE(accessPointArn_, accessPointArn) };


      // accessPointId Field Functions 
      bool hasAccessPointId() const { return this->accessPointId_ != nullptr;};
      void deleteAccessPointId() { this->accessPointId_ = nullptr;};
      inline string getAccessPointId() const { DARABONBA_PTR_GET_DEFAULT(accessPointId_, "") };
      inline AccessPoints& setAccessPointId(string accessPointId) { DARABONBA_PTR_SET_VALUE(accessPointId_, accessPointId) };


      // canWrite Field Functions 
      bool hasCanWrite() const { return this->canWrite_ != nullptr;};
      void deleteCanWrite() { this->canWrite_ = nullptr;};
      inline bool getCanWrite() const { DARABONBA_PTR_GET_DEFAULT(canWrite_, false) };
      inline AccessPoints& setCanWrite(bool canWrite) { DARABONBA_PTR_SET_VALUE(canWrite_, canWrite) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline AccessPoints& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline AccessPoints& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // fileSystemId Field Functions 
      bool hasFileSystemId() const { return this->fileSystemId_ != nullptr;};
      void deleteFileSystemId() { this->fileSystemId_ = nullptr;};
      inline string getFileSystemId() const { DARABONBA_PTR_GET_DEFAULT(fileSystemId_, "") };
      inline AccessPoints& setFileSystemId(string fileSystemId) { DARABONBA_PTR_SET_VALUE(fileSystemId_, fileSystemId) };


      // modifyTime Field Functions 
      bool hasModifyTime() const { return this->modifyTime_ != nullptr;};
      void deleteModifyTime() { this->modifyTime_ = nullptr;};
      inline string getModifyTime() const { DARABONBA_PTR_GET_DEFAULT(modifyTime_, "") };
      inline AccessPoints& setModifyTime(string modifyTime) { DARABONBA_PTR_SET_VALUE(modifyTime_, modifyTime) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline AccessPoints& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // rootDirectory Field Functions 
      bool hasRootDirectory() const { return this->rootDirectory_ != nullptr;};
      void deleteRootDirectory() { this->rootDirectory_ = nullptr;};
      inline const AccessPoints::RootDirectory & getRootDirectory() const { DARABONBA_PTR_GET_CONST(rootDirectory_, AccessPoints::RootDirectory) };
      inline AccessPoints::RootDirectory getRootDirectory() { DARABONBA_PTR_GET(rootDirectory_, AccessPoints::RootDirectory) };
      inline AccessPoints& setRootDirectory(const AccessPoints::RootDirectory & rootDirectory) { DARABONBA_PTR_SET_VALUE(rootDirectory_, rootDirectory) };
      inline AccessPoints& setRootDirectory(AccessPoints::RootDirectory && rootDirectory) { DARABONBA_PTR_SET_RVALUE(rootDirectory_, rootDirectory) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline AccessPoints& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // tags Field Functions 
      bool hasTags() const { return this->tags_ != nullptr;};
      void deleteTags() { this->tags_ = nullptr;};
      inline const vector<AccessPoints::Tags> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<AccessPoints::Tags>) };
      inline vector<AccessPoints::Tags> getTags() { DARABONBA_PTR_GET(tags_, vector<AccessPoints::Tags>) };
      inline AccessPoints& setTags(const vector<AccessPoints::Tags> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
      inline AccessPoints& setTags(vector<AccessPoints::Tags> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


    protected:
      // The ARN of the access point returned by NAS, which is the same as AccessPointArn.
      shared_ptr<string> ARN_ {};
      // The full ARN of the access point.
      // 
      // This parameter is required.
      shared_ptr<string> accessPointArn_ {};
      // The ID of the access point.
      // 
      // This parameter is required.
      shared_ptr<string> accessPointId_ {};
      // Indicates whether the role has write permissions for the access point. This write capability prompt is generated based on the RAM batch authentication result of the selected role and may come from a short-term cache. Actual write permissions must still be verified when a task is submitted.
      // 
      // This parameter is required.
      shared_ptr<bool> canWrite_ {};
      // The time when the NAS resource was created. The value is a UTC ISO 8601 string.
      shared_ptr<string> createTime_ {};
      // The description of the NAS access point, which is used as the display name of the access point.
      shared_ptr<string> description_ {};
      // The file system ID.
      shared_ptr<string> fileSystemId_ {};
      // The time when the NAS resource was modified. The value is a UTC ISO 8601 string.
      shared_ptr<string> modifyTime_ {};
      // The region to which the access point belongs.
      shared_ptr<string> regionId_ {};
      // The root directory information of the NAS access point.
      shared_ptr<AccessPoints::RootDirectory> rootDirectory_ {};
      // The status of the NAS access point. The original value and case are preserved and are not changed based on CanWrite.
      shared_ptr<string> status_ {};
      // The list of NAS tags. The value can be null if NAS does not return tags.
      shared_ptr<vector<AccessPoints::Tags>> tags_ {};
    };

    virtual bool empty() const override { return this->accessPoints_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // accessPoints Field Functions 
    bool hasAccessPoints() const { return this->accessPoints_ != nullptr;};
    void deleteAccessPoints() { this->accessPoints_ = nullptr;};
    inline const vector<ListStorageAccessPointsResponseBody::AccessPoints> & getAccessPoints() const { DARABONBA_PTR_GET_CONST(accessPoints_, vector<ListStorageAccessPointsResponseBody::AccessPoints>) };
    inline vector<ListStorageAccessPointsResponseBody::AccessPoints> getAccessPoints() { DARABONBA_PTR_GET(accessPoints_, vector<ListStorageAccessPointsResponseBody::AccessPoints>) };
    inline ListStorageAccessPointsResponseBody& setAccessPoints(const vector<ListStorageAccessPointsResponseBody::AccessPoints> & accessPoints) { DARABONBA_PTR_SET_VALUE(accessPoints_, accessPoints) };
    inline ListStorageAccessPointsResponseBody& setAccessPoints(vector<ListStorageAccessPointsResponseBody::AccessPoints> && accessPoints) { DARABONBA_PTR_SET_RVALUE(accessPoints_, accessPoints) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListStorageAccessPointsResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListStorageAccessPointsResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListStorageAccessPointsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListStorageAccessPointsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The access point options for the specified role in the target file system.
    // 
    // This parameter is required.
    shared_ptr<vector<ListStorageAccessPointsResponseBody::AccessPoints>> accessPoints_ {};
    // Always returns the actual page number used. If the page number exceeds the last page, the list is empty, but TotalCount still represents the total number of matched items.
    shared_ptr<int32_t> pageNumber_ {};
    // Always returns the actual page size used, which may be greater than the actual number of entries returned on the current page.
    shared_ptr<int32_t> pageSize_ {};
    // The unique identifier of the request, which is used to locate and troubleshoot issues.
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
    // The total number of access points for which the role has mount permissions and that match the keyword.
    // 
    // This parameter is required.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiStudio20220112
#endif
