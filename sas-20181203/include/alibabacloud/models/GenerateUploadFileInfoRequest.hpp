// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GENERATEUPLOADFILEINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GENERATEUPLOADFILEINFOREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GenerateUploadFileInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GenerateUploadFileInfoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, GenerateUploadFileInfoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    GenerateUploadFileInfoRequest() = default ;
    GenerateUploadFileInfoRequest(const GenerateUploadFileInfoRequest &) = default ;
    GenerateUploadFileInfoRequest(GenerateUploadFileInfoRequest &&) = default ;
    GenerateUploadFileInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GenerateUploadFileInfoRequest() = default ;
    GenerateUploadFileInfoRequest& operator=(const GenerateUploadFileInfoRequest &) = default ;
    GenerateUploadFileInfoRequest& operator=(GenerateUploadFileInfoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->type_ == nullptr; };
    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline GenerateUploadFileInfoRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The upload type. Default value: **Feedback**. Valid values:
    // - **Feedback**: Feedback upload.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
