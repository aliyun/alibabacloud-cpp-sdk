// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAVAILABLEVSWITCHCIDRRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETAVAILABLEVSWITCHCIDRRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Vpc20160428
{
namespace Models
{
  class GetAvailableVSwitchCidrResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAvailableVSwitchCidrResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AvailableCidrs, availableCidrs_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, GetAvailableVSwitchCidrResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AvailableCidrs, availableCidrs_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    GetAvailableVSwitchCidrResponseBody() = default ;
    GetAvailableVSwitchCidrResponseBody(const GetAvailableVSwitchCidrResponseBody &) = default ;
    GetAvailableVSwitchCidrResponseBody(GetAvailableVSwitchCidrResponseBody &&) = default ;
    GetAvailableVSwitchCidrResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAvailableVSwitchCidrResponseBody() = default ;
    GetAvailableVSwitchCidrResponseBody& operator=(const GetAvailableVSwitchCidrResponseBody &) = default ;
    GetAvailableVSwitchCidrResponseBody& operator=(GetAvailableVSwitchCidrResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class AvailableCidrs : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AvailableCidrs& obj) { 
        DARABONBA_PTR_TO_JSON(CidrBlock, cidrBlock_);
        DARABONBA_PTR_TO_JSON(IpamScopeId, ipamScopeId_);
      };
      friend void from_json(const Darabonba::Json& j, AvailableCidrs& obj) { 
        DARABONBA_PTR_FROM_JSON(CidrBlock, cidrBlock_);
        DARABONBA_PTR_FROM_JSON(IpamScopeId, ipamScopeId_);
      };
      AvailableCidrs() = default ;
      AvailableCidrs(const AvailableCidrs &) = default ;
      AvailableCidrs(AvailableCidrs &&) = default ;
      AvailableCidrs(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AvailableCidrs() = default ;
      AvailableCidrs& operator=(const AvailableCidrs &) = default ;
      AvailableCidrs& operator=(AvailableCidrs &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->cidrBlock_ == nullptr
        && this->ipamScopeId_ == nullptr; };
      // cidrBlock Field Functions 
      bool hasCidrBlock() const { return this->cidrBlock_ != nullptr;};
      void deleteCidrBlock() { this->cidrBlock_ = nullptr;};
      inline string getCidrBlock() const { DARABONBA_PTR_GET_DEFAULT(cidrBlock_, "") };
      inline AvailableCidrs& setCidrBlock(string cidrBlock) { DARABONBA_PTR_SET_VALUE(cidrBlock_, cidrBlock) };


      // ipamScopeId Field Functions 
      bool hasIpamScopeId() const { return this->ipamScopeId_ != nullptr;};
      void deleteIpamScopeId() { this->ipamScopeId_ = nullptr;};
      inline string getIpamScopeId() const { DARABONBA_PTR_GET_DEFAULT(ipamScopeId_, "") };
      inline AvailableCidrs& setIpamScopeId(string ipamScopeId) { DARABONBA_PTR_SET_VALUE(ipamScopeId_, ipamScopeId) };


    protected:
      // The available vSwitch CIDR block.
      shared_ptr<string> cidrBlock_ {};
      // The instance ID of the IPAM applicable scope.
      // 
      // If the specified VPC is in an IPAM applicable scope where vSwitch conflict detection is enabled, this information is included in the response.
      shared_ptr<string> ipamScopeId_ {};
    };

    virtual bool empty() const override { return this->availableCidrs_ == nullptr
        && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // availableCidrs Field Functions 
    bool hasAvailableCidrs() const { return this->availableCidrs_ != nullptr;};
    void deleteAvailableCidrs() { this->availableCidrs_ = nullptr;};
    inline const vector<GetAvailableVSwitchCidrResponseBody::AvailableCidrs> & getAvailableCidrs() const { DARABONBA_PTR_GET_CONST(availableCidrs_, vector<GetAvailableVSwitchCidrResponseBody::AvailableCidrs>) };
    inline vector<GetAvailableVSwitchCidrResponseBody::AvailableCidrs> getAvailableCidrs() { DARABONBA_PTR_GET(availableCidrs_, vector<GetAvailableVSwitchCidrResponseBody::AvailableCidrs>) };
    inline GetAvailableVSwitchCidrResponseBody& setAvailableCidrs(const vector<GetAvailableVSwitchCidrResponseBody::AvailableCidrs> & availableCidrs) { DARABONBA_PTR_SET_VALUE(availableCidrs_, availableCidrs) };
    inline GetAvailableVSwitchCidrResponseBody& setAvailableCidrs(vector<GetAvailableVSwitchCidrResponseBody::AvailableCidrs> && availableCidrs) { DARABONBA_PTR_SET_RVALUE(availableCidrs_, availableCidrs) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAvailableVSwitchCidrResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline string getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, "") };
    inline GetAvailableVSwitchCidrResponseBody& setTotalCount(string totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The list of available vSwitch CIDR blocks.
    shared_ptr<vector<GetAvailableVSwitchCidrResponseBody::AvailableCidrs>> availableCidrs_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of entries.
    shared_ptr<string> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Vpc20160428
#endif
