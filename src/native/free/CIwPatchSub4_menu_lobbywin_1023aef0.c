/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023aef0 */
#define XI_TYPED
#include "CIwPatchSub4_menu_lobbywin_1023aef0.h"
#include "CIwPatchSub4_do_Draw_1023b0f0.h"
#include "CIwPatchSub4_menu_lobbywin_step_GetHeadPosition_1011fbf0.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "ShapeMng_FindShape_10120450.h"
#include "StringPageDestroyAll_10152f20.h"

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
void CIwPatchSub4_menu_lobbywin(uint32_t pnx_entry, void *self, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1023aef0_v252 **machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t arg_0x14, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100be060_v844 *)(uintptr_t)(xi_my + (-92)))
#define l_54 ((uintptr_t *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c ((uintptr_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_100013c0_t3 l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6146 l_74;
    struct o_10005a40_v6146 l_70;
    struct o_10005a40_v6146 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6146 l_60;
    struct o_100be060_v844 l_5c;
    uintptr_t l_54[1];
    struct o_10005a40_v6732 l_50;
    uintptr_t l_4c[1];
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct x_YmMcb l_40;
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
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_1023aef0_v252 **t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_1023aef0_v252 *t19;
    void *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    void *t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    void *t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    void *t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    void *t56;
    uintptr_t t57;
    uintptr_t t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebp = l_64.f_0;
            in_ebx = l_60.f_0;
            *out_ebp = l_64.f_0;
            *out_ebx = l_60.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_1023af00;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1023af0d;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1023af1a;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1023af27;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1023af34;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1023af4a;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1023af68;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1023af8e;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1023afad;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1023afb7;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1023afe2;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1023aff0;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1023affd;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1023b01a;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1023b028;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1023b035;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1023b052;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1023b060;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1023b06d;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1023b0a7;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1023b0bc;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1023b0cd;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1023b0d9;
        default:
            break;
    }
    l_60.f_0 = in_ebx;
    l_64.f_0 = in_ebp;
    l_68.f_0 = in_esi;
    l_6c.f_0 = in_edi;
    l_70.f_0 = 8u;
    l_74.f_0 = 1u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(((void *)(*out_ecx)), 8u, (*out_edx), 1u, 8u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
E_1023af00:;
    l_78.f_0 = 9u;
    l_7c.f_0 = 1u;
    l_4c[0] = eax;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t4 = StringPageDestroyAll(((void *)(*out_ecx)), 9u, (*out_edx), 1u, 9u, &pnx_callee_eax, out_ecx, out_edx);
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
E_1023af0d:;
    l_80.f_0 = 0xau;
    l_84.f_0 = 1u;
    l_48.f_0 = eax;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t7 = StringPageDestroyAll(((void *)(*out_ecx)), 0xau, (*out_edx), 1u, 0xau, &pnx_callee_eax, out_ecx, out_edx);
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    eax = t7;
    ecx = (uintptr_t)t8;
    edx = t9;
E_1023af1a:;
    l_88.f_0 = 0xbu;
    l_8c.f_0 = 1u;
    l_44.f_0 = eax;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t10 = StringPageDestroyAll(((void *)(*out_ecx)), 0xbu, (*out_edx), 1u, 0xbu, &pnx_callee_eax, out_ecx, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_1023af27:;
    l_90.f_0 = 0xcu;
    l_94.f_0 = 1u;
    l_54[0] = eax;
    *out_eax = eax;
    *out_edx = edx;
    t13 = StringPageDestroyAll(((void *)(*out_ecx)), 0xcu, (*out_edx), 1u, 0xcu, &pnx_callee_eax, out_ecx, out_edx);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_1023af34:;
    l_50.f_0 = eax;
    l_70.f_0 = (uintptr_t)(&g_1036c19c);
    *out_eax = eax;
    t15 = ((struct o_1023aef0_v252 **)(XI_AT(-116) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036c19c), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t16 = (*out_edx);
    eax = (uintptr_t)t15;
    edx = t16;
E_1023af4a:;
    l_70.f_0 = 1u;
    l_74.f_0 = 0u;
    l_78.f_0 = (uintptr_t)(&l_5c);
    l_5c.f_0 = 0u;
    *(&l_5c.f_4) = 0u;
    CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_5c), 0u, 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    esi = (uintptr_t)((struct o_1023aef0_v252 **)eax);
E_1023af68:;
    l_70.f_0 = 0x14u;
    l_74.f_0 = 0u;
    l_78.f_0 = 0u;
    l_7c.f_0 = 0x80808080u;
    t17 = (uint32_t)(*(&l_5c.f_4)) + 0xd8u;
    l_80.f_0 = t17;
    t18 = (uint32_t)l_5c.f_0 + 0x38u;
    l_84.f_0 = t18;
    *out_eax = (uintptr_t)(*((struct o_1023aef0_v252 **)esi));
    t19 = *((struct o_1023aef0_v252 **)esi);
    {
        pnx_callee_eax = (*out_eax);
        t20 = ((XI_AT(-136) CIwPatchSub4_menu_lobbywin_step_GetHeadPosition(0u, (uintptr_t)t19->f_2c, 0u, 0u, 0x14u, t18, t17, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), t18, (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    eax = t20;
E_1023af8e:;
    t21 = (uint32_t)(*(&l_5c.f_4)) + 0xb8u;
    l_70.f_0 = t21;
    t22 = (uint32_t)l_5c.f_0 + 0x28u;
    l_74.f_0 = t22;
    t23 = arg_0x4;
    l_78.f_0 = t23;
    l_7c.f_0 = 6u;
    *out_eax = eax;
    *out_ecx = t21;
    *out_edx = t22;
    t24 = StringPageDestroyAll((void *)(*out_ecx), t23, (*out_edx), 6u, t23, &pnx_callee_eax, out_ecx, out_edx);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
    ebp = t23;
E_1023afad:;
    l_78.f_0 = eax;
    l_7c.f_0 = (uintptr_t)((struct o_1023aef0_v252 **)esi);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-128) CIwPatchSub4_do_Draw(0u, ((void *)ecx), l_70.f_0, ((struct o_1023aef0_v252 **)esi), eax, 0u, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), l_74.f_0, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    }
    t27 = (*out_edx);
    edx = t27;
E_1023afb7:;
    t28 = (uint32_t)((int8_t)(((uint8_t)arg_0x8) + 0x31u));
    l_70.f_0 = t28;
    l_74.f_0 = 5u;
    l_78.f_0 = 1u;
    *out_eax = t28;
    *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(((uint8_t)arg_0x8) + 0x31u));
    t29 = (uint8_t)arg_0x8;
    t30 = l_5c.f_0;
    t31 = *(&l_5c.f_4);
    t32 = StringPageDestroyAll(((void *)(*out_ecx)), 5u, (*out_edx), 1u, 5u, &pnx_callee_eax, out_ecx, out_edx);
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
    ebx = (uint32_t)t30 + 0x1eu;
    edi = (uint32_t)t31 + 0x156u;
E_1023afe2:;
    l_74.f_0 = eax;
    l_78.f_0 = (uintptr_t)(&l_40);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_40);
    {
        l_70.f_0 = l_70.f_0;
        pnx_callee_eax = (*out_eax);
        t34 = fn_10312031(-124, 0x0u, (*out_ecx), (uintptr_t)(&l_40), eax, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), eax);
    }
    t35 = ((void *)(*out_ecx));
    eax = t34;
    ecx = (uintptr_t)t35;
E_1023aff0:;
    l_7c.f_0 = edi;
    l_80.f_0 = ebx;
    l_84.f_0 = (uintptr_t)(&l_40);
    l_88.f_0 = (uintptr_t)((struct o_1023aef0_v252 **)esi);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_40);
    {
        pnx_callee_eax = (*out_eax);
        t36 = (XI_AT(-140) CIwPatchSub4_do_Draw(0u, ((void *)ecx), edi, ((struct o_1023aef0_v252 **)esi), (uintptr_t)(&l_40), 0u, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    }
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_1023affd:;
    t38 = l_54[(int32_t)((uint32_t)arg_0xc)];
    l_70.f_0 = t38;
    l_74.f_0 = 6u;
    l_78.f_0 = 1u;
    *out_eax = arg_0xc;
    *out_ecx = t38;
    t39 = arg_0xc;
    t40 = StringPageDestroyAll((void *)(*out_ecx), 6u, (*out_edx), 1u, 6u, &pnx_callee_eax, out_ecx, out_edx);
    t41 = (*out_ecx);
    ecx = t41;
    ebx = (uint32_t)eax + 0xau;
    eax = t40;
E_1023b01a:;
    l_74.f_0 = eax;
    l_78.f_0 = (uintptr_t)(&l_40);
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_40);
    {
        l_70.f_0 = l_70.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-124, 0x0u, (*out_ecx), (uintptr_t)(&l_40), eax, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), eax));
    }
    t42 = ((void *)(*out_ecx));
    t43 = (*out_edx);
    ecx = (uintptr_t)t42;
    edx = t43;
E_1023b028:;
    l_7c.f_0 = edi;
    l_80.f_0 = ebx;
    l_84.f_0 = (uintptr_t)(&l_40);
    l_88.f_0 = (uintptr_t)((struct o_1023aef0_v252 **)esi);
    *out_eax = (uintptr_t)(&l_40);
    {
        pnx_callee_eax = (*out_eax);
        t44 = (XI_AT(-140) CIwPatchSub4_do_Draw(0u, ((void *)ecx), edi, ((struct o_1023aef0_v252 **)esi), (uintptr_t)(&l_40), 0u, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    }
    eax = t44;
E_1023b035:;
    t45 = l_4c[(int32_t)((uint32_t)arg_0x10)];
    l_70.f_0 = t45;
    l_74.f_0 = 7u;
    l_78.f_0 = 1u;
    *out_eax = eax;
    *out_ecx = arg_0x10;
    *out_edx = t45;
    t46 = arg_0x10;
    t47 = StringPageDestroyAll((void *)(*out_ecx), 7u, (*out_edx), 1u, 7u, &pnx_callee_eax, out_ecx, out_edx);
    t48 = (*out_ecx);
    t49 = (*out_edx);
    ecx = t48;
    edx = t49;
    ebx = (uint32_t)eax + 0xau;
    eax = t47;
E_1023b052:;
    l_74.f_0 = eax;
    l_78.f_0 = (uintptr_t)(&l_40);
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(&l_40);
    *out_edx = edx;
    {
        l_70.f_0 = l_70.f_0;
        pnx_callee_eax = (*out_eax);
        t50 = ((uint32_t)fn_10312031(-124, 0x0u, (*out_ecx), (uintptr_t)(&l_40), eax, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), eax));
    }
    t51 = (*out_edx);
    eax = t50;
    edx = t51;
E_1023b060:;
    l_7c.f_0 = edi;
    l_80.f_0 = ebx;
    l_84.f_0 = (uintptr_t)(&l_40);
    l_88.f_0 = (uintptr_t)((struct o_1023aef0_v252 **)esi);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-140) CIwPatchSub4_do_Draw(0u, (void *)(&l_40), edi, ((struct o_1023aef0_v252 **)esi), (uintptr_t)(&l_40), 0u, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    }
E_1023b06d:;
    t52 = (uint32_t)l_5c.f_0 + 0x54u;
    t53 = *(&l_5c.f_4);
    arg_0x4 = t52;
    ecx = (((uint32_t)ebp * 0x30u) + ((uint32_t)arg_0x14 * 8u)) - (((uint32_t)ebp * 6u) + (uint32_t)arg_0x14);
    ebx = (uint32_t)t53 + 0xd8u;
    ebp = (uintptr_t)(&((struct o_n22979 *)&g_103881c8.a_0[(int32_t)((uint32_t)ebp)])->a_0[(int32_t)((uint32_t)arg_0x14)]);
    edi = 0u;
L_1023b0a7:;
E_1023b0a7:;
    t54 = *(uint8_t *)(ebp + edi);
    l_70.f_0 = t54;
    l_74.f_0 = (uintptr_t)(&g_1036f9d0);
    l_78.f_0 = (uintptr_t)(&l_40);
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(&l_40);
    {
        l_70.f_0 = t54;
        pnx_callee_eax = (*out_eax);
        t55 = ((uint32_t)fn_10312031(-124, 0x0u, (*out_ecx), (uintptr_t)(&l_40), (uintptr_t)(&g_1036f9d0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_1036f9d0)));
    }
    eax = t55;
E_1023b0bc:;
    l_7c.f_0 = ebx;
    t56 = ((void *)arg_0x4);
    l_80.f_0 = (uintptr_t)t56;
    l_84.f_0 = (uintptr_t)(&l_40);
    l_88.f_0 = (uintptr_t)((struct o_1023aef0_v252 **)esi);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-140) CIwPatchSub4_do_Draw(0u, t56, ebx, ((struct o_1023aef0_v252 **)esi), (uintptr_t)(&l_40), 0u, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)t56, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    }
    t57 = (*out_ecx);
    ecx = t57;
E_1023b0cd:;
    if (((int32_t)((uint32_t)edi + 1u)) < 7)
    {
        ebx = (uint32_t)ebx + 0x10u;
        edi = (uint32_t)edi + 1u;
        goto L_1023b0a7;
    }
E_1023b0d9:;
    *out_ebx = l_60.f_0;
    *out_esi = l_68.f_0;
    *out_edi = l_6c.f_0;
    *out_ebp = l_64.f_0;
    return;
}

#undef fn_10312031
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwPatchSub4_menu_lobbywin(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) (XI_SP(a18) CIwPatchSub4_menu_lobbywin(((a0) == 0x1023af00u ? 1u : (a0) == 0x1023af0du ? 2u : (a0) == 0x1023af1au ? 3u : (a0) == 0x1023af27u ? 4u : (a0) == 0x1023af34u ? 5u : (a0) == 0x1023af4au ? 6u : (a0) == 0x1023af68u ? 7u : (a0) == 0x1023af8eu ? 8u : (a0) == 0x1023afadu ? 9u : (a0) == 0x1023afb7u ? 10u : (a0) == 0x1023afe2u ? 11u : (a0) == 0x1023aff0u ? 12u : (a0) == 0x1023affdu ? 13u : (a0) == 0x1023b01au ? 14u : (a0) == 0x1023b028u ? 15u : (a0) == 0x1023b035u ? 16u : (a0) == 0x1023b052u ? 17u : (a0) == 0x1023b060u ? 18u : (a0) == 0x1023b06du ? 19u : (a0) == 0x1023b0a7u ? 20u : (a0) == 0x1023b0bcu ? 21u : (a0) == 0x1023b0cdu ? 22u : (a0) == 0x1023b0d9u ? 23u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (struct o_1023aef0_v252 **)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (uintptr_t)(uintptr_t)(a22), (uintptr_t)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30)))
