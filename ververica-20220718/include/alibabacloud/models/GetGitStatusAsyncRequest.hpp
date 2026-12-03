// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETGITSTATUSASYNCREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETGITSTATUSASYNCREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ververica20220718
{
namespace Models
{
  class GetGitStatusAsyncRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetGitStatusAsyncRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, GetGitStatusAsyncRequest& obj) { 
      (void)j; (void)obj; 
    };
    GetGitStatusAsyncRequest() = default ;
    GetGitStatusAsyncRequest(const GetGitStatusAsyncRequest &) = default ;
    GetGitStatusAsyncRequest(GetGitStatusAsyncRequest &&) = default ;
    GetGitStatusAsyncRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetGitStatusAsyncRequest() = default ;
    GetGitStatusAsyncRequest& operator=(const GetGitStatusAsyncRequest &) = default ;
    GetGitStatusAsyncRequest& operator=(GetGitStatusAsyncRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ververica20220718
#endif
