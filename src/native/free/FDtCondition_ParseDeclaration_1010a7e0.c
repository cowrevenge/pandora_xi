/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a7e0 */
#define XI_TYPED
#include "FDtCondition_ParseDeclaration_1010a7e0.h"
#include "FDtCondition_ParseDeclaration_shared_step_101093f0.h"
#include "GNString_Find_10109830.h"
#include "GNString_GetAt_10109570.h"
#include "GNString_SubString_10109430.h"
#include "GNString__shareData_10109260.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_Release_101090a0.h"

uintptr_t FDtCondition_ParseDeclaration(uint32_t pnx_entry, struct o_1010a7e0_1 *self, struct o_10109830_0 *arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_1010a7e0_1 **)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10109570_0 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10109430_1 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_1010a7e0_1 *l_20;
    struct o_10109570_0 l_1c;
    struct o_10109430_1 l_14;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_1010a7e0_1 *t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_1010a7e0_1 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_10109830_0 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_1010a7e0_1 *t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    struct o_1010a7e0_1 *t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    struct o_1010a7e0_1 *t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    struct o_1010a7e0_1 *t58;
    struct o_1010a7e0_1 *t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uint32_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    uint32_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            self = l_20;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1010a7f4;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010a801;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010a80c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010a81b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010a823;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010a82b;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010a833;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010a842;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010a849;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010a84e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010a850;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a85b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a865;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a86a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a871;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a87a;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a87e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a888;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a890;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a896;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a899;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a89b;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a8a1;
        case 24:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a8ad;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a8c3;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010a8cc;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010a8df;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010a8e6;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010a8eb;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010a8ed;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a8f8;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a902;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a907;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a90e;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a917;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a91b;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a925;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a92d;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a933;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a936;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a938;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a93e;
        case 43:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a949;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_1010a95f;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010a968;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010a96a;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010a989;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1010a996;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010a99b;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1010a9b2;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1010a9c4;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1010a9ce;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1010a9d7;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1010a9e5;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1010a9ee;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1010a9f7;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1010aa05;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1010aa09;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1010aa16;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1010aa24;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1010aa28;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1010aa31;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1010aa3c;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010aa4b;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010aa55;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010aa5e;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010aa6c;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010aa70;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010aa7c;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010aa8a;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010aa8e;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010aa9e;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010aaac;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010aab0;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010aab9;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010aac7;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010aacb;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010aad8;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010aae6;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010aaea;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010aaf7;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010ab05;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010ab09;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010ab16;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010ab21;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010ab32;
        case 87:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010ab3c;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010ab41;
        case 89:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010ab4d;
        case 90:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010ab52;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010ab57;
        case 92:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010ab63;
        case 93:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010ab69;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010ab6e;
        case 95:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010ab7a;
        case 96:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010ab80;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010ab85;
        case 98:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010ab91;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1010ab96;
        default:
            break;
    }
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_ebp;
    l_2c.f_0 = in_esi;
    l_20 = self;
    l_30.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = (GNString_fn_10109110((uintptr_t)(&l_1c), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1010a7f4:;
    l_34.f_0 = 0x2eu;
    t3 = ((struct o_10109830_0 *)arg_0x4);
    *out_eax = eax;
    t4 = GNString_Find(t3, 0x2eu, edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    ebx = (uintptr_t)t3;
E_1010a801:;
    if (((int16_t)eax) <= 0)
    {
        goto L_1010a96a;
    }
    esi = eax;
E_1010a80c:;
    l_34.f_0 = (uint32_t)((uint32_t)esi + 1u);
    arg_0x4 = (uint32_t)esi + 1u;
    *out_eax = eax;
    *out_edx = edx;
    t6 = FDtCondition_ParseDeclaration_shared_step(((struct o_101093f0_0 *)ebx), (uint32_t)esi + 1u, 0u, (*out_eax));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    edi = (uint32_t)esi + 1u;
E_1010a81b:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1010a96a;
    }
E_1010a823:;
    l_34.f_0 = edi;
    *out_eax = eax;
    *out_edx = edx;
    t8 = FDtCondition_ParseDeclaration_shared_step(((struct o_101093f0_0 *)ebx), edi, 0u, (*out_eax));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_1010a82b:;
    if (((uint8_t)eax) == 0x2au)
    {
        goto L_1010a96a;
    }
E_1010a833:;
    l_34.f_0 = esi;
    l_38.f_0 = 0u;
    l_3c.f_0 = (uintptr_t)(&l_14);
    *out_esi = esi;
    *out_eax = (uintptr_t)(&l_14);
    t10 = (XI_AT(-64) GNString_SubString((uintptr_t)((struct o_10109430_0 *)ebx), &l_14, 0u, esi, (*out_esi), out_edx));
    eax = t10;
E_1010a842:;
    if (((struct o_1000d400_0 *)eax)->f_4 == 0u)
    {
    E_1010a84e:;
        eax = 0u;
    }
    else
    {
        eax = ((struct o_1000d400_0 *)eax)->f_4;
    E_1010a849:;
        eax = ((struct o_10005a40_v7208 *)eax)->f_4;
    }
E_1010a850:;
    edx = eax;
    ebp = 3u;
    edi = (uintptr_t)(&l_c);
    loc_c = l_c.f_0;
L_1010a85b:;
E_1010a85b:;
    ((struct o_100013c0_t3 *)edi)->f_0 = 0u;
    if (((uint8_t *)edx) == 0)
    {
        loc_c = l_c.f_0;
    }
    else
    {
        loc_c = l_c.f_0;
    E_1010a865:;
        t11 = *((uint8_t *)edx);
        if (((uint8_t)t11) != 0u)
        {
        E_1010a86a:;
            ecx = 0u;
            esi = 5u;
        L_1010a871:;
        E_1010a871:;
            if ((*((uint8_t *)edx)) == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edx));
                ecx = (uint32_t)ecx << 6u;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edx));
                ecx = (uint32_t)ecx << 6u;
            E_1010a87a:;
                if (((uint8_t)eax) <= 0x60u)
                {
                E_1010a888:;
                    eax = ((uint8_t)eax) - 0x20u;
                }
                else
                {
                E_1010a87e:;
                    eax = ((uint8_t)eax) - 0x40u;
                }
            E_1010a890:;
                ecx = (uint32_t)ecx | ((uint32_t)eax & 0x3fu);
                eax = (uint32_t)eax & 0x3fu;
                edx = (uint32_t)edx + 1u;
            }
        E_1010a896:;
            if (esi != 1u)
            {
                esi = (uint32_t)esi - 1u;
                goto L_1010a871;
            }
            esi = (uint32_t)esi - 1u;
        E_1010a899:;
            ((struct o_10005a40_v6732 *)edi)->f_0 = ecx;
            loc_c = l_c.f_0;
        }
    }
E_1010a89b:;
    if (ebp != 1u)
    {
        ebp = (uint32_t)ebp - 1u;
        edi = (uint32_t)edi + 4u;
        goto L_1010a85b;
    }
E_1010a8a1:;
    if ((uintptr_t)l_20 == (uintptr_t)(&l_c))
    {
        ebp = (uintptr_t)l_20;
    }
    else
    {
        ebp = (uintptr_t)l_20;
    E_1010a8ad:;
        t12 = l_8.f_0;
        ((struct o_1000de00_0 *)ebp)->f_0 = loc_c;
        t13 = l_4.f_0;
        ((struct o_1000de00_0 *)ebp)->f_4 = t12;
        ((struct o_1000de00_0 *)ebp)->f_8 = t13;
        eax = t13;
        edx = (uintptr_t)((struct o_1000de00_0 *)ebp);
        loc_c = l_c.f_0;
    }
E_1010a8c3:;
    *out_eax = eax;
    t14 = (XI_AT(-52) NetCellFont_Release((struct o_101090a0_0 *)(&l_14), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    eax = t14;
E_1010a8cc:;
    l_34.f_0 = 0xffffffffu;
    t15 = arg_0x4;
    l_38.f_0 = t15;
    l_3c.f_0 = (uintptr_t)(&l_14);
    *out_esi = esi;
    *out_eax = eax;
    t16 = (XI_AT(-64) GNString_SubString((uintptr_t)((struct o_10109430_0 *)ebx), &l_14, t15, 0xffffffffu, (*out_esi), out_edx));
    eax = t16;
E_1010a8df:;
    if (((struct o_1000d400_0 *)eax)->f_4 == 0u)
    {
    E_1010a8eb:;
        eax = 0u;
    }
    else
    {
        eax = ((struct o_1000d400_0 *)eax)->f_4;
    E_1010a8e6:;
        eax = ((struct o_10005a40_v7208 *)eax)->f_4;
    }
E_1010a8ed:;
    edx = eax;
    ebx = 3u;
    esi = (uintptr_t)(&l_c);
    loc_c = l_c.f_0;
L_1010a8f8:;
E_1010a8f8:;
    ((struct o_100013c0_t3 *)esi)->f_0 = 0u;
    if (((uint8_t *)edx) == 0)
    {
        loc_c = l_c.f_0;
    }
    else
    {
        loc_c = l_c.f_0;
    E_1010a902:;
        t17 = *((uint8_t *)edx);
        if (((uint8_t)t17) != 0u)
        {
        E_1010a907:;
            ecx = 0u;
            edi = 5u;
        L_1010a90e:;
        E_1010a90e:;
            if ((*((uint8_t *)edx)) == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edx));
                ecx = (uint32_t)ecx << 6u;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edx));
                ecx = (uint32_t)ecx << 6u;
            E_1010a917:;
                if (((uint8_t)eax) <= 0x60u)
                {
                E_1010a925:;
                    eax = ((uint8_t)eax) - 0x20u;
                }
                else
                {
                E_1010a91b:;
                    eax = ((uint8_t)eax) - 0x40u;
                }
            E_1010a92d:;
                ecx = (uint32_t)ecx | ((uint32_t)eax & 0x3fu);
                eax = (uint32_t)eax & 0x3fu;
                edx = (uint32_t)edx + 1u;
            }
        E_1010a933:;
            if (edi != 1u)
            {
                edi = (uint32_t)edi - 1u;
                goto L_1010a90e;
            }
        E_1010a936:;
            ((struct o_10005a40_v6732 *)esi)->f_0 = ecx;
            loc_c = l_c.f_0;
        }
    }
E_1010a938:;
    if (ebx != 1u)
    {
        ebx = (uint32_t)ebx - 1u;
        esi = (uint32_t)esi + 4u;
        goto L_1010a8f8;
    }
E_1010a93e:;
    if ((uint32_t)ebp + 0xcu == (uintptr_t)(&l_c))
    {
        eax = (uintptr_t)(&l_c);
        ebx = (uint32_t)ebp + 0xcu;
    }
    else
    {
        ebx = (uint32_t)ebp + 0xcu;
    E_1010a949:;
        t18 = l_8.f_0;
        ((struct o_1000de00_0 *)ebx)->f_0 = loc_c;
        t19 = l_4.f_0;
        ((struct o_1000de00_0 *)ebx)->f_4 = t18;
        ((struct o_1000de00_0 *)ebx)->f_8 = t19;
        eax = t18;
        edx = t19;
    }
E_1010a95f:;
    *out_eax = eax;
    *out_edx = edx;
    t20 = (XI_AT(-52) NetCellFont_Release((struct o_101090a0_0 *)(&l_14), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_1010a968:;
L_1010a989:;
E_1010a989:;
    l_34.f_0 = 0x3au;
    *out_eax = eax;
    t23 = GNString_Find(arg2, 0x3au, edx);
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_1010a996:;
    if (((int16_t)eax) > 0)
    {
    E_1010a9b2:;
        l_34.f_0 = (uint32_t)((uint32_t)eax + 1u);
        l_38.f_0 = 0u;
        l_3c.f_0 = (uintptr_t)(&l_14);
        *out_esi = (uint32_t)eax + 1u;
        *out_eax = eax;
        *out_edx = edx;
        t26 = (XI_AT(-64) GNString_SubString((uintptr_t)arg2, &l_14, 0u, (uint32_t)eax + 1u, (*out_esi), out_edx));
        t27 = (*out_edx);
        edx = t27;
        esi = (uint32_t)eax + 1u;
        eax = t26;
    E_1010a9c4:;
        l_34.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        t28 = (XI_AT(-56) GNString__shareData((uintptr_t)(&l_1c), eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
    E_1010a9ce:;
        *out_eax = eax;
        *out_edx = edx;
        t30 = (XI_AT(-52) NetCellFont_Release((struct o_101090a0_0 *)(&l_14), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
    E_1010a9d7:;
        l_34.f_0 = (uintptr_t)(&g_1036bf14);
        *out_ebx = ebx;
        *out_eax = eax;
        *out_edx = edx;
        t32 = GNString_GetAt((uintptr_t)(&l_1c), (uint8_t *)(&g_1036bf14), (*out_ebx));
        t33 = (*out_edx);
        eax = t32;
        edx = t33;
    E_1010a9e5:;
        if (eax != 0)
        {
        E_1010a9f7:;
            l_34.f_0 = (uintptr_t)(&g_1036bf10);
            *out_ebx = ebx;
            *out_eax = eax;
            *out_edx = edx;
            t35 = GNString_GetAt((uintptr_t)(&l_1c), (uint8_t *)(&g_1036bf10), (*out_ebx));
            t36 = (*out_edx);
            eax = t35;
            edx = t36;
        E_1010aa05:;
            if (eax != 0)
            {
            E_1010aa16:;
                l_34.f_0 = (uintptr_t)(&g_1036bf0c);
                *out_ebx = ebx;
                *out_eax = eax;
                *out_edx = edx;
                t37 = GNString_GetAt((uintptr_t)(&l_1c), (uint8_t *)(&g_1036bf0c), (*out_ebx));
                t38 = (*out_edx);
                eax = t37;
                edx = t38;
            E_1010aa24:;
                if (eax != 0)
                {
                E_1010aa31:;
                    t39 = l_20;
                    t39->f_18 = 3u;
                    edx = (uintptr_t)t39;
                }
                else
                {
                E_1010aa28:;
                    l_20->f_18 = 2u;
                }
            }
            else
            {
            E_1010aa09:;
                l_20->f_18 = 1u;
            }
        }
        else
        {
        E_1010a9ee:;
            t34 = l_20;
            t34->f_18 = eax;
            edx = (uintptr_t)t34;
        }
    E_1010aa3c:;
        l_34.f_0 = 0xffffffffu;
        l_38.f_0 = esi;
        l_3c.f_0 = (uintptr_t)(&l_14);
        *out_esi = esi;
        *out_eax = (uintptr_t)(&l_14);
        *out_edx = edx;
        t40 = (XI_AT(-64) GNString_SubString((uintptr_t)arg2, &l_14, esi, 0xffffffffu, (*out_esi), out_edx));
        t41 = (*out_edx);
        eax = t40;
        edx = t41;
    E_1010aa4b:;
        l_34.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        t42 = (XI_AT(-56) GNString__shareData((uintptr_t)(&l_1c), eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t43 = (*out_edx);
        eax = t42;
        edx = t43;
    E_1010aa55:;
        *out_eax = eax;
        *out_edx = edx;
        t44 = (XI_AT(-52) NetCellFont_Release((struct o_101090a0_0 *)(&l_14), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t45 = (*out_edx);
        eax = t44;
        edx = t45;
    E_1010aa5e:;
        l_34.f_0 = (uintptr_t)(&g_1036bf08);
        *out_ebx = ebx;
        *out_eax = eax;
        *out_edx = edx;
        t46 = GNString_GetAt((uintptr_t)(&l_1c), (uint8_t *)(&g_1036bf08), (*out_ebx));
        t47 = (*out_edx);
        eax = t46;
        edx = t47;
    E_1010aa6c:;
        if (eax != 0)
        {
        E_1010aa7c:;
            l_34.f_0 = (uintptr_t)(&g_1036bf04);
            *out_ebx = ebx;
            *out_eax = eax;
            *out_edx = edx;
            t48 = GNString_GetAt((uintptr_t)(&l_1c), (uint8_t *)(&g_1036bf04), (*out_ebx));
            t49 = (*out_edx);
            eax = t48;
            edx = t49;
        E_1010aa8a:;
            if (eax != 0)
            {
            E_1010aa9e:;
                l_34.f_0 = (uintptr_t)(&g_1036bf00);
                *out_ebx = ebx;
                *out_eax = eax;
                *out_edx = edx;
                t50 = GNString_GetAt((uintptr_t)(&l_1c), (uint8_t *)(&g_1036bf00), (*out_ebx));
                t51 = (*out_edx);
                eax = t50;
                edx = t51;
            E_1010aaac:;
                if (eax != 0)
                {
                E_1010aab9:;
                    l_34.f_0 = (uintptr_t)(&g_1036befc);
                    *out_ebx = ebx;
                    *out_eax = eax;
                    *out_edx = edx;
                    t53 = GNString_GetAt((uintptr_t)(&l_1c), (uint8_t *)(&g_1036befc), (*out_ebx));
                    t54 = (*out_edx);
                    eax = t53;
                    edx = t54;
                E_1010aac7:;
                    if (eax != 0)
                    {
                    E_1010aad8:;
                        l_34.f_0 = (uintptr_t)(&g_1036bef8);
                        *out_ebx = ebx;
                        *out_eax = eax;
                        *out_edx = edx;
                        t55 = GNString_GetAt((uintptr_t)(&l_1c), (uint8_t *)(&g_1036bef8), (*out_ebx));
                        t56 = (*out_edx);
                        eax = t55;
                        edx = t56;
                    E_1010aae6:;
                        if (eax != 0)
                        {
                        E_1010aaf7:;
                            l_34.f_0 = (uintptr_t)(&g_1036bef4);
                            *out_ebx = ebx;
                            *out_eax = eax;
                            t57 = GNString_GetAt((uintptr_t)(&l_1c), (uint8_t *)(&g_1036bef4), (*out_ebx));
                            eax = t57;
                        E_1010ab05:;
                            if (eax != 0)
                            {
                            E_1010ab16:;
                                l_20->f_1c = 6u;
                            }
                            else
                            {
                            E_1010ab09:;
                                t58 = l_20;
                                t58->f_1c = 5u;
                                eax = (uintptr_t)t58;
                            }
                        }
                        else
                        {
                        E_1010aaea:;
                            l_20->f_1c = 4u;
                        }
                    }
                    else
                    {
                    E_1010aacb:;
                        l_20->f_1c = 3u;
                    }
                }
                else
                {
                E_1010aab0:;
                    t52 = l_20;
                    t52->f_1c = 2u;
                    eax = (uintptr_t)t52;
                }
            }
            else
            {
            E_1010aa8e:;
                l_20->f_1c = 1u;
            }
        }
        else
        {
        E_1010aa70:;
            l_20->f_1c = eax;
        }
    }
    else
    {
    E_1010a99b:;
        t25 = l_20;
        t25->f_18 = 3u;
        t25->f_1c = 6u;
        eax = (uintptr_t)t25;
    }
E_1010ab21:;
    l_34.f_0 = arg3;
    *out_edx = arg3;
    t59 = l_20;
    (XI_AT(-56) GNString__shareData((uintptr_t)(&t59->p_20), arg3, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t60 = (*out_edx);
    edx = t60;
    esi = (uintptr_t)t59;
E_1010ab32:;
    if (((struct o_100013c0_t3 *)esi)->f_0 != 0u)
    {
        eax = ((struct o_100013c0_t3 *)esi)->f_0;
        goto L_1010ab4d;
    }
    eax = ((struct o_100013c0_t3 *)esi)->f_0;
E_1010ab3c:;
    *out_eax = eax;
    t61 = (XI_AT(-52) NetCellFont_Release((struct o_101090a0_0 *)(&l_1c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    eax = t61;
E_1010ab41:;
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1010a96a:;
E_1010a96a:;
    t22 = l_20;
    t22->f_0 = 0u;
    t22->f_4 = 0u;
    t22->f_8 = 0u;
    t22->f_c = 0u;
    t22->f_10 = 0u;
    t22->f_14 = 0u;
    eax = (uintptr_t)(&t22->f_c);
    edx = 0u;
    ebx = (uintptr_t)(&t22->f_c);
    goto L_1010a989;
L_1010ab4d:;
E_1010ab4d:;
    t62 = ((struct o_100013c0_t3 *)ebx)->f_0;
    if (t62 != 0u)
    {
        goto L_1010ab63;
    }
E_1010ab52:;
    *out_eax = eax;
    t63 = (XI_AT(-52) NetCellFont_Release((struct o_101090a0_0 *)(&l_1c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    eax = t63;
E_1010ab57:;
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1010ab63:;
E_1010ab63:;
    t64 = ((struct o_1000d660_0 *)esi)->f_18;
    if (t64 != 3u)
    {
        goto L_1010ab7a;
    }
E_1010ab69:;
    *out_eax = eax;
    t65 = (XI_AT(-52) NetCellFont_Release((struct o_101090a0_0 *)(&l_1c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    eax = t65;
E_1010ab6e:;
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1010ab7a:;
E_1010ab7a:;
    t66 = ((struct o_10071f80_v7 *)esi)->f_1c;
    if (t66 != 6u)
    {
        goto L_1010ab91;
    }
E_1010ab80:;
    *out_eax = eax;
    t67 = (XI_AT(-52) NetCellFont_Release((struct o_101090a0_0 *)(&l_1c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    eax = t67;
E_1010ab85:;
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1010ab91:;
E_1010ab91:;
    *out_eax = eax;
    t68 = (XI_AT(-52) NetCellFont_Release((struct o_101090a0_0 *)(&l_1c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    eax = t68;
E_1010ab96:;
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_14
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtCondition_ParseDeclaration(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a13) FDtCondition_ParseDeclaration(((a0) == 0x1010a7f4u ? 1u : (a0) == 0x1010a801u ? 2u : (a0) == 0x1010a80cu ? 3u : (a0) == 0x1010a81bu ? 4u : (a0) == 0x1010a823u ? 5u : (a0) == 0x1010a82bu ? 6u : (a0) == 0x1010a833u ? 7u : (a0) == 0x1010a842u ? 8u : (a0) == 0x1010a849u ? 9u : (a0) == 0x1010a84eu ? 10u : (a0) == 0x1010a850u ? 11u : (a0) == 0x1010a85bu ? 12u : (a0) == 0x1010a865u ? 13u : (a0) == 0x1010a86au ? 14u : (a0) == 0x1010a871u ? 15u : (a0) == 0x1010a87au ? 16u : (a0) == 0x1010a87eu ? 17u : (a0) == 0x1010a888u ? 18u : (a0) == 0x1010a890u ? 19u : (a0) == 0x1010a896u ? 20u : (a0) == 0x1010a899u ? 21u : (a0) == 0x1010a89bu ? 22u : (a0) == 0x1010a8a1u ? 23u : (a0) == 0x1010a8adu ? 24u : (a0) == 0x1010a8c3u ? 25u : (a0) == 0x1010a8ccu ? 26u : (a0) == 0x1010a8dfu ? 27u : (a0) == 0x1010a8e6u ? 28u : (a0) == 0x1010a8ebu ? 29u : (a0) == 0x1010a8edu ? 30u : (a0) == 0x1010a8f8u ? 31u : (a0) == 0x1010a902u ? 32u : (a0) == 0x1010a907u ? 33u : (a0) == 0x1010a90eu ? 34u : (a0) == 0x1010a917u ? 35u : (a0) == 0x1010a91bu ? 36u : (a0) == 0x1010a925u ? 37u : (a0) == 0x1010a92du ? 38u : (a0) == 0x1010a933u ? 39u : (a0) == 0x1010a936u ? 40u : (a0) == 0x1010a938u ? 41u : (a0) == 0x1010a93eu ? 42u : (a0) == 0x1010a949u ? 43u : (a0) == 0x1010a95fu ? 44u : (a0) == 0x1010a968u ? 45u : (a0) == 0x1010a96au ? 46u : (a0) == 0x1010a989u ? 47u : (a0) == 0x1010a996u ? 48u : (a0) == 0x1010a99bu ? 49u : (a0) == 0x1010a9b2u ? 50u : (a0) == 0x1010a9c4u ? 51u : (a0) == 0x1010a9ceu ? 52u : (a0) == 0x1010a9d7u ? 53u : (a0) == 0x1010a9e5u ? 54u : (a0) == 0x1010a9eeu ? 55u : (a0) == 0x1010a9f7u ? 56u : (a0) == 0x1010aa05u ? 57u : (a0) == 0x1010aa09u ? 58u : (a0) == 0x1010aa16u ? 59u : (a0) == 0x1010aa24u ? 60u : (a0) == 0x1010aa28u ? 61u : (a0) == 0x1010aa31u ? 62u : (a0) == 0x1010aa3cu ? 63u : (a0) == 0x1010aa4bu ? 64u : (a0) == 0x1010aa55u ? 65u : (a0) == 0x1010aa5eu ? 66u : (a0) == 0x1010aa6cu ? 67u : (a0) == 0x1010aa70u ? 68u : (a0) == 0x1010aa7cu ? 69u : (a0) == 0x1010aa8au ? 70u : (a0) == 0x1010aa8eu ? 71u : (a0) == 0x1010aa9eu ? 72u : (a0) == 0x1010aaacu ? 73u : (a0) == 0x1010aab0u ? 74u : (a0) == 0x1010aab9u ? 75u : (a0) == 0x1010aac7u ? 76u : (a0) == 0x1010aacbu ? 77u : (a0) == 0x1010aad8u ? 78u : (a0) == 0x1010aae6u ? 79u : (a0) == 0x1010aaeau ? 80u : (a0) == 0x1010aaf7u ? 81u : (a0) == 0x1010ab05u ? 82u : (a0) == 0x1010ab09u ? 83u : (a0) == 0x1010ab16u ? 84u : (a0) == 0x1010ab21u ? 85u : (a0) == 0x1010ab32u ? 86u : (a0) == 0x1010ab3cu ? 87u : (a0) == 0x1010ab41u ? 88u : (a0) == 0x1010ab4du ? 89u : (a0) == 0x1010ab52u ? 90u : (a0) == 0x1010ab57u ? 91u : (a0) == 0x1010ab63u ? 92u : (a0) == 0x1010ab69u ? 93u : (a0) == 0x1010ab6eu ? 94u : (a0) == 0x1010ab7au ? 95u : (a0) == 0x1010ab80u ? 96u : (a0) == 0x1010ab85u ? 97u : (a0) == 0x1010ab91u ? 98u : (a0) == 0x1010ab96u ? 99u : 0u), (struct o_1010a7e0_1 *)(uintptr_t)(a1), (struct o_10109830_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
