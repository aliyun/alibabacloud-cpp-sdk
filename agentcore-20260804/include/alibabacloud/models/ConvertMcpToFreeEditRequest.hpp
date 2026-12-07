// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CONVERTMCPTOFREEEDITREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CONVERTMCPTOFREEEDITREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class ConvertMcpToFreeEditRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ConvertMcpToFreeEditRequest& obj) { 
      DARABONBA_PTR_TO_JSON(clientToken, clientToken_);
    };
    friend void from_json(const Darabonba::Json& j, ConvertMcpToFreeEditRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(clientToken, clientToken_);
    };
    ConvertMcpToFreeEditRequest() = default ;
    ConvertMcpToFreeEditRequest(const ConvertMcpToFreeEditRequest &) = default ;
    ConvertMcpToFreeEditRequest(ConvertMcpToFreeEditRequest &&) = default ;
    ConvertMcpToFreeEditRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ConvertMcpToFreeEditRequest() = default ;
    ConvertMcpToFreeEditRequest& operator=(const ConvertMcpToFreeEditRequest &) = default ;
    ConvertMcpToFreeEditRequest& operator=(ConvertMcpToFreeEditRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline ConvertMcpToFreeEditRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


  protected:
    // The reserved query request identifier. The current console backend does not read this parameter and does not provide idempotency guarantees for deduplication or restoration of the original processing result based on this identifier.
    shared_ptr<string> clientToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
