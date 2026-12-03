// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEPOSTTRANSFERLOGTOSLSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEPOSTTRANSFERLOGTOSLSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
namespace Models
{
  class CreatePostTransferLogToSlsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreatePostTransferLogToSlsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ExistedProjectName, existedProjectName_);
      DARABONBA_PTR_TO_JSON(ProjectName, projectName_);
      DARABONBA_PTR_TO_JSON(SlsRegionId, slsRegionId_);
      DARABONBA_PTR_TO_JSON(Ttl, ttl_);
    };
    friend void from_json(const Darabonba::Json& j, CreatePostTransferLogToSlsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ExistedProjectName, existedProjectName_);
      DARABONBA_PTR_FROM_JSON(ProjectName, projectName_);
      DARABONBA_PTR_FROM_JSON(SlsRegionId, slsRegionId_);
      DARABONBA_PTR_FROM_JSON(Ttl, ttl_);
    };
    CreatePostTransferLogToSlsRequest() = default ;
    CreatePostTransferLogToSlsRequest(const CreatePostTransferLogToSlsRequest &) = default ;
    CreatePostTransferLogToSlsRequest(CreatePostTransferLogToSlsRequest &&) = default ;
    CreatePostTransferLogToSlsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreatePostTransferLogToSlsRequest() = default ;
    CreatePostTransferLogToSlsRequest& operator=(const CreatePostTransferLogToSlsRequest &) = default ;
    CreatePostTransferLogToSlsRequest& operator=(CreatePostTransferLogToSlsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->existedProjectName_ == nullptr
        && this->projectName_ == nullptr && this->slsRegionId_ == nullptr && this->ttl_ == nullptr; };
    // existedProjectName Field Functions 
    bool hasExistedProjectName() const { return this->existedProjectName_ != nullptr;};
    void deleteExistedProjectName() { this->existedProjectName_ = nullptr;};
    inline string getExistedProjectName() const { DARABONBA_PTR_GET_DEFAULT(existedProjectName_, "") };
    inline CreatePostTransferLogToSlsRequest& setExistedProjectName(string existedProjectName) { DARABONBA_PTR_SET_VALUE(existedProjectName_, existedProjectName) };


    // projectName Field Functions 
    bool hasProjectName() const { return this->projectName_ != nullptr;};
    void deleteProjectName() { this->projectName_ = nullptr;};
    inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
    inline CreatePostTransferLogToSlsRequest& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


    // slsRegionId Field Functions 
    bool hasSlsRegionId() const { return this->slsRegionId_ != nullptr;};
    void deleteSlsRegionId() { this->slsRegionId_ = nullptr;};
    inline string getSlsRegionId() const { DARABONBA_PTR_GET_DEFAULT(slsRegionId_, "") };
    inline CreatePostTransferLogToSlsRequest& setSlsRegionId(string slsRegionId) { DARABONBA_PTR_SET_VALUE(slsRegionId_, slsRegionId) };


    // ttl Field Functions 
    bool hasTtl() const { return this->ttl_ != nullptr;};
    void deleteTtl() { this->ttl_ = nullptr;};
    inline int32_t getTtl() const { DARABONBA_PTR_GET_DEFAULT(ttl_, 0) };
    inline CreatePostTransferLogToSlsRequest& setTtl(int32_t ttl) { DARABONBA_PTR_SET_VALUE(ttl_, ttl) };


  protected:
    // The name of the existing Simple Log Service project referenced in the configuration.
    shared_ptr<string> existedProjectName_ {};
    // The name of the Simple Log Service project specified in the file transfer log delivery configuration.
    shared_ptr<string> projectName_ {};
    // The region ID of the Simple Log Service project that receives file transfer logs.
    shared_ptr<string> slsRegionId_ {};
    // The retention period of file transfer logs in Simple Log Service, in days.
    shared_ptr<int32_t> ttl_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif
