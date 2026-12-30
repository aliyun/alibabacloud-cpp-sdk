// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEVPCFORINTRANETSYNTHETICREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEVPCFORINTRANETSYNTHETICREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class DescribeVpcForIntranetSyntheticRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeVpcForIntranetSyntheticRequest& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(queryAll, queryAll_);
      DARABONBA_PTR_TO_JSON(region, region_);
      DARABONBA_PTR_TO_JSON(vpcId, vpcId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeVpcForIntranetSyntheticRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(queryAll, queryAll_);
      DARABONBA_PTR_FROM_JSON(region, region_);
      DARABONBA_PTR_FROM_JSON(vpcId, vpcId_);
    };
    DescribeVpcForIntranetSyntheticRequest() = default ;
    DescribeVpcForIntranetSyntheticRequest(const DescribeVpcForIntranetSyntheticRequest &) = default ;
    DescribeVpcForIntranetSyntheticRequest(DescribeVpcForIntranetSyntheticRequest &&) = default ;
    DescribeVpcForIntranetSyntheticRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeVpcForIntranetSyntheticRequest() = default ;
    DescribeVpcForIntranetSyntheticRequest& operator=(const DescribeVpcForIntranetSyntheticRequest &) = default ;
    DescribeVpcForIntranetSyntheticRequest& operator=(DescribeVpcForIntranetSyntheticRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->queryAll_ == nullptr && this->region_ == nullptr
        && this->vpcId_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline DescribeVpcForIntranetSyntheticRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline DescribeVpcForIntranetSyntheticRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeVpcForIntranetSyntheticRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeVpcForIntranetSyntheticRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // queryAll Field Functions 
    bool hasQueryAll() const { return this->queryAll_ != nullptr;};
    void deleteQueryAll() { this->queryAll_ = nullptr;};
    inline bool getQueryAll() const { DARABONBA_PTR_GET_DEFAULT(queryAll_, false) };
    inline DescribeVpcForIntranetSyntheticRequest& setQueryAll(bool queryAll) { DARABONBA_PTR_SET_VALUE(queryAll_, queryAll) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline DescribeVpcForIntranetSyntheticRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // vpcId Field Functions 
    bool hasVpcId() const { return this->vpcId_ != nullptr;};
    void deleteVpcId() { this->vpcId_ = nullptr;};
    inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
    inline DescribeVpcForIntranetSyntheticRequest& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


  protected:
    // The maximum number of data records to return in this request.
    shared_ptr<int32_t> maxResults_ {};
    // The optional string query parameter for pagination. The example value demonstrates the string format only and cannot be used directly for pagination. To query VPCs by page, omit this parameter and use pageNumber and pageSize to specify the page number and page size.
    shared_ptr<string> nextToken_ {};
    // The page number to query. This parameter takes effect only when queryAll is set to false. Default value: 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The maximum number of VPCs to return per page. This parameter takes effect only when queryAll is set to false. Valid values: 1 to 50. Default value: 10.
    shared_ptr<int32_t> pageSize_ {};
    // Specifies whether to merge the query results of all pages. Valid values:
    // - true: Merges the results of all pages.
    // - false: Queries results by page.
    // Default value: false.
    shared_ptr<bool> queryAll_ {};
    // The ID of the region where the VPCs to query are located.
    shared_ptr<string> region_ {};
    // The ID of the virtual private cloud (VPC) to query. This parameter is used to filter results by VPC.
    shared_ptr<string> vpcId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
