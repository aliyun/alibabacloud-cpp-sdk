// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BRANDKNOWLEDGEORIGINAL_HPP_
#define ALIBABACLOUD_MODELS_BRANDKNOWLEDGEORIGINAL_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class BrandKnowledgeOriginal : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BrandKnowledgeOriginal& obj) { 
      DARABONBA_PTR_TO_JSON(DownloadUrl, downloadUrl_);
      DARABONBA_PTR_TO_JSON(ExpiresAt, expiresAt_);
    };
    friend void from_json(const Darabonba::Json& j, BrandKnowledgeOriginal& obj) { 
      DARABONBA_PTR_FROM_JSON(DownloadUrl, downloadUrl_);
      DARABONBA_PTR_FROM_JSON(ExpiresAt, expiresAt_);
    };
    BrandKnowledgeOriginal() = default ;
    BrandKnowledgeOriginal(const BrandKnowledgeOriginal &) = default ;
    BrandKnowledgeOriginal(BrandKnowledgeOriginal &&) = default ;
    BrandKnowledgeOriginal(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BrandKnowledgeOriginal() = default ;
    BrandKnowledgeOriginal& operator=(const BrandKnowledgeOriginal &) = default ;
    BrandKnowledgeOriginal& operator=(BrandKnowledgeOriginal &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->downloadUrl_ == nullptr
        && this->expiresAt_ == nullptr; };
    // downloadUrl Field Functions 
    bool hasDownloadUrl() const { return this->downloadUrl_ != nullptr;};
    void deleteDownloadUrl() { this->downloadUrl_ = nullptr;};
    inline string getDownloadUrl() const { DARABONBA_PTR_GET_DEFAULT(downloadUrl_, "") };
    inline BrandKnowledgeOriginal& setDownloadUrl(string downloadUrl) { DARABONBA_PTR_SET_VALUE(downloadUrl_, downloadUrl) };


    // expiresAt Field Functions 
    bool hasExpiresAt() const { return this->expiresAt_ != nullptr;};
    void deleteExpiresAt() { this->expiresAt_ = nullptr;};
    inline int64_t getExpiresAt() const { DARABONBA_PTR_GET_DEFAULT(expiresAt_, 0L) };
    inline BrandKnowledgeOriginal& setExpiresAt(int64_t expiresAt) { DARABONBA_PTR_SET_VALUE(expiresAt_, expiresAt) };


  protected:
    // The temporary download URL used to access the original document.
    shared_ptr<string> downloadUrl_ {};
    // The expiration time of the temporary link, represented as a UNIX timestamp in milliseconds.
    shared_ptr<int64_t> expiresAt_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
