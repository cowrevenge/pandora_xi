/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023c0d0 */
#define XI_TYPED
#include "CIwYesNoMenu_DrawMessageText_1023c0d0.h"
#include "CIwHnListNew_OnDrawPrimitive_shared_step_1011d7f0.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"

void CIwYesNoMenu_DrawMessageText(struct o_1023c0d0_0 *arg1, struct o_1023c000_1 *arg2, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100016c0_v840 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_10018370_0 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100016c0_v840 l_14;
    struct o_10018370_0 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_20;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10004f10_18 *t8;
    uintptr_t t9;
    l_18.f_0 = in_esi;
    l_14.f_0 = arg2->f_0;
    t1 = arg2->f_4;
    *(&l_14.f_4) = t1;
    *((uint16_t *)((unsigned char *)&l_14.f_4 + 2)) = (uint16_t)((uint16_t)(((uint32_t)t1 >> 0x10u) + 0xffe4u));
    *out_eax = (uintptr_t)arg2;
    *out_edx = t1;
    {
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-28) KaBuffData_ctor((uintptr_t)(&l_c), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (arg1->a_0[0].f_0 == 0)
    {
        eax = t2;
        edi = in_edi;
    }
    else
    {
        edx = t3;
        l_1c.f_0 = in_edi;
        esi = (uintptr_t)arg1;
        edi = (uintptr_t)arg1;
    L_1023c100:;
        l_20.f_0 = (uintptr_t)((struct o_1023c0d0_v19 *)edi)->a_0[0].f_0;
        *out_eax = (uintptr_t)((struct o_1023c0d0_v19 *)edi)->a_0[0].f_0;
        *out_edx = edx;
        t4 = (uintptr_t)((struct o_1023c0d0_v19 *)edi)->a_0[0].f_0;
        {
            *out_ecx = (uintptr_t)(&l_c);
            t5 = ((XI_AT(-36) TextInputFiles_Append(t4, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t6 = (*out_edx);
        if ((*((struct o_1023c0d0_v19 *)edi)->a_0[0].f_0) != 0u)
        {
            eax = ((uint32_t)t5 & 0xffffff00u) | (*((struct o_1023c0d0_v19 *)edi)->a_0[0].f_0);
            edx = t6;
            l_20.f_0 = (uintptr_t)(&g_1034f2b8);
            loc_20 = (uintptr_t)(&g_1034f2b8);
        }
        else
        {
            eax = ((uint32_t)t5 & 0xffffff00u) | (*((struct o_1023c0d0_v19 *)edi)->a_0[0].f_0);
            edx = t6;
            l_20.f_0 = (uintptr_t)(&g_10388368);
            loc_20 = (uintptr_t)(&g_10388368);
        }
        *out_edx = edx;
        {
            *out_ecx = (uintptr_t)(&l_c);
            ((XI_AT(-36) TextInputFiles_Append(loc_20, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t7 = (*out_edx);
        if (((struct o_1023c0d0_v51 *)esi)[1].f_0 != 0)
        {
            edx = t7;
            edi = (uintptr_t)((((struct o_1023c0d0_v51 *)esi) + (1)));
            esi = (uintptr_t)((((struct o_1023c0d0_v51 *)esi) + (1)));
            goto L_1023c100;
        }
        eax = (uintptr_t)((struct o_1023c0d0_v51 *)esi)[1].f_0;
        edi = l_1c.f_0;
    }
    l_1c.f_0 = 0u;
    l_20.f_0 = (uintptr_t)(&l_14);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_14);
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XiString_c_str((struct o_1018d470_0 *)(&l_c), &pnx_callee_eax), ((struct o_10004f10_18 *)pnx_callee_eax));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    l_24.f_0 = (uintptr_t)t8;
    *out_edx = t10;
    t11 = (XI_AT(-40) CIwHnListNew_OnDrawPrimitive_shared_step(t8, (uintptr_t)(&l_14), 0u, reg_ebp, reg_ebx, (uint32_t)(*out_edi), (*out_edx), reg_esi, out_ecx, &pnx_callee_edi, out_edx));
    t12 = (*out_edx);
    {
        pnx_callee_esi = reg_esi;
        (XI_AT(-28) XiString_dtor((uintptr_t)(&l_c), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    *out_edi = edi;
    return;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwYesNoMenu_DrawMessageText(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) CIwYesNoMenu_DrawMessageText((struct o_1023c0d0_0 *)(uintptr_t)(a0), (struct o_1023c000_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
