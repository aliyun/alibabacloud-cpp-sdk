// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEZONEMAPPINGSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEZONEMAPPINGSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class DescribeZoneMappingsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeZoneMappingsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(SitePairId, sitePairId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeZoneMappingsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(SitePairId, sitePairId_);
    };
    DescribeZoneMappingsRequest() = default ;
    DescribeZoneMappingsRequest(const DescribeZoneMappingsRequest &) = default ;
    DescribeZoneMappingsRequest(DescribeZoneMappingsRequest &&) = default ;
    DescribeZoneMappingsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeZoneMappingsRequest() = default ;
    DescribeZoneMappingsRequest& operator=(const DescribeZoneMappingsRequest &) = default ;
    DescribeZoneMappingsRequest& operator=(DescribeZoneMappingsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->sitePairId_ == nullptr; };
    // sitePairId Field Functions 
    bool hasSitePairId() const { return this->sitePairId_ != nullptr;};
    void deleteSitePairId() { this->sitePairId_ = nullptr;};
    inline string getSitePairId() const { DARABONBA_PTR_GET_DEFAULT(sitePairId_, "") };
    inline DescribeZoneMappingsRequest& setSitePairId(string sitePairId) { DARABONBA_PTR_SET_VALUE(sitePairId_, sitePairId) };


  protected:
    // The site pair ID.
    // 
    // This parameter is required.
    shared_ptr<string> sitePairId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
