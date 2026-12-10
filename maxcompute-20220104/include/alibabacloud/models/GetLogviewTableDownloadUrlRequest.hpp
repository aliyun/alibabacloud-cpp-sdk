// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETLOGVIEWTABLEDOWNLOADURLREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETLOGVIEWTABLEDOWNLOADURLREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetLogviewTableDownloadUrlRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetLogviewTableDownloadUrlRequest& obj) { 
      DARABONBA_PTR_TO_JSON(extendParams, extendParams_);
      DARABONBA_PTR_TO_JSON(useVpcEndpoint, useVpcEndpoint_);
    };
    friend void from_json(const Darabonba::Json& j, GetLogviewTableDownloadUrlRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(extendParams, extendParams_);
      DARABONBA_PTR_FROM_JSON(useVpcEndpoint, useVpcEndpoint_);
    };
    GetLogviewTableDownloadUrlRequest() = default ;
    GetLogviewTableDownloadUrlRequest(const GetLogviewTableDownloadUrlRequest &) = default ;
    GetLogviewTableDownloadUrlRequest(GetLogviewTableDownloadUrlRequest &&) = default ;
    GetLogviewTableDownloadUrlRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetLogviewTableDownloadUrlRequest() = default ;
    GetLogviewTableDownloadUrlRequest& operator=(const GetLogviewTableDownloadUrlRequest &) = default ;
    GetLogviewTableDownloadUrlRequest& operator=(GetLogviewTableDownloadUrlRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->extendParams_ == nullptr
        && this->useVpcEndpoint_ == nullptr; };
    // extendParams Field Functions 
    bool hasExtendParams() const { return this->extendParams_ != nullptr;};
    void deleteExtendParams() { this->extendParams_ = nullptr;};
    inline string getExtendParams() const { DARABONBA_PTR_GET_DEFAULT(extendParams_, "") };
    inline GetLogviewTableDownloadUrlRequest& setExtendParams(string extendParams) { DARABONBA_PTR_SET_VALUE(extendParams_, extendParams) };


    // useVpcEndpoint Field Functions 
    bool hasUseVpcEndpoint() const { return this->useVpcEndpoint_ != nullptr;};
    void deleteUseVpcEndpoint() { this->useVpcEndpoint_ = nullptr;};
    inline bool getUseVpcEndpoint() const { DARABONBA_PTR_GET_DEFAULT(useVpcEndpoint_, false) };
    inline GetLogviewTableDownloadUrlRequest& setUseVpcEndpoint(bool useVpcEndpoint) { DARABONBA_PTR_SET_VALUE(useVpcEndpoint_, useVpcEndpoint) };


  protected:
    // The JSON string of extended parameters. Both keys and values are strings. You can use the version key to specify the version of the LogView table data.
    shared_ptr<string> extendParams_ {};
    // Specifies whether to generate a VPC download URL. A value of true indicates that a VPC endpoint is used. Default value: false.
    shared_ptr<bool> useVpcEndpoint_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
