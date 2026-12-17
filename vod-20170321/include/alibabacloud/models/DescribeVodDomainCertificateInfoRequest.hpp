// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEVODDOMAINCERTIFICATEINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEVODDOMAINCERTIFICATEINFOREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Vod20170321
{
namespace Models
{
  class DescribeVodDomainCertificateInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeVodDomainCertificateInfoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DomainName, domainName_);
      DARABONBA_PTR_TO_JSON(HeraApiAutoVersion, heraApiAutoVersion_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeVodDomainCertificateInfoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DomainName, domainName_);
      DARABONBA_PTR_FROM_JSON(HeraApiAutoVersion, heraApiAutoVersion_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
    };
    DescribeVodDomainCertificateInfoRequest() = default ;
    DescribeVodDomainCertificateInfoRequest(const DescribeVodDomainCertificateInfoRequest &) = default ;
    DescribeVodDomainCertificateInfoRequest(DescribeVodDomainCertificateInfoRequest &&) = default ;
    DescribeVodDomainCertificateInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeVodDomainCertificateInfoRequest() = default ;
    DescribeVodDomainCertificateInfoRequest& operator=(const DescribeVodDomainCertificateInfoRequest &) = default ;
    DescribeVodDomainCertificateInfoRequest& operator=(DescribeVodDomainCertificateInfoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->domainName_ == nullptr
        && this->heraApiAutoVersion_ == nullptr && this->ownerId_ == nullptr; };
    // domainName Field Functions 
    bool hasDomainName() const { return this->domainName_ != nullptr;};
    void deleteDomainName() { this->domainName_ = nullptr;};
    inline string getDomainName() const { DARABONBA_PTR_GET_DEFAULT(domainName_, "") };
    inline DescribeVodDomainCertificateInfoRequest& setDomainName(string domainName) { DARABONBA_PTR_SET_VALUE(domainName_, domainName) };


    // heraApiAutoVersion Field Functions 
    bool hasHeraApiAutoVersion() const { return this->heraApiAutoVersion_ != nullptr;};
    void deleteHeraApiAutoVersion() { this->heraApiAutoVersion_ = nullptr;};
    inline string getHeraApiAutoVersion() const { DARABONBA_PTR_GET_DEFAULT(heraApiAutoVersion_, "") };
    inline DescribeVodDomainCertificateInfoRequest& setHeraApiAutoVersion(string heraApiAutoVersion) { DARABONBA_PTR_SET_VALUE(heraApiAutoVersion_, heraApiAutoVersion) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline DescribeVodDomainCertificateInfoRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


  protected:
    // The accelerated domain name for ApsaraVideo VOD.
    // 
    // This parameter is required.
    shared_ptr<string> domainName_ {};
    // The internal version control parameter.
    shared_ptr<string> heraApiAutoVersion_ {};
    shared_ptr<int64_t> ownerId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Vod20170321
#endif
