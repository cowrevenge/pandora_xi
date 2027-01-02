/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e95d0 */
#define XI_TYPED
#include "YkWndConquestPow_OnDrawPrimitive_101e95d0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "YkWndConquestData_Open_101e8500.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t YkWndConquestPow_OnDrawPrimitive(uintptr_t self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10239720_v5356 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_1010afc0_v24 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10096c90_v947 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint16_t *)(uintptr_t)(xi_my + (-12)))
#define l_a (*(uint16_t *)(uintptr_t)(xi_my + (-10)))
#define l_8 (*(struct o_10002f00_r *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10239720_v5356 l_20;
    struct o_1010afc0_v24 l_1c;
    uintptr_t l_18;
    struct o_10096c90_v947 *l_14;
    struct o_101359c0_v40 l_10;
    uint16_t l_c;
    uint16_t l_a;
    struct o_10002f00_r l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uint32_t loc_1c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_10004f10_18 *t1;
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
    struct o_1012bf60_v5 *t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_esi;
    l_2c.f_0 = 0u;
    l_14 = (struct o_10096c90_v947 *)self;
    *out_edx = in_edx;
    t1 = ((struct o_10004f10_18 *)(XI_AT(-48) YkWndConquestData_Open(0u, (*out_edx), &pnx_callee_eax, out_edx)));
    t2 = (*out_edx);
    l_18 = (uintptr_t)t1;
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
        ebp = in_ebp;
        edi = in_edi;
    }
    else
    {
        edx = t2;
        loc_18 = (uintptr_t)t1;
        l_2c.f_0 = in_ebp;
        l_30.f_0 = in_edi;
        l_34.f_0 = (uintptr_t)(&l_10);
        t3 = ((struct o_101e95d0_0 *)self)->f_8;
        l_10.f_0_2 = (uint16_t)0u;
        ((struct o_10008020_v122 *)((unsigned char *)&l_10.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
        l_c = (uint16_t)0u;
        l_a = (uint16_t)0u;
        (XI_AT(-56) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t3, (*out_edi), reg_esi, (uintptr_t)(&l_10), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        t4 = l_10.f_0_4;
        t5 = ((struct o_10008020_v122 *)((unsigned char *)&l_10.f_0_4 + 2))->f_0_4;
        l_20.a_0_1[0] = (uint8_t)0u;
        (&l_20.a_0_1[1])[0] = (uint8_t)0u;
        *(&l_20.a_0_1[2]) = (uint8_t)0u;
        l_1c.f_0 = self + 0x18u;
        ecx = t4;
        edx = t5;
        ebx = 0u;
        ebp = t5 + 0x14u;
        edi = (uint32_t)t4 + 8u;
        cf = (uint32_t)(self + 0x18u) < (uint32_t)self;
        pf = PARITY((uint8_t)(self + 0x18u));
        zf = (self + 0x18u) == 0;
        sf = ((int32_t)(self + 0x18u)) < 0;
        of = (((uint32_t)self ^ (uint32_t)(self + 0x18u)) & ((uint32_t)(self + 0x18u) ^ 0x18u)) >> 0x1fu;
        loc_1c = (uint32_t)(self + 0x18u);
    L_101e9636:;
        if (((int32_t)(((uint32_t)(((int32_t)((uint32_t)((int8_t)((struct o_1000de20_2 *)l_18)->f_0))) >> (((ebx & 0x1fu) < 0x20u) ? (ebx & 0x1fu) : 0x1fu))) & 3u)) < 1)
        {
            eax = l_18;
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)ebx);
        }
        else
        {
            esi = ((uint32_t)(((int32_t)((uint32_t)((int8_t)((struct o_1000de20_2 *)l_18)->f_0))) >> (((ebx & 0x1fu) < 0x20u) ? (ebx & 0x1fu) : 0x1fu))) & 3u;
            l_34.f_0 = esi;
            l_38.f_0 = (uintptr_t)(&g_10381f70);
            l_3c.f_0 = (uintptr_t)(&l_8);
            *out_eax = esi;
            *out_ecx = (uintptr_t)(&l_8);
            *out_edx = (uint32_t)edx;
            {
                l_34.f_0 = esi;
                l_30.f_0 = l_30.f_0;
                l_2c.f_0 = l_2c.f_0;
                pnx_callee_eax = (uint32_t)(*out_eax);
                t6 = ((uint32_t)fn_10312031(-64, 0x0u, (*out_ecx), (uintptr_t)(&l_8), (uintptr_t)(&g_10381f70), (*out_ebp), (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_8), (uintptr_t)(&g_10381f70)));
            }
            t7 = (uint32_t)(*out_ecx);
            t8 = (*out_edx);
            if (((uint8_t *)((unsigned char *)&l_24.f_0 + 3))[(int32_t)((uint32_t)esi)] == 0u)
            {
                ecx = t7;
                edx = t8;
                esi = (uint32_t)esi - 1u;
                goto L_101e9670;
            }
            eax = (t6 & 0xffffff00u) | ((uint8_t *)((unsigned char *)&l_24.f_0 + 3))[(int32_t)((uint32_t)esi)];
            ecx = t7;
            edx = t8;
            esi = (uint32_t)esi - 1u;
        L_101e9667:;
            if ((&l_20.a_0_1[1])[(int32_t)((uint32_t)esi)] != 0u)
            {
                eax = (((uint32_t)eax) & 0xffffff00u) | (&l_20.a_0_1[1])[(int32_t)((uint32_t)esi)];
                esi = ((uint32_t)esi) + 1u;
                goto L_101e9667;
            }
            esi = ((uint32_t)esi) + 1u;
        L_101e9670:;
            l_34.f_0 = 0x80808080u;
            l_20.a_0_1[(int32_t)((uint32_t)esi)] = (uint8_t)((uint8_t)(l_20.a_0_1[(int32_t)((uint32_t)esi)] + 1u));
            l_38.f_0 = (uintptr_t)(&l_8);
            t9 = ebp + (((uint32_t)esi) * 0x10u);
            l_3c.f_0 = t9;
            l_40.f_0 = edi;
            {
                l_30.f_0 = l_30.f_0;
                l_2c.f_0 = l_2c.f_0;
                l_28.f_0 = l_28.f_0;
                l_24.f_0 = l_24.f_0;
                l_20.f_0_4 = l_20.f_0_4;
                pnx_callee_eax = (uint32_t)(*out_eax);
                ((XI_AT(-68) draw_string(edi, t9, (uintptr_t)(&l_8), 0x80808080u, (*out_ebp), reg_ebx, (*out_edi), reg_esi, in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            l_34.f_0 = 0u;
            l_38.f_0 = 0u;
            l_3c.f_0 = 0x80808080u;
            t10 = (((uint32_t)esi) * 0x10u) + ((uint32_t)((int16_t)ebp));
            l_40.f_0 = t10;
            t11 = ((uint32_t)((int16_t)edi)) + 0x10u;
            l_44.f_0 = t11;
            *out_eax = l_1c.f_0;
            t12 = l_1c.f_0;
            t13 = ((struct o_100013c0_t3 *)l_1c.f_0)->f_0;
            {
                pnx_callee_eax = (*out_eax);
                t14 = (XI_AT(-72) YmMenuShape_Draw(0u, t13, 0u, t11, t10, 0x80808080u, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), reg_esi, in_fswx, (*out_ebp), reg_ebx, (*out_edi), reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t15 = (*out_ecx);
            eax = t14;
            ecx = t15;
        }
        l_1c.f_0 = (uint32_t)(loc_1c + 4u);
        if (((int32_t)(ebx + 2u)) < 6)
        {
            edx = loc_1c + 4u;
            cf = (ebx + 2u) < 6u;
            pf = PARITY((uint8_t)(ebx - 4u));
            zf = ebx == 4u;
            sf = ((int32_t)(ebx - 4u)) < 0;
            of = (((ebx + 2u) ^ 6u) & ((ebx + 2u) ^ (ebx - 4u))) >> 0x1fu;
            ebx = ebx + 2u;
            loc_1c = loc_1c + 4u;
            goto L_101e9636;
        }
        edx = loc_1c + 4u;
        if (((struct o_1000de20_2 *)l_18)->f_1 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1000de20_2 *)l_18)->f_1;
            ebp = l_2c.f_0;
            edi = l_30.f_0;
        }
        else
        {
            ebp = l_2c.f_0;
            edi = l_30.f_0;
            l_2c.f_0 = 0u;
            l_30.f_0 = 0u;
            l_34.f_0 = 0x80808080u;
            t16 = ((uint32_t)((int16_t)((struct o_10008020_v122 *)((unsigned char *)&l_10.f_0_4 + 2))->f_0_2)) + 0x24u;
            l_38.f_0 = t16;
            t17 = ((uint32_t)((int16_t)l_10.f_0_2)) + 0x55u;
            l_3c.f_0 = t17;
            *out_eax = t17;
            *out_edx = t16;
            {
                pnx_callee_eax = (*out_eax);
                t18 = (XI_AT(-64) YmMenuShape_Draw(0u, l_14->f_14, 0u, t17, t16, 0x80808080u, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), reg_esi, in_fswx, (*out_ebp), reg_ebx, (*out_edi), reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t19 = (*out_edx);
            eax = t18;
            edx = t19;
        }
    }
    *out_edi = (uint32_t)edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
}

#undef fn_10312031
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_8
#undef l_a
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestPow_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndConquestPow_OnDrawPrimitive((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
