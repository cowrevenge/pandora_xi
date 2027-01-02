/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10073750 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmResourceFile_YmResourceFile_load_children_10073750.h"
#include "CMoResource_ConstructBase_10071d80.h"
#include "CMoTask_SetRect30_10076750.h"
#include "MeshResourceMng_CreateResourceByKind_10071270.h"
#include "MeshResourceMng_ResolveTree_shared_step_100711e0.h"
#include "MeshResourceMng_ResolveTree_shared_step_a_100711d0.h"
#include "YmGetMem_or_error_100286b0.h"
#include "YmResourceFile_SetDvdPos_10074140.h"
#include "YmResourceFile_fn_10073a60_10073a60.h"
#include "YmResourceFile_fn_10074180_10074180.h"
#include "YmResource_fn_10072030_10072030.h"

uintptr_t YmResourceFile_YmResourceFile_load_children(uint32_t pnx_entry, struct o_10072fd0_1 *self, struct o_10073750_2 *arg1, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t machine_ebp, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_42c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1068)))
#define l_428 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1064)))
#define l_424 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1060)))
#define l_420 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1056)))
#define l_41c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1052)))
#define l_418 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1048)))
#define l_414 (*(struct o_10072fd0_1 **)(uintptr_t)(xi_my + (-1044)))
#define l_410 (*(struct o_10073430_v527 **)(uintptr_t)(xi_my + (-1040)))
#define l_40c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1036)))
#define l_408 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-1032)))
#define l_404 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-1028)))
#define l_400 (*(struct o_n23080 *)(uintptr_t)(xi_my + (-1024)))
#define l_3fc ((uint32_t *)(uintptr_t)(xi_my + (-1020)))
#else
    struct o_10005a40_v6732 l_42c;
    struct o_10005a40_v6732 l_428;
    struct o_10005a40_v6732 l_424;
    struct o_100013c0_t3 l_420;
    struct o_10005a40_v6732 l_41c;
    struct o_100013c0_t3 l_418;
    struct o_10072fd0_1 *l_414;
    struct o_10073430_v527 *l_410;
    struct o_10005a40_v6146 l_40c;
    struct x_XiDateTime l_408;
    struct x_XiDateTime l_404;
    struct o_n23080 l_400;
    uint32_t l_3fc[255];
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp = in_ebp;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    uintptr_t loc_40c;
    uintptr_t loc_410;
    uintptr_t loc_414;
    uint32_t loc_418;
    uintptr_t loc_41c;
    struct o_10073750_v380 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    struct o_10072fd0_1 *t18;
    uintptr_t t19;
    struct o_10073430_v555 *t2;
    uintptr_t t20;
    uint32_t t21;
    struct o_10073430_v527 *t22;
    uintptr_t t23;
    struct o_10073430_v527 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    struct o_10072fd0_1 *t35;
    uintptr_t t36;
    struct o_10073430_v527 *t37;
    uintptr_t t38;
    struct o_10073430_v527 *t39;
    struct o_10003710_v59 *t4;
    uintptr_t t40;
    struct o_10018370_0 *t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    struct o_10073750_v380 *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t6;
    struct o_10073430_v555 *t7;
    struct o_10003710_v59 *t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_41c.f_0;
            in_ebx = l_418.f_0;
            self = l_414;
            *out_ebx = l_418.f_0;
            *out_esi = l_41c.f_0;
            goto E_1007376b;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_41c.f_0;
            in_ebx = l_418.f_0;
            self = l_414;
            *out_ebx = l_418.f_0;
            *out_esi = l_41c.f_0;
            goto E_1007376e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_41c.f_0;
            in_ebx = l_418.f_0;
            loc_414 = (uintptr_t)l_414;
            *out_ebx = l_418.f_0;
            *out_esi = l_41c.f_0;
            goto E_10073775;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_41c.f_0;
            in_ebx = l_418.f_0;
            self = l_414;
            *out_ebx = l_418.f_0;
            *out_esi = l_41c.f_0;
            goto E_10073782;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_41c.f_0;
            in_ebx = l_418.f_0;
            self = l_414;
            *out_ebx = l_418.f_0;
            *out_esi = l_41c.f_0;
            goto E_100737b1;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_41c.f_0;
            in_ebx = l_418.f_0;
            self = l_414;
            *out_ebx = l_418.f_0;
            *out_esi = l_41c.f_0;
            goto E_100737ce;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_100737fb;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_41c = l_41c.f_0;
            loc_418 = l_418.f_0;
            loc_414 = (uintptr_t)l_414;
            goto E_10073802;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_424.f_0;
            in_ebp = l_420.f_0;
            loc_41c = l_41c.f_0;
            loc_418 = l_418.f_0;
            loc_414 = (uintptr_t)l_414;
            *out_ebp = l_420.f_0;
            *out_edi = l_424.f_0;
            goto E_1007380e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_424.f_0;
            in_ebp = l_420.f_0;
            loc_41c = l_41c.f_0;
            loc_418 = l_418.f_0;
            loc_414 = (uintptr_t)l_414;
            *out_ebp = l_420.f_0;
            *out_edi = l_424.f_0;
            goto E_10073825;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_410 = (uintptr_t)l_410;
            loc_40c = l_40c.f_0;
            goto E_10073854;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073874;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40c = l_40c.f_0;
            goto E_10073882;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40c = l_40c.f_0;
            goto E_10073887;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40c = l_40c.f_0;
            goto E_1007388c;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_41c.f_0;
            in_ebx = l_418.f_0;
            loc_414 = (uintptr_t)l_414;
            *out_ebx = l_418.f_0;
            *out_esi = l_41c.f_0;
            goto E_100738a7;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40c = l_40c.f_0;
            goto E_100738b4;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100738cd;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100738dc;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100738de;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073968;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073973;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1007397a;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1007397f;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073981;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1007398c;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073990;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073992;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073999;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40c = l_40c.f_0;
            goto E_1007399e;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_410 = (uintptr_t)l_410;
            loc_40c = l_40c.f_0;
            goto E_100739ad;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_410 = (uintptr_t)l_410;
            loc_40c = l_40c.f_0;
            goto E_100739b4;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_410 = (uintptr_t)l_410;
            loc_40c = l_40c.f_0;
            goto E_100739b8;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_410 = (uintptr_t)l_410;
            loc_40c = l_40c.f_0;
            goto E_100739ba;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_410 = (uintptr_t)l_410;
            loc_40c = l_40c.f_0;
            goto E_100739be;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100739d3;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100739d7;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100739d9;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100739dd;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_410 = (uintptr_t)l_410;
            loc_40c = l_40c.f_0;
            goto E_100739df;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_410 = (uintptr_t)l_410;
            loc_40c = l_40c.f_0;
            goto E_100739e3;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_410 = (uintptr_t)l_410;
            loc_40c = l_40c.f_0;
            goto E_100739ea;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_410 = (uintptr_t)l_410;
            loc_40c = l_40c.f_0;
            goto E_100739ee;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_410 = (uintptr_t)l_410;
            loc_40c = l_40c.f_0;
            goto E_100739f0;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_410 = (uintptr_t)l_410;
            loc_40c = l_40c.f_0;
            goto E_100739f4;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073a05;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073a09;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073a0b;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_410 = (uintptr_t)l_410;
            loc_40c = l_40c.f_0;
            goto E_10073a0f;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_410 = (uintptr_t)l_410;
            loc_40c = l_40c.f_0;
            goto E_10073a16;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_410 = (uintptr_t)l_410;
            loc_40c = l_40c.f_0;
            goto E_10073a1b;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_410 = (uintptr_t)l_410;
            loc_40c = l_40c.f_0;
            goto E_10073a1d;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_410 = (uintptr_t)l_410;
            loc_40c = l_40c.f_0;
            goto E_10073a21;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073a32;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073a36;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073a38;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_410 = (uintptr_t)l_410;
            loc_40c = l_40c.f_0;
            goto E_10073a3c;
        default:
            break;
    }
E_10073750:;
    l_418.f_0 = (uint32_t)in_ebx;
    l_41c.f_0 = in_esi;
    l_414 = self;
    if (arg1->f_10 == 1u)
    {
        eax = arg1->f_10 - 1u;
        goto L_10073782;
    }
    eax = arg1->f_10 - 1u;
E_1007376b:;
    if (eax == 1u)
    {
        esi = 0u;
        goto L_100737b1;
    }
    eax = (uint32_t)eax - 1u;
E_1007376e:;
    if (eax == 1u)
    {
        edx = in_edx;
        loc_418 = (uint32_t)in_ebx;
        loc_41c = in_esi;
        loc_414 = (uintptr_t)self;
        goto L_10073802;
    }
E_10073775:;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10073782:;
E_10073782:;
    l_420.f_0 = 0u;
    *out_eax = eax;
    t1 = ((struct o_10073750_v380 *)(XI_AT(-1060) MeshResourceMng_CreateResourceByKind(0u, (struct o_10005a40_v6916 *)arg1->f_0, 0, eax, ebp, in_ebx, edi, edx, esi, in_fswx, (struct o_10005a40_v6916 *)ebp, edi, esi, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    arg1->f_14 = (struct o_10264f20_v114 *)t1;
    t2 = arg1->f_0;
    arg1->f_18 = (struct o_10264f20_v114 *)t1;
    arg1->f_10 = 2u;
    t3 = (t2->a_0[0].f_4 >> 7u) & 0x7ffffu;
    t4 = &t2->a_0[(int32_t)t3];
    arg1->f_0 = (struct o_10073430_v555 *)t4;
    esi = t3 << 4u;
L_100737b1:;
E_100737b1:;
    if (((int32_t)((uint32_t)esi + (((arg1->f_0->a_0[0].f_4 >> 7u) & 0x7ffffu) * 0x10u))) > ((int32_t)arg1->f_4))
    {
        edx = arg1->f_4;
        goto L_100738a7;
    }
    eax = (uint32_t)esi + (((arg1->f_0->a_0[0].f_4 >> 7u) & 0x7ffffu) * 0x10u);
    ecx = (uintptr_t)arg1->f_0;
    edx = arg1->f_4;
E_100737ce:;
    l_420.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t5 = ((struct o_10073750_v380 *)(XI_AT(-1060) MeshResourceMng_CreateResourceByKind(0u, (struct o_10005a40_v6916 *)ecx, 0, eax, ebp, in_ebx, edi, edx, esi, in_fswx, (struct o_10005a40_v6916 *)ebp, edi, esi, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t6 = (*out_edx);
    arg1->f_18->f_1c = (uintptr_t)t5;
    t7 = arg1->f_0;
    arg1->f_18 = (struct o_10264f20_v114 *)t5;
    t8 = &t7->a_0[(int32_t)((t7->a_0[0].f_4 >> 7u) & 0x7ffffu)];
    t9 = t7->a_0[0].f_4;
    arg1->f_0 = (struct o_10073430_v555 *)t8;
    if (arg1->f_8 != ((uint32_t)esi + (((t9 >> 7u) & 0x7ffffu) * 0x10u)))
    {
        esi = (uint32_t)esi + (((t9 >> 7u) & 0x7ffffu) * 0x10u);
        goto L_100737b1;
    }
    edx = t6;
E_100737fb:;
    arg1->f_10 = 3u;
    loc_418 = l_418.f_0;
    loc_41c = l_41c.f_0;
    loc_414 = (uintptr_t)l_414;
L_10073802:;
E_10073802:;
    l_420.f_0 = in_ebp;
    l_424.f_0 = in_edi;
    if (arg1->f_c == 0u)
    {
        eax = arg1->f_c;
        ebp = (uintptr_t)arg1->f_14;
    }
    else
    {
        eax = arg1->f_c;
        ebp = (uintptr_t)arg1->f_14;
    E_1007380e:;
        ((struct o_10005a40_v6732 *)eax)->f_0 = (uintptr_t)((struct o_10028cd0_v255 *)ebp);
        t10 = ((struct o_10028cd0_v255 *)ebp)->f_14;
        l_428.f_0 = t10;
        *out_edx = edx;
        (YmResourceFile_fn_10074180(0u, (struct o_10074180_1 *)g_1047d128, (struct o_10005a40_v6146 *)t10, (uintptr_t)((struct o_10005a40_v6732 *)eax), (struct o_10074180_1 *)g_1047d128, out_edx, &pnx_callee_esi), 0u);
        t11 = (*out_edx);
        t12 = arg1->f_c;
        ((struct o_10028cd0_v255 *)ebp)->f_14 = t12;
        eax = t12;
        edx = t11;
        loc_418 = l_418.f_0;
        loc_41c = l_41c.f_0;
        loc_414 = (uintptr_t)l_414;
    }
E_10073825:;
    ((XI_AT(-1064) YmResource_fn_10072030((struct o_10072030_0 *)((struct o_10073750_v457 *)ebp), edx, esi, out_edx)), 0u);
    t13 = ((struct o_10073750_v457 *)ebp)->f_14;
    ((struct o_10073750_v457 *)ebp)->f_28 = t13;
    l_40c.f_0 = 0u;
    t14 = ((struct o_10073750_v457 *)ebp)->f_14;
    l_400.f_0 = t14;
    l_410 = (struct o_10073430_v527 *)((struct o_10073750_v457 *)ebp);
    t15 = (uintptr_t)arg1->f_14;
    t16 = (uint32_t)arg1->f_14->f_1c;
    ((struct o_10073750_v457 *)ebp)->f_1c = 0u;
    if (t16 == 0u)
    {
        edx = t15;
        goto L_100739ad;
    }
    edx = t15;
    esi = 0u;
    edi = t16;
    loc_40c = 0u;
    loc_410 = (uintptr_t)((struct o_10073750_v457 *)ebp);
L_10073854:;
E_10073854:;
    t17 = ((struct o_10028cd0_v255 *)ebp)->f_14;
    t18 = l_414;
    ((struct o_10073750_v476 *)edi)->f_28 = t17;
    l_428.f_0 = (uintptr_t)((struct o_10073750_v476 *)edi);
    l_42c.f_0 = (uintptr_t)(&l_408);
    *out_edx = edx;
    YmResourceFile_SetDvdPos((struct o_10074140_0 *)t18, (struct o_10004ed0_0 *)(&l_408), (struct o_100195c0_0 *)((struct o_10073750_v476 *)edi), out_edx);
    t19 = (uintptr_t)((void *)(*out_ecx));
    t20 = (*out_edx);
    if ((((struct o_10073750_v476 *)edi)->f_24 & 0x7fu) != 1u)
    {
        eax = ((struct o_10073750_v476 *)edi)->f_24 & 0x7fu;
        ecx = t19;
        edx = t20;
        loc_40c = l_40c.f_0;
    }
    else
    {
        eax = ((struct o_10073750_v476 *)edi)->f_24 & 0x7fu;
        edx = t20;
    E_10073874:;
        l_40c.f_0 = (uint32_t)((uint32_t)esi + 1u);
        t21 = ((struct o_10028cd0_v255 *)edi)->f_14;
        l_3fc[(int32_t)((uint32_t)esi)] = t21;
        ecx = t21;
        ebp = (uintptr_t)((struct o_10028cd0_v255 *)edi);
        loc_40c = (uint32_t)esi + 1u;
        esi = (uint32_t)esi + 1u;
    }
E_10073882:;
    if (eax == 0x20u)
    {
        goto L_100738b4;
    }
E_10073887:;
    if (eax == 0x1bu)
    {
        goto L_100738b4;
    }
E_1007388c:;
    l_428.f_0 = (uintptr_t)((struct o_10073430_v524 *)edi);
    *out_eax = eax;
    *out_edx = (uintptr_t)l_410;
    t22 = l_410;
    t23 = MeshResourceMng_ResolveTree_shared_step((struct o_1000be50_v51 *)(&t22->a_0[1]), (struct o_10028850_v123 *)((struct o_10073430_v524 *)edi), edx, out_edx);
    t24 = ((struct o_10073430_v527 *)(*out_edx));
    l_428.f_0 = (uintptr_t)t24;
    *out_edx = (uintptr_t)t24;
    t25 = MeshResourceMng_ResolveTree_shared_step_a(&((struct o_10073430_v524 *)edi)->a_0[1], (struct o_10028850_v123 *)t24);
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
L_10073968:;
E_10073968:;
    t47 = ((struct o_10073430_v539 *)edi)->f_24;
    ((struct o_10073430_v539 *)edi)->f_1a = (uint8_t)(((struct o_10073430_v539 *)edi)->f_1a & 0xfdu);
    if ((t47 & 0x7fu) != 0u)
    {
        loc_40c = l_40c.f_0;
        goto L_1007399e;
    }
E_10073973:;
    if (((struct o_10005a40_v7194 *)ebp)->f_28 == 0u)
    {
    E_1007397f:;
        ebp = 0u;
    }
    else
    {
        ebp = ((struct o_10005a40_v7194 *)ebp)->f_28;
    E_1007397a:;
        ebp = ((struct o_100013c0_t3 *)ebp)->f_0;
    }
E_10073981:;
    if ((*(uintptr_t *)((unsigned char *)&l_400 + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8))) == 0)
    {
        ecx = ((struct o_10028cd0_v255 *)edi)->f_14;
    E_10073990:;
        eax = 0u;
    }
    else
    {
        eax = *(uintptr_t *)((unsigned char *)&l_400 + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8));
        ecx = ((struct o_10028cd0_v255 *)edi)->f_14;
    E_1007398c:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_10073992:;
    ((struct o_10073430_v549 *)eax)->f_3c = ecx;
    if (((int32_t)esi) <= 0)
    {
        goto L_100739ad;
    }
E_10073999:;
    l_40c.f_0 = (uint32_t)((uint32_t)esi - 1u);
    loc_40c = (uint32_t)esi - 1u;
    esi = (uint32_t)esi - 1u;
L_1007399e:;
E_1007399e:;
    l_410 = (struct o_10073430_v527 *)((struct o_10073750_v533 *)edi);
    if (((struct o_10073750_v533 *)edi)->f_1c != 0u)
    {
        loc_410 = (uintptr_t)((struct o_10073750_v533 *)edi);
        edi = ((struct o_10073750_v533 *)edi)->f_1c;
        goto L_10073854;
    }
L_100739ad:;
E_100739ad:;
    if (((struct o_100030c0_v5 *)ebp)->f_8 == 0u)
    {
        eax = ((struct o_100030c0_v5 *)ebp)->f_8;
    E_100739b8:;
        edi = 0u;
    }
    else
    {
        eax = ((struct o_100030c0_v5 *)ebp)->f_8;
    E_100739b4:;
        edi = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_100739ba:;
    if (edi == 0)
    {
        goto L_100739df;
    }
L_100739be:;
E_100739be:;
    l_428.f_0 = 1u;
    l_42c.f_0 = (uintptr_t)((struct o_10073430_v569 *)edi);
    t48 = (uintptr_t)l_414;
    *out_eax = eax;
    *out_edx = edx;
    t49 = (XI_AT(-1072) YmResourceFile_fn_10073a60((struct o_10073a60_0 *)((struct o_10073430_v569 *)edi), 1u, edx, out_eax, out_ecx, out_edx));
    t50 = (*out_edx);
    if (((struct o_10073430_v569 *)edi)->f_8 == 0u)
    {
        eax = t49;
        edx = t50;
        esi = t48;
    E_100739d7:;
        edi = 0u;
    }
    else
    {
        eax = t49;
        edx = t50;
        esi = t48;
        edi = ((struct o_10073430_v569 *)edi)->f_8;
    E_100739d3:;
        edi = ((struct o_100013c0_t3 *)edi)->f_0;
    }
E_100739d9:;
    if (edi != 0)
    {
        goto L_100739be;
    }
E_100739dd:;
L_100739e3:;
E_100739e3:;
    if (((struct o_100030c0_v5 *)ebp)->f_8 == 0u)
    {
        eax = ((struct o_100030c0_v5 *)ebp)->f_8;
    E_100739ee:;
        edi = 0u;
    }
    else
    {
        eax = ((struct o_100030c0_v5 *)ebp)->f_8;
    E_100739ea:;
        edi = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_100739f0:;
    if (edi == 0)
    {
        goto L_10073a0f;
    }
L_100739f4:;
E_100739f4:;
    l_428.f_0 = 2u;
    l_42c.f_0 = (uintptr_t)((struct o_10073430_v569 *)edi);
    *out_eax = eax;
    *out_edx = edx;
    t51 = (XI_AT(-1072) YmResourceFile_fn_10073a60((struct o_10073a60_0 *)((struct o_10073430_v569 *)edi), 2u, edx, out_eax, out_ecx, out_edx));
    t52 = (*out_edx);
    if (((struct o_10073430_v569 *)edi)->f_8 == 0u)
    {
        eax = t51;
        edx = t52;
    E_10073a09:;
        edi = 0u;
    }
    else
    {
        eax = t51;
        edx = t52;
        edi = ((struct o_10073430_v569 *)edi)->f_8;
    E_10073a05:;
        edi = ((struct o_100013c0_t3 *)edi)->f_0;
    }
E_10073a0b:;
    if (edi != 0)
    {
        goto L_100739f4;
    }
L_10073a0f:;
E_10073a0f:;
    if (((struct o_100030c0_v5 *)ebp)->f_8 == 0u)
    {
    E_10073a1b:;
        edi = 0u;
    }
    else
    {
        ebp = ((struct o_100030c0_v5 *)ebp)->f_8;
    E_10073a16:;
        edi = ((struct o_100013c0_t3 *)ebp)->f_0;
    }
E_10073a1d:;
    if (edi == 0)
    {
        goto L_10073a3c;
    }
L_10073a21:;
E_10073a21:;
    l_428.f_0 = 4u;
    l_42c.f_0 = (uintptr_t)((struct o_10073430_v569 *)edi);
    *out_eax = eax;
    *out_edx = edx;
    t53 = (XI_AT(-1072) YmResourceFile_fn_10073a60((struct o_10073a60_0 *)((struct o_10073430_v569 *)edi), 4u, edx, out_eax, out_ecx, out_edx));
    t54 = (*out_edx);
    if (((struct o_10073430_v569 *)edi)->f_8 == 0u)
    {
        eax = t53;
        edx = t54;
    E_10073a36:;
        edi = 0u;
    }
    else
    {
        eax = t53;
        edx = t54;
        edi = ((struct o_10073430_v569 *)edi)->f_8;
    E_10073a32:;
        edi = ((struct o_100013c0_t3 *)edi)->f_0;
    }
E_10073a38:;
    if (edi != 0)
    {
        goto L_10073a21;
    }
L_10073a3c:;
E_10073a3c:;
    t55 = l_420.f_0;
    t56 = l_424.f_0;
    arg1->f_10 = 0u;
    *out_ebx = l_418.f_0;
    *out_esi = l_41c.f_0;
    *out_edi = t56;
    *out_ebp = t55;
    *out_edx = edx;
    return 0u;
L_100738a7:;
E_100738a7:;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return esi;
L_100738b4:;
E_100738b4:;
    l_428.f_0 = 1u;
    l_42c.f_0 = 0x40u;
    *out_eax = eax;
    *out_edx = edx;
    t27 = (XI_AT(-1072) YmGetMem_or_error(0u, ((void *)(*out_ecx)), 0x40u, 1u, edi, edx, esi, esi, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t28 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t27 == 0)
    {
    E_100738dc:;
        esi = 0u;
    }
    else
    {
        eax = t27;
        edx = t28;
        esi = t27;
    E_100738cd:;
        (CMoResource_ConstructBase((struct o_10071d80_0 *)((struct o_10073430_v658 *)esi), (uintptr_t)((struct o_10073430_v658 *)esi), out_eax, out_ecx, out_edx, &pnx_callee_esi), 0u);
        ((struct o_10073430_v658 *)esi)->f_0 = (uintptr_t)c_1032c934;
    }
E_100738de:;
    ((struct o_10073430_v665 *)esi)->f_20 = 0u;
    ((struct o_10073430_v665 *)esi)->f_24 = 0u;
    ((struct o_10073430_v665 *)esi)->f_28 = 0u;
    ((struct o_10073430_v665 *)esi)->f_2c = 0u;
    t29 = (((struct o_10073430_v665 *)esi)->f_24 & 0xffffff80u) ^ 0xau;
    ((struct o_10073430_v665 *)esi)->f_24 = t29;
    t30 = (((struct o_10073430_v665 *)esi)->f_24 & 0xfc00007fu) | (((uint32_t)((uint8_t)(((((struct o_10073430_v665 *)esi)->f_24 & 0xfc00027fu) >> 8u) | 2u))) << 8u);
    ((struct o_10073430_v665 *)esi)->f_24 = t30;
    t31 = ((struct o_10073430_v676 *)edi)->f_20;
    ((struct o_10073430_v665 *)esi)->f_20 = t31;
    l_428.f_0 = (uintptr_t)(&((struct o_10073430_v676 *)edi)->p_31);
    *out_edx = (uintptr_t)(&((struct o_10073430_v676 *)edi)->p_31);
    CMoTask_SetRect30((struct o_10076750_0 *)((struct o_10073430_v665 *)esi), (struct o_1000f790_1 *)(&((struct o_10073430_v676 *)edi)->p_31), out_eax, out_edx);
    t32 = (*out_edx);
    t33 = ((struct o_10028cd0_v255 *)ebp)->f_14;
    ((struct o_10073430_v665 *)esi)->f_28 = t33;
    l_428.f_0 = (uintptr_t)((struct o_10073430_v665 *)esi);
    l_42c.f_0 = (uintptr_t)(&l_404);
    t34 = ((struct o_10073430_v665 *)esi)->f_1a;
    t35 = l_414;
    ((struct o_10073430_v665 *)esi)->f_1a = (uint16_t)(((t34 & 0xff00u) | (t34 & 0xf9u)) | 1u);
    *out_eax = ((t34 & 0xff00u) | (t34 & 0xf9u)) | 1u;
    t36 = YmResourceFile_SetDvdPos((struct o_10074140_0 *)t35, (struct o_10004ed0_0 *)(&l_404), (struct o_100195c0_0 *)((struct o_10073430_v665 *)esi), out_edx);
    l_428.f_0 = (uintptr_t)((struct o_10073430_v665 *)esi);
    *out_edx = (uintptr_t)l_410;
    t37 = l_410;
    t38 = MeshResourceMng_ResolveTree_shared_step((struct o_1000be50_v51 *)(&t37->a_0[1]), (struct o_10028850_v123 *)((struct o_10073430_v665 *)esi), edx, out_edx);
    t39 = ((struct o_10073430_v527 *)(*out_edx));
    l_428.f_0 = (uintptr_t)t39;
    *out_edx = (uintptr_t)t39;
    t40 = MeshResourceMng_ResolveTree_shared_step_a(&((struct o_10073430_v665 *)esi)->a_0[1], (struct o_10028850_v123 *)t39);
    t41 = ((struct o_10018370_0 *)(*out_ecx));
    t42 = (*out_edx);
    l_428.f_0 = (uintptr_t)((struct o_10073430_v676 *)edi);
    *out_edx = t42;
    t43 = MeshResourceMng_ResolveTree_shared_step((struct o_1000be50_v51 *)t41, (struct o_10028850_v123 *)((struct o_10073430_v676 *)edi), edx, out_edx);
    t44 = (*out_edx);
    l_428.f_0 = (uintptr_t)((struct o_10073430_v665 *)esi);
    *out_edx = t44;
    t45 = MeshResourceMng_ResolveTree_shared_step_a(&((struct o_10073430_v676 *)edi)->a_0[1], (struct o_10028850_v123 *)((struct o_10073430_v665 *)esi));
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
    esi = l_40c.f_0;
    goto L_10073968;
L_100739df:;
E_100739df:;
    esi = (uintptr_t)l_414;
    goto L_100739e3;
    return eax;
}

#undef l_3fc
#undef l_400
#undef l_404
#undef l_408
#undef l_40c
#undef l_410
#undef l_414
#undef l_418
#undef l_41c
#undef l_420
#undef l_424
#undef l_428
#undef l_42c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_YmResourceFile_load_children(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) YmResourceFile_YmResourceFile_load_children(((a0) == 0x1007376bu ? 1u : (a0) == 0x1007376eu ? 2u : (a0) == 0x10073775u ? 3u : (a0) == 0x10073782u ? 4u : (a0) == 0x100737b1u ? 5u : (a0) == 0x100737ceu ? 6u : (a0) == 0x100737fbu ? 7u : (a0) == 0x10073802u ? 8u : (a0) == 0x1007380eu ? 9u : (a0) == 0x10073825u ? 10u : (a0) == 0x10073854u ? 11u : (a0) == 0x10073874u ? 12u : (a0) == 0x10073882u ? 13u : (a0) == 0x10073887u ? 14u : (a0) == 0x1007388cu ? 15u : (a0) == 0x100738a7u ? 16u : (a0) == 0x100738b4u ? 17u : (a0) == 0x100738cdu ? 18u : (a0) == 0x100738dcu ? 19u : (a0) == 0x100738deu ? 20u : (a0) == 0x10073968u ? 21u : (a0) == 0x10073973u ? 22u : (a0) == 0x1007397au ? 23u : (a0) == 0x1007397fu ? 24u : (a0) == 0x10073981u ? 25u : (a0) == 0x1007398cu ? 26u : (a0) == 0x10073990u ? 27u : (a0) == 0x10073992u ? 28u : (a0) == 0x10073999u ? 29u : (a0) == 0x1007399eu ? 30u : (a0) == 0x100739adu ? 31u : (a0) == 0x100739b4u ? 32u : (a0) == 0x100739b8u ? 33u : (a0) == 0x100739bau ? 34u : (a0) == 0x100739beu ? 35u : (a0) == 0x100739d3u ? 36u : (a0) == 0x100739d7u ? 37u : (a0) == 0x100739d9u ? 38u : (a0) == 0x100739ddu ? 39u : (a0) == 0x100739dfu ? 40u : (a0) == 0x100739e3u ? 41u : (a0) == 0x100739eau ? 42u : (a0) == 0x100739eeu ? 43u : (a0) == 0x100739f0u ? 44u : (a0) == 0x100739f4u ? 45u : (a0) == 0x10073a05u ? 46u : (a0) == 0x10073a09u ? 47u : (a0) == 0x10073a0bu ? 48u : (a0) == 0x10073a0fu ? 49u : (a0) == 0x10073a16u ? 50u : (a0) == 0x10073a1bu ? 51u : (a0) == 0x10073a1du ? 52u : (a0) == 0x10073a21u ? 53u : (a0) == 0x10073a32u ? 54u : (a0) == 0x10073a36u ? 55u : (a0) == 0x10073a38u ? 56u : (a0) == 0x10073a3cu ? 57u : 0u), (struct o_10072fd0_1 *)(uintptr_t)(a1), (struct o_10073750_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
