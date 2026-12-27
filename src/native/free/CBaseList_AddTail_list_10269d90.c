/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269d90 */
#define XI_TYPED
#include "CBaseList_AddTail_list_10269d90.h"
#include "CBaseList_AddTailI_10269cb0.h"
#include "CBaseList_GetHeadPositionI_10269b60.h"
#include "CBaseList_GetNextI_10269b90.h"

uint32_t CBaseList_AddTail_list(struct o_10269d90_0 *self, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10265e80_v20 **)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
    struct o_10265e80_v20 *a_4;
    a_4 = (struct o_10265e80_v20 *)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t edi;
    uint32_t edx;
    struct o_10269d90_5 *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    l_4 = in_esi;
    l_8 = in_edi;
    t1 = ((struct o_10269d90_5 *)arg_0x4);
    *out_edx = in_edx;
    t2 = (CBaseList_GetHeadPositionI((struct o_10269c30_v5 **)t1, &pnx_callee_eax), pnx_callee_eax);
    t3 = (uint32_t)(*out_edx);
    arg_0x4 = t2;
    if (t2 == 0)
    {
        goto L_10269dc7;
    }
    edx = t3;
    edi = (uintptr_t)t1;
L_10269da7:;
    l_c = (uintptr_t)(&a_4);
    *out_edx = edx;
    t4 = (uintptr_t)(CBaseList_GetNextI(&a_4, &pnx_callee_eax), ((struct o_10269c30_v5 *)pnx_callee_eax));
    t5 = (*out_edx);
    l_c = t4;
    t6 = ((XI_AT(-16) CBaseList_AddTailI(0u, (struct o_10269cb0_1 *)self, t4, t5, in_esi, (struct o_10269cb0_1 *)in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    t7 = (uint32_t)(*out_edx);
    if (t6 == 0u)
    {
        goto L_10269dd1;
    }
    edx = t7;
    if (arg_0x4 != 0)
    {
        goto L_10269da7;
    }
L_10269dc7:;
    return 1u;
L_10269dd1:;
    *out_esi = l_4;
    *out_edi = l_8;
    return 0u;
    return 0u;
}

#undef a_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseList_AddTail_list(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) CBaseList_AddTail_list((struct o_10269d90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
