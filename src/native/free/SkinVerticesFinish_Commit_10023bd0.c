/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10023bd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SkinVerticesFinish_Commit_10023bd0.h"
#include "KzFreeMFIFO_1002b390.h"
#include "Skel_get_first_entry_data_10035290.h"
#include "Skel_get_vertex_remap_10023ff0.h"
#include "SkinVerticesFinish_Commit_step_vec3_sub_10024020.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_sub_10027120.h"

void SkinVerticesFinish_Commit(uint32_t pnx_entry, struct o_10023bd0_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10023bd0_1 *machine_esi, uintptr_t arg_0x4, struct o_100031f0_4 *arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10003640_1 **)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_n21843 **)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-40)))
#define l_1c (*(struct o_10003640_1 *)(uintptr_t)(xi_my + (-28)))
#define l_10 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10003640_1 *l_3c;
    uintptr_t l_38;
    struct o_10005a40_v6146 l_34;
    struct o_n21843 *l_30;
    uintptr_t l_2c;
    struct o_10003890_v392 l_28;
    struct o_10003640_1 l_1c;
    struct o_10003890_v392 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d14;
    double d15;
    double d16;
    double d27;
    double d32;
    double d33;
    double d34;
    double d43;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uintptr_t loc_4c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    struct o_10003640_1 *t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    struct o_10003640_1 *t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t7;
    uint32_t t8;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_10023be5;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_30 = (uintptr_t)l_30;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_10023bf6;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = (uintptr_t)l_30;
            goto E_10023c1b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023c3b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c;
            goto E_10023c52;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023c5a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023c6c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023c8f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10023c9e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023cbc;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023cc4;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023cd2;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023cd6;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = (uintptr_t)l_30;
            goto E_10023cea;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = (uintptr_t)l_30;
            goto E_10023d1e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023d3d;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c;
            goto E_10023d54;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023d5c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023d6e;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023d91;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10023da0;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023dbe;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023dc7;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023dd9;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023ddd;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = (uintptr_t)l_30;
            goto E_10023df1;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_38 = l_38;
            loc_30 = (uintptr_t)l_30;
            goto E_10023e07;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = (uintptr_t)l_30;
            goto E_10023e16;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023e22;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023e38;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023e4a;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023e73;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023e85;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023e8c;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023eb5;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023ebd;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023ee5;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023ef9;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c;
            goto E_10023f2d;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c;
            goto E_10023f3d;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c;
            goto E_10023f44;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023f6d;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023f75;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023f99;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c;
            goto E_10023f9d;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c;
            goto E_10023fad;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10023fbc;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = (uintptr_t)l_30;
            goto E_10023fe0;
        default:
            break;
    }
    l_40.f_0 = in_ebx;
    l_44.f_0 = in_ebp;
    l_48.f_0 = in_esi;
    l_4c.f_0 = in_edi;
    *out_eax = (uintptr_t)arg_0x8;
    t1 = (uintptr_t)arg_0x8;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uint32_t)t1 + 8u;
        t2 = (Skel_get_first_entry_data(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    eax = t2;
E_10023be5:;
    l_30 = (struct o_n21843 *)eax;
    if (g_10456e3c == 0u)
    {
        loc_40 = in_ebx;
        loc_44 = in_ebp;
        loc_48 = in_esi;
        loc_4c = in_edi;
        loc_30 = eax;
        eax = ((uint32_t)eax & 0xffffff00u) | g_10456e3c;
    }
    else
    {
        loc_30 = eax;
    E_10023bf6:;
        g_10456e3c = (uint8_t)0u;
        t3 = self->f_5e;
        l_38 = t3;
        t4 = self->f_64 >> 2u;
        l_34.f_0 = t4;
        if (((int32_t)(self->f_64 >> 2u)) <= 0)
        {
            edi = 0u;
            loc_40 = in_ebx;
            loc_44 = in_ebp;
            loc_48 = in_esi;
            loc_4c = in_edi;
            goto L_10023cea;
        }
        ecx = t4;
        edi = 0u;
        loc_40 = in_ebx;
        loc_44 = in_ebp;
        loc_48 = in_esi;
        loc_4c = in_edi;
        loc_38 = t3;
        loc_34 = t4;
    L_10023c1b:;
    E_10023c1b:;
        *(uint8_t *)(edi + g_10456e38) = (uint8_t)0xffu;
        t5 = self->f_80;
        if (((uint16_t)t5) != 0u)
        {
            eax = ((uint32_t)loc_38 & 0xffff0000u) | (*((uint16_t *)loc_38));
        E_10023c3b:;
            t6 = (struct o_10003640_1 *)XI_NARROW(((((uint32_t)eax & 0x7fffu) * 0x3cu) + (uint32_t)arg_0xc) + 0xcu);
            l_2c = (uintptr_t)t6;
            eax = (uintptr_t)t6;
            edx = arg_0xc;
            ebp = 0u;
            loc_2c = (uintptr_t)t6;
        L_10023c52:;
        E_10023c52:;
            l_50.f_0 = ebp;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t7 = (Skel_get_vertex_remap((struct o_10023ff0_0 *)self, ebp, &pnx_callee_eax, out_edx), pnx_callee_eax);
            }
            t8 = (uint32_t)(*out_edx);
            eax = t7;
            edx = t8;
        E_10023c5a:;
            l_50.f_0 = (uintptr_t)(&l_10);
            l_54.f_0 = (uint32_t)((uint32_t)((int16_t)eax));
            (XI_AT(-88) KzFreeMFIFO(0u, (struct o_10028cd0_v255 *)arg_0x8, (uint32_t)((int16_t)eax), &l_10, (struct o_1002b390_4 *)(*out_eax), (*out_esi), (struct o_10028cd0_v255 *)(*out_esi), &pnx_callee_esi));
            ebx = (uint32_t)((int16_t)eax);
        E_10023c6c:;
            l_50.f_0 = (uintptr_t)(&l_10);
            d9 = (double)((float)((double)l_30->a_2[(int32_t)((uint32_t)ebx)].f_0));
            *(float *)((unsigned char *)&l_3c) = (float)((float)d9);
            t10 = l_2c;
            l_54.f_0 = t10;
            l_58.f_0 = (uintptr_t)(&l_28);
            *out_eax = (uintptr_t)(&l_28);
            {
                pnx_callee_eax = (*out_eax);
                t11 = (vec3_sub(&l_28, (struct o_10003890_v392 *)t10, &l_10, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            eax = t11;
        E_10023c8f:;
            l_5c.f_0 = (uintptr_t)(&l_28);
            l_60.f_0 = (uintptr_t)(&l_28);
            *out_eax = eax;
            *out_edx = (uintptr_t)(&l_28);
            t12 = sceVu0InnerProduct(&l_28, &l_28, pnx_st, pnx_top, pnx_fcw);
            t13 = (*out_edx);
            d14 = xi_fpop(pnx_st, pnx_top);
            eax = t12;
            edx = t13;
            x0 = d14;
        E_10023c9e:;
            d15 = (double)(*(float *)((unsigned char *)&l_3c));
            d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d15 * d15) * ((double)g_1032a3ac));
            if ((xi_fsw(x0, d16, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
            {
                eax = xi_fsw(x0, d16, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            }
            else
            {
            E_10023cbc:;
                t17 = g_10456e38;
                *(uint8_t *)(edi + t17) = (uint8_t)((uint8_t)ebx);
                eax = t17;
            }
        E_10023cc4:;
            if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)self->f_80))
            {
                ebp = (uint32_t)ebp + 1u;
                loc_2c = l_2c;
                goto L_10023c52;
            }
        E_10023cd2:;
            ecx = l_34.f_0;
        }
    E_10023cd6:;
        t18 = l_38 + 8u;
        l_38 = t18;
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)ecx))
        {
            edi = (uint32_t)edi + 1u;
            loc_40 = l_40.f_0;
            loc_44 = l_44.f_0;
            loc_48 = l_48.f_0;
            loc_4c = l_4c.f_0;
            loc_30 = (uintptr_t)l_30;
            loc_38 = t18;
            loc_34 = l_34.f_0;
            goto L_10023c1b;
        }
        edi = (uint32_t)edi + 1u;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        loc_48 = l_48.f_0;
        loc_4c = l_4c.f_0;
        loc_30 = (uintptr_t)l_30;
    L_10023cea:;
    E_10023cea:;
        t19 = self->f_64;
        t20 = (uintptr_t)(((unsigned char *)(self->f_5e) + ((int32_t)(t19 >> 2u)) * XI_BY(8, 12)));
        l_38 = t20;
        t21 = (t19 + self->f_66) + (((uint32_t)(((int32_t)(t19 + self->f_66)) >> 0x1fu)) & 3u);
        l_34.f_0 = (uint32_t)((uint32_t)(((int32_t)t21) >> 2u));
        if (((int32_t)edi) >= ((int32_t)((uint32_t)(((int32_t)t21) >> 2u))))
        {
            eax = t21;
            goto L_10023df1;
        }
        ecx = (uint32_t)(((int32_t)t21) >> 2u);
        loc_38 = t20;
        loc_34 = (uint32_t)(((int32_t)t21) >> 2u);
    L_10023d1e:;
    E_10023d1e:;
        t22 = g_10456e38;
        *(uint8_t *)(edi + t22) = (uint8_t)0xffu;
        t23 = self->f_80;
        if (((uint16_t)t23) == 0u)
        {
            eax = ((uint32_t)t22 & 0xffff0000u) | (*((uint16_t *)loc_38));
        }
        else
        {
            eax = ((uint32_t)t22 & 0xffff0000u) | (*((uint16_t *)loc_38));
        E_10023d3d:;
            t24 = (struct o_10003640_1 *)XI_NARROW(((((uint32_t)eax & 0x7fffu) * 0x3cu) + (uint32_t)arg_0xc) + 0xcu);
            l_2c = (uintptr_t)t24;
            eax = ((uint32_t)eax & 0x7fffu) * 0xfu;
            edx = (uintptr_t)t24;
            ebp = 0u;
            loc_2c = (uintptr_t)t24;
        L_10023d54:;
        E_10023d54:;
            l_50.f_0 = ebp;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t25 = (Skel_get_vertex_remap((struct o_10023ff0_0 *)self, ebp, &pnx_callee_eax, out_edx), pnx_callee_eax);
            }
            t26 = (uint32_t)(*out_edx);
            eax = t25;
            edx = t26;
        E_10023d5c:;
            l_50.f_0 = (uintptr_t)(&l_10);
            l_54.f_0 = (uint32_t)((uint32_t)((int16_t)eax));
            (XI_AT(-88) KzFreeMFIFO(0u, (struct o_10028cd0_v255 *)arg_0x8, (uint32_t)((int16_t)eax), &l_10, (struct o_1002b390_4 *)(*out_eax), (*out_esi), (struct o_10028cd0_v255 *)(*out_esi), &pnx_callee_esi));
            ebx = (uint32_t)((int16_t)eax);
        E_10023d6e:;
            l_50.f_0 = (uintptr_t)(&l_10);
            d27 = (double)((float)((double)l_30->a_2[(int32_t)((uint32_t)ebx)].f_0));
            *(float *)((unsigned char *)&l_3c) = (float)((float)d27);
            t28 = l_2c;
            l_54.f_0 = t28;
            l_58.f_0 = (uintptr_t)(&l_28);
            *out_edx = (uintptr_t)(&l_28);
            {
                pnx_callee_eax = (*out_eax);
                (vec3_sub(&l_28, (struct o_10003890_v392 *)t28, &l_10, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t29 = (uint32_t)(*out_edx);
            edx = t29;
        E_10023d91:;
            l_5c.f_0 = (uintptr_t)(&l_28);
            l_60.f_0 = (uintptr_t)(&l_28);
            *out_eax = (uintptr_t)(&l_28);
            *out_edx = edx;
            t30 = sceVu0InnerProduct(&l_28, &l_28, pnx_st, pnx_top, pnx_fcw);
            t31 = (*out_edx);
            d32 = xi_fpop(pnx_st, pnx_top);
            eax = t30;
            edx = t31;
            x0 = d32;
        E_10023da0:;
            d33 = (double)(*(float *)((unsigned char *)&l_3c));
            d34 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d33 * d33) * ((double)g_1032a3ac));
            if ((xi_fsw(x0, d34, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
            E_10023dbe:;
                t35 = g_10456e38;
                *(uint8_t *)(edi + t35) = (uint8_t)((uint8_t)ebx);
                edx = t35;
            }
        E_10023dc7:;
            if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)self->f_80))
            {
                eax = self->f_80;
                ebp = (uint32_t)ebp + 1u;
                loc_2c = l_2c;
                goto L_10023d54;
            }
            eax = self->f_80;
        E_10023dd9:;
            ecx = l_34.f_0;
        }
    E_10023ddd:;
        t36 = l_38 + 8u;
        l_38 = t36;
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)ecx))
        {
            edi = (uint32_t)edi + 1u;
            loc_40 = l_40.f_0;
            loc_44 = l_44.f_0;
            loc_48 = l_48.f_0;
            loc_4c = l_4c.f_0;
            loc_30 = (uintptr_t)l_30;
            loc_38 = t36;
            loc_34 = l_34.f_0;
            goto L_10023d1e;
        }
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        loc_48 = l_48.f_0;
        loc_4c = l_4c.f_0;
        loc_30 = (uintptr_t)l_30;
    }
L_10023df1:;
E_10023df1:;
    t37 = self->f_80;
    l_34.f_0 = 0u;
    if (((uint16_t)t37) != 0u)
    {
    E_10023e07:;
        t38 = (uint32_t)arg_0x10 + 0x48u;
        l_38 = t38;
        ebx = arg_0x4;
        loc_38 = t38;
        loc_34 = 0u;
    L_10023e16:;
    E_10023e16:;
        l_50.f_0 = loc_34;
        *out_eax = eax;
        *out_edx = loc_34;
        {
            pnx_callee_eax = (*out_eax);
            t39 = (Skel_get_vertex_remap((struct o_10023ff0_0 *)self, loc_34, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t40 = (uint32_t)(*out_edx);
        eax = t39;
        edx = t40;
    E_10023e22:;
        t41 = l_38;
        l_50.f_0 = t41;
        l_54.f_0 = (uintptr_t)(&l_1c);
        arg_0x4 = (uint32_t)((int16_t)eax);
        *out_eax = t41;
        t42 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_1c), (struct o_10026eb0_1 *)t41, &pnx_callee_eax, out_edx);
        edi = (uint32_t)((int16_t)eax);
        eax = t42;
    E_10023e38:;
        l_50.f_0 = (uintptr_t)(&l_10);
        l_54.f_0 = edi;
        (XI_AT(-88) KzFreeMFIFO(0u, (struct o_10028cd0_v255 *)arg_0x8, edi, &l_10, (struct o_1002b390_4 *)(*out_eax), (*out_esi), (struct o_10028cd0_v255 *)(*out_esi), &pnx_callee_esi));
    E_10023e4a:;
        d43 = (double)((float)((double)l_30->a_2[(int32_t)((uint32_t)edi)].f_0));
        *(float *)((unsigned char *)&l_3c) = (float)((float)d43);
        t44 = self->f_64;
        t45 = self->f_5e;
        arg_0x10 = 0u;
        if (((int32_t)(t44 >> 2u)) <= 0)
        {
            goto L_10023ef9;
        }
        eax = 0u;
        ebp = t44 >> 2u;
        edi = t45;
    L_10023e73:;
    E_10023e73:;
        if (arg_0x4 == (uint32_t)((int8_t)(*(uint8_t *)(eax + g_10456e38))))
        {
            eax = (uint32_t)((int8_t)(*(uint8_t *)(eax + g_10456e38)));
        E_10023e85:;
            if (((int8_t)((*((uint16_t *)edi)) >> 8u)) >= 0)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)edi));
            E_10023e8c:;
                l_50.f_0 = (uintptr_t)(&l_3c);
                l_54.f_0 = (uintptr_t)(&l_10);
                l_58.f_0 = (uintptr_t)(&l_1c);
                t46 = ((struct o_10023bd0_v525 *)edi)->f_2;
                l_5c.f_0 = t46;
                l_60.f_0 = (uint32_t)((uint16_t)eax);
                t47 = arg_0xc;
                l_64.f_0 = t47;
                l_68.f_0 = ebx;
                *out_eax = t47;
                {
                    l_68.f_0 = ebx;
                    pnx_callee_eax = (*out_eax);
                    t48 = ((XI_AT(-108) SkinVerticesFinish_Commit_step_vec3_sub(0u, (uintptr_t *)self, (uint16_t)eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (uintptr_t *)(*out_ebp), (struct o_10003640_1 *)(*out_ebx), (struct o_10003640_1 *)(*out_edi), (struct o_10003640_1 *)(*out_esi), t47, t46, &l_1c, (struct o_10024020_16 *)(&l_10), (uintptr_t *)(&l_3c), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                eax = t48;
            E_10023eb5:;
                if (((int8_t)(((struct o_10023bd0_v525 *)edi)->f_2 >> 8u)) >= 0)
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10023bd0_v525 *)edi)->f_2;
                E_10023ebd:;
                    l_50.f_0 = (uintptr_t)(&l_3c);
                    l_54.f_0 = (uintptr_t)(&l_10);
                    l_58.f_0 = (uintptr_t)(&l_1c);
                    l_5c.f_0 = (uint32_t)(*((uint16_t *)edi));
                    l_60.f_0 = (uint32_t)((uint16_t)eax);
                    t49 = arg_0xc;
                    l_64.f_0 = t49;
                    l_68.f_0 = ebx;
                    {
                        l_68.f_0 = ebx;
                        pnx_callee_eax = (*out_eax);
                        ((XI_AT(-108) SkinVerticesFinish_Commit_step_vec3_sub(0u, (uintptr_t *)self, (uint16_t)eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (uintptr_t *)(*out_ebp), (struct o_10003640_1 *)(*out_ebx), (struct o_10003640_1 *)(*out_edi), (struct o_10003640_1 *)(*out_esi), t49, *((uint16_t *)edi), &l_1c, (struct o_10024020_16 *)(&l_10), (uintptr_t *)(&l_3c), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    }
                }
            }
        }
    E_10023ee5:;
        t50 = (uint32_t)arg_0x10 + 1u;
        t51 = arg_0x10;
        arg_0x10 = t50;
        if (((int32_t)((uint32_t)t51 + 1u)) < ((int32_t)ebp))
        {
            eax = t50;
            edi = (uint32_t)edi + 8u;
            goto L_10023e73;
        }
    L_10023ef9:;
    E_10023ef9:;
        t52 = self->f_64;
        t53 = (t52 + self->f_66) + (((uint32_t)(((int32_t)(t52 + self->f_66)) >> 0x1fu)) & 3u);
        l_2c = (uint32_t)((uint32_t)(((int32_t)t53) >> 2u));
        if (((int32_t)arg_0x10) >= ((int32_t)((uint32_t)(((int32_t)t53) >> 2u))))
        {
            ecx = (uint32_t)(((int32_t)t53) >> 2u);
            edx = ((uint32_t)(((int32_t)(t52 + self->f_66)) >> 0x1fu)) & 3u;
            goto L_10023fad;
        }
        eax = arg_0x10;
        ecx = (uint32_t)(((int32_t)t53) >> 2u);
        edi = (uintptr_t)(((unsigned char *)(self->f_5e) + ((int32_t)(t52 >> 2u)) * XI_BY(8, 12)));
        loc_2c = (uint32_t)(((int32_t)t53) >> 2u);
    L_10023f2d:;
    E_10023f2d:;
        t54 = arg_0x4;
        if (t54 != (uint32_t)((int8_t)(*(uint8_t *)(eax + g_10456e38))))
        {
            edx = g_10456e38;
        }
        else
        {
            eax = (uint32_t)((int8_t)(*(uint8_t *)(eax + g_10456e38)));
            edx = g_10456e38;
        E_10023f3d:;
            if (((int8_t)((*((uint16_t *)edi)) >> 8u)) >= 0)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)edi));
            E_10023f44:;
                l_50.f_0 = (uintptr_t)(&l_3c);
                l_54.f_0 = (uintptr_t)(&l_10);
                l_58.f_0 = (uintptr_t)(&l_1c);
                t55 = ((struct o_10023bd0_v525 *)edi)->f_2;
                l_5c.f_0 = t55;
                l_60.f_0 = (uint32_t)((uint16_t)eax);
                t56 = arg_0xc;
                l_64.f_0 = t56;
                l_68.f_0 = ebx;
                *out_eax = (uint16_t)eax;
                *out_edx = t55;
                {
                    l_68.f_0 = ebx;
                    pnx_callee_eax = (*out_eax);
                    t57 = ((XI_AT(-108) SkinVerticesFinish_Commit_step_vec3_sub(0u, (uintptr_t *)self, (uint16_t)eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (uintptr_t *)(*out_ebp), (struct o_10003640_1 *)(*out_ebx), (struct o_10003640_1 *)(*out_edi), (struct o_10003640_1 *)(*out_esi), t56, t55, &l_1c, (struct o_10024020_16 *)(&l_10), (uintptr_t *)(&l_3c), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t58 = (*out_edx);
                eax = t57;
                edx = t58;
                ebp = t56;
            E_10023f6d:;
                if (((int8_t)(((struct o_10023bd0_v525 *)edi)->f_2 >> 8u)) >= 0)
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10023bd0_v525 *)edi)->f_2;
                E_10023f75:;
                    l_50.f_0 = (uintptr_t)(&l_3c);
                    l_54.f_0 = (uintptr_t)(&l_10);
                    l_58.f_0 = (uintptr_t)(&l_1c);
                    l_5c.f_0 = (uint32_t)(*((uint16_t *)edi));
                    l_60.f_0 = (uint32_t)((uint16_t)eax);
                    l_64.f_0 = ebp;
                    l_68.f_0 = ebx;
                    *out_edx = *((uint16_t *)edi);
                    t59 = *((uint16_t *)edi);
                    {
                        l_68.f_0 = ebx;
                        pnx_callee_eax = (*out_eax);
                        ((XI_AT(-108) SkinVerticesFinish_Commit_step_vec3_sub(0u, (uintptr_t *)self, (uint16_t)eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (uintptr_t *)(*out_ebp), (struct o_10003640_1 *)(*out_ebx), (struct o_10003640_1 *)(*out_edi), (struct o_10003640_1 *)(*out_esi), ebp, t59, &l_1c, (struct o_10024020_16 *)(&l_10), (uintptr_t *)(&l_3c), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    }
                    t60 = (*out_edx);
                    edx = t60;
                }
            E_10023f99:;
                ecx = l_2c;
                loc_2c = l_2c;
            }
        }
    E_10023f9d:;
        t61 = (uint32_t)arg_0x10 + 1u;
        t62 = arg_0x10;
        arg_0x10 = t61;
        if (((int32_t)((uint32_t)t62 + 1u)) < ((int32_t)ecx))
        {
            eax = t61;
            edi = (uint32_t)edi + 8u;
            goto L_10023f2d;
        }
    L_10023fad:;
    E_10023fad:;
        l_50.f_0 = (uintptr_t)(&l_10);
        t63 = l_38;
        l_54.f_0 = t63;
        VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)t63, (struct o_10026eb0_1 *)(&l_10), &pnx_callee_eax, out_edx);
        edi = t63;
    E_10023fbc:;
        t64 = (uint32_t)l_34.f_0 + 1u;
        t65 = l_34.f_0;
        l_34.f_0 = t64;
        l_38 = (uint32_t)((uint32_t)edi + 0xcu);
        if (((int32_t)((uint32_t)t65 + 1u)) < ((int32_t)self->f_80))
        {
            eax = t64;
            loc_40 = l_40.f_0;
            loc_44 = l_44.f_0;
            loc_48 = l_48.f_0;
            loc_4c = l_4c.f_0;
            loc_30 = (uintptr_t)l_30;
            loc_38 = (uint32_t)edi + 0xcu;
            loc_34 = t64;
            goto L_10023e16;
        }
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        loc_48 = l_48.f_0;
        loc_4c = l_4c.f_0;
    }
E_10023fe0:;
    *out_ebx = loc_40;
    *out_esi = loc_48;
    *out_edi = loc_4c;
    *out_ebp = loc_44;
    return;
}

#undef l_10
#undef l_1c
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define SkinVerticesFinish_Commit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a11) SkinVerticesFinish_Commit(((a0) == 0x10023be5u ? 1u : (a0) == 0x10023bf6u ? 2u : (a0) == 0x10023c1bu ? 3u : (a0) == 0x10023c3bu ? 4u : (a0) == 0x10023c52u ? 5u : (a0) == 0x10023c5au ? 6u : (a0) == 0x10023c6cu ? 7u : (a0) == 0x10023c8fu ? 8u : (a0) == 0x10023c9eu ? 9u : (a0) == 0x10023cbcu ? 10u : (a0) == 0x10023cc4u ? 11u : (a0) == 0x10023cd2u ? 12u : (a0) == 0x10023cd6u ? 13u : (a0) == 0x10023ceau ? 14u : (a0) == 0x10023d1eu ? 15u : (a0) == 0x10023d3du ? 16u : (a0) == 0x10023d54u ? 17u : (a0) == 0x10023d5cu ? 18u : (a0) == 0x10023d6eu ? 19u : (a0) == 0x10023d91u ? 20u : (a0) == 0x10023da0u ? 21u : (a0) == 0x10023dbeu ? 22u : (a0) == 0x10023dc7u ? 23u : (a0) == 0x10023dd9u ? 24u : (a0) == 0x10023dddu ? 25u : (a0) == 0x10023df1u ? 26u : (a0) == 0x10023e07u ? 27u : (a0) == 0x10023e16u ? 28u : (a0) == 0x10023e22u ? 29u : (a0) == 0x10023e38u ? 30u : (a0) == 0x10023e4au ? 31u : (a0) == 0x10023e73u ? 32u : (a0) == 0x10023e85u ? 33u : (a0) == 0x10023e8cu ? 34u : (a0) == 0x10023eb5u ? 35u : (a0) == 0x10023ebdu ? 36u : (a0) == 0x10023ee5u ? 37u : (a0) == 0x10023ef9u ? 38u : (a0) == 0x10023f2du ? 39u : (a0) == 0x10023f3du ? 40u : (a0) == 0x10023f44u ? 41u : (a0) == 0x10023f6du ? 42u : (a0) == 0x10023f75u ? 43u : (a0) == 0x10023f99u ? 44u : (a0) == 0x10023f9du ? 45u : (a0) == 0x10023fadu ? 46u : (a0) == 0x10023fbcu ? 47u : (a0) == 0x10023fe0u ? 48u : 0u), (struct o_10023bd0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10023bd0_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (struct o_100031f0_4 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
