// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DOWNLOADCONTROLFILETYPE_HPP_
#define ALIBABACLOUD_MODELS_DOWNLOADCONTROLFILETYPE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Csas20230120
{
namespace Models
{
  class DownloadControlFileType : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DownloadControlFileType& obj) { 
      DARABONBA_PTR_TO_JSON(Category, category_);
      DARABONBA_PTR_TO_JSON(FileId, fileId_);
      DARABONBA_PTR_TO_JSON(Format, format_);
    };
    friend void from_json(const Darabonba::Json& j, DownloadControlFileType& obj) { 
      DARABONBA_PTR_FROM_JSON(Category, category_);
      DARABONBA_PTR_FROM_JSON(FileId, fileId_);
      DARABONBA_PTR_FROM_JSON(Format, format_);
    };
    DownloadControlFileType() = default ;
    DownloadControlFileType(const DownloadControlFileType &) = default ;
    DownloadControlFileType(DownloadControlFileType &&) = default ;
    DownloadControlFileType(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DownloadControlFileType() = default ;
    DownloadControlFileType& operator=(const DownloadControlFileType &) = default ;
    DownloadControlFileType& operator=(DownloadControlFileType &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->category_ == nullptr
        && this->fileId_ == nullptr && this->format_ == nullptr; };
    // category Field Functions 
    bool hasCategory() const { return this->category_ != nullptr;};
    void deleteCategory() { this->category_ = nullptr;};
    inline string getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, "") };
    inline DownloadControlFileType& setCategory(string category) { DARABONBA_PTR_SET_VALUE(category_, category) };


    // fileId Field Functions 
    bool hasFileId() const { return this->fileId_ != nullptr;};
    void deleteFileId() { this->fileId_ = nullptr;};
    inline string getFileId() const { DARABONBA_PTR_GET_DEFAULT(fileId_, "") };
    inline DownloadControlFileType& setFileId(string fileId) { DARABONBA_PTR_SET_VALUE(fileId_, fileId) };


    // format Field Functions 
    bool hasFormat() const { return this->format_ != nullptr;};
    void deleteFormat() { this->format_ = nullptr;};
    inline string getFormat() const { DARABONBA_PTR_GET_DEFAULT(format_, "") };
    inline DownloadControlFileType& setFormat(string format) { DARABONBA_PTR_SET_VALUE(format_, format) };


  protected:
    shared_ptr<string> category_ {};
    shared_ptr<string> fileId_ {};
    shared_ptr<string> format_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Csas20230120
#endif
