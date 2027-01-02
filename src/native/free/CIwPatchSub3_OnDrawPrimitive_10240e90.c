/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10240e90 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwPatchSub3_OnDrawPrimitive_10240e90.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "ShapeMng_FindShape_10120450.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "draw_string_101c9780.h"
#include "mojishadow_10129f00.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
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
uintptr_t CIwPatchSub3_OnDrawPrimitive(uint32_t pnx_entry, struct o_10240e90_1 *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, struct o_10240e90_17 *machine_edi, struct o_10240e90_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_148 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(float *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_10002f00_r *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_148;
    struct o_10005a40_v6732 l_144;
    struct o_10005a40_v6732 l_140;
    struct o_100013c0_t3 l_13c;
    struct o_10005a40_v6732 l_138;
    struct o_10005a40_v6146 l_134;
    float l_130;
    struct o_10005a40_v6146 l_12c;
    struct o_10005a40_v6732 l_128;
    struct o_10005a40_v6146 l_124;
    struct o_10005a40_v6146 l_120;
    struct o_10005a40_v6146 l_11c;
    struct o_10005a40_v6146 l_118;
    struct o_10005a40_v6146 l_114;
    struct o_100013c0_t3 l_110;
    struct o_10005a40_v6732 l_10c;
    struct o_10008020_v122 l_108;
    struct o_10008020_v122 l_104;
    struct o_10002f00_r l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d3;
    double d30;
    double d34;
    double d38;
    double d4;
    double d42;
    double d70;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_11c;
    uintptr_t loc_120;
    double loc_130_f;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_102409a0_v39 **t1;
    uint32_t t10;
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
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t29;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uint32_t t39;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t43;
    uint32_t t44;
    void *t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uint32_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uint32_t t68;
    uint32_t t69;
    uintptr_t t7;
    uintptr_t t71;
    uintptr_t t72;
    uint32_t t73;
    uint32_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_11c = l_11c.f_0;
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            in_ebp = l_110.f_0;
            *out_ebp = l_110.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_10240ed5;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_11c = l_11c.f_0;
            in_edi = l_118.f_0;
            in_esi = l_114.f_0;
            in_ebp = l_110.f_0;
            *out_ebp = l_110.f_0;
            *out_edi = l_118.f_0;
            *out_esi = l_114.f_0;
            goto E_10240edc;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            goto E_10240fc0;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            goto E_10240fd4;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_130_f = l_130;
            goto E_10241000;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_130_f = l_130;
            goto E_1024105c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102410b6;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            goto E_102410be;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            goto E_102410c6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            goto E_102410df;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            goto E_102410e4;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            goto E_102410fd;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            goto E_10241103;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            goto E_10241117;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_120 = l_120.f_0;
            goto E_10241129;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            goto E_10241131;
        default:
            break;
    }
    l_10c.f_0 = in_ebx;
    l_110.f_0 = in_ebp;
    l_114.f_0 = in_esi;
    l_118.f_0 = in_edi;
    l_11c.f_0 = (uintptr_t)(&g_1036c19c);
    *out_edx = in_edx;
    t1 = ((struct o_102409a0_v39 **)(XI_AT(-288) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036c19c), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t2 = (*out_edx);
    d3 = (double)self->f_14;
    d4 = (double)g_1032961c;
    l_108.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_108.f_0_4 + 2)) = (uint16_t)0u;
    l_104.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_104.f_0_4 + 2)) = (uint16_t)0u;
    if ((xi_fsw(d3, d4, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        edx = t2;
        edi = (uintptr_t)t1;
    }
    else
    {
        edx = t2;
        edi = (uintptr_t)t1;
    E_10240ed5:;
        *(uint32_t *)&self->f_14 = 0x3f800000u;
    }
E_10240edc:;
    l_11c.f_0 = (uintptr_t)(&l_108);
    t5 = (XI_AT(-288) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)self->f_8, (*out_edi), (*out_esi), (uintptr_t)(&l_108), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    l_11c.f_0 = 0x80808080u;
    l_120.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x24, 0x30)));
    t6 = ((((uint32_t)(((int32_t)((((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))))) - 0x1c0u) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))))) - 0x1c0u)) >> 0x1fu)))) >> 1u)) & 0xffff0000u) | ((uint16_t)(self->f_8->f_44 + ((uint16_t)((uint32_t)(((int32_t)((((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))))) - 0x1c0u) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))))) - 0x1c0u)) >> 0x1fu)))) >> 1u)))))) - 0x10u;
    l_124.f_0 = t6;
    t7 = ((((uint32_t)(((int32_t)((((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x200u) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x200u)) >> 0x1fu)))) >> 1u)) & 0xffff0000u) | ((uint16_t)(self->f_8->f_42 + ((uint16_t)((uint32_t)(((int32_t)((((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x200u) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x200u)) >> 0x1fu)))) >> 1u)))))) + 0x70u;
    l_128.f_0 = t7;
    *out_eax = t7;
    *out_edx = (uint32_t)(((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x200u)) >> 0x1fu);
    t8 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    t9 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    t10 = (*((struct o_102409a0_v39 **)edi))->f_134;
    {
        l_118.f_0 = in_edi;
        l_114.f_0 = in_esi;
        l_110.f_0 = in_ebp;
        l_10c.f_0 = in_ebx;
        l_108.f_0_4 = l_108.f_0_4;
        pnx_callee_eax = (*out_eax);
        t11 = ((XI_AT(-300) draw_string(t7, t6, (uintptr_t)(((unsigned char *)self + XI_BY(0x24, 0x30))), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t12 = (*out_edx);
    l_11c.f_0 = 0u;
    l_120.f_0 = 0u;
    l_124.f_0 = 1u;
    t13 = ((uint32_t)t11 & 0xffff0000u) | ((uint16_t)(self->f_8->f_48 - self->f_8->f_44));
    l_128.f_0 = t13;
    t14 = ((uint32_t)t12 & 0xffff0000u) | ((uint16_t)(self->f_8->f_46 - self->f_8->f_42));
    l_12c.f_0 = t14;
    t15 = (((uint32_t)edi & 0xffff0000u) | self->f_8->f_44) + ((uint32_t)(((int32_t)((((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))))) - 0x1c0u) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))))) - 0x1c0u)) >> 0x1fu)))) >> 1u));
    *(uint32_t *)&l_130 = (uint32_t)t15;
    t16 = (((uint32_t)in_ebx & 0xffff0000u) | self->f_8->f_42) + ((uint32_t)(((int32_t)((((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x200u) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x200u)) >> 0x1fu)))) >> 1u));
    l_134.f_0 = t16;
    *out_eax = t16;
    *out_edx = (uint32_t)(((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x200u)) >> 0x1fu);
    t17 = (uintptr_t)self->f_8;
    t18 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    t19 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    t20 = self->f_8->f_42;
    {
        l_124.f_0 = 1u;
        pnx_callee_eax = (*out_eax);
        t21 = (XI_AT(-312) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)t17, t13, 0u, 0u, t16, t15, t14, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (struct o_1011a5a0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    d24 = (double)self->f_14;
    if ((xi_fsw(d24, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        ecx = t22;
        edx = t23;
        ebx = ((uint32_t)in_ebx & 0xffff0000u) | t20;
    }
    else
    {
        eax = xi_fsw(d24, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        ecx = t22;
        edx = t23;
        ebx = ((uint32_t)in_ebx & 0xffff0000u) | t20;
        ebp = t10;
    E_10240fc0:;
        d25 = (double)self->f_14;
        if (d25 < ((double)g_1033cb1c))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d25, (double)g_1033cb1c, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_10240fd4:;
            d26 = (double)self->f_14;
            l_11c.f_0 = 0u;
            l_120.f_0 = 0u;
            l_124.f_0 = 1u;
            d27 = (double)self->f_14;
            l_128.f_0 = 0x80f06060u;
            l_12c.f_0 = 0x3f800000u;
            *(uint32_t *)&l_130 = (uint32_t)ecx;
            d28 = (double)((float)xi_fr(pnx_fcw, d27 + d27));
            l_130 = (float)((float)d28);
            if (!(d26 < ((double)g_10329a08)))
            {
                edi = (uintptr_t)self->f_8;
                loc_130_f = d28;
            E_1024105c:;
                t37 = ((uint32_t)((int16_t)((struct o_10240e90_v308 *)edi)->f_44)) + ((uint32_t)(((int32_t)((((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))))) - 0x1c0u) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))))) - 0x1c0u)) >> 0x1fu)))) >> 1u));
                d38 = xi_fr(pnx_fcw, ((double)self->f_14) - ((double)g_10329a08));
                l_134.f_0 = t37;
                t39 = (((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x200u) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x200u)) >> 0x1fu));
                *out_edx = (uint32_t)(((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x200u)) >> 0x1fu);
                t40 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
                t41 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
                d42 = xi_fr(pnx_fcw, d38 * ((double)g_1033cb18));
                xi_fpush(pnx_st, pnx_top, d42);
                t43 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                t44 = (uint32_t)(*out_edx);
                eax = t43;
                edx = t44;
                ebx = (((uint32_t)(((int32_t)t39) >> 1u)) + ((uint32_t)((int16_t)((struct o_10240e90_v308 *)edi)->f_42))) - t43;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d26, (double)g_10329a08, (*pnx_top), 1u, (uint32_t)in_fswx));
                edi = (uintptr_t)self->f_8;
                loc_130_f = d28;
            E_10241000:;
                t29 = ((uint32_t)((int16_t)((struct o_10240e90_v308 *)edi)->f_44)) + ((uint32_t)(((int32_t)((((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))))) - 0x1c0u) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))))) - 0x1c0u)) >> 0x1fu)))) >> 1u));
                d30 = xi_fr(pnx_fcw, ((double)g_10329a08) - ((double)self->f_14));
                l_134.f_0 = t29;
                t31 = (((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x200u) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x200u)) >> 0x1fu));
                *out_edx = (uint32_t)(((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x200u)) >> 0x1fu);
                t32 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
                t33 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
                d34 = xi_fr(pnx_fcw, d30 * ((double)g_1032ae60));
                xi_fpush(pnx_st, pnx_top, d34);
                t35 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                t36 = (uint32_t)(*out_edx);
                eax = (uint32_t)((int16_t)((struct o_10240e90_v308 *)edi)->f_42);
                edx = t36;
                ebx = (((uint32_t)(((int32_t)t31) >> 1u)) + ((uint32_t)((int16_t)((struct o_10240e90_v308 *)edi)->f_42))) - t35;
            }
        E_102410b6:;
            l_138.f_0 = ebx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-316) YmMenuShape_ExtraDraw(0u, ebp, l_12c.f_0, l_128.f_0, l_120.f_0, l_11c.f_0, ebx, l_134.f_0, *(uint32_t *)&l_130, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(*(uint32_t *)&l_130), xi_as_f32((uint32_t)l_12c.f_0), l_124.f_0, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t45 = ((void *)(*out_ecx));
            t46 = (*out_edx);
            ecx = (uintptr_t)t45;
            edx = t46;
        }
    }
E_102410be:;
    if (self->f_18 != 0xfffffffeu)
    {
        eax = self->f_18;
    E_102410df:;
        if (eax != 0xffffffffu)
        {
        E_102410fd:;
            l_11c.f_0 = eax;
            if (((int32_t)eax) > 1)
            {
                loc_11c = eax;
            E_10241117:;
                l_120.f_0 = 0x5eu;
                l_124.f_0 = 8u;
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                t56 = StringPageDestroyAll(((void *)(*out_ecx)), 0x5eu, (*out_edx), 8u, 0x5eu, &pnx_callee_eax, out_ecx, out_edx);
                t57 = (*out_ecx);
                l_120.f_0 = t56;
                l_124.f_0 = (uintptr_t)(&l_100);
                eax = t56;
                ecx = t57;
                edx = (uintptr_t)(&l_100);
                loc_120 = t56;
            }
            else
            {
                loc_11c = eax;
            E_10241103:;
                l_120.f_0 = 0x5du;
                l_124.f_0 = 8u;
                *out_eax = eax;
                *out_edx = edx;
                t54 = StringPageDestroyAll(((void *)(*out_ecx)), 0x5du, (*out_edx), 8u, 0x5du, &pnx_callee_eax, out_ecx, out_edx);
                t55 = (*out_edx);
                l_120.f_0 = t54;
                l_124.f_0 = (uintptr_t)(&l_100);
                eax = t54;
                ecx = (uintptr_t)(&l_100);
                edx = t55;
                loc_120 = t54;
            }
        E_10241129:;
            *out_ebx = ebx;
            *out_ecx = ecx;
            {
                l_11c.f_0 = l_11c.f_0;
                l_118.f_0 = l_118.f_0;
                l_114.f_0 = l_114.f_0;
                pnx_callee_eax = (*out_eax);
                ((uint32_t)fn_10312031(-296, 0x0u, (*out_ecx), (uintptr_t)(&l_100), loc_120, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), loc_120));
            }
            t58 = (*out_ecx);
            ecx = t58;
        }
        else
        {
        E_102410e4:;
            l_11c.f_0 = 0x5cu;
            l_120.f_0 = 8u;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t50 = StringPageDestroyAll(((void *)(*out_ecx)), 0x5cu, (*out_edx), 8u, 0x5cu, &pnx_callee_eax, out_ecx, out_edx);
            t51 = (*out_ecx);
            t52 = (*out_edx);
            l_124.f_0 = t50;
            l_128.f_0 = (uintptr_t)(&l_100);
            *out_ebx = ebx;
            *out_ecx = t51;
            {
                l_120.f_0 = 8u;
                l_11c.f_0 = 0x5cu;
                l_118.f_0 = l_118.f_0;
                pnx_callee_eax = (*out_eax);
                ((uint32_t)fn_10312031(-300, 0x0u, (*out_ecx), (uintptr_t)(&l_100), t50, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), t50));
            }
            t53 = (*out_ecx);
            ecx = t53;
        }
    }
    else
    {
        eax = self->f_18;
    E_102410c6:;
        l_11c.f_0 = 0x5bu;
        l_120.f_0 = 8u;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        t47 = StringPageDestroyAll(((void *)(*out_ecx)), 0x5bu, (*out_edx), 8u, 0x5bu, &pnx_callee_eax, out_ecx, out_edx);
        t48 = (*out_ecx);
        l_124.f_0 = t47;
        l_128.f_0 = (uintptr_t)(&l_100);
        *out_ebx = ebx;
        *out_ecx = t48;
        {
            l_120.f_0 = 8u;
            l_11c.f_0 = 0x5bu;
            l_118.f_0 = l_118.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-300, 0x0u, (*out_ecx), (uintptr_t)(&l_100), t47, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), t47));
        }
        t49 = (*out_ecx);
        ecx = t49;
    }
E_10241131:;
    l_11c.f_0 = 0x80808080u;
    l_120.f_0 = 0u;
    l_124.f_0 = (uintptr_t)(&l_100);
    t59 = ((uint32_t)(((int32_t)((((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))))) - 0x1c0u) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))))) - 0x1c0u)) >> 0x1fu)))) >> 1u)) + 0x164u;
    l_128.f_0 = t59;
    t60 = ((uint32_t)(((int32_t)((((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x200u) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x200u)) >> 0x1fu)))) >> 1u)) + 0x1aau;
    l_12c.f_0 = t60;
    *out_eax = t60;
    *out_ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
    *out_edx = (uint32_t)(((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x200u)) >> 0x1fu);
    t61 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2));
    t62 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2));
    t63 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    t64 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    {
        l_118.f_0 = l_118.f_0;
        l_114.f_0 = l_114.f_0;
        l_110.f_0 = l_110.f_0;
        l_10c.f_0 = l_10c.f_0;
        l_108.f_0_4 = l_108.f_0_4;
        l_104.f_0_4 = l_104.f_0_4;
        pnx_callee_eax = (*out_eax);
        t65 = ((XI_AT(-304) mojishadow(t60, t59, (uintptr_t)(&l_100), 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t66 = (*out_ecx);
    t67 = (*out_edx);
    *out_ecx = t66;
    *out_edx = t67;
    t68 = *((uint16_t *)((unsigned char *)&l_108.f_0_4 + 2));
    t69 = l_108.f_0_2;
    d70 = xi_fr(pnx_fcw, ((double)self->f_14) * ((double)g_1032a3c8));
    xi_fpush(pnx_st, pnx_top, d70);
    t71 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t72 = (*out_ecx);
    t73 = (uint32_t)(*out_edx);
    *(uint32_t *)&l_130 = (uint32_t)t71;
    l_134.f_0 = (uintptr_t)(&g_10352ff0);
    l_138.f_0 = (uintptr_t)(&l_100);
    *out_ebx = ((uint32_t)((int16_t)t68)) + 2u;
    *out_ecx = t72;
    *out_edx = t73;
    {
        *(uint32_t *)&l_130 = (uint32_t)t71;
        l_12c.f_0 = l_12c.f_0;
        l_128.f_0 = l_128.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-316, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_10352ff0)));
    }
    t74 = (uint32_t)(*out_ecx);
    t75 = (*out_edx);
    l_13c.f_0 = 0x80808080u;
    edi = (uintptr_t)(&l_100);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = ((struct o_100f04f0_0 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    ((uint8_t *)((unsigned char *)&l_104.f_0_4 + 3))[(int32_t)(~((uint32_t)ecx))] = (uint8_t)0x25u;
    *(uint8_t *)((unsigned char *)&l_100 + ((int32_t)(~((uint32_t)ecx))) * XI_BY(1, 5)) = (uint8_t)((uint8_t)((uint32_t)eax));
    l_140.f_0 = (uintptr_t)(&l_100);
    t76 = ((uint32_t)((int16_t)t68)) + 2u;
    l_144.f_0 = t76;
    t77 = ((uint32_t)((int16_t)t69)) + 0x110u;
    l_148.f_0 = t77;
    *out_eax = (uint32_t)eax;
    *out_edx = t75;
    {
        l_138.f_0 = (uintptr_t)(&l_100);
        l_134.f_0 = (uintptr_t)(&g_10352ff0);
        *(uint32_t *)&l_130 = *(uint32_t *)&l_130;
        l_12c.f_0 = l_12c.f_0;
        l_128.f_0 = l_128.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t78 = ((XI_AT(-332) draw_string(t77, t76, (uintptr_t)(&l_100), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t79 = (*out_edx);
    *out_ebx = l_10c.f_0;
    *out_esi = l_114.f_0;
    *out_edi = l_118.f_0;
    *out_ebp = l_110.f_0;
    *out_edx = t79;
    return t78;
}

#undef free_ftol_10311c6c
#undef fn_10312031
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_13c
#undef l_140
#undef l_144
#undef l_148

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwPatchSub3_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) ((uint32_t)(uintptr_t)(XI_SP(a19) CIwPatchSub3_OnDrawPrimitive(((a0) == 0x10240ed5u ? 1u : (a0) == 0x10240edcu ? 2u : (a0) == 0x10240fc0u ? 3u : (a0) == 0x10240fd4u ? 4u : (a0) == 0x10241000u ? 5u : (a0) == 0x1024105cu ? 6u : (a0) == 0x102410b6u ? 7u : (a0) == 0x102410beu ? 8u : (a0) == 0x102410c6u ? 9u : (a0) == 0x102410dfu ? 10u : (a0) == 0x102410e4u ? 11u : (a0) == 0x102410fdu ? 12u : (a0) == 0x10241103u ? 13u : (a0) == 0x10241117u ? 14u : (a0) == 0x10241129u ? 15u : (a0) == 0x10241131u ? 16u : 0u), (struct o_10240e90_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (struct o_10240e90_17 *)(uintptr_t)(a17), (struct o_10240e90_1 *)(uintptr_t)(a18), (a20), (a21), (a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29))))
