// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEDBCLUSTERBRANCHESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEDBCLUSTERBRANCHESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class DescribeDBClusterBranchesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeDBClusterBranchesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(BranchEnabled, branchEnabled_);
      DARABONBA_PTR_TO_JSON(ConnectionPoolDisabled, connectionPoolDisabled_);
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_TO_JSON(Items, items_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeDBClusterBranchesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(BranchEnabled, branchEnabled_);
      DARABONBA_PTR_FROM_JSON(ConnectionPoolDisabled, connectionPoolDisabled_);
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_FROM_JSON(Items, items_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribeDBClusterBranchesResponseBody() = default ;
    DescribeDBClusterBranchesResponseBody(const DescribeDBClusterBranchesResponseBody &) = default ;
    DescribeDBClusterBranchesResponseBody(DescribeDBClusterBranchesResponseBody &&) = default ;
    DescribeDBClusterBranchesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeDBClusterBranchesResponseBody() = default ;
    DescribeDBClusterBranchesResponseBody& operator=(const DescribeDBClusterBranchesResponseBody &) = default ;
    DescribeDBClusterBranchesResponseBody& operator=(DescribeDBClusterBranchesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(BranchName, branchName_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(BranchName, branchName_);
      };
      Items() = default ;
      Items(const Items &) = default ;
      Items(Items &&) = default ;
      Items(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Items() = default ;
      Items& operator=(const Items &) = default ;
      Items& operator=(Items &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->branchName_ == nullptr; };
      // branchName Field Functions 
      bool hasBranchName() const { return this->branchName_ != nullptr;};
      void deleteBranchName() { this->branchName_ = nullptr;};
      inline string getBranchName() const { DARABONBA_PTR_GET_DEFAULT(branchName_, "") };
      inline Items& setBranchName(string branchName) { DARABONBA_PTR_SET_VALUE(branchName_, branchName) };


    protected:
      // The branch name. The name and letter case returned by the backend are retained.
      shared_ptr<string> branchName_ {};
    };

    virtual bool empty() const override { return this->branchEnabled_ == nullptr
        && this->connectionPoolDisabled_ == nullptr && this->DBClusterId_ == nullptr && this->items_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr
        && this->requestId_ == nullptr && this->status_ == nullptr && this->totalCount_ == nullptr; };
    // branchEnabled Field Functions 
    bool hasBranchEnabled() const { return this->branchEnabled_ != nullptr;};
    void deleteBranchEnabled() { this->branchEnabled_ = nullptr;};
    inline bool getBranchEnabled() const { DARABONBA_PTR_GET_DEFAULT(branchEnabled_, false) };
    inline DescribeDBClusterBranchesResponseBody& setBranchEnabled(bool branchEnabled) { DARABONBA_PTR_SET_VALUE(branchEnabled_, branchEnabled) };


    // connectionPoolDisabled Field Functions 
    bool hasConnectionPoolDisabled() const { return this->connectionPoolDisabled_ != nullptr;};
    void deleteConnectionPoolDisabled() { this->connectionPoolDisabled_ = nullptr;};
    inline bool getConnectionPoolDisabled() const { DARABONBA_PTR_GET_DEFAULT(connectionPoolDisabled_, false) };
    inline DescribeDBClusterBranchesResponseBody& setConnectionPoolDisabled(bool connectionPoolDisabled) { DARABONBA_PTR_SET_VALUE(connectionPoolDisabled_, connectionPoolDisabled) };


    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline DescribeDBClusterBranchesResponseBody& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<DescribeDBClusterBranchesResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<DescribeDBClusterBranchesResponseBody::Items>) };
    inline vector<DescribeDBClusterBranchesResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<DescribeDBClusterBranchesResponseBody::Items>) };
    inline DescribeDBClusterBranchesResponseBody& setItems(const vector<DescribeDBClusterBranchesResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline DescribeDBClusterBranchesResponseBody& setItems(vector<DescribeDBClusterBranchesResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeDBClusterBranchesResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeDBClusterBranchesResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeDBClusterBranchesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline DescribeDBClusterBranchesResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline DescribeDBClusterBranchesResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // Indicates whether the branch feature is enabled.
    shared_ptr<bool> branchEnabled_ {};
    // Indicates whether the proxy connection pool is disabled due to the branch feature.
    shared_ptr<bool> connectionPoolDisabled_ {};
    // The ID of the PolarDB for MySQL cluster.
    shared_ptr<string> DBClusterId_ {};
    // This field is returned only when StatusOnly is set to false. An empty array in list mode has a different meaning from the absence of this field in status mode.
    shared_ptr<vector<DescribeDBClusterBranchesResponseBody::Items>> items_ {};
    // This field is returned only in branch list mode. It is not returned in status query mode.
    shared_ptr<int32_t> pageNumber_ {};
    // This field is returned only in branch list mode. It is not returned in status query mode.
    shared_ptr<int32_t> pageSize_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The status of the branch feature. Valid values: ON, OFF, and UNKNOWN. ON indicates that the feature is enabled. OFF indicates that the feature is disabled. UNKNOWN indicates that the control status cannot be determined. The backend status is retained, and UNKNOWN is not converted to OFF.
    shared_ptr<string> status_ {};
    // This field is returned only in branch list mode. It is not returned in status query mode.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
