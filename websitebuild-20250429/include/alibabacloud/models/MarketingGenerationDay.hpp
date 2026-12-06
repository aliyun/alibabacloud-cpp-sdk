// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MARKETINGGENERATIONDAY_HPP_
#define ALIBABACLOUD_MODELS_MARKETINGGENERATIONDAY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class MarketingGenerationDay : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const MarketingGenerationDay& obj) { 
      DARABONBA_PTR_TO_JSON(ArticleTasks, articleTasks_);
      DARABONBA_PTR_TO_JSON(Date, date_);
      DARABONBA_PTR_TO_JSON(ImageTasks, imageTasks_);
      DARABONBA_PTR_TO_JSON(VideoTasks, videoTasks_);
    };
    friend void from_json(const Darabonba::Json& j, MarketingGenerationDay& obj) { 
      DARABONBA_PTR_FROM_JSON(ArticleTasks, articleTasks_);
      DARABONBA_PTR_FROM_JSON(Date, date_);
      DARABONBA_PTR_FROM_JSON(ImageTasks, imageTasks_);
      DARABONBA_PTR_FROM_JSON(VideoTasks, videoTasks_);
    };
    MarketingGenerationDay() = default ;
    MarketingGenerationDay(const MarketingGenerationDay &) = default ;
    MarketingGenerationDay(MarketingGenerationDay &&) = default ;
    MarketingGenerationDay(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~MarketingGenerationDay() = default ;
    MarketingGenerationDay& operator=(const MarketingGenerationDay &) = default ;
    MarketingGenerationDay& operator=(MarketingGenerationDay &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->articleTasks_ == nullptr
        && this->date_ == nullptr && this->imageTasks_ == nullptr && this->videoTasks_ == nullptr; };
    // articleTasks Field Functions 
    bool hasArticleTasks() const { return this->articleTasks_ != nullptr;};
    void deleteArticleTasks() { this->articleTasks_ = nullptr;};
    inline int64_t getArticleTasks() const { DARABONBA_PTR_GET_DEFAULT(articleTasks_, 0L) };
    inline MarketingGenerationDay& setArticleTasks(int64_t articleTasks) { DARABONBA_PTR_SET_VALUE(articleTasks_, articleTasks) };


    // date Field Functions 
    bool hasDate() const { return this->date_ != nullptr;};
    void deleteDate() { this->date_ = nullptr;};
    inline string getDate() const { DARABONBA_PTR_GET_DEFAULT(date_, "") };
    inline MarketingGenerationDay& setDate(string date) { DARABONBA_PTR_SET_VALUE(date_, date) };


    // imageTasks Field Functions 
    bool hasImageTasks() const { return this->imageTasks_ != nullptr;};
    void deleteImageTasks() { this->imageTasks_ = nullptr;};
    inline int64_t getImageTasks() const { DARABONBA_PTR_GET_DEFAULT(imageTasks_, 0L) };
    inline MarketingGenerationDay& setImageTasks(int64_t imageTasks) { DARABONBA_PTR_SET_VALUE(imageTasks_, imageTasks) };


    // videoTasks Field Functions 
    bool hasVideoTasks() const { return this->videoTasks_ != nullptr;};
    void deleteVideoTasks() { this->videoTasks_ = nullptr;};
    inline int64_t getVideoTasks() const { DARABONBA_PTR_GET_DEFAULT(videoTasks_, 0L) };
    inline MarketingGenerationDay& setVideoTasks(int64_t videoTasks) { DARABONBA_PTR_SET_VALUE(videoTasks_, videoTasks) };


  protected:
    // The number of article generation tasks on the day.
    shared_ptr<int64_t> articleTasks_ {};
    // The statistical date. Format: yyyy-MM-dd.
    shared_ptr<string> date_ {};
    // The number of image generation tasks on the day.
    shared_ptr<int64_t> imageTasks_ {};
    // The number of video generation tasks on the day.
    shared_ptr<int64_t> videoTasks_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
