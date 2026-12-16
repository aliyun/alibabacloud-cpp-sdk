// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETIMAGEGENERATIONTASKFORPARTNERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETIMAGEGENERATIONTASKFORPARTNERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class GetImageGenerationTaskForPartnerRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetImageGenerationTaskForPartnerRequest& obj) { 
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
    };
    friend void from_json(const Darabonba::Json& j, GetImageGenerationTaskForPartnerRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
    };
    GetImageGenerationTaskForPartnerRequest() = default ;
    GetImageGenerationTaskForPartnerRequest(const GetImageGenerationTaskForPartnerRequest &) = default ;
    GetImageGenerationTaskForPartnerRequest(GetImageGenerationTaskForPartnerRequest &&) = default ;
    GetImageGenerationTaskForPartnerRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetImageGenerationTaskForPartnerRequest() = default ;
    GetImageGenerationTaskForPartnerRequest& operator=(const GetImageGenerationTaskForPartnerRequest &) = default ;
    GetImageGenerationTaskForPartnerRequest& operator=(GetImageGenerationTaskForPartnerRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->taskId_ == nullptr; };
    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline GetImageGenerationTaskForPartnerRequest& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


  protected:
    // Required. The task UUID returned by the submit operation. Only tasks created by the current trusted Alibaba Cloud account can be queried. Tasks from other accounts are treated as non-existent. The original site or metering parameters cannot be overridden.
    // 
    // This parameter is required.
    shared_ptr<string> taskId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
