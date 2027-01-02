/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ea330 */
#define XI_TYPED
#include "ConquestPointsMenuSubE_OnDrawPrimitive_101ea330.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "ConquestPointsMenuSubD_wraps_SetHelpString_101e8880.h"
#include "ConquestPointsMenuSubE_OnDrawPrimitive_shared_step_101efc00.h"
#include "ConquestPointsMenuSubE_wraps_ExtraDraw_101ea030.h"
#include "YkWndImage_GetCurItem_101efb20.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

/* not converted yet: draw_string_right */
#ifdef XI_JUDGE32
#include "draw_string_right_101c9b50.h"
#ifdef XI_STACK
#define draw_string_right(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36) ((uintptr_t)(uint32_t)(draw_string_right)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (a25), (uint32_t)(uintptr_t)(a26), (a27), (a28), (a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34), (uint32_t *)(uintptr_t)(a35), (uint32_t *)(uintptr_t)(a36)))
#else
#define draw_string_right(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36) ((uintptr_t)(uint32_t)(draw_string_right)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (a25), (uint32_t)(uintptr_t)(a26), (a27), (a28), (a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32), (uint32_t *)(uintptr_t)(a33), (uint32_t *)(uintptr_t)(a34), (uint32_t *)(uintptr_t)(a35), (uint32_t *)(uintptr_t)(a36)))
#endif
#else
extern uintptr_t draw_string_right(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define draw_string_right(sp, ...) (draw_string_right)(__VA_ARGS__)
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
uintptr_t ConquestPointsMenuSubE_OnDrawPrimitive(uint32_t pnx_entry, struct o_101ea330_1 *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10003710_v59 *machine_ebp, struct o_101ea330_1 *machine_edi, struct o_10003640_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(float *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_100013c0_t3 l_84;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6653 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    float l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_102e5039_v51 l_28;
    struct o_10008020_v122 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10008020_v122 l_18;
    struct o_10008020_v122 l_14;
    struct x_YmMcb l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d19;
    double d24;
    double d30;
    double d35;
    double d56;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_28;
    struct o_101e8880_v12 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    struct o_1012bf60_v5 *t3;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            in_ebx = l_2c.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_101ea344;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            in_ebx = l_2c.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_101ea35c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_101ea395;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_101ea39a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_101ea52f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_101ea547;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_101ea555;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_101ea564;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_101ea58f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_101ea5a2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_101ea5a7;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_101ea5ac;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_101ea5b0;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_101ea5b7;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_101ea5bd;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_101ea5c2;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_101ea5c7;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_101ea5cc;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_28 = l_28.f_0_4;
            goto E_101ea5d1;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_101ea636;
        default:
            break;
    }
    l_2c.f_0 = in_ebx;
    l_30.f_0 = in_ebp;
    l_34.f_0 = in_esi;
    l_38.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = (XI_AT(-60) ConquestPointsMenuSubD_wraps_SetHelpString((*out_edx), &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = (uintptr_t)t1;
        goto L_101ea35c;
    }
    edx = t2;
E_101ea344:;
    *(uint32_t *)&l_3c = 1u;
    t3 = self->f_8;
    l_40.f_0 = (uintptr_t)t3;
    *out_edx = edx;
    t4 = (XI_AT(-68) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t3, 1u, (uintptr_t)t3, (*out_edx), &pnx_callee_eax, out_edx));
    t5 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t5;
    return t4;
L_101ea35c:;
E_101ea35c:;
    *(uint32_t *)&l_3c = (uint32_t)(uintptr_t)(&l_18);
    t6 = self->f_30;
    l_18.f_0_2 = (uint16_t)0u;
    ((struct o_10008020_v122 *)((unsigned char *)&l_18.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_14.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_14.f_0_4 + 2)) = (uint16_t)0u;
    (XI_AT(-64) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)self->f_8, (*out_edi), (*out_esi), (uintptr_t)(&l_18), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    if (((int32_t)((((struct o_101ea330_v147 *)eax)->a_24[(int32_t)((uint32_t)t6)].f_0 >> 1u) & 7u)) < 4)
    {
        esi = (uintptr_t)(&((struct o_101ea330_v147 *)eax)->a_24[(int32_t)((uint32_t)t6)]);
        eax = (((struct o_101ea330_v147 *)eax)->a_24[(int32_t)((uint32_t)t6)].f_0 >> 1u) & 7u;
    }
    else
    {
        esi = (uintptr_t)(&((struct o_101ea330_v147 *)eax)->a_24[(int32_t)((uint32_t)t6)]);
    E_101ea395:;
        eax = 4u;
    }
E_101ea39a:;
    *(uint32_t *)&l_3c = 0u;
    l_40.f_0 = 0u;
    l_44.f_0 = 0x80808080u;
    t7 = ((uint32_t)((int16_t)((struct o_10008020_v122 *)((unsigned char *)&l_18.f_0_4 + 2))->f_0_2)) + 8u;
    l_48.f_0 = t7;
    t8 = ((uint32_t)((int16_t)l_18.f_0_2)) + 4u;
    l_4c.f_0 = t8;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-80) YmMenuShape_Draw(0u, self->a_18[(int32_t)((uint32_t)eax)], 0u, t8, t7, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = ((struct o_101ea330_v178 *)esi)->f_8 & 0x3ffu;
    *(uint32_t *)&l_3c = (uint32_t)t9;
    t10 = (((struct o_101ea330_v178 *)esi)->f_0 >> 4u) & 0x3ffu;
    l_40.f_0 = t10;
    l_44.f_0 = (uintptr_t)(&g_10357fbc);
    l_48.f_0 = (uintptr_t)(&l_10);
    *out_ebx = 0u;
    {
        l_40.f_0 = t10;
        *(uint32_t *)&l_3c = (uint32_t)t9;
        l_38.f_0 = l_38.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-76, 0x0u, (*out_ecx), (uintptr_t)(&l_10), (uintptr_t)(&g_10357fbc), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_10), (uintptr_t)(&g_10357fbc)));
    }
    l_4c.f_0 = 0x3f800000u;
    *(uint32_t *)&l_50.f_0 = 0x3f800000u;
    l_54.f_0 = 1u;
    l_58.f_0 = 0x80808080u;
    l_5c.f_0 = (uintptr_t)(&l_10);
    t11 = ((struct o_10008020_v122 *)((unsigned char *)&l_18.f_0_4 + 2))->f_0_4 + 0x12u;
    l_60.f_0 = t11;
    t12 = l_14.f_0_4 - 8u;
    l_64.f_0 = t12;
    {
        l_54.f_0 = 1u;
        ((uint32_t)draw_string_right(-104, 0x0u, t11, 0x3f800000u, (uintptr_t)(&l_10), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t12, t11, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (((struct o_101ea330_v178 *)esi)->f_8 >> 0xau) & 0x3ffu;
    l_68.f_0 = t13;
    t14 = (((struct o_101ea330_v178 *)esi)->f_0 >> 0xeu) & 0x3ffu;
    l_6c.f_0 = t14;
    l_70.f_0 = (uintptr_t)(&g_10357fbc);
    l_74.f_0 = (uintptr_t)(&l_10);
    *out_ebx = 0u;
    {
        l_6c.f_0 = t14;
        l_68.f_0 = t13;
        l_64.f_0 = l_64.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-120, 0x0u, (*out_ecx), (uintptr_t)(&l_10), (uintptr_t)(&g_10357fbc), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_10), (uintptr_t)(&g_10357fbc)));
    }
    l_78.f_0 = 0x3f800000u;
    l_7c.f_0 = 0x3f800000u;
    l_80.f_0 = 1u;
    l_84.f_0 = 0x80808080u;
    l_88.f_0 = (uintptr_t)(&l_10);
    t15 = ((struct o_10008020_v122 *)((unsigned char *)&l_18.f_0_4 + 2))->f_0_4 + 0x2eu;
    l_8c.f_0 = t15;
    t16 = l_14.f_0_4 - 8u;
    l_90.f_0 = t16;
    {
        l_80.f_0 = 1u;
        ((uint32_t)draw_string_right(-148, 0x0u, t15, 0x3f800000u, (uintptr_t)(&l_10), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t16, t15, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t17 = (*out_ecx);
    l_1c.f_0 = 0u;
    t18 = (uint8_t)((struct o_101ea330_v178 *)esi)->f_4_4;
    l_20.f_0 = t18;
    *(uint32_t *)&l_3c = (uint32_t)t17;
    d19 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64(t18, 0u))) * ((double)g_1032df40));
    l_3c = (float)((float)((double)((float)d19)));
    t20 = ((struct o_10008020_v122 *)((unsigned char *)&l_18.f_0_4 + 2))->f_0_4 + 0x56u;
    l_40.f_0 = t20;
    t21 = l_18.f_0_4 + 0x1du;
    l_44.f_0 = t21;
    (XI_AT(-72) ConquestPointsMenuSubE_wraps_ExtraDraw((struct o_101ea030_0 *)self, t21, t20, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, xi_as_f32(cow_f2bits((double)((float)d19))), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax));
    t22 = (*out_ecx);
    t23 = ((struct o_101ea330_v178 *)esi)->f_5_1;
    l_24.f_0_4 = t23;
    d24 = xi_fr(pnx_fcw, ((double)((int32_t)t23)) * ((double)g_1032df40));
    *(uint32_t *)&l_3c = (uint32_t)t22;
    l_3c = (float)((float)((double)((float)d24)));
    t25 = ((struct o_10008020_v122 *)((unsigned char *)&l_18.f_0_4 + 2))->f_0_4 + 0x6eu;
    l_40.f_0 = t25;
    t26 = l_18.f_0_4 + 0x1du;
    l_44.f_0 = t26;
    *out_eax = t23;
    t27 = (XI_AT(-72) ConquestPointsMenuSubE_wraps_ExtraDraw((struct o_101ea030_0 *)self, t26, t25, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, xi_as_f32(cow_f2bits((double)((float)d24))), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax));
    t28 = (*out_ecx);
    *(uint32_t *)&l_3c = (uint32_t)t28;
    t29 = ((struct o_101ea330_v178 *)esi)->f_6_1;
    l_24.f_0_4 = t29;
    d30 = xi_fr(pnx_fcw, ((double)((int32_t)t29)) * ((double)g_1032df40));
    l_3c = (float)((float)((double)((float)d30)));
    t31 = ((struct o_10008020_v122 *)((unsigned char *)&l_18.f_0_4 + 2))->f_0_4 + 0x86u;
    l_40.f_0 = t31;
    t32 = l_18.f_0_4 + 0x1du;
    l_44.f_0 = t32;
    (XI_AT(-72) ConquestPointsMenuSubE_wraps_ExtraDraw((struct o_101ea030_0 *)self, t32, t31, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, xi_as_f32(cow_f2bits((double)((float)d30))), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax));
    t33 = (*out_ecx);
    *(uint32_t *)&l_3c = (uint32_t)t33;
    t34 = ((struct o_101ea330_v178 *)esi)->f_7_1;
    l_24.f_0_4 = t34;
    d35 = xi_fr(pnx_fcw, ((double)((int32_t)t34)) * ((double)g_1032df40));
    l_3c = (float)((float)((double)((float)d35)));
    t36 = ((struct o_10008020_v122 *)((unsigned char *)&l_18.f_0_4 + 2))->f_0_4 + 0x9eu;
    l_40.f_0 = t36;
    t37 = l_18.f_0_4 + 0x1du;
    l_44.f_0 = t37;
    *out_eax = t34;
    *out_edx = t37;
    t38 = (XI_AT(-72) ConquestPointsMenuSubE_wraps_ExtraDraw((struct o_101ea030_0 *)self, t37, t36, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, xi_as_f32(cow_f2bits((double)((float)d35))), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax));
    t39 = (*out_edx);
    if (self->f_34 == 0u)
    {
        eax = t38;
        edx = t39;
    }
    else
    {
        ecx = self->f_34;
    E_101ea52f:;
        *(uint32_t *)&l_3c = 0u;
        l_40.f_0 = 0u;
        l_44.f_0 = 0x80808080u;
        t40 = (uint32_t)((int16_t)((struct o_10008020_v122 *)((unsigned char *)&l_18.f_0_4 + 2))->f_0_2);
        l_48.f_0 = t40;
        t41 = (uint32_t)((int16_t)l_18.f_0_2);
        l_4c.f_0 = t41;
        *out_eax = t40;
        *out_edx = t41;
        {
            pnx_callee_eax = (*out_eax);
            t42 = (XI_AT(-80) YmMenuShape_Draw(0u, ecx, 0u, t41, t40, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t43 = (*out_edx);
        eax = t42;
        edx = t43;
    }
E_101ea547:;
    if (g_10663648 != 0)
    {
        ecx = g_10663648;
    E_101ea555:;
        *out_eax = eax;
        *out_edx = edx;
        t44 = (uintptr_t)YkWndImage_GetCurItem((struct o_101efb20_0 *)((struct o_101ea330_22 *)ecx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        t45 = (*out_ecx);
        t46 = (*out_edx);
        if (t44 == 0)
        {
            eax = t44;
            edx = t46;
        }
        else
        {
            eax = t44;
            ecx = t45;
            ebp = t44;
        E_101ea564:;
            t47 = ((uint32_t)eax & 0xffff0000u) | ((struct o_101e8c00_v38 *)ebp)->f_6;
            l_24.f_0_4 = t47;
            t48 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_101e8c00_v38 *)ebp)->f_8;
            l_28.f_0_4 = t48;
            *(uint32_t *)&l_3c = (uint32_t)(uintptr_t)(&l_28);
            l_40.f_0 = (uintptr_t)(&l_24);
            ConquestPointsMenuSubE_OnDrawPrimitive_shared_step((struct o_101efc00_0 *)g_10663648, (uint16_t *)(&l_28), (uintptr_t)(&l_24), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
            if ((((struct o_101e8c00_v38 *)ebp)->f_0 & 0x40u) == 0u)
            {
                loc_28 = l_28.f_0_4;
            }
            else
            {
            E_101ea58f:;
                if ((((struct o_10001240_v326 *)g_10456a28)->f_18_1 & 0x80u) == 0u)
                {
                    eax = (uint32_t)((int16_t)((struct o_10057fb0_v31784 *)ebp)->f_e);
                    ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
                    goto L_101ea5ac;
                }
                eax = (uint32_t)((int16_t)((struct o_10057fb0_v31784 *)ebp)->f_e);
                ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
            E_101ea5a2:;
                if (ecx == 2u)
                {
                    goto L_101ea5b7;
                }
            E_101ea5a7:;
                if (ecx == 3u)
                {
                    goto L_101ea5b7;
                }
            L_101ea5ac:;
            E_101ea5ac:;
                if (ecx != 0)
                {
                    goto L_101ea5b7;
                }
            E_101ea5b0:;
                eax = (uint8_t)eax;
            L_101ea5bd:;
            E_101ea5bd:;
                if (eax == 1u)
                {
                    goto L_101ea5cc;
                }
            E_101ea5c2:;
                if (eax == 6u)
                {
                    goto L_101ea5cc;
                }
            E_101ea5c7:;
                if (eax != 7u)
                {
                    loc_28 = l_28.f_0_4;
                    goto L_101ea5d1;
                }
            L_101ea5cc:;
            E_101ea5cc:;
                t50 = l_28.f_0_4 - 0x1eu;
                l_28.f_0_4 = t50;
                loc_28 = t50;
            }
        L_101ea5d1:;
        E_101ea5d1:;
            *(uint32_t *)&l_3c = 0u;
            l_40.f_0 = 0u;
            l_44.f_0 = 0x80808080u;
            t51 = ((uint32_t)((int16_t)loc_28)) + 0xbu;
            l_48.f_0 = t51;
            t52 = ((uint32_t)((int16_t)l_24.f_0_2)) - 0x10u;
            l_4c.f_0 = t52;
            t53 = self->f_3c;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-80) YmMenuShape_Draw(0u, t53, 0u, t52, t51, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t54 = (*out_ecx);
            *(uint32_t *)&l_3c = 0u;
            l_40.f_0 = 0u;
            t55 = ((struct o_1003e660_0 *)esi)->f_3 >> 1u;
            l_20.f_0 = t55;
            l_44.f_0 = 0u;
            l_48.f_0 = 0x80808080u;
            l_4c.f_0 = 0x3f800000u;
            *(uint32_t *)&l_50.f_0 = t55;
            d56 = xi_fr(pnx_fcw, ((double)((int32_t)t55)) * ((double)g_10329a18));
            l_50.f_0 = (float)((float)((double)((float)d56)));
            t57 = ((uint32_t)((int16_t)l_28.f_0_2)) + 0xbu;
            l_54.f_0 = t57;
            t58 = ((uint32_t)((int16_t)l_24.f_0_2)) - 0x10u;
            l_58.f_0 = t58;
            *out_eax = t58;
            *out_edx = t57;
            {
                pnx_callee_eax = (*out_eax);
                t59 = (XI_AT(-92) YmMenuShape_ExtraDraw(0u, self->f_38, 0x3f800000u, 0x80808080u, 0u, 0u, t58, t57, cow_f2bits((double)((float)d56)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(cow_f2bits((double)((float)d56))), xi_as_f32(0x3f800000u), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t60 = (*out_edx);
            eax = t59;
            edx = t60;
        }
    }
E_101ea636:;
    *out_ebx = l_2c.f_0;
    *out_esi = l_34.f_0;
    *out_edi = l_38.f_0;
    *out_ebp = l_30.f_0;
    *out_edx = edx;
    return eax;
L_101ea5b7:;
E_101ea5b7:;
    t49 = (uint8_t)((uint32_t)eax >> 8u);
    eax = t49;
    goto L_101ea5bd;
    return 0u;
}

#undef draw_string_right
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
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConquestPointsMenuSubE_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a15) ConquestPointsMenuSubE_OnDrawPrimitive(((a0) == 0x101ea344u ? 1u : (a0) == 0x101ea35cu ? 2u : (a0) == 0x101ea395u ? 3u : (a0) == 0x101ea39au ? 4u : (a0) == 0x101ea52fu ? 5u : (a0) == 0x101ea547u ? 6u : (a0) == 0x101ea555u ? 7u : (a0) == 0x101ea564u ? 8u : (a0) == 0x101ea58fu ? 9u : (a0) == 0x101ea5a2u ? 10u : (a0) == 0x101ea5a7u ? 11u : (a0) == 0x101ea5acu ? 12u : (a0) == 0x101ea5b0u ? 13u : (a0) == 0x101ea5b7u ? 14u : (a0) == 0x101ea5bdu ? 15u : (a0) == 0x101ea5c2u ? 16u : (a0) == 0x101ea5c7u ? 17u : (a0) == 0x101ea5ccu ? 18u : (a0) == 0x101ea5d1u ? 19u : (a0) == 0x101ea636u ? 20u : 0u), (struct o_101ea330_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (struct o_10003710_v59 *)(uintptr_t)(a12), (struct o_101ea330_1 *)(uintptr_t)(a13), (struct o_10003640_1 *)(uintptr_t)(a14), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
