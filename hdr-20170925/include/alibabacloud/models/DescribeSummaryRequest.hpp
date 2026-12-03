// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESUMMARYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESUMMARYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class DescribeSummaryRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSummaryRequest& obj) { 
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSummaryRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
    };
    DescribeSummaryRequest() = default ;
    DescribeSummaryRequest(const DescribeSummaryRequest &) = default ;
    DescribeSummaryRequest(DescribeSummaryRequest &&) = default ;
    DescribeSummaryRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSummaryRequest() = default ;
    DescribeSummaryRequest& operator=(const DescribeSummaryRequest &) = default ;
    DescribeSummaryRequest& operator=(DescribeSummaryRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->securityToken_ == nullptr; };
    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline DescribeSummaryRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


  protected:
    shared_ptr<string> securityToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
