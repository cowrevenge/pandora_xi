/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101110d0 */
#define XI_TYPED
#include "FDtNode_ParseLine_101110d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FDtCondition_ParseDeclaration_shared_step_101093f0.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"
#include "FDtNode_link_node_after_10112190.h"
#include "GNString_Find_10109830.h"
#include "GNString_GetAt_10109570.h"
#include "GNString_SubString_10109430.h"
#include "GNString__shareData_10109260.h"
#include "NetCellFont_Copy12_1010e040.h"
#include "NetCellFont_Release_101090a0.h"

uint32_t FDtNode_ParseLine(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, struct o_101110d0_3 *arg2, uint32_t arg3, uint32_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_101110d0_v897 **)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10109430_v66 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_101110d0_v870 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_101110d0_v870 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_40;
    uint32_t l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_101110d0_v897 *l_24;
    struct o_10109430_v66 l_20;
    struct o_101110d0_v870 l_18;
    struct o_101110d0_v870 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_18;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_101110d0_v683 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_101110d0_v683 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    struct o_101110d0_v897 *t34;
    uintptr_t t35;
    uintptr_t t4;
    uintptr_t t5;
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
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101110ef;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10111105;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            goto E_10111115;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            goto E_10111130;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10111133;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            goto E_10111146;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            goto E_10111156;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            goto E_1011116c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            goto E_1011117e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            goto E_10111192;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            goto E_1011119e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            cf = in_cf;
            goto E_101111b5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            cf = in_cf;
            goto E_101111cb;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            cf = in_cf;
            goto E_101111d0;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            cf = in_cf;
            goto E_101111d2;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            loc_18 = l_18.a_0_4[0];
            goto E_101111dd;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            loc_18 = l_18.a_0_4[0];
            goto E_101111e7;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_18 = l_18.a_0_4[0];
            goto E_101111ec;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_18 = l_18.a_0_4[0];
            goto E_101111f1;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_18 = l_18.a_0_4[0];
            goto E_10111200;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_18 = l_18.a_0_4[0];
            goto E_10111204;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_18 = l_18.a_0_4[0];
            goto E_1011120e;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_18 = l_18.a_0_4[0];
            goto E_10111216;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_18 = l_18.a_0_4[0];
            goto E_1011121e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_18 = l_18.a_0_4[0];
            goto E_10111221;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            loc_18 = l_18.a_0_4[0];
            goto E_10111225;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            loc_18 = l_18.a_0_4[0];
            goto E_1011122b;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            goto E_1011124e;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            goto E_10111253;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            goto E_10111255;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            loc_c = l_c.a_0_4[0];
            goto E_10111260;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            loc_c = l_c.a_0_4[0];
            goto E_1011126a;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_c = l_c.a_0_4[0];
            goto E_1011126f;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_c = l_c.a_0_4[0];
            goto E_10111274;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_c = l_c.a_0_4[0];
            goto E_10111283;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_c = l_c.a_0_4[0];
            goto E_10111287;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_c = l_c.a_0_4[0];
            goto E_10111291;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_c = l_c.a_0_4[0];
            goto E_10111299;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_c = l_c.a_0_4[0];
            goto E_101112a1;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_c = l_c.a_0_4[0];
            goto E_101112a4;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            loc_c = l_c.a_0_4[0];
            goto E_101112a8;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            loc_c = l_c.a_0_4[0];
            goto E_101112ae;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            goto E_101112c4;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            loc_c = l_c.a_0_4[0];
            goto E_101112d2;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            loc_c = l_c.a_0_4[0];
            goto E_101112de;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_101112ee;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_101112fa;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10111301;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1011130c;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10111313;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10111320;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1011132f;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10111335;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1011133b;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10111345;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10111354;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10111356;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1011135c;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10111367;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10111376;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10111378;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1011137e;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10111385;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1011138c;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10111399;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_101113a8;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_101113ae;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_101113b3;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_101113bd;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_101113c6;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_101113c8;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_101113cf;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            goto E_101113e1;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            goto E_1011140c;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10111416;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10111418;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10111428;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_c = l_c.a_0_4[0];
            goto E_1011143e;
        default:
            break;
    }
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    l_30.f_0 = (uintptr_t)(&g_1036bfcc);
    l_24 = (struct o_101110d0_v897 *)self;
    *out_edx = in_edx;
    t1 = GNString_GetAt((uintptr_t)arg2, (uint8_t *)(&g_1036bfcc), (*out_ebx));
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
        goto L_10111105;
    }
    eax = t1;
    edx = t2;
E_101110ef:;
    l_30.f_0 = (uintptr_t)(&arg2->a_8[0]);
    (XI_AT(-52) GNString__shareData(self + 8u, (uintptr_t)(&arg2->a_8[0]), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10111105:;
E_10111105:;
    l_30.f_0 = (uintptr_t)(&g_1036bfc4);
    *out_eax = eax;
    *out_edx = edx;
    t3 = GNString_GetAt((uintptr_t)arg2, (uint8_t *)(&g_1036bfc4), (*out_ebx));
    t4 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        edx = t4;
        goto L_10111146;
    }
    edx = t4;
E_10111115:;
    if (((int32_t)((uint16_t)arg3)) > ((int32_t)(((uint8_t)arg1) + 1u)))
    {
        eax = (uintptr_t)(&arg2->a_8[(uint8_t)arg1]);
    }
    else
    {
    E_10111130:;
        eax = (uintptr_t)(&arg2->a_8[0]);
    }
E_10111133:;
    l_30.f_0 = eax;
    (XI_AT(-52) GNString__shareData(self + 0x10u, eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    *out_ebx = in_ebx;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = in_ebp;
    return 0u;
L_10111146:;
E_10111146:;
    l_30.f_0 = (uintptr_t)(&g_1036bfbc);
    *out_eax = eax;
    *out_edx = edx;
    t5 = GNString_GetAt((uintptr_t)arg2, (uint8_t *)(&g_1036bfbc), (*out_ebx));
    t6 = (*out_edx);
    if (t5 != 0)
    {
        eax = t5;
        edx = t6;
        goto L_1011116c;
    }
    eax = t5;
    edx = t6;
E_10111156:;
    l_30.f_0 = (uintptr_t)(&arg2->a_8[0]);
    (XI_AT(-52) GNString__shareData(self + 0x18u, (uintptr_t)(&arg2->a_8[0]), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    *out_ebx = in_ebx;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = in_ebp;
    return 0u;
L_1011116c:;
E_1011116c:;
    l_30.f_0 = in_ebx;
    l_34.f_0 = in_ebp;
    l_38.f_0 = (uintptr_t)(&g_1036bfb4);
    *out_eax = eax;
    *out_edx = edx;
    t7 = GNString_GetAt((uintptr_t)arg2, (uint8_t *)(&g_1036bfb4), (*out_ebx));
    t8 = (*out_edx);
    if (t7 == 0)
    {
        eax = t7;
        edx = t8;
        goto L_10111192;
    }
    eax = t7;
    edx = t8;
E_1011117e:;
    l_38.f_0 = (uintptr_t)(&g_1036bfac);
    *out_eax = eax;
    *out_edx = edx;
    t9 = GNString_GetAt((uintptr_t)arg2, (uint8_t *)(&g_1036bfac), (*out_ebx));
    t10 = (*out_edx);
    if (t9 != 0)
    {
        goto L_1011143e;
    }
    eax = t9;
    edx = t10;
L_10111192:;
E_10111192:;
    if (((uint16_t)arg3) >= 2u)
    {
    E_1011119e:;
        l_38.f_0 = 0x2eu;
        *out_eax = eax;
        t11 = GNString_Find((struct o_10109830_0 *)(&arg2->a_8[0]), 0x2eu, edx);
        if (((int16_t)t11) > 0)
        {
            eax = t11;
            ebp = t11;
        E_101111b5:;
            l_38.f_0 = ebp;
            l_3c = 0u;
            l_40.f_0 = (uintptr_t)(&l_20);
            *out_esi = (uintptr_t)(&arg2->a_8[0]);
            *out_eax = eax;
            t12 = ((struct o_101110d0_v683 *)(XI_AT(-68) GNString_SubString((uintptr_t)(&arg2->a_8[0]), (struct o_10109430_1 *)(&l_20), 0u, ebp, (*out_esi), out_edx)));
            if (t12->f_4 == 0u)
            {
            E_101111d0:;
                eax = 0u;
            }
            else
            {
                eax = t12->f_4;
            E_101111cb:;
                eax = ((struct o_1000d400_0 *)eax)->f_4;
            }
        E_101111d2:;
            ecx = (uintptr_t)(&l_18);
            edx = eax;
            ebx = 3u;
            esi = (uintptr_t)(&arg2->a_8[0]);
            loc_18 = l_18.a_0_4[0];
        L_101111dd:;
        E_101111dd:;
            ((struct o_100013c0_t3 *)ecx)->f_0 = 0u;
            if (((uint8_t *)edx) != 0)
            {
            E_101111e7:;
                if ((*((uint8_t *)edx)) != 0u)
                {
                E_101111ec:;
                    edi = 5u;
                L_101111f1:;
                E_101111f1:;
                    t13 = (uint32_t)((struct o_10005a40_v6146 *)ecx)->f_0 << 6u;
                    ((struct o_10005a40_v6146 *)ecx)->f_0 = t13;
                    if ((*((uint8_t *)edx)) == 0u)
                    {
                        eax = ((uint32_t)t13 & 0xffffff00u) | (*((uint8_t *)edx));
                        esi = t13;
                    }
                    else
                    {
                        eax = ((uint32_t)t13 & 0xffffff00u) | (*((uint8_t *)edx));
                        esi = t13;
                    E_10111200:;
                        if (((uint8_t)eax) <= 0x60u)
                        {
                        E_1011120e:;
                            eax = ((uint8_t)eax) - 0x20u;
                        }
                        else
                        {
                        E_10111204:;
                            eax = ((uint8_t)eax) - 0x40u;
                        }
                    E_10111216:;
                        t14 = ((uint32_t)eax & 0x3fu) | (uint32_t)esi;
                        ((struct o_10005a40_v6146 *)ecx)->f_0 = t14;
                        eax = t14;
                        edx = (uint32_t)edx + 1u;
                    }
                E_1011121e:;
                    if (edi != 1u)
                    {
                        edi = (uint32_t)edi - 1u;
                        goto L_101111f1;
                    }
                E_10111221:;
                }
            }
        E_10111225:;
            if (ebx != 1u)
            {
                ecx = (uint32_t)ecx + 4u;
                ebx = (uint32_t)ebx - 1u;
                goto L_101111dd;
            }
        E_1011122b:;
            *out_edx = edx;
            (XI_AT(-56) NetCellFont_Release((struct o_101090a0_0 *)(&l_20), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
            t15 = (*out_edx);
            l_38.f_0 = 0xffffffffu;
            l_3c = (uint32_t)((uint32_t)ebp + 1u);
            l_40.f_0 = (uintptr_t)(&l_20);
            *out_esi = esi;
            *out_eax = (uintptr_t)(&l_20);
            t16 = ((struct o_101110d0_v683 *)(XI_AT(-68) GNString_SubString((uintptr_t)(&arg2->a_8[0]), (struct o_10109430_1 *)(&l_20), (uint32_t)ebp + 1u, 0xffffffffu, (*out_esi), out_edx)));
            if (t16->f_4 == 0u)
            {
                ebx = (uint32_t)ebp + 1u;
            E_10111253:;
                eax = 0u;
            }
            else
            {
                eax = t16->f_4;
                ebx = (uint32_t)ebp + 1u;
            E_1011124e:;
                eax = ((struct o_10005a40_v7208 *)eax)->f_4;
            }
        E_10111255:;
            ecx = (uintptr_t)(&l_c);
            edx = eax;
            ebp = 3u;
            loc_c = l_c.a_0_4[0];
        L_10111260:;
        E_10111260:;
            ((struct o_100013c0_t3 *)ecx)->f_0 = 0u;
            if (((uint8_t *)edx) != 0)
            {
            E_1011126a:;
                if ((*((uint8_t *)edx)) != 0u)
                {
                E_1011126f:;
                    edi = 5u;
                L_10111274:;
                E_10111274:;
                    t17 = (uint32_t)((struct o_10005a40_v6146 *)ecx)->f_0 << 6u;
                    ((struct o_10005a40_v6146 *)ecx)->f_0 = t17;
                    if ((*((uint8_t *)edx)) == 0u)
                    {
                        eax = ((uint32_t)t17 & 0xffffff00u) | (*((uint8_t *)edx));
                    }
                    else
                    {
                        eax = ((uint32_t)t17 & 0xffffff00u) | (*((uint8_t *)edx));
                        esi = t17;
                    E_10111283:;
                        if (((uint8_t)eax) <= 0x60u)
                        {
                        E_10111291:;
                            eax = ((uint8_t)eax) - 0x20u;
                        }
                        else
                        {
                        E_10111287:;
                            eax = ((uint8_t)eax) - 0x40u;
                        }
                    E_10111299:;
                        t18 = ((uint32_t)eax & 0x3fu) | (uint32_t)esi;
                        ((struct o_10005a40_v6146 *)ecx)->f_0 = t18;
                        eax = t18;
                        edx = (uint32_t)edx + 1u;
                    }
                E_101112a1:;
                    if (edi != 1u)
                    {
                        edi = (uint32_t)edi - 1u;
                        goto L_10111274;
                    }
                E_101112a4:;
                }
            }
        E_101112a8:;
            if (ebp != 1u)
            {
                ecx = (uint32_t)ecx + 4u;
                ebp = (uint32_t)ebp - 1u;
                goto L_10111260;
            }
        E_101112ae:;
            *out_eax = eax;
            *out_edx = edx;
            t19 = (XI_AT(-56) NetCellFont_Release((struct o_101090a0_0 *)(&l_20), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
            t20 = (*out_edx);
            l_38.f_0 = ebx;
            *out_edx = t20;
            t21 = FDtCondition_ParseDeclaration_shared_step((struct o_101093f0_0 *)(&arg2->a_8[0]), ebx, 0u, (*out_eax));
            t22 = (*out_edx);
            if (((uint8_t)t21) != 0x2au)
            {
                edx = t22;
                loc_c = l_c.a_0_4[0];
            }
            else
            {
                edx = t22;
            E_101112c4:;
                l_c.a_0_4[0] = 0u;
                l_8.f_0 = 0u;
                l_4.f_0 = 0u;
                loc_c = 0u;
            }
        E_101112d2:;
            if (l_18.a_0_4[0] != 0u)
            {
                eax = l_18.a_0_4[0];
            E_101112de:;
                l_38.f_0 = (uintptr_t)(&g_1036bfb4);
                *out_ebx = ebx;
                *out_eax = eax;
                t23 = GNString_GetAt((uintptr_t)arg2, (uint8_t *)(&g_1036bfb4), (*out_ebx));
                t24 = (*out_ecx);
                if (t23 == 0)
                {
                    ecx = t24;
                    goto L_101112fa;
                }
                ecx = t24;
            E_101112ee:;
                if (l_c.a_0_4[0] == 0u)
                {
                    goto L_1011143e;
                }
            L_101112fa:;
            E_101112fa:;
                edx = (uintptr_t)l_24;
                ebp = l_24->f_54;
            L_10111301:;
            E_10111301:;
                if (((struct o_1000d400_0 *)ebp)->f_4 == 0u)
                {
                    eax = ((struct o_1000d400_0 *)ebp)->f_4;
                    goto L_101113cf;
                }
            E_1011130c:;
                if (((struct o_10021680_v65 *)ebp)->f_8 == 0)
                {
                    ebx = ((struct o_10021680_v65 *)ebp)->f_8;
                    goto L_1011137e;
                }
                ebx = ((struct o_10021680_v65 *)ebp)->f_8;
            E_10111313:;
                eax = 0u;
                esi = (uint32_t)(((struct o_10005a40_v6146 *)ebp)->f_0 - (uintptr_t)(&l_18));
                edi = ((struct o_10005a40_v6146 *)ebp)->f_0;
            L_10111320:;
            E_10111320:;
                if ((*(uint32_t *)&l_18.a_0_1[(int32_t)(((uint32_t)eax * 4u) + (uint32_t)esi)]) > l_18.a_0_4[(int32_t)((uint32_t)eax)])
                {
                    goto L_1011133b;
                }
                ecx = *(uint32_t *)&l_18.a_0_1[(int32_t)(((uint32_t)eax * 4u) + (uint32_t)esi)];
                edx = l_18.a_0_4[(int32_t)((uint32_t)eax)];
                cf = (*(uint32_t *)&l_18.a_0_1[(int32_t)(((uint32_t)eax * 4u) + (uint32_t)esi)]) < l_18.a_0_4[(int32_t)((uint32_t)eax)];
            E_1011132f:;
                if (cf)
                {
                    goto L_101113c8;
                }
            E_10111335:;
                if (((int32_t)((uint32_t)eax + 1u)) < 3)
                {
                    eax = (uint32_t)eax + 1u;
                    goto L_10111320;
                }
            L_1011133b:;
            E_1011133b:;
                eax = 0u;
                esi = (uint32_t)(edi - (uintptr_t)(&l_18));
            L_10111345:;
            E_10111345:;
                if ((*(uint32_t *)&l_18.a_0_1[(int32_t)(((uint32_t)eax * 4u) + (uint32_t)esi)]) > l_18.a_0_4[(int32_t)((uint32_t)eax)])
                {
                    ecx = *(uint32_t *)&l_18.a_0_1[(int32_t)(((uint32_t)eax * 4u) + (uint32_t)esi)];
                    edx = l_18.a_0_4[(int32_t)((uint32_t)eax)];
                    goto L_1011137e;
                }
                cf = (*(uint32_t *)&l_18.a_0_1[(int32_t)(((uint32_t)eax * 4u) + (uint32_t)esi)]) < l_18.a_0_4[(int32_t)((uint32_t)eax)];
            E_10111354:;
                if (cf)
                {
                    goto L_1011135c;
                }
            E_10111356:;
                if (((int32_t)((uint32_t)eax + 1u)) < 3)
                {
                    eax = (uint32_t)eax + 1u;
                    goto L_10111345;
                }
            L_1011135c:;
            E_1011135c:;
                eax = 0u;
                esi = ((uint32_t)edi + 0xcu - (uintptr_t)(&l_c));
            L_10111367:;
            E_10111367:;
                if ((*(uint32_t *)&l_c.a_0_1[(int32_t)(((uint32_t)eax * 4u) + (uint32_t)esi)]) > l_c.a_0_4[(int32_t)((uint32_t)eax)])
                {
                    ecx = *(uint32_t *)&l_c.a_0_1[(int32_t)(((uint32_t)eax * 4u) + (uint32_t)esi)];
                    edx = l_c.a_0_4[(int32_t)((uint32_t)eax)];
                    goto L_1011137e;
                }
                ecx = *(uint32_t *)&l_c.a_0_1[(int32_t)(((uint32_t)eax * 4u) + (uint32_t)esi)];
                edx = l_c.a_0_4[(int32_t)((uint32_t)eax)];
                cf = (*(uint32_t *)&l_c.a_0_1[(int32_t)(((uint32_t)eax * 4u) + (uint32_t)esi)]) < l_c.a_0_4[(int32_t)((uint32_t)eax)];
            E_10111376:;
                if (cf)
                {
                    goto L_101113c8;
                }
            E_10111378:;
                if (((int32_t)((uint32_t)eax + 1u)) < 3)
                {
                    eax = (uint32_t)eax + 1u;
                    goto L_10111367;
                }
            L_1011137e:;
            E_1011137e:;
                if (((struct o_1000d400_0 *)ebp)->f_4 == 0u)
                {
                    eax = ((struct o_1000d400_0 *)ebp)->f_4;
                    goto L_101113cf;
                }
            E_10111385:;
                if (((struct o_100030c0_v5 *)ebp)->f_8 == 0u)
                {
                    eax = ((struct o_100030c0_v5 *)ebp)->f_8;
                    goto L_101113cf;
                }
            E_1011138c:;
                eax = 0u;
                ecx = (*((uint32_t *)ebp) - (uintptr_t)(&l_18));
                esi = *((uint32_t *)ebp);
            L_10111399:;
            E_10111399:;
                if ((*(uint32_t *)&l_18.a_0_1[(int32_t)(((uint32_t)eax * 4u) + (uint32_t)ecx)]) != l_18.a_0_4[(int32_t)((uint32_t)eax)])
                {
                    edx = *(uint32_t *)&l_18.a_0_1[(int32_t)(((uint32_t)eax * 4u) + (uint32_t)ecx)];
                    goto L_101113cf;
                }
            E_101113a8:;
                if (((int32_t)((uint32_t)eax + 1u)) < 3)
                {
                    eax = (uint32_t)eax + 1u;
                    goto L_10111399;
                }
            E_101113ae:;
                eax = 0u;
                ecx = (uint32_t)esi + 0xcu;
            L_101113b3:;
            E_101113b3:;
                if (((struct o_100013c0_t3 *)ecx)->f_0 != l_c.a_0_4[(int32_t)((uint32_t)eax)])
                {
                    edx = ((struct o_100013c0_t3 *)ecx)->f_0;
                    goto L_101113cf;
                }
                edx = ((struct o_100013c0_t3 *)ecx)->f_0;
            E_101113bd:;
                if (((int32_t)((uint32_t)eax + 1u)) < 3)
                {
                    eax = (uint32_t)eax + 1u;
                    ecx = (uint32_t)ecx + 4u;
                    goto L_101113b3;
                }
                eax = (uint32_t)eax + 1u;
            E_101113c6:;
            L_10111428:;
            E_10111428:;
                l_38.f_0 = (uintptr_t)(&g_1036bfb4);
                *out_ebx = ebx;
                *out_eax = eax;
                t35 = GNString_GetAt((uintptr_t)arg2, (uint8_t *)(&g_1036bfb4), (*out_ebx));
                ((struct o_10028cd0_v171 *)esi)->f_18 = (uint8_t)(t35 == 0);
            }
        }
    }
L_1011143e:;
E_1011143e:;
    *out_ebx = l_30.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_34.f_0;
    return 0u;
L_101113c8:;
E_101113c8:;
    ebp = ebx;
    goto L_10111301;
L_101113cf:;
E_101113cf:;
    l_38.f_0 = 0x1cu;
    *out_eax = eax;
    {
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t25 = (uint32_t)(XI_AT(-60) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t26 = (uint32_t)(*out_edx);
    if (t25 == 0u)
    {
        goto L_1011143e;
    }
    eax = t25;
    edx = t26;
    esi = t25;
E_101113e1:;
    l_38.f_0 = (uintptr_t)(&l_18);
    *out_eax = eax;
    NetCellFont_Copy12((uintptr_t)(&l_18), (uintptr_t)(&l_18));
    t27 = 0u;
    l_38.f_0 = (uintptr_t)(&l_c);
    *out_edx = (uintptr_t)(&l_c);
    NetCellFont_Copy12((uintptr_t)(&l_c), (uintptr_t)(&l_c));
    t28 = 0u;
    t29 = (*out_ecx);
    t30 = (*out_edx);
    l_38.f_0 = 0xcu;
    ((struct o_10028cd0_v171 *)esi)->f_18 = (uint8_t)1u;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = t30;
        t31 = ((XI_AT(-60) FDtDataSet_fn_101085e0((void *)(intptr_t)0xcu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t32 = (uint32_t)(*out_edx);
    if (t31 == 0u)
    {
        edx = t32;
    E_10111416:;
        eax = 0u;
    }
    else
    {
        eax = t31;
        edx = t32;
    E_1011140c:;
        ((struct o_1010b4a0_v134 *)eax)->f_0 = esi;
        ((struct o_1010b4a0_v134 *)eax)->f_8 = 0u;
        ((struct o_1010b4a0_v134 *)eax)->f_4 = 0u;
    }
E_10111418:;
    l_38.f_0 = (uintptr_t)((struct o_1010b4a0_v146 *)ebp);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (FDtNode_link_node_after((struct o_10112190_0 *)((struct o_101110d0_v892 *)eax), ((struct o_1010b4a0_v146 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t33 = (*out_edx);
    t34 = l_24;
    t34->f_4a = (uint16_t)((uint16_t)(t34->f_4a + 1u));
    eax = (uintptr_t)t34;
    edx = t33;
    goto L_10111428;
    return 0u;
}

#undef l_18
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtNode_ParseLine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a15) FDtNode_ParseLine(((a0) == 0x101110efu ? 1u : (a0) == 0x10111105u ? 2u : (a0) == 0x10111115u ? 3u : (a0) == 0x10111130u ? 4u : (a0) == 0x10111133u ? 5u : (a0) == 0x10111146u ? 6u : (a0) == 0x10111156u ? 7u : (a0) == 0x1011116cu ? 8u : (a0) == 0x1011117eu ? 9u : (a0) == 0x10111192u ? 10u : (a0) == 0x1011119eu ? 11u : (a0) == 0x101111b5u ? 12u : (a0) == 0x101111cbu ? 13u : (a0) == 0x101111d0u ? 14u : (a0) == 0x101111d2u ? 15u : (a0) == 0x101111ddu ? 16u : (a0) == 0x101111e7u ? 17u : (a0) == 0x101111ecu ? 18u : (a0) == 0x101111f1u ? 19u : (a0) == 0x10111200u ? 20u : (a0) == 0x10111204u ? 21u : (a0) == 0x1011120eu ? 22u : (a0) == 0x10111216u ? 23u : (a0) == 0x1011121eu ? 24u : (a0) == 0x10111221u ? 25u : (a0) == 0x10111225u ? 26u : (a0) == 0x1011122bu ? 27u : (a0) == 0x1011124eu ? 28u : (a0) == 0x10111253u ? 29u : (a0) == 0x10111255u ? 30u : (a0) == 0x10111260u ? 31u : (a0) == 0x1011126au ? 32u : (a0) == 0x1011126fu ? 33u : (a0) == 0x10111274u ? 34u : (a0) == 0x10111283u ? 35u : (a0) == 0x10111287u ? 36u : (a0) == 0x10111291u ? 37u : (a0) == 0x10111299u ? 38u : (a0) == 0x101112a1u ? 39u : (a0) == 0x101112a4u ? 40u : (a0) == 0x101112a8u ? 41u : (a0) == 0x101112aeu ? 42u : (a0) == 0x101112c4u ? 43u : (a0) == 0x101112d2u ? 44u : (a0) == 0x101112deu ? 45u : (a0) == 0x101112eeu ? 46u : (a0) == 0x101112fau ? 47u : (a0) == 0x10111301u ? 48u : (a0) == 0x1011130cu ? 49u : (a0) == 0x10111313u ? 50u : (a0) == 0x10111320u ? 51u : (a0) == 0x1011132fu ? 52u : (a0) == 0x10111335u ? 53u : (a0) == 0x1011133bu ? 54u : (a0) == 0x10111345u ? 55u : (a0) == 0x10111354u ? 56u : (a0) == 0x10111356u ? 57u : (a0) == 0x1011135cu ? 58u : (a0) == 0x10111367u ? 59u : (a0) == 0x10111376u ? 60u : (a0) == 0x10111378u ? 61u : (a0) == 0x1011137eu ? 62u : (a0) == 0x10111385u ? 63u : (a0) == 0x1011138cu ? 64u : (a0) == 0x10111399u ? 65u : (a0) == 0x101113a8u ? 66u : (a0) == 0x101113aeu ? 67u : (a0) == 0x101113b3u ? 68u : (a0) == 0x101113bdu ? 69u : (a0) == 0x101113c6u ? 70u : (a0) == 0x101113c8u ? 71u : (a0) == 0x101113cfu ? 72u : (a0) == 0x101113e1u ? 73u : (a0) == 0x1011140cu ? 74u : (a0) == 0x10111416u ? 75u : (a0) == 0x10111418u ? 76u : (a0) == 0x10111428u ? 77u : (a0) == 0x1011143eu ? 78u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_101110d0_3 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
