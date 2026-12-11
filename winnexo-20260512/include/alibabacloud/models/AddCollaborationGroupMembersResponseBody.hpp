// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDCOLLABORATIONGROUPMEMBERSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_ADDCOLLABORATIONGROUPMEMBERSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class AddCollaborationGroupMembersResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddCollaborationGroupMembersResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(affectedCount, affectedCount_);
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(collaborationGroupId, collaborationGroupId_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, AddCollaborationGroupMembersResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(affectedCount, affectedCount_);
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(collaborationGroupId, collaborationGroupId_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    AddCollaborationGroupMembersResponseBody() = default ;
    AddCollaborationGroupMembersResponseBody(const AddCollaborationGroupMembersResponseBody &) = default ;
    AddCollaborationGroupMembersResponseBody(AddCollaborationGroupMembersResponseBody &&) = default ;
    AddCollaborationGroupMembersResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddCollaborationGroupMembersResponseBody() = default ;
    AddCollaborationGroupMembersResponseBody& operator=(const AddCollaborationGroupMembersResponseBody &) = default ;
    AddCollaborationGroupMembersResponseBody& operator=(AddCollaborationGroupMembersResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->affectedCount_ == nullptr
        && this->code_ == nullptr && this->collaborationGroupId_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // affectedCount Field Functions 
    bool hasAffectedCount() const { return this->affectedCount_ != nullptr;};
    void deleteAffectedCount() { this->affectedCount_ = nullptr;};
    inline int64_t getAffectedCount() const { DARABONBA_PTR_GET_DEFAULT(affectedCount_, 0L) };
    inline AddCollaborationGroupMembersResponseBody& setAffectedCount(int64_t affectedCount) { DARABONBA_PTR_SET_VALUE(affectedCount_, affectedCount) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline AddCollaborationGroupMembersResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // collaborationGroupId Field Functions 
    bool hasCollaborationGroupId() const { return this->collaborationGroupId_ != nullptr;};
    void deleteCollaborationGroupId() { this->collaborationGroupId_ = nullptr;};
    inline string getCollaborationGroupId() const { DARABONBA_PTR_GET_DEFAULT(collaborationGroupId_, "") };
    inline AddCollaborationGroupMembersResponseBody& setCollaborationGroupId(string collaborationGroupId) { DARABONBA_PTR_SET_VALUE(collaborationGroupId_, collaborationGroupId) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline AddCollaborationGroupMembersResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline AddCollaborationGroupMembersResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The number of real members that are actually added or removed.
    shared_ptr<int64_t> affectedCount_ {};
    // The business status code. The string 200 is returned upon success. If the call fails, use the error code to identify the cause.
    shared_ptr<string> code_ {};
    // The ID of the collaboration workspace, such as cg_123456.
    shared_ptr<string> collaborationGroupId_ {};
    // The description of the business execution result. If the call fails, this parameter contains a description to help the caller locate the cause.
    shared_ptr<string> message_ {};
    // The tracking ID of the request, which is used to troubleshoot call issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
