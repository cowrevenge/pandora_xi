/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025c110 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkTitle_fn_1025c110_1025c110.h"
#include "CTkTitle_fn_1025bea0_1025bea0.h"
#include "Sjis_CopyPrefix_1011de80.h"
#include "XiAtelMess_fn_1025bfd0_1025bfd0.h"
#include "char_is_double_byte_lead_1011da80.h"

uint32_t CTkTitle_fn_1025c110(void *self, struct o_10154550_r *arg1, uint32_t arg2, struct o_10154550_r *arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_18;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    t1 = (XI_AT(-16) CTkTitle_fn_1025bea0((uintptr_t)self, (void *)arg3, in_edx, reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((int32_t)t1) < ((int32_t)arg2))
    {
        ecx = t2;
        edx = t3;
        goto L_1025c12c;
    }
    edx = t3;
    *out_edx = edx;
    return 0u;
L_1025c12c:;
    *out_ecx = ecx;
    {
        l_18.f_0 = arg2;
        pnx_callee_eax = reg_eax;
        t4 = (uint32_t)(XI_AT(-32) XiAtelMess_fn_1025bfd0(0u, (struct o_1022a360_v227 *)arg1, (uintptr_t)arg3, 0u, reg_edi, edx, reg_esi, (uint32_t)reg_edi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    {
        pnx_callee_eax = reg_eax;
        t7 = (char_is_double_byte_lead((uintptr_t)arg3, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t8 = (uintptr_t)((void *)(*out_ecx));
    t9 = (uint32_t)(*out_edx);
    *out_edx = t9;
    {
        l_20.f_0 = (uintptr_t)arg3;
        t10 = (uint32_t)Sjis_CopyPrefix(((void *)(*out_ecx)), (uintptr_t)(((unsigned char *)arg1 + ((int32_t)t4) * XI_BY(1, 5))), arg2 - t4, (struct o_1011de80_3 *)(((unsigned char *)arg3 + ((int32_t)t7) * XI_BY(1, 5))), (uintptr_t)(((unsigned char *)arg1 + ((int32_t)t4) * XI_BY(1, 5))), out_ecx, out_edx);
    }
    t11 = (uint32_t)(*out_edx);
    *out_edx = t11;
    return t10 + t4;
}

#undef l_18
#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTitle_fn_1025c110(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) CTkTitle_fn_1025c110((void *)(uintptr_t)(a0), (struct o_10154550_r *)(uintptr_t)(a1), (a2), (struct o_10154550_r *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
