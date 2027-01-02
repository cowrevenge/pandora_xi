/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126970 */
#define XI_TYPED
#include "CTkEventCtrl_RemoveData_10126970.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkObList_GetAt_10126460.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void CTkEventCtrl_RemoveData(struct o_10126970_0 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    struct o_1011e360_v74 *t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_10005a40_v6773 **t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_4.f_0 = t1;
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        loc_4 = t1;
    L_10126987:;
        l_14.f_0 = (uintptr_t)(&l_4);
        *out_eax = (uintptr_t)(&l_4);
        t3 = (uint32_t)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), edx, out_edx);
        t4 = (*out_edx);
        if (arg1 == t3)
        {
            edx = t4;
            edi = eax;
            eax = t3;
            goto L_101269a3;
        }
        edx = t4;
        if (l_4.f_0 != 0)
        {
            eax = l_4.f_0;
            goto L_10126987;
        }
        eax = l_4.f_0;
    }
L_101269bf:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)self, &pnx_callee_eax), ((struct o_1011e360_v74 *)pnx_callee_eax));
    }
    t13 = (*out_edx);
    l_4.f_0 = (uintptr_t)t12;
    if (t12 == 0)
    {
        eax = (uintptr_t)t12;
        loc_4 = (uintptr_t)t12;
        goto L_101269e0;
    }
    eax = (uintptr_t)t12;
    edx = t13;
    loc_4 = (uintptr_t)t12;
    l_14.f_0 = (uintptr_t)((struct o_1011e360_v74 *)eax);
    *out_eax = (uintptr_t)((struct o_1011e360_v74 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        t14 = (CTkObList_GetAt((struct o_10126460_0 *)((struct o_1011e360_v74 *)eax), &pnx_callee_eax), pnx_callee_eax);
    }
    self->f_1c = t14;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return;
L_101269a3:;
    l_14.f_0 = edi;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t5 = (uint32_t)CTkMenuMng_fn_10126580((struct o_10126580_0 *)self, edi, out_edx);
    t6 = (*out_edx);
    if (arg1 == 0)
    {
        eax = t5;
        edx = t6;
    }
    else
    {
        eax = t5;
        edx = t6;
        *out_eax = (uint32_t)eax;
        *out_ecx = arg1;
        *out_edx = edx;
        t7 = CTkObject_dtor();
        t8 = (*out_ecx);
        t9 = (*out_edx);
        l_14.f_0 = arg1;
        t10 = (uint32_t)(XI_AT(-24) operator_delete(arg1, &pnx_callee_eax, out_ecx));
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    goto L_101269bf;
L_101269e0:;
    t15 = self->f_30;
    self->f_1c = 0u;
    XI_CALL_AT(-16, (uintptr_t)(*t15)->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)t15, (uintptr_t)0u, 0u);
    t16 = l_c.f_0;
    t17 = l_10.f_0;
    g_10488208 = (uint8_t)0u;
    *out_esi = t16;
    *out_edi = t17;
    *out_ebp = l_8.f_0;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventCtrl_RemoveData(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a6) CTkEventCtrl_RemoveData((struct o_10126970_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
