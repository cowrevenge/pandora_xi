/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101118b0 */
#define XI_TYPED
#include "FDtSelectionNode_ParseLine_101118b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FDtCondition_ParseDeclaration_1010a7e0.h"
#include "FDtCondition_ctor_1010a6b0.h"
#include "FDtNode_ParseLine_101110d0.h"
#include "FDtNode_addSlot_101114d0.h"
#include "FDtNode_parse_slot_line_10111450.h"
#include "GNString_GetAt_10109570.h"
#include "fn_103128b2_103128b2.h"

uint32_t FDtSelectionNode_ParseLine(uintptr_t self, uint32_t arg4, uintptr_t arg1, struct o_101118b0_3 *arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_100031f0_4 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_100031f0_4 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint16_t)arg3) < 3u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1011192c;
    }
    *out_ebx = self;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = GNString_GetAt((uintptr_t)arg2, (uint8_t *)(&g_1036bf8c), (*out_ebx));
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
        goto L_1011192c;
    }
    edx = t2;
    if (((int32_t)((uint16_t)arg3)) > ((int32_t)(((uint8_t)arg1) + 2u)))
    {
        ecx = (uintptr_t)(&arg2->a_10[(uint8_t)arg1]);
    }
    else
    {
        ecx = (uintptr_t)(&arg2->a_10[0]);
    }
    if (arg2->f_c == 0)
    {
        goto L_10111904;
    }
    eax = (uintptr_t)arg2->f_c;
    if (((struct o_101118b0_v22 *)eax)->f_4 == 0)
    {
        edx = ((struct o_101118b0_v22 *)eax)->f_4;
        goto L_10111904;
    }
    edx = ((struct o_101118b0_v22 *)eax)->f_4;
    eax = edx;
L_10111909:;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        t3 = (uint32_t)(XI_AT(-28) fn_103128b2(eax, out_ecx));
    }
    t4 = (*out_edx);
    t5 = (uintptr_t)(XI_AT(-28) FDtNode_addSlot((struct o_101114d0_0 *)self, t3, ecx, (*out_eax), t4, &pnx_callee_eax, out_ecx, out_edx));
    t6 = (*out_edx);
    if (t5 == 0)
    {
        eax = t5;
        goto L_101119df;
    }
    edx = t6;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return 0u;
L_10111904:;
    eax = (uintptr_t)(&g_103d3c84);
    goto L_10111909;
L_1011192c:;
    if (((uint16_t)arg3) < 5u)
    {
        goto L_10111a3f;
    }
    *out_ebx = self;
    *out_eax = eax;
    *out_edx = edx;
    t7 = GNString_GetAt((uintptr_t)arg2, (uint8_t *)(&g_1036bf84), (*out_ebx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0)
    {
        ecx = t8;
        edx = t9;
        goto L_1011195a;
    }
    eax = t7;
    edx = t9;
    *out_ebx = self;
    *out_eax = eax;
    *out_edx = edx;
    t10 = GNString_GetAt((uintptr_t)arg2, (uint8_t *)(&g_1036bf7c), (*out_ebx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 != 0)
    {
        eax = t10;
        edx = t12;
        goto L_10111a3f;
    }
    ecx = t11;
    edx = t12;
L_1011195a:;
    if (arg2->f_c == 0)
    {
        goto L_1011196c;
    }
    eax = (uintptr_t)arg2->f_c;
    if (((struct o_101118b0_v22 *)eax)->f_4 == 0)
    {
        ecx = ((struct o_101118b0_v22 *)eax)->f_4;
        goto L_1011196c;
    }
    ecx = ((struct o_101118b0_v22 *)eax)->f_4;
    eax = ecx;
L_10111971:;
    *out_eax = eax;
    {
        *out_ecx = ecx;
        t13 = (XI_AT(-24) fn_103128b2(eax, out_ecx));
    }
    eax = t13;
    esi = ((struct o_101118b0_0 *)self)->f_34;
L_1011197d:;
    if (((struct o_101118b0_v78 *)esi)->f_4 == 0u)
    {
        goto L_101119df;
    }
    if (((struct o_101118b0_v78 *)esi)->f_8 == 0u)
    {
        goto L_101119df;
    }
    ecx = ((struct o_101118b0_v78 *)esi)->f_8;
    if (((struct o_101118b0_v86 *)((struct o_101118b0_v78 *)esi)->f_0)->f_4 == eax)
    {
        edx = ((struct o_101118b0_v78 *)esi)->f_0;
        goto L_10111996;
    }
    esi = (uint32_t)ecx;
    goto L_1011197d;
L_1011196c:;
    eax = (uintptr_t)(&g_103d3c84);
    goto L_10111971;
L_10111996:;
    *out_ebx = self;
    *out_eax = eax;
    *out_edx = edx;
    t14 = GNString_GetAt((uintptr_t)arg2, (uint8_t *)(&g_1036bf84), (*out_ebx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 != 0)
    {
        eax = t14;
        edx = t16;
        goto L_101119f9;
    }
    ecx = t15;
    edx = t16;
    if (((struct o_101118b0_v86 *)((struct o_101118b0_v78 *)esi)->f_0)->f_24 != 0)
    {
        esi = ((struct o_101118b0_v78 *)esi)->f_0;
    }
    else
    {
        eax = ((struct o_101118b0_v86 *)((struct o_101118b0_v78 *)esi)->f_0)->f_24;
        esi = ((struct o_101118b0_v78 *)esi)->f_0;
        *out_eax = eax;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t17 = ((struct o_100031f0_4 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x28u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t18 = (*out_edx);
        if (t17 == 0)
        {
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t17;
            edx = t18;
            *out_eax = (uintptr_t)((struct o_100031f0_4 *)eax);
            {
                pnx_callee_eax = (*out_eax);
                t19 = (FDtCondition_ctor((uintptr_t)((struct o_100031f0_4 *)eax), (struct o_1010a6b0_1 *)reg_esi, &pnx_callee_eax, out_edx), pnx_callee_eax);
            }
            eax = t19;
        }
        ((struct o_101118b0_v86 *)esi)->f_24 = eax;
    }
    ecx = ((struct o_10005a40_v6049 *)esi)->f_24;
L_101119da:;
    *out_eax = (uintptr_t)(&arg2->p_20);
    {
        pnx_callee_eax = (*out_eax);
        t26 = (XI_AT(-32) FDtCondition_ParseDeclaration(0u, (struct o_1010a7e0_1 *)((struct o_101118b0_v122 *)ecx), (struct o_10109830_0 *)(&arg2->p_18), (uintptr_t)(&arg2->p_20), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (uintptr_t)(&arg2->a_10[0]), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t26;
L_101119df:;
    *out_ebx = self;
    *out_eax = eax;
    *out_edx = arg1;
    {
        l_14.f_0 = arg4;
        pnx_callee_eax = (*out_eax);
        t29 = (XI_AT(-36) FDtNode_ParseLine(0u, self, arg1, (struct o_101110d0_3 *)arg2, arg3, 0u, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t30 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t30;
    return t29;
L_101119f9:;
    *out_ebx = self;
    *out_eax = eax;
    *out_edx = edx;
    t20 = GNString_GetAt((uintptr_t)arg2, (uint8_t *)(&g_1036bf7c), (*out_ebx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 != 0)
    {
        eax = t20;
        goto L_101119df;
    }
    ecx = t21;
    edx = t22;
    if (((struct o_101118b0_v86 *)((struct o_101118b0_v78 *)esi)->f_0)->f_28 != 0)
    {
        esi = ((struct o_101118b0_v78 *)esi)->f_0;
    }
    else
    {
        eax = ((struct o_101118b0_v86 *)((struct o_101118b0_v78 *)esi)->f_0)->f_28;
        esi = ((struct o_101118b0_v78 *)esi)->f_0;
        *out_eax = eax;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t23 = ((struct o_100031f0_4 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x28u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t24 = (*out_edx);
        if (t23 == 0)
        {
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t23;
            edx = t24;
            *out_eax = (uintptr_t)((struct o_100031f0_4 *)eax);
            {
                pnx_callee_eax = (*out_eax);
                t25 = (FDtCondition_ctor((uintptr_t)((struct o_100031f0_4 *)eax), (struct o_1010a6b0_1 *)reg_esi, &pnx_callee_eax, out_edx), pnx_callee_eax);
            }
            eax = t25;
        }
        ((struct o_101118b0_v86 *)esi)->f_28 = eax;
    }
    ecx = ((struct o_10005a40_v7194 *)esi)->f_28;
    goto L_101119da;
L_10111a3f:;
    if (((uint16_t)arg3) < 2u)
    {
        goto L_101119df;
    }
    *out_eax = (uintptr_t)(&arg2->p_8);
    *out_edx = edx;
    t27 = (uintptr_t)(XI_AT(-28) FDtNode_parse_slot_line((struct o_10111450_0 *)self, (struct o_10109570_0 *)arg2, (uintptr_t)(&arg2->p_8), (*out_edx), &pnx_callee_eax, out_edx));
    t28 = (*out_edx);
    if (t27 == 0)
    {
        eax = t27;
        goto L_101119df;
    }
    edx = t28;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_ParseLine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a11) FDtSelectionNode_ParseLine((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_101118b0_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
