// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEINTELLIGENTAUDITCONFIGSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEINTELLIGENTAUDITCONFIGSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Rds20140815
{
namespace Models
{
  class DescribeIntelligentAuditConfigsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeIntelligentAuditConfigsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AuditStatus, auditStatus_);
      DARABONBA_PTR_TO_JSON(DBInstanceNames, DBInstanceNames_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeIntelligentAuditConfigsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AuditStatus, auditStatus_);
      DARABONBA_PTR_FROM_JSON(DBInstanceNames, DBInstanceNames_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    DescribeIntelligentAuditConfigsRequest() = default ;
    DescribeIntelligentAuditConfigsRequest(const DescribeIntelligentAuditConfigsRequest &) = default ;
    DescribeIntelligentAuditConfigsRequest(DescribeIntelligentAuditConfigsRequest &&) = default ;
    DescribeIntelligentAuditConfigsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeIntelligentAuditConfigsRequest() = default ;
    DescribeIntelligentAuditConfigsRequest& operator=(const DescribeIntelligentAuditConfigsRequest &) = default ;
    DescribeIntelligentAuditConfigsRequest& operator=(DescribeIntelligentAuditConfigsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->auditStatus_ == nullptr
        && this->DBInstanceNames_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->regionId_ == nullptr; };
    // auditStatus Field Functions 
    bool hasAuditStatus() const { return this->auditStatus_ != nullptr;};
    void deleteAuditStatus() { this->auditStatus_ = nullptr;};
    inline string getAuditStatus() const { DARABONBA_PTR_GET_DEFAULT(auditStatus_, "") };
    inline DescribeIntelligentAuditConfigsRequest& setAuditStatus(string auditStatus) { DARABONBA_PTR_SET_VALUE(auditStatus_, auditStatus) };


    // DBInstanceNames Field Functions 
    bool hasDBInstanceNames() const { return this->DBInstanceNames_ != nullptr;};
    void deleteDBInstanceNames() { this->DBInstanceNames_ = nullptr;};
    inline string getDBInstanceNames() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceNames_, "") };
    inline DescribeIntelligentAuditConfigsRequest& setDBInstanceNames(string DBInstanceNames) { DARABONBA_PTR_SET_VALUE(DBInstanceNames_, DBInstanceNames) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline DescribeIntelligentAuditConfigsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline DescribeIntelligentAuditConfigsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DescribeIntelligentAuditConfigsRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The configuration status filter for discovery mode. If this parameter is not specified, the server processes it as ACTIVE by default.
    shared_ptr<string> auditStatus_ {};
    // The list of instance IDs. Separate multiple IDs with commas. You can specify up to 100 instance IDs. If this parameter is left empty, the system discovers the instances for which SQL analysis is enabled in the current region under the current account.
    shared_ptr<string> DBInstanceNames_ {};
    // The maximum number of instances per page in discovery mode. If this parameter is not specified, the server processes it as 100 by default. The maximum value is 500.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination cursor for discovery mode. Do not specify this parameter in the first request. For subsequent requests, pass the NextToken value returned in the response.
    shared_ptr<string> nextToken_ {};
    // The region ID. This parameter is required in discovery mode and recommended in specified instance mode.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif
