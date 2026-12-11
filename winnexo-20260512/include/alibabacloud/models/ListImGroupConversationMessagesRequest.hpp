// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTIMGROUPCONVERSATIONMESSAGESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTIMGROUPCONVERSATIONMESSAGESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class ListImGroupConversationMessagesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListImGroupConversationMessagesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(appToken, appToken_);
      DARABONBA_PTR_TO_JSON(conversationId, conversationId_);
      DARABONBA_PTR_TO_JSON(cursor, cursor_);
      DARABONBA_PTR_TO_JSON(limit, limit_);
      DARABONBA_PTR_TO_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_TO_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, ListImGroupConversationMessagesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(appToken, appToken_);
      DARABONBA_PTR_FROM_JSON(conversationId, conversationId_);
      DARABONBA_PTR_FROM_JSON(cursor, cursor_);
      DARABONBA_PTR_FROM_JSON(limit, limit_);
      DARABONBA_PTR_FROM_JSON(opsUserCode, opsUserCode_);
      DARABONBA_PTR_FROM_JSON(opsUserId, opsUserId_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    ListImGroupConversationMessagesRequest() = default ;
    ListImGroupConversationMessagesRequest(const ListImGroupConversationMessagesRequest &) = default ;
    ListImGroupConversationMessagesRequest(ListImGroupConversationMessagesRequest &&) = default ;
    ListImGroupConversationMessagesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListImGroupConversationMessagesRequest() = default ;
    ListImGroupConversationMessagesRequest& operator=(const ListImGroupConversationMessagesRequest &) = default ;
    ListImGroupConversationMessagesRequest& operator=(ListImGroupConversationMessagesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->appToken_ == nullptr
        && this->conversationId_ == nullptr && this->cursor_ == nullptr && this->limit_ == nullptr && this->opsUserCode_ == nullptr && this->opsUserId_ == nullptr
        && this->tenantId_ == nullptr; };
    // appToken Field Functions 
    bool hasAppToken() const { return this->appToken_ != nullptr;};
    void deleteAppToken() { this->appToken_ = nullptr;};
    inline string getAppToken() const { DARABONBA_PTR_GET_DEFAULT(appToken_, "") };
    inline ListImGroupConversationMessagesRequest& setAppToken(string appToken) { DARABONBA_PTR_SET_VALUE(appToken_, appToken) };


    // conversationId Field Functions 
    bool hasConversationId() const { return this->conversationId_ != nullptr;};
    void deleteConversationId() { this->conversationId_ = nullptr;};
    inline string getConversationId() const { DARABONBA_PTR_GET_DEFAULT(conversationId_, "") };
    inline ListImGroupConversationMessagesRequest& setConversationId(string conversationId) { DARABONBA_PTR_SET_VALUE(conversationId_, conversationId) };


    // cursor Field Functions 
    bool hasCursor() const { return this->cursor_ != nullptr;};
    void deleteCursor() { this->cursor_ = nullptr;};
    inline string getCursor() const { DARABONBA_PTR_GET_DEFAULT(cursor_, "") };
    inline ListImGroupConversationMessagesRequest& setCursor(string cursor) { DARABONBA_PTR_SET_VALUE(cursor_, cursor) };


    // limit Field Functions 
    bool hasLimit() const { return this->limit_ != nullptr;};
    void deleteLimit() { this->limit_ = nullptr;};
    inline int64_t getLimit() const { DARABONBA_PTR_GET_DEFAULT(limit_, 0L) };
    inline ListImGroupConversationMessagesRequest& setLimit(int64_t limit) { DARABONBA_PTR_SET_VALUE(limit_, limit) };


    // opsUserCode Field Functions 
    bool hasOpsUserCode() const { return this->opsUserCode_ != nullptr;};
    void deleteOpsUserCode() { this->opsUserCode_ = nullptr;};
    inline string getOpsUserCode() const { DARABONBA_PTR_GET_DEFAULT(opsUserCode_, "") };
    inline ListImGroupConversationMessagesRequest& setOpsUserCode(string opsUserCode) { DARABONBA_PTR_SET_VALUE(opsUserCode_, opsUserCode) };


    // opsUserId Field Functions 
    bool hasOpsUserId() const { return this->opsUserId_ != nullptr;};
    void deleteOpsUserId() { this->opsUserId_ = nullptr;};
    inline string getOpsUserId() const { DARABONBA_PTR_GET_DEFAULT(opsUserId_, "") };
    inline ListImGroupConversationMessagesRequest& setOpsUserId(string opsUserId) { DARABONBA_PTR_SET_VALUE(opsUserId_, opsUserId) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline ListImGroupConversationMessagesRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // The application token used when the application calls on behalf of a user. Use the token issued to the current application and provide the corresponding proxy user identifier based on the application configuration. The example is desensitized.
    shared_ptr<string> appToken_ {};
    // The ID of the Winnexo conversation bound to the IM group. The value is 1 to 128 characters in length and cannot contain whitespace.
    // 
    // This parameter is required.
    shared_ptr<string> conversationId_ {};
    // The cursor returned in the nextCursor field from the previous page of the same conversation. Pass this value as is to read the older page. If only cursor is specified, a maximum of 50 timeline entries are returned per page.
    shared_ptr<string> cursor_ {};
    // The number of timeline entries per page. Valid values: 1 to 100. A question-and-answer pair counts as one entry. If only limit is specified, reading starts from the latest page.
    shared_ptr<int64_t> limit_ {};
    // The unique code of the proxied user within the tenant. Required when the application is configured to use source user identifiers. Mutually exclusive with opsUserId.
    shared_ptr<string> opsUserCode_ {};
    // The decimal ID of the proxied user. Required when the application is configured to use Winnexo user IDs. Mutually exclusive with opsUserCode.
    shared_ptr<string> opsUserId_ {};
    // The ID of the target business tenant. If omitted, it is resolved from the current caller identity.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
