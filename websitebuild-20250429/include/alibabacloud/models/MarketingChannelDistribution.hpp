// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MARKETINGCHANNELDISTRIBUTION_HPP_
#define ALIBABACLOUD_MODELS_MARKETINGCHANNELDISTRIBUTION_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class MarketingChannelDistribution : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const MarketingChannelDistribution& obj) { 
      DARABONBA_PTR_TO_JSON(ArticleCount, articleCount_);
      DARABONBA_PTR_TO_JSON(Channel, channel_);
    };
    friend void from_json(const Darabonba::Json& j, MarketingChannelDistribution& obj) { 
      DARABONBA_PTR_FROM_JSON(ArticleCount, articleCount_);
      DARABONBA_PTR_FROM_JSON(Channel, channel_);
    };
    MarketingChannelDistribution() = default ;
    MarketingChannelDistribution(const MarketingChannelDistribution &) = default ;
    MarketingChannelDistribution(MarketingChannelDistribution &&) = default ;
    MarketingChannelDistribution(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~MarketingChannelDistribution() = default ;
    MarketingChannelDistribution& operator=(const MarketingChannelDistribution &) = default ;
    MarketingChannelDistribution& operator=(MarketingChannelDistribution &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->articleCount_ == nullptr
        && this->channel_ == nullptr; };
    // articleCount Field Functions 
    bool hasArticleCount() const { return this->articleCount_ != nullptr;};
    void deleteArticleCount() { this->articleCount_ = nullptr;};
    inline int64_t getArticleCount() const { DARABONBA_PTR_GET_DEFAULT(articleCount_, 0L) };
    inline MarketingChannelDistribution& setArticleCount(int64_t articleCount) { DARABONBA_PTR_SET_VALUE(articleCount_, articleCount) };


    // channel Field Functions 
    bool hasChannel() const { return this->channel_ != nullptr;};
    void deleteChannel() { this->channel_ = nullptr;};
    inline string getChannel() const { DARABONBA_PTR_GET_DEFAULT(channel_, "") };
    inline MarketingChannelDistribution& setChannel(string channel) { DARABONBA_PTR_SET_VALUE(channel_, channel) };


  protected:
    // The number of articles in the channel.
    shared_ptr<int64_t> articleCount_ {};
    // The content distribution channel.
    shared_ptr<string> channel_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
