/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a78a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "macro_do_system_message_show_formatted_step_macro_do_gcItemMaxSpaceGet_b_101a78a0.h"

uint32_t macro_do_system_message_show_formatted_step_macro_do_gcItemMaxSpaceGet_b(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[136];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 96;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xeu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xfu));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x10u));
    edx = in_edx;
    esi = 0u;
L_101a78f4: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3));
    t1 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-68), xi_ld32(pnx_sp0 + (-32)));
    t2 = pnx_gcall(0x101a7810u, 0x0u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebx), 0u);
    t3 = (*out_edx);
    if ((uint8_t)t2 == 1u) goto L_101a791b;
    eax = t2;
    edx = t3;
    if (esi + 1u < 9u)
    {
        esi = esi + 1u;
        goto L_101a78f4;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101a791b: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    t5 = xi_ld32(pnx_sp0 + (-44));
    t6 = xi_ld32(pnx_sp0 + (-48));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t4));
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = t5;
    *out_edi = t6;
    *out_edx = t4;
    return (arg2 & 0xffffff00u) | 1u;
    return eax;
}
