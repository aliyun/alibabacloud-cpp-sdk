// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITIMAGEGENERATIONTASKFORPARTNERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITIMAGEGENERATIONTASKFORPARTNERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class SubmitImageGenerationTaskForPartnerRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitImageGenerationTaskForPartnerRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(Items, items_);
      DARABONBA_PTR_TO_JSON(Measure, measure_);
      DARABONBA_PTR_TO_JSON(SiteId, siteId_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitImageGenerationTaskForPartnerRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(Items, items_);
      DARABONBA_PTR_FROM_JSON(Measure, measure_);
      DARABONBA_PTR_FROM_JSON(SiteId, siteId_);
    };
    SubmitImageGenerationTaskForPartnerRequest() = default ;
    SubmitImageGenerationTaskForPartnerRequest(const SubmitImageGenerationTaskForPartnerRequest &) = default ;
    SubmitImageGenerationTaskForPartnerRequest(SubmitImageGenerationTaskForPartnerRequest &&) = default ;
    SubmitImageGenerationTaskForPartnerRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitImageGenerationTaskForPartnerRequest() = default ;
    SubmitImageGenerationTaskForPartnerRequest& operator=(const SubmitImageGenerationTaskForPartnerRequest &) = default ;
    SubmitImageGenerationTaskForPartnerRequest& operator=(SubmitImageGenerationTaskForPartnerRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->items_ == nullptr && this->measure_ == nullptr && this->siteId_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline SubmitImageGenerationTaskForPartnerRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline string getItems() const { DARABONBA_PTR_GET_DEFAULT(items_, "") };
    inline SubmitImageGenerationTaskForPartnerRequest& setItems(string items) { DARABONBA_PTR_SET_VALUE(items_, items) };


    // measure Field Functions 
    bool hasMeasure() const { return this->measure_ != nullptr;};
    void deleteMeasure() { this->measure_ = nullptr;};
    inline bool getMeasure() const { DARABONBA_PTR_GET_DEFAULT(measure_, false) };
    inline SubmitImageGenerationTaskForPartnerRequest& setMeasure(bool measure) { DARABONBA_PTR_SET_VALUE(measure_, measure) };


    // siteId Field Functions 
    bool hasSiteId() const { return this->siteId_ != nullptr;};
    void deleteSiteId() { this->siteId_ = nullptr;};
    inline string getSiteId() const { DARABONBA_PTR_GET_DEFAULT(siteId_, "") };
    inline SubmitImageGenerationTaskForPartnerRequest& setSiteId(string siteId) { DARABONBA_PTR_SET_VALUE(siteId_, siteId) };


  protected:
    // This parameter is required.
    shared_ptr<string> clientToken_ {};
    // This parameter is required.
    shared_ptr<string> items_ {};
    // This parameter is required.
    shared_ptr<bool> measure_ {};
    shared_ptr<string> siteId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
