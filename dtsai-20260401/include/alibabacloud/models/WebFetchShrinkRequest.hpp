// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_WEBFETCHSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_WEBFETCHSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DtsAI20260401
{
namespace Models
{
  class WebFetchShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const WebFetchShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AgentName, agentName_);
      DARABONBA_PTR_TO_JSON(IncludeScreenshot, includeScreenshot_);
      DARABONBA_PTR_TO_JSON(OutputFormat, outputFormat_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(Reserved, reservedShrink_);
      DARABONBA_PTR_TO_JSON(Url, url_);
    };
    friend void from_json(const Darabonba::Json& j, WebFetchShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentName, agentName_);
      DARABONBA_PTR_FROM_JSON(IncludeScreenshot, includeScreenshot_);
      DARABONBA_PTR_FROM_JSON(OutputFormat, outputFormat_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(Reserved, reservedShrink_);
      DARABONBA_PTR_FROM_JSON(Url, url_);
    };
    WebFetchShrinkRequest() = default ;
    WebFetchShrinkRequest(const WebFetchShrinkRequest &) = default ;
    WebFetchShrinkRequest(WebFetchShrinkRequest &&) = default ;
    WebFetchShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~WebFetchShrinkRequest() = default ;
    WebFetchShrinkRequest& operator=(const WebFetchShrinkRequest &) = default ;
    WebFetchShrinkRequest& operator=(WebFetchShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentName_ == nullptr
        && this->includeScreenshot_ == nullptr && this->outputFormat_ == nullptr && this->regionId_ == nullptr && this->reservedShrink_ == nullptr && this->url_ == nullptr; };
    // agentName Field Functions 
    bool hasAgentName() const { return this->agentName_ != nullptr;};
    void deleteAgentName() { this->agentName_ = nullptr;};
    inline string getAgentName() const { DARABONBA_PTR_GET_DEFAULT(agentName_, "") };
    inline WebFetchShrinkRequest& setAgentName(string agentName) { DARABONBA_PTR_SET_VALUE(agentName_, agentName) };


    // includeScreenshot Field Functions 
    bool hasIncludeScreenshot() const { return this->includeScreenshot_ != nullptr;};
    void deleteIncludeScreenshot() { this->includeScreenshot_ = nullptr;};
    inline bool getIncludeScreenshot() const { DARABONBA_PTR_GET_DEFAULT(includeScreenshot_, false) };
    inline WebFetchShrinkRequest& setIncludeScreenshot(bool includeScreenshot) { DARABONBA_PTR_SET_VALUE(includeScreenshot_, includeScreenshot) };


    // outputFormat Field Functions 
    bool hasOutputFormat() const { return this->outputFormat_ != nullptr;};
    void deleteOutputFormat() { this->outputFormat_ = nullptr;};
    inline string getOutputFormat() const { DARABONBA_PTR_GET_DEFAULT(outputFormat_, "") };
    inline WebFetchShrinkRequest& setOutputFormat(string outputFormat) { DARABONBA_PTR_SET_VALUE(outputFormat_, outputFormat) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline WebFetchShrinkRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // reservedShrink Field Functions 
    bool hasReservedShrink() const { return this->reservedShrink_ != nullptr;};
    void deleteReservedShrink() { this->reservedShrink_ = nullptr;};
    inline string getReservedShrink() const { DARABONBA_PTR_GET_DEFAULT(reservedShrink_, "") };
    inline WebFetchShrinkRequest& setReservedShrink(string reservedShrink) { DARABONBA_PTR_SET_VALUE(reservedShrink_, reservedShrink) };


    // url Field Functions 
    bool hasUrl() const { return this->url_ != nullptr;};
    void deleteUrl() { this->url_ = nullptr;};
    inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
    inline WebFetchShrinkRequest& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


  protected:
    // The name of the agent.
    shared_ptr<string> agentName_ {};
    // Specifies whether to return a screenshot of the web page. Default value: false. If you set this parameter to true to obtain a web page screenshot, you can read the screenshot by using ScreenshotBase64.
    shared_ptr<bool> includeScreenshot_ {};
    // The output format. Valid values:
    // 
    // - **markdown**: Markdown format
    // 
    // - **html**: HTML format
    // 
    // - **text**: plain text format
    shared_ptr<string> outputFormat_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // Reserved. You do not need to specify this parameter.
    shared_ptr<string> reservedShrink_ {};
    // The URL of the target web page to fetch.
    // 
    // This parameter is required.
    shared_ptr<string> url_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DtsAI20260401
#endif
