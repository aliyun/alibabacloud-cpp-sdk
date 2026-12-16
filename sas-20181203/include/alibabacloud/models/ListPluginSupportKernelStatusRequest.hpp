// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTPLUGINSUPPORTKERNELSTATUSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTPLUGINSUPPORTKERNELSTATUSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ListPluginSupportKernelStatusRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListPluginSupportKernelStatusRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Kernel, kernel_);
      DARABONBA_PTR_TO_JSON(Os, os_);
    };
    friend void from_json(const Darabonba::Json& j, ListPluginSupportKernelStatusRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Kernel, kernel_);
      DARABONBA_PTR_FROM_JSON(Os, os_);
    };
    ListPluginSupportKernelStatusRequest() = default ;
    ListPluginSupportKernelStatusRequest(const ListPluginSupportKernelStatusRequest &) = default ;
    ListPluginSupportKernelStatusRequest(ListPluginSupportKernelStatusRequest &&) = default ;
    ListPluginSupportKernelStatusRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListPluginSupportKernelStatusRequest() = default ;
    ListPluginSupportKernelStatusRequest& operator=(const ListPluginSupportKernelStatusRequest &) = default ;
    ListPluginSupportKernelStatusRequest& operator=(ListPluginSupportKernelStatusRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->kernel_ == nullptr
        && this->os_ == nullptr; };
    // kernel Field Functions 
    bool hasKernel() const { return this->kernel_ != nullptr;};
    void deleteKernel() { this->kernel_ = nullptr;};
    inline string getKernel() const { DARABONBA_PTR_GET_DEFAULT(kernel_, "") };
    inline ListPluginSupportKernelStatusRequest& setKernel(string kernel) { DARABONBA_PTR_SET_VALUE(kernel_, kernel) };


    // os Field Functions 
    bool hasOs() const { return this->os_ != nullptr;};
    void deleteOs() { this->os_ = nullptr;};
    inline string getOs() const { DARABONBA_PTR_GET_DEFAULT(os_, "") };
    inline ListPluginSupportKernelStatusRequest& setOs(string os) { DARABONBA_PTR_SET_VALUE(os_, os) };


  protected:
    // The kernel version of the operating system.
    shared_ptr<string> kernel_ {};
    // The operating system.
    shared_ptr<string> os_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
