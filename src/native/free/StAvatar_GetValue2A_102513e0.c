/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102513e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_GetValue2A_102513e0.h"
#include "Mdl_GetEntryTable_1026f510.h"

uint32_t StAvatar_GetValue2A(uint32_t arg0, uint32_t arg1, uint32_t sp0, uint32_t saved_ebp, uint32_t saved_ebx, uint32_t saved_edi, uint32_t saved_esi, uint32_t arg_0x8, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t esi = arg0;
    const uint32_t edi = arg1;

    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));

    if (esi == 0u)
    {
        return 0xFFFFFFFFu;
    }

    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (0)) & 0x10u) == 0u)
    {
        return 0xFFFFFFFFu;
    }
    const unsigned char *arg1_addr = pnx_sp0 + (8);
    {

        Mdl_GetEntryTable((uint32_t)(uintptr_t)(arg1_addr), 0u);

        *out_ebx = saved_ebx;
        *out_esi = saved_esi;
        *out_edi = saved_edi;
        *out_ebp = saved_ebp;
    }

    const uint32_t eax = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    const uint32_t edx = arg_0x8;

    uint32_t ecx = eax + eax * 2u;
    ecx = (uint32_t)(ecx << 6);

    const uint32_t value = xi_ld32(XI_PTR(unsigned char *, ecx + edx + 0xA8u));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(value));

    return 0u;
    return eax;
}
