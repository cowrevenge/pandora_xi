/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a6970 */
#define XI_TYPED
#include "sqimTM2LoadFile_step_ReturnZero_102a6970.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "sqIOSwapBytes_10292150.h"
#include "sqimTM2LoadFile_step_ReturnZero_inner_step_102a5ff0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uint32_t sqimTM2LoadFile_step_ReturnZero(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_10003710_t3 *machine_edi, struct o_10298730_v650 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct o_102895d0_v12 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    uintptr_t l_4;
    struct o_102895d0_v12 arg_at_c;
    arg_at_c.f_0 = (uint32_t)arg_0xc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uint32_t t52;
    uint32_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uint32_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uint32_t t68;
    uint32_t t69;
    uintptr_t t7;
    uint32_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uint32_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uint32_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uint32_t t88;
    uintptr_t t89;
    uint32_t t9;
    uintptr_t t90;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102a6992;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102a699a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102a69aa;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102a69b9;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102a69c1;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a69c5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a69d8;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a69df;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a69e1;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a69ef;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a69f3;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6a01;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6a04;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6a36;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6a45;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6a4b;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6a50;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6a52;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6a5e;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6a63;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6a65;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6a71;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6a76;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6a87;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6a8a;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6a91;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6a93;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6a95;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6a99;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6aa1;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6aa9;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6ab3;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6acf;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6ad8;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6ade;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6ae3;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6ae5;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6ae7;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6aeb;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6af3;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6afb;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6b05;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6b1b;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6b24;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6b2a;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6b2f;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6b31;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6b39;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6b41;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6b49;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6b51;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6b5b;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6b5f;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6b77;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6b7b;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6b89;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6b8c;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6bbe;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6bcc;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6bcd;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6bdf;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6be9;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6bee;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6bff;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6c02;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6c09;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6c0b;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6c15;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6c1c;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6c28;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6c49;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6c50;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6c55;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6c57;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6c61;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6c66;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6c72;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6c8a;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6c93;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6c98;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6c9a;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6ca4;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6cae;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6cbe;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6cd9;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6cdd;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6ceb;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6cee;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6d20;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6d2e;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6d2f;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6d39;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6d4b;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6d59;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6d61;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6d68;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6d72;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6d7d;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6d88;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6d8f;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6d97;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6d9c;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6da9;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6dac;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6db3;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6db9;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6dbd;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6dc4;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6deb;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6df7;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6dfe;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6e11;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6e16;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6e1c;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6e20;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6e27;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6e47;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6e53;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6e5a;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6e69;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6e6e;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6e78;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6e83;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6e9e;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6ea2;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6eb0;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6eb3;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6ee5;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6ef4;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6efd;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6f05;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6f15;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6f28;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6f2c;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6f2f;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6f39;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6f3b;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6f53;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6f5a;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6f5e;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6f60;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6f6d;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a6f75;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a6f7f;
        default:
            break;
    }
    l_4 = self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    if (((int32_t)(((uint32_t)((struct o_102a6970_11 *)arg_0x4)->f_20 * (uint32_t)((struct o_102a6970_11 *)arg_0x4)->f_1c) * (uint32_t)((struct o_102a6970_11 *)arg_0x4)->f_24)) > 0)
    {
        eax = (uint32_t)((struct o_102a6970_12 *)arg_0x8)->f_8 >> 3u;
        ecx = arg_0x4;
        edx = ((uint32_t)((struct o_102a6970_11 *)arg_0x4)->f_20 * (uint32_t)((struct o_102a6970_11 *)arg_0x4)->f_1c) * (uint32_t)((struct o_102a6970_11 *)arg_0x4)->f_24;
        goto L_102a699a;
    }
    eax = (uint32_t)((struct o_102a6970_12 *)arg_0x8)->f_8 >> 3u;
E_102a6992:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_102a699a:;
E_102a699a:;
    if (arg_0xc == 0)
    {
        ebx = in_ebx;
        edi = (uintptr_t)((struct o_10003710_t3 *)arg_0x10);
        loc_4 = self;
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_102a6d4b;
    }
    ebp = arg_0xc;
    edi = (uintptr_t)((struct o_10003710_t3 *)arg_0x10);
E_102a69aa:;
    if (((struct o_102a6970_11 *)arg_0x4)->f_28 == 0)
    {
        ecx = arg_0x4;
        ebx = in_ebx;
        loc_4 = self;
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_102a6d4b;
    }
    ecx = arg_0x4;
    esi = (uintptr_t)((struct o_102a6970_11 *)arg_0x4)->f_28;
E_102a69b9:;
    if (((int32_t)eax) <= 0)
    {
        ebx = in_ebx;
        loc_4 = self;
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_102a6d4b;
    }
E_102a69c1:;
    l_4 = eax;
    ebx = in_ebx;
    loc_4 = eax;
    loc_8 = in_ebx;
    loc_c = in_ebp;
    loc_10 = in_esi;
    loc_14 = in_edi;
L_102a69c5:;
E_102a69c5:;
    if ((((struct o_102a6970_12 *)arg_0x8)->f_13 - 1u) > 4u)
    {
        edx = arg_0x8;
        goto L_102a6d39;
    }
    eax = ((struct o_102a6970_12 *)arg_0x8)->f_13 - 1u;
    edx = arg_0x8;
E_102a69d8:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_102a69df;
        case 1:
            goto L_102a6a50;
        case 2:
            goto L_102a6a63;
        case 3:
            goto L_102a6a76;
        case 4:
            goto L_102a6bee;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_102a69df:;
E_102a69df:;
    ebx = 0u;
L_102a69e1:;
E_102a69e1:;
    t54 = ((uint32_t)eax & 0xffff0000u) | ((uint16_t *)ebp)[(int32_t)((uint32_t)ebx)];
    arg_0xc = t54;
    *out_eax = t54;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t55 = (SqScriptRead_ReturnZero(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t56 = (*out_ecx);
    t57 = (*out_edx);
    eax = t55;
    ecx = t56;
    edx = t57;
E_102a69ef:;
    if (eax != 0)
    {
    E_102a69f3:;
        l_18.f_0 = 1u;
        l_1c.f_0 = 2u;
        l_20.f_0 = (uintptr_t)(&arg_at_c);
        *out_ecx = (uintptr_t)(&arg_at_c);
        *out_edx = edx;
        (XI_AT(-36) sqIOSwapBytes((void *)((struct o_102895d0_v12 *)(*out_ecx)), 2u, (*out_eax), (*out_edx), (uintptr_t)(&arg_at_c), 1u, &pnx_callee_eax, out_ecx, out_edx));
        t58 = (*out_ecx);
        t59 = (*out_edx);
        ecx = t58;
        edx = t59;
    E_102a6a01:;
    }
E_102a6a04:;
    ((struct o_102a6970_v1084 *)esi)->f_0 = (uint8_t)((uint8_t)(((uint32_t)((uint8_t)arg_0xc)) << 3u));
    t60 = arg_0x4;
    ((struct o_102a6970_v1084 *)esi)[1].f_0 = (uint8_t)((uint8_t)(((uint32_t)arg_0xc >> 5u) << 3u));
    t61 = (uint16_t)arg_0xc;
    ((struct o_102a6970_v1084 *)esi)[2].f_0 = (uint8_t)((uint8_t)((t61 >> 0xau) << 3u));
    if (((int32_t)((struct o_102a6970_11 *)t60)->f_24) <= 3)
    {
        eax = ((struct o_102a6970_11 *)t60)->f_24;
        ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint8_t)((t61 >> 0xau) << 3u));
        edx = t60;
        esi = (uintptr_t)((((struct o_102a6970_v1084 *)esi) + (3)));
    }
    else
    {
        eax = ((struct o_102a6970_11 *)t60)->f_24;
        ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint8_t)((t61 >> 0xau) << 3u));
        edx = t60;
        esi = (uintptr_t)((((struct o_102a6970_v1084 *)esi) + (3)));
    E_102a6a36:;
        t62 = (uint16_t)arg_0xc;
        ((struct o_102a6970_v1084 *)esi)->f_0 = (uint8_t)((uint8_t)((t62 >> 0xfu) << 7u));
        eax = ((uint32_t)eax & 0xffff0000u) | ((t62 >> 0xfu) << 7u);
        esi = (uintptr_t)((((struct o_102a6970_v1084 *)esi) + (1)));
    }
E_102a6a45:;
    if (((int32_t)((uint32_t)ebx + 1u)) < 4)
    {
        ebx = (uint32_t)ebx + 1u;
        loc_4 = l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        goto L_102a69e1;
    }
    ebx = (uint32_t)ebx + 1u;
E_102a6a4b:;
    loc_4 = l_4;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
L_102a6d39:;
E_102a6d39:;
    l_4 = (uint32_t)((uint32_t)loc_4 - 1u);
    if (loc_4 != 1u)
    {
        ebp = (uint32_t)ebp + 8u;
        loc_4 = (uint32_t)loc_4 - 1u;
        goto L_102a69c5;
    }
    loc_4 = (uint32_t)loc_4 - 1u;
L_102a6d4b:;
E_102a6d4b:;
    t63 = ((struct o_102a6970_11 *)arg_0x4)->f_24;
    if (t63 != 1u)
    {
        eax = arg_0x4;
        goto L_102a6f6d;
    }
    eax = arg_0x4;
E_102a6d59:;
    if (edi == 0)
    {
        goto L_102a6f6d;
    }
E_102a6d61:;
    if (((struct o_102a6970_v1122 *)eax)->f_38 != 0)
    {
        esi = (uintptr_t)((struct o_102a6970_v1122 *)eax)->f_38;
        goto L_102a6d7d;
    }
E_102a6d68:;
    l_18.f_0 = (uintptr_t)(&g_103be294);
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_14.f_0 = loc_14;
        t64 = sq_debug_printf(-28, (uintptr_t)(&g_103be294), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be294));
    }
    eax = t64;
E_102a6d72:;
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_102a6a50:;
E_102a6a50:;
    eax = 0u;
L_102a6a52:;
E_102a6a52:;
    t53 = *(uint8_t *)(eax + ebp);
    ((struct o_102a6970_v1084 *)esi)->f_0 = (uint8_t)((uint8_t)t53);
    if (((int32_t)((uint32_t)eax + 1u)) < 8)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t53;
        esi = (uintptr_t)((((struct o_102a6970_v1084 *)esi) + (1)));
        loc_4 = l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        goto L_102a6a52;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t53;
    esi = (uintptr_t)((((struct o_102a6970_v1084 *)esi) + (1)));
E_102a6a5e:;
    loc_4 = l_4;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    goto L_102a6d39;
L_102a6a63:;
E_102a6a63:;
    eax = 0u;
L_102a6a65:;
E_102a6a65:;
    t52 = *(uint8_t *)(eax + ebp);
    ((struct o_102a6970_v1084 *)esi)->f_0 = (uint8_t)((uint8_t)t52);
    if (((int32_t)((uint32_t)eax + 1u)) < 8)
    {
        eax = (uint32_t)eax + 1u;
        edx = ((uint32_t)edx & 0xffffff00u) | t52;
        esi = (uintptr_t)((((struct o_102a6970_v1084 *)esi) + (1)));
        loc_4 = l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        goto L_102a6a65;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | t52;
    esi = (uintptr_t)((((struct o_102a6970_v1084 *)esi) + (1)));
E_102a6a71:;
    loc_4 = l_4;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    goto L_102a6d39;
L_102a6a76:;
E_102a6a76:;
    if ((((struct o_102a6970_12 *)arg_0x8)->f_12 & 0x3fu) == 1u)
    {
    E_102a6b2f:;
        ebx = 0u;
    L_102a6b31:;
    E_102a6b31:;
        arg_0x10 = 0u;
    L_102a6b39:;
    E_102a6b39:;
        if (arg_0x10 != 0)
        {
        E_102a6b49:;
            eax = (*(uint8_t *)(ebp + ebx)) >> 4u;
        }
        else
        {
            eax = arg_0x10;
        E_102a6b41:;
            eax = (*(uint8_t *)(ebp + ebx)) & 0xfu;
        }
    E_102a6b51:;
        t40 = ((struct o_102a6970_11 *)arg_0x4)->f_24;
        if (t40 != 1u)
        {
            ecx = arg_0x4;
            goto L_102a6b5f;
        }
        ecx = arg_0x4;
    E_102a6b5b:;
        ((struct o_1027a310_1 *)esi)->f_0_1 = (uint8_t)((uint8_t)eax);
    L_102a6bcc:;
    E_102a6bcc:;
        esi = (uint32_t)esi + 1u;
    L_102a6bcd:;
    E_102a6bcd:;
        t50 = (uint32_t)arg_0x10 + 1u;
        t51 = arg_0x10;
        arg_0x10 = t50;
        if (((int32_t)((uint32_t)t51 + 1u)) < 2)
        {
            loc_4 = l_4;
            loc_8 = l_8.f_0;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            goto L_102a6b39;
        }
    E_102a6bdf:;
        if (((int32_t)((uint32_t)ebx + 1u)) < 8)
        {
            ebx = (uint32_t)ebx + 1u;
            loc_4 = l_4;
            loc_8 = l_8.f_0;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            goto L_102a6b31;
        }
        ebx = (uint32_t)ebx + 1u;
    E_102a6be9:;
        loc_4 = l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
    }
    else
    {
        eax = (((struct o_102a6970_12 *)arg_0x8)->f_12 & 0x3fu) - 1u;
    E_102a6a87:;
        if (eax == 1u)
        {
            eax = (uint32_t)eax - 1u;
        E_102a6ae3:;
            ecx = 0u;
        L_102a6ae5:;
        E_102a6ae5:;
            edx = 0u;
        L_102a6ae7:;
        E_102a6ae7:;
            if (edx != 0)
            {
            E_102a6af3:;
                eax = (*(uint8_t *)(ebp + ecx)) >> 4u;
            }
            else
            {
            E_102a6aeb:;
                eax = (*(uint8_t *)(ebp + ecx)) & 0xfu;
            }
        E_102a6afb:;
            t37 = ((struct o_102a6970_11 *)arg_0x4)->f_24;
            if (t37 == 1u)
            {
                ebx = arg_0x4;
            }
            else
            {
                ebx = arg_0x4;
            E_102a6b05:;
                t38 = *(uint8_t *)((unsigned char *)((struct o_102a6970_v1190 *)edi) + ((int32_t)((uint32_t)eax)) * 3);
                ((struct o_102a6970_v1084 *)esi)->f_0 = (uint8_t)((uint8_t)t38);
                t39 = *(uint8_t *)((unsigned char *)((struct o_102a6970_v1190 *)edi) + 1 + ((int32_t)((uint32_t)eax)) * 3);
                ((struct o_102a6970_v1084 *)esi)[1].f_0 = (uint8_t)((uint8_t)t39);
                eax = (((uint32_t)eax * 3u) & 0xffffff00u) | (*(uint8_t *)((unsigned char *)((struct o_102a6970_v1190 *)edi) + 2 + ((int32_t)((uint32_t)eax)) * 3));
                ebx = (((uint32_t)ebx | t38) & 0xffffff00u) | t39;
                esi = (uintptr_t)((((struct o_102a6970_v1084 *)esi) + (2)));
                loc_4 = l_4;
                loc_8 = l_8.f_0;
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
            }
        E_102a6b1b:;
            ((struct o_102a6970_v1084 *)esi)->f_0 = (uint8_t)((uint8_t)eax);
            if (((int32_t)((uint32_t)edx + 1u)) < 2)
            {
                edx = (uint32_t)edx + 1u;
                esi = (uintptr_t)((((struct o_102a6970_v1084 *)esi) + (1)));
                loc_4 = l_4;
                loc_8 = l_8.f_0;
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
                goto L_102a6ae7;
            }
            edx = (uint32_t)edx + 1u;
            esi = (uintptr_t)((((struct o_102a6970_v1084 *)esi) + (1)));
        E_102a6b24:;
            if (((int32_t)((uint32_t)ecx + 1u)) < 8)
            {
                ecx = (uint32_t)ecx + 1u;
                loc_4 = l_4;
                loc_8 = l_8.f_0;
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
                goto L_102a6ae5;
            }
            ecx = (uint32_t)ecx + 1u;
        E_102a6b2a:;
            loc_4 = l_4;
            loc_8 = l_8.f_0;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
        }
        else
        {
            eax = (uint32_t)eax - 1u;
        E_102a6a8a:;
            if (eax == 1u)
            {
                eax = (uint32_t)eax - 1u;
            E_102a6a91:;
                ecx = 0u;
            L_102a6a93:;
            E_102a6a93:;
                edx = 0u;
            L_102a6a95:;
            E_102a6a95:;
                if (edx != 0)
                {
                E_102a6aa1:;
                    eax = (*(uint8_t *)(ebp + ecx)) >> 4u;
                }
                else
                {
                E_102a6a99:;
                    eax = (*(uint8_t *)(ebp + ecx)) & 0xfu;
                }
            E_102a6aa9:;
                t33 = ((struct o_102a6970_11 *)arg_0x4)->f_24;
                if (t33 == 1u)
                {
                    ebx = arg_0x4;
                }
                else
                {
                    ebx = arg_0x4;
                E_102a6ab3:;
                    t34 = ((struct o_102a6970_v1190 *)edi)->a_0[(int32_t)((uint32_t)eax)].f_0;
                    ((struct o_102a6970_v1084 *)esi)->f_0 = (uint8_t)((uint8_t)t34);
                    t35 = ((struct o_102a6970_v1190 *)edi)->a_0[(int32_t)((uint32_t)eax)].f_1;
                    ((struct o_102a6970_v1084 *)esi)[1].f_0 = (uint8_t)((uint8_t)t35);
                    t36 = ((struct o_102a6970_v1190 *)edi)->a_0[(int32_t)((uint32_t)eax)].f_2;
                    ((struct o_102a6970_v1084 *)esi)[2].f_0 = (uint8_t)((uint8_t)t36);
                    eax = (((uint32_t)eax << 2u) & 0xffffff00u) | ((struct o_102a6970_v1190 *)edi)->a_0[(int32_t)((uint32_t)eax)].f_3;
                    ebx = ((((uint32_t)ebx | t34) | t35) & 0xffffff00u) | t36;
                    esi = (uintptr_t)((((struct o_102a6970_v1084 *)esi) + (3)));
                    loc_4 = l_4;
                    loc_8 = l_8.f_0;
                    loc_c = l_c.f_0;
                    loc_10 = l_10.f_0;
                    loc_14 = l_14.f_0;
                }
            E_102a6acf:;
                ((struct o_102a6970_v1084 *)esi)->f_0 = (uint8_t)((uint8_t)eax);
                if (((int32_t)((uint32_t)edx + 1u)) < 2)
                {
                    edx = (uint32_t)edx + 1u;
                    esi = (uintptr_t)((((struct o_102a6970_v1084 *)esi) + (1)));
                    loc_4 = l_4;
                    loc_8 = l_8.f_0;
                    loc_c = l_c.f_0;
                    loc_10 = l_10.f_0;
                    loc_14 = l_14.f_0;
                    goto L_102a6a95;
                }
                edx = (uint32_t)edx + 1u;
                esi = (uintptr_t)((((struct o_102a6970_v1084 *)esi) + (1)));
            E_102a6ad8:;
                if (((int32_t)((uint32_t)ecx + 1u)) < 8)
                {
                    ecx = (uint32_t)ecx + 1u;
                    loc_4 = l_4;
                    loc_8 = l_8.f_0;
                    loc_c = l_c.f_0;
                    loc_10 = l_10.f_0;
                    loc_14 = l_14.f_0;
                    goto L_102a6a93;
                }
                ecx = (uint32_t)ecx + 1u;
            E_102a6ade:;
                loc_4 = l_4;
                loc_8 = l_8.f_0;
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
            }
        }
    }
    goto L_102a6d39;
L_102a6b5f:;
E_102a6b5f:;
    t41 = ((uint32_t)ecx & 0xffff0000u) | (*(uint16_t *)((unsigned char *)((struct o_102a6970_v1190 *)edi) + ((int32_t)((uint32_t)eax & 3u)) * 2 + ((int32_t)((uint32_t)(((int32_t)eax) >> 2u))) * 8));
    arg_0xc = t41;
    *out_eax = ((uint32_t)eax & 3u) + (((uint32_t)(((int32_t)eax) >> 2u)) * 4u);
    *out_ecx = t41;
    *out_edx = (uint32_t)(((int32_t)eax) >> 2u);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t42 = (SqScriptRead_ReturnZero(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t43 = (*out_ecx);
    t44 = (*out_edx);
    eax = t42;
    ecx = t43;
    edx = t44;
E_102a6b77:;
    if (eax != 0)
    {
    E_102a6b7b:;
        l_18.f_0 = 1u;
        l_1c.f_0 = 2u;
        l_20.f_0 = (uintptr_t)(&arg_at_c);
        *out_eax = eax;
        *out_edx = (uintptr_t)(&arg_at_c);
        t45 = (XI_AT(-36) sqIOSwapBytes(((void *)(*out_ecx)), 2u, (*out_eax), (*out_edx), (uintptr_t)(&arg_at_c), 1u, &pnx_callee_eax, out_ecx, out_edx));
        t46 = (*out_edx);
        eax = t45;
        edx = t46;
    E_102a6b89:;
    }
E_102a6b8c:;
    ((struct o_102a6970_v1084 *)esi)->f_0 = (uint8_t)((uint8_t)(((uint32_t)((uint8_t)arg_0xc)) << 3u));
    t47 = arg_0x4;
    ((struct o_102a6970_v1084 *)esi)[1].f_0 = (uint8_t)((uint8_t)(((uint32_t)arg_0xc >> 5u) << 3u));
    t48 = (uint16_t)arg_0xc;
    ((struct o_102a6970_v1084 *)esi)[2].f_0 = (uint8_t)((uint8_t)((t48 >> 0xau) << 3u));
    if (((int32_t)((struct o_102a6970_11 *)t47)->f_24) <= 3)
    {
        ecx = ((struct o_102a6970_11 *)t47)->f_24;
        edx = ((uint32_t)edx & 0xffff0000u) | ((uint8_t)((t48 >> 0xau) << 3u));
        esi = (uintptr_t)((((struct o_102a6970_v1084 *)esi) + (3)));
        goto L_102a6bcd;
    }
    ecx = ((struct o_102a6970_11 *)t47)->f_24;
    edx = ((uint32_t)edx & 0xffff0000u) | ((uint8_t)((t48 >> 0xau) << 3u));
    esi = (uintptr_t)((((struct o_102a6970_v1084 *)esi) + (3)));
E_102a6bbe:;
    t49 = (uint16_t)arg_0xc;
    ((struct o_1027a310_1 *)esi)->f_0_1 = (uint8_t)((uint8_t)((t49 >> 0xfu) << 7u));
    ecx = ((uint32_t)ecx & 0xffff0000u) | ((t49 >> 0xfu) << 7u);
    goto L_102a6bcc;
L_102a6bee:;
E_102a6bee:;
    if ((((struct o_102a6970_12 *)arg_0x8)->f_12 & 0x3fu) == 1u)
    {
    E_102a6c98:;
        ebx = 0u;
    L_102a6c9a:;
    E_102a6c9a:;
        t18 = ((struct o_102a6970_11 *)arg_0x4)->f_24;
        if (t18 != 1u)
        {
            goto L_102a6cae;
        }
        ecx = arg_0x4;
    E_102a6ca4:;
        t19 = *(uint8_t *)(ebp + ebx);
        ((struct o_1027a310_1 *)esi)->f_0_1 = (uint8_t)((uint8_t)t19);
        edx = ((uint32_t)edx & 0xffffff00u) | t19;
    L_102a6d2e:;
    E_102a6d2e:;
        esi = (uint32_t)esi + 1u;
    L_102a6d2f:;
    E_102a6d2f:;
        if (((int32_t)((uint32_t)ebx + 1u)) < 8)
        {
            ebx = (uint32_t)ebx + 1u;
            loc_4 = l_4;
            loc_8 = l_8.f_0;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            goto L_102a6c9a;
        }
        ebx = (uint32_t)ebx + 1u;
        loc_4 = l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
    }
    else
    {
        eax = (((struct o_102a6970_12 *)arg_0x8)->f_12 & 0x3fu) - 1u;
        ebx = arg_0x8;
    E_102a6bff:;
        if (eax == 1u)
        {
            eax = (uint32_t)eax - 1u;
        E_102a6c55:;
            edx = 0u;
        L_102a6c57:;
        E_102a6c57:;
            t11 = ((struct o_102a6970_11 *)arg_0x4)->f_24;
            if (t11 != 1u)
            {
            E_102a6c66:;
                t12 = *(uint8_t *)(ebp + edx);
                l_18.f_0 = t12;
                l_1c.f_0 = (uintptr_t)((struct o_102a6970_7 *)ebx);
                *out_eax = eax;
                *out_edx = edx;
                t13 = sqimTM2LoadFile_step_ReturnZero_inner_step((struct o_102a5ff0_0 *)((struct o_102a6970_7 *)ebx), t12);
                t14 = (*out_ecx);
                t15 = (*out_edx);
                eax = t13;
                ecx = t14;
                edx = t15;
            E_102a6c72:;
                t16 = *(uint8_t *)((unsigned char *)((struct o_102a6970_v1190 *)edi) + ((int32_t)((uint32_t)eax)) * 3);
                ((struct o_102a6970_v1084 *)esi)->f_0 = (uint8_t)((uint8_t)t16);
                t17 = *(uint8_t *)((unsigned char *)((struct o_102a6970_v1190 *)edi) + 1 + ((int32_t)((uint32_t)eax)) * 3);
                ((struct o_102a6970_v1084 *)esi)[1].f_0 = (uint8_t)((uint8_t)t17);
                eax = (((uint32_t)eax * 3u) & 0xffffff00u) | (*(uint8_t *)((unsigned char *)((struct o_102a6970_v1190 *)edi) + 2 + ((int32_t)((uint32_t)eax)) * 3));
                ecx = (((uint32_t)ecx | t16) & 0xffffff00u) | t17;
                esi = (uintptr_t)((((struct o_102a6970_v1084 *)esi) + (2)));
                loc_4 = l_4;
                loc_8 = l_8.f_0;
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
            }
            else
            {
                ecx = arg_0x4;
            E_102a6c61:;
                eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)(ebp + edx));
            }
        E_102a6c8a:;
            ((struct o_102a6970_v1084 *)esi)->f_0 = (uint8_t)((uint8_t)eax);
            if (((int32_t)((uint32_t)edx + 1u)) < 8)
            {
                edx = (uint32_t)edx + 1u;
                esi = (uintptr_t)((((struct o_102a6970_v1084 *)esi) + (1)));
                loc_4 = l_4;
                loc_8 = l_8.f_0;
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
                goto L_102a6c57;
            }
            edx = (uint32_t)edx + 1u;
            esi = (uintptr_t)((((struct o_102a6970_v1084 *)esi) + (1)));
        E_102a6c93:;
            loc_4 = l_4;
            loc_8 = l_8.f_0;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
        }
        else
        {
            eax = (uint32_t)eax - 1u;
        E_102a6c02:;
            if (eax == 1u)
            {
            E_102a6c09:;
                edx = 0u;
            L_102a6c0b:;
            E_102a6c0b:;
                t2 = ((struct o_102a6970_11 *)arg_0x4)->f_24;
                if (t2 != 1u)
                {
                E_102a6c1c:;
                    t4 = *(uint8_t *)(ebp + edx);
                    l_18.f_0 = t4;
                    l_1c.f_0 = (uintptr_t)((struct o_102a6970_7 *)ebx);
                    *out_eax = t4;
                    *out_edx = edx;
                    t5 = sqimTM2LoadFile_step_ReturnZero_inner_step((struct o_102a5ff0_0 *)((struct o_102a6970_7 *)ebx), t4);
                    t6 = (*out_ecx);
                    t7 = (*out_edx);
                    eax = t5;
                    ecx = t6;
                    edx = t7;
                E_102a6c28:;
                    t8 = ((struct o_102a6970_v1190 *)edi)->a_0[(int32_t)((uint32_t)eax)].f_0;
                    ((struct o_102a6970_v1384 *)esi)->f_0_1 = (uint8_t)((uint8_t)t8);
                    t9 = ((struct o_102a6970_v1190 *)edi)->a_0[(int32_t)((uint32_t)eax)].f_1;
                    ((struct o_102a6970_v1384 *)esi)->f_1_1 = (uint8_t)((uint8_t)t9);
                    t10 = ((struct o_102a6970_v1190 *)edi)->a_0[(int32_t)((uint32_t)eax)].f_2;
                    ((struct o_102a6970_v1384 *)esi)->f_2_1 = (uint8_t)((uint8_t)t10);
                    ((struct o_102a6970_v1384 *)esi)->f_3_1 = (uint8_t)((struct o_102a6970_v1190 *)edi)->a_0[(int32_t)((uint32_t)eax)].f_3;
                    ecx = ((((uint32_t)ecx | t8) | t9) & 0xffffff00u) | t10;
                    esi = (uintptr_t)(((unsigned char *)((struct o_102a6970_v1384 *)esi) + 3));
                }
                else
                {
                E_102a6c15:;
                    t3 = *(uint8_t *)(ebp + edx);
                    ((struct o_1027a310_1 *)esi)->f_0_1 = (uint8_t)((uint8_t)t3);
                    ecx = ((uint32_t)ecx & 0xffffff00u) | t3;
                }
            E_102a6c49:;
                if (((int32_t)((uint32_t)edx + 1u)) < 8)
                {
                    edx = (uint32_t)edx + 1u;
                    esi = (uint32_t)esi + 1u;
                    loc_4 = l_4;
                    loc_8 = l_8.f_0;
                    loc_c = l_c.f_0;
                    loc_10 = l_10.f_0;
                    loc_14 = l_14.f_0;
                    goto L_102a6c0b;
                }
                edx = (uint32_t)edx + 1u;
                esi = (uint32_t)esi + 1u;
            E_102a6c50:;
                loc_4 = l_4;
                loc_8 = l_8.f_0;
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
            }
        }
    }
    goto L_102a6d39;
L_102a6cae:;
E_102a6cae:;
    t20 = *(uint8_t *)(ebp + ebx);
    l_18.f_0 = t20;
    t21 = arg_0x8;
    l_1c.f_0 = t21;
    *out_eax = t20;
    t22 = sqimTM2LoadFile_step_ReturnZero_inner_step((struct o_102a5ff0_0 *)t21, t20);
    t23 = (*out_ecx);
    eax = t22;
    ecx = t23;
E_102a6cbe:;
    t24 = ((uint32_t)ecx & 0xffff0000u) | (*(uint16_t *)((unsigned char *)((struct o_102a6970_v1190 *)edi) + ((int32_t)((uint32_t)eax & 3u)) * 2 + ((int32_t)((uint32_t)(((int32_t)eax) >> 2u))) * 8));
    arg_0xc = t24;
    *out_eax = ((uint32_t)eax & 3u) + (((uint32_t)(((int32_t)eax) >> 2u)) * 4u);
    *out_ecx = t24;
    *out_edx = (uint32_t)(((int32_t)eax) >> 2u);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t25 = (SqScriptRead_ReturnZero(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
E_102a6cd9:;
    if (eax != 0)
    {
    E_102a6cdd:;
        l_18.f_0 = 1u;
        l_1c.f_0 = 2u;
        l_20.f_0 = (uintptr_t)(&arg_at_c);
        *out_eax = eax;
        *out_edx = (uintptr_t)(&arg_at_c);
        t28 = (XI_AT(-36) sqIOSwapBytes(((void *)(*out_ecx)), 2u, (*out_eax), (*out_edx), (uintptr_t)(&arg_at_c), 1u, &pnx_callee_eax, out_ecx, out_edx));
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
    E_102a6ceb:;
    }
E_102a6cee:;
    ((struct o_102a6970_v1084 *)esi)->f_0 = (uint8_t)((uint8_t)(((uint32_t)((uint8_t)arg_0xc)) << 3u));
    t30 = arg_0x4;
    ((struct o_102a6970_v1084 *)esi)[1].f_0 = (uint8_t)((uint8_t)(((uint32_t)arg_0xc >> 5u) << 3u));
    t31 = (uint16_t)arg_0xc;
    ((struct o_102a6970_v1084 *)esi)[2].f_0 = (uint8_t)((uint8_t)((t31 >> 0xau) << 3u));
    if (((int32_t)((struct o_102a6970_11 *)t30)->f_24) <= 3)
    {
        ecx = ((struct o_102a6970_11 *)t30)->f_24;
        edx = ((uint32_t)edx & 0xffff0000u) | ((uint8_t)((t31 >> 0xau) << 3u));
        esi = (uintptr_t)((((struct o_102a6970_v1084 *)esi) + (3)));
        goto L_102a6d2f;
    }
    ecx = ((struct o_102a6970_11 *)t30)->f_24;
    edx = ((uint32_t)edx & 0xffff0000u) | ((uint8_t)((t31 >> 0xau) << 3u));
    esi = (uintptr_t)((((struct o_102a6970_v1084 *)esi) + (3)));
E_102a6d20:;
    t32 = (uint16_t)arg_0xc;
    ((struct o_1027a310_1 *)esi)->f_0_1 = (uint8_t)((uint8_t)((t32 >> 0xfu) << 7u));
    ecx = ((uint32_t)ecx & 0xffff0000u) | ((t32 >> 0xfu) << 7u);
    goto L_102a6d2e;
L_102a6d7d:;
E_102a6d7d:;
    if (((struct o_102a6970_12 *)arg_0x8)->f_13 != 4u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_102a6970_12 *)arg_0x8)->f_13;
        ecx = arg_0x8;
        goto L_102a6d8f;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_102a6970_12 *)arg_0x8)->f_13;
    ecx = arg_0x8;
E_102a6d88:;
    ebp = 0x10u;
L_102a6d9c:;
E_102a6d9c:;
    if ((((struct o_102a6970_v1477 *)ecx)->f_12 & 0x3fu) == 1u)
    {
        eax = (((struct o_102a6970_v1477 *)ecx)->f_12 & 0x3fu) - 1u;
    E_102a6e6e:;
        if (((int32_t)ebp) <= 0)
        {
            goto L_102a6efd;
        }
        ebx = 0u;
    L_102a6e78:;
    E_102a6e78:;
        l_18.f_0 = ebx;
        t78 = arg_0x8;
        l_1c.f_0 = t78;
        *out_eax = eax;
        t79 = sqimTM2LoadFile_step_ReturnZero_inner_step((struct o_102a5ff0_0 *)t78, ebx);
        t80 = (*out_ecx);
        eax = t79;
        ecx = t80;
    E_102a6e83:;
        t81 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_n23341 *)&((struct o_102a6970_v1490 *)edi)->a_0[(int32_t)((uint32_t)(((int32_t)eax) >> 2u))])->a_0[(int32_t)((uint32_t)eax & 3u)];
        arg_0xc = t81;
        *out_eax = ((uint32_t)eax & 3u) + (((uint32_t)(((int32_t)eax) >> 2u)) * 4u);
        *out_ecx = t81;
        *out_edx = (uint32_t)(((int32_t)eax) >> 2u);
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t82 = (SqScriptRead_ReturnZero(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t83 = (*out_ecx);
        t84 = (*out_edx);
        eax = t82;
        ecx = t83;
        edx = t84;
    E_102a6e9e:;
        if (eax != 0)
        {
        E_102a6ea2:;
            l_18.f_0 = 1u;
            l_1c.f_0 = 2u;
            l_20.f_0 = (uintptr_t)(&arg_at_c);
            *out_eax = eax;
            *out_edx = (uintptr_t)(&arg_at_c);
            t85 = (XI_AT(-36) sqIOSwapBytes(((void *)(*out_ecx)), 2u, (*out_eax), (*out_edx), (uintptr_t)(&arg_at_c), 1u, &pnx_callee_eax, out_ecx, out_edx));
            t86 = (*out_edx);
            eax = t85;
            edx = t86;
        E_102a6eb0:;
        }
    E_102a6eb3:;
        ((struct o_102a6970_v1517 *)esi)->f_0 = (uint8_t)((uint8_t)(((uint32_t)((uint8_t)arg_0xc)) << 3u));
        t87 = arg_0x4;
        ((struct o_102a6970_v1517 *)esi)[1].f_0 = (uint8_t)((uint8_t)(((uint32_t)arg_0xc >> 5u) << 3u));
        t88 = (uint16_t)arg_0xc;
        ((struct o_102a6970_v1517 *)esi)[2].f_0 = (uint8_t)((uint8_t)((t88 >> 0xau) << 3u));
        if (((struct o_102a6970_11 *)t87)->f_30 != 4u)
        {
            eax = t87;
            edx = ((uint32_t)edx & 0xffff0000u) | ((uint8_t)((t88 >> 0xau) << 3u));
            esi = (uintptr_t)((((struct o_102a6970_v1517 *)esi) + (3)));
        }
        else
        {
            eax = t87;
            ecx = ((struct o_102a6970_11 *)t87)->f_30;
            edx = ((uint32_t)edx & 0xffff0000u) | ((uint8_t)((t88 >> 0xau) << 3u));
            esi = (uintptr_t)((((struct o_102a6970_v1517 *)esi) + (3)));
        E_102a6ee5:;
            ((struct o_102a6970_v1517 *)esi)->f_0 = (uint8_t)((((uint16_t)arg_0xc) >> 0xfu) << 7u);
            esi = (uintptr_t)((((struct o_102a6970_v1517 *)esi) + (1)));
        }
    E_102a6ef4:;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)ebp))
        {
            ebx = (uint32_t)ebx + 1u;
            loc_4 = l_4;
            loc_8 = l_8.f_0;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            goto L_102a6e78;
        }
        loc_4 = l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
    L_102a6efd:;
    E_102a6efd:;
        if (((int32_t)ebp) < 256)
        {
        E_102a6f05:;
            eax = arg_0x4;
            ecx = 0x100u - (uint32_t)ebp;
        L_102a6f15:;
        E_102a6f15:;
            ((struct o_102a6970_v1517 *)esi)->f_0 = (uint8_t)0xffu;
            ((struct o_102a6970_v1517 *)esi)[1].f_0 = (uint8_t)0u;
            ((struct o_102a6970_v1517 *)esi)[2].f_0 = (uint8_t)0xffu;
            if (((struct o_102a6970_v1547 *)eax)->f_30 != 4u)
            {
                esi = (uintptr_t)((((struct o_102a6970_v1517 *)esi) + (3)));
            }
            else
            {
                esi = (uintptr_t)((((struct o_102a6970_v1517 *)esi) + (3)));
            E_102a6f28:;
                ((struct o_102a6970_v1517 *)esi)->f_0 = (uint8_t)0x80u;
                esi = (uintptr_t)((((struct o_102a6970_v1517 *)esi) + (1)));
            }
        E_102a6f2c:;
            if (ecx != 1u)
            {
                ecx = (uint32_t)ecx - 1u;
                loc_4 = l_4;
                loc_8 = l_8.f_0;
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
                goto L_102a6f15;
            }
            loc_4 = l_4;
            loc_8 = l_8.f_0;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
        }
    }
    else
    {
        eax = (((struct o_102a6970_v1477 *)ecx)->f_12 & 0x3fu) - 1u;
    E_102a6da9:;
        if (eax == 1u)
        {
            eax = (uint32_t)eax - 1u;
        E_102a6e16:;
            if (((int32_t)ebp) > 0)
            {
            E_102a6e1c:;
                edx = 0u;
                ebx = arg_0x8;
            L_102a6e20:;
            E_102a6e20:;
                l_18.f_0 = edx;
                l_1c.f_0 = (uintptr_t)((struct o_102a6970_7 *)ebx);
                *out_eax = eax;
                *out_edx = edx;
                t72 = sqimTM2LoadFile_step_ReturnZero_inner_step((struct o_102a5ff0_0 *)((struct o_102a6970_7 *)ebx), edx);
                t73 = (*out_ecx);
                t74 = (*out_edx);
                eax = t72;
                ecx = t73;
                edx = t74;
            E_102a6e27:;
                t75 = ((struct o_102a6970_v1571 *)edi)->a_0[(int32_t)((uint32_t)eax)].f_0;
                ((struct o_102a6970_v1572 *)esi)->f_0 = (uint8_t)((uint8_t)t75);
                t76 = ((struct o_102a6970_v1571 *)edi)->a_0[(int32_t)((uint32_t)eax)].f_1;
                ((struct o_102a6970_v1572 *)esi)->f_1 = (uint8_t)((uint8_t)t76);
                t77 = ((struct o_102a6970_v1571 *)edi)->a_0[(int32_t)((uint32_t)eax)].f_2;
                ((struct o_102a6970_v1572 *)esi)->f_2 = (uint8_t)((uint8_t)t77);
                if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)ebp))
                {
                    eax = (((uint32_t)eax * 3u) & 0xffffff00u) | t77;
                    ecx = (((uint32_t)ecx | t75) & 0xffffff00u) | t76;
                    edx = (uint32_t)edx + 1u;
                    esi = (uintptr_t)((((struct o_102a6970_v1572 *)esi) + (1)));
                    loc_4 = l_4;
                    loc_8 = l_8.f_0;
                    loc_c = l_c.f_0;
                    loc_10 = l_10.f_0;
                    loc_14 = l_14.f_0;
                    goto L_102a6e20;
                }
                eax = (((uint32_t)eax * 3u) & 0xffffff00u) | t77;
                esi = (uintptr_t)((((struct o_102a6970_v1572 *)esi) + (1)));
                loc_4 = l_4;
                loc_8 = l_8.f_0;
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
            }
        E_102a6e47:;
            if (((int32_t)ebp) < 256)
            {
            E_102a6e53:;
                eax = 0x100u - (uint32_t)ebp;
            L_102a6e5a:;
            E_102a6e5a:;
                ((struct o_102a6970_v1572 *)esi)->f_0 = (uint8_t)0xffu;
                ((struct o_102a6970_v1572 *)esi)->f_1 = (uint8_t)0u;
                ((struct o_102a6970_v1572 *)esi)->f_2 = (uint8_t)0xffu;
                if (eax != 1u)
                {
                    eax = (uint32_t)eax - 1u;
                    esi = (uintptr_t)((((struct o_102a6970_v1572 *)esi) + (1)));
                    loc_4 = l_4;
                    loc_8 = l_8.f_0;
                    loc_c = l_c.f_0;
                    loc_10 = l_10.f_0;
                    loc_14 = l_14.f_0;
                    goto L_102a6e5a;
                }
                eax = (uint32_t)eax - 1u;
            E_102a6e69:;
                loc_4 = l_4;
                loc_8 = l_8.f_0;
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
            }
        }
        else
        {
            eax = (uint32_t)eax - 1u;
        E_102a6dac:;
            if (eax != 1u)
            {
                eax = (uint32_t)eax - 1u;
            }
            else
            {
                eax = (uint32_t)eax - 1u;
            E_102a6db3:;
                if (((int32_t)ebp) > 0)
                {
                E_102a6db9:;
                    edx = 0u;
                    ebx = arg_0x8;
                L_102a6dbd:;
                E_102a6dbd:;
                    l_18.f_0 = edx;
                    l_1c.f_0 = (uintptr_t)((struct o_102a6970_7 *)ebx);
                    *out_eax = eax;
                    *out_edx = edx;
                    t65 = sqimTM2LoadFile_step_ReturnZero_inner_step((struct o_102a5ff0_0 *)((struct o_102a6970_7 *)ebx), edx);
                    t66 = (*out_ecx);
                    t67 = (*out_edx);
                    eax = t65;
                    ecx = t66;
                    edx = t67;
                E_102a6dc4:;
                    t68 = ((struct o_102a6970_v1621 *)edi)->a_0[(int32_t)((uint32_t)eax)].f_0;
                    ((struct o_102a6970_v1622 *)esi)->f_0 = (uint8_t)((uint8_t)t68);
                    t69 = ((struct o_102a6970_v1621 *)edi)->a_0[(int32_t)((uint32_t)eax)].f_1;
                    ((struct o_102a6970_v1622 *)esi)->f_1 = (uint8_t)((uint8_t)t69);
                    t70 = ((struct o_102a6970_v1621 *)edi)->a_0[(int32_t)((uint32_t)eax)].f_2;
                    ((struct o_102a6970_v1622 *)esi)->f_2 = (uint8_t)((uint8_t)t70);
                    t71 = ((struct o_102a6970_v1621 *)edi)->a_0[(int32_t)((uint32_t)eax)].f_3;
                    ((struct o_102a6970_v1622 *)esi)->f_3 = (uint8_t)((uint8_t)t71);
                    if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)ebp))
                    {
                        eax = (((uint32_t)eax << 2u) & 0xffffff00u) | t71;
                        ecx = ((((uint32_t)ecx | t68) | t69) & 0xffffff00u) | t70;
                        edx = (uint32_t)edx + 1u;
                        esi = (uintptr_t)((((struct o_102a6970_v1622 *)esi) + (1)));
                        loc_4 = l_4;
                        loc_8 = l_8.f_0;
                        loc_c = l_c.f_0;
                        loc_10 = l_10.f_0;
                        loc_14 = l_14.f_0;
                        goto L_102a6dbd;
                    }
                    eax = (((uint32_t)eax << 2u) & 0xffffff00u) | t71;
                    esi = (uintptr_t)((((struct o_102a6970_v1622 *)esi) + (1)));
                    loc_4 = l_4;
                    loc_8 = l_8.f_0;
                    loc_c = l_c.f_0;
                    loc_10 = l_10.f_0;
                    loc_14 = l_14.f_0;
                }
            E_102a6deb:;
                if (((int32_t)ebp) < 256)
                {
                E_102a6df7:;
                    eax = 0x100u - (uint32_t)ebp;
                L_102a6dfe:;
                E_102a6dfe:;
                    ((struct o_102a6970_v1622 *)esi)->f_0 = (uint8_t)0xffu;
                    ((struct o_102a6970_v1622 *)esi)->f_1 = (uint8_t)0u;
                    ((struct o_102a6970_v1622 *)esi)->f_2 = (uint8_t)0xffu;
                    ((struct o_102a6970_v1622 *)esi)->f_3 = (uint8_t)0x80u;
                    if (eax != 1u)
                    {
                        eax = (uint32_t)eax - 1u;
                        esi = (uintptr_t)((((struct o_102a6970_v1622 *)esi) + (1)));
                        loc_4 = l_4;
                        loc_8 = l_8.f_0;
                        loc_c = l_c.f_0;
                        loc_10 = l_10.f_0;
                        loc_14 = l_14.f_0;
                        goto L_102a6dfe;
                    }
                    eax = (uint32_t)eax - 1u;
                E_102a6e11:;
                    loc_4 = l_4;
                    loc_8 = l_8.f_0;
                    loc_c = l_c.f_0;
                    loc_10 = l_10.f_0;
                    loc_14 = l_14.f_0;
                }
            }
        }
    }
E_102a6f2f:;
    t89 = ((struct o_102a6970_11 *)arg_0x4)->f_30;
    if (t89 == 4u)
    {
        esi = arg_0x4;
    E_102a6f39:;
        ecx = 0u;
    L_102a6f3b:;
    E_102a6f3b:;
        if (((int32_t)(((*(uint8_t *)(ecx + ((struct o_10298730_v748 *)esi)->f_38 + 3)) * 2u) - 1u)) <= 255)
        {
            eax = ((*(uint8_t *)(ecx + ((struct o_10298730_v748 *)esi)->f_38 + 3)) * 2u) - 1u;
            edx = ((uint32_t)ecx + (uint32_t)((struct o_10298730_v748 *)esi)->f_38) + 3u;
        E_102a6f5a:;
            if (((int32_t)eax) < 0)
            {
            E_102a6f5e:;
                eax = 0u;
            }
        }
        else
        {
            edx = ((uint32_t)ecx + (uint32_t)((struct o_10298730_v748 *)esi)->f_38) + 3u;
        E_102a6f53:;
            eax = 0xffu;
        }
    E_102a6f60:;
        *((uint8_t *)edx) = (uint8_t)((uint8_t)eax);
        if (((int32_t)((uint32_t)ecx + 4u)) < 1024)
        {
            ecx = (uint32_t)ecx + 4u;
            loc_4 = l_4;
            loc_8 = l_8.f_0;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            goto L_102a6f3b;
        }
        loc_4 = l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
    }
L_102a6f6d:;
E_102a6f6d:;
    *out_ebx = loc_8;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = loc_c;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
L_102a6d8f:;
E_102a6d8f:;
    if (((uint8_t)eax) != 5u)
    {
        goto L_102a6f75;
    }
E_102a6d97:;
    ebp = 0x100u;
    goto L_102a6d9c;
L_102a6f75:;
E_102a6f75:;
    l_18.f_0 = (uintptr_t)(&g_103be260);
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_14.f_0 = loc_14;
        t90 = sq_debug_printf(-28, (uintptr_t)(&g_103be260), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be260));
    }
    eax = t90;
E_102a6f7f:;
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    return (uint32_t)eax & 0xffffff00u;
}

#undef sq_debug_printf
#undef arg_at_c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqimTM2LoadFile_step_ReturnZero(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a10) sqimTM2LoadFile_step_ReturnZero(((a0) == 0x102a6992u ? 1u : (a0) == 0x102a699au ? 2u : (a0) == 0x102a69aau ? 3u : (a0) == 0x102a69b9u ? 4u : (a0) == 0x102a69c1u ? 5u : (a0) == 0x102a69c5u ? 6u : (a0) == 0x102a69d8u ? 7u : (a0) == 0x102a69dfu ? 8u : (a0) == 0x102a69e1u ? 9u : (a0) == 0x102a69efu ? 10u : (a0) == 0x102a69f3u ? 11u : (a0) == 0x102a6a01u ? 12u : (a0) == 0x102a6a04u ? 13u : (a0) == 0x102a6a36u ? 14u : (a0) == 0x102a6a45u ? 15u : (a0) == 0x102a6a4bu ? 16u : (a0) == 0x102a6a50u ? 17u : (a0) == 0x102a6a52u ? 18u : (a0) == 0x102a6a5eu ? 19u : (a0) == 0x102a6a63u ? 20u : (a0) == 0x102a6a65u ? 21u : (a0) == 0x102a6a71u ? 22u : (a0) == 0x102a6a76u ? 23u : (a0) == 0x102a6a87u ? 24u : (a0) == 0x102a6a8au ? 25u : (a0) == 0x102a6a91u ? 26u : (a0) == 0x102a6a93u ? 27u : (a0) == 0x102a6a95u ? 28u : (a0) == 0x102a6a99u ? 29u : (a0) == 0x102a6aa1u ? 30u : (a0) == 0x102a6aa9u ? 31u : (a0) == 0x102a6ab3u ? 32u : (a0) == 0x102a6acfu ? 33u : (a0) == 0x102a6ad8u ? 34u : (a0) == 0x102a6adeu ? 35u : (a0) == 0x102a6ae3u ? 36u : (a0) == 0x102a6ae5u ? 37u : (a0) == 0x102a6ae7u ? 38u : (a0) == 0x102a6aebu ? 39u : (a0) == 0x102a6af3u ? 40u : (a0) == 0x102a6afbu ? 41u : (a0) == 0x102a6b05u ? 42u : (a0) == 0x102a6b1bu ? 43u : (a0) == 0x102a6b24u ? 44u : (a0) == 0x102a6b2au ? 45u : (a0) == 0x102a6b2fu ? 46u : (a0) == 0x102a6b31u ? 47u : (a0) == 0x102a6b39u ? 48u : (a0) == 0x102a6b41u ? 49u : (a0) == 0x102a6b49u ? 50u : (a0) == 0x102a6b51u ? 51u : (a0) == 0x102a6b5bu ? 52u : (a0) == 0x102a6b5fu ? 53u : (a0) == 0x102a6b77u ? 54u : (a0) == 0x102a6b7bu ? 55u : (a0) == 0x102a6b89u ? 56u : (a0) == 0x102a6b8cu ? 57u : (a0) == 0x102a6bbeu ? 58u : (a0) == 0x102a6bccu ? 59u : (a0) == 0x102a6bcdu ? 60u : (a0) == 0x102a6bdfu ? 61u : (a0) == 0x102a6be9u ? 62u : (a0) == 0x102a6beeu ? 63u : (a0) == 0x102a6bffu ? 64u : (a0) == 0x102a6c02u ? 65u : (a0) == 0x102a6c09u ? 66u : (a0) == 0x102a6c0bu ? 67u : (a0) == 0x102a6c15u ? 68u : (a0) == 0x102a6c1cu ? 69u : (a0) == 0x102a6c28u ? 70u : (a0) == 0x102a6c49u ? 71u : (a0) == 0x102a6c50u ? 72u : (a0) == 0x102a6c55u ? 73u : (a0) == 0x102a6c57u ? 74u : (a0) == 0x102a6c61u ? 75u : (a0) == 0x102a6c66u ? 76u : (a0) == 0x102a6c72u ? 77u : (a0) == 0x102a6c8au ? 78u : (a0) == 0x102a6c93u ? 79u : (a0) == 0x102a6c98u ? 80u : (a0) == 0x102a6c9au ? 81u : (a0) == 0x102a6ca4u ? 82u : (a0) == 0x102a6caeu ? 83u : (a0) == 0x102a6cbeu ? 84u : (a0) == 0x102a6cd9u ? 85u : (a0) == 0x102a6cddu ? 86u : (a0) == 0x102a6cebu ? 87u : (a0) == 0x102a6ceeu ? 88u : (a0) == 0x102a6d20u ? 89u : (a0) == 0x102a6d2eu ? 90u : (a0) == 0x102a6d2fu ? 91u : (a0) == 0x102a6d39u ? 92u : (a0) == 0x102a6d4bu ? 93u : (a0) == 0x102a6d59u ? 94u : (a0) == 0x102a6d61u ? 95u : (a0) == 0x102a6d68u ? 96u : (a0) == 0x102a6d72u ? 97u : (a0) == 0x102a6d7du ? 98u : (a0) == 0x102a6d88u ? 99u : (a0) == 0x102a6d8fu ? 100u : (a0) == 0x102a6d97u ? 101u : (a0) == 0x102a6d9cu ? 102u : (a0) == 0x102a6da9u ? 103u : (a0) == 0x102a6dacu ? 104u : (a0) == 0x102a6db3u ? 105u : (a0) == 0x102a6db9u ? 106u : (a0) == 0x102a6dbdu ? 107u : (a0) == 0x102a6dc4u ? 108u : (a0) == 0x102a6debu ? 109u : (a0) == 0x102a6df7u ? 110u : (a0) == 0x102a6dfeu ? 111u : (a0) == 0x102a6e11u ? 112u : (a0) == 0x102a6e16u ? 113u : (a0) == 0x102a6e1cu ? 114u : (a0) == 0x102a6e20u ? 115u : (a0) == 0x102a6e27u ? 116u : (a0) == 0x102a6e47u ? 117u : (a0) == 0x102a6e53u ? 118u : (a0) == 0x102a6e5au ? 119u : (a0) == 0x102a6e69u ? 120u : (a0) == 0x102a6e6eu ? 121u : (a0) == 0x102a6e78u ? 122u : (a0) == 0x102a6e83u ? 123u : (a0) == 0x102a6e9eu ? 124u : (a0) == 0x102a6ea2u ? 125u : (a0) == 0x102a6eb0u ? 126u : (a0) == 0x102a6eb3u ? 127u : (a0) == 0x102a6ee5u ? 128u : (a0) == 0x102a6ef4u ? 129u : (a0) == 0x102a6efdu ? 130u : (a0) == 0x102a6f05u ? 131u : (a0) == 0x102a6f15u ? 132u : (a0) == 0x102a6f28u ? 133u : (a0) == 0x102a6f2cu ? 134u : (a0) == 0x102a6f2fu ? 135u : (a0) == 0x102a6f39u ? 136u : (a0) == 0x102a6f3bu ? 137u : (a0) == 0x102a6f53u ? 138u : (a0) == 0x102a6f5au ? 139u : (a0) == 0x102a6f5eu ? 140u : (a0) == 0x102a6f60u ? 141u : (a0) == 0x102a6f6du ? 142u : (a0) == 0x102a6f75u ? 143u : (a0) == 0x102a6f7fu ? 144u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10003710_t3 *)(uintptr_t)(a8), (struct o_10298730_v650 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
