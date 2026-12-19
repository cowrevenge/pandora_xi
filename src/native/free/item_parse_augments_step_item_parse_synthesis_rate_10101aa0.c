/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10101aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_parse_augments_step_item_parse_synthesis_rate_10101aa0.h"
#include "item_parse_augments_inner_step_d_shared_step_100ff980.h"
#include "item_parse_synthesis_rate_10101a00.h"

uint32_t item_parse_augments_step_item_parse_synthesis_rate(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[160];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 120;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(5u));
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (4)) != 0u) goto L_10101ac6;
    return 0u;
L_10101ac6: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (8)) & 0xfu) != 0u) goto L_10101ad3;
    return 0u;
L_10101ad3: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-92), xi_ld32(pnx_sp0 + (-16)));
    t1 = (item_parse_synthesis_rate(XI_CAST(uint32_t *, arg2), &pnx_callee_eax), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((int32_t)t1 <= 0)
    {
        eax = t1;
        ecx = t2;
    }
    else
    {
        eax = t1;
        edx = t3;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(-eax));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x7ceu));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
        t4 = pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), 0x7ceu, (uint32_t)(uintptr_t)(-eax), 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
        t5 = (*out_ecx);
        eax = t4;
        ecx = t5;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (5)) != 0u)
    {
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        t6 = (item_parse_augments_inner_step_d_shared_step(arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), 0u);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x79du));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
        pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0x79du, 1u, 1u, (uint32_t)(uintptr_t)(arg1));
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-52)));
        (item_parse_augments_inner_step_d_shared_step(arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), (uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0u);
        xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
        t8 = xi_ld8(XI_PTR(unsigned char *, arg2) + (5)) + 0x79du;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t8));
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
        pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), (uint32_t)(uintptr_t)(t8), 1u, 1u, (uint32_t)(uintptr_t)(arg1));
    }
    t9 = xi_ld16(XI_PTR(unsigned char *, arg2) + (6));
    xi_st32(XI_PTR(unsigned char *, arg1) + (356), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) & 0xfu;
    xi_st32(XI_PTR(unsigned char *, arg1) + (352), (uint32_t)(t10));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return xi_ld32(pnx_sp0 + (-8));
    return eax;
}
