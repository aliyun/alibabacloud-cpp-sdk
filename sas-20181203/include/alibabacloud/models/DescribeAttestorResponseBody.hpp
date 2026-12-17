// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEATTESTORRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEATTESTORRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeAttestorResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeAttestorResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Attestor, attestor_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeAttestorResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Attestor, attestor_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeAttestorResponseBody() = default ;
    DescribeAttestorResponseBody(const DescribeAttestorResponseBody &) = default ;
    DescribeAttestorResponseBody(DescribeAttestorResponseBody &&) = default ;
    DescribeAttestorResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeAttestorResponseBody() = default ;
    DescribeAttestorResponseBody& operator=(const DescribeAttestorResponseBody &) = default ;
    DescribeAttestorResponseBody& operator=(DescribeAttestorResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Attestor : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Attestor& obj) { 
        DARABONBA_PTR_TO_JSON(KeyId, keyId_);
        DARABONBA_PTR_TO_JSON(KeyRegionId, keyRegionId_);
        DARABONBA_PTR_TO_JSON(KeyVersionId, keyVersionId_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Remark, remark_);
      };
      friend void from_json(const Darabonba::Json& j, Attestor& obj) { 
        DARABONBA_PTR_FROM_JSON(KeyId, keyId_);
        DARABONBA_PTR_FROM_JSON(KeyRegionId, keyRegionId_);
        DARABONBA_PTR_FROM_JSON(KeyVersionId, keyVersionId_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Remark, remark_);
      };
      Attestor() = default ;
      Attestor(const Attestor &) = default ;
      Attestor(Attestor &&) = default ;
      Attestor(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Attestor() = default ;
      Attestor& operator=(const Attestor &) = default ;
      Attestor& operator=(Attestor &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->keyId_ == nullptr
        && this->keyRegionId_ == nullptr && this->keyVersionId_ == nullptr && this->name_ == nullptr && this->remark_ == nullptr; };
      // keyId Field Functions 
      bool hasKeyId() const { return this->keyId_ != nullptr;};
      void deleteKeyId() { this->keyId_ = nullptr;};
      inline string getKeyId() const { DARABONBA_PTR_GET_DEFAULT(keyId_, "") };
      inline Attestor& setKeyId(string keyId) { DARABONBA_PTR_SET_VALUE(keyId_, keyId) };


      // keyRegionId Field Functions 
      bool hasKeyRegionId() const { return this->keyRegionId_ != nullptr;};
      void deleteKeyRegionId() { this->keyRegionId_ = nullptr;};
      inline string getKeyRegionId() const { DARABONBA_PTR_GET_DEFAULT(keyRegionId_, "") };
      inline Attestor& setKeyRegionId(string keyRegionId) { DARABONBA_PTR_SET_VALUE(keyRegionId_, keyRegionId) };


      // keyVersionId Field Functions 
      bool hasKeyVersionId() const { return this->keyVersionId_ != nullptr;};
      void deleteKeyVersionId() { this->keyVersionId_ = nullptr;};
      inline string getKeyVersionId() const { DARABONBA_PTR_GET_DEFAULT(keyVersionId_, "") };
      inline Attestor& setKeyVersionId(string keyVersionId) { DARABONBA_PTR_SET_VALUE(keyVersionId_, keyVersionId) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Attestor& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // remark Field Functions 
      bool hasRemark() const { return this->remark_ != nullptr;};
      void deleteRemark() { this->remark_ = nullptr;};
      inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
      inline Attestor& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


    protected:
      // The ID of the KMS key.
      shared_ptr<string> keyId_ {};
      // The region ID of the KMS key.
      shared_ptr<string> keyRegionId_ {};
      // The ID of the KMS key version.
      shared_ptr<string> keyVersionId_ {};
      // The name of the attestor.
      shared_ptr<string> name_ {};
      // The remarks.
      shared_ptr<string> remark_ {};
    };

    virtual bool empty() const override { return this->attestor_ == nullptr
        && this->requestId_ == nullptr; };
    // attestor Field Functions 
    bool hasAttestor() const { return this->attestor_ != nullptr;};
    void deleteAttestor() { this->attestor_ = nullptr;};
    inline const DescribeAttestorResponseBody::Attestor & getAttestor() const { DARABONBA_PTR_GET_CONST(attestor_, DescribeAttestorResponseBody::Attestor) };
    inline DescribeAttestorResponseBody::Attestor getAttestor() { DARABONBA_PTR_GET(attestor_, DescribeAttestorResponseBody::Attestor) };
    inline DescribeAttestorResponseBody& setAttestor(const DescribeAttestorResponseBody::Attestor & attestor) { DARABONBA_PTR_SET_VALUE(attestor_, attestor) };
    inline DescribeAttestorResponseBody& setAttestor(DescribeAttestorResponseBody::Attestor && attestor) { DARABONBA_PTR_SET_RVALUE(attestor_, attestor) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeAttestorResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The attestor information.
    shared_ptr<DescribeAttestorResponseBody::Attestor> attestor_ {};
    // The ID of the request. It is a unique identifier generated by Alibaba Cloud for the request and can be used for troubleshooting.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
