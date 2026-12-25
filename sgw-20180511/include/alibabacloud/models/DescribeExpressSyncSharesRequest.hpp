// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEEXPRESSSYNCSHARESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEEXPRESSSYNCSHARESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class DescribeExpressSyncSharesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeExpressSyncSharesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ExpressSyncIds, expressSyncIds_);
      DARABONBA_PTR_TO_JSON(IsExternal, isExternal_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeExpressSyncSharesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ExpressSyncIds, expressSyncIds_);
      DARABONBA_PTR_FROM_JSON(IsExternal, isExternal_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
    };
    DescribeExpressSyncSharesRequest() = default ;
    DescribeExpressSyncSharesRequest(const DescribeExpressSyncSharesRequest &) = default ;
    DescribeExpressSyncSharesRequest(DescribeExpressSyncSharesRequest &&) = default ;
    DescribeExpressSyncSharesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeExpressSyncSharesRequest() = default ;
    DescribeExpressSyncSharesRequest& operator=(const DescribeExpressSyncSharesRequest &) = default ;
    DescribeExpressSyncSharesRequest& operator=(DescribeExpressSyncSharesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->expressSyncIds_ == nullptr
        && this->isExternal_ == nullptr && this->securityToken_ == nullptr; };
    // expressSyncIds Field Functions 
    bool hasExpressSyncIds() const { return this->expressSyncIds_ != nullptr;};
    void deleteExpressSyncIds() { this->expressSyncIds_ = nullptr;};
    inline string getExpressSyncIds() const { DARABONBA_PTR_GET_DEFAULT(expressSyncIds_, "") };
    inline DescribeExpressSyncSharesRequest& setExpressSyncIds(string expressSyncIds) { DARABONBA_PTR_SET_VALUE(expressSyncIds_, expressSyncIds) };


    // isExternal Field Functions 
    bool hasIsExternal() const { return this->isExternal_ != nullptr;};
    void deleteIsExternal() { this->isExternal_ = nullptr;};
    inline bool getIsExternal() const { DARABONBA_PTR_GET_DEFAULT(isExternal_, false) };
    inline DescribeExpressSyncSharesRequest& setIsExternal(bool isExternal) { DARABONBA_PTR_SET_VALUE(isExternal_, isExternal) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline DescribeExpressSyncSharesRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


  protected:
    // A list of express synchronization group IDs. The IDs are separated by commas.
    // 
    // This parameter is required.
    shared_ptr<string> expressSyncIds_ {};
    // Specifies whether to query the shares that have been added to the express synchronization group. Valid values:
    // 
    // - true: queries the information about shares that can be added to the express synchronization group.
    // - false: queries the information about shares that are in the express synchronization group.
    // 
    // Default value: false.
    shared_ptr<bool> isExternal_ {};
    shared_ptr<string> securityToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
