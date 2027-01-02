/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002a3b0 */
#define XI_TYPED
#include "KzObject_fn_1002a3b0_1002a3b0.h"
#include "CYyTexMng_FindByNameInResource_1003af10.h"
#include "CYyVbMng_AcquireVertexBuffer_1003b210.h"
#include "CYyVbMng_ReleaseVertexBuffer_1003b3c0.h"
#include "KO_MapLocation_fn_1000bf30_1000bf30.h"
#include "KzObject_GetOsmResFile_10029e70.h"

void KzObject_fn_1002a3b0(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_cf, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    uint32_t l_10;
    struct o_100013c0_t3 *l_c;
    uintptr_t l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = self;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    struct o_10005a40_v6471 *t16;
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
    uint32_t t27;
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
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1002a3c8;
        case 2:
            eax = (*out_eax);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1002a3d7;
        case 3:
            eax = (*out_eax);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1002a3db;
        case 4:
            eax = (*out_eax);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1002a3dd;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002a3f0;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_1002a3f6;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002a414;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002a41b;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002a420;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002a42d;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002a439;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1002a444;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002a44e;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002a45a;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1002a473;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002a47a;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_1002a48c;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002a494;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002a49e;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002a4a9;
        case 21:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002a4b4;
        case 22:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002a4be;
        case 23:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1002a4e4;
        case 24:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1002a4ec;
        case 25:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1002a4f6;
        case 26:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1002a51c;
        case 27:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1002a524;
        case 28:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1002a52b;
        case 29:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1002a52f;
        case 30:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1002a531;
        case 31:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1002a53b;
        case 32:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1002a545;
        case 33:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1002a56b;
        case 34:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1002a56f;
        case 35:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1002a57d;
        case 36:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1002a5a3;
        case 37:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1002a5ab;
        case 38:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_10 = l_10;
            goto E_1002a5b6;
        case 39:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_10 = l_10;
            goto E_1002a5c0;
        case 40:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002a5cc;
        case 41:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_10 = l_10;
            goto E_1002a5d2;
        case 42:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_10 = l_10;
            goto E_1002a5d7;
        case 43:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002a5e3;
        case 44:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_10 = l_10;
            goto E_1002a5e9;
        case 45:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_10 = l_10;
            goto E_1002a5f3;
        case 46:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002a5ff;
        case 47:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_10 = l_10;
            goto E_1002a605;
        case 48:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_10 = l_10;
            goto E_1002a60f;
        case 49:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002a61b;
        case 50:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_10 = l_10;
            goto E_1002a621;
        case 51:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_10 = l_10;
            goto E_1002a62f;
        case 52:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002a632;
        case 53:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            goto E_1002a649;
        case 54:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_1002a64d;
        case 55:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_1002a665;
        case 56:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_1002a66d;
        case 57:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_1002a674;
        case 58:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002a67b;
        case 59:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002a67f;
        case 60:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002a6a7;
        case 61:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_1002a6c4;
        case 62:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_1002a6cf;
        case 63:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            goto E_1002a6d1;
        case 64:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1002a6e5;
        case 65:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1002a6eb;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    l_4.f_0 = self;
    if (((struct o_1002a3b0_1 *)self)->f_c4 != 0xffffffffu)
    {
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        loc_4 = self;
    }
    else
    {
    E_1002a3c8:;
        if (((struct o_100108b0_v467 *)g_1047d128)->f_40008 == 0)
        {
        E_1002a3db:;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)((struct o_100108b0_v467 *)g_1047d128)->f_40008;
        E_1002a3d7:;
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
        }
    E_1002a3dd:;
        l_24.f_0 = eax;
        l_28.f_0 = g_10351514;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (uintptr_t)(XI_AT(-44) CYyTexMng_FindByNameInResource(0u, (void *)g_1047b970, g_10351514, (struct o_1003af10_3 *)eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        eax = t1;
    E_1002a3f0:;
        ((struct o_1002a3b0_1 *)self)->f_c4 = eax;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_4 = l_4.f_0;
    }
E_1002a3f6:;
    l_24.f_0 = g_104571d8.f_0;
    l_28.f_0 = 0x8bu;
    t2 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_2c.f_0 = t2;
    *out_eax = t2;
    *out_edx = g_104571d8.f_0;
    t3 = g_104571d8.f_0;
    t4 = XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)0x8bu, (uintptr_t)t3);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_1002a414:;
    esi = 0u;
    edi = (uintptr_t)(&g_104572b8);
L_1002a41b:;
E_1002a41b:;
    t6 = ((struct o_100013c0_t3 *)edi)->f_0;
    if (t6 == 0u)
    {
    E_1002a439:;
        l_24.f_0 = 0u;
        eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        edx = g_1045666c;
        loc_24 = 0u;
    }
    else
    {
    E_1002a420:;
        l_24.f_0 = (uintptr_t)((struct o_1002a3b0_v412 *)edi);
        l_28.f_0 = esi;
        *out_edx = edx;
        (XI_AT(-44) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, esi, (uintptr_t)((struct o_1002a3b0_v412 *)edi), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
        t7 = (*out_edx);
        edx = t7;
    E_1002a42d:;
        l_24.f_0 = 1u;
        eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        loc_24 = 1u;
    }
E_1002a444:;
    l_28.f_0 = esi;
    l_2c.f_0 = (uintptr_t)((struct o_1017b510_v1464 **)eax);
    *out_eax = (uintptr_t)((struct o_1017b510_v1464 **)eax);
    *out_edx = edx;
    t8 = XI_CALL_AT(-32, (uintptr_t)(*((struct o_1017b510_v1464 **)eax))->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1017b510_v1464 **)eax)), (uintptr_t)0u, 3u, (uintptr_t)((struct o_1017b510_v1464 **)eax), (uintptr_t)esi, (uintptr_t)loc_24);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_1002a44e:;
    if (((int32_t)((uint32_t)edi + 0x68u)) < (uintptr_t)(&g_10457388))
    {
        esi = (uint32_t)esi + 1u;
        edi = (uint32_t)edi + 0x68u;
        goto L_1002a41b;
    }
E_1002a45a:;
    l_24.f_0 = 1u;
    l_28.f_0 = 0x89u;
    t10 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_2c.f_0 = t10;
    *out_eax = t10;
    *out_edx = g_1045666c;
    t11 = g_1045666c;
    t12 = XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t10)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t10)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t10, (uintptr_t)0x89u, (uintptr_t)1u);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_1002a473:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (KzObject_GetOsmResFile(self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_1002a47a:;
    l_8 = (uintptr_t)((struct o_100013c0_t3 *)eax);
    l_c = ((struct o_100013c0_t3 *)eax);
    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
    {
        goto L_1002a64d;
    }
    ebp = ((struct o_100013c0_t3 *)eax)->f_0;
    loc_8 = (uintptr_t)((struct o_100013c0_t3 *)eax);
    loc_c = (uintptr_t)((struct o_100013c0_t3 *)eax);
L_1002a48c:;
E_1002a48c:;
    *out_eax = eax;
    *out_edx = (uintptr_t)(*((struct o_10005a40_v6471 **)ebp));
    t16 = *((struct o_10005a40_v6471 **)ebp);
    t17 = XI_CALL_AT(-32, (uintptr_t)t16->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10005a40_v6471 **)ebp), (uintptr_t)0u, 0u);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_1002a494:;
    if (eax != 0)
    {
        esi = eax;
    E_1002a49e:;
        if (((struct o_1002a3b0_v472 *)esi)->f_58 != 0)
        {
            ebx = ((struct o_1002a3b0_v472 *)esi)->f_58;
        E_1002a4a9:;
            if (((struct o_10028cd0_v255 *)ebp)->f_14 == 0u)
            {
            E_1002a4b4:;
                if (((struct o_1002a3b0_v475 *)ebp)->f_1c != 0u)
                {
                    goto L_1002a4ec;
                }
                eax = (uintptr_t)(&((struct o_1002a3b0_v475 *)ebp)->f_1c);
            E_1002a4be:;
                l_24.f_0 = 0u;
                l_28.f_0 = (uintptr_t)((struct o_1002a3b0_v477 *)eax);
                l_2c.f_0 = (uintptr_t)g_10457540;
                l_30.f_0 = 0u;
                l_34.f_0 = 0x208u;
                t19 = ((uint32_t)ebx * 0xcu) + 4u;
                l_38.f_0 = t19;
                *out_eax = (uintptr_t)g_10457540;
                *out_edx = t19;
                t20 = (uintptr_t)g_10457540;
                {
                    pnx_callee_eax = (uintptr_t)((struct o_1002a3b0_v481 *)(*out_eax));
                    t21 = (XI_AT(-60) CYyVbMng_AcquireVertexBuffer(0u, (uintptr_t)g_1047b974, t20, (struct o_10010d20_v859 *)((struct o_1002a3b0_v477 *)eax), 0u, t19, 0x208u, 0u, in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct x_CXiTimerLow *)(*out_ebp), (*out_ebx), (struct o_1003b210_15 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t22 = (*out_edx);
                eax = t21;
                edx = t22;
            E_1002a4e4:;
                if (((int32_t)eax) < 0)
                {
                    goto L_1002a5ab;
                }
            L_1002a4ec:;
            E_1002a4ec:;
                if (((struct o_1002a3b0_v505 *)ebp)->f_24 != 0u)
                {
                    goto L_1002a524;
                }
                eax = (uintptr_t)(&((struct o_1002a3b0_v505 *)ebp)->f_24);
            E_1002a4f6:;
                l_24.f_0 = 0u;
                l_28.f_0 = (uintptr_t)((struct o_1002a3b0_v477 *)eax);
                l_2c.f_0 = (uintptr_t)g_10457540;
                l_30.f_0 = 0u;
                l_34.f_0 = 0x208u;
                t23 = ((uint32_t)ebx * 0xcu) + 4u;
                l_38.f_0 = t23;
                *out_eax = (uintptr_t)g_10457540;
                *out_edx = t23;
                t24 = (uintptr_t)g_10457540;
                {
                    pnx_callee_eax = (uintptr_t)((struct o_1002a3b0_v481 *)(*out_eax));
                    t25 = (XI_AT(-60) CYyVbMng_AcquireVertexBuffer(0u, (uintptr_t)g_1047b974, t24, (struct o_10010d20_v859 *)((struct o_1002a3b0_v477 *)eax), 0u, t23, 0x208u, 0u, in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct x_CXiTimerLow *)(*out_ebp), (*out_ebx), (struct o_1003b210_15 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t26 = (*out_edx);
                eax = t25;
                edx = t26;
            E_1002a51c:;
                if (((int32_t)eax) < 0)
                {
                    goto L_1002a5ab;
                }
            L_1002a524:;
            E_1002a524:;
                if (((struct o_1002a3b0_v535 *)esi)->f_34 == 0u)
                {
                E_1002a52f:;
                    eax = 0u;
                }
                else
                {
                    eax = ((struct o_1002a3b0_v535 *)esi)->f_34;
                E_1002a52b:;
                    eax = ((struct o_100013c0_t3 *)eax)->f_0;
                }
            E_1002a531:;
                t27 = ((struct o_10023010_0 *)eax)->f_34;
                if (!(t27 & 1u))
                {
                    goto L_1002a62f;
                }
            E_1002a53b:;
                if (((struct o_1002a3b0_v540 *)ebp)->f_2c != 0u)
                {
                    goto L_1002a56f;
                }
                eax = (uintptr_t)(&((struct o_1002a3b0_v540 *)ebp)->f_2c);
            E_1002a545:;
                l_24.f_0 = 0u;
                l_28.f_0 = (uintptr_t)((struct o_1002a3b0_v477 *)eax);
                l_2c.f_0 = (uintptr_t)g_10457540;
                l_30.f_0 = 0u;
                l_34.f_0 = 0x208u;
                t28 = ((uint32_t)ebx * 0xcu) + 4u;
                l_38.f_0 = t28;
                *out_eax = (uintptr_t)g_10457540;
                *out_edx = t28;
                t29 = (uintptr_t)g_10457540;
                {
                    pnx_callee_eax = (uintptr_t)((struct o_1002a3b0_v481 *)(*out_eax));
                    t30 = (XI_AT(-60) CYyVbMng_AcquireVertexBuffer(0u, (uintptr_t)g_1047b974, t29, (struct o_10010d20_v859 *)((struct o_1002a3b0_v477 *)eax), 0u, t28, 0x208u, 0u, in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct x_CXiTimerLow *)(*out_ebp), (*out_ebx), (struct o_1003b210_15 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t31 = (*out_edx);
                eax = t30;
                edx = t31;
            E_1002a56b:;
                if (((int32_t)eax) < 0)
                {
                    goto L_1002a5ab;
                }
            L_1002a56f:;
            E_1002a56f:;
                if (((struct o_1002a3b0_v570 *)ebp)->f_34 != 0u)
                {
                    goto L_1002a62f;
                }
                eax = (uintptr_t)(&((struct o_1002a3b0_v570 *)ebp)->f_34);
            E_1002a57d:;
                l_24.f_0 = 0u;
                l_28.f_0 = (uintptr_t)((struct o_1002a3b0_v477 *)eax);
                l_2c.f_0 = (uintptr_t)g_10457540;
                l_30.f_0 = 0u;
                l_34.f_0 = 0x208u;
                t32 = ((uint32_t)ebx * 0xcu) + 4u;
                l_38.f_0 = t32;
                *out_eax = (uintptr_t)g_10457540;
                *out_edx = t32;
                t33 = (uintptr_t)g_10457540;
                {
                    pnx_callee_eax = (uintptr_t)((struct o_1002a3b0_v481 *)(*out_eax));
                    t34 = (XI_AT(-60) CYyVbMng_AcquireVertexBuffer(0u, (uintptr_t)g_1047b974, t33, (struct o_10010d20_v859 *)((struct o_1002a3b0_v477 *)eax), 0u, t32, 0x208u, 0u, in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct x_CXiTimerLow *)(*out_ebp), (*out_ebx), (struct o_1003b210_15 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t35 = (*out_edx);
                eax = t34;
                edx = t35;
            E_1002a5a3:;
                if (((int32_t)eax) >= 0)
                {
                    goto L_1002a62f;
                }
            L_1002a5ab:;
            E_1002a5ab:;
                l_10 = 2u;
                esi = (uint32_t)ebp + 0x24u;
                loc_10 = 2u;
            L_1002a5b6:;
            E_1002a5b6:;
                if (((uintptr_t *)esi)[-2] == 0)
                {
                    eax = ((uintptr_t *)esi)[-2];
                }
                else
                {
                    eax = ((uintptr_t *)esi)[-2];
                    edi = (uintptr_t)(((uintptr_t *)esi) + (-2));
                E_1002a5c0:;
                    l_24.f_0 = (uintptr_t)((struct o_1002a3b0_v477 *)edi);
                    *out_eax = eax;
                    *out_edx = edx;
                    t36 = CYyVbMng_ReleaseVertexBuffer((struct o_10010d20_v859 *)((struct o_1002a3b0_v477 *)edi));
                    t37 = (*out_edx);
                    eax = t36;
                    edx = t37;
                E_1002a5cc:;
                    ((struct o_100013c0_t3 *)edi)->f_0 = 0u;
                    loc_10 = l_10;
                }
            E_1002a5d2:;
                t38 = ((struct o_100013c0_t3 *)esi)->f_0;
                if (t38 != 0u)
                {
                E_1002a5d7:;
                    l_24.f_0 = (uintptr_t)((struct o_1002a3b0_v477 *)esi);
                    *out_edx = edx;
                    CYyVbMng_ReleaseVertexBuffer((struct o_10010d20_v859 *)((struct o_1002a3b0_v477 *)esi));
                    t39 = (*out_edx);
                    edx = t39;
                E_1002a5e3:;
                    ((struct o_100013c0_t3 *)esi)->f_0 = 0u;
                    loc_10 = l_10;
                }
            E_1002a5e9:;
                if (((struct o_1002a3b0_v618 *)esi)->f_8 != 0u)
                {
                    eax = ((struct o_1002a3b0_v618 *)esi)->f_8;
                    edi = (uintptr_t)(&((struct o_1002a3b0_v618 *)esi)->f_8);
                E_1002a5f3:;
                    l_24.f_0 = (uintptr_t)((struct o_1002a3b0_v477 *)edi);
                    *out_edx = edx;
                    CYyVbMng_ReleaseVertexBuffer((struct o_10010d20_v859 *)((struct o_1002a3b0_v477 *)edi));
                    t40 = (*out_edx);
                    edx = t40;
                E_1002a5ff:;
                    ((struct o_100013c0_t3 *)edi)->f_0 = 0u;
                    loc_10 = l_10;
                }
            E_1002a605:;
                if (((struct o_1002a3b0_v627 *)esi)->f_10 != 0u)
                {
                    eax = ((struct o_1002a3b0_v627 *)esi)->f_10;
                    edi = (uintptr_t)(&((struct o_1002a3b0_v627 *)esi)->f_10);
                E_1002a60f:;
                    l_24.f_0 = (uintptr_t)((struct o_1002a3b0_v477 *)edi);
                    *out_edx = edx;
                    CYyVbMng_ReleaseVertexBuffer((struct o_10010d20_v859 *)((struct o_1002a3b0_v477 *)edi));
                    t41 = (*out_edx);
                    edx = t41;
                E_1002a61b:;
                    ((struct o_100013c0_t3 *)edi)->f_0 = 0u;
                    loc_10 = l_10;
                }
            E_1002a621:;
                l_10 = (uint32_t)(loc_10 - 1u);
                if (loc_10 != 1u)
                {
                    esi = (uint32_t)esi + 4u;
                    loc_10 = loc_10 - 1u;
                    goto L_1002a5b6;
                }
            L_1002a62f:;
            E_1002a62f:;
                *(uintptr_t *)((unsigned char *)((struct o_10028930_v116 *)ebp) + 20) = ebx;
            }
        }
    }
E_1002a632:;
    t42 = l_c->f_0 + 4u;
    l_c = (struct o_100013c0_t3 *)t42;
    if (((struct o_100013c0_t3 *)t42)->f_0 != 0u)
    {
        eax = t42;
        ebp = ((struct o_100013c0_t3 *)t42)->f_0;
        loc_8 = l_8;
        loc_c = t42;
        goto L_1002a48c;
    }
E_1002a649:;
    eax = l_8;
L_1002a64d:;
E_1002a64d:;
    l_c = 0;
    l_8 = 0u;
    if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
    {
        esi = ((struct o_100013c0_t3 *)eax)->f_0;
        edi = (uintptr_t)((struct o_100013c0_t3 *)eax);
    E_1002a665:;
    L_1002a66d:;
    E_1002a66d:;
        if (((struct o_1002a3b0_v650 *)esi)->f_c == 0)
        {
            eax = ((struct o_1002a3b0_v650 *)esi)->f_c;
        E_1002a674:;
            *out_eax = eax;
            t43 = XI_CALL_AT(-32, (uintptr_t)(*((struct o_10005a40_v6471 **)esi))->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10005a40_v6471 **)esi), (uintptr_t)0u, 0u);
            eax = t43;
        E_1002a67b:;
            if (eax != 0)
            {
            E_1002a67f:;
                t44 = ((struct o_1002a3b0_v657 *)esi)->a_1c[(int32_t)(((struct o_1002a3b0_v657 *)esi)->f_18)];
                ((struct o_1002a3b0_v659 *)eax)->f_44 = t44;
                t45 = ((struct o_1002a3b0_v657 *)esi)->a_24[(int32_t)(((struct o_1002a3b0_v657 *)esi)->f_18)];
                ((struct o_1002a3b0_v659 *)eax)->f_48 = t45;
                t46 = ((struct o_1002a3b0_v657 *)esi)->a_2c[(int32_t)(((struct o_1002a3b0_v657 *)esi)->f_18)];
                ((struct o_1002a3b0_v659 *)eax)->f_50 = t46;
                t47 = ((struct o_1002a3b0_v657 *)esi)->a_34[(int32_t)(((struct o_1002a3b0_v657 *)esi)->f_18)];
                ((struct o_1002a3b0_v659 *)eax)->f_54 = t47;
            }
        E_1002a6a7:;
            l_24.f_0 = (uintptr_t)(&l_8);
            l_28.f_0 = (uintptr_t)(&l_c);
            l_2c.f_0 = arg3;
            t48 = l_4.f_0;
            l_30.f_0 = t48;
            l_34.f_0 = arg2;
            l_38.f_0 = arg1;
            *out_edx = arg1;
            XI_CALL_AT(-32, (uintptr_t)(*(*((struct o_100446a0_v319 ***)edi)))->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100446a0_v319 ***)edi)), (uintptr_t)0u, 6u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)t48, (uintptr_t)arg3, (uintptr_t)(&l_c), (uintptr_t)(&l_8));
            t49 = (*out_edx);
            edx = t49;
        }
    E_1002a6c4:;
        if ((*((struct o_1002c400_v15 **)edi))->f_4 != 0u)
        {
            esi = (*((struct o_1002c400_v15 **)edi))->f_4;
            edi = (uintptr_t)(&(*((struct o_1002c400_v15 **)edi))->f_4);
            goto L_1002a66d;
        }
    }
E_1002a6cf:;
    esi = 0u;
L_1002a6d1:;
E_1002a6d1:;
    l_24.f_0 = 0u;
    l_28.f_0 = esi;
    t50 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_2c.f_0 = t50;
    *out_edx = edx;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t50)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t50)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t50, (uintptr_t)esi, (uintptr_t)0u);
    t51 = (*out_edx);
    edx = t51;
E_1002a6e5:;
    if (((int32_t)((uint32_t)esi + 1u)) < 4)
    {
        esi = (uint32_t)esi + 1u;
        goto L_1002a6d1;
    }
E_1002a6eb:;
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    return;
}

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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_fn_1002a3b0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a14) KzObject_fn_1002a3b0(((a0) == 0x1002a3c8u ? 1u : (a0) == 0x1002a3d7u ? 2u : (a0) == 0x1002a3dbu ? 3u : (a0) == 0x1002a3ddu ? 4u : (a0) == 0x1002a3f0u ? 5u : (a0) == 0x1002a3f6u ? 6u : (a0) == 0x1002a414u ? 7u : (a0) == 0x1002a41bu ? 8u : (a0) == 0x1002a420u ? 9u : (a0) == 0x1002a42du ? 10u : (a0) == 0x1002a439u ? 11u : (a0) == 0x1002a444u ? 12u : (a0) == 0x1002a44eu ? 13u : (a0) == 0x1002a45au ? 14u : (a0) == 0x1002a473u ? 15u : (a0) == 0x1002a47au ? 16u : (a0) == 0x1002a48cu ? 17u : (a0) == 0x1002a494u ? 18u : (a0) == 0x1002a49eu ? 19u : (a0) == 0x1002a4a9u ? 20u : (a0) == 0x1002a4b4u ? 21u : (a0) == 0x1002a4beu ? 22u : (a0) == 0x1002a4e4u ? 23u : (a0) == 0x1002a4ecu ? 24u : (a0) == 0x1002a4f6u ? 25u : (a0) == 0x1002a51cu ? 26u : (a0) == 0x1002a524u ? 27u : (a0) == 0x1002a52bu ? 28u : (a0) == 0x1002a52fu ? 29u : (a0) == 0x1002a531u ? 30u : (a0) == 0x1002a53bu ? 31u : (a0) == 0x1002a545u ? 32u : (a0) == 0x1002a56bu ? 33u : (a0) == 0x1002a56fu ? 34u : (a0) == 0x1002a57du ? 35u : (a0) == 0x1002a5a3u ? 36u : (a0) == 0x1002a5abu ? 37u : (a0) == 0x1002a5b6u ? 38u : (a0) == 0x1002a5c0u ? 39u : (a0) == 0x1002a5ccu ? 40u : (a0) == 0x1002a5d2u ? 41u : (a0) == 0x1002a5d7u ? 42u : (a0) == 0x1002a5e3u ? 43u : (a0) == 0x1002a5e9u ? 44u : (a0) == 0x1002a5f3u ? 45u : (a0) == 0x1002a5ffu ? 46u : (a0) == 0x1002a605u ? 47u : (a0) == 0x1002a60fu ? 48u : (a0) == 0x1002a61bu ? 49u : (a0) == 0x1002a621u ? 50u : (a0) == 0x1002a62fu ? 51u : (a0) == 0x1002a632u ? 52u : (a0) == 0x1002a649u ? 53u : (a0) == 0x1002a64du ? 54u : (a0) == 0x1002a665u ? 55u : (a0) == 0x1002a66du ? 56u : (a0) == 0x1002a674u ? 57u : (a0) == 0x1002a67bu ? 58u : (a0) == 0x1002a67fu ? 59u : (a0) == 0x1002a6a7u ? 60u : (a0) == 0x1002a6c4u ? 61u : (a0) == 0x1002a6cfu ? 62u : (a0) == 0x1002a6d1u ? 63u : (a0) == 0x1002a6e5u ? 64u : (a0) == 0x1002a6ebu ? 65u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
