// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_VACANCYDETECTIONSYNCREQUEST_HPP_
#define ALIBABACLOUD_MODELS_VACANCYDETECTIONSYNCREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aidge20260428
{
namespace Models
{
  class VacancyDetectionSyncRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const VacancyDetectionSyncRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Image, image_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, VacancyDetectionSyncRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Image, image_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    VacancyDetectionSyncRequest() = default ;
    VacancyDetectionSyncRequest(const VacancyDetectionSyncRequest &) = default ;
    VacancyDetectionSyncRequest(VacancyDetectionSyncRequest &&) = default ;
    VacancyDetectionSyncRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~VacancyDetectionSyncRequest() = default ;
    VacancyDetectionSyncRequest& operator=(const VacancyDetectionSyncRequest &) = default ;
    VacancyDetectionSyncRequest& operator=(VacancyDetectionSyncRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->image_ == nullptr
        && this->type_ == nullptr; };
    // image Field Functions 
    bool hasImage() const { return this->image_ != nullptr;};
    void deleteImage() { this->image_ = nullptr;};
    inline string getImage() const { DARABONBA_PTR_GET_DEFAULT(image_, "") };
    inline VacancyDetectionSyncRequest& setImage(string image) { DARABONBA_PTR_SET_VALUE(image_, image) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline VacancyDetectionSyncRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The image to be detected. Only HTTPS image URLs that are publicly accessible are supported.
    // 
    // This parameter is required.
    shared_ptr<string> image_ {};
    // The image input type.
    // 
    // This parameter is required.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aidge20260428
#endif
