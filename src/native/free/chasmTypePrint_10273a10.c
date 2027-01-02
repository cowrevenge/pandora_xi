/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273a10 */
#define XI_TYPED
#include "chasmTypePrint_10273a10.h"
#include "sq_debug_print_indent_1028a0d0.h"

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
uint32_t chasmTypePrint(uint32_t pnx_entry, void *self, struct o_10273a10_2 *arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, struct o_10003640_1 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_24;
    uint32_t loc_30;
    uint32_t loc_3c;
    uint32_t loc_48;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    void *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    void *t23;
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
    uint32_t t33;
    uintptr_t t34;
    void *t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    void *t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    void *t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    void *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    void *t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    void *t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uint32_t t73;
    uintptr_t t74;
    uint32_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uint32_t t84;
    uintptr_t t85;
    void *t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uint32_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uint32_t t93;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273a1e;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273a2d;
        case 3:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273a3d;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273a44;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273a51;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273a57;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273a65;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273a6b;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273a79;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273a7f;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273a8d;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273a93;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273aa1;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273aa7;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273ab8;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273abe;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273acc;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273ad8;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273adc;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273aeb;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273af6;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273afc;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273b09;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273b0f;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273b1d;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273b23;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273b31;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273b47;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273b50;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273b54;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273b63;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273b6e;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273b74;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273b81;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273b87;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273b95;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10273bae;
        default:
            break;
    }
    t1 = arg_0xc;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        t2 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), t1, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    esi = t1;
E_10273a1e:;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_18.f_0 = (uintptr_t)arg1;
        sq_debug_printf(-32, (uintptr_t)(&g_103b2634), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2634));
    }
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    ecx = (uintptr_t)t5;
    edx = t6;
E_10273a2d:;
    if (((int32_t)arg2) < 1)
    {
        eax = arg2;
    }
    else
    {
    E_10273a3d:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)esi + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
        esi = (uint32_t)esi + 1u;
    E_10273a44:;
        *out_ebx = (uintptr_t)arg1;
        *out_eax = arg1->f_0;
        *out_ecx = ecx;
        *out_edx = edx;
        t9 = arg1->f_0;
        {
            l_18.f_0 = t9;
            t10 = sq_debug_printf(-32, (uintptr_t)(&g_103b2618), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2618));
        }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
        loc_18 = t9;
    E_10273a51:;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_1c.f_0 = (uintptr_t)(&g_103b2618);
            l_18.f_0 = loc_18;
            t13 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), esi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    E_10273a57:;
        t15 = arg1->f_4;
        *out_ebx = (uintptr_t)arg1;
        *out_eax = eax;
        *out_ecx = t15;
        *out_edx = edx;
        {
            l_24.f_0 = t15;
            t16 = sq_debug_printf(-44, (uintptr_t)(&g_103b2600), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2600));
        }
        t17 = ((void *)(*out_ecx));
        t18 = (*out_edx);
        eax = t16;
        ecx = (uintptr_t)t17;
        edx = t18;
        loc_24 = t15;
    E_10273a65:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            l_28.f_0 = (uintptr_t)(&g_103b2600);
            l_24.f_0 = loc_24;
            t19 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), esi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t20 = (*out_ecx);
        eax = t19;
        ecx = t20;
    E_10273a6b:;
        t21 = arg1->f_8;
        *out_ebx = (uintptr_t)arg1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t21;
        {
            l_30.f_0 = t21;
            t22 = sq_debug_printf(-56, (uintptr_t)(&g_103b25e8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b25e8));
        }
        t23 = ((void *)(*out_ecx));
        t24 = (*out_edx);
        eax = t22;
        ecx = (uintptr_t)t23;
        edx = t24;
        loc_30 = t21;
    E_10273a79:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_34.f_0 = (uintptr_t)(&g_103b25e8);
            l_30.f_0 = loc_30;
            ((XI_AT(-60) sq_debug_print_indent(0u, ((void *)(*out_ecx)), esi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t25 = (*out_ecx);
        t26 = (*out_edx);
        ecx = t25;
        edx = t26;
    E_10273a7f:;
        t27 = arg1->f_c;
        *out_ebx = (uintptr_t)arg1;
        *out_eax = t27;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_3c.f_0 = t27;
            t28 = sq_debug_printf(-68, (uintptr_t)(&g_103b25d0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b25d0));
        }
        t29 = (*out_ecx);
        t30 = (*out_edx);
        eax = t28;
        ecx = t29;
        edx = t30;
        loc_3c = t27;
    E_10273a8d:;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_40.f_0 = (uintptr_t)(&g_103b25d0);
            l_3c.f_0 = loc_3c;
            t31 = ((XI_AT(-72) sq_debug_print_indent(0u, ((void *)(*out_ecx)), esi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
    E_10273a93:;
        t33 = arg1->f_14;
        *out_ebx = (uintptr_t)arg1;
        *out_eax = eax;
        *out_ecx = t33;
        *out_edx = edx;
        {
            l_48.f_0 = t33;
            t34 = sq_debug_printf(-80, (uintptr_t)(&g_103b25b8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b25b8));
        }
        t35 = ((void *)(*out_ecx));
        t36 = (*out_edx);
        eax = t34;
        ecx = (uintptr_t)t35;
        edx = t36;
        loc_48 = t33;
    E_10273aa1:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            l_4c.f_0 = (uintptr_t)(&g_103b25b8);
            l_48.f_0 = loc_48;
            t37 = ((XI_AT(-84) sq_debug_print_indent(0u, ((void *)(*out_ecx)), esi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t38 = (*out_ecx);
        eax = t37;
        ecx = t38;
    E_10273aa7:;
        t39 = arg1->f_18;
        *out_ebx = (uintptr_t)arg1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t39;
        {
            l_14.f_0 = t39;
            t40 = sq_debug_printf(-28, (uintptr_t)(&g_103b25a0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b25a0));
        }
        t41 = ((void *)(*out_ecx));
        t42 = (*out_edx);
        eax = t40;
        ecx = (uintptr_t)t41;
        edx = t42;
        loc_14 = t39;
    E_10273ab8:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_18.f_0 = (uintptr_t)(&g_103b25a0);
            l_14.f_0 = loc_14;
            ((XI_AT(-32) sq_debug_print_indent(0u, ((void *)(*out_ecx)), esi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t43 = (*out_ecx);
        t44 = (*out_edx);
        ecx = t43;
        edx = t44;
    E_10273abe:;
        t45 = arg1->f_1c;
        *out_ebx = (uintptr_t)arg1;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_20.f_0 = t45;
            sq_debug_printf(-40, (uintptr_t)(&g_103b2588), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2588));
        }
        t46 = ((void *)(*out_ecx));
        t47 = (*out_edx);
        ecx = (uintptr_t)t46;
        edx = t47;
    E_10273acc:;
        if (((int32_t)arg1->f_8) > 0)
        {
            eax = arg1->f_8;
        E_10273ad8:;
            arg_0xc = 0u;
            ebp = 0u;
        L_10273adc:;
        E_10273adc:;
            *out_eax = (uint32_t)eax;
            *out_ecx = (uintptr_t)((struct o_10273a10_v480 *)arg_0xc);
            *out_edx = edx;
            t48 = (uintptr_t)((struct o_10273a10_v480 *)arg_0xc);
            t49 = arg1->f_10;
            {
                l_10.f_0 = in_edi;
                l_c.f_0 = in_esi;
                t50 = ((XI_AT(-24) sq_debug_print_indent(0u, (void *)((struct o_10273a10_v480 *)(*out_ecx)), esi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t51 = (*out_ecx);
            t52 = (*out_edx);
            eax = t50;
            ecx = t51;
            edx = t52;
            edi = t49 + (uint32_t)t48;
        E_10273aeb:;
            *out_ebx = (uintptr_t)arg1;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_18.f_0 = ebp;
                t53 = sq_debug_printf(-32, (uintptr_t)(&g_103b257c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b257c));
            }
            t54 = (*out_ecx);
            t55 = (*out_edx);
            eax = t53;
            ecx = t54;
            edx = t55;
            loc_18 = ebp;
        E_10273af6:;
            *out_eax = eax;
            *out_edx = edx;
            {
                l_1c.f_0 = (uintptr_t)(&g_103b257c);
                l_18.f_0 = loc_18;
                t56 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), esi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t57 = (*out_edx);
            eax = t56;
            edx = t57;
        E_10273afc:;
            *out_ebx = (uintptr_t)arg1;
            *out_eax = eax;
            *out_ecx = ((struct o_100013c0_t3 *)edi)->f_0;
            *out_edx = edx;
            t58 = ((struct o_100013c0_t3 *)edi)->f_0;
            {
                l_24.f_0 = t58;
                t59 = sq_debug_printf(-44, (uintptr_t)(&g_103b2568), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2568));
            }
            t60 = ((void *)(*out_ecx));
            t61 = (*out_edx);
            eax = t59;
            ecx = (uintptr_t)t60;
            edx = t61;
            loc_24 = t58;
        E_10273b09:;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            {
                l_28.f_0 = (uintptr_t)(&g_103b2568);
                l_24.f_0 = loc_24;
                t62 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), esi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t63 = (*out_ecx);
            eax = t62;
            ecx = t63;
        E_10273b0f:;
            t64 = ((struct o_1000d400_0 *)edi)->f_4;
            *out_ebx = (uintptr_t)arg1;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = t64;
            {
                l_30.f_0 = t64;
                t65 = sq_debug_printf(-56, (uintptr_t)(&g_103b2558), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2558));
            }
            t66 = ((void *)(*out_ecx));
            t67 = (*out_edx);
            eax = t65;
            ecx = (uintptr_t)t66;
            edx = t67;
            loc_30 = t64;
        E_10273b1d:;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            {
                l_34.f_0 = (uintptr_t)(&g_103b2558);
                l_30.f_0 = loc_30;
                ((XI_AT(-60) sq_debug_print_indent(0u, ((void *)(*out_ecx)), esi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t68 = (*out_ecx);
            t69 = (*out_edx);
            ecx = t68;
            edx = t69;
        E_10273b23:;
            t70 = ((struct o_100030c0_v5 *)edi)->f_8;
            *out_ebx = (uintptr_t)arg1;
            *out_edx = edx;
            {
                l_3c.f_0 = t70;
                sq_debug_printf(-68, (uintptr_t)(&g_103b2548), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2548));
            }
            t71 = (*out_edx);
            edx = t71;
        E_10273b31:;
            t72 = (uintptr_t)((((struct o_10273a10_v480 *)arg_0xc) + (1)));
            t73 = arg1->f_8;
            arg_0xc = t72;
            if (((int32_t)(((uint32_t)ebp) + 1u)) < ((int32_t)t73))
            {
                eax = t73;
                ebp = ((uint32_t)ebp) + 1u;
                goto L_10273adc;
            }
            ecx = t72;
        }
    E_10273b47:;
        if (((int32_t)arg1->f_18) <= 0)
        {
            eax = arg1->f_18;
        }
        else
        {
            eax = arg1->f_18;
        E_10273b50:;
            arg_0xc = 0u;
            ebp = 0u;
        L_10273b54:;
        E_10273b54:;
            *out_eax = (uint32_t)eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = arg_0xc;
            t74 = arg_0xc;
            t75 = arg1->f_20;
            {
                l_10.f_0 = in_edi;
                l_c.f_0 = in_esi;
                t76 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), esi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t77 = (*out_ecx);
            t78 = (*out_edx);
            eax = t76;
            ecx = t77;
            edx = t78;
            edi = t75 + (uint32_t)t74;
        E_10273b63:;
            *out_ebx = (uintptr_t)arg1;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_18.f_0 = ebp;
                t79 = sq_debug_printf(-32, (uintptr_t)(&g_103b253c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b253c));
            }
            t80 = (*out_ecx);
            t81 = (*out_edx);
            eax = t79;
            ecx = t80;
            edx = t81;
            loc_18 = ebp;
        E_10273b6e:;
            *out_eax = eax;
            *out_edx = edx;
            {
                l_1c.f_0 = (uintptr_t)(&g_103b253c);
                l_18.f_0 = loc_18;
                t82 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), esi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t83 = (*out_edx);
            eax = t82;
            edx = t83;
        E_10273b74:;
            *out_ebx = (uintptr_t)arg1;
            *out_eax = eax;
            *out_ecx = ((struct o_100013c0_t3 *)edi)->f_0;
            *out_edx = edx;
            t84 = ((struct o_100013c0_t3 *)edi)->f_0;
            {
                l_24.f_0 = t84;
                t85 = sq_debug_printf(-44, (uintptr_t)(&g_103b252c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b252c));
            }
            t86 = ((void *)(*out_ecx));
            t87 = (*out_edx);
            eax = t85;
            ecx = (uintptr_t)t86;
            edx = t87;
            loc_24 = t84;
        E_10273b81:;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            {
                l_28.f_0 = (uintptr_t)(&g_103b252c);
                l_24.f_0 = loc_24;
                t88 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), esi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t89 = (*out_ecx);
            eax = t88;
            ecx = t89;
        E_10273b87:;
            t90 = ((struct o_1000d400_0 *)edi)->f_4;
            *out_ebx = (uintptr_t)arg1;
            *out_edx = t90;
            {
                l_30.f_0 = t90;
                sq_debug_printf(-56, (uintptr_t)(&g_103b251c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b251c));
            }
            t91 = (*out_edx);
            edx = t91;
        E_10273b95:;
            t92 = (uint32_t)arg_0xc + 0xd8u;
            t93 = arg1->f_18;
            arg_0xc = t92;
            if (((int32_t)(((uint32_t)ebp) + 1u)) < ((int32_t)t93))
            {
                eax = t93;
                ecx = t92;
                ebp = ((uint32_t)ebp) + 1u;
                goto L_10273b54;
            }
            eax = t93;
        }
    }
E_10273bae:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_30
#undef l_34
#undef l_3c
#undef l_4
#undef l_40
#undef l_48
#undef l_4c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define chasmTypePrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a12) chasmTypePrint(((a0) == 0x10273a1eu ? 1u : (a0) == 0x10273a2du ? 2u : (a0) == 0x10273a3du ? 3u : (a0) == 0x10273a44u ? 4u : (a0) == 0x10273a51u ? 5u : (a0) == 0x10273a57u ? 6u : (a0) == 0x10273a65u ? 7u : (a0) == 0x10273a6bu ? 8u : (a0) == 0x10273a79u ? 9u : (a0) == 0x10273a7fu ? 10u : (a0) == 0x10273a8du ? 11u : (a0) == 0x10273a93u ? 12u : (a0) == 0x10273aa1u ? 13u : (a0) == 0x10273aa7u ? 14u : (a0) == 0x10273ab8u ? 15u : (a0) == 0x10273abeu ? 16u : (a0) == 0x10273accu ? 17u : (a0) == 0x10273ad8u ? 18u : (a0) == 0x10273adcu ? 19u : (a0) == 0x10273aebu ? 20u : (a0) == 0x10273af6u ? 21u : (a0) == 0x10273afcu ? 22u : (a0) == 0x10273b09u ? 23u : (a0) == 0x10273b0fu ? 24u : (a0) == 0x10273b1du ? 25u : (a0) == 0x10273b23u ? 26u : (a0) == 0x10273b31u ? 27u : (a0) == 0x10273b47u ? 28u : (a0) == 0x10273b50u ? 29u : (a0) == 0x10273b54u ? 30u : (a0) == 0x10273b63u ? 31u : (a0) == 0x10273b6eu ? 32u : (a0) == 0x10273b74u ? 33u : (a0) == 0x10273b81u ? 34u : (a0) == 0x10273b87u ? 35u : (a0) == 0x10273b95u ? 36u : (a0) == 0x10273baeu ? 37u : 0u), (void *)(uintptr_t)(a1), (struct o_10273a10_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (struct o_10003640_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
