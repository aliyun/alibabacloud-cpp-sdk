// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSTORAGEACCESSPOINTSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTSTORAGEACCESSPOINTSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiStudio20220112
{
namespace Models
{
  class ListStorageAccessPointsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListStorageAccessPointsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AccessPointName, accessPointName_);
      DARABONBA_PTR_TO_JSON(FileSystemId, fileSystemId_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RoleArn, roleArn_);
    };
    friend void from_json(const Darabonba::Json& j, ListStorageAccessPointsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessPointName, accessPointName_);
      DARABONBA_PTR_FROM_JSON(FileSystemId, fileSystemId_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RoleArn, roleArn_);
    };
    ListStorageAccessPointsRequest() = default ;
    ListStorageAccessPointsRequest(const ListStorageAccessPointsRequest &) = default ;
    ListStorageAccessPointsRequest(ListStorageAccessPointsRequest &&) = default ;
    ListStorageAccessPointsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListStorageAccessPointsRequest() = default ;
    ListStorageAccessPointsRequest& operator=(const ListStorageAccessPointsRequest &) = default ;
    ListStorageAccessPointsRequest& operator=(ListStorageAccessPointsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accessPointName_ == nullptr
        && this->fileSystemId_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->roleArn_ == nullptr; };
    // accessPointName Field Functions 
    bool hasAccessPointName() const { return this->accessPointName_ != nullptr;};
    void deleteAccessPointName() { this->accessPointName_ = nullptr;};
    inline string getAccessPointName() const { DARABONBA_PTR_GET_DEFAULT(accessPointName_, "") };
    inline ListStorageAccessPointsRequest& setAccessPointName(string accessPointName) { DARABONBA_PTR_SET_VALUE(accessPointName_, accessPointName) };


    // fileSystemId Field Functions 
    bool hasFileSystemId() const { return this->fileSystemId_ != nullptr;};
    void deleteFileSystemId() { this->fileSystemId_ = nullptr;};
    inline string getFileSystemId() const { DARABONBA_PTR_GET_DEFAULT(fileSystemId_, "") };
    inline ListStorageAccessPointsRequest& setFileSystemId(string fileSystemId) { DARABONBA_PTR_SET_VALUE(fileSystemId_, fileSystemId) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListStorageAccessPointsRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListStorageAccessPointsRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // roleArn Field Functions 
    bool hasRoleArn() const { return this->roleArn_ != nullptr;};
    void deleteRoleArn() { this->roleArn_ = nullptr;};
    inline string getRoleArn() const { DARABONBA_PTR_GET_DEFAULT(roleArn_, "") };
    inline ListStorageAccessPointsRequest& setRoleArn(string roleArn) { DARABONBA_PTR_SET_VALUE(roleArn_, roleArn) };


  protected:
    // Performs a case-insensitive inclusion match on the NAS Description (the display name of the access point) or AccessPointId. A match on either field is sufficient. Leading and trailing whitespace is removed. If the parameter is omitted or empty, no filtering is applied. The results are filtered before pagination. TotalCount represents the total number of matched items.
    shared_ptr<string> accessPointName_ {};
    // Initially supports BMCPFS file systems. Pass the actual file system ID. Do not pass a mount domain name or URI.
    // 
    // This parameter is required.
    shared_ptr<string> fileSystemId_ {};
    // Valid values: 1 to 2147483647. Default value: 1. If pagination parameters are omitted, the first page is returned with 100 entries per page.
    shared_ptr<int32_t> pageNumber_ {};
    // Valid values: 1 to 100. Default value: 100.
    shared_ptr<int32_t> pageSize_ {};
    // The specific ARN of the role under the current authenticated account. Wildcards are not allowed.
    // 
    // This parameter is required.
    shared_ptr<string> roleArn_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiStudio20220112
#endif
