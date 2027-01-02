/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023ef80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwHnHead_OnDrawPrimitive_1023ef80.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_IsActiveBlink_1015edd0.h"
#include "KaScrollBar_Draw_10234680.h"
#include "KaWindow_Draw_10234ab0.h"
#include "ShapeMng_FindShape_10120450.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"
#include "mojishadow_10129f00.h"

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
uintptr_t CIwHnHead_OnDrawPrimitive(uint32_t pnx_entry, struct o_1023ef80_1 *self, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t machine_edi, struct o_1023ef80_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_13c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(uint16_t *)(uintptr_t)(xi_my + (-260)))
#define l_102 (*(uint16_t *)(uintptr_t)(xi_my + (-258)))
#define l_100 (*(struct o_10002f00_r *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_13c;
    struct o_10005a40_v6732 l_138;
    struct o_10005a40_v6732 l_134;
    struct o_10005a40_v6732 l_130;
    struct o_10005a40_v6732 l_12c;
    struct o_10005a40_v6732 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_10005a40_v6732 l_120;
    struct o_10005a40_v6732 l_11c;
    struct o_10005a40_v6732 l_118;
    struct o_10005a40_v6146 l_114;
    struct o_100013c0_t3 l_110;
    struct o_100013c0_t3 l_10c;
    struct o_10008020_v122 l_108;
    uint16_t l_104;
    uint16_t l_102;
    struct o_10002f00_r l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t loc_10c;
    uint32_t loc_110;
    uintptr_t loc_114;
    struct o_1023ef80_v200 *t1;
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
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    struct o_1023ef80_v225 *t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t **t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uint32_t t46;
    uintptr_t *t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    struct o_1023ef80_v416 *t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    struct o_1023ef80_v200 *t56;
    uint32_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_114.f_0;
            in_esi = l_110.f_0;
            in_ebx = l_10c.f_0;
            *out_ebx = l_10c.f_0;
            *out_edi = l_114.f_0;
            *out_esi = l_110.f_0;
            goto E_1023efb5;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1023efbe;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1023efc5;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1023efd4;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1023efd9;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1023efde;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1023efe2;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1023eff3;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1023eff8;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            goto E_1023f015;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            goto E_1023f01c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            goto E_1023f026;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            goto E_1023f02d;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            goto E_1023f02f;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            goto E_1023f03b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            goto E_1023f047;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            goto E_1023f04d;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            goto E_1023f054;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            goto E_1023f059;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            goto E_1023f062;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            goto E_1023f067;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            goto E_1023f070;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            goto E_1023f076;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            goto E_1023f086;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            goto E_1023f08b;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            goto E_1023f090;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            goto E_1023f098;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            goto E_1023f121;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1023f1a9;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1023f1ae;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1023f1bf;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1023f209;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1023f20c;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1023f20e;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1023f219;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1023f233;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1023f23e;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1023f258;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1023f260;
        default:
            break;
    }
    l_10c.f_0 = in_ebx;
    l_110.f_0 = in_esi;
    l_114.f_0 = in_edi;
    l_118.f_0 = (uintptr_t)(&l_108);
    t1 = *(struct o_1023ef80_v200 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    l_108.f_0_2 = (uint16_t)0u;
    ((struct o_10008020_v122 *)((unsigned char *)&l_108.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_104 = (uint16_t)0u;
    l_102 = (uint16_t)0u;
    *out_edx = in_edx;
    t2 = (XI_AT(-284) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, (*out_edi), (*out_esi), (uintptr_t)(&l_108), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t3 = (*out_edx);
    if ((*(struct o_1023ef80_v200 **)((unsigned char *)self + XI_BY(0x8, 0x10))) == 0)
    {
        edx = t3;
        loc_10c = in_ebx;
        loc_110 = in_esi;
        loc_114 = in_edi;
    }
    else
    {
        eax = t2;
        ecx = (uintptr_t)(*(struct o_1023ef80_v200 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        edx = t3;
    E_1023efb5:;
        *out_eax = eax;
        *out_edx = edx;
        t4 = ((struct o_1023ef80_v225 *)(XI_AT(-280) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)ecx, (*out_eax), ecx, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi)));
        t5 = (*out_edx);
        if (t4 == 0)
        {
            edx = t5;
            loc_10c = in_ebx;
            loc_110 = in_esi;
            loc_114 = in_edi;
        }
        else
        {
            eax = (uintptr_t)t4;
            edx = t5;
        E_1023efbe:;
            if (((struct o_1023ef80_v232 *)eax)->f_4 == 0)
            {
                loc_10c = l_10c.f_0;
                loc_110 = l_110.f_0;
                loc_114 = l_114.f_0;
            }
            else
            {
                ecx = (uintptr_t)((struct o_1023ef80_v232 *)eax)->f_4;
            E_1023efc5:;
                if ((((struct o_10001240_v326 *)g_10456a28)->f_18_1 & 0x80u) == 0u)
                {
                    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
                    goto L_1023efde;
                }
                eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
            E_1023efd4:;
                if (eax == 2u)
                {
                    goto L_1023efe2;
                }
            E_1023efd9:;
                if (eax == 3u)
                {
                    goto L_1023efe2;
                }
            L_1023efde:;
            E_1023efde:;
                if (eax == 0)
                {
                    goto L_1023eff3;
                }
            L_1023efe2:;
            E_1023efe2:;
                ((struct o_1001af60_v5 *)ecx)->f_4 = 0x20u;
                edx = ((uint32_t)((int16_t)((struct o_10008020_v122 *)((unsigned char *)&l_108.f_0_4 + 2))->f_0_2)) - 8u;
            L_1023eff8:;
            E_1023eff8:;
                l_118.f_0 = 0u;
                l_11c.f_0 = 0u;
                l_120.f_0 = 0x80808080u;
                l_124.f_0 = 0x3f800000u;
                l_128.f_0 = 0x3f800000u;
                l_12c.f_0 = edx;
                t6 = (uint32_t)((int16_t)l_108.f_0_2);
                l_130.f_0 = t6;
                *out_edx = edx;
                (XI_AT(-308) KaWindow_Draw((struct o_10234ab0_0 *)((struct o_101177d0_v1218 *)ecx), 0x3f800000u, 0x80808080u, 0u, edx, 0x3f800000u, (*out_ebx), (*out_edx), t6, xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebx, out_ecx, out_edx));
                t7 = (*out_edx);
                edx = t7;
                loc_10c = l_10c.f_0;
                loc_110 = l_110.f_0;
                loc_114 = l_114.f_0;
            }
        }
    }
E_1023f015:;
    if ((*(struct o_1023ef80_v200 **)((unsigned char *)self + XI_BY(0x8, 0x10))) != 0)
    {
        eax = (uintptr_t)(*(struct o_1023ef80_v200 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    E_1023f01c:;
        if (((struct o_1023ef80_v251 *)eax)->f_88 != 0)
        {
            eax = (uintptr_t)((struct o_1023ef80_v251 *)eax)->f_88;
        E_1023f026:;
            *out_edx = edx;
            (XI_AT(-280) KaScrollBar_Draw((struct o_10234680_0 *)((struct o_101177d0_v837 *)eax), (*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            t8 = (*out_edx);
            edx = t8;
            loc_10c = l_10c.f_0;
            loc_110 = l_110.f_0;
            loc_114 = l_114.f_0;
        }
    }
E_1023f02d:;
    eax = 0u;
L_1023f02f:;
E_1023f02f:;
    if ((*(uintptr_t *)((unsigned char *)(*(struct o_1010afc0_v24 **)(r_10668c78 + XI_BY(0x3ac, 0x434) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8))) + XI_BY(0x8, 0x10))) != 0)
    {
        goto L_1023f04d;
    }
E_1023f03b:;
    if ((*(uintptr_t *)((unsigned char *)(*(struct o_1010afc0_v24 **)(r_10668c78 + XI_BY(0x3b8, 0x44c) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8))) + XI_BY(0x8, 0x10))) != 0)
    {
        edx = (uintptr_t)(*(struct o_1010afc0_v24 **)(r_10668c78 + XI_BY(0x3b8, 0x44c) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)));
        goto L_1023f04d;
    }
    edx = (uintptr_t)(*(struct o_1010afc0_v24 **)(r_10668c78 + XI_BY(0x3b8, 0x44c) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)));
E_1023f047:;
    if (((int32_t)((uint32_t)eax + 1u)) < 3)
    {
        eax = (uint32_t)eax + 1u;
        goto L_1023f02f;
    }
    eax = (uint32_t)eax + 1u;
L_1023f04d:;
E_1023f04d:;
    if (((int32_t)self->a_0[0].f_24_4) >= 0)
    {
        ecx = self->a_0[0].f_24_4;
    E_1023f054:;
        if (((int32_t)ecx) < 64)
        {
        E_1023f059:;
            t9 = self->f_c40;
            ((struct o_10071270_2 *)t9)->f_14 = ecx;
            edx = t9;
        }
    }
E_1023f062:;
    if (eax == 3u)
    {
    E_1023f070:;
        (*(struct o_1023ef80_v200 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_74 = (uint8_t)0u;
    }
    else
    {
    E_1023f067:;
        (*(struct o_1023ef80_v200 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_74 = (uint8_t)1u;
    }
E_1023f076:;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_1023f090;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
E_1023f086:;
    if (eax == 2u)
    {
        goto L_1023f098;
    }
E_1023f08b:;
    if (eax == 3u)
    {
        goto L_1023f098;
    }
L_1023f090:;
E_1023f090:;
    if (eax == 0)
    {
        goto L_1023f121;
    }
L_1023f098:;
E_1023f098:;
    t10 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
    l_118.f_0 = t10;
    t11 = self->a_0[0].f_14_4;
    l_11c.f_0 = t11;
    l_120.f_0 = (uint32_t)((uint32_t)t10 + (uint32_t)t11);
    l_124.f_0 = 0x2au;
    l_128.f_0 = 0xau;
    *out_eax = t10;
    *out_ecx = (uint32_t)t10 + (uint32_t)t11;
    t12 = StringPageDestroyAll(((void *)(*out_ecx)), 0x2au, (*out_edx), 0xau, 0x2au, &pnx_callee_eax, out_ecx, out_edx);
    t13 = (*out_ecx);
    l_124.f_0 = t12;
    l_128.f_0 = (uintptr_t)(&l_100);
    *out_ebx = 0u;
    {
        l_120.f_0 = l_120.f_0;
        l_11c.f_0 = l_11c.f_0;
        l_118.f_0 = l_118.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-300, 0x0u, (*out_ecx), (uintptr_t)(&l_100), t12, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), t12));
    }
    l_12c.f_0 = 0x80808080u;
    l_130.f_0 = (uintptr_t)(&l_100);
    t14 = ((struct o_10008020_v122 *)((unsigned char *)&l_108.f_0_4 + 2))->f_0_4 - 4u;
    l_134.f_0 = t14;
    t15 = l_108.f_0_4 + 4u;
    l_138.f_0 = t15;
    *out_ecx = t14;
    *out_edx = t15;
    {
        l_128.f_0 = (uintptr_t)(&l_100);
        l_124.f_0 = l_124.f_0;
        l_120.f_0 = l_120.f_0;
        l_11c.f_0 = l_11c.f_0;
        l_118.f_0 = l_118.f_0;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-316) draw_string(t15, t14, (uintptr_t)(&l_100), 0x80808080u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t16 = (uintptr_t)((void *)(*out_ecx));
    t17 = (*out_edx);
    t18 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x34, 0x68));
    l_118.f_0 = t18;
    l_11c.f_0 = 0xccu;
    l_120.f_0 = 8u;
    *out_eax = t18;
    *out_edx = t17;
    t19 = StringPageDestroyAll(((void *)(*out_ecx)), 0xccu, (*out_edx), 8u, 0xccu, &pnx_callee_eax, out_ecx, out_edx);
    t20 = (*out_edx);
    l_11c.f_0 = t19;
    l_120.f_0 = (uintptr_t)(&l_100);
    *out_ebx = 0u;
    {
        l_118.f_0 = l_118.f_0;
        l_114.f_0 = l_114.f_0;
        l_110.f_0 = l_110.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-292, 0x0u, (*out_ecx), (uintptr_t)(&l_100), t19, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), t19));
    }
    l_124.f_0 = 0x80808080u;
    l_128.f_0 = (uintptr_t)(&l_100);
    t21 = ((struct o_10008020_v122 *)((unsigned char *)&l_108.f_0_4 + 2))->f_0_4 + 8u;
    l_12c.f_0 = t21;
    t22 = l_108.f_0_4 + 4u;
    l_130.f_0 = t22;
    *out_eax = t21;
    *out_edx = (uintptr_t)(&l_100);
    {
        l_120.f_0 = (uintptr_t)(&l_100);
        l_11c.f_0 = l_11c.f_0;
        l_118.f_0 = l_118.f_0;
        l_114.f_0 = l_114.f_0;
        l_110.f_0 = l_110.f_0;
        pnx_callee_eax = (*out_eax);
        t23 = ((XI_AT(-308) draw_string(t22, t21, (uintptr_t)(&l_100), 0x80808080u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
L_1023f1a9:;
E_1023f1a9:;
    if (self->a_0[0].f_2c_4 == 0)
    {
    E_1023f1ae:;
        if ((*(uintptr_t *)((unsigned char *)(*(struct o_1010afc0_v24 **)(r_10668c78 + XI_BY(0x3ac, 0x434) + ((int32_t)((uint32_t)self->a_0[0].f_28_4)) * XI_BY(4, 8))) + XI_BY(0x8, 0x10))) == 0)
        {
            eax = (uintptr_t)(*(struct o_1010afc0_v24 **)(r_10668c78 + XI_BY(0x3ac, 0x434) + ((int32_t)((uint32_t)self->a_0[0].f_28_4)) * XI_BY(4, 8)));
            edx = self->a_0[0].f_28_4;
        }
        else
        {
            eax = (uintptr_t)(*(struct o_1010afc0_v24 **)(r_10668c78 + XI_BY(0x3ac, 0x434) + ((int32_t)((uint32_t)self->a_0[0].f_28_4)) * XI_BY(4, 8)));
            ecx = *(uintptr_t *)((unsigned char *)(*(struct o_1010afc0_v24 **)(r_10668c78 + XI_BY(0x3ac, 0x434) + ((int32_t)((uint32_t)self->a_0[0].f_28_4)) * XI_BY(4, 8))) + XI_BY(0x8, 0x10));
        E_1023f1bf:;
            l_118.f_0 = (uintptr_t)(&l_108);
            *out_edx = (uintptr_t)(&l_108);
            t40 = (XI_AT(-284) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_1023ef80_v361 *)ecx), (*out_edi), (*out_esi), (uintptr_t)(&l_108), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
            t41 = (*out_edx);
            l_118.f_0 = (uintptr_t)(&g_1037d46c);
            t42 = ((uintptr_t **)(XI_AT(-284) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1037d46c), (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
            l_118.f_0 = 0u;
            l_11c.f_0 = 0u;
            l_120.f_0 = 0x80808080u;
            t43 = (uint32_t)((int16_t)((struct o_10008020_v122 *)((unsigned char *)&l_108.f_0_4 + 2))->f_0_2);
            l_124.f_0 = t43;
            t44 = ((uint32_t)((int16_t)l_108.f_0_2)) + 6u;
            l_128.f_0 = t44;
            t45 = xi_divu((uint32_t)self->a_0[0].f_1c_4 >> 2u, 6u);
            t46 = xi_modu((uint32_t)self->a_0[0].f_1c_4 >> 2u, 6u);
            *out_eax = (uintptr_t)(*t42);
            *out_edx = t46;
            t47 = *t42;
            {
                pnx_callee_eax = (*out_eax);
                t48 = (XI_AT(-300) YmMenuShape_Draw(0u, t47[(int32_t)t46], 0u, t44, t43, 0x80808080u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t49 = (*out_edx);
            eax = t48;
            edx = t49;
        }
    E_1023f209:;
        self->a_0[0].f_1c_4 = (uint32_t)((uint32_t)self->a_0[0].f_1c_4 + 1u);
    }
E_1023f20c:;
    edi = 0u;
L_1023f20e:;
E_1023f20e:;
    if ((*(uint32_t *)XI_NARROW((intptr_t)(int32_t)(*(uint32_t *)&(*(uint8_t *)(r_10668c78 + XI_BY(0x3ac, 0x434) + ((int32_t)edi) * XI_BY(1, 5)))) + 8)) != 0u)
    {
    E_1023f219:;
        t50 = (uintptr_t)(*(struct o_1023ef80_v200 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        l_118.f_0 = t50;
        t51 = CTkMenuMng_IsActiveBlink((struct o_1015edd0_0 *)(&g_10621838), (struct o_1015edd0_1 *)t50, eax, out_edx);
        t52 = (struct o_1023ef80_v416 *)XI_NARROW(*(uint32_t *)XI_NARROW((intptr_t)(int32_t)(*(uint32_t *)&(*(uint8_t *)(r_10668c78 + XI_BY(0x3ac, 0x434) + ((int32_t)edi) * XI_BY(1, 5)))) + 8));
        t52->f_6b = (uint8_t)((uint8_t)t51);
        edx = (uintptr_t)t52;
    }
E_1023f233:;
    if ((*(uint32_t *)XI_NARROW((intptr_t)(int32_t)(*(uint32_t *)&(*(uint8_t *)(r_10668c78 + XI_BY(0x3b8, 0x44c) + ((int32_t)edi) * XI_BY(1, 5)))) + 8)) == 0u)
    {
        eax = *(uint32_t *)&(*(uint8_t *)(r_10668c78 + XI_BY(0x3b8, 0x44c) + ((int32_t)edi) * XI_BY(1, 5)));
    }
    else
    {
        eax = *(uint32_t *)&(*(uint8_t *)(r_10668c78 + XI_BY(0x3b8, 0x44c) + ((int32_t)edi) * XI_BY(1, 5)));
    E_1023f23e:;
        t53 = (uintptr_t)(*(struct o_1023ef80_v200 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        l_118.f_0 = t53;
        t54 = CTkMenuMng_IsActiveBlink((struct o_1015edd0_0 *)(&g_10621838), (struct o_1015edd0_1 *)t53, eax, out_edx);
        t55 = *(uint32_t *)&(*(uint8_t *)(r_10668c78 + XI_BY(0x3b8, 0x44c) + ((int32_t)edi) * XI_BY(1, 5)));
        ((struct o_1023ef80_v427 *)t55)->f_8->f_6b = (uint8_t)((uint8_t)t54);
        eax = t54;
        edx = t55;
    }
E_1023f258:;
    if (((int32_t)(edi + 4u)) < 12)
    {
        edi = edi + 4u;
        goto L_1023f20e;
    }
E_1023f260:;
    t56 = *(struct o_1023ef80_v200 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t57 = l_10c.f_0;
    t58 = l_110.f_0;
    t59 = l_114.f_0;
    t56->f_40_2 = (uint16_t)0xecu;
    *out_ebx = t57;
    *out_esi = t58;
    *out_edi = t59;
    *out_edx = (uintptr_t)t56;
    return eax;
L_1023eff3:;
E_1023eff3:;
    edx = (uint32_t)((int16_t)((struct o_10008020_v122 *)((unsigned char *)&l_108.f_0_4 + 2))->f_0_2);
    goto L_1023eff8;
L_1023f121:;
E_1023f121:;
    t25 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
    l_118.f_0 = t25;
    t26 = self->a_0[0].f_14_4;
    l_11c.f_0 = t26;
    l_120.f_0 = (uint32_t)((uint32_t)t25 + (uint32_t)t26);
    l_124.f_0 = 0x2au;
    l_128.f_0 = 0xau;
    *out_eax = t25;
    *out_ecx = (uint32_t)t25 + (uint32_t)t26;
    t27 = StringPageDestroyAll(((void *)(*out_ecx)), 0x2au, (*out_edx), 0xau, 0x2au, &pnx_callee_eax, out_ecx, out_edx);
    t28 = (*out_ecx);
    l_124.f_0 = t27;
    l_128.f_0 = (uintptr_t)(&l_100);
    *out_ebx = 0u;
    {
        l_120.f_0 = l_120.f_0;
        l_11c.f_0 = l_11c.f_0;
        l_118.f_0 = l_118.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-300, 0x0u, (*out_ecx), (uintptr_t)(&l_100), t27, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), t27));
    }
    l_12c.f_0 = 0x80808080u;
    l_130.f_0 = 0u;
    l_134.f_0 = (uintptr_t)(&l_100);
    t29 = ((uint32_t)((int16_t)((struct o_10008020_v122 *)((unsigned char *)&l_108.f_0_4 + 2))->f_0_2)) + 6u;
    l_138.f_0 = t29;
    t30 = ((uint32_t)((int16_t)l_108.f_0_2)) + 0x55u;
    l_13c.f_0 = t30;
    *out_ecx = t29;
    *out_edx = t30;
    {
        l_128.f_0 = (uintptr_t)(&l_100);
        l_124.f_0 = l_124.f_0;
        l_120.f_0 = l_120.f_0;
        l_11c.f_0 = l_11c.f_0;
        l_118.f_0 = l_118.f_0;
        l_114.f_0 = l_114.f_0;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-320) mojishadow(t30, t29, (uintptr_t)(&l_100), 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t31 = (uintptr_t)((void *)(*out_ecx));
    t32 = (*out_edx);
    t33 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x34, 0x68));
    l_118.f_0 = t33;
    l_11c.f_0 = 0xccu;
    l_120.f_0 = 8u;
    *out_eax = t33;
    *out_edx = t32;
    t34 = StringPageDestroyAll(((void *)(*out_ecx)), 0xccu, (*out_edx), 8u, 0xccu, &pnx_callee_eax, out_ecx, out_edx);
    t35 = (*out_edx);
    l_11c.f_0 = t34;
    l_120.f_0 = (uintptr_t)(&l_100);
    *out_ebx = 0u;
    {
        l_118.f_0 = l_118.f_0;
        l_114.f_0 = l_114.f_0;
        l_110.f_0 = l_110.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-292, 0x0u, (*out_ecx), (uintptr_t)(&l_100), t34, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), t34));
    }
    l_124.f_0 = 0x80808080u;
    l_128.f_0 = 0u;
    l_12c.f_0 = (uintptr_t)(&l_100);
    t36 = ((uint32_t)((int16_t)((struct o_10008020_v122 *)((unsigned char *)&l_108.f_0_4 + 2))->f_0_2)) + 4u;
    l_130.f_0 = t36;
    t37 = ((uint32_t)((int16_t)l_108.f_0_2)) + 1u;
    l_134.f_0 = t37;
    *out_eax = t36;
    *out_edx = (uintptr_t)(&l_100);
    {
        l_120.f_0 = (uintptr_t)(&l_100);
        l_11c.f_0 = l_11c.f_0;
        l_118.f_0 = l_118.f_0;
        l_114.f_0 = l_114.f_0;
        l_110.f_0 = l_110.f_0;
        l_10c.f_0 = l_10c.f_0;
        pnx_callee_eax = (*out_eax);
        t38 = ((XI_AT(-312) mojishadow(t37, t36, (uintptr_t)(&l_100), 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
    goto L_1023f1a9;
    return 0u;
}

#undef fn_10312031
#undef l_100
#undef l_102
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnHead_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) CIwHnHead_OnDrawPrimitive(((a0) == 0x1023efb5u ? 1u : (a0) == 0x1023efbeu ? 2u : (a0) == 0x1023efc5u ? 3u : (a0) == 0x1023efd4u ? 4u : (a0) == 0x1023efd9u ? 5u : (a0) == 0x1023efdeu ? 6u : (a0) == 0x1023efe2u ? 7u : (a0) == 0x1023eff3u ? 8u : (a0) == 0x1023eff8u ? 9u : (a0) == 0x1023f015u ? 10u : (a0) == 0x1023f01cu ? 11u : (a0) == 0x1023f026u ? 12u : (a0) == 0x1023f02du ? 13u : (a0) == 0x1023f02fu ? 14u : (a0) == 0x1023f03bu ? 15u : (a0) == 0x1023f047u ? 16u : (a0) == 0x1023f04du ? 17u : (a0) == 0x1023f054u ? 18u : (a0) == 0x1023f059u ? 19u : (a0) == 0x1023f062u ? 20u : (a0) == 0x1023f067u ? 21u : (a0) == 0x1023f070u ? 22u : (a0) == 0x1023f076u ? 23u : (a0) == 0x1023f086u ? 24u : (a0) == 0x1023f08bu ? 25u : (a0) == 0x1023f090u ? 26u : (a0) == 0x1023f098u ? 27u : (a0) == 0x1023f121u ? 28u : (a0) == 0x1023f1a9u ? 29u : (a0) == 0x1023f1aeu ? 30u : (a0) == 0x1023f1bfu ? 31u : (a0) == 0x1023f209u ? 32u : (a0) == 0x1023f20cu ? 33u : (a0) == 0x1023f20eu ? 34u : (a0) == 0x1023f219u ? 35u : (a0) == 0x1023f233u ? 36u : (a0) == 0x1023f23eu ? 37u : (a0) == 0x1023f258u ? 38u : (a0) == 0x1023f260u ? 39u : 0u), (struct o_1023ef80_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_1023ef80_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
