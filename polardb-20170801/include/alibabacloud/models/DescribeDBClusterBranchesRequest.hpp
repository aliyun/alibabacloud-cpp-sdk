// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEDBCLUSTERBRANCHESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEDBCLUSTERBRANCHESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class DescribeDBClusterBranchesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeDBClusterBranchesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(StatusOnly, statusOnly_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeDBClusterBranchesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(StatusOnly, statusOnly_);
    };
    DescribeDBClusterBranchesRequest() = default ;
    DescribeDBClusterBranchesRequest(const DescribeDBClusterBranchesRequest &) = default ;
    DescribeDBClusterBranchesRequest(DescribeDBClusterBranchesRequest &&) = default ;
    DescribeDBClusterBranchesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeDBClusterBranchesRequest() = default ;
    DescribeDBClusterBranchesRequest& operator=(const DescribeDBClusterBranchesRequest &) = default ;
    DescribeDBClusterBranchesRequest& operator=(DescribeDBClusterBranchesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->DBClusterId_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->statusOnly_ == nullptr; };
    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline DescribeDBClusterBranchesRequest& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeDBClusterBranchesRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeDBClusterBranchesRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // statusOnly Field Functions 
    bool hasStatusOnly() const { return this->statusOnly_ != nullptr;};
    void deleteStatusOnly() { this->statusOnly_ = nullptr;};
    inline bool getStatusOnly() const { DARABONBA_PTR_GET_DEFAULT(statusOnly_, false) };
    inline DescribeDBClusterBranchesRequest& setStatusOnly(bool statusOnly) { DARABONBA_PTR_SET_VALUE(statusOnly_, statusOnly) };


  protected:
    // The ID of the PolarDB for MySQL cluster.
    // 
    // This parameter is required.
    shared_ptr<string> DBClusterId_ {};
    // This parameter takes effect only when StatusOnly is set to false. Default value: 1. Minimum value: 1. If StatusOnly is set to true, this parameter is ignored and validated by the backend based on the query mode.
    shared_ptr<int32_t> pageNumber_ {};
    // This parameter takes effect only when StatusOnly is set to false. Default value: 30. Valid values: 1 to 100. If StatusOnly is set to true, this parameter is ignored and validated by the backend based on the query mode.
    shared_ptr<int32_t> pageSize_ {};
    // Specifies whether to query only the persistent control status. Default value: true. If you set this parameter to true, the kernel branch list is not queried. If you explicitly set this parameter to false, the branch list and pagination information are returned.
    shared_ptr<bool> statusOnly_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
