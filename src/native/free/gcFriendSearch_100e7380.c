/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7380 */
#define XI_TYPED
#include "gcFriendSearch_100e7380.h"
#include "free_strnicmp_wrapper_100e7580_100e7580.h"
#include "gcFriendActiveCharContentsCheckFfxi_100e7870.h"
#include "gcFriendActiveCheck_100e7810.h"
#include "gcFriendFfxiCharPublicCheck_100e79a0.h"
#include "gcFriendFfxiCharValidCheck_100e7900.h"
#include "gcFriendRealCheck_100e76a0.h"
#include "gcFriendSearch_inner_step_100e75b0.h"
#include "gcFriendSearch_inner_step_a_100e7240.h"
#include "gcFriendSearch_inner_step_b_100e71d0.h"
#include "gcFriendSearch_inner_step_c_100e71b0.h"
#include "gcFriendSearch_inner_step_d_100e7140.h"
#include "gcFriendValidCheck_100e75f0.h"

uint32_t gcFriendSearch(uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    struct o_100e7380_v7 *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    ((struct o_100e19a0_v0 *)g_104df770)->f_3c8 = (uint16_t)0u;
    ecx = self;
    edx = in_edx;
    ebx = in_ebx;
    ebp = 0u;
    esi = g_104df770;
    edi = 0u;
    loc_4 = 0u;
L_100e739f:;
    t1 = (struct o_100e7380_v7 *)XI_NARROW((((uint32_t)edi) + (uint32_t)esi) + 0xa90u);
    *out_ecx = ecx;
    *out_edx = edx;
    t2 = gcFriendValidCheck((uintptr_t)t1);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        ecx = t3;
        edx = t4;
        goto L_100e7534;
    }
    ecx = t3;
    edx = t4;
    edi = (uintptr_t)t1;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t5 = (gcFriendRealCheck((struct o_100e7680_0 *)((struct o_100e7380_v7 *)edi), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        ecx = t6;
        edx = t7;
        goto L_100e7534;
    }
    ecx = t6;
    edx = t7;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t8 = (gcFriendActiveCheck((struct o_100e76c0_0 *)((struct o_100e7380_v7 *)edi), &pnx_callee_eax), pnx_callee_eax);
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (((uint8_t)t8) == 0u)
    {
        ecx = t9;
        edx = t10;
        goto L_100e7534;
    }
    ecx = t9;
    edx = t10;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = (gcFriendActiveCharContentsCheckFfxi((uintptr_t)((struct o_100e7380_v7 *)edi), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (((uint8_t)t11) == 0u)
    {
        ecx = t12;
        edx = t13;
        goto L_100e7534;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t14 = (gcFriendFfxiCharValidCheck((struct o_100e7900_0 *)((struct o_100e7380_v7 *)edi), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (((uint8_t)t14) == 0u)
    {
        ecx = t15;
        edx = t16;
        goto L_100e7534;
    }
    ecx = t15;
    edx = t16;
    if ((((struct o_100e19a0_v0 *)g_104df770)->f_1c4_1 & 0x3eu) == 0u)
    {
        eax = g_104df770;
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100e19a0_v0 *)g_104df770)->f_1c4_1;
        goto L_100e74fc;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100e19a0_v0 *)g_104df770)->f_1c4_1;
    *out_ecx = ecx;
    *out_edx = edx;
    t17 = (uint32_t)gcFriendFfxiCharPublicCheck((uintptr_t)((struct o_100e7380_v7 *)edi));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (((uint8_t)t17) == 0u)
    {
        ecx = t18;
        edx = t19;
        goto L_100e7534;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
    if ((((struct o_100e19a0_v0 *)g_104df770)->f_1c4_1 & 2u) == 0u)
    {
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100e19a0_v0 *)g_104df770)->f_1c4_1;
        esi = g_104df770;
        goto L_100e7449;
    }
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100e19a0_v0 *)g_104df770)->f_1c4_1;
    esi = g_104df770;
    *out_ecx = esi + 0x1c8u;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t20 = (gcFriendSearch_inner_step_b((struct o_100e71d0_0 *)((struct o_100e7380_v7 *)edi), (struct o_100e71d0_1 *)(esi + 0x1c8u), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 != 0u)
    {
        ecx = t21;
        edx = t22;
        goto L_100e753a;
    }
    eax = t20;
    ecx = t21;
    edx = t22;
L_100e7449:;
    if (((uint32_t)ebx & 4u) == 0u)
    {
        goto L_100e7466;
    }
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&((struct o_100e7380_v98 *)esi)->p_1c8);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t23 = (gcFriendSearch_inner_step_a((struct o_100e7240_0 *)((struct o_100e7380_v7 *)edi), (struct o_100e7240_1 *)(&((struct o_100e7380_v98 *)esi)->p_1c8), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (t23 != 0u)
    {
        ecx = t24;
        edx = t25;
        goto L_100e753a;
    }
    eax = t23;
    ecx = t24;
    edx = t25;
L_100e7466:;
    if (((uint32_t)ebx & 8u) == 0u)
    {
        goto L_100e7490;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t26 = (gcFriendSearch_inner_step((struct o_100e75b0_0 *)((struct o_100e7380_v7 *)edi), (struct o_100e75b0_1 *)(&((struct o_100e7380_v98 *)esi)->p_1c8), (struct o_100e75b0_2 *)(&((struct o_100e7380_v98 *)esi)->p_2c8), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (t26 != 0u)
    {
        ecx = t27;
        edx = t28;
        goto L_100e7534;
    }
    eax = t26;
    ecx = t27;
    edx = t28;
    esi = g_104df770;
L_100e7490:;
    if ((((struct o_100e7380_v129 *)esi)->f_1c4_1 & 0x10u) == 0u)
    {
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100e7380_v129 *)esi)->f_1c4_1;
        goto L_100e74b3;
    }
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100e7380_v129 *)esi)->f_1c4_1;
    *out_ecx = (uintptr_t)(&((struct o_100e7380_v129 *)esi)->p_1c8);
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t29 = (gcFriendSearch_inner_step_c((struct o_100e71b0_0 *)((struct o_100e7380_v7 *)edi), (struct o_100e71b0_1 *)(&((struct o_100e7380_v129 *)esi)->p_1c8), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if (t29 != 0u)
    {
        ecx = t30;
        edx = t31;
        goto L_100e753a;
    }
    eax = t29;
    ecx = t30;
    edx = t31;
L_100e74b3:;
    if (((uint32_t)ebx & 0x20u) == 0u)
    {
        goto L_100e74cc;
    }
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&((struct o_100e7380_v129 *)esi)->p_1c8);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        pnx_callee_esi = reg_esi;
        t32 = (gcFriendSearch_inner_step_d((struct o_100e7140_0 *)((struct o_100e7380_v7 *)edi), (struct o_100e7140_1 *)(&((struct o_100e7380_v129 *)esi)->p_1c8), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    t33 = (*out_ecx);
    t34 = (uint32_t)(*out_edx);
    if (t32 != 0u)
    {
        ecx = t33;
        edx = t34;
        goto L_100e753a;
    }
    eax = t32;
    ecx = t33;
    edx = t34;
L_100e74cc:;
    if (!((uint32_t)ebx & 1u))
    {
        goto L_100e74eb;
    }
    *out_ebx = ebx;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        t35 = (XI_AT(-32) free_strnicmp_wrapper_100e7580((uintptr_t)((struct o_100e7380_v7 *)edi), (uintptr_t)(&((struct o_100e7380_v129 *)esi)->p_1c8), 0u, (uint32_t)(*out_eax), out_ecx));
    }
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if (t35 != 0u)
    {
        ecx = t36;
        edx = t37;
        goto L_100e7534;
    }
    ecx = t36;
    edx = t37;
    esi = g_104df770;
L_100e74eb:;
    ((struct o_100e7380_v185 *)esi)->a_832[(int32_t)((uint32_t)((int16_t)((struct o_100e7380_v185 *)esi)->f_3c8))] = (uint16_t)((uint16_t)ebp);
L_100e7528:;
    ((struct o_100e19a0_v0 *)g_104df770)->f_3c8 = (uint16_t)((uint16_t)(((struct o_100e19a0_v0 *)g_104df770)->f_3c8 + 1u));
L_100e7534:;
    esi = g_104df770;
L_100e753a:;
    if (((int16_t)(ebp + 1u)) < 300)
    {
        ebp = ebp + 1u;
        edi = loc_4 + 0x100u;
        loc_4 = loc_4 + 0x100u;
        goto L_100e739f;
    }
    loc_4 = loc_4 + 0x100u;
    ((struct o_100e7380_v193 *)esi)->f_830 = (uint16_t)((struct o_100e7380_v193 *)esi)->f_3c8;
    *out_ebx = in_ebx;
    return ((uint32_t)g_104df770 & 0xffff0000u) | ((struct o_100e19a0_v0 *)g_104df770)->f_3c8;
L_100e74fc:;
    if (!(((uint32_t)ecx) & 1u))
    {
        goto L_100e7519;
    }
    *out_ebx = ebx;
    *out_eax = (uint32_t)eax + 0x1c8u;
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        t38 = (XI_AT(-32) free_strnicmp_wrapper_100e7580((uintptr_t)((struct o_100e7380_v7 *)edi), (uint32_t)eax + 0x1c8u, 0u, (uint32_t)(*out_eax), out_ecx));
    }
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if (t38 != 0u)
    {
        ecx = t39;
        edx = t40;
        goto L_100e7534;
    }
    edx = t40;
    eax = g_104df770;
L_100e7519:;
    t41 = ((struct o_100e7380_v185 *)eax)->f_3c8;
    ((struct o_100e7380_v185 *)eax)->a_832[(int32_t)((uint32_t)((int16_t)t41))] = (uint16_t)((uint16_t)ebp);
    ecx = (uint32_t)((int16_t)t41);
    goto L_100e7528;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) gcFriendSearch((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
