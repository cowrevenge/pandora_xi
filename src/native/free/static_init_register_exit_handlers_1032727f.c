/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032727f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "static_init_register_exit_handlers_1032727f.h"
#include "static_init_register_dmsg_cleanup_103272a9.h"
#include "static_init_register_string_cleanup_103272b5.h"

void static_init_register_exit_handlers(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (static_init_register_dmsg_cleanup(ecx, eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    static_init_register_string_cleanup(ecx, eax, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
}
