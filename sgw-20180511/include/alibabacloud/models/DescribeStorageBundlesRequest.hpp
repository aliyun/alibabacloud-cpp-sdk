// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESTORAGEBUNDLESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESTORAGEBUNDLESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class DescribeStorageBundlesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeStorageBundlesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BackendBucketRegionId, backendBucketRegionId_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeStorageBundlesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BackendBucketRegionId, backendBucketRegionId_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
    };
    DescribeStorageBundlesRequest() = default ;
    DescribeStorageBundlesRequest(const DescribeStorageBundlesRequest &) = default ;
    DescribeStorageBundlesRequest(DescribeStorageBundlesRequest &&) = default ;
    DescribeStorageBundlesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeStorageBundlesRequest() = default ;
    DescribeStorageBundlesRequest& operator=(const DescribeStorageBundlesRequest &) = default ;
    DescribeStorageBundlesRequest& operator=(DescribeStorageBundlesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->backendBucketRegionId_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->securityToken_ == nullptr; };
    // backendBucketRegionId Field Functions 
    bool hasBackendBucketRegionId() const { return this->backendBucketRegionId_ != nullptr;};
    void deleteBackendBucketRegionId() { this->backendBucketRegionId_ = nullptr;};
    inline string getBackendBucketRegionId() const { DARABONBA_PTR_GET_DEFAULT(backendBucketRegionId_, "") };
    inline DescribeStorageBundlesRequest& setBackendBucketRegionId(string backendBucketRegionId) { DARABONBA_PTR_SET_VALUE(backendBucketRegionId_, backendBucketRegionId) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeStorageBundlesRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeStorageBundlesRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline DescribeStorageBundlesRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


  protected:
    // The region where the gateway cluster resides. You can call the DescribeRegions operation to obtain a valid region ID.
    // 
    // This parameter is required.
    shared_ptr<string> backendBucketRegionId_ {};
    // The page number of the gateway cluster list.
    // 
    // Start value: 1.
    // 
    // Default value: 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries to return on each page for a paged query.
    // 
    // Maximum value: 50.
    // 
    // Default value: 10.
    shared_ptr<int32_t> pageSize_ {};
    shared_ptr<string> securityToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
