// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MULTIMODALGUARDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MULTIMODALGUARDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Green20220302
{
namespace Models
{
  class MultiModalGuardRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const MultiModalGuardRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Service, service_);
      DARABONBA_PTR_TO_JSON(ServiceParameters, serviceParameters_);
    };
    friend void from_json(const Darabonba::Json& j, MultiModalGuardRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Service, service_);
      DARABONBA_PTR_FROM_JSON(ServiceParameters, serviceParameters_);
    };
    MultiModalGuardRequest() = default ;
    MultiModalGuardRequest(const MultiModalGuardRequest &) = default ;
    MultiModalGuardRequest(MultiModalGuardRequest &&) = default ;
    MultiModalGuardRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~MultiModalGuardRequest() = default ;
    MultiModalGuardRequest& operator=(const MultiModalGuardRequest &) = default ;
    MultiModalGuardRequest& operator=(MultiModalGuardRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->service_ == nullptr
        && this->serviceParameters_ == nullptr; };
    // service Field Functions 
    bool hasService() const { return this->service_ != nullptr;};
    void deleteService() { this->service_ = nullptr;};
    inline string getService() const { DARABONBA_PTR_GET_DEFAULT(service_, "") };
    inline MultiModalGuardRequest& setService(string service) { DARABONBA_PTR_SET_VALUE(service_, service) };


    // serviceParameters Field Functions 
    bool hasServiceParameters() const { return this->serviceParameters_ != nullptr;};
    void deleteServiceParameters() { this->serviceParameters_ = nullptr;};
    inline string getServiceParameters() const { DARABONBA_PTR_GET_DEFAULT(serviceParameters_, "") };
    inline MultiModalGuardRequest& setServiceParameters(string serviceParameters) { DARABONBA_PTR_SET_VALUE(serviceParameters_, serviceParameters) };


  protected:
    // The moderation service category. Valid values:
    // 
    // - query_security_check_pro: Pro edition of AI input content security detection.
    // - response_security_check_pro: Pro edition of AI-generated content security detection.
    // - img_query_security_check: AIGC input image security detection.
    // - img_response_security_check: AIGC output image security detection.
    // - text_img_mix_guard: Multimodal (text and image) security detection.
    // - file_security_sync_check: AIGC input or output file security detection.
    // - text_file_sec_sync_check: Multimodal (text and file) real-time security detection.
    shared_ptr<string> service_ {};
    // The parameter set required for the moderation service, in JSON string format. The input parameter for text content is content (String), the input parameter for image content is imageUrls (JSONArray), and the input parameter for file content is fileUrls (JSONArray).
    shared_ptr<string> serviceParameters_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Green20220302
#endif
