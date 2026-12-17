// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEBINARYSECURITYPOLICYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEBINARYSECURITYPOLICYRESPONSEBODY_HPP_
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
  class DescribeBinarySecurityPolicyResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeBinarySecurityPolicyResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(BinarySecurityPolicy, binarySecurityPolicy_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeBinarySecurityPolicyResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(BinarySecurityPolicy, binarySecurityPolicy_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeBinarySecurityPolicyResponseBody() = default ;
    DescribeBinarySecurityPolicyResponseBody(const DescribeBinarySecurityPolicyResponseBody &) = default ;
    DescribeBinarySecurityPolicyResponseBody(DescribeBinarySecurityPolicyResponseBody &&) = default ;
    DescribeBinarySecurityPolicyResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeBinarySecurityPolicyResponseBody() = default ;
    DescribeBinarySecurityPolicyResponseBody& operator=(const DescribeBinarySecurityPolicyResponseBody &) = default ;
    DescribeBinarySecurityPolicyResponseBody& operator=(DescribeBinarySecurityPolicyResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class BinarySecurityPolicy : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const BinarySecurityPolicy& obj) { 
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Namespaces, namespaces_);
        DARABONBA_ANY_TO_JSON(Policy, policy_);
        DARABONBA_PTR_TO_JSON(Remark, remark_);
        DARABONBA_PTR_TO_JSON(Status, status_);
      };
      friend void from_json(const Darabonba::Json& j, BinarySecurityPolicy& obj) { 
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Namespaces, namespaces_);
        DARABONBA_ANY_FROM_JSON(Policy, policy_);
        DARABONBA_PTR_FROM_JSON(Remark, remark_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
      };
      BinarySecurityPolicy() = default ;
      BinarySecurityPolicy(const BinarySecurityPolicy &) = default ;
      BinarySecurityPolicy(BinarySecurityPolicy &&) = default ;
      BinarySecurityPolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~BinarySecurityPolicy() = default ;
      BinarySecurityPolicy& operator=(const BinarySecurityPolicy &) = default ;
      BinarySecurityPolicy& operator=(BinarySecurityPolicy &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->name_ == nullptr
        && this->namespaces_ == nullptr && this->policy_ == nullptr && this->remark_ == nullptr && this->status_ == nullptr; };
      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline BinarySecurityPolicy& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // namespaces Field Functions 
      bool hasNamespaces() const { return this->namespaces_ != nullptr;};
      void deleteNamespaces() { this->namespaces_ = nullptr;};
      inline const vector<string> & getNamespaces() const { DARABONBA_PTR_GET_CONST(namespaces_, vector<string>) };
      inline vector<string> getNamespaces() { DARABONBA_PTR_GET(namespaces_, vector<string>) };
      inline BinarySecurityPolicy& setNamespaces(const vector<string> & namespaces) { DARABONBA_PTR_SET_VALUE(namespaces_, namespaces) };
      inline BinarySecurityPolicy& setNamespaces(vector<string> && namespaces) { DARABONBA_PTR_SET_RVALUE(namespaces_, namespaces) };


      // policy Field Functions 
      bool hasPolicy() const { return this->policy_ != nullptr;};
      void deletePolicy() { this->policy_ = nullptr;};
      inline       const Darabonba::Json & getPolicy() const { DARABONBA_GET(policy_) };
      Darabonba::Json & getPolicy() { DARABONBA_GET(policy_) };
      inline BinarySecurityPolicy& setPolicy(const Darabonba::Json & policy) { DARABONBA_SET_VALUE(policy_, policy) };
      inline BinarySecurityPolicy& setPolicy(Darabonba::Json && policy) { DARABONBA_SET_RVALUE(policy_, policy) };


      // remark Field Functions 
      bool hasRemark() const { return this->remark_ != nullptr;};
      void deleteRemark() { this->remark_ = nullptr;};
      inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
      inline BinarySecurityPolicy& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline BinarySecurityPolicy& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    protected:
      // The policy name.
      shared_ptr<string> name_ {};
      // The list of Kubernetes namespaces where the policy takes effect. In the current version, the server response object does not have a top-level namespaces field because namespaces are recorded at the cluster level. Therefore, this field is empty.
      shared_ptr<vector<string>> namespaces_ {};
      // The content of the policy. The value is in JSON format. Valid keys:
      // - **policyMode**: The policy type. Only requireAttestor (requires attestor verification) is supported.
      // - **requiredAttestors**: The list of required attestor names. You can specify 1 to 10 attestors.
      Darabonba::Json policy_ {};
      // The remarks.
      shared_ptr<string> remark_ {};
      // The status of the policy. Valid values:
      // - **enabled**: Enabled.
      // - **disabled**: Disabled.
      shared_ptr<string> status_ {};
    };

    virtual bool empty() const override { return this->binarySecurityPolicy_ == nullptr
        && this->requestId_ == nullptr; };
    // binarySecurityPolicy Field Functions 
    bool hasBinarySecurityPolicy() const { return this->binarySecurityPolicy_ != nullptr;};
    void deleteBinarySecurityPolicy() { this->binarySecurityPolicy_ = nullptr;};
    inline const DescribeBinarySecurityPolicyResponseBody::BinarySecurityPolicy & getBinarySecurityPolicy() const { DARABONBA_PTR_GET_CONST(binarySecurityPolicy_, DescribeBinarySecurityPolicyResponseBody::BinarySecurityPolicy) };
    inline DescribeBinarySecurityPolicyResponseBody::BinarySecurityPolicy getBinarySecurityPolicy() { DARABONBA_PTR_GET(binarySecurityPolicy_, DescribeBinarySecurityPolicyResponseBody::BinarySecurityPolicy) };
    inline DescribeBinarySecurityPolicyResponseBody& setBinarySecurityPolicy(const DescribeBinarySecurityPolicyResponseBody::BinarySecurityPolicy & binarySecurityPolicy) { DARABONBA_PTR_SET_VALUE(binarySecurityPolicy_, binarySecurityPolicy) };
    inline DescribeBinarySecurityPolicyResponseBody& setBinarySecurityPolicy(DescribeBinarySecurityPolicyResponseBody::BinarySecurityPolicy && binarySecurityPolicy) { DARABONBA_PTR_SET_RVALUE(binarySecurityPolicy_, binarySecurityPolicy) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeBinarySecurityPolicyResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The binary security policy information.
    shared_ptr<DescribeBinarySecurityPolicyResponseBody::BinarySecurityPolicy> binarySecurityPolicy_ {};
    // The ID of the request. It is a unique identifier generated by Alibaba Cloud for the request and can be used for troubleshooting.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
