// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETRESOLVEGITCONFLICTRESULTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETRESOLVEGITCONFLICTRESULTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ververica20220718
{
namespace Models
{
  class GetResolveGitConflictResultRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetResolveGitConflictResultRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, GetResolveGitConflictResultRequest& obj) { 
      (void)j; (void)obj; 
    };
    GetResolveGitConflictResultRequest() = default ;
    GetResolveGitConflictResultRequest(const GetResolveGitConflictResultRequest &) = default ;
    GetResolveGitConflictResultRequest(GetResolveGitConflictResultRequest &&) = default ;
    GetResolveGitConflictResultRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetResolveGitConflictResultRequest() = default ;
    GetResolveGitConflictResultRequest& operator=(const GetResolveGitConflictResultRequest &) = default ;
    GetResolveGitConflictResultRequest& operator=(GetResolveGitConflictResultRequest &&) = default ;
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
