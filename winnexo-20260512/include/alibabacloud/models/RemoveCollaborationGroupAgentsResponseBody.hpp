// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REMOVECOLLABORATIONGROUPAGENTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_REMOVECOLLABORATIONGROUPAGENTSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class RemoveCollaborationGroupAgentsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RemoveCollaborationGroupAgentsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(affectedCount, affectedCount_);
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(collaborationGroupId, collaborationGroupId_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(version, version_);
    };
    friend void from_json(const Darabonba::Json& j, RemoveCollaborationGroupAgentsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(affectedCount, affectedCount_);
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(collaborationGroupId, collaborationGroupId_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(version, version_);
    };
    RemoveCollaborationGroupAgentsResponseBody() = default ;
    RemoveCollaborationGroupAgentsResponseBody(const RemoveCollaborationGroupAgentsResponseBody &) = default ;
    RemoveCollaborationGroupAgentsResponseBody(RemoveCollaborationGroupAgentsResponseBody &&) = default ;
    RemoveCollaborationGroupAgentsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RemoveCollaborationGroupAgentsResponseBody() = default ;
    RemoveCollaborationGroupAgentsResponseBody& operator=(const RemoveCollaborationGroupAgentsResponseBody &) = default ;
    RemoveCollaborationGroupAgentsResponseBody& operator=(RemoveCollaborationGroupAgentsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->affectedCount_ == nullptr
        && this->code_ == nullptr && this->collaborationGroupId_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->version_ == nullptr; };
    // affectedCount Field Functions 
    bool hasAffectedCount() const { return this->affectedCount_ != nullptr;};
    void deleteAffectedCount() { this->affectedCount_ = nullptr;};
    inline int64_t getAffectedCount() const { DARABONBA_PTR_GET_DEFAULT(affectedCount_, 0L) };
    inline RemoveCollaborationGroupAgentsResponseBody& setAffectedCount(int64_t affectedCount) { DARABONBA_PTR_SET_VALUE(affectedCount_, affectedCount) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline RemoveCollaborationGroupAgentsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // collaborationGroupId Field Functions 
    bool hasCollaborationGroupId() const { return this->collaborationGroupId_ != nullptr;};
    void deleteCollaborationGroupId() { this->collaborationGroupId_ = nullptr;};
    inline string getCollaborationGroupId() const { DARABONBA_PTR_GET_DEFAULT(collaborationGroupId_, "") };
    inline RemoveCollaborationGroupAgentsResponseBody& setCollaborationGroupId(string collaborationGroupId) { DARABONBA_PTR_SET_VALUE(collaborationGroupId_, collaborationGroupId) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline RemoveCollaborationGroupAgentsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline RemoveCollaborationGroupAgentsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // version Field Functions 
    bool hasVersion() const { return this->version_ != nullptr;};
    void deleteVersion() { this->version_ = nullptr;};
    inline int64_t getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, 0L) };
    inline RemoveCollaborationGroupAgentsResponseBody& setVersion(int64_t version) { DARABONBA_PTR_SET_VALUE(version_, version) };


  protected:
    // The actual number of digital employees added or removed.
    shared_ptr<int64_t> affectedCount_ {};
    // The business status code. A string value of 200 is returned upon success. Upon failure, an error code is returned to identify the cause.
    shared_ptr<string> code_ {};
    // The ID of the collaboration workspace, such as cg_123456.
    shared_ptr<string> collaborationGroupId_ {};
    // The description of the business execution result. Upon failure, this field contains a description to help the caller identify the cause.
    shared_ptr<string> message_ {};
    // The tracking ID of the request, which is used to troubleshoot call issues.
    shared_ptr<string> requestId_ {};
    // The optimistic lock version of the main table for the workspace.
    shared_ptr<int64_t> version_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
