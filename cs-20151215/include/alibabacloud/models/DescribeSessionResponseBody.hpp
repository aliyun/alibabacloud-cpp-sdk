// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESESSIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESESSIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CS20151215
{
namespace Models
{
  class DescribeSessionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSessionResponseBody& obj) { 
      DARABONBA_ANY_TO_JSON(abstract, abstract_);
      DARABONBA_ANY_TO_JSON(context, context_);
      DARABONBA_PTR_TO_JSON(create_time, createTime_);
      DARABONBA_PTR_TO_JSON(mode, mode_);
      DARABONBA_PTR_TO_JSON(session_id, sessionId_);
      DARABONBA_PTR_TO_JSON(source, source_);
      DARABONBA_PTR_TO_JSON(title, title_);
      DARABONBA_PTR_TO_JSON(update_time, updateTime_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSessionResponseBody& obj) { 
      DARABONBA_ANY_FROM_JSON(abstract, abstract_);
      DARABONBA_ANY_FROM_JSON(context, context_);
      DARABONBA_PTR_FROM_JSON(create_time, createTime_);
      DARABONBA_PTR_FROM_JSON(mode, mode_);
      DARABONBA_PTR_FROM_JSON(session_id, sessionId_);
      DARABONBA_PTR_FROM_JSON(source, source_);
      DARABONBA_PTR_FROM_JSON(title, title_);
      DARABONBA_PTR_FROM_JSON(update_time, updateTime_);
    };
    DescribeSessionResponseBody() = default ;
    DescribeSessionResponseBody(const DescribeSessionResponseBody &) = default ;
    DescribeSessionResponseBody(DescribeSessionResponseBody &&) = default ;
    DescribeSessionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSessionResponseBody() = default ;
    DescribeSessionResponseBody& operator=(const DescribeSessionResponseBody &) = default ;
    DescribeSessionResponseBody& operator=(DescribeSessionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->abstract_ == nullptr
        && this->context_ == nullptr && this->createTime_ == nullptr && this->mode_ == nullptr && this->sessionId_ == nullptr && this->source_ == nullptr
        && this->title_ == nullptr && this->updateTime_ == nullptr; };
    // abstract Field Functions 
    bool hasAbstract() const { return this->abstract_ != nullptr;};
    void deleteAbstract() { this->abstract_ = nullptr;};
    inline     const Darabonba::Json & getAbstract() const { DARABONBA_GET(abstract_) };
    Darabonba::Json & getAbstract() { DARABONBA_GET(abstract_) };
    inline DescribeSessionResponseBody& setAbstract(const Darabonba::Json & abstract) { DARABONBA_SET_VALUE(abstract_, abstract) };
    inline DescribeSessionResponseBody& setAbstract(Darabonba::Json && abstract) { DARABONBA_SET_RVALUE(abstract_, abstract) };


    // context Field Functions 
    bool hasContext() const { return this->context_ != nullptr;};
    void deleteContext() { this->context_ = nullptr;};
    inline     const Darabonba::Json & getContext() const { DARABONBA_GET(context_) };
    Darabonba::Json & getContext() { DARABONBA_GET(context_) };
    inline DescribeSessionResponseBody& setContext(const Darabonba::Json & context) { DARABONBA_SET_VALUE(context_, context) };
    inline DescribeSessionResponseBody& setContext(Darabonba::Json && context) { DARABONBA_SET_RVALUE(context_, context) };


    // createTime Field Functions 
    bool hasCreateTime() const { return this->createTime_ != nullptr;};
    void deleteCreateTime() { this->createTime_ = nullptr;};
    inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
    inline DescribeSessionResponseBody& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


    // mode Field Functions 
    bool hasMode() const { return this->mode_ != nullptr;};
    void deleteMode() { this->mode_ = nullptr;};
    inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
    inline DescribeSessionResponseBody& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


    // sessionId Field Functions 
    bool hasSessionId() const { return this->sessionId_ != nullptr;};
    void deleteSessionId() { this->sessionId_ = nullptr;};
    inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
    inline DescribeSessionResponseBody& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline DescribeSessionResponseBody& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    // title Field Functions 
    bool hasTitle() const { return this->title_ != nullptr;};
    void deleteTitle() { this->title_ = nullptr;};
    inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
    inline DescribeSessionResponseBody& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


    // updateTime Field Functions 
    bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
    void deleteUpdateTime() { this->updateTime_ = nullptr;};
    inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
    inline DescribeSessionResponseBody& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


  protected:
    // The session summary. The content varies depending on the session source and may be empty if no summary is generated.
    Darabonba::Json abstract_ {};
    // The context provided when the session is created, such as the cluster ID. The specific fields depend on the session scenario and may be empty if not provided.
    Darabonba::Json context_ {};
    // The time when the session was created, in RFC 3339 format and UTC time zone.
    shared_ptr<string> createTime_ {};
    // The session mode. agent indicates agent mode, and chat indicates conversation mode.
    shared_ptr<string> mode_ {};
    // The session ID, which is the same as the SessionID in the request.
    shared_ptr<string> sessionId_ {};
    // The session source, which may be empty. To confirm the source, call ListSessions and check the source field of the corresponding session.
    shared_ptr<string> source_ {};
    // The session title.
    shared_ptr<string> title_ {};
    // The time when the session was last updated, in RFC 3339 format and UTC time zone.
    shared_ptr<string> updateTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CS20151215
#endif
