#ifndef AGM_IPC_SERVICE_GSL_INTF_H
#define AGM_IPC_SERVICE_GSL_INTF_H
#include <stdint.h>
struct gsl_extern_alloc_buff_info {
    uint64_t alloc_handle;
    uint32_t alloc_size;
    uint32_t offset;
};
struct gsl_buff {
    uint64_t timestamp;
    uint32_t flags;
    uint32_t size;
    uint8_t *addr;
    uint32_t metadata_size;
    uint8_t *metadata;
    struct gsl_extern_alloc_buff_info alloc_info;
};
struct gsl_event_read_write_done_payload {
    uint32_t tag;
    uint32_t status;
    uint32_t md_status;
    struct gsl_buff buff;
};
#endif
