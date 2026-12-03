// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_FETCHGITREQUEST_HPP_
#define ALIBABACLOUD_MODELS_FETCHGITREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ververica20220718
{
namespace Models
{
  class FetchGitRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const FetchGitRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, FetchGitRequest& obj) { 
      (void)j; (void)obj; 
    };
    FetchGitRequest() = default ;
    FetchGitRequest(const FetchGitRequest &) = default ;
    FetchGitRequest(FetchGitRequest &&) = default ;
    FetchGitRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~FetchGitRequest() = default ;
    FetchGitRequest& operator=(const FetchGitRequest &) = default ;
    FetchGitRequest& operator=(FetchGitRequest &&) = default ;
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
