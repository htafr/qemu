#ifndef TPM_BINDING_H
#define TPM_BINDING_H

#pragma pack(1)

typedef struct {
    uint16_t tag;
    uint32_t size;
    uint32_t connection_handle;
    uint16_t fips_service_indicator;
    uint32_t reserved;
} tpm_message_header_t;

#define TPM2_ST_SPDM_CLEAR_MESSAGE      0x8101
#define TPM2_ST_SPDM_SECURED_MESSAGE    0x8201

#pragma pack()

#endif /* TPM_BINDING_H */
