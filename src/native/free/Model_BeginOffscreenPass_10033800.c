/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10033800 */
#define XI_TYPED
#include "Model_BeginOffscreenPass_10033800.h"
#include "D3DXMatrixPerspectiveFovRH_102d83e6.h"
#include "KO_MapLocation_fn_100096b0_100096b0.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"

uintptr_t Model_BeginOffscreenPass(struct o_10033800_0 *self, struct o_10033800_1 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_100013c0_t3 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct x_YmKeyFrame l_80;
    struct x_YmMcb l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uint32_t t38;
    struct o_100255c0_v195 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_84.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t1 = (*out_edx);
    *out_edx = t1;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (MathVector_ReturnThis((uintptr_t)(&l_80), &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_edx);
    if ((*((uint16_t *)((unsigned char *)&g_1045b778.f_0 + 2))) != 1u)
    {
        eax = t2;
        edx = t3;
        goto L_10033a4a;
    }
    eax = t2;
    edx = t3;
    if (!(((double)g_1045b80c) < ((double)g_1032a3a0)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)g_1045b80c, (double)g_1032a3a0, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10033a4a;
    }
    if (self->f_8 == 0)
    {
        eax = self->f_8;
        goto L_10033a4a;
    }
    l_88.f_0 = 0u;
    g_1045b800 = arg1->f_0;
    t4 = arg1->f_4;
    g_1045b804 = t4;
    g_1045b808 = arg2;
    if (self->f_4 != 0u)
    {
        edx = (uintptr_t)t4;
        t9 = self->f_c;
        l_8c.f_0 = t9;
        t10 = self->f_8;
        l_90.f_0 = t10;
        (XI_AT(-148) KO_MapLocation_fn_10009e20((struct o_10009e20_0 *)g_1045666c, t10, t9, 0u, &pnx_callee_eax, out_edx));
    }
    else
    {
        eax = ((uint32_t)arg2 & 0xffffff00u) | self->f_4;
        t5 = self->f_c;
        l_8c.f_0 = t5;
        t6 = self->f_8;
        l_90.f_0 = t6;
        *out_eax = (uint32_t)eax;
        *out_edx = t6;
        t7 = (XI_AT(-148) KO_MapLocation_fn_10009e20((struct o_10009e20_0 *)g_1045666c, t6, t5, 0u, &pnx_callee_eax, out_edx));
        t8 = (*out_edx);
        l_88.f_0 = 0u;
        l_8c.f_0 = 0u;
        l_90.f_0 = 0u;
        l_94.f_0 = 1u;
        l_98.f_0 = 0u;
        l_9c.f_0 = 0u;
        (XI_AT(-160) KO_MapLocation_fn_100096b0((struct o_100096b0_0 *)g_1045666c, 0u, 0u, 0u, 0u, 0u, 1u, t8, &pnx_callee_eax, out_edx));
        self->f_4 = (uint8_t)1u;
    }
    l_88.f_0 = 0x80ffffffu;
    l_8c.f_0 = 0x3cu;
    t11 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_90.f_0 = t11;
    XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t11)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t11)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t11, (uintptr_t)0x3cu, (uintptr_t)0x80ffffffu);
    l_88.f_0 = 3u;
    l_8c.f_0 = 1u;
    l_90.f_0 = 0u;
    t12 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_94.f_0 = t12;
    XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t12)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t12)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t12, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)3u);
    l_88.f_0 = 3u;
    l_8c.f_0 = 3u;
    l_90.f_0 = 0u;
    t13 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_94.f_0 = t13;
    XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t13)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t13)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t13, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)3u);
    l_88.f_0 = 3u;
    l_8c.f_0 = 4u;
    l_90.f_0 = 0u;
    t14 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_94.f_0 = t14;
    XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t14)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t14)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t14, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)3u);
    l_88.f_0 = 3u;
    l_8c.f_0 = 6u;
    l_90.f_0 = 0u;
    t15 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_94.f_0 = t15;
    XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t15)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t15)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t15, (uintptr_t)0u, (uintptr_t)6u, (uintptr_t)3u);
    l_88.f_0 = 1u;
    l_8c.f_0 = 1u;
    l_90.f_0 = 1u;
    t16 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_94.f_0 = t16;
    XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t16)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t16)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t16, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
    l_88.f_0 = 1u;
    l_8c.f_0 = 4u;
    l_90.f_0 = 1u;
    t17 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_94.f_0 = t17;
    XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t17)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t17)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t17, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
    l_88.f_0 = 0u;
    l_8c.f_0 = 0x89u;
    t18 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_90.f_0 = t18;
    XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t18)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t18)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t18, (uintptr_t)0x89u, (uintptr_t)0u);
    l_88.f_0 = 0u;
    l_8c.f_0 = 0x1cu;
    t19 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_90.f_0 = t19;
    XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t19)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t19)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t19, (uintptr_t)0x1cu, (uintptr_t)0u);
    l_88.f_0 = 0u;
    l_8c.f_0 = 7u;
    t20 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_90.f_0 = t20;
    XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t20)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t20)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t20, (uintptr_t)7u, (uintptr_t)0u);
    l_88.f_0 = 0u;
    l_8c.f_0 = 0xeu;
    t21 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_90.f_0 = t21;
    XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t21, (uintptr_t)0xeu, (uintptr_t)0u);
    l_88.f_0 = 1u;
    l_8c.f_0 = 9u;
    t22 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_90.f_0 = t22;
    *out_eax = t22;
    t23 = ((struct o_10003890_t3 *)t22)->f_0;
    t24 = XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)t23)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t23, (uintptr_t)0u, 3u, (uintptr_t)t22, (uintptr_t)9u, (uintptr_t)1u);
    t25 = (*out_ecx);
    l_88.f_0 = 0x477fff00u;
    l_8c.f_0 = 0x3dcccccdu;
    l_90.f_0 = 0x3f800000u;
    l_94.f_0 = 0x3e490fdbu;
    l_98.f_0 = (uintptr_t)(&l_80);
    *out_edx = (uintptr_t)(&l_80);
    D3DXMatrixPerspectiveFovRH((struct o_102d830e_0 *)(&l_80), xi_as_f32(0x3e490fdbu), xi_as_f32(0x3f800000u), xi_as_f32(0x3dcccccdu), xi_as_f32(0x477fff00u), pnx_st, pnx_top, pnx_fcw);
    t26 = (*out_edx);
    l_88.f_0 = (uintptr_t)(&l_80);
    l_8c.f_0 = 3u;
    *out_eax = (uintptr_t)(&l_80);
    *out_edx = t26;
    t27 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 3u, (uintptr_t)(&l_80), out_ecx, out_edx);
    t28 = (*out_edx);
    l_88.f_0 = (uintptr_t)(&g_1045b7c0);
    l_8c.f_0 = 2u;
    *out_edx = t28;
    t29 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 2u, (uintptr_t)(&g_1045b7c0), out_ecx, out_edx);
    t30 = (*out_edx);
    l_88.f_0 = (uintptr_t)(&g_1045b780);
    l_8c.f_0 = 0x100u;
    *out_edx = t30;
    t31 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 0x100u, (uintptr_t)(&g_1045b780), out_ecx, out_edx);
    t32 = (*out_edx);
    *out_edx = t32;
    MathVector_Nop();
    t33 = 0u;
    t34 = (*out_edx);
    MathVector_Nop();
    t35 = 0u;
    *out_esi = l_84.f_0;
    return (t35 & 0xffffff00u) | 1u;
L_10033a4a:;
    *out_eax = eax;
    *out_edx = edx;
    MathVector_Nop();
    t36 = 0u;
    t37 = (*out_edx);
    MathVector_Nop();
    t38 = 0u;
    return t38 & 0xffffff00u;
}

#undef l_40
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Model_BeginOffscreenPass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a6) Model_BeginOffscreenPass((struct o_10033800_0 *)(uintptr_t)(a0), (struct o_10033800_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
