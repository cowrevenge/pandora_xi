/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10073430 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MeshResourceMng_ResolveTree_10073430.h"
#include "CMoResource_ConstructBase_10071d80.h"
#include "CMoTask_SetRect30_10076750.h"
#include "MeshResourceMng_CreateResourceByKind_10071270.h"
#include "MeshResourceMng_ResolveTree_shared_step_100711e0.h"
#include "MeshResourceMng_ResolveTree_shared_step_a_100711d0.h"
#include "YmGetMem_or_error_100286b0.h"
#include "YmResourceFile_PreSet_10071e50.h"
#include "YmResourceFile_SetDvdPos_10074140.h"
#include "YmResourceFile_fn_10073a60_10073a60.h"
#include "YmResourceFile_fn_10074180_10074180.h"
#include "YmResource_YmResource_set_root_ref_count_10071f70.h"
#include "YmResource_fn_10072030_10072030.h"

void MeshResourceMng_ResolveTree(uint32_t pnx_entry, struct o_10073430_1 *self, struct o_10010d20_v859 *arg1, struct o_10073430_3 *arg2, struct o_10071270_v407 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, struct o_10073430_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_430 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1072)))
#define l_42c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1068)))
#define l_428 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1064)))
#define l_424 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1060)))
#define l_420 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1056)))
#define l_41c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1052)))
#define l_418 (*(struct o_10073430_1 **)(uintptr_t)(xi_my + (-1048)))
#define l_414 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1044)))
#define l_410 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1040)))
#define l_40c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1036)))
#define l_408 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-1032)))
#define l_404 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-1028)))
#define l_400 (*(struct o_n23080 *)(uintptr_t)(xi_my + (-1024)))
#else
    struct o_10005a40_v6732 l_430;
    struct o_10005a40_v6732 l_42c;
    struct o_10005a40_v6732 l_428;
    struct o_10005a40_v6732 l_424;
    struct o_10005a40_v6732 l_420;
    struct o_10005a40_v6732 l_41c;
    struct o_10073430_1 *l_418;
    struct o_10005a40_v6146 l_414;
    struct o_10005a40_v6732 l_410;
    struct o_10005a40_v6732 l_40c;
    struct x_XiDateTime l_408;
    struct x_XiDateTime l_404;
    struct o_n23080 l_400;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp = in_ebp;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    uintptr_t loc_40c;
    uintptr_t loc_410;
    uintptr_t loc_414;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_10073430_1 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_10071270_v407 *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_10018370_0 *t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    struct o_10071270_v407 *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_428.f_0;
            in_esi = l_424.f_0;
            in_ebp = l_420.f_0;
            in_ebx = l_41c.f_0;
            self = l_418;
            *out_ebp = l_420.f_0;
            *out_ebx = l_41c.f_0;
            *out_edi = l_428.f_0;
            *out_esi = l_424.f_0;
            goto E_1007345a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073465;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1007347b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            goto E_10073486;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1007349a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            loc_410 = l_410.f_0;
            loc_40c = l_40c.f_0;
            goto E_100734e0;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073504;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            goto E_10073516;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            goto E_1007351b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            goto E_10073520;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            goto E_10073537;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073550;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1007355f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073561;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100735e9;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100735f4;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100735fb;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073600;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073602;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073611;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073615;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073617;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1007361e;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            goto E_10073623;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            loc_410 = l_410.f_0;
            loc_40c = l_40c.f_0;
            goto E_1007363f;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            loc_410 = l_410.f_0;
            loc_40c = l_40c.f_0;
            goto E_10073646;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            loc_410 = l_410.f_0;
            loc_40c = l_40c.f_0;
            goto E_1007364a;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            loc_410 = l_410.f_0;
            loc_40c = l_40c.f_0;
            goto E_1007364c;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            loc_410 = l_410.f_0;
            loc_40c = l_40c.f_0;
            goto E_10073650;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073663;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073667;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073669;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            loc_410 = l_410.f_0;
            loc_40c = l_40c.f_0;
            goto E_1007366d;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            loc_410 = l_410.f_0;
            loc_40c = l_40c.f_0;
            goto E_10073674;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            loc_410 = l_410.f_0;
            loc_40c = l_40c.f_0;
            goto E_10073678;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            loc_410 = l_410.f_0;
            loc_40c = l_40c.f_0;
            goto E_1007367a;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            loc_410 = l_410.f_0;
            loc_40c = l_40c.f_0;
            goto E_1007367e;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073693;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073697;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073699;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1007369d;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            loc_410 = l_410.f_0;
            loc_40c = l_40c.f_0;
            goto E_1007369f;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            loc_410 = l_410.f_0;
            loc_40c = l_40c.f_0;
            goto E_100736a3;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            loc_410 = l_410.f_0;
            loc_40c = l_40c.f_0;
            goto E_100736aa;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            loc_410 = l_410.f_0;
            loc_40c = l_40c.f_0;
            goto E_100736af;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            loc_410 = l_410.f_0;
            loc_40c = l_40c.f_0;
            goto E_100736b1;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            loc_410 = l_410.f_0;
            loc_40c = l_40c.f_0;
            goto E_100736b5;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100736c6;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100736ca;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100736cc;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            loc_410 = l_410.f_0;
            loc_40c = l_40c.f_0;
            goto E_100736d0;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            loc_410 = l_410.f_0;
            loc_40c = l_40c.f_0;
            goto E_100736d4;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            loc_410 = l_410.f_0;
            loc_40c = l_40c.f_0;
            goto E_100736e2;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_414 = l_414.f_0;
            loc_410 = l_410.f_0;
            loc_40c = l_40c.f_0;
            goto E_100736e9;
        case 55:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_428.f_0;
            in_esi = l_424.f_0;
            in_ebp = l_420.f_0;
            in_ebx = l_41c.f_0;
            *out_ebp = l_420.f_0;
            *out_ebx = l_41c.f_0;
            *out_edi = l_428.f_0;
            *out_esi = l_424.f_0;
            goto E_100736ff;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10073708;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10073722;
        default:
            break;
    }
E_10073430:;
    l_41c.f_0 = in_ebx;
    l_420.f_0 = in_ebp;
    l_424.f_0 = in_esi;
    l_428.f_0 = in_edi;
    l_418 = self;
    l_42c.f_0 = 0u;
    if (((uint32_t)arg2->f_4 & 0x7fu) != 1u)
    {
        eax = (uint32_t)arg2->f_4 & 0x7fu;
        goto L_100736ff;
    }
    eax = (uint32_t)arg2->f_4 & 0x7fu;
E_1007345a:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = (XI_AT(-1072) MeshResourceMng_CreateResourceByKind(0u, (struct o_10005a40_v6916 *)arg2, 0, eax, ebp, ebx, edi, edx, esi, in_fswx, (struct o_10005a40_v6916 *)ebp, edi, esi, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
        ebp = t1;
        goto L_1007347b;
    }
    ebp = t1;
E_10073465:;
    t3 = l_424.f_0;
    t4 = l_428.f_0;
    arg1->f_0 = ebp;
    *out_ebx = l_41c.f_0;
    *out_esi = t3;
    *out_edi = t4;
    *out_ebp = l_420.f_0;
    return;
L_1007347b:;
E_1007347b:;
    if (arg3 != 0)
    {
    E_10073486:;
        arg3->f_0 = (struct o_100013c0_t3 *)((struct o_10073430_v433 *)ebp);
        t5 = ((struct o_10073430_v433 *)ebp)->f_14;
        l_42c.f_0 = (uintptr_t)t5;
        *out_eax = (uintptr_t)t5;
        *out_edx = edx;
        t6 = YmResourceFile_fn_10074180(0u, (struct o_10074180_1 *)g_1047d128, (struct o_10005a40_v6146 *)t5, eax, (struct o_10074180_1 *)g_1047d128, out_edx, &pnx_callee_esi);
        t7 = (*out_edx);
        ((struct o_10073430_v433 *)ebp)->f_14 = arg3;
        eax = t6;
        edx = t7;
    }
E_1007349a:;
    *out_edx = edx;
    ((XI_AT(-1068) YmResource_fn_10072030((struct o_10072030_0 *)((struct o_10073430_v448 *)ebp), edx, esi, out_edx)), 0u);
    t8 = (*out_edx);
    l_42c.f_0 = 0u;
    t9 = ((struct o_10073430_v448 *)ebp)->f_14;
    ((struct o_10073430_v448 *)ebp)->f_28 = t9;
    *out_edx = t8;
    (YmResource_YmResource_set_root_ref_count(0u, eax, out_ecx, out_edx), 0u);
    t10 = (*out_edx);
    t11 = ((struct o_10073430_v448 *)ebp)->f_14;
    l_410.f_0 = t11;
    l_400.f_0 = t11;
    l_414.f_0 = 0u;
    t12 = (uintptr_t)(((unsigned char *)arg2 + ((int32_t)(((uint32_t)arg2->f_4 >> 7u) & 0x7ffffu)) * XI_BY(16, 32)));
    l_40c.f_0 = t12;
    if (((uintptr_t)(((unsigned char *)arg2 + ((int32_t)(((uint32_t)arg2->f_4 >> 7u) & 0x7ffffu)) * XI_BY(16, 32)))) == 0)
    {
        edx = t10;
        loc_410 = t11;
        goto L_1007363f;
    }
    eax = t11;
    edx = t10;
    ebx = (uintptr_t)((struct o_10073430_v448 *)ebp);
    esi = t12;
    loc_410 = t11;
    loc_414 = 0u;
    loc_40c = t12;
L_100734e0:;
E_100734e0:;
    l_42c.f_0 = (uintptr_t)((struct o_10073430_v477 *)ebp);
    *out_eax = eax;
    *out_edx = edx;
    t13 = (XI_AT(-1072) MeshResourceMng_CreateResourceByKind(0u, (struct o_10005a40_v6916 *)esi, (struct o_10071270_2 *)((struct o_10073430_v477 *)ebp), eax, (uintptr_t)((struct o_10073430_v477 *)ebp), ebx, edi, edx, esi, in_fswx, (struct o_10005a40_v6916 *)((struct o_10073430_v477 *)ebp), edi, esi, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t14 = (*out_edx);
    l_42c.f_0 = t13;
    l_430.f_0 = (uintptr_t)(&l_408);
    *out_edx = t14;
    t15 = l_418;
    YmResourceFile_SetDvdPos((struct o_10074140_0 *)t15, (struct o_10004ed0_0 *)(&l_408), (struct o_100195c0_0 *)t13, out_edx);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((((struct o_10073430_v500 *)t13)->f_24 & 0x7fu) != 1u)
    {
        eax = ((struct o_10073430_v500 *)t13)->f_24 & 0x7fu;
        ecx = t16;
        edx = t17;
        edi = t13;
        loc_414 = l_414.f_0;
    }
    else
    {
        eax = ((struct o_10073430_v500 *)t13)->f_24 & 0x7fu;
        edi = t13;
    E_10073504:;
        t18 = (uint32_t)l_414.f_0 + 1u;
        l_414.f_0 = t18;
        t19 = ((struct o_10028cd0_v255 *)edi)->f_14;
        *(uintptr_t *)((unsigned char *)&l_400 + ((int32_t)((uint32_t)t18)) * XI_BY(4, 8)) = t19;
        ecx = t19;
        edx = t18;
        ebp = (uintptr_t)((struct o_10028cd0_v255 *)edi);
        loc_414 = t18;
    }
E_10073516:;
    if (eax == 0x20u)
    {
        goto L_10073537;
    }
E_1007351b:;
    if (eax == 0x1bu)
    {
        goto L_10073537;
    }
E_10073520:;
    l_42c.f_0 = (uintptr_t)((struct o_10073430_v524 *)edi);
    *out_eax = eax;
    *out_edx = edx;
    t20 = MeshResourceMng_ResolveTree_shared_step((struct o_1000be50_v51 *)(&((struct o_10073430_v527 *)ebx)->a_0[1]), (struct o_10028850_v123 *)((struct o_10073430_v524 *)edi), edx, out_edx);
    t21 = (*out_edx);
    l_42c.f_0 = (uintptr_t)((struct o_10073430_v527 *)ebx);
    *out_edx = t21;
    t22 = MeshResourceMng_ResolveTree_shared_step_a(&((struct o_10073430_v524 *)edi)->a_0[1], (struct o_10028850_v123 *)((struct o_10073430_v527 *)ebx));
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
L_100735e9:;
E_100735e9:;
    t42 = ((struct o_10073430_v539 *)edi)->f_24;
    ((struct o_10073430_v539 *)edi)->f_1a = (uint8_t)(((struct o_10073430_v539 *)edi)->f_1a & 0xfdu);
    if ((t42 & 0x7fu) != 0u)
    {
        loc_414 = l_414.f_0;
        goto L_10073623;
    }
E_100735f4:;
    if (((struct o_10005a40_v7194 *)ebp)->f_28 == 0u)
    {
    E_10073600:;
        ebp = 0u;
    }
    else
    {
        ebp = ((struct o_10005a40_v7194 *)ebp)->f_28;
    E_100735fb:;
        ebp = ((struct o_100013c0_t3 *)ebp)->f_0;
    }
E_10073602:;
    if ((*(uintptr_t *)((unsigned char *)&l_400 + ((int32_t)((uint32_t)l_414.f_0)) * XI_BY(4, 8))) == 0)
    {
        ecx = ((struct o_10028cd0_v255 *)edi)->f_14;
        edx = l_414.f_0;
    E_10073615:;
        eax = 0u;
    }
    else
    {
        eax = *(uintptr_t *)((unsigned char *)&l_400 + ((int32_t)((uint32_t)l_414.f_0)) * XI_BY(4, 8));
        ecx = ((struct o_10028cd0_v255 *)edi)->f_14;
        edx = l_414.f_0;
    E_10073611:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_10073617:;
    ((struct o_10073430_v549 *)eax)->f_3c = ecx;
    if (((int32_t)edx) <= 0)
    {
        loc_410 = l_410.f_0;
        goto L_1007363f;
    }
E_1007361e:;
    l_414.f_0 = (uint32_t)((uint32_t)edx - 1u);
    loc_414 = (uint32_t)edx - 1u;
    edx = (uint32_t)edx - 1u;
L_10073623:;
E_10073623:;
    t43 = (uintptr_t)(&((struct o_10073430_v555 *)esi)->a_0[(int32_t)((((struct o_10073430_v555 *)esi)->a_0[0].f_4 >> 7u) & 0x7ffffu)]);
    l_40c.f_0 = t43;
    if (((uintptr_t)(&((struct o_10073430_v555 *)esi)->a_0[(int32_t)((((struct o_10073430_v555 *)esi)->a_0[0].f_4 >> 7u) & 0x7ffffu)])) != 0)
    {
        eax = ((((struct o_10073430_v555 *)esi)->a_0[0].f_4 >> 7u) & 0x7ffffu) << 4u;
        ebx = edi;
        esi = t43;
        loc_410 = l_410.f_0;
        loc_40c = t43;
        goto L_100734e0;
    }
    loc_410 = l_410.f_0;
L_1007363f:;
E_1007363f:;
    if (((struct o_100030c0_v5 *)ebp)->f_8 == 0u)
    {
        eax = ((struct o_100030c0_v5 *)ebp)->f_8;
    E_1007364a:;
        esi = 0u;
    }
    else
    {
        eax = ((struct o_100030c0_v5 *)ebp)->f_8;
    E_10073646:;
        esi = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_1007364c:;
    if (esi == 0)
    {
        goto L_1007366d;
    }
L_10073650:;
E_10073650:;
    l_42c.f_0 = 1u;
    l_430.f_0 = (uintptr_t)((struct o_10073430_v569 *)esi);
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    t44 = (XI_AT(-1076) YmResourceFile_fn_10073a60((struct o_10073a60_0 *)((struct o_10073430_v569 *)esi), 1u, edx, out_eax, out_ecx, out_edx));
    t45 = (*out_edx);
    if (((struct o_10073430_v569 *)esi)->f_8 == 0u)
    {
        eax = t44;
        edx = t45;
    E_10073667:;
        esi = 0u;
    }
    else
    {
        eax = t44;
        edx = t45;
        esi = ((struct o_10073430_v569 *)esi)->f_8;
    E_10073663:;
        esi = ((struct o_100013c0_t3 *)esi)->f_0;
    }
E_10073669:;
    if (esi != 0)
    {
        loc_410 = l_410.f_0;
        goto L_10073650;
    }
    loc_410 = l_410.f_0;
L_1007366d:;
E_1007366d:;
    if (((struct o_100030c0_v5 *)ebp)->f_8 == 0u)
    {
        eax = ((struct o_100030c0_v5 *)ebp)->f_8;
    E_10073678:;
        esi = 0u;
    }
    else
    {
        eax = ((struct o_100030c0_v5 *)ebp)->f_8;
    E_10073674:;
        esi = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_1007367a:;
    if (esi == 0)
    {
        goto L_1007369f;
    }
L_1007367e:;
E_1007367e:;
    l_42c.f_0 = 2u;
    l_430.f_0 = (uintptr_t)((struct o_10073430_v569 *)esi);
    t46 = (uintptr_t)l_418;
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    t47 = (XI_AT(-1076) YmResourceFile_fn_10073a60((struct o_10073a60_0 *)((struct o_10073430_v569 *)esi), 2u, edx, out_eax, out_ecx, out_edx));
    t48 = (*out_edx);
    if (((struct o_10073430_v569 *)esi)->f_8 == 0u)
    {
        eax = t47;
        edx = t48;
        edi = t46;
    E_10073697:;
        esi = 0u;
    }
    else
    {
        eax = t47;
        edx = t48;
        esi = ((struct o_10073430_v569 *)esi)->f_8;
        edi = t46;
    E_10073693:;
        esi = ((struct o_100013c0_t3 *)esi)->f_0;
    }
E_10073699:;
    if (esi != 0)
    {
        loc_410 = l_410.f_0;
        goto L_1007367e;
    }
E_1007369d:;
    loc_410 = l_410.f_0;
L_100736a3:;
E_100736a3:;
    if (((struct o_100030c0_v5 *)ebp)->f_8 == 0u)
    {
    E_100736af:;
        esi = 0u;
    }
    else
    {
        ebp = ((struct o_100030c0_v5 *)ebp)->f_8;
    E_100736aa:;
        esi = ((struct o_100013c0_t3 *)ebp)->f_0;
    }
E_100736b1:;
    if (esi == 0)
    {
        goto L_100736d0;
    }
L_100736b5:;
E_100736b5:;
    l_42c.f_0 = 4u;
    l_430.f_0 = (uintptr_t)((struct o_10073430_v569 *)esi);
    *out_eax = (uintptr_t)((struct o_10071270_v407 *)eax);
    *out_edx = edx;
    t49 = (XI_AT(-1076) YmResourceFile_fn_10073a60((struct o_10073a60_0 *)((struct o_10073430_v569 *)esi), 4u, edx, out_eax, out_ecx, out_edx));
    t50 = (*out_edx);
    if (((struct o_10073430_v569 *)esi)->f_8 == 0u)
    {
        eax = t49;
        edx = t50;
    E_100736ca:;
        esi = 0u;
    }
    else
    {
        eax = t49;
        edx = t50;
        esi = ((struct o_10073430_v569 *)esi)->f_8;
    E_100736c6:;
        esi = ((struct o_100013c0_t3 *)esi)->f_0;
    }
E_100736cc:;
    if (esi != 0)
    {
        loc_410 = l_410.f_0;
        goto L_100736b5;
    }
    loc_410 = l_410.f_0;
L_100736d0:;
E_100736d0:;
    esi = loc_410;
L_100736d4:;
E_100736d4:;
    if (l_418->f_40008 != 0)
    {
        eax = l_418->f_40008;
    E_100736e2:;
        ((XI_AT(-1068) YmResourceFile_PreSet((uintptr_t)(*((void **)esi)), ebp, edi, edx, (uintptr_t)((void **)esi), out_edx)), 0u);
    }
E_100736e9:;
    t57 = l_428.f_0;
    arg1->f_0 = esi;
    *out_ebx = l_41c.f_0;
    *out_esi = l_424.f_0;
    *out_edi = t57;
    *out_ebp = l_420.f_0;
    return;
L_10073537:;
E_10073537:;
    l_42c.f_0 = 1u;
    l_430.f_0 = 0x40u;
    *out_eax = eax;
    *out_edx = edx;
    t24 = (XI_AT(-1076) YmGetMem_or_error(0u, ((void *)(*out_ecx)), 0x40u, 1u, edi, edx, esi, esi, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t25 = (*out_edx);
    g_1047d12c = (uint8_t)1u;
    if (t24 == 0)
    {
    E_1007355f:;
        esi = 0u;
    }
    else
    {
        eax = t24;
        edx = t25;
        esi = t24;
    E_10073550:;
        (CMoResource_ConstructBase((struct o_10071d80_0 *)((struct o_10073430_v658 *)esi), (uintptr_t)((struct o_10073430_v658 *)esi), out_eax, out_ecx, out_edx, &pnx_callee_esi), 0u);
        ((struct o_10073430_v658 *)esi)->f_0 = (uintptr_t)c_1032c934;
    }
E_10073561:;
    ((struct o_10073430_v665 *)esi)->f_20 = 0u;
    ((struct o_10073430_v665 *)esi)->f_24 = 0u;
    ((struct o_10073430_v665 *)esi)->f_28 = 0u;
    ((struct o_10073430_v665 *)esi)->f_2c = 0u;
    t26 = (((struct o_10073430_v665 *)esi)->f_24 & 0xffffff80u) ^ 0xau;
    ((struct o_10073430_v665 *)esi)->f_24 = t26;
    t27 = (((struct o_10073430_v665 *)esi)->f_24 & 0xfc00007fu) | (((uint32_t)((uint8_t)(((((struct o_10073430_v665 *)esi)->f_24 & 0xfc00027fu) >> 8u) | 2u))) << 8u);
    ((struct o_10073430_v665 *)esi)->f_24 = t27;
    t28 = ((struct o_10073430_v676 *)edi)->f_20;
    ((struct o_10073430_v665 *)esi)->f_20 = t28;
    l_42c.f_0 = (uintptr_t)(&((struct o_10073430_v676 *)edi)->p_31);
    CMoTask_SetRect30((struct o_10076750_0 *)((struct o_10073430_v665 *)esi), (struct o_1000f790_1 *)(&((struct o_10073430_v676 *)edi)->p_31), out_eax, out_edx);
    t29 = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
    t30 = ((struct o_10073430_v477 *)ebp)->f_14;
    ((struct o_10073430_v665 *)esi)->f_28 = (uintptr_t)t30;
    l_42c.f_0 = (uintptr_t)((struct o_10073430_v665 *)esi);
    l_430.f_0 = (uintptr_t)(&l_404);
    ((struct o_10073430_v665 *)esi)->f_1a = (uint16_t)((((struct o_10073430_v665 *)esi)->f_1a & 0xfff9u) | 1u);
    *out_eax = (uintptr_t)t30;
    *out_edx = (uintptr_t)(&l_404);
    t31 = YmResourceFile_SetDvdPos((struct o_10074140_0 *)l_418, (struct o_10004ed0_0 *)(&l_404), (struct o_100195c0_0 *)((struct o_10073430_v665 *)esi), out_edx);
    t32 = (*out_edx);
    l_42c.f_0 = (uintptr_t)((struct o_10073430_v665 *)esi);
    *out_edx = t32;
    t33 = MeshResourceMng_ResolveTree_shared_step((struct o_1000be50_v51 *)(&((struct o_10073430_v527 *)ebx)->a_0[1]), (struct o_10028850_v123 *)((struct o_10073430_v665 *)esi), edx, out_edx);
    t34 = (*out_edx);
    l_42c.f_0 = (uintptr_t)((struct o_10073430_v527 *)ebx);
    *out_edx = t34;
    t35 = MeshResourceMng_ResolveTree_shared_step_a(&((struct o_10073430_v665 *)esi)->a_0[1], (struct o_10028850_v123 *)((struct o_10073430_v527 *)ebx));
    t36 = ((struct o_10018370_0 *)(*out_ecx));
    t37 = (*out_edx);
    l_42c.f_0 = (uintptr_t)((struct o_10073430_v676 *)edi);
    *out_edx = t37;
    t38 = MeshResourceMng_ResolveTree_shared_step((struct o_1000be50_v51 *)t36, (struct o_10028850_v123 *)((struct o_10073430_v676 *)edi), edx, out_edx);
    t39 = (*out_edx);
    l_42c.f_0 = (uintptr_t)((struct o_10073430_v665 *)esi);
    *out_edx = t39;
    t40 = MeshResourceMng_ResolveTree_shared_step_a(&((struct o_10073430_v676 *)edi)->a_0[1], (struct o_10028850_v123 *)((struct o_10073430_v665 *)esi));
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
    esi = l_40c.f_0;
    goto L_100735e9;
L_1007369f:;
E_1007369f:;
    edi = (uintptr_t)l_418;
    goto L_100736a3;
L_100736ff:;
E_100736ff:;
    *out_eax = eax;
    *out_edx = in_edx;
    t51 = (XI_AT(-1072) MeshResourceMng_CreateResourceByKind(0u, (struct o_10005a40_v6916 *)arg2, 0, eax, ebp, ebx, edi, edx, esi, in_fswx, (struct o_10005a40_v6916 *)ebp, edi, esi, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t52 = (*out_edx);
    if (t51 != 0)
    {
        eax = t51;
        edx = t52;
        goto L_10073722;
    }
E_10073708:;
    t53 = l_420.f_0;
    t54 = l_424.f_0;
    t55 = l_428.f_0;
    arg1->f_0 = 0u;
    *out_ebx = l_41c.f_0;
    *out_esi = t54;
    *out_edi = t55;
    *out_ebp = t53;
    return;
L_10073722:;
E_10073722:;
    l_42c.f_0 = 7u;
    l_430.f_0 = (uintptr_t)((struct o_10073430_v749 *)eax);
    *out_edx = edx;
    (XI_AT(-1076) YmResourceFile_fn_10073a60((struct o_10073a60_0 *)((struct o_10073430_v749 *)eax), 7u, edx, out_eax, out_ecx, out_edx));
    t56 = (*out_edx);
    edx = t56;
    esi = 0u;
    goto L_100736d4;
}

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
#undef l_430

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeshResourceMng_ResolveTree(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a15) MeshResourceMng_ResolveTree(((a0) == 0x1007345au ? 1u : (a0) == 0x10073465u ? 2u : (a0) == 0x1007347bu ? 3u : (a0) == 0x10073486u ? 4u : (a0) == 0x1007349au ? 5u : (a0) == 0x100734e0u ? 6u : (a0) == 0x10073504u ? 7u : (a0) == 0x10073516u ? 8u : (a0) == 0x1007351bu ? 9u : (a0) == 0x10073520u ? 10u : (a0) == 0x10073537u ? 11u : (a0) == 0x10073550u ? 12u : (a0) == 0x1007355fu ? 13u : (a0) == 0x10073561u ? 14u : (a0) == 0x100735e9u ? 15u : (a0) == 0x100735f4u ? 16u : (a0) == 0x100735fbu ? 17u : (a0) == 0x10073600u ? 18u : (a0) == 0x10073602u ? 19u : (a0) == 0x10073611u ? 20u : (a0) == 0x10073615u ? 21u : (a0) == 0x10073617u ? 22u : (a0) == 0x1007361eu ? 23u : (a0) == 0x10073623u ? 24u : (a0) == 0x1007363fu ? 25u : (a0) == 0x10073646u ? 26u : (a0) == 0x1007364au ? 27u : (a0) == 0x1007364cu ? 28u : (a0) == 0x10073650u ? 29u : (a0) == 0x10073663u ? 30u : (a0) == 0x10073667u ? 31u : (a0) == 0x10073669u ? 32u : (a0) == 0x1007366du ? 33u : (a0) == 0x10073674u ? 34u : (a0) == 0x10073678u ? 35u : (a0) == 0x1007367au ? 36u : (a0) == 0x1007367eu ? 37u : (a0) == 0x10073693u ? 38u : (a0) == 0x10073697u ? 39u : (a0) == 0x10073699u ? 40u : (a0) == 0x1007369du ? 41u : (a0) == 0x1007369fu ? 42u : (a0) == 0x100736a3u ? 43u : (a0) == 0x100736aau ? 44u : (a0) == 0x100736afu ? 45u : (a0) == 0x100736b1u ? 46u : (a0) == 0x100736b5u ? 47u : (a0) == 0x100736c6u ? 48u : (a0) == 0x100736cau ? 49u : (a0) == 0x100736ccu ? 50u : (a0) == 0x100736d0u ? 51u : (a0) == 0x100736d4u ? 52u : (a0) == 0x100736e2u ? 53u : (a0) == 0x100736e9u ? 54u : (a0) == 0x100736ffu ? 55u : (a0) == 0x10073708u ? 56u : (a0) == 0x10073722u ? 57u : 0u), (struct o_10073430_1 *)(uintptr_t)(a1), (struct o_10010d20_v859 *)(uintptr_t)(a2), (struct o_10073430_3 *)(uintptr_t)(a3), (struct o_10071270_v407 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_10073430_1 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
