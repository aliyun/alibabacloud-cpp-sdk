// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GENERATEAPPINSTANCESHAREURLFORPARTNERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GENERATEAPPINSTANCESHAREURLFORPARTNERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class GenerateAppInstanceShareUrlForPartnerRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GenerateAppInstanceShareUrlForPartnerRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(PublishOrderId, publishOrderId_);
    };
    friend void from_json(const Darabonba::Json& j, GenerateAppInstanceShareUrlForPartnerRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(PublishOrderId, publishOrderId_);
    };
    GenerateAppInstanceShareUrlForPartnerRequest() = default ;
    GenerateAppInstanceShareUrlForPartnerRequest(const GenerateAppInstanceShareUrlForPartnerRequest &) = default ;
    GenerateAppInstanceShareUrlForPartnerRequest(GenerateAppInstanceShareUrlForPartnerRequest &&) = default ;
    GenerateAppInstanceShareUrlForPartnerRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GenerateAppInstanceShareUrlForPartnerRequest() = default ;
    GenerateAppInstanceShareUrlForPartnerRequest& operator=(const GenerateAppInstanceShareUrlForPartnerRequest &) = default ;
    GenerateAppInstanceShareUrlForPartnerRequest& operator=(GenerateAppInstanceShareUrlForPartnerRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizId_ == nullptr
        && this->publishOrderId_ == nullptr; };
    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline GenerateAppInstanceShareUrlForPartnerRequest& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // publishOrderId Field Functions 
    bool hasPublishOrderId() const { return this->publishOrderId_ != nullptr;};
    void deletePublishOrderId() { this->publishOrderId_ = nullptr;};
    inline int64_t getPublishOrderId() const { DARABONBA_PTR_GET_DEFAULT(publishOrderId_, 0L) };
    inline GenerateAppInstanceShareUrlForPartnerRequest& setPublishOrderId(int64_t publishOrderId) { DARABONBA_PTR_SET_VALUE(publishOrderId_, publishOrderId) };


  protected:
    // Required. The business ID of the customer website instance, which starts with WS. Pass this parameter as an RPC query parameter. Use the same website ID for subsequent queries as the one used in the initial request.
    // 
    // This parameter is required.
    shared_ptr<string> bizId_ {};
    // Optional. Omit this parameter for the initial build. For subsequent queries, pass the Module.PublishOrderId returned in the initial response. This is the PC preview publish order ID for the same website and is a 64-bit integer.
    shared_ptr<int64_t> publishOrderId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
