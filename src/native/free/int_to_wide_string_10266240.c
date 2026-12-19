/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10266240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "int_to_wide_string_10266240.h"

void int_to_wide_string(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
;
    switch (pnx_entry)
    {
    case 0x10266258u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10266258;
    case 0x10266273u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10266273;
    default: break;
    }
E_10266240:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-32)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329338u))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-32))), 0x10352ff0u, (uint32_t)(uintptr_t)(arg1));   /* user32.dll!wsprintfA */
    t1 = (*out_ecx);
    ecx = t1;
E_10266258:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329144u)), 0x10u, 0u, 0u, 0u, 6u, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), 0xffffffffu, (uint32_t)(uintptr_t)(arg2), 0x20u);   /* kernel32.dll!MultiByteToWideChar */
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_10266273:
    *out_edx = edx;
    return;
}
