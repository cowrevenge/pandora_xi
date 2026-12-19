/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100033c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_TryCreateDeviceForMode_100033c0.h"
#include "Gfx_CreateDevice_100034b0.h"
#include "Gfx_TryCreateDeviceForMode_inner_step_10003460.h"

uint32_t Gfx_TryCreateDeviceForMode(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x1c, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    t1 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t1));
    *out_eax = t1;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-28)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), (uint32_t)(uintptr_t)(t1), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t3 = (*out_edx);
    if ((int32_t)t2 < 0)
    {
        eax = t2;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1000344b;
    }
    edx = t3;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x1034f698u + arg_0x1c * 4u));
    loc_14 = in_ebx;
    loc_18 = in_esi;
    loc_1c = in_edi;
L_100033e7: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    arg_0x1c = (uint32_t)(eax);
    if (t4 != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-4));
        esi = t4;
        edi = t5;
        goto L_100033fe;
    }
    eax = xi_ld32(pnx_sp0 + (-4));
    edi = t5;
    if (edi == 0u) goto L_1000344b;
    esi = eax;
L_100033fe: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t6 = (uint32_t)(uintptr_t)(Gfx_TryCreateDeviceForMode_inner_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, esi, edi, &pnx_callee_eax));
    t7 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        edx = t7;
        goto L_10003437;
    }
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t8 = (uint32_t)(uintptr_t)(Gfx_CreateDevice((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, esi, edi, arg2, arg3, arg4, arg5, arg6, 0u, &pnx_callee_eax));
    t9 = (*out_edx);
    if ((uint8_t)t8 != 0u)
    {
        eax = t8;
        goto L_10003440;
    }
    edx = t9;
L_10003437: ;
    eax = arg_0x1c + 8u;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_100033e7;
L_10003440: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    return (eax & 0xffffff00u) | 1u;
L_1000344b: ;
    *out_ebx = loc_14;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    return eax & 0xffffff00u;
    return eax;
}
