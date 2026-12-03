// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAVAILABLEPARSERTYPESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETAVAILABLEPARSERTYPESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Bailian20231229
{
namespace Models
{
  class GetAvailableParserTypesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAvailableParserTypesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FileType, fileType_);
    };
    friend void from_json(const Darabonba::Json& j, GetAvailableParserTypesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FileType, fileType_);
    };
    GetAvailableParserTypesRequest() = default ;
    GetAvailableParserTypesRequest(const GetAvailableParserTypesRequest &) = default ;
    GetAvailableParserTypesRequest(GetAvailableParserTypesRequest &&) = default ;
    GetAvailableParserTypesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAvailableParserTypesRequest() = default ;
    GetAvailableParserTypesRequest& operator=(const GetAvailableParserTypesRequest &) = default ;
    GetAvailableParserTypesRequest& operator=(GetAvailableParserTypesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->fileType_ == nullptr; };
    // fileType Field Functions 
    bool hasFileType() const { return this->fileType_ != nullptr;};
    void deleteFileType() { this->fileType_ = nullptr;};
    inline string getFileType() const { DARABONBA_PTR_GET_DEFAULT(fileType_, "") };
    inline GetAvailableParserTypesRequest& setFileType(string fileType) { DARABONBA_PTR_SET_VALUE(fileType_, fileType) };


  protected:
    // The file type (extension) used to retrieve the parsers that support this file type. Valid values: 
    // - doc
    // - docx
    // - ppt
    // - pptx
    // - xls
    // - xlsx
    // - md
    // - txt
    // - pdf
    // - png
    // - jpg
    // - jpeg
    // - bmp
    // - gif
    // - html
    // 
    // This parameter is required.
    shared_ptr<string> fileType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Bailian20231229
#endif
