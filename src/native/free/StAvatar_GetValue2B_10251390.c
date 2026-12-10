/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10251390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_GetValue2B_10251390.h"
#include "Mdl_GetEntryTable_1026f510.h"

uint32_t StAvatar_GetValue2B(uint32_t sp0, uint32_t obj, uint32_t *out, uint32_t edi, uint32_t esi, uint32_t saved_edi, uint32_t saved_esi, uint32_t arg_0x8, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
*(uint32_t *)((char *)(out) + 0u) = (uint32_t)(0u);
;

    if (obj == 0u)
    {
        *out_esi = saved_esi;
        *out_edi = saved_edi;
        return 0xFFFFFFFFu;
    }

    if ((xi_ld8(XI_PTR(unsigned char *, obj) + (0)) & 0x10u) == 0u)
    {
        *out_esi = saved_esi;
        *out_edi = saved_edi;
        return 0xFFFFFFFFu;
    }

    /*
       Original stack before the call:
         [(uint32_t)(uintptr_t)(pnx_sp0 + (8))] is the second stack argument, whose address is passed as param_1.
         The original had already pushed esi and edi, so emulate that caller frame
         below (uint32_t)(uintptr_t)(pnx_sp0 + (0)) before invoking the callee.
    */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(saved_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(saved_edi));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));

    Mdl_GetEntryTable((uint32_t)(uintptr_t)(pnx_sp0 + (8)), 0u);

    const uint32_t eax = xi_ld32(XI_PTR(unsigned char *, obj) + (12));
    const uint32_t edx = arg_0x8;

    uint32_t ecx = (uint32_t)(eax + eax * 2u);
    ecx = (uint32_t)(ecx << 6u);

    const uint32_t value = xi_ld32(XI_PTR(unsigned char *, ecx + edx + 0xACu));
    *(uint32_t *)((char *)(out) + 0u) = (uint32_t)(value);
;

    *out_esi = saved_esi;
    *out_edi = saved_edi;
    return 0u;
    return eax;
}
