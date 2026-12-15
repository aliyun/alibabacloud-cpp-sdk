// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PROCESSPROTECTEDORIGINALREQUEST_HPP_
#define ALIBABACLOUD_MODELS_PROCESSPROTECTEDORIGINALREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class ProcessProtectedOriginalRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ProcessProtectedOriginalRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, ProcessProtectedOriginalRequest& obj) { 
      (void)j; (void)obj; 
    };
    ProcessProtectedOriginalRequest() = default ;
    ProcessProtectedOriginalRequest(const ProcessProtectedOriginalRequest &) = default ;
    ProcessProtectedOriginalRequest(ProcessProtectedOriginalRequest &&) = default ;
    ProcessProtectedOriginalRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ProcessProtectedOriginalRequest() = default ;
    ProcessProtectedOriginalRequest& operator=(const ProcessProtectedOriginalRequest &) = default ;
    ProcessProtectedOriginalRequest& operator=(ProcessProtectedOriginalRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
