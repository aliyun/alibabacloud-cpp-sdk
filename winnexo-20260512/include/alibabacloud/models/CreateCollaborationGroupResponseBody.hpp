// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATECOLLABORATIONGROUPRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATECOLLABORATIONGROUPRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class CreateCollaborationGroupResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateCollaborationGroupResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(collaborationGroupId, collaborationGroupId_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(scopeVersion, scopeVersion_);
      DARABONBA_PTR_TO_JSON(version, version_);
    };
    friend void from_json(const Darabonba::Json& j, CreateCollaborationGroupResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(collaborationGroupId, collaborationGroupId_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(scopeVersion, scopeVersion_);
      DARABONBA_PTR_FROM_JSON(version, version_);
    };
    CreateCollaborationGroupResponseBody() = default ;
    CreateCollaborationGroupResponseBody(const CreateCollaborationGroupResponseBody &) = default ;
    CreateCollaborationGroupResponseBody(CreateCollaborationGroupResponseBody &&) = default ;
    CreateCollaborationGroupResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateCollaborationGroupResponseBody() = default ;
    CreateCollaborationGroupResponseBody& operator=(const CreateCollaborationGroupResponseBody &) = default ;
    CreateCollaborationGroupResponseBody& operator=(CreateCollaborationGroupResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->collaborationGroupId_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->scopeVersion_ == nullptr && this->version_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline CreateCollaborationGroupResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // collaborationGroupId Field Functions 
    bool hasCollaborationGroupId() const { return this->collaborationGroupId_ != nullptr;};
    void deleteCollaborationGroupId() { this->collaborationGroupId_ = nullptr;};
    inline string getCollaborationGroupId() const { DARABONBA_PTR_GET_DEFAULT(collaborationGroupId_, "") };
    inline CreateCollaborationGroupResponseBody& setCollaborationGroupId(string collaborationGroupId) { DARABONBA_PTR_SET_VALUE(collaborationGroupId_, collaborationGroupId) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline CreateCollaborationGroupResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateCollaborationGroupResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // scopeVersion Field Functions 
    bool hasScopeVersion() const { return this->scopeVersion_ != nullptr;};
    void deleteScopeVersion() { this->scopeVersion_ = nullptr;};
    inline int64_t getScopeVersion() const { DARABONBA_PTR_GET_DEFAULT(scopeVersion_, 0L) };
    inline CreateCollaborationGroupResponseBody& setScopeVersion(int64_t scopeVersion) { DARABONBA_PTR_SET_VALUE(scopeVersion_, scopeVersion) };


    // version Field Functions 
    bool hasVersion() const { return this->version_ != nullptr;};
    void deleteVersion() { this->version_ = nullptr;};
    inline int64_t getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, 0L) };
    inline CreateCollaborationGroupResponseBody& setVersion(int64_t version) { DARABONBA_PTR_SET_VALUE(version_, version) };


  protected:
    // The business status code. Returns the string 200 upon success. For failures, use the error code to identify the cause.
    shared_ptr<string> code_ {};
    // The ID of the collaboration workspace, such as cg_123456.
    shared_ptr<string> collaborationGroupId_ {};
    // The description of the business execution result. For failures, it includes a description to help the caller identify the cause.
    shared_ptr<string> message_ {};
    // The tracking ID of the request, used to troubleshoot call issues.
    shared_ptr<string> requestId_ {};
    // The scope version. No business scope is configured during creation, so the version is 0.
    shared_ptr<int64_t> scopeVersion_ {};
    // The optimistic lock version of the workspace main table.
    shared_ptr<int64_t> version_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
