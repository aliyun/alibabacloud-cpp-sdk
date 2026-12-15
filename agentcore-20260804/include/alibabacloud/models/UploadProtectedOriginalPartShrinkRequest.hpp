// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPLOADPROTECTEDORIGINALPARTSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPLOADPROTECTEDORIGINALPARTSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class UploadProtectedOriginalPartShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UploadProtectedOriginalPartShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, bodyShrink_);
    };
    friend void from_json(const Darabonba::Json& j, UploadProtectedOriginalPartShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, bodyShrink_);
    };
    UploadProtectedOriginalPartShrinkRequest() = default ;
    UploadProtectedOriginalPartShrinkRequest(const UploadProtectedOriginalPartShrinkRequest &) = default ;
    UploadProtectedOriginalPartShrinkRequest(UploadProtectedOriginalPartShrinkRequest &&) = default ;
    UploadProtectedOriginalPartShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UploadProtectedOriginalPartShrinkRequest() = default ;
    UploadProtectedOriginalPartShrinkRequest& operator=(const UploadProtectedOriginalPartShrinkRequest &) = default ;
    UploadProtectedOriginalPartShrinkRequest& operator=(UploadProtectedOriginalPartShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bodyShrink_ == nullptr; };
    // bodyShrink Field Functions 
    bool hasBodyShrink() const { return this->bodyShrink_ != nullptr;};
    void deleteBodyShrink() { this->bodyShrink_ = nullptr;};
    inline string getBodyShrink() const { DARABONBA_PTR_GET_DEFAULT(bodyShrink_, "") };
    inline UploadProtectedOriginalPartShrinkRequest& setBodyShrink(string bodyShrink) { DARABONBA_PTR_SET_VALUE(bodyShrink_, bodyShrink) };


  protected:
    // 每片 4 MiB，末片可小于 4 MiB。同一资产 ID 和文件校验值可以乱序上传和重试。
    // 
    // This parameter is required.
    shared_ptr<string> bodyShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
