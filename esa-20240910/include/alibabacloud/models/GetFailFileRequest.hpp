// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETFAILFILEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETFAILFILEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ESA20240910
{
namespace Models
{
  class GetFailFileRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetFailFileRequest& obj) { 
      DARABONBA_PTR_TO_JSON(SiteId, siteId_);
      DARABONBA_PTR_TO_JSON(UploadId, uploadId_);
    };
    friend void from_json(const Darabonba::Json& j, GetFailFileRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(SiteId, siteId_);
      DARABONBA_PTR_FROM_JSON(UploadId, uploadId_);
    };
    GetFailFileRequest() = default ;
    GetFailFileRequest(const GetFailFileRequest &) = default ;
    GetFailFileRequest(GetFailFileRequest &&) = default ;
    GetFailFileRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetFailFileRequest() = default ;
    GetFailFileRequest& operator=(const GetFailFileRequest &) = default ;
    GetFailFileRequest& operator=(GetFailFileRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->siteId_ == nullptr
        && this->uploadId_ == nullptr; };
    // siteId Field Functions 
    bool hasSiteId() const { return this->siteId_ != nullptr;};
    void deleteSiteId() { this->siteId_ = nullptr;};
    inline int64_t getSiteId() const { DARABONBA_PTR_GET_DEFAULT(siteId_, 0L) };
    inline GetFailFileRequest& setSiteId(int64_t siteId) { DARABONBA_PTR_SET_VALUE(siteId_, siteId) };


    // uploadId Field Functions 
    bool hasUploadId() const { return this->uploadId_ != nullptr;};
    void deleteUploadId() { this->uploadId_ = nullptr;};
    inline int64_t getUploadId() const { DARABONBA_PTR_GET_DEFAULT(uploadId_, 0L) };
    inline GetFailFileRequest& setUploadId(int64_t uploadId) { DARABONBA_PTR_SET_VALUE(uploadId_, uploadId) };


  protected:
    // The site ID. You can obtain the site ID by calling the [ListSites](~~ListSites~~) operation.
    // >Notice: This parameter is required when you query failed files.
    shared_ptr<int64_t> siteId_ {};
    // The file upload task ID. You can obtain the task ID by calling the [UploadFile](https://help.aliyun.com/document_detail/2850466.html) operation to create an upload task, or by calling the [ListUploadTasks](https://help.aliyun.com/document_detail/2851127.html) operation to query existing tasks.
    // >Notice: This parameter is required. If it is not provided, the operation returns InvalidParameters(400). If a non-existent task ID is specified, the operation returns InvalidTaskId.Malformed(400).
    shared_ptr<int64_t> uploadId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ESA20240910
#endif
