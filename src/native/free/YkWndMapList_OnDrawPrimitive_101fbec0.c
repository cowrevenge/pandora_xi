/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fbec0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMapList_OnDrawPrimitive_101fbec0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

uintptr_t YkWndMapList_OnDrawPrimitive(struct o_101fbec0_0 *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6146 l_38;
    uint32_t l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uint32_t l_10;
    uintptr_t l_c;
    struct o_10008020_v122 l_8;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_c;
    struct o_1012bf60_v5 *t1;
    uintptr_t t10;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_edi;
    if (g_10663888 == 0)
    {
        eax = g_10663888;
        edx = in_edx;
        ebp = in_ebp;
        esi = in_esi;
        goto L_101fc04e;
    }
    l_24.f_0 = in_ebp;
    l_28.f_0 = in_esi;
    l_2c.f_0 = (uintptr_t)(&l_8);
    t1 = self->f_8;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    (XI_AT(-48) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, reg_edi, (*out_esi), (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    l_18 = 0u;
    t2 = (uint32_t)((int16_t)((struct o_1007d2c0_v32 *)g_10663888)->a_0[1].f_72_2);
    l_14 = t2;
    l_10 = (uint32_t)(t2 * 0x140u);
    eax = t2 * 0x140u;
    edx = t2;
    ebx = l_c;
    ebp = l_8.f_0_4 + 0x10u;
    esi = ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 5u;
    loc_18 = 0u;
    loc_14 = t2;
    loc_10 = t2 * 0x140u;
L_101fbf2f:;
    t3 = (uintptr_t)(((unsigned char *)g_10663888 + XI_BY(0x174, 0x2a4) + ((int32_t)((uint32_t)eax))));
    l_c = t3;
    if (edx > 3u)
    {
        eax = t3;
        loc_c = t3;
        goto L_101fbf55;
    }
    eax = t3;
    loc_c = t3;
    switch (edx)
    {
        case 0:
            ;
        case 1:
            goto L_101fbf4c;
        case 2:
            goto L_101fbfc7;
        case 3:
            goto L_101fbfed;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101fbf2b:;
    eax = loc_10;
    goto L_101fbf2f;
L_101fbf4c:;
    if (((int8_t)((struct o_101fbec0_t3 *)eax)->f_0) >= 0)
    {
        ebx = edx * 2u;
    }
    else
    {
        ebx = (edx * 2u) + 1u;
    }
L_101fbf55:;
    if (((int32_t)ebx) < 0)
    {
        goto L_101fbf87;
    }
L_101fbf59:;
    l_2c.f_0 = 0u;
    l_30.f_0 = 0x44u;
    l_34 = 0u;
    l_38.f_0 = 0x80808080u;
    l_3c.f_0 = 0x3f800000u;
    l_40.f_0 = 0x3f800000u;
    l_44.f_0 = (uint32_t)((uint32_t)((int16_t)esi));
    l_48.f_0 = (uint32_t)((uint32_t)((int16_t)ebp));
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-76) YmMenuShape_ExtraDraw(0u, self->a_18[(int32_t)((uint32_t)ebx)], 0x3f800000u, 0x80808080u, 0x44u, 0u, (uint32_t)((int16_t)ebp), (uint32_t)((int16_t)esi), 0x3f800000u, (*out_ebp), reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, (*out_ebp), reg_ebx, reg_edi, (*out_esi), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = l_c;
    edx = l_14;
L_101fbf87:;
    if (self->f_38 == 0)
    {
        goto L_101fc005;
    }
    ecx = (uintptr_t)self->f_38;
    if (self->f_14 != loc_18)
    {
        goto L_101fc001;
    }
    l_2c.f_0 = 1u;
    l_30.f_0 = 0x44u;
    t5 = ((uint32_t)((int16_t)esi)) + 2u;
    l_34 = t5;
    t6 = ((uint32_t)((int16_t)ebp)) + 0xfu;
    l_38.f_0 = t6;
    *out_edx = t5;
    {
        l_38.f_0 = t6;
        l_34 = t5;
        l_30.f_0 = 0x44u;
        l_2c.f_0 = 1u;
        pnx_callee_eax = t6;
        t7 = (XI_AT(-60) XiTextInputContext_getDisplayStringLen(0u, (struct o_101c6060_1 *)ecx, (*out_esi), (struct o_101c6060_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_esi));
    }
    t8 = (uint32_t)(*out_edx);
    l_3c.f_0 = t7;
    *out_edx = t8;
    {
        l_3c.f_0 = t7;
        pnx_callee_eax = t7;
        t9 = (uint32_t)(XI_AT(-64) XiTextInputContext_getDisplayString(0u, (uintptr_t)self->f_38, (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi));
    }
    t10 = (*out_edx);
    l_40.f_0 = t9;
    XI_CALL_AT(-40, (uintptr_t)c_101c60e0, 0x2u, (uintptr_t)0u, (uintptr_t)self->f_38, (uintptr_t)0u, 6u, (uintptr_t)t9, (uintptr_t)l_3c.f_0, (uintptr_t)l_38.f_0, (uintptr_t)l_34, (uintptr_t)0x44u, (uintptr_t)1u);
L_101fc028:;
    edx = l_14;
L_101fc02c:;
    l_18 = (uint32_t)(loc_18 + 1u);
    l_10 = (uint32_t)(loc_10 + 0x20u);
    if (((int32_t)(loc_18 + 1u)) < 10)
    {
        esi = esi + 0x10u;
        loc_18 = loc_18 + 1u;
        loc_10 = loc_10 + 0x20u;
        goto L_101fbf2b;
    }
    eax = loc_18 + 1u;
    ebp = l_24.f_0;
    esi = l_28.f_0;
L_101fc04e:;
    *out_esi = esi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_101fbfc7:;
    if (((int8_t)((struct o_101fbec0_t3 *)eax)->f_0) >= 0)
    {
        goto L_101fbffc;
    }
    eax = (uint32_t)((int8_t)((struct o_1007d2c0_v32 *)g_10663888)->a_0[1].f_7a_1);
    ebx = ((((int32_t)loc_18) >= ((int8_t)((struct o_1007d2c0_v32 *)g_10663888)->a_0[1].f_7a_1)) * 2u) + 5u;
    goto L_101fbf59;
L_101fbfed:;
    if (((int8_t)((struct o_101fbec0_t3 *)eax)->f_0) >= 0)
    {
        goto L_101fbffc;
    }
    ebx = 7u;
    goto L_101fbf59;
L_101fbffc:;
    ebx = 0xffffffffu;
    goto L_101fbf87;
L_101fc001:;
    eax = (uintptr_t)((struct o_1004e8d0_v9219 *)loc_c);
L_101fc005:;
    if (((int32_t)ebx) < 0)
    {
        goto L_101fc02c;
    }
    if (((struct o_10188b10_1 *)eax)->f_18 == 0)
    {
        goto L_101fc02c;
    }
    eax = ((struct o_10188b10_1 *)eax)->f_18;
    l_2c.f_0 = 0x80808080u;
    l_30.f_0 = eax;
    l_34 = (uint32_t)(esi + 2u);
    l_38.f_0 = (uint32_t)(ebp + 0xfu);
    l_3c.f_0 = 0x44u;
    (XI_AT(-64) YkWndFriendMenuMess_fn_101c9d50(0u, ((void *)(*out_ecx)), eax, ebp + 0xfu, 0u, 0u, 0u, reg_eax, (*out_ebp), reg_ebx, reg_edi, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_eax, 0x44u, ebp + 0xfu, esi + 2u, eax, 0x80808080u, out_ecx, out_edx));
    goto L_101fc028;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapList_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a11) YkWndMapList_OnDrawPrimitive((struct o_101fbec0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
