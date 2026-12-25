// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEINVENTORYFILEUPLOADSIGNATUREREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEINVENTORYFILEUPLOADSIGNATUREREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class DescribeInventoryFileUploadSignatureRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeInventoryFileUploadSignatureRequest& obj) { 
      DARABONBA_PTR_TO_JSON(JobToken, jobToken_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeInventoryFileUploadSignatureRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(JobToken, jobToken_);
    };
    DescribeInventoryFileUploadSignatureRequest() = default ;
    DescribeInventoryFileUploadSignatureRequest(const DescribeInventoryFileUploadSignatureRequest &) = default ;
    DescribeInventoryFileUploadSignatureRequest(DescribeInventoryFileUploadSignatureRequest &&) = default ;
    DescribeInventoryFileUploadSignatureRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeInventoryFileUploadSignatureRequest() = default ;
    DescribeInventoryFileUploadSignatureRequest& operator=(const DescribeInventoryFileUploadSignatureRequest &) = default ;
    DescribeInventoryFileUploadSignatureRequest& operator=(DescribeInventoryFileUploadSignatureRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->jobToken_ == nullptr; };
    // jobToken Field Functions 
    bool hasJobToken() const { return this->jobToken_ != nullptr;};
    void deleteJobToken() { this->jobToken_ = nullptr;};
    inline string getJobToken() const { DARABONBA_PTR_GET_DEFAULT(jobToken_, "") };
    inline DescribeInventoryFileUploadSignatureRequest& setJobToken(string jobToken) { DARABONBA_PTR_SET_VALUE(jobToken_, jobToken) };


  protected:
    // The idempotency token for the upload directory. You can pass an inventory task draft ID or a client-generated UUID. If not specified, the server generates a random directory.
    shared_ptr<string> jobToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
