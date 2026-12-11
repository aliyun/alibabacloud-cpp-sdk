// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETPODCONTEXTLOGSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETPODCONTEXTLOGSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class GetPodContextLogsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetPodContextLogsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BackLines, backLines_);
      DARABONBA_PTR_TO_JSON(ForwardLines, forwardLines_);
      DARABONBA_PTR_TO_JSON(Id, id_);
      DARABONBA_PTR_TO_JSON(IgnoreTruncate, ignoreTruncate_);
      DARABONBA_PTR_TO_JSON(Token, token_);
    };
    friend void from_json(const Darabonba::Json& j, GetPodContextLogsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BackLines, backLines_);
      DARABONBA_PTR_FROM_JSON(ForwardLines, forwardLines_);
      DARABONBA_PTR_FROM_JSON(Id, id_);
      DARABONBA_PTR_FROM_JSON(IgnoreTruncate, ignoreTruncate_);
      DARABONBA_PTR_FROM_JSON(Token, token_);
    };
    GetPodContextLogsRequest() = default ;
    GetPodContextLogsRequest(const GetPodContextLogsRequest &) = default ;
    GetPodContextLogsRequest(GetPodContextLogsRequest &&) = default ;
    GetPodContextLogsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetPodContextLogsRequest() = default ;
    GetPodContextLogsRequest& operator=(const GetPodContextLogsRequest &) = default ;
    GetPodContextLogsRequest& operator=(GetPodContextLogsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->backLines_ == nullptr
        && this->forwardLines_ == nullptr && this->id_ == nullptr && this->ignoreTruncate_ == nullptr && this->token_ == nullptr; };
    // backLines Field Functions 
    bool hasBackLines() const { return this->backLines_ != nullptr;};
    void deleteBackLines() { this->backLines_ = nullptr;};
    inline int32_t getBackLines() const { DARABONBA_PTR_GET_DEFAULT(backLines_, 0) };
    inline GetPodContextLogsRequest& setBackLines(int32_t backLines) { DARABONBA_PTR_SET_VALUE(backLines_, backLines) };


    // forwardLines Field Functions 
    bool hasForwardLines() const { return this->forwardLines_ != nullptr;};
    void deleteForwardLines() { this->forwardLines_ = nullptr;};
    inline int32_t getForwardLines() const { DARABONBA_PTR_GET_DEFAULT(forwardLines_, 0) };
    inline GetPodContextLogsRequest& setForwardLines(int32_t forwardLines) { DARABONBA_PTR_SET_VALUE(forwardLines_, forwardLines) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline GetPodContextLogsRequest& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // ignoreTruncate Field Functions 
    bool hasIgnoreTruncate() const { return this->ignoreTruncate_ != nullptr;};
    void deleteIgnoreTruncate() { this->ignoreTruncate_ = nullptr;};
    inline bool getIgnoreTruncate() const { DARABONBA_PTR_GET_DEFAULT(ignoreTruncate_, false) };
    inline GetPodContextLogsRequest& setIgnoreTruncate(bool ignoreTruncate) { DARABONBA_PTR_SET_VALUE(ignoreTruncate_, ignoreTruncate) };


    // token Field Functions 
    bool hasToken() const { return this->token_ != nullptr;};
    void deleteToken() { this->token_ = nullptr;};
    inline string getToken() const { DARABONBA_PTR_GET_DEFAULT(token_, "") };
    inline GetPodContextLogsRequest& setToken(string token) { DARABONBA_PTR_SET_VALUE(token_, token) };


  protected:
    // The number of log entries to retrieve before the specified log entry. Default value: 25. The value must be in the range of [0, 100).
    shared_ptr<int32_t> backLines_ {};
    // The number of log entries to retrieve after the specified log entry. Default value: 100. The value must be in the range of [0, 100).
    shared_ptr<int32_t> forwardLines_ {};
    // The ID of the log.
    shared_ptr<string> id_ {};
    // Specifies whether to ignore log truncation. If this parameter is set to false, single log entries that exceed a specific threshold are truncated in the response. If this parameter is set to true, no log entries are truncated, but the logs may be returned early.
    shared_ptr<bool> ignoreTruncate_ {};
    // The temporary token used for authentication.
    shared_ptr<string> token_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
