// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SAVEBATCHTASKFORRESERVEDROPLISTDOMAINREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SAVEBATCHTASKFORRESERVEDROPLISTDOMAINREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Domain20180129
{
namespace Models
{
  class SaveBatchTaskForReserveDropListDomainRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SaveBatchTaskForReserveDropListDomainRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ContactTemplateId, contactTemplateId_);
      DARABONBA_PTR_TO_JSON(Domains, domains_);
    };
    friend void from_json(const Darabonba::Json& j, SaveBatchTaskForReserveDropListDomainRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ContactTemplateId, contactTemplateId_);
      DARABONBA_PTR_FROM_JSON(Domains, domains_);
    };
    SaveBatchTaskForReserveDropListDomainRequest() = default ;
    SaveBatchTaskForReserveDropListDomainRequest(const SaveBatchTaskForReserveDropListDomainRequest &) = default ;
    SaveBatchTaskForReserveDropListDomainRequest(SaveBatchTaskForReserveDropListDomainRequest &&) = default ;
    SaveBatchTaskForReserveDropListDomainRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SaveBatchTaskForReserveDropListDomainRequest() = default ;
    SaveBatchTaskForReserveDropListDomainRequest& operator=(const SaveBatchTaskForReserveDropListDomainRequest &) = default ;
    SaveBatchTaskForReserveDropListDomainRequest& operator=(SaveBatchTaskForReserveDropListDomainRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Domains : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Domains& obj) { 
        DARABONBA_PTR_TO_JSON(Dns1, dns1_);
        DARABONBA_PTR_TO_JSON(Dns2, dns2_);
        DARABONBA_PTR_TO_JSON(DomainName, domainName_);
      };
      friend void from_json(const Darabonba::Json& j, Domains& obj) { 
        DARABONBA_PTR_FROM_JSON(Dns1, dns1_);
        DARABONBA_PTR_FROM_JSON(Dns2, dns2_);
        DARABONBA_PTR_FROM_JSON(DomainName, domainName_);
      };
      Domains() = default ;
      Domains(const Domains &) = default ;
      Domains(Domains &&) = default ;
      Domains(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Domains() = default ;
      Domains& operator=(const Domains &) = default ;
      Domains& operator=(Domains &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->dns1_ == nullptr
        && this->dns2_ == nullptr && this->domainName_ == nullptr; };
      // dns1 Field Functions 
      bool hasDns1() const { return this->dns1_ != nullptr;};
      void deleteDns1() { this->dns1_ = nullptr;};
      inline string getDns1() const { DARABONBA_PTR_GET_DEFAULT(dns1_, "") };
      inline Domains& setDns1(string dns1) { DARABONBA_PTR_SET_VALUE(dns1_, dns1) };


      // dns2 Field Functions 
      bool hasDns2() const { return this->dns2_ != nullptr;};
      void deleteDns2() { this->dns2_ = nullptr;};
      inline string getDns2() const { DARABONBA_PTR_GET_DEFAULT(dns2_, "") };
      inline Domains& setDns2(string dns2) { DARABONBA_PTR_SET_VALUE(dns2_, dns2) };


      // domainName Field Functions 
      bool hasDomainName() const { return this->domainName_ != nullptr;};
      void deleteDomainName() { this->domainName_ = nullptr;};
      inline string getDomainName() const { DARABONBA_PTR_GET_DEFAULT(domainName_, "") };
      inline Domains& setDomainName(string domainName) { DARABONBA_PTR_SET_VALUE(domainName_, domainName) };


    protected:
      // The custom DNS1.
      // 
      // > - This parameter is available and required only when **OrderActivateParam.N.AliyunDns** is set to **false**.
      // > - Make sure that the custom DNS servers are correct. Otherwise, the registration may fail.
      shared_ptr<string> dns1_ {};
      // The custom DNS2.
      // 
      // > - This parameter is available and required only when **AliyunDns** is set to **false**.
      // > - Make sure that the custom DNS servers are correct. Otherwise, the registration may fail.
      shared_ptr<string> dns2_ {};
      // The Wanwang domain name.
      // 
      // This parameter is required.
      shared_ptr<string> domainName_ {};
    };

    virtual bool empty() const override { return this->contactTemplateId_ == nullptr
        && this->domains_ == nullptr; };
    // contactTemplateId Field Functions 
    bool hasContactTemplateId() const { return this->contactTemplateId_ != nullptr;};
    void deleteContactTemplateId() { this->contactTemplateId_ = nullptr;};
    inline string getContactTemplateId() const { DARABONBA_PTR_GET_DEFAULT(contactTemplateId_, "") };
    inline SaveBatchTaskForReserveDropListDomainRequest& setContactTemplateId(string contactTemplateId) { DARABONBA_PTR_SET_VALUE(contactTemplateId_, contactTemplateId) };


    // domains Field Functions 
    bool hasDomains() const { return this->domains_ != nullptr;};
    void deleteDomains() { this->domains_ = nullptr;};
    inline const vector<SaveBatchTaskForReserveDropListDomainRequest::Domains> & getDomains() const { DARABONBA_PTR_GET_CONST(domains_, vector<SaveBatchTaskForReserveDropListDomainRequest::Domains>) };
    inline vector<SaveBatchTaskForReserveDropListDomainRequest::Domains> getDomains() { DARABONBA_PTR_GET(domains_, vector<SaveBatchTaskForReserveDropListDomainRequest::Domains>) };
    inline SaveBatchTaskForReserveDropListDomainRequest& setDomains(const vector<SaveBatchTaskForReserveDropListDomainRequest::Domains> & domains) { DARABONBA_PTR_SET_VALUE(domains_, domains) };
    inline SaveBatchTaskForReserveDropListDomainRequest& setDomains(vector<SaveBatchTaskForReserveDropListDomainRequest::Domains> && domains) { DARABONBA_PTR_SET_RVALUE(domains_, domains) };


  protected:
    // The ID of the contact template.
    // 
    // This parameter is required.
    shared_ptr<string> contactTemplateId_ {};
    // The list of domain names.
    // 
    // This parameter is required.
    shared_ptr<vector<SaveBatchTaskForReserveDropListDomainRequest::Domains>> domains_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Domain20180129
#endif
