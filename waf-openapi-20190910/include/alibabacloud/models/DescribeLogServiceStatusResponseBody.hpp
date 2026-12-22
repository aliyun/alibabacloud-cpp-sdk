// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBELOGSERVICESTATUSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBELOGSERVICESTATUSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20190910
{
namespace Models
{
  class DescribeLogServiceStatusResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeLogServiceStatusResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(DomainStatus, domainStatus_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeLogServiceStatusResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(DomainStatus, domainStatus_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribeLogServiceStatusResponseBody() = default ;
    DescribeLogServiceStatusResponseBody(const DescribeLogServiceStatusResponseBody &) = default ;
    DescribeLogServiceStatusResponseBody(DescribeLogServiceStatusResponseBody &&) = default ;
    DescribeLogServiceStatusResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeLogServiceStatusResponseBody() = default ;
    DescribeLogServiceStatusResponseBody& operator=(const DescribeLogServiceStatusResponseBody &) = default ;
    DescribeLogServiceStatusResponseBody& operator=(DescribeLogServiceStatusResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class DomainStatus : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DomainStatus& obj) { 
        DARABONBA_PTR_TO_JSON(Domain, domain_);
        DARABONBA_PTR_TO_JSON(SlsLogActive, slsLogActive_);
      };
      friend void from_json(const Darabonba::Json& j, DomainStatus& obj) { 
        DARABONBA_PTR_FROM_JSON(Domain, domain_);
        DARABONBA_PTR_FROM_JSON(SlsLogActive, slsLogActive_);
      };
      DomainStatus() = default ;
      DomainStatus(const DomainStatus &) = default ;
      DomainStatus(DomainStatus &&) = default ;
      DomainStatus(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DomainStatus() = default ;
      DomainStatus& operator=(const DomainStatus &) = default ;
      DomainStatus& operator=(DomainStatus &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->domain_ == nullptr
        && this->slsLogActive_ == nullptr; };
      // domain Field Functions 
      bool hasDomain() const { return this->domain_ != nullptr;};
      void deleteDomain() { this->domain_ = nullptr;};
      inline string getDomain() const { DARABONBA_PTR_GET_DEFAULT(domain_, "") };
      inline DomainStatus& setDomain(string domain) { DARABONBA_PTR_SET_VALUE(domain_, domain) };


      // slsLogActive Field Functions 
      bool hasSlsLogActive() const { return this->slsLogActive_ != nullptr;};
      void deleteSlsLogActive() { this->slsLogActive_ = nullptr;};
      inline int32_t getSlsLogActive() const { DARABONBA_PTR_GET_DEFAULT(slsLogActive_, 0) };
      inline DomainStatus& setSlsLogActive(int32_t slsLogActive) { DARABONBA_PTR_SET_VALUE(slsLogActive_, slsLogActive) };


    protected:
      // The domain name.
      shared_ptr<string> domain_ {};
      // Indicates whether log collection is enabled for the domain name. Valid values:
      // 
      // - **1**: enabled.
      // - **0**: disabled.
      shared_ptr<int32_t> slsLogActive_ {};
    };

    virtual bool empty() const override { return this->domainStatus_ == nullptr
        && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // domainStatus Field Functions 
    bool hasDomainStatus() const { return this->domainStatus_ != nullptr;};
    void deleteDomainStatus() { this->domainStatus_ = nullptr;};
    inline const vector<DescribeLogServiceStatusResponseBody::DomainStatus> & getDomainStatus() const { DARABONBA_PTR_GET_CONST(domainStatus_, vector<DescribeLogServiceStatusResponseBody::DomainStatus>) };
    inline vector<DescribeLogServiceStatusResponseBody::DomainStatus> getDomainStatus() { DARABONBA_PTR_GET(domainStatus_, vector<DescribeLogServiceStatusResponseBody::DomainStatus>) };
    inline DescribeLogServiceStatusResponseBody& setDomainStatus(const vector<DescribeLogServiceStatusResponseBody::DomainStatus> & domainStatus) { DARABONBA_PTR_SET_VALUE(domainStatus_, domainStatus) };
    inline DescribeLogServiceStatusResponseBody& setDomainStatus(vector<DescribeLogServiceStatusResponseBody::DomainStatus> && domainStatus) { DARABONBA_PTR_SET_RVALUE(domainStatus_, domainStatus) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeLogServiceStatusResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline DescribeLogServiceStatusResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The log collection status of the domain names, indicating whether log collection is enabled.
    shared_ptr<vector<DescribeLogServiceStatusResponseBody::DomainStatus>> domainStatus_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The total number of returned entries.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
