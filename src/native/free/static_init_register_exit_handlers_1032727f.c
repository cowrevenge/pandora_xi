/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032727f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "static_init_register_exit_handlers_1032727f.h"
#include "static_init_register_dmsg_cleanup_103272a9.h"
#include "static_init_register_string_cleanup_103272b5.h"

void static_init_register_exit_handlers(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (!((XI_GLOBAL(uint8_t, 0x109b2a6cu)) & 1u))
    {
        XI_GLOBAL(uint8_t, 0x109b2a6cu) = (uint8_t)((XI_GLOBAL(uint8_t, 0x109b2a6cu)) | 1u);
;
    }
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (static_init_register_dmsg_cleanup(ecx, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((XI_GLOBAL(uint8_t, 0x109f9668u)) & 1u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        XI_GLOBAL(uint8_t, 0x109f9668u) = (uint8_t)((XI_GLOBAL(uint8_t, 0x109f9668u)) | 1u);
;
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    static_init_register_string_cleanup(ecx, eax, (uint32_t *)(uintptr_t)(out_edx)); return;
}
