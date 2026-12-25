// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DOWNLOADCONTROLHINTCONFIG_HPP_
#define ALIBABACLOUD_MODELS_DOWNLOADCONTROLHINTCONFIG_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/DownloadControlHintText.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Csas20230120
{
namespace Models
{
  class DownloadControlHintConfig : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DownloadControlHintConfig& obj) { 
      DARABONBA_PTR_TO_JSON(BlockTextEn, blockTextEn_);
      DARABONBA_PTR_TO_JSON(BlockTextZh, blockTextZh_);
    };
    friend void from_json(const Darabonba::Json& j, DownloadControlHintConfig& obj) { 
      DARABONBA_PTR_FROM_JSON(BlockTextEn, blockTextEn_);
      DARABONBA_PTR_FROM_JSON(BlockTextZh, blockTextZh_);
    };
    DownloadControlHintConfig() = default ;
    DownloadControlHintConfig(const DownloadControlHintConfig &) = default ;
    DownloadControlHintConfig(DownloadControlHintConfig &&) = default ;
    DownloadControlHintConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DownloadControlHintConfig() = default ;
    DownloadControlHintConfig& operator=(const DownloadControlHintConfig &) = default ;
    DownloadControlHintConfig& operator=(DownloadControlHintConfig &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->blockTextEn_ == nullptr
        && this->blockTextZh_ == nullptr; };
    // blockTextEn Field Functions 
    bool hasBlockTextEn() const { return this->blockTextEn_ != nullptr;};
    void deleteBlockTextEn() { this->blockTextEn_ = nullptr;};
    inline const DownloadControlHintText & getBlockTextEn() const { DARABONBA_PTR_GET_CONST(blockTextEn_, DownloadControlHintText) };
    inline DownloadControlHintText getBlockTextEn() { DARABONBA_PTR_GET(blockTextEn_, DownloadControlHintText) };
    inline DownloadControlHintConfig& setBlockTextEn(const DownloadControlHintText & blockTextEn) { DARABONBA_PTR_SET_VALUE(blockTextEn_, blockTextEn) };
    inline DownloadControlHintConfig& setBlockTextEn(DownloadControlHintText && blockTextEn) { DARABONBA_PTR_SET_RVALUE(blockTextEn_, blockTextEn) };


    // blockTextZh Field Functions 
    bool hasBlockTextZh() const { return this->blockTextZh_ != nullptr;};
    void deleteBlockTextZh() { this->blockTextZh_ = nullptr;};
    inline const DownloadControlHintText & getBlockTextZh() const { DARABONBA_PTR_GET_CONST(blockTextZh_, DownloadControlHintText) };
    inline DownloadControlHintText getBlockTextZh() { DARABONBA_PTR_GET(blockTextZh_, DownloadControlHintText) };
    inline DownloadControlHintConfig& setBlockTextZh(const DownloadControlHintText & blockTextZh) { DARABONBA_PTR_SET_VALUE(blockTextZh_, blockTextZh) };
    inline DownloadControlHintConfig& setBlockTextZh(DownloadControlHintText && blockTextZh) { DARABONBA_PTR_SET_RVALUE(blockTextZh_, blockTextZh) };


  protected:
    shared_ptr<DownloadControlHintText> blockTextEn_ {};
    shared_ptr<DownloadControlHintText> blockTextZh_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Csas20230120
#endif
