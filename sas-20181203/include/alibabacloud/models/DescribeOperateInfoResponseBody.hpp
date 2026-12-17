// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEOPERATEINFORESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEOPERATEINFORESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeOperateInfoResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeOperateInfoResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(DateArray, dateArray_);
      DARABONBA_PTR_TO_JSON(HealthCheckAaggregatValueArray, healthCheckAaggregatValueArray_);
      DARABONBA_PTR_TO_JSON(HealthCheckDealedCount, healthCheckDealedCount_);
      DARABONBA_PTR_TO_JSON(HealthCheckValueArray, healthCheckValueArray_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SecurityEventDealedCount, securityEventDealedCount_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(SuspEventAaggregatValueArray, suspEventAaggregatValueArray_);
      DARABONBA_PTR_TO_JSON(SuspEventValueArray, suspEventValueArray_);
      DARABONBA_PTR_TO_JSON(VulAaggregatValueArray, vulAaggregatValueArray_);
      DARABONBA_PTR_TO_JSON(VulValueArray, vulValueArray_);
      DARABONBA_PTR_TO_JSON(VulnerabilityDealedCount, vulnerabilityDealedCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeOperateInfoResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(DateArray, dateArray_);
      DARABONBA_PTR_FROM_JSON(HealthCheckAaggregatValueArray, healthCheckAaggregatValueArray_);
      DARABONBA_PTR_FROM_JSON(HealthCheckDealedCount, healthCheckDealedCount_);
      DARABONBA_PTR_FROM_JSON(HealthCheckValueArray, healthCheckValueArray_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SecurityEventDealedCount, securityEventDealedCount_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(SuspEventAaggregatValueArray, suspEventAaggregatValueArray_);
      DARABONBA_PTR_FROM_JSON(SuspEventValueArray, suspEventValueArray_);
      DARABONBA_PTR_FROM_JSON(VulAaggregatValueArray, vulAaggregatValueArray_);
      DARABONBA_PTR_FROM_JSON(VulValueArray, vulValueArray_);
      DARABONBA_PTR_FROM_JSON(VulnerabilityDealedCount, vulnerabilityDealedCount_);
    };
    DescribeOperateInfoResponseBody() = default ;
    DescribeOperateInfoResponseBody(const DescribeOperateInfoResponseBody &) = default ;
    DescribeOperateInfoResponseBody(DescribeOperateInfoResponseBody &&) = default ;
    DescribeOperateInfoResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeOperateInfoResponseBody() = default ;
    DescribeOperateInfoResponseBody& operator=(const DescribeOperateInfoResponseBody &) = default ;
    DescribeOperateInfoResponseBody& operator=(DescribeOperateInfoResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dateArray_ == nullptr
        && this->healthCheckAaggregatValueArray_ == nullptr && this->healthCheckDealedCount_ == nullptr && this->healthCheckValueArray_ == nullptr && this->requestId_ == nullptr && this->securityEventDealedCount_ == nullptr
        && this->success_ == nullptr && this->suspEventAaggregatValueArray_ == nullptr && this->suspEventValueArray_ == nullptr && this->vulAaggregatValueArray_ == nullptr && this->vulValueArray_ == nullptr
        && this->vulnerabilityDealedCount_ == nullptr; };
    // dateArray Field Functions 
    bool hasDateArray() const { return this->dateArray_ != nullptr;};
    void deleteDateArray() { this->dateArray_ = nullptr;};
    inline const vector<string> & getDateArray() const { DARABONBA_PTR_GET_CONST(dateArray_, vector<string>) };
    inline vector<string> getDateArray() { DARABONBA_PTR_GET(dateArray_, vector<string>) };
    inline DescribeOperateInfoResponseBody& setDateArray(const vector<string> & dateArray) { DARABONBA_PTR_SET_VALUE(dateArray_, dateArray) };
    inline DescribeOperateInfoResponseBody& setDateArray(vector<string> && dateArray) { DARABONBA_PTR_SET_RVALUE(dateArray_, dateArray) };


    // healthCheckAaggregatValueArray Field Functions 
    bool hasHealthCheckAaggregatValueArray() const { return this->healthCheckAaggregatValueArray_ != nullptr;};
    void deleteHealthCheckAaggregatValueArray() { this->healthCheckAaggregatValueArray_ = nullptr;};
    inline const vector<string> & getHealthCheckAaggregatValueArray() const { DARABONBA_PTR_GET_CONST(healthCheckAaggregatValueArray_, vector<string>) };
    inline vector<string> getHealthCheckAaggregatValueArray() { DARABONBA_PTR_GET(healthCheckAaggregatValueArray_, vector<string>) };
    inline DescribeOperateInfoResponseBody& setHealthCheckAaggregatValueArray(const vector<string> & healthCheckAaggregatValueArray) { DARABONBA_PTR_SET_VALUE(healthCheckAaggregatValueArray_, healthCheckAaggregatValueArray) };
    inline DescribeOperateInfoResponseBody& setHealthCheckAaggregatValueArray(vector<string> && healthCheckAaggregatValueArray) { DARABONBA_PTR_SET_RVALUE(healthCheckAaggregatValueArray_, healthCheckAaggregatValueArray) };


    // healthCheckDealedCount Field Functions 
    bool hasHealthCheckDealedCount() const { return this->healthCheckDealedCount_ != nullptr;};
    void deleteHealthCheckDealedCount() { this->healthCheckDealedCount_ = nullptr;};
    inline int32_t getHealthCheckDealedCount() const { DARABONBA_PTR_GET_DEFAULT(healthCheckDealedCount_, 0) };
    inline DescribeOperateInfoResponseBody& setHealthCheckDealedCount(int32_t healthCheckDealedCount) { DARABONBA_PTR_SET_VALUE(healthCheckDealedCount_, healthCheckDealedCount) };


    // healthCheckValueArray Field Functions 
    bool hasHealthCheckValueArray() const { return this->healthCheckValueArray_ != nullptr;};
    void deleteHealthCheckValueArray() { this->healthCheckValueArray_ = nullptr;};
    inline const vector<string> & getHealthCheckValueArray() const { DARABONBA_PTR_GET_CONST(healthCheckValueArray_, vector<string>) };
    inline vector<string> getHealthCheckValueArray() { DARABONBA_PTR_GET(healthCheckValueArray_, vector<string>) };
    inline DescribeOperateInfoResponseBody& setHealthCheckValueArray(const vector<string> & healthCheckValueArray) { DARABONBA_PTR_SET_VALUE(healthCheckValueArray_, healthCheckValueArray) };
    inline DescribeOperateInfoResponseBody& setHealthCheckValueArray(vector<string> && healthCheckValueArray) { DARABONBA_PTR_SET_RVALUE(healthCheckValueArray_, healthCheckValueArray) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeOperateInfoResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // securityEventDealedCount Field Functions 
    bool hasSecurityEventDealedCount() const { return this->securityEventDealedCount_ != nullptr;};
    void deleteSecurityEventDealedCount() { this->securityEventDealedCount_ = nullptr;};
    inline int32_t getSecurityEventDealedCount() const { DARABONBA_PTR_GET_DEFAULT(securityEventDealedCount_, 0) };
    inline DescribeOperateInfoResponseBody& setSecurityEventDealedCount(int32_t securityEventDealedCount) { DARABONBA_PTR_SET_VALUE(securityEventDealedCount_, securityEventDealedCount) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeOperateInfoResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // suspEventAaggregatValueArray Field Functions 
    bool hasSuspEventAaggregatValueArray() const { return this->suspEventAaggregatValueArray_ != nullptr;};
    void deleteSuspEventAaggregatValueArray() { this->suspEventAaggregatValueArray_ = nullptr;};
    inline const vector<string> & getSuspEventAaggregatValueArray() const { DARABONBA_PTR_GET_CONST(suspEventAaggregatValueArray_, vector<string>) };
    inline vector<string> getSuspEventAaggregatValueArray() { DARABONBA_PTR_GET(suspEventAaggregatValueArray_, vector<string>) };
    inline DescribeOperateInfoResponseBody& setSuspEventAaggregatValueArray(const vector<string> & suspEventAaggregatValueArray) { DARABONBA_PTR_SET_VALUE(suspEventAaggregatValueArray_, suspEventAaggregatValueArray) };
    inline DescribeOperateInfoResponseBody& setSuspEventAaggregatValueArray(vector<string> && suspEventAaggregatValueArray) { DARABONBA_PTR_SET_RVALUE(suspEventAaggregatValueArray_, suspEventAaggregatValueArray) };


    // suspEventValueArray Field Functions 
    bool hasSuspEventValueArray() const { return this->suspEventValueArray_ != nullptr;};
    void deleteSuspEventValueArray() { this->suspEventValueArray_ = nullptr;};
    inline const vector<string> & getSuspEventValueArray() const { DARABONBA_PTR_GET_CONST(suspEventValueArray_, vector<string>) };
    inline vector<string> getSuspEventValueArray() { DARABONBA_PTR_GET(suspEventValueArray_, vector<string>) };
    inline DescribeOperateInfoResponseBody& setSuspEventValueArray(const vector<string> & suspEventValueArray) { DARABONBA_PTR_SET_VALUE(suspEventValueArray_, suspEventValueArray) };
    inline DescribeOperateInfoResponseBody& setSuspEventValueArray(vector<string> && suspEventValueArray) { DARABONBA_PTR_SET_RVALUE(suspEventValueArray_, suspEventValueArray) };


    // vulAaggregatValueArray Field Functions 
    bool hasVulAaggregatValueArray() const { return this->vulAaggregatValueArray_ != nullptr;};
    void deleteVulAaggregatValueArray() { this->vulAaggregatValueArray_ = nullptr;};
    inline const vector<string> & getVulAaggregatValueArray() const { DARABONBA_PTR_GET_CONST(vulAaggregatValueArray_, vector<string>) };
    inline vector<string> getVulAaggregatValueArray() { DARABONBA_PTR_GET(vulAaggregatValueArray_, vector<string>) };
    inline DescribeOperateInfoResponseBody& setVulAaggregatValueArray(const vector<string> & vulAaggregatValueArray) { DARABONBA_PTR_SET_VALUE(vulAaggregatValueArray_, vulAaggregatValueArray) };
    inline DescribeOperateInfoResponseBody& setVulAaggregatValueArray(vector<string> && vulAaggregatValueArray) { DARABONBA_PTR_SET_RVALUE(vulAaggregatValueArray_, vulAaggregatValueArray) };


    // vulValueArray Field Functions 
    bool hasVulValueArray() const { return this->vulValueArray_ != nullptr;};
    void deleteVulValueArray() { this->vulValueArray_ = nullptr;};
    inline const vector<string> & getVulValueArray() const { DARABONBA_PTR_GET_CONST(vulValueArray_, vector<string>) };
    inline vector<string> getVulValueArray() { DARABONBA_PTR_GET(vulValueArray_, vector<string>) };
    inline DescribeOperateInfoResponseBody& setVulValueArray(const vector<string> & vulValueArray) { DARABONBA_PTR_SET_VALUE(vulValueArray_, vulValueArray) };
    inline DescribeOperateInfoResponseBody& setVulValueArray(vector<string> && vulValueArray) { DARABONBA_PTR_SET_RVALUE(vulValueArray_, vulValueArray) };


    // vulnerabilityDealedCount Field Functions 
    bool hasVulnerabilityDealedCount() const { return this->vulnerabilityDealedCount_ != nullptr;};
    void deleteVulnerabilityDealedCount() { this->vulnerabilityDealedCount_ = nullptr;};
    inline int32_t getVulnerabilityDealedCount() const { DARABONBA_PTR_GET_DEFAULT(vulnerabilityDealedCount_, 0) };
    inline DescribeOperateInfoResponseBody& setVulnerabilityDealedCount(int32_t vulnerabilityDealedCount) { DARABONBA_PTR_SET_VALUE(vulnerabilityDealedCount_, vulnerabilityDealedCount) };


  protected:
    // The list of statistical dates. By default, the statistical dates for the last 15 days, including the current day, are returned. The list is sorted in ascending order by date and corresponds to the array elements in each ValueArray and AaggregatValueArray by position.
    shared_ptr<vector<string>> dateArray_ {};
    // The list of cumulative numbers of health check risk items handled up to each statistical date. The list is accumulated daily in ascending order by statistical date and corresponds to the elements in DateArray by position.
    shared_ptr<vector<string>> healthCheckAaggregatValueArray_ {};
    // The total number of health check risk items that have been handled in the last 15 days, including the current day.
    shared_ptr<int32_t> healthCheckDealedCount_ {};
    // The list of the numbers of health check risk items handled each day. The list is sorted in ascending order by statistical date and corresponds to the elements in DateArray by position.
    shared_ptr<vector<string>> healthCheckValueArray_ {};
    // The ID of the request. This ID is a unique identifier generated by Alibaba Cloud for the request and can be used to troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // The total number of security alerts that have been handled in the last 15 days, including the current day.
    shared_ptr<int32_t> securityEventDealedCount_ {};
    // Indicates whether the API call was successful. Valid values:
    // - **true**: The API call was successful.
    // - **false**: The API call failed.
    shared_ptr<bool> success_ {};
    // The list of cumulative numbers of security alerts handled up to each statistical date. The list is accumulated daily in ascending order by statistical date and corresponds to the elements in DateArray by position.
    shared_ptr<vector<string>> suspEventAaggregatValueArray_ {};
    // The list of the numbers of security alerts handled each day. The list is sorted in ascending order by statistical date and corresponds to the elements in DateArray by position.
    shared_ptr<vector<string>> suspEventValueArray_ {};
    // The list of cumulative numbers of vulnerabilities handled up to each statistical date. The list is accumulated daily in ascending order by statistical date and corresponds to the elements in DateArray by position.
    shared_ptr<vector<string>> vulAaggregatValueArray_ {};
    // The list of the numbers of vulnerabilities handled each day. The list is sorted in ascending order by statistical date and corresponds to the elements in DateArray by position.
    shared_ptr<vector<string>> vulValueArray_ {};
    // The total number of vulnerabilities that have been handled in the last 15 days, including the current day.
    shared_ptr<int32_t> vulnerabilityDealedCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
