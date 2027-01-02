/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021ccd0 */
#define XI_TYPED
#include "KmItem_KmItem_static_init_sort_tables_1021ccd0.h"
#include "FaqHelp_Construct_1021c070.h"
#include "FaqHelp_GetSlotForEntry_1021cb80.h"
#include "FaqHelp_ResetEntries_1021c010.h"
#include "FaqHelp_Update_1021c4c0.h"
#include "KmItem_KmItem_container_is_sorted_1021ca50.h"
#include "fn_103134c6_103134c6.h"

uintptr_t KmItem_KmItem_static_init_sort_tables(uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_10666e24 & 1u)
    {
        eax = (in_eax & 0xffffff00u) | g_10666e24;
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | g_10666e24;
        g_10666e24 = (uint8_t)((uint8_t)(((uint32_t)eax) | 1u));
        *out_edx = (in_edx & 0xffffff00u) | ((uint8_t)(((uint32_t)eax) | 1u));
        {
            pnx_callee_eax = reg_eax;
            (FaqHelp_ResetEntries((struct o_1021c010_0 *)(&g_10665a68), &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t1 = (*out_ecx);
        t2 = (uint32_t)(*out_edx);
        *out_edx = t2;
        t3 = (XI_AT(-12) fn_103134c6((uintptr_t)c_1021d210, reg_eax, (*out_edx), reg_eax, (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        edx = t4;
    }
    if ((g_10666e24 & 2u) == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | g_10666e24;
        g_10666e24 = (uint8_t)((uint8_t)(((uint32_t)eax) | 2u));
        *out_edx = (((uint32_t)edx) & 0xffffff00u) | ((uint8_t)(((uint32_t)eax) | 2u));
        {
            pnx_callee_eax = reg_eax;
            (FaqHelp_ResetEntries((struct o_1021c010_0 *)(&g_106646a8), &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        (XI_AT(-12) fn_103134c6((uintptr_t)c_1021d200, reg_eax, (*out_edx), reg_eax, (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
    }
    ((struct o_10014220_v6 *)g_104dfd98)->f_9896 = (uint8_t)1u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9894 = (uint16_t)0xau;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9898 = 0xau;
    ((struct o_10014220_v6 *)g_104dfd98)->f_98c2 = (uint8_t)2u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_98c0 = (uint16_t)0x14u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_98c4 = 0x14u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_98ee = (uint8_t)3u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_98ec = (uint16_t)0x1eu;
    ((struct o_10014220_v6 *)g_104dfd98)->f_98f0 = 0x1eu;
    ((struct o_10014220_v6 *)g_104dfd98)->f_991a = (uint8_t)4u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9918 = (uint16_t)0x28u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_991c = 0x28u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9946 = (uint8_t)5u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9944 = (uint16_t)0x32u;
    t7 = g_104dfd98;
    ((struct o_10014220_v6 *)t7)->f_9948 = 0x32u;
    if (g_10666e78 != 0u)
    {
        edx = t7;
    }
    else
    {
        edx = t7;
        g_10666e78 = 1u;
        *out_edx = edx;
        (XI_AT(-32) FaqHelp_Construct((struct o_1021c070_0 *)(&g_10665a68), 0u, 0, 0u, 0u, (*out_edx), out_edx));
        t8 = (*out_edx);
        *out_edx = t8;
        (XI_AT(-32) FaqHelp_Construct((struct o_1021c070_0 *)(&g_106646a8), 1u, 0, 0u, 0u, (*out_edx), out_edx));
        t9 = (*out_edx);
        edx = t9;
    }
    *out_ebx = 1u;
    *out_edx = edx;
    (XI_AT(-20) FaqHelp_Update((uintptr_t)(&g_10665a68), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, &pnx_callee_ebx, out_ecx, out_edx));
    t10 = (*out_edx);
    *out_ebx = 1u;
    *out_edx = t10;
    (XI_AT(-20) FaqHelp_Update((uintptr_t)(&g_106646a8), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, &pnx_callee_ebx, out_ecx, out_edx));
    t11 = (*out_edx);
    t12 = *(&g_10665a68.a_8[1]);
    g_10666e28 = 1u;
    if (((struct o_10665a80 *)&g_10665a68.a_18[0])->a_0[(int32_t)((uint32_t)t12)] <= 1u)
    {
        edx = t11;
        goto L_1021ce7b;
    }
    eax = 1u;
    edx = t11;
L_1021ce53:;
    {
        pnx_callee_eax = reg_eax;
        (FaqHelp_GetSlotForEntry((struct o_1021cb80_0 *)(&g_10665a68), eax, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t13 = (uint32_t)g_10666e28 + 1u;
    t14 = ((struct o_10665a80 *)&g_10665a68.a_18[0])->a_0[(int32_t)((uint32_t)(*(&g_10665a68.a_8[1])))];
    g_10666e28 = t13;
    if (((int32_t)t13) < ((int32_t)t14))
    {
        eax = t13;
        edx = t14;
        goto L_1021ce53;
    }
    edx = t14;
L_1021ce7b:;
    KmItem_KmItem_container_is_sorted((uintptr_t)(&g_10665a68), 3u, 2u);
    t15 = *(&g_10665a68.a_8[1]);
    g_10666e28 = 1u;
    if (((struct o_10665a80 *)&g_10665a68.a_18[0])->a_0[(int32_t)((uint32_t)t15)] <= 1u)
    {
        goto L_1021cec6;
    }
    eax = 1u;
    edx = t15;
L_1021ce9e:;
    {
        pnx_callee_eax = reg_eax;
        (FaqHelp_GetSlotForEntry((struct o_1021cb80_0 *)(&g_10665a68), eax, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t16 = (uint32_t)g_10666e28 + 1u;
    t17 = ((struct o_10665a80 *)&g_10665a68.a_18[0])->a_0[(int32_t)((uint32_t)(*(&g_10665a68.a_8[1])))];
    t18 = *(&g_10665a68.a_8[1]);
    g_10666e28 = t16;
    if (((int32_t)t16) < ((int32_t)t17))
    {
        eax = t16;
        edx = t18;
        goto L_1021ce9e;
    }
L_1021cec6:;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9896 = (uint8_t)1u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9894 = (uint16_t)0u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9898 = 0u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_98c2 = (uint8_t)2u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_98c0 = (uint16_t)0x14u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_98c4 = 0x14u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_98ee = (uint8_t)3u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_98ec = (uint16_t)0u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_98f0 = 0u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_991a = (uint8_t)4u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9918 = (uint16_t)0x28u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_991c = 0x28u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9946 = (uint8_t)5u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9944 = (uint16_t)0x32u;
    t19 = g_104dfd98;
    ((struct o_10014220_v6 *)t19)->f_9948 = 0x32u;
    *out_ebx = 1u;
    *out_edx = t19;
    (XI_AT(-20) FaqHelp_Update((uintptr_t)(&g_10665a68), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, &pnx_callee_ebx, out_ecx, out_edx));
    t20 = (*out_edx);
    *out_ebx = 1u;
    *out_edx = t20;
    (XI_AT(-20) FaqHelp_Update((uintptr_t)(&g_106646a8), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, &pnx_callee_ebx, out_ecx, out_edx));
    t21 = (*out_edx);
    t22 = *(&g_10665a68.a_8[1]);
    g_10666e28 = 1u;
    if (((struct o_10665a80 *)&g_10665a68.a_18[0])->a_0[(int32_t)((uint32_t)t22)] <= 1u)
    {
        goto L_1021cfd4;
    }
    eax = 1u;
    edx = t21;
L_1021cfac:;
    {
        pnx_callee_eax = reg_eax;
        (FaqHelp_GetSlotForEntry((struct o_1021cb80_0 *)(&g_10665a68), eax, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t23 = (uint32_t)g_10666e28 + 1u;
    t24 = ((struct o_10665a80 *)&g_10665a68.a_18[0])->a_0[(int32_t)((uint32_t)(*(&g_10665a68.a_8[1])))];
    g_10666e28 = t23;
    if (((int32_t)t23) < ((int32_t)t24))
    {
        eax = t23;
        edx = t24;
        goto L_1021cfac;
    }
L_1021cfd4:;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9896 = (uint8_t)1u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9894 = (uint16_t)0xau;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9898 = 0xau;
    ((struct o_10014220_v6 *)g_104dfd98)->f_98c2 = (uint8_t)2u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_98c0 = (uint16_t)0x14u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_98c4 = 0x14u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_98ee = (uint8_t)3u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_98ec = (uint16_t)0u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_98f0 = 0u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_991a = (uint8_t)4u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9918 = (uint16_t)0x28u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_991c = 0x28u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9946 = (uint8_t)5u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9944 = (uint16_t)0u;
    t25 = g_104dfd98;
    ((struct o_10014220_v6 *)t25)->f_9948 = 0u;
    *out_ebx = 1u;
    *out_edx = t25;
    (XI_AT(-20) FaqHelp_Update((uintptr_t)(&g_10665a68), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, &pnx_callee_ebx, out_ecx, out_edx));
    t26 = (*out_edx);
    *out_ebx = 1u;
    *out_edx = t26;
    (XI_AT(-20) FaqHelp_Update((uintptr_t)(&g_106646a8), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, &pnx_callee_ebx, out_ecx, out_edx));
    t27 = (*out_edx);
    t28 = *(&g_10665a68.a_8[1]);
    g_10666e28 = 1u;
    if (((struct o_10665a80 *)&g_10665a68.a_18[0])->a_0[(int32_t)((uint32_t)t28)] <= 1u)
    {
        goto L_1021d0e3;
    }
    eax = 1u;
    edx = t27;
L_1021d0bb:;
    {
        pnx_callee_eax = reg_eax;
        (FaqHelp_GetSlotForEntry((struct o_1021cb80_0 *)(&g_10665a68), eax, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t29 = (uint32_t)g_10666e28 + 1u;
    t30 = ((struct o_10665a80 *)&g_10665a68.a_18[0])->a_0[(int32_t)((uint32_t)(*(&g_10665a68.a_8[1])))];
    g_10666e28 = t29;
    if (((int32_t)t29) < ((int32_t)t30))
    {
        eax = t29;
        edx = t30;
        goto L_1021d0bb;
    }
L_1021d0e3:;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9896 = (uint8_t)1u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9894 = (uint16_t)0xau;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9898 = 0xau;
    ((struct o_10014220_v6 *)g_104dfd98)->f_98c2 = (uint8_t)2u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_98c0 = (uint16_t)0x14u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_98c4 = 0x14u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_98ee = (uint8_t)3u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_98ec = (uint16_t)0x21u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_98f0 = 0x21u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_991a = (uint8_t)4u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9918 = (uint16_t)0x28u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_991c = 0x28u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9946 = (uint8_t)5u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9944 = (uint16_t)0u;
    t31 = g_104dfd98;
    ((struct o_10014220_v6 *)t31)->f_9948 = 0u;
    *out_ebx = 1u;
    *out_edx = t31;
    (XI_AT(-20) FaqHelp_Update((uintptr_t)(&g_10665a68), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, &pnx_callee_ebx, out_ecx, out_edx));
    t32 = (*out_edx);
    *out_ebx = 1u;
    *out_edx = t32;
    (XI_AT(-20) FaqHelp_Update((uintptr_t)(&g_106646a8), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, &pnx_callee_ebx, out_ecx, out_edx));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    t35 = *(&g_10665a68.a_8[1]);
    g_10666e28 = 1u;
    if (((struct o_10665a80 *)&g_10665a68.a_18[0])->a_0[(int32_t)((uint32_t)t35)] <= 1u)
    {
        eax = t35;
        edx = t34;
        goto L_1021d1fc;
    }
    edx = t34;
    ebx = 1u;
L_1021d1d2:;
    {
        pnx_callee_eax = reg_eax;
        t36 = (FaqHelp_GetSlotForEntry((struct o_1021cb80_0 *)(&g_10665a68), ebx, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t37 = (uint32_t)g_10666e28 + 1u;
    t38 = ((struct o_10665a80 *)&g_10665a68.a_18[0])->a_0[(int32_t)((uint32_t)(*(&g_10665a68.a_8[1])))];
    t39 = *(&g_10665a68.a_8[1]);
    g_10666e28 = t37;
    if (((int32_t)t37) < ((int32_t)t38))
    {
        edx = t39;
        ebx = t37;
        goto L_1021d1d2;
    }
    eax = t36;
    edx = t39;
L_1021d1fc:;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_KmItem_static_init_sort_tables(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) KmItem_KmItem_static_init_sort_tables((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
