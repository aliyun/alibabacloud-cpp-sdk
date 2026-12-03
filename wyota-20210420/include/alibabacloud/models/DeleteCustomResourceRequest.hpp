// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETECUSTOMRESOURCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETECUSTOMRESOURCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
namespace Models
{
  class DeleteCustomResourceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteCustomResourceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CustomResourceId, customResourceId_);
      DARABONBA_PTR_TO_JSON(MainBizType, mainBizType_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteCustomResourceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CustomResourceId, customResourceId_);
      DARABONBA_PTR_FROM_JSON(MainBizType, mainBizType_);
    };
    DeleteCustomResourceRequest() = default ;
    DeleteCustomResourceRequest(const DeleteCustomResourceRequest &) = default ;
    DeleteCustomResourceRequest(DeleteCustomResourceRequest &&) = default ;
    DeleteCustomResourceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteCustomResourceRequest() = default ;
    DeleteCustomResourceRequest& operator=(const DeleteCustomResourceRequest &) = default ;
    DeleteCustomResourceRequest& operator=(DeleteCustomResourceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->customResourceId_ == nullptr
        && this->mainBizType_ == nullptr; };
    // customResourceId Field Functions 
    bool hasCustomResourceId() const { return this->customResourceId_ != nullptr;};
    void deleteCustomResourceId() { this->customResourceId_ = nullptr;};
    inline string getCustomResourceId() const { DARABONBA_PTR_GET_DEFAULT(customResourceId_, "") };
    inline DeleteCustomResourceRequest& setCustomResourceId(string customResourceId) { DARABONBA_PTR_SET_VALUE(customResourceId_, customResourceId) };


    // mainBizType Field Functions 
    bool hasMainBizType() const { return this->mainBizType_ != nullptr;};
    void deleteMainBizType() { this->mainBizType_ = nullptr;};
    inline string getMainBizType() const { DARABONBA_PTR_GET_DEFAULT(mainBizType_, "") };
    inline DeleteCustomResourceRequest& setMainBizType(string mainBizType) { DARABONBA_PTR_SET_VALUE(mainBizType_, mainBizType) };


  protected:
    // The ID of the custom resource task to delete.
    shared_ptr<string> customResourceId_ {};
    // The business type to which the custom resource belongs.
    shared_ptr<string> mainBizType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif
