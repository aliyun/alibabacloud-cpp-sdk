// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ARCHIVEAGENTSESSIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ARCHIVEAGENTSESSIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace BDRC20230808
{
namespace Models
{
  class ArchiveAgentSessionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ArchiveAgentSessionRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, ArchiveAgentSessionRequest& obj) { 
      (void)j; (void)obj; 
    };
    ArchiveAgentSessionRequest() = default ;
    ArchiveAgentSessionRequest(const ArchiveAgentSessionRequest &) = default ;
    ArchiveAgentSessionRequest(ArchiveAgentSessionRequest &&) = default ;
    ArchiveAgentSessionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ArchiveAgentSessionRequest() = default ;
    ArchiveAgentSessionRequest& operator=(const ArchiveAgentSessionRequest &) = default ;
    ArchiveAgentSessionRequest& operator=(ArchiveAgentSessionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace BDRC20230808
#endif
