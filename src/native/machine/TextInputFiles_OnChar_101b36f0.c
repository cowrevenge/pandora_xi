/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b36f0 */
#define XI_TYPED
#include "TextInputFiles_OnChar_101b36f0.h"
#include "FsTextInput_isInputOn_101b5c90.h"
#include "NetCellFont_IsNotControlChar_1011d290.h"
#include "TextInputFiles_IsModeThree_101b5cc0.h"
#include "YmSePlayBeep_10037c50.h"

/* not converted yet: FsTextInput_onChar */
#ifdef XI_JUDGE32
#include "FsTextInput_onChar_101b6810.h"
#ifdef XI_STACK
#define FsTextInput_onChar(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(FsTextInput_onChar)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#else
#define FsTextInput_onChar(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(FsTextInput_onChar)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#endif
#else
extern uintptr_t FsTextInput_onChar(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsTextInput_onChar(sp, ...) (FsTextInput_onChar)(__VA_ARGS__)
#endif
void TextInputFiles_OnChar_101b36f0(uintptr_t in_eax, struct o_101b36f0_1 *self, uintptr_t in_edx, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t in_edi, uintptr_t in_ebp, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    uintptr_t l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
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
    uint32_t t2;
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
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    t1 = arg_0x4;
    l_14.f_0 = t1;
    t2 = NetCellFont_IsNotControlChar(t1, in_eax);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    ebx = t1;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        loc_4 = (uintptr_t)self;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_101b3869;
    }
    self->f_ef22 = (uint8_t)0u;
    if (((uint8_t)ebx) == 8u)
    {
        loc_4 = (uintptr_t)self;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_101b3869;
    }
    if (((uint8_t)ebx) == 0x20u)
    {
        goto L_101b378f;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t4 = (FsTextInput_isInputOn((struct o_100016c0_v666 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    if (((uint8_t)eax) == 0u)
    {
        loc_4 = l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        goto L_101b3869;
    }
    l_14.f_0 = in_ebp;
    t6 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_18.f_0 = t6;
    *out_eax = g_103d3c64;
    *out_ecx = t6;
    *out_edx = edx;
    t7 = g_103d3c64;
    t8 = XI_CALL_AT(-20, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t6);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    l_18.f_0 = eax;
    *out_eax = eax;
    *out_ecx = ecx;
    t11 = XI_CALL_AT(-20, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
    t12 = (*out_ecx);
    ecx = t12;
    edi = eax;
    eax = t11;
    l_18.f_0 = (uintptr_t)(&l_4);
    l_1c.f_0 = (uintptr_t)(&arg_at_4);
    l_20.f_0 = edi;
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = (uintptr_t)(&l_4);
    t13 = XI_CALL_AT(-20, (uintptr_t)c_102bc882, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)edi, (uintptr_t)(&arg_at_4), (uintptr_t)(&l_4));
    t14 = (*out_edx);
    edx = t14;
    ebp = eax;
    eax = t13;
    if (ebp == 0)
    {
        ebp = l_14.f_0;
        goto L_101b3766;
    }
    ebp = l_14.f_0;
    if (!(((uint32_t)arg_0x4 >> 8u) & 1u))
    {
        eax = arg_0x4;
        goto L_101b3778;
    }
    eax = arg_0x4;
L_101b3766:;
    l_14.f_0 = ebx;
    *out_edx = edx;
    t15 = FsTextInput_onChar(-24, 0x0u, (uintptr_t)self, 0u, 0u, 0u, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
    if (eax == 0xffffffffu)
    {
        *out_eax = eax;
        t18 = (XI_AT(-20) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        eax = t18;
    }
L_101b3778:;
    l_14.f_0 = edi;
    t19 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_18.f_0 = t19;
    XI_CALL_AT(-16, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t19, (uintptr_t)edi);
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = ebp;
    return;
L_101b378f:;
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 != 0x60u)
    {
        eax = g_10456a28;
        goto L_101b3855;
    }
    eax = g_10456a28;
    t20 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_14.f_0 = t20;
    *out_eax = eax;
    *out_ecx = g_103d3c64;
    *out_edx = t20;
    t21 = g_103d3c64;
    t22 = XI_CALL_AT(-16, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t20);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
    l_14.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t25 = XI_CALL_AT(-16, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
    t26 = (*out_edx);
    edx = t26;
    edi = eax;
    eax = t25;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t27 = (TextInputFiles_IsModeThree((struct o_100016c0_v666 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t28 = (*out_edx);
    edx = t28;
    ebx = eax;
    eax = t27;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b3811;
    }
    *out_eax = self->a_0[0].f_0_4;
    *out_edx = edx;
    t29 = self->a_0[0].f_0_4;
    t30 = XI_CALL_AT(-16, (uintptr_t)((struct o_10017f10_v227 *)t29)->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    eax = t30;
    ecx = t31;
    edx = t32;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b3811;
    }
    if (ebx != 0)
    {
        l_14.f_0 = 0u;
        l_18.f_0 = 0u;
        l_1c.f_0 = 0u;
        l_20.f_0 = (uintptr_t)(&g_103d3c84);
        l_24.f_0 = 9u;
        l_28.f_0 = edi;
        *out_eax = eax;
        t33 = XI_CALL_AT(-16, (uintptr_t)c_102bc88e, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)edi, (uintptr_t)9u, (uintptr_t)(&g_103d3c84), (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
        eax = t33;
    }
    l_14.f_0 = edi;
    t34 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_18.f_0 = t34;
    *out_edx = t34;
    XI_CALL_AT(-16, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t34, (uintptr_t)edi);
    t35 = (*out_edx);
    edx = t35;
    l_14.f_0 = 0xau;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0u;
    l_20.f_0 = 0u;
    l_24.f_0 = 0x78u;
    l_28.f_0 = 5u;
    l_2c.f_0 = 0u;
    l_30.f_0 = 4u;
    XI_CALL_AT(-16, (uintptr_t)((struct o_101b5d10_v2674 *)self->a_0[0].f_0_4)->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 8u, (uintptr_t)4u, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0x78u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0xau);
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = in_ebp;
    return;
L_101b3811:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t36 = (FsTextInput_isInputOn((struct o_100016c0_v666 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
    l_14.f_0 = edi;
    if (((uint8_t)eax) == 0u)
    {
        loc_14 = edi;
        goto L_101b3840;
    }
    loc_14 = edi;
    t38 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_18.f_0 = t38;
    *out_eax = eax;
    *out_edx = t38;
    t39 = XI_CALL_AT(-16, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t38, (uintptr_t)loc_14);
    t40 = (*out_edx);
    eax = t39;
    edx = t40;
    if (ebx != 0)
    {
        loc_4 = l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        goto L_101b3869;
    }
    l_14.f_0 = 0x20u;
    FsTextInput_onChar(-24, 0x0u, (uintptr_t)self, 0u, 0u, 0u, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0x20u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = in_ebp;
    return;
L_101b3840:;
    t41 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_18.f_0 = t41;
    XI_CALL_AT(-16, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t41, (uintptr_t)loc_14);
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = in_ebp;
    return;
L_101b3855:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t42 = (FsTextInput_isInputOn((struct o_100016c0_v666 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t43 = (*out_edx);
    eax = t42;
    edx = t43;
    if (((uint8_t)eax) == 0u)
    {
        loc_4 = l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
    }
    else
    {
        l_14.f_0 = 0x20u;
        FsTextInput_onChar(-24, 0x0u, (uintptr_t)self, 0u, 0u, 0u, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0x20u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        loc_4 = l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
    }
L_101b3869:;
    *out_ebx = loc_8;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = in_ebp;
    return;
}

#undef FsTextInput_onChar
#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_OnChar_101b36f0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a8) TextInputFiles_OnChar_101b36f0((uintptr_t)(uintptr_t)(a0), (struct o_101b36f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
