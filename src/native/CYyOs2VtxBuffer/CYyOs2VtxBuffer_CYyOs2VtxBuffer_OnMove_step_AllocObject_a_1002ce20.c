/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002ce20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CYyOs2VtxBuffer_CYyOs2VtxBuffer_OnMove_step_AllocObject_a_1002ce20.h"
#include "Mem_AllocObject_10028640.h"
#include "YmFreeMem_prefixed_10028700.h"

uintptr_t CYyOs2VtxBuffer_CYyOs2VtxBuffer_OnMove_step_AllocObject_a(uint32_t pnx_entry, struct o_1002ce20_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1002ce20_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100231c0_5 **)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_1002ce20_v830 **)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10003710_t3 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100231c0_5 *l_20;
    struct o_1002ce20_v830 *l_1c;
    struct o_10005a40_v6732 l_18;
    uint32_t l_14;
    struct o_101359c0_v40 l_10;
    uint32_t l_c;
    struct o_10003710_t3 *l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    struct o_100224d0_v779 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_10003710_t3 *t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    struct o_1002ce20_v823 *t25;
    uint32_t t26;
    uint32_t t27;
    struct o_1002ce20_v830 *t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_10004f10_18 *t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t37;
    struct o_1002ce20_v823 *t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    struct o_1002ce20_v830 *t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uint32_t t48;
    uint32_t t49;
    struct o_100224d0_v779 *t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uintptr_t t53;
    uint32_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    struct o_100224d0_v779 *t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    struct o_100224d0_v779 **t63;
    struct o_100224d0_v779 *t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    struct o_100224d0_v779 *t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    struct o_100224d0_v779 **t76;
    struct o_100224d0_v779 *t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uint32_t t83;
    uintptr_t t84;
    struct o_10004f10_18 *t85;
    uintptr_t t86;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1002ce32;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1002ce3a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1002ce3e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_18 = l_18.f_0;
            goto E_1002ce4c;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_18 = l_18.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1002ce58;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_18 = l_18.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1002ce63;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_18 = l_18.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1002ce66;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ce72;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ce88;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ce8c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ce8f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ce91;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002cea8;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ceac;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ceaf;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002ceb1;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            goto E_1002ceda;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            goto E_1002cede;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            goto E_1002cee8;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            goto E_1002ceef;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            goto E_1002cefa;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            goto E_1002cf05;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_10 = l_10.f_0_4;
            goto E_1002cf1d;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_10 = l_10.f_0_4;
            goto E_1002cf23;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_10 = l_10.f_0_4;
            goto E_1002cf2c;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_10 = l_10.f_0_4;
            goto E_1002cf35;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14;
            loc_10 = l_10.f_0_4;
            loc_c = l_c;
            goto E_1002cf4b;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14;
            loc_10 = l_10.f_0_4;
            loc_c = l_c;
            goto E_1002cf4f;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14;
            loc_10 = l_10.f_0_4;
            loc_c = l_c;
            goto E_1002cf54;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14;
            loc_10 = l_10.f_0_4;
            loc_c = l_c;
            goto E_1002cf69;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14;
            loc_10 = l_10.f_0_4;
            loc_c = l_c;
            goto E_1002cf6e;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14;
            loc_10 = l_10.f_0_4;
            loc_c = l_c;
            goto E_1002cf73;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14;
            loc_10 = l_10.f_0_4;
            loc_c = l_c;
            goto E_1002cf7c;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14;
            loc_10 = l_10.f_0_4;
            loc_c = l_c;
            goto E_1002cf86;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14;
            loc_10 = l_10.f_0_4;
            loc_c = l_c;
            goto E_1002cf96;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14;
            loc_10 = l_10.f_0_4;
            loc_c = l_c;
            goto E_1002cf9e;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14;
            loc_10 = l_10.f_0_4;
            loc_c = l_c;
            goto E_1002cfc7;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002d013;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14;
            loc_10 = l_10.f_0_4;
            loc_c = l_c;
            goto E_1002d029;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_10 = l_10.f_0_4;
            goto E_1002d041;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_10 = l_10.f_0_4;
            goto E_1002d053;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_10 = l_10.f_0_4;
            goto E_1002d05f;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_10 = l_10.f_0_4;
            goto E_1002d06a;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_10 = l_10.f_0_4;
            loc_c = l_c;
            goto E_1002d076;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_10 = l_10.f_0_4;
            loc_c = l_c;
            goto E_1002d08b;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_10 = l_10.f_0_4;
            loc_c = l_c;
            goto E_1002d090;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_10 = l_10.f_0_4;
            loc_c = l_c;
            goto E_1002d095;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_10 = l_10.f_0_4;
            loc_c = l_c;
            goto E_1002d09e;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_10 = l_10.f_0_4;
            loc_c = l_c;
            goto E_1002d0a8;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_10 = l_10.f_0_4;
            loc_c = l_c;
            goto E_1002d0b8;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_10 = l_10.f_0_4;
            loc_c = l_c;
            goto E_1002d0c0;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_10 = l_10.f_0_4;
            loc_c = l_c;
            goto E_1002d0e9;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002d135;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002d148;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            goto E_1002d155;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            goto E_1002d168;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            goto E_1002d16d;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            goto E_1002d172;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            goto E_1002d17c;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            goto E_1002d186;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            goto E_1002d194;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            goto E_1002d19c;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            goto E_1002d1c5;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            goto E_1002d20b;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_c = l_c;
            goto E_1002d20f;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14;
            loc_10 = l_10.f_0_4;
            loc_c = l_c;
            goto E_1002d220;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14;
            loc_10 = l_10.f_0_4;
            loc_c = l_c;
            goto E_1002d226;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            loc_10 = l_10.f_0_4;
            goto E_1002d229;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002d23f;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            goto E_1002d251;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            goto E_1002d258;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002d25e;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = (uintptr_t)l_1c;
            goto E_1002d264;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002d26d;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002d271;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002d274;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002d276;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002d27f;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002d283;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002d287;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002d289;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002d292;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002d296;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002d29a;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002d29c;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002d2a5;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002d2ad;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002d2b0;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_18 = l_18.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1002d2b2;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002d2c0;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002d2cf;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002d2df;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002d2f6;
        default:
            break;
    }
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_ebp;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    if (self->f_34 == 0)
    {
    E_1002ce3a:;
        l_20 = 0;
        loc_20 = 0u;
    }
    else
    {
        eax = self->f_34;
    E_1002ce32:;
        l_20 = *((struct o_100231c0_5 **)eax);
        loc_20 = (uintptr_t)(*((struct o_100231c0_5 **)eax));
    }
E_1002ce3e:;
    t1 = self->f_5c;
    l_18.f_0 = t1;
    if (self->f_40 != 0)
    {
        ecx = t1;
        loc_18 = t1;
        goto L_1002ce58;
    }
    eax = self->f_40;
    loc_24 = in_ebx;
    loc_28 = in_ebp;
    loc_2c = in_esi;
    loc_30 = in_edi;
L_1002ce4c:;
E_1002ce4c:;
    *out_ebx = loc_24;
    *out_esi = loc_2c;
    *out_edi = loc_30;
    *out_ebp = loc_28;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1002ce58:;
E_1002ce58:;
    if (self->f_3c == 0)
    {
        eax = self->f_3c;
        goto L_1002d2b2;
    }
    eax = self->f_3c;
E_1002ce63:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        loc_24 = in_ebx;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        loc_30 = in_edi;
        goto L_1002ce4c;
    }
E_1002ce66:;
    t2 = g_103290f8;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x8a, 0x112)) = 0u;
    edi = t2;
L_1002ce72:;
E_1002ce72:;
    l_34.f_0 = 0u;
    l_38.f_0 = (uintptr_t)(&l_4);
    t3 = (uint32_t)self->f_58 * 2u;
    l_3c.f_0 = t3;
    l_40.f_0 = 0u;
    t4 = self->f_40;
    l_44.f_0 = t4;
    *out_eax = t4;
    *out_edx = (uintptr_t)(*((struct o_100224d0_v779 **)self->f_40));
    t5 = *((struct o_100224d0_v779 **)self->f_40);
    t6 = XI_CALL_AT(-48, (uintptr_t)t5->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 5u, (uintptr_t)t4, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)(&l_4), (uintptr_t)0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_1002ce88:;
    if (eax == 0)
    {
        goto L_1002ce91;
    }
E_1002ce8c:;
    l_34.f_0 = 0u;
    XI_CALL_AT(-48, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0u);
E_1002ce8f:;
    goto L_1002ce72;
L_1002ce91:;
E_1002ce91:;
    l_34.f_0 = 0u;
    l_38.f_0 = (uintptr_t)(&l_8);
    t9 = (uint32_t)self->f_58 << 3u;
    l_3c.f_0 = t9;
    l_40.f_0 = 0u;
    t10 = (uintptr_t)self->f_4c;
    l_44.f_0 = t10;
    *out_eax = t10;
    *out_edx = (uintptr_t)(*self->f_4c);
    t11 = *self->f_4c;
    t12 = XI_CALL_AT(-48, (uintptr_t)t11->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 5u, (uintptr_t)t10, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)(&l_8), (uintptr_t)0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
E_1002cea8:;
    if (eax == 0)
    {
        goto L_1002ceb1;
    }
E_1002ceac:;
    l_34.f_0 = 0u;
    XI_CALL_AT(-48, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0u);
E_1002ceaf:;
    goto L_1002ce91;
L_1002ceb1:;
E_1002ceb1:;
    t15 = l_8;
    l_1c = (struct o_1002ce20_v830 *)t15;
    t16 = ((*(uint32_t *)((unsigned char *)self + XI_BY(0x82, 0x102))) * 2u) + l_4;
    t17 = *(uint32_t *)((unsigned char *)self + XI_BY(0x82, 0x102));
    t18 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x7e, 0xfa));
    arg_0x4 = t16;
    if ((*((uint16_t *)t18)) == 0xffffu)
    {
        ecx = t18;
        edx = t16;
        goto L_1002d251;
    }
    eax = (t17 & 0xffff0000u) | (*((uint16_t *)t18));
    ecx = t18;
    edx = t16;
    loc_1c = (uintptr_t)t15;
L_1002ceda:;
E_1002ceda:;
    if (((int8_t)((uint32_t)eax >> 8u)) >= 0)
    {
    E_1002cf05:;
        t19 = ((uint32_t)edx & 0xffff0000u) | ((struct o_10023bd0_v525 *)ecx)->f_2;
        l_10.f_0_4 = t19;
        if (((int32_t)((uint16_t)eax)) > 17235)
        {
            eax = (uint16_t)eax;
            edx = t19;
            loc_10 = t19;
            goto L_1002d05f;
        }
        edx = t19;
        zf = ((uint16_t)eax) == 0x4353u;
        eax = (uint16_t)eax;
    E_1002cf1d:;
        if (zf)
        {
            goto L_1002d053;
        }
    E_1002cf23:;
        if (eax == 0x43u)
        {
            goto L_1002d041;
        }
    E_1002cf2c:;
        if (eax != 0x54u)
        {
            goto L_1002d229;
        }
    E_1002cf35:;
        l_14 = (uint32_t)((uint32_t)ecx + 4u);
        l_c = (uint32_t)((uint32_t)((int16_t)edx));
        if (((int16_t)edx) <= 0)
        {
            loc_c = (uint32_t)((int16_t)edx);
        }
        else
        {
            eax = (uint32_t)((int16_t)edx);
            ebp = (uint32_t)ecx + 4u;
            loc_14 = (uint32_t)ecx + 4u;
            loc_c = (uint32_t)((int16_t)edx);
        E_1002cf4b:;
            l_10.f_0_4 = eax;
            loc_10 = eax;
        L_1002cf4f:;
        E_1002cf4f:;
            ecx = (uint32_t)ebp + 0xau;
            edx = 0u;
        L_1002cf54:;
        E_1002cf54:;
            if ((*(uint32_t *)((unsigned char *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2))) + (((uint16_t *)ebp)[(int32_t)((uint32_t)edx)]) * 8)) != 0xffffffffu)
            {
                eax = ((uint16_t *)ebp)[(int32_t)((uint32_t)edx)];
                ebx = *(uint32_t *)((unsigned char *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2))) + (((uint16_t *)ebp)[(int32_t)((uint32_t)edx)]) * 8);
                edi = (uintptr_t)(((unsigned char *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2))) + (((uint16_t *)ebp)[(int32_t)((uint32_t)edx)]) * 8));
                goto L_1002cf6e;
            }
            eax = ((uint16_t *)ebp)[(int32_t)((uint32_t)edx)];
            ebx = *(uint32_t *)((unsigned char *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2))) + (((uint16_t *)ebp)[(int32_t)((uint32_t)edx)]) * 8);
            edi = (uintptr_t)(((unsigned char *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2))) + (((uint16_t *)ebp)[(int32_t)((uint32_t)edx)]) * 8));
        E_1002cf69:;
            t20 = ((struct o_1000d400_0 *)edi)->f_4;
            if (t20 == ebx)
            {
                goto L_1002cfc7;
            }
        L_1002cf6e:;
        E_1002cf6e:;
            if (ebx != ((uint32_t *)ecx)[-1])
            {
                goto L_1002cf7c;
            }
        E_1002cf73:;
            if (((struct o_1000d400_0 *)edi)->f_4 == ((struct o_100013c0_t3 *)ecx)->f_0)
            {
                goto L_1002cfc7;
            }
        L_1002cf7c:;
        E_1002cf7c:;
            if ((uint32_t)self->f_60 < (uint32_t)self->f_58)
            {
                edi = self->f_60;
            E_1002cf96:;
                if (l_18.f_0 != 0)
                {
                    ebx = l_18.f_0;
                E_1002cf9e:;
                    ((uint16_t *)ebx)[(int32_t)((uint32_t)edi)] = (uint16_t)((uint16_t)eax);
                    t21 = l_20->f_42->f_0;
                    t22 = self->f_60;
                    t23 = l_20->f_42->f_2;
                    t24 = l_14;
                    self->f_60 = (uint32_t)((uint32_t)t22 + 1u);
                    eax = (t21 + (uint32_t)t22) + t23;
                    ebp = t24;
                    loc_1c = (uintptr_t)l_1c;
                    loc_10 = l_10.f_0_4;
                    loc_14 = l_14;
                    loc_c = l_c;
                }
            }
            else
            {
            E_1002cf86:;
                self->f_60 = 0u;
                eax = ((uint16_t *)ebp)[(int32_t)((uint32_t)edx)];
                loc_1c = (uintptr_t)l_1c;
                loc_10 = l_10.f_0_4;
                loc_14 = l_14;
                loc_c = l_c;
            }
        L_1002cfc7:;
        E_1002cfc7:;
            t25 = ((struct o_1002ce20_v823 *)arg_0x4);
            t25->f_0_2 = (uint16_t)((uint16_t)eax);
            arg_0x4 = (uintptr_t)(((unsigned char *)t25 + 2));
            t26 = (*(uint32_t *)((unsigned char *)self + XI_BY(0x82, 0x102))) + 1u;
            *(uint32_t *)((unsigned char *)self + XI_BY(0x82, 0x102)) = t26;
            t27 = ((uint32_t *)ecx)[-1];
            t28 = l_1c;
            t28->a_0[(int32_t)((uint32_t)eax)].f_0 = t27;
            t28->a_0[(int32_t)((uint32_t)eax)].f_4 = *((uint32_t *)ecx);
            t29 = ((uint32_t *)ecx)[-1];
            *(uint32_t *)((unsigned char *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2))) + ((int32_t)((uint32_t)eax)) * 8) = t29;
            *(uint32_t *)((unsigned char *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2))) + 4 + ((int32_t)((uint32_t)eax)) * 8) = *((uint32_t *)ecx);
            if (((int32_t)((uint32_t)edx + 1u)) < 3)
            {
                ecx = (uintptr_t)(((uint32_t *)ecx) + (2));
                edx = (uint32_t)edx + 1u;
                loc_1c = (uintptr_t)l_1c;
                loc_10 = l_10.f_0_4;
                loc_14 = l_14;
                loc_c = l_c;
                goto L_1002cf54;
            }
        E_1002d013:;
            l_14 = (uint32_t)((uint32_t)ebp + 0x1eu);
            t30 = (uint32_t)l_10.f_0_4 - 1u;
            t31 = l_10.f_0_4;
            l_10.f_0_4 = t30;
            if (t31 != 1u)
            {
                loc_1c = (uintptr_t)l_1c;
                loc_10 = t30;
                loc_14 = (uint32_t)ebp + 0x1eu;
                ebp = (uint32_t)ebp + 0x1eu;
                loc_c = l_c;
                goto L_1002cf4f;
            }
            loc_1c = (uintptr_t)l_1c;
            loc_c = l_c;
        }
    E_1002d029:;
        eax = (uintptr_t)(((unsigned char *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7e, 0xfa))) + 4 + ((int32_t)loc_c) * 30));
        edx = (loc_c * 0x1eu) + 4u;
    L_1002d220:;
    E_1002d220:;
        edi = g_103290f8;
    L_1002d226:;
    E_1002d226:;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x7e, 0xfa)) = (uintptr_t)((struct o_10004f10_18 *)eax);
        loc_1c = (uintptr_t)l_1c;
    }
    else
    {
    E_1002cede:;
        if ((((uint32_t)eax >> 4u) & 0xfu) == 0u)
        {
        E_1002cefa:;
            *(uintptr_t *)((unsigned char *)self + XI_BY(0x7e, 0xfa)) = (uint32_t)((uint32_t)ecx + 0x12u);
            loc_1c = (uintptr_t)l_1c;
        }
        else
        {
            eax = ((uint32_t)eax >> 4u) & 0xfu;
        E_1002cee8:;
            if (eax == 1u)
            {
            E_1002ceef:;
                *(uintptr_t *)((unsigned char *)self + XI_BY(0x7e, 0xfa)) = (uint32_t)((uint32_t)ecx + 0x2eu);
                loc_1c = (uintptr_t)l_1c;
            }
        }
    }
L_1002d229:;
E_1002d229:;
    t56 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x8a, 0x112))) + 1u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x8a, 0x112)) = t56;
    if (((int32_t)t56) > 1000)
    {
        ecx = t56;
        goto L_1002d276;
    }
    eax = t56;
E_1002d23f:;
    if ((*((uint16_t *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7e, 0xfa))))) != 0xffffu)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7e, 0xfa)))));
        ecx = *(uintptr_t *)((unsigned char *)self + XI_BY(0x7e, 0xfa));
        loc_1c = (uintptr_t)l_1c;
        goto L_1002ceda;
    }
    ecx = *(uintptr_t *)((unsigned char *)self + XI_BY(0x7e, 0xfa));
L_1002d251:;
E_1002d251:;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2))) != 0)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2));
    E_1002d258:;
        l_34.f_0 = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), eax);
        t69 = (uintptr_t)((void *)(*out_ecx));
        ecx = t69;
    E_1002d25e:;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2)) = 0u;
    }
L_1002d264:;
E_1002d264:;
    t70 = self->f_40;
    l_34.f_0 = t70;
    *out_eax = t70;
    *out_edx = (uintptr_t)(*((struct o_100224d0_v779 **)t70));
    t71 = *((struct o_100224d0_v779 **)t70);
    t72 = XI_CALL_AT(-48, (uintptr_t)t71->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t70);
    t73 = (*out_ecx);
    t74 = (*out_edx);
    eax = t72;
    ecx = t73;
    edx = t74;
E_1002d26d:;
    if (eax == 0)
    {
        goto L_1002d29c;
    }
E_1002d271:;
    l_34.f_0 = 0u;
    XI_CALL_AT(-48, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t75 = (*out_ecx);
    ecx = t75;
E_1002d274:;
    goto L_1002d264;
L_1002d041:;
E_1002d041:;
    t32 = (struct o_10004f10_18 *)XI_NARROW(((uint32_t)ecx + (((uint32_t)((int16_t)edx)) * 0xau)) + 4u);
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x7e, 0xfa)) = (uintptr_t)t32;
    loc_1c = (uintptr_t)l_1c;
    goto L_1002d229;
L_1002d053:;
E_1002d053:;
    eax = ((uint32_t)ecx + (((uint32_t)((int16_t)edx)) * 2u)) + 0xcu;
    edx = (uint32_t)((int16_t)edx);
    goto L_1002d226;
L_1002d05f:;
E_1002d05f:;
    if (eax != 0x5453u)
    {
        goto L_1002d229;
    }
E_1002d06a:;
    l_c = (uint32_t)((uint32_t)ecx + 4u);
    edx = (uint32_t)ecx + 0xeu;
    ebp = (uint32_t)ecx + 4u;
    edi = 0u;
    loc_c = (uint32_t)ecx + 4u;
L_1002d076:;
E_1002d076:;
    if ((*(uint32_t *)((unsigned char *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2))) + (((uint16_t *)ebp)[(int32_t)((uint32_t)edi)]) * 8)) != 0xffffffffu)
    {
        eax = ((uint16_t *)ebp)[(int32_t)((uint32_t)edi)];
        ecx = *(uint32_t *)((unsigned char *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2))) + (((uint16_t *)ebp)[(int32_t)((uint32_t)edi)]) * 8);
        ebx = (uintptr_t)(((unsigned char *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2))) + (((uint16_t *)ebp)[(int32_t)((uint32_t)edi)]) * 8));
        goto L_1002d090;
    }
    eax = ((uint16_t *)ebp)[(int32_t)((uint32_t)edi)];
    ecx = *(uint32_t *)((unsigned char *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2))) + (((uint16_t *)ebp)[(int32_t)((uint32_t)edi)]) * 8);
    ebx = (uintptr_t)(((unsigned char *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2))) + (((uint16_t *)ebp)[(int32_t)((uint32_t)edi)]) * 8));
E_1002d08b:;
    t33 = ((struct o_1000d400_0 *)ebx)->f_4;
    if (t33 == ecx)
    {
        goto L_1002d0e9;
    }
L_1002d090:;
E_1002d090:;
    if (ecx != ((uint32_t *)edx)[-1])
    {
        goto L_1002d09e;
    }
E_1002d095:;
    if (((struct o_1000d400_0 *)ebx)->f_4 == ((struct o_100013c0_t3 *)edx)->f_0)
    {
        goto L_1002d0e9;
    }
L_1002d09e:;
E_1002d09e:;
    if ((uint32_t)self->f_60 < (uint32_t)self->f_58)
    {
        ebx = self->f_60;
    E_1002d0b8:;
        if (l_18.f_0 != 0)
        {
            ecx = l_18.f_0;
        E_1002d0c0:;
            ((uint16_t *)ecx)[(int32_t)((uint32_t)ebx)] = (uint16_t)((uint16_t)eax);
            t34 = l_20->f_42->f_0;
            t35 = self->f_60;
            t36 = l_20->f_42->f_2;
            t37 = l_c;
            self->f_60 = (uint32_t)((uint32_t)t35 + 1u);
            eax = (t34 + (uint32_t)t35) + t36;
            ebp = t37;
            loc_1c = (uintptr_t)l_1c;
            loc_10 = l_10.f_0_4;
            loc_c = l_c;
        }
    }
    else
    {
    E_1002d0a8:;
        self->f_60 = 0u;
        eax = ((uint16_t *)ebp)[(int32_t)((uint32_t)edi)];
        loc_1c = (uintptr_t)l_1c;
        loc_10 = l_10.f_0_4;
        loc_c = l_c;
    }
L_1002d0e9:;
E_1002d0e9:;
    t38 = ((struct o_1002ce20_v823 *)arg_0x4);
    t38->f_0_2 = (uint16_t)((uint16_t)eax);
    arg_0x4 = (uintptr_t)(((unsigned char *)t38 + 2));
    t39 = (*(uint32_t *)((unsigned char *)self + XI_BY(0x82, 0x102))) + 1u;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x82, 0x102)) = t39;
    t40 = ((uint32_t *)edx)[-1];
    t41 = l_1c;
    t41->a_0[(int32_t)((uint32_t)eax)].f_0 = t40;
    t41->a_0[(int32_t)((uint32_t)eax)].f_4 = *((uint32_t *)edx);
    t42 = ((uint32_t *)edx)[-1];
    *(uint32_t *)((unsigned char *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2))) + ((int32_t)((uint32_t)eax)) * 8) = t42;
    *(uint32_t *)((unsigned char *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2))) + 4 + ((int32_t)((uint32_t)eax)) * 8) = *((uint32_t *)edx);
    if (((int32_t)((uint32_t)edi + 1u)) < 3)
    {
        edx = (uintptr_t)(((uint32_t *)edx) + (2));
        edi = (uint32_t)edi + 1u;
        loc_1c = (uintptr_t)l_1c;
        loc_10 = l_10.f_0_4;
        loc_c = l_c;
        goto L_1002d076;
    }
    edx = (uintptr_t)(((uint32_t *)edx) + (2));
E_1002d135:;
    if (((int16_t)l_10.f_0_2) > 1)
    {
        eax = (uint32_t)((int16_t)l_10.f_0_2);
        ecx = (uint32_t)ebp + 0x1eu;
    E_1002d148:;
        l_c = (uint32_t)((uint32_t)eax - 1u);
        ebx = arg_0x4;
        ebp = (uintptr_t)l_1c;
        loc_c = (uint32_t)eax - 1u;
    L_1002d155:;
    E_1002d155:;
        if ((*(uint32_t *)((unsigned char *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2))) + (*((uint16_t *)ecx)) * 8)) != 0xffffffffu)
        {
            eax = *((uint16_t *)ecx);
            edx = (uintptr_t)(((unsigned char *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2))) + (*((uint16_t *)ecx)) * 8));
            edi = *(uint32_t *)((unsigned char *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2))) + (*((uint16_t *)ecx)) * 8);
            goto L_1002d16d;
        }
        eax = *((uint16_t *)ecx);
        edx = (uintptr_t)(((unsigned char *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2))) + (*((uint16_t *)ecx)) * 8));
        edi = *(uint32_t *)((unsigned char *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2))) + (*((uint16_t *)ecx)) * 8);
    E_1002d168:;
        t43 = ((struct o_1000d400_0 *)edx)->f_4;
        if (t43 == edi)
        {
            goto L_1002d1c5;
        }
    L_1002d16d:;
    E_1002d16d:;
        if (edi != ((struct o_1002ce20_v963 *)ecx)->f_2)
        {
            goto L_1002d17c;
        }
    E_1002d172:;
        if (((struct o_1000d400_0 *)edx)->f_4 == ((struct o_1002ce20_v965 *)ecx)->f_6)
        {
            goto L_1002d1c5;
        }
    L_1002d17c:;
    E_1002d17c:;
        if ((uint32_t)self->f_60 < (uint32_t)self->f_58)
        {
            edx = self->f_60;
        E_1002d194:;
            if (l_18.f_0 != 0)
            {
                edi = l_18.f_0;
            E_1002d19c:;
                ((uint16_t *)edi)[(int32_t)((uint32_t)edx)] = (uint16_t)((uint16_t)eax);
                t44 = l_20->f_42->f_0;
                t45 = self->f_60;
                t46 = l_20->f_42->f_2;
                t47 = (uintptr_t)l_1c;
                self->f_60 = (uint32_t)((uint32_t)t45 + 1u);
                eax = (t44 + (uint32_t)t45) + t46;
                ebp = t47;
                loc_c = l_c;
            }
        }
        else
        {
        E_1002d186:;
            self->f_60 = 0u;
            eax = *((uint16_t *)ecx);
            loc_c = l_c;
        }
    L_1002d1c5:;
    E_1002d1c5:;
        ((struct o_1002ce20_v823 *)ebx)->f_0_2 = (uint16_t)((uint16_t)eax);
        t48 = (*(uint32_t *)((unsigned char *)self + XI_BY(0x82, 0x102))) + 1u;
        *(uint32_t *)((unsigned char *)self + XI_BY(0x82, 0x102)) = t48;
        t49 = ((struct o_1002ce20_v978 *)ecx)->f_2;
        ((struct o_1002ce20_v830 *)ebp)->a_0[(int32_t)((uint32_t)eax)].f_0 = t49;
        t50 = ((struct o_1002ce20_v978 *)ecx)->f_6;
        ((struct o_1002ce20_v830 *)ebp)->a_0[(int32_t)((uint32_t)eax)].f_4 = t50;
        t51 = ((struct o_1002ce20_v978 *)ecx)->f_2;
        *(uint32_t *)((unsigned char *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2))) + ((int32_t)((uint32_t)eax)) * 8) = t51;
        t52 = ((struct o_1002ce20_v978 *)ecx)->f_6;
        t53 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2));
        *(uint32_t *)((unsigned char *)t53 + 4 + ((int32_t)((uint32_t)eax)) * 8) = t52;
        t54 = l_c - 1u;
        t55 = l_c;
        l_c = t54;
        if (t55 != 1u)
        {
            ecx = (uintptr_t)(&((struct o_1002ce20_v978 *)ecx)->p_a);
            ebx = (uintptr_t)(((unsigned char *)((struct o_1002ce20_v823 *)ebx) + 2));
            loc_c = t54;
            goto L_1002d155;
        }
        edx = t53;
        ebx = (uintptr_t)(((unsigned char *)((struct o_1002ce20_v823 *)ebx) + 2));
    E_1002d20b:;
        arg_0x4 = ebx;
    }
E_1002d20f:;
    eax = (uintptr_t)(((unsigned char *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7e, 0xfa))) + 24 + ((int32_t)((uint32_t)((int16_t)l_10.f_0_2))) * 10));
    loc_1c = (uintptr_t)l_1c;
    goto L_1002d220;
L_1002d276:;
E_1002d276:;
    t57 = self->f_40;
    l_34.f_0 = t57;
    *out_eax = t57;
    *out_edx = (uintptr_t)(*((struct o_100224d0_v779 **)t57));
    t58 = *((struct o_100224d0_v779 **)t57);
    t59 = XI_CALL_AT(-48, (uintptr_t)t58->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t57);
    t60 = (*out_ecx);
    t61 = (*out_edx);
    eax = t59;
    ecx = t60;
    edx = t61;
E_1002d27f:;
    if (eax == 0)
    {
        goto L_1002d289;
    }
E_1002d283:;
    l_34.f_0 = 0u;
    XI_CALL_AT(-48, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t62 = (*out_ecx);
    ecx = t62;
E_1002d287:;
    goto L_1002d276;
L_1002d289:;
E_1002d289:;
    t63 = self->f_4c;
    l_34.f_0 = (uintptr_t)t63;
    *out_eax = (uintptr_t)t63;
    *out_edx = edx;
    t64 = *t63;
    t65 = XI_CALL_AT(-48, (uintptr_t)t64->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t64, (uintptr_t)0u, 1u, (uintptr_t)t63);
    t66 = (*out_ecx);
    t67 = (*out_edx);
    eax = t65;
    ecx = t66;
    edx = t67;
E_1002d292:;
    if (eax == 0)
    {
        goto L_1002d2f6;
    }
E_1002d296:;
    l_34.f_0 = 0u;
    *out_edx = edx;
    XI_CALL_AT(-48, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t68 = (*out_edx);
    edx = t68;
E_1002d29a:;
    goto L_1002d289;
L_1002d29c:;
E_1002d29c:;
    t76 = self->f_4c;
    l_34.f_0 = (uintptr_t)t76;
    *out_eax = (uintptr_t)t76;
    *out_edx = edx;
    t77 = *t76;
    t78 = XI_CALL_AT(-48, (uintptr_t)t77->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t77, (uintptr_t)0u, 1u, (uintptr_t)t76);
    t79 = (*out_ecx);
    t80 = (*out_edx);
    eax = t78;
    ecx = t79;
    edx = t80;
E_1002d2a5:;
    if (eax == 0)
    {
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        goto L_1002ce4c;
    }
E_1002d2ad:;
    l_34.f_0 = 0u;
    *out_edx = edx;
    XI_CALL_AT(-48, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t81 = (*out_edx);
    edx = t81;
E_1002d2b0:;
    goto L_1002d29c;
L_1002d2b2:;
E_1002d2b2:;
    l_34.f_0 = 4u;
    t82 = (uint32_t)self->f_58 << 3u;
    l_38.f_0 = t82;
    t83 = (uint32_t)(XI_AT(-60) Mem_AllocObject(ecx, t82, 4u, t82, out_ecx, out_edx));
    eax = t83;
E_1002d2c0:;
    t84 = self->f_58;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2)) = (uintptr_t)((struct o_10003710_t3 *)eax);
    if (((uint32_t)t84 * 2u) == 0u)
    {
        goto L_1002d2df;
    }
    eax = 0u;
    ecx = (uint32_t)t84 * 2u;
L_1002d2cf:;
E_1002d2cf:;
    ((struct o_1002ce20_v991 *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7a, 0xf2))))->a_0[(int32_t)((uint32_t)eax)] = 0xffffffffu;
    if (((uint32_t)eax + 1u) < (uint32_t)ecx)
    {
        eax = (uint32_t)eax + 1u;
        goto L_1002d2cf;
    }
L_1002d2df:;
E_1002d2df:;
    t85 = ((struct o_10004f10_18 *)arg_0x4);
    *(uint32_t *)((unsigned char *)self + XI_BY(0x82, 0x102)) = 0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x7e, 0xfa)) = (uintptr_t)t85;
    t86 = self->f_3c;
    self->f_60 = 0u;
    self->f_3c = (uint32_t)((uint32_t)t86 + 1u);
    eax = (uint32_t)t86 + 1u;
L_1002d2f6:;
E_1002d2f6:;
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return (uint32_t)eax & 0xffffff00u;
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
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOs2VtxBuffer_CYyOs2VtxBuffer_OnMove_step_AllocObject_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) CYyOs2VtxBuffer_CYyOs2VtxBuffer_OnMove_step_AllocObject_a(((a0) == 0x1002ce32u ? 1u : (a0) == 0x1002ce3au ? 2u : (a0) == 0x1002ce3eu ? 3u : (a0) == 0x1002ce4cu ? 4u : (a0) == 0x1002ce58u ? 5u : (a0) == 0x1002ce63u ? 6u : (a0) == 0x1002ce66u ? 7u : (a0) == 0x1002ce72u ? 8u : (a0) == 0x1002ce88u ? 9u : (a0) == 0x1002ce8cu ? 10u : (a0) == 0x1002ce8fu ? 11u : (a0) == 0x1002ce91u ? 12u : (a0) == 0x1002cea8u ? 13u : (a0) == 0x1002ceacu ? 14u : (a0) == 0x1002ceafu ? 15u : (a0) == 0x1002ceb1u ? 16u : (a0) == 0x1002cedau ? 17u : (a0) == 0x1002cedeu ? 18u : (a0) == 0x1002cee8u ? 19u : (a0) == 0x1002ceefu ? 20u : (a0) == 0x1002cefau ? 21u : (a0) == 0x1002cf05u ? 22u : (a0) == 0x1002cf1du ? 23u : (a0) == 0x1002cf23u ? 24u : (a0) == 0x1002cf2cu ? 25u : (a0) == 0x1002cf35u ? 26u : (a0) == 0x1002cf4bu ? 27u : (a0) == 0x1002cf4fu ? 28u : (a0) == 0x1002cf54u ? 29u : (a0) == 0x1002cf69u ? 30u : (a0) == 0x1002cf6eu ? 31u : (a0) == 0x1002cf73u ? 32u : (a0) == 0x1002cf7cu ? 33u : (a0) == 0x1002cf86u ? 34u : (a0) == 0x1002cf96u ? 35u : (a0) == 0x1002cf9eu ? 36u : (a0) == 0x1002cfc7u ? 37u : (a0) == 0x1002d013u ? 38u : (a0) == 0x1002d029u ? 39u : (a0) == 0x1002d041u ? 40u : (a0) == 0x1002d053u ? 41u : (a0) == 0x1002d05fu ? 42u : (a0) == 0x1002d06au ? 43u : (a0) == 0x1002d076u ? 44u : (a0) == 0x1002d08bu ? 45u : (a0) == 0x1002d090u ? 46u : (a0) == 0x1002d095u ? 47u : (a0) == 0x1002d09eu ? 48u : (a0) == 0x1002d0a8u ? 49u : (a0) == 0x1002d0b8u ? 50u : (a0) == 0x1002d0c0u ? 51u : (a0) == 0x1002d0e9u ? 52u : (a0) == 0x1002d135u ? 53u : (a0) == 0x1002d148u ? 54u : (a0) == 0x1002d155u ? 55u : (a0) == 0x1002d168u ? 56u : (a0) == 0x1002d16du ? 57u : (a0) == 0x1002d172u ? 58u : (a0) == 0x1002d17cu ? 59u : (a0) == 0x1002d186u ? 60u : (a0) == 0x1002d194u ? 61u : (a0) == 0x1002d19cu ? 62u : (a0) == 0x1002d1c5u ? 63u : (a0) == 0x1002d20bu ? 64u : (a0) == 0x1002d20fu ? 65u : (a0) == 0x1002d220u ? 66u : (a0) == 0x1002d226u ? 67u : (a0) == 0x1002d229u ? 68u : (a0) == 0x1002d23fu ? 69u : (a0) == 0x1002d251u ? 70u : (a0) == 0x1002d258u ? 71u : (a0) == 0x1002d25eu ? 72u : (a0) == 0x1002d264u ? 73u : (a0) == 0x1002d26du ? 74u : (a0) == 0x1002d271u ? 75u : (a0) == 0x1002d274u ? 76u : (a0) == 0x1002d276u ? 77u : (a0) == 0x1002d27fu ? 78u : (a0) == 0x1002d283u ? 79u : (a0) == 0x1002d287u ? 80u : (a0) == 0x1002d289u ? 81u : (a0) == 0x1002d292u ? 82u : (a0) == 0x1002d296u ? 83u : (a0) == 0x1002d29au ? 84u : (a0) == 0x1002d29cu ? 85u : (a0) == 0x1002d2a5u ? 86u : (a0) == 0x1002d2adu ? 87u : (a0) == 0x1002d2b0u ? 88u : (a0) == 0x1002d2b2u ? 89u : (a0) == 0x1002d2c0u ? 90u : (a0) == 0x1002d2cfu ? 91u : (a0) == 0x1002d2dfu ? 92u : (a0) == 0x1002d2f6u ? 93u : 0u), (struct o_1002ce20_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_1002ce20_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
