// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_STOPPOSTTRANSFERLOGTOSLSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_STOPPOSTTRANSFERLOGTOSLSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
namespace Models
{
  class StopPostTransferLogToSlsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const StopPostTransferLogToSlsRequest& obj) { 
      (void)j; (void)obj; 
    };
    friend void from_json(const Darabonba::Json& j, StopPostTransferLogToSlsRequest& obj) { 
      (void)j; (void)obj; 
    };
    StopPostTransferLogToSlsRequest() = default ;
    StopPostTransferLogToSlsRequest(const StopPostTransferLogToSlsRequest &) = default ;
    StopPostTransferLogToSlsRequest(StopPostTransferLogToSlsRequest &&) = default ;
    StopPostTransferLogToSlsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~StopPostTransferLogToSlsRequest() = default ;
    StopPostTransferLogToSlsRequest& operator=(const StopPostTransferLogToSlsRequest &) = default ;
    StopPostTransferLogToSlsRequest& operator=(StopPostTransferLogToSlsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return true; };
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif
