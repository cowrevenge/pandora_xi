/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e6fb0 */
#define XI_TYPED
#include "YkWndConquestMain_ctor_101e6fb0.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndImage_ctor_101ee230.h"

uintptr_t YkWndConquestMain_ctor(uint32_t pnx_entry, struct o_101e6fb0_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_101e6fb0_1 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_101e6fb0_1 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uintptr_t loc_1c;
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
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t65;
    uint32_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t71;
    uint32_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uint32_t t77;
    uint32_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uint32_t t83;
    uintptr_t t84;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_4;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e6ff4;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_4;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7003;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_4;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e700d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_4;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e701c;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_4;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7026;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            self = l_4;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7035;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e703d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7049;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e704f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7057;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e705d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7067;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7072;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7086;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7095;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e709f;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e70ae;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e70b3;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e70bf;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e70c5;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e70cd;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e70d3;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e70dd;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e70e8;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e70f2;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7101;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e710b;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e711a;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7124;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7133;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7138;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7144;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e714e;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7153;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e715b;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7161;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e716b;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7176;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e718a;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7199;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e71a3;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e71b2;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e71b7;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e71c3;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e71cb;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e71d3;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e71db;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e71e1;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e71e9;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e71ef;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e71f3;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e71f5;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e71ff;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e720a;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7215;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7225;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7245;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e724b;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7253;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7263;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7283;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7289;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7291;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e72a1;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e72c1;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e72c7;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e72cf;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e72df;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e72ff;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7305;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e730d;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e731d;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e733d;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7343;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e734b;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e735b;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e737b;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7381;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7389;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7399;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e73b9;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e73bf;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e73c7;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e73d7;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e73f7;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e73fd;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7405;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7415;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7435;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e743b;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7443;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7453;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7473;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7479;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7481;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7491;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e74b1;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e74b7;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e74bf;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e74cf;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e74ef;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e74f5;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e74fd;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e750d;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e7535;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e753b;
        default:
            break;
    }
    *out_edx = in_edx;
    YkWndImage_ctor((struct o_101ee230_0 *)self, 0u, 0x3f800000u, 0, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t1 = (*out_edx);
    self->f_0 = (struct o_1002dc10_v2433 *)c_10339bc0;
    g_1066358c = 0u;
    g_10663588 = (uint8_t)0u;
    g_10663644 = 0;
    self->f_158 = 0u;
    eax = (uintptr_t)(&g_1037f45c);
    ecx = (uintptr_t)(((struct o_1037fcec *)&g_1037fcd0.a_1c[0]));
    edx = t1;
L_101e6ff4:;
E_101e6ff4:;
    ((struct o_101e6fb0_v489 *)ecx)->f_0 = eax;
    if (((int32_t)((uint32_t)eax + 8u)) < (uintptr_t)(&g_1037f47c))
    {
        eax = (uint32_t)eax + 8u;
        ecx = (uintptr_t)(&((struct o_101e6fb0_v489 *)ecx)->p_20);
        goto L_101e6ff4;
    }
E_101e7003:;
    eax = (uintptr_t)(&g_1037f4d0);
    ecx = (uintptr_t)(((struct o_1037fd6c *)&g_1037fcd0.p_9c));
L_101e700d:;
E_101e700d:;
    ((struct o_101e6fb0_v489 *)ecx)->f_0 = eax;
    if (((int32_t)((uint32_t)eax + 8u)) < (uintptr_t)(&g_1037f568))
    {
        eax = (uint32_t)eax + 8u;
        ecx = (uintptr_t)(&((struct o_101e6fb0_v489 *)ecx)->p_20);
        goto L_101e700d;
    }
E_101e701c:;
    eax = (uintptr_t)(&g_1037f630);
    ecx = (uintptr_t)(&g_1037ffcc);
L_101e7026:;
E_101e7026:;
    ((struct o_101e6fb0_v489 *)ecx)->f_0 = eax;
    if (((int32_t)((uint32_t)eax + 8u)) < (uintptr_t)(&g_1037fac0))
    {
        eax = (uint32_t)eax + 8u;
        ecx = (uintptr_t)(&((struct o_101e6fb0_v489 *)ecx)->p_20);
        goto L_101e7026;
    }
    eax = (uint32_t)eax + 8u;
E_101e7035:;
    esi = (uintptr_t)(((struct o_1037fce8 *)&g_1037fcd0.p_18));
L_101e703d:;
E_101e703d:;
    if (((struct o_101e6fb0_v505 *)esi)->f_4->f_4 == 0xffffu)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101e6fb0_v505 *)esi)->f_4->f_4;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101e6fb0_v505 *)esi)->f_4->f_4;
        ecx = (uintptr_t)((struct o_101e6fb0_v505 *)esi)->f_4;
    E_101e7049:;
        if (((struct o_10023bd0_v525 *)ecx)->f_2 != 0xffffu)
        {
        E_101e7057:;
            ecx = (uint32_t)((int16_t)eax);
            loc_18 = (uint32_t)((int16_t)eax);
            loc_1c = 0x15u;
        }
        else
        {
        E_101e704f:;
            loc_18 = (uint32_t)((int16_t)eax);
            eax = (uint32_t)((int16_t)eax);
            loc_1c = 0x13u;
        }
    E_101e705d:;
        *out_eax = eax;
        *out_edx = edx;
        t2 = StringPageDestroyAll(((void *)(*out_ecx)), loc_18, (*out_edx), loc_1c, loc_18, &pnx_callee_eax, out_ecx, out_edx);
        t3 = (*out_edx);
        ((struct o_10005a40_v6732 *)esi)->f_0 = t2;
        eax = t2;
        edx = t3;
    }
E_101e7067:;
    if (((int32_t)((uint32_t)esi + 0x20u)) < (uintptr_t)(((struct o_10381208 *)&g_103811f0.p_18)))
    {
        esi = (uint32_t)esi + 0x20u;
        goto L_101e703d;
    }
E_101e7072:;
    ((struct o_1038120c *)&g_103811f0.a_1c[0])->f_0 = (uintptr_t)(&g_1037f47c);
    eax = (uintptr_t)(&g_1037f568);
    ecx = (uintptr_t)(((struct o_1038122c *)&g_103811f0.p_3c));
L_101e7086:;
E_101e7086:;
    ((struct o_101e6fb0_v489 *)ecx)->f_0 = eax;
    if (((int32_t)((uint32_t)eax + 8u)) < (uintptr_t)(&g_1037f590))
    {
        eax = (uint32_t)eax + 8u;
        ecx = (uintptr_t)(&((struct o_101e6fb0_v489 *)ecx)->p_20);
        goto L_101e7086;
    }
E_101e7095:;
    eax = (uintptr_t)(&g_1037fac0);
    ecx = (uintptr_t)(((struct o_103812cc *)&g_103811f0.p_dc));
L_101e709f:;
E_101e709f:;
    ((struct o_101e6fb0_v489 *)ecx)->f_0 = eax;
    if (((int32_t)((uint32_t)eax + 8u)) < (uintptr_t)(&g_1037fba0))
    {
        eax = (uint32_t)eax + 8u;
        ecx = (uintptr_t)(&((struct o_101e6fb0_v489 *)ecx)->p_20);
        goto L_101e709f;
    }
    eax = (uint32_t)eax + 8u;
E_101e70ae:;
    esi = (uintptr_t)(((struct o_10381208 *)&g_103811f0.p_18));
L_101e70b3:;
E_101e70b3:;
    if (((struct o_101e6fb0_v505 *)esi)->f_4->f_4 == 0xffffu)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101e6fb0_v505 *)esi)->f_4->f_4;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101e6fb0_v505 *)esi)->f_4->f_4;
        ecx = (uintptr_t)((struct o_101e6fb0_v505 *)esi)->f_4;
    E_101e70bf:;
        if (((struct o_10023bd0_v525 *)ecx)->f_2 != 0xffffu)
        {
        E_101e70cd:;
            loc_18 = (uint32_t)((int16_t)eax);
            eax = (uint32_t)((int16_t)eax);
            loc_1c = 0x15u;
        }
        else
        {
        E_101e70c5:;
            edx = (uint32_t)((int16_t)eax);
            loc_18 = (uint32_t)((int16_t)eax);
            loc_1c = 0x13u;
        }
    E_101e70d3:;
        *out_eax = eax;
        *out_edx = edx;
        t4 = StringPageDestroyAll(((void *)(*out_ecx)), loc_18, (*out_edx), loc_1c, loc_18, &pnx_callee_eax, out_ecx, out_edx);
        t5 = (*out_edx);
        ((struct o_10005a40_v6732 *)esi)->f_0 = t4;
        eax = t4;
        edx = t5;
    }
E_101e70dd:;
    if (((int32_t)((uint32_t)esi + 0x20u)) < (uintptr_t)(((struct o_10381648 *)&g_10381630.p_18)))
    {
        esi = (uint32_t)esi + 0x20u;
        goto L_101e70b3;
    }
E_101e70e8:;
    eax = (uintptr_t)(&g_1037f488);
    ecx = (uintptr_t)(((struct o_1038164c *)&g_10381630.a_1c[0]));
L_101e70f2:;
E_101e70f2:;
    ((struct o_101e6fb0_v489 *)ecx)->f_0 = eax;
    if (((int32_t)((uint32_t)eax + 8u)) < (uintptr_t)(&g_1037f4c8))
    {
        eax = (uint32_t)eax + 8u;
        ecx = (uintptr_t)(&((struct o_101e6fb0_v489 *)ecx)->p_20);
        goto L_101e70f2;
    }
E_101e7101:;
    eax = (uintptr_t)(&g_1037f590);
    ecx = (uintptr_t)(((struct o_1038174c *)&g_10381630.f_11c));
L_101e710b:;
E_101e710b:;
    ((struct o_101e6fb0_v489 *)ecx)->f_0 = eax;
    if (((int32_t)((uint32_t)eax + 8u)) < (uintptr_t)(&g_1037f5d0))
    {
        eax = (uint32_t)eax + 8u;
        ecx = (uintptr_t)(&((struct o_101e6fb0_v489 *)ecx)->p_20);
        goto L_101e710b;
    }
E_101e711a:;
    eax = (uintptr_t)(&g_1037fba0);
    ecx = (uintptr_t)(((struct o_1038184c *)&g_10381830.p_1c));
L_101e7124:;
E_101e7124:;
    ((struct o_101e6fb0_v489 *)ecx)->f_0 = eax;
    if (((int32_t)((uint32_t)eax + 8u)) < (uintptr_t)(&g_1037fc70))
    {
        eax = (uint32_t)eax + 8u;
        ecx = (uintptr_t)(&((struct o_101e6fb0_v489 *)ecx)->p_20);
        goto L_101e7124;
    }
    eax = (uint32_t)eax + 8u;
E_101e7133:;
    esi = (uintptr_t)(((struct o_10381648 *)&g_10381630.p_18));
L_101e7138:;
E_101e7138:;
    if (((struct o_101e6fb0_v505 *)esi)->f_4->f_4 == 0xffffu)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101e6fb0_v505 *)esi)->f_4->f_4;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101e6fb0_v505 *)esi)->f_4->f_4;
        ecx = (uintptr_t)((struct o_101e6fb0_v505 *)esi)->f_4;
    E_101e7144:;
        if (((struct o_10023bd0_v525 *)ecx)->f_2 == 0xfffeu)
        {
            ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10023bd0_v525 *)ecx)->f_2;
            goto L_101e715b;
        }
        ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10023bd0_v525 *)ecx)->f_2;
    E_101e714e:;
        if (((uint16_t)ecx) == 0xffffu)
        {
            goto L_101e715b;
        }
    E_101e7153:;
        ecx = (uint32_t)((int16_t)eax);
        loc_18 = (uint32_t)((int16_t)eax);
        loc_1c = 0x15u;
    L_101e7161:;
    E_101e7161:;
        *out_eax = eax;
        *out_edx = edx;
        t6 = StringPageDestroyAll(((void *)(*out_ecx)), loc_18, (*out_edx), loc_1c, loc_18, &pnx_callee_eax, out_ecx, out_edx);
        t7 = (*out_edx);
        ((struct o_10005a40_v6732 *)esi)->f_0 = t6;
        eax = t6;
        edx = t7;
    }
E_101e716b:;
    if (((int32_t)((uint32_t)esi + 0x20u)) < (uintptr_t)(((struct o_10381b88 *)&g_10381b70.p_18)))
    {
        esi = (uint32_t)esi + 0x20u;
        goto L_101e7138;
    }
E_101e7176:;
    ((struct o_10381b8c *)&g_10381b70.a_1c[0])->f_0 = (uintptr_t)(&g_1037f4c8);
    eax = (uintptr_t)(&g_1037f5d0);
    ecx = (uintptr_t)(((struct o_10381bac *)&g_10381b70.p_3c));
L_101e718a:;
E_101e718a:;
    ((struct o_101e6fb0_v489 *)ecx)->f_0 = eax;
    if (((int32_t)((uint32_t)eax + 8u)) < (uintptr_t)(&g_1037f610))
    {
        eax = (uint32_t)eax + 8u;
        ecx = (uintptr_t)(&((struct o_101e6fb0_v489 *)ecx)->p_20);
        goto L_101e718a;
    }
E_101e7199:;
    eax = (uintptr_t)(&g_1037fc70);
    ecx = (uintptr_t)(&g_10381cac);
L_101e71a3:;
E_101e71a3:;
    ((struct o_101e6fb0_v489 *)ecx)->f_0 = eax;
    if (((int32_t)((uint32_t)eax + 8u)) < (uintptr_t)(&g_1037fcd0))
    {
        eax = (uint32_t)eax + 8u;
        ecx = (uintptr_t)(&((struct o_101e6fb0_v489 *)ecx)->p_20);
        goto L_101e71a3;
    }
    eax = (uint32_t)eax + 8u;
E_101e71b2:;
    esi = (uintptr_t)(((struct o_10381b88 *)&g_10381b70.p_18));
L_101e71b7:;
E_101e71b7:;
    if (((struct o_101e6fb0_v505 *)esi)->f_4->f_4 == 0xffffu)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101e6fb0_v505 *)esi)->f_4->f_4;
        ecx = (uintptr_t)((struct o_101e6fb0_v505 *)esi)->f_4;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101e6fb0_v505 *)esi)->f_4->f_4;
        ecx = (uintptr_t)((struct o_101e6fb0_v505 *)esi)->f_4;
    E_101e71c3:;
        if (esi >= (uintptr_t)(&g_10381ba8))
        {
        E_101e71d3:;
            if (esi >= (uintptr_t)(&g_10381ca8))
            {
                goto L_101e71ef;
            }
        E_101e71db:;
            if ((*((uint16_t *)ecx)) != 9u)
            {
                goto L_101e71e9;
            }
        E_101e71e1:;
            ecx = (uint32_t)((int16_t)eax);
            loc_18 = (uint32_t)((int16_t)eax);
            loc_1c = 0x13u;
        }
        else
        {
        E_101e71cb:;
            loc_18 = (uint32_t)((int16_t)eax);
            eax = (uint32_t)((int16_t)eax);
            loc_1c = 0x13u;
        }
    L_101e71f5:;
    E_101e71f5:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t8 = StringPageDestroyAll(((void *)(*out_ecx)), loc_18, (*out_edx), loc_1c, loc_18, &pnx_callee_eax, out_ecx, out_edx);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        ((struct o_10005a40_v6732 *)esi)->f_0 = t8;
        eax = t8;
        ecx = t9;
        edx = t10;
    }
E_101e71ff:;
    if (((int32_t)((uint32_t)esi + 0x20u)) < (uintptr_t)(&g_10381e28))
    {
        esi = (uint32_t)esi + 0x20u;
        goto L_101e71b7;
    }
E_101e720a:;
    if (g_10663650 != 0)
    {
        eax = (uintptr_t)g_10663650;
    }
    else
    {
        eax = (uintptr_t)g_10663650;
    E_101e7215:;
        *out_eax = eax;
        {
            l_14.f_0 = in_edi;
            l_10.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t11 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x68u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t12 = (uint32_t)(*out_ecx);
        t13 = (*out_edx);
        if (t11 == 0u)
        {
            eax = t11;
            ecx = t12;
            edx = t13;
        E_101e7245:;
            g_10663650 = 0;
        }
        else
        {
            eax = t11;
            edx = t13;
            esi = t11;
        E_101e7225:;
            *out_eax = eax;
            *out_edx = edx;
            t14 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101e6fb0_v679 *)esi)->p_4));
            t15 = (*out_ecx);
            t16 = (*out_edx);
            ((struct o_101e6fb0_v679 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_101e6fb0_v679 *)esi)->f_8 = 0;
            ((struct o_101e6fb0_v679 *)esi)->f_c = (uint8_t)1u;
            ((struct o_101e6fb0_v679 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10339b78;
            g_10663650 = (struct o_100108b0_v517 *)((struct o_101e6fb0_v679 *)esi);
            eax = t14;
            ecx = t15;
            edx = t16;
        }
    }
E_101e724b:;
    if (g_1066364c == 0)
    {
    E_101e7253:;
        *out_eax = eax;
        {
            l_14.f_0 = in_edi;
            l_10.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t17 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x24u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t18 = (uint32_t)(*out_ecx);
        t19 = (*out_edx);
        if (t17 == 0u)
        {
            eax = t17;
            ecx = t18;
            edx = t19;
        E_101e7283:;
            g_1066364c = 0;
        }
        else
        {
            eax = t17;
            edx = t19;
            esi = t17;
        E_101e7263:;
            *out_eax = eax;
            *out_edx = edx;
            t20 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101e6fb0_v706 *)esi)->p_4));
            t21 = (*out_ecx);
            t22 = (*out_edx);
            ((struct o_101e6fb0_v706 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_101e6fb0_v706 *)esi)->f_8 = 0;
            ((struct o_101e6fb0_v706 *)esi)->f_c = (uint8_t)1u;
            ((struct o_101e6fb0_v706 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10339b30;
            g_1066364c = (struct o_100108b0_v517 *)((struct o_101e6fb0_v706 *)esi);
            eax = t20;
            ecx = t21;
            edx = t22;
        }
    }
E_101e7289:;
    if (g_10663654 == 0)
    {
    E_101e7291:;
        *out_eax = eax;
        {
            l_14.f_0 = in_edi;
            l_10.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t23 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t24 = (uint32_t)(*out_ecx);
        t25 = (*out_edx);
        if (t23 == 0u)
        {
            eax = t23;
            ecx = t24;
            edx = t25;
        E_101e72c1:;
            g_10663654 = 0;
        }
        else
        {
            eax = t23;
            edx = t25;
            esi = t23;
        E_101e72a1:;
            *out_eax = eax;
            *out_edx = edx;
            t26 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101df210_v35 *)esi)->p_4));
            t27 = (*out_ecx);
            t28 = (*out_edx);
            ((struct o_101df210_v35 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_101df210_v35 *)esi)->f_8 = 0;
            ((struct o_101df210_v35 *)esi)->f_c = (uint8_t)1u;
            ((struct o_101df210_v35 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10339ae8;
            g_10663654 = (struct o_101450c0_v17 *)((struct o_101df210_v35 *)esi);
            eax = t26;
            ecx = t27;
            edx = t28;
        }
    }
E_101e72c7:;
    if (g_10663658 == 0)
    {
    E_101e72cf:;
        *out_eax = eax;
        {
            l_14.f_0 = in_edi;
            l_10.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t29 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x3cu), &pnx_callee_eax, out_ecx, out_edx));
        }
        t30 = (uint32_t)(*out_ecx);
        t31 = (*out_edx);
        if (t29 == 0u)
        {
            eax = t29;
            ecx = t30;
            edx = t31;
        E_101e72ff:;
            g_10663658 = 0u;
        }
        else
        {
            eax = t29;
            edx = t31;
            esi = t29;
        E_101e72df:;
            *out_eax = eax;
            *out_edx = edx;
            t32 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101e6fb0_v760 *)esi)->p_4));
            t33 = (*out_ecx);
            t34 = (*out_edx);
            ((struct o_101e6fb0_v760 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_101e6fb0_v760 *)esi)->f_8 = 0;
            ((struct o_101e6fb0_v760 *)esi)->f_c = (uint8_t)1u;
            ((struct o_101e6fb0_v760 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10339aa0;
            g_10663658 = (uintptr_t)((struct o_101e6fb0_v760 *)esi);
            eax = t32;
            ecx = t33;
            edx = t34;
        }
    }
E_101e7305:;
    if (g_1066365c == 0)
    {
    E_101e730d:;
        *out_eax = eax;
        {
            l_14.f_0 = in_edi;
            l_10.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t35 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x40u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t36 = (uint32_t)(*out_ecx);
        t37 = (*out_edx);
        if (t35 == 0u)
        {
            eax = t35;
            ecx = t36;
            edx = t37;
        E_101e733d:;
            g_1066365c = 0;
        }
        else
        {
            eax = t35;
            edx = t37;
            esi = t35;
        E_101e731d:;
            *out_eax = eax;
            *out_edx = edx;
            t38 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101e6fb0_v786 *)esi)->p_4));
            t39 = (*out_ecx);
            t40 = (*out_edx);
            ((struct o_101e6fb0_v786 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_101e6fb0_v786 *)esi)->f_8 = 0;
            ((struct o_101e6fb0_v786 *)esi)->f_c = (uint8_t)1u;
            ((struct o_101e6fb0_v786 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10339a58;
            g_1066365c = (struct o_101e7840_v39 *)((struct o_101e6fb0_v786 *)esi);
            eax = t38;
            ecx = t39;
            edx = t40;
        }
    }
E_101e7343:;
    if (g_10663660 == 0)
    {
    E_101e734b:;
        *out_eax = eax;
        {
            l_14.f_0 = in_edi;
            l_10.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t41 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t42 = (uint32_t)(*out_ecx);
        t43 = (*out_edx);
        if (t41 == 0u)
        {
            eax = t41;
            ecx = t42;
            edx = t43;
        E_101e737b:;
            g_10663660 = 0;
        }
        else
        {
            eax = t41;
            edx = t43;
            esi = t41;
        E_101e735b:;
            *out_eax = eax;
            *out_edx = edx;
            t44 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101df210_v35 *)esi)->p_4));
            t45 = (*out_ecx);
            t46 = (*out_edx);
            ((struct o_101df210_v35 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_101df210_v35 *)esi)->f_8 = 0;
            ((struct o_101df210_v35 *)esi)->f_c = (uint8_t)1u;
            ((struct o_101df210_v35 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10339a10;
            g_10663660 = (struct o_101450c0_v17 *)((struct o_101df210_v35 *)esi);
            eax = t44;
            ecx = t45;
            edx = t46;
        }
    }
E_101e7381:;
    if (g_10663664 == 0)
    {
    E_101e7389:;
        *out_eax = eax;
        {
            l_14.f_0 = in_edi;
            l_10.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t47 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t48 = (uint32_t)(*out_ecx);
        t49 = (*out_edx);
        if (t47 == 0u)
        {
            eax = t47;
            ecx = t48;
            edx = t49;
        E_101e73b9:;
            g_10663664 = 0u;
        }
        else
        {
            eax = t47;
            edx = t49;
            esi = t47;
        E_101e7399:;
            *out_eax = eax;
            *out_edx = edx;
            t50 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101e6fb0_v840 *)esi)->p_4));
            t51 = (*out_ecx);
            t52 = (*out_edx);
            ((struct o_101e6fb0_v840 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_101e6fb0_v840 *)esi)->f_8 = 0;
            ((struct o_101e6fb0_v840 *)esi)->f_c = (uint8_t)1u;
            ((struct o_101e6fb0_v840 *)esi)->f_0 = (struct o_100013c0_t3 *)c_103399c8;
            g_10663664 = (uintptr_t)((struct o_101e6fb0_v840 *)esi);
            eax = t50;
            ecx = t51;
            edx = t52;
        }
    }
E_101e73bf:;
    if (g_10663668 == 0)
    {
    E_101e73c7:;
        *out_eax = eax;
        {
            l_14.f_0 = in_edi;
            l_10.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t53 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x60u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t54 = (uint32_t)(*out_ecx);
        t55 = (*out_edx);
        if (t53 == 0u)
        {
            eax = t53;
            ecx = t54;
            edx = t55;
        E_101e73f7:;
            g_10663668 = 0;
        }
        else
        {
            eax = t53;
            edx = t55;
            esi = t53;
        E_101e73d7:;
            *out_eax = eax;
            *out_edx = edx;
            t56 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101e6fb0_v867 *)esi)->p_4));
            t57 = (*out_ecx);
            t58 = (*out_edx);
            ((struct o_101e6fb0_v867 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_101e6fb0_v867 *)esi)->f_8 = 0;
            ((struct o_101e6fb0_v867 *)esi)->f_c = (uint8_t)1u;
            ((struct o_101e6fb0_v867 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10339980;
            g_10663668 = (struct o_101e7840_v64 *)((struct o_101e6fb0_v867 *)esi);
            eax = t56;
            ecx = t57;
            edx = t58;
        }
    }
E_101e73fd:;
    if (g_1066366c == 0)
    {
    E_101e7405:;
        *out_eax = eax;
        {
            l_14.f_0 = in_edi;
            l_10.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t59 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x40u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t60 = (uint32_t)(*out_ecx);
        t61 = (*out_edx);
        if (t59 == 0u)
        {
            eax = t59;
            ecx = t60;
            edx = t61;
        E_101e7435:;
            g_1066366c = 0;
        }
        else
        {
            eax = t59;
            edx = t61;
            esi = t59;
        E_101e7415:;
            *out_eax = eax;
            *out_edx = edx;
            t62 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101e6fb0_v894 *)esi)->p_4));
            t63 = (*out_ecx);
            t64 = (*out_edx);
            ((struct o_101e6fb0_v894 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_101e6fb0_v894 *)esi)->f_8 = 0;
            ((struct o_101e6fb0_v894 *)esi)->f_c = (uint8_t)1u;
            ((struct o_101e6fb0_v894 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10339938;
            g_1066366c = (struct o_101e7840_v64 *)((struct o_101e6fb0_v894 *)esi);
            eax = t62;
            ecx = t63;
            edx = t64;
        }
    }
E_101e743b:;
    if (g_10663670 == 0)
    {
    E_101e7443:;
        *out_eax = eax;
        {
            l_14.f_0 = in_edi;
            l_10.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t65 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t66 = (uint32_t)(*out_ecx);
        t67 = (*out_edx);
        if (t65 == 0u)
        {
            eax = t65;
            ecx = t66;
            edx = t67;
        E_101e7473:;
            g_10663670 = 0;
        }
        else
        {
            eax = t65;
            edx = t67;
            esi = t65;
        E_101e7453:;
            *out_eax = eax;
            *out_edx = edx;
            t68 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101df210_v35 *)esi)->p_4));
            t69 = (*out_ecx);
            t70 = (*out_edx);
            ((struct o_101df210_v35 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_101df210_v35 *)esi)->f_8 = 0;
            ((struct o_101df210_v35 *)esi)->f_c = (uint8_t)1u;
            ((struct o_101df210_v35 *)esi)->f_0 = (struct o_100013c0_t3 *)c_103398f0;
            g_10663670 = (struct o_101450c0_v17 *)((struct o_101df210_v35 *)esi);
            eax = t68;
            ecx = t69;
            edx = t70;
        }
    }
E_101e7479:;
    if (g_10663674 == 0)
    {
    E_101e7481:;
        *out_eax = eax;
        {
            l_14.f_0 = in_edi;
            l_10.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t71 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx));
        }
        t72 = (uint32_t)(*out_ecx);
        t73 = (*out_edx);
        if (t71 == 0u)
        {
            eax = t71;
            ecx = t72;
            edx = t73;
        E_101e74b1:;
            g_10663674 = 0;
        }
        else
        {
            eax = t71;
            edx = t73;
            esi = t71;
        E_101e7491:;
            *out_eax = eax;
            *out_edx = edx;
            t74 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101df210_v35 *)esi)->p_4));
            t75 = (*out_ecx);
            t76 = (*out_edx);
            ((struct o_101df210_v35 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_101df210_v35 *)esi)->f_8 = 0;
            ((struct o_101df210_v35 *)esi)->f_c = (uint8_t)1u;
            ((struct o_101df210_v35 *)esi)->f_0 = (struct o_100013c0_t3 *)c_103398a8;
            g_10663674 = (struct o_101e7840_v86 *)((struct o_101df210_v35 *)esi);
            eax = t74;
            ecx = t75;
            edx = t76;
        }
    }
E_101e74b7:;
    if (g_10663678 == 0)
    {
    E_101e74bf:;
        *out_eax = eax;
        {
            l_14.f_0 = in_edi;
            l_10.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t77 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx));
        }
        t78 = (uint32_t)(*out_ecx);
        t79 = (*out_edx);
        if (t77 == 0u)
        {
            eax = t77;
            ecx = t78;
            edx = t79;
        E_101e74ef:;
            g_10663678 = 0;
        }
        else
        {
            eax = t77;
            edx = t79;
            esi = t77;
        E_101e74cf:;
            *out_eax = eax;
            *out_edx = edx;
            t80 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101e6fb0_v975 *)esi)->p_4));
            t81 = (*out_ecx);
            t82 = (*out_edx);
            ((struct o_101e6fb0_v975 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_101e6fb0_v975 *)esi)->f_8 = 0;
            ((struct o_101e6fb0_v975 *)esi)->f_c = (uint8_t)1u;
            ((struct o_101e6fb0_v975 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10339860;
            g_10663678 = (struct o_101e7840_v95 *)((struct o_101e6fb0_v975 *)esi);
            eax = t80;
            ecx = t81;
            edx = t82;
        }
    }
E_101e74f5:;
    if (g_1066367c != 0)
    {
        goto L_101e753b;
    }
E_101e74fd:;
    *out_eax = eax;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t83 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t84 = (*out_edx);
    if (t83 == 0u)
    {
        goto L_101e7535;
    }
    eax = t83;
    edx = t84;
    esi = t83;
E_101e750d:;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&((struct o_101df210_v35 *)esi)->p_4));
    ((struct o_101df210_v35 *)esi)->f_e = (uint16_t)0xffffu;
    ((struct o_101df210_v35 *)esi)->f_8 = 0;
    ((struct o_101df210_v35 *)esi)->f_c = (uint8_t)1u;
    ((struct o_101df210_v35 *)esi)->f_0 = (struct o_100013c0_t3 *)c_10339818;
    g_1066367c = (struct o_101450c0_v17 *)((struct o_101df210_v35 *)esi);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
L_101e715b:;
E_101e715b:;
    edx = (uint32_t)((int16_t)eax);
    loc_18 = (uint32_t)((int16_t)eax);
    loc_1c = 0x13u;
    goto L_101e7161;
L_101e71e9:;
E_101e71e9:;
    edx = (uint32_t)((int16_t)eax);
    loc_18 = (uint32_t)((int16_t)eax);
L_101e71f3:;
E_101e71f3:;
    loc_1c = 0x15u;
    goto L_101e71f5;
L_101e71ef:;
E_101e71ef:;
    loc_18 = (uint32_t)((int16_t)eax);
    eax = (uint32_t)((int16_t)eax);
    goto L_101e71f3;
L_101e7535:;
E_101e7535:;
    g_1066367c = 0;
L_101e753b:;
E_101e753b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestMain_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a10) YkWndConquestMain_ctor(((a0) == 0x101e6ff4u ? 1u : (a0) == 0x101e7003u ? 2u : (a0) == 0x101e700du ? 3u : (a0) == 0x101e701cu ? 4u : (a0) == 0x101e7026u ? 5u : (a0) == 0x101e7035u ? 6u : (a0) == 0x101e703du ? 7u : (a0) == 0x101e7049u ? 8u : (a0) == 0x101e704fu ? 9u : (a0) == 0x101e7057u ? 10u : (a0) == 0x101e705du ? 11u : (a0) == 0x101e7067u ? 12u : (a0) == 0x101e7072u ? 13u : (a0) == 0x101e7086u ? 14u : (a0) == 0x101e7095u ? 15u : (a0) == 0x101e709fu ? 16u : (a0) == 0x101e70aeu ? 17u : (a0) == 0x101e70b3u ? 18u : (a0) == 0x101e70bfu ? 19u : (a0) == 0x101e70c5u ? 20u : (a0) == 0x101e70cdu ? 21u : (a0) == 0x101e70d3u ? 22u : (a0) == 0x101e70ddu ? 23u : (a0) == 0x101e70e8u ? 24u : (a0) == 0x101e70f2u ? 25u : (a0) == 0x101e7101u ? 26u : (a0) == 0x101e710bu ? 27u : (a0) == 0x101e711au ? 28u : (a0) == 0x101e7124u ? 29u : (a0) == 0x101e7133u ? 30u : (a0) == 0x101e7138u ? 31u : (a0) == 0x101e7144u ? 32u : (a0) == 0x101e714eu ? 33u : (a0) == 0x101e7153u ? 34u : (a0) == 0x101e715bu ? 35u : (a0) == 0x101e7161u ? 36u : (a0) == 0x101e716bu ? 37u : (a0) == 0x101e7176u ? 38u : (a0) == 0x101e718au ? 39u : (a0) == 0x101e7199u ? 40u : (a0) == 0x101e71a3u ? 41u : (a0) == 0x101e71b2u ? 42u : (a0) == 0x101e71b7u ? 43u : (a0) == 0x101e71c3u ? 44u : (a0) == 0x101e71cbu ? 45u : (a0) == 0x101e71d3u ? 46u : (a0) == 0x101e71dbu ? 47u : (a0) == 0x101e71e1u ? 48u : (a0) == 0x101e71e9u ? 49u : (a0) == 0x101e71efu ? 50u : (a0) == 0x101e71f3u ? 51u : (a0) == 0x101e71f5u ? 52u : (a0) == 0x101e71ffu ? 53u : (a0) == 0x101e720au ? 54u : (a0) == 0x101e7215u ? 55u : (a0) == 0x101e7225u ? 56u : (a0) == 0x101e7245u ? 57u : (a0) == 0x101e724bu ? 58u : (a0) == 0x101e7253u ? 59u : (a0) == 0x101e7263u ? 60u : (a0) == 0x101e7283u ? 61u : (a0) == 0x101e7289u ? 62u : (a0) == 0x101e7291u ? 63u : (a0) == 0x101e72a1u ? 64u : (a0) == 0x101e72c1u ? 65u : (a0) == 0x101e72c7u ? 66u : (a0) == 0x101e72cfu ? 67u : (a0) == 0x101e72dfu ? 68u : (a0) == 0x101e72ffu ? 69u : (a0) == 0x101e7305u ? 70u : (a0) == 0x101e730du ? 71u : (a0) == 0x101e731du ? 72u : (a0) == 0x101e733du ? 73u : (a0) == 0x101e7343u ? 74u : (a0) == 0x101e734bu ? 75u : (a0) == 0x101e735bu ? 76u : (a0) == 0x101e737bu ? 77u : (a0) == 0x101e7381u ? 78u : (a0) == 0x101e7389u ? 79u : (a0) == 0x101e7399u ? 80u : (a0) == 0x101e73b9u ? 81u : (a0) == 0x101e73bfu ? 82u : (a0) == 0x101e73c7u ? 83u : (a0) == 0x101e73d7u ? 84u : (a0) == 0x101e73f7u ? 85u : (a0) == 0x101e73fdu ? 86u : (a0) == 0x101e7405u ? 87u : (a0) == 0x101e7415u ? 88u : (a0) == 0x101e7435u ? 89u : (a0) == 0x101e743bu ? 90u : (a0) == 0x101e7443u ? 91u : (a0) == 0x101e7453u ? 92u : (a0) == 0x101e7473u ? 93u : (a0) == 0x101e7479u ? 94u : (a0) == 0x101e7481u ? 95u : (a0) == 0x101e7491u ? 96u : (a0) == 0x101e74b1u ? 97u : (a0) == 0x101e74b7u ? 98u : (a0) == 0x101e74bfu ? 99u : (a0) == 0x101e74cfu ? 100u : (a0) == 0x101e74efu ? 101u : (a0) == 0x101e74f5u ? 102u : (a0) == 0x101e74fdu ? 103u : (a0) == 0x101e750du ? 104u : (a0) == 0x101e7535u ? 105u : (a0) == 0x101e753bu ? 106u : 0u), (struct o_101e6fb0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
