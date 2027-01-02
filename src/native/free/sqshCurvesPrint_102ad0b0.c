/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ad0b0 */
#define XI_TYPED
#include "sqshCurvesPrint_102ad0b0.h"
#include "sqVtxPrint_102a96e0.h"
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
uintptr_t sqshCurvesPrint(uint32_t pnx_entry, void *self, struct o_102ad0b0_2 *arg1, uintptr_t arg2, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    void *t21;
    uintptr_t t22;
    uintptr_t t23;
    void *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    void *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad0be;
        case 2:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad0cd;
        case 3:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad0dd;
        case 4:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad0e6;
        case 5:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad0f3;
        case 6:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad0f9;
        case 7:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad109;
        case 8:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad10e;
        case 9:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad11a;
        case 10:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad120;
        case 11:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad12e;
        case 12:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad138;
        case 13:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad142;
        case 14:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad147;
        case 15:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad14d;
        case 16:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad157;
        case 17:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad15a;
        case 18:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad163;
        case 19:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad16e;
        case 20:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad178;
        case 21:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad184;
        case 22:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad18b;
        case 23:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad195;
        case 24:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad1a7;
        case 25:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad1b5;
        case 26:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad1c3;
        case 27:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad1cf;
        case 28:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad1d9;
        case 29:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102ad1e4;
        default:
            break;
    }
    t1 = arg_0xc;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), t1, (uintptr_t)((struct o_102aa440_13 *)(*out_eax)), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    ebx = t1;
E_102ad0be:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_18.f_0 = (uintptr_t)arg1;
        t5 = sq_debug_printf(-32, (uintptr_t)(&g_103bf010), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf010));
    }
    t6 = ((void *)(*out_ecx));
    t7 = (*out_edx);
    eax = t5;
    ecx = (uintptr_t)t6;
    edx = t7;
E_102ad0cd:;
    if (((int32_t)arg2) >= 1)
    {
    E_102ad0dd:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)ebx + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        ecx = t8;
        edx = t9;
        edi = (uint32_t)ebx + 1u;
    E_102ad0e6:;
        *out_ebx = ebx;
        *out_eax = arg1->f_0;
        *out_ecx = ecx;
        *out_edx = edx;
        t10 = arg1->f_0;
        {
            l_18.f_0 = t10;
            t11 = sq_debug_printf(-32, (uintptr_t)(&g_103b41dc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b41dc));
        }
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
    E_102ad0f3:;
        *out_edx = edx;
        ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t14 = (*out_edx);
        edx = t14;
    E_102ad0f9:;
        if (arg1->f_44 == 1u)
        {
            eax = arg1->f_44;
            ecx = (uintptr_t)(&g_103d3c84);
        }
        else
        {
            eax = arg1->f_44;
        E_102ad109:;
            ecx = (uintptr_t)(&g_1034f7b0);
        }
    E_102ad10e:;
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_18.f_0 = eax;
            l_14.f_0 = ecx;
            t15 = sq_debug_printf(-32, (uintptr_t)(&g_103bf004), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf004));
        }
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
    E_102ad11a:;
        *out_eax = eax;
        *out_edx = edx;
        t18 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    E_102ad120:;
        t20 = arg1->f_4c;
        *out_ebx = ebx;
        *out_ecx = t20;
        *out_edx = edx;
        {
            l_24.f_0 = t20;
            sq_debug_printf(-44, (uintptr_t)(&g_103beff4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103beff4));
        }
        t21 = ((void *)(*out_ecx));
        t22 = (*out_edx);
        ecx = (uintptr_t)t21;
        edx = t22;
    E_102ad12e:;
        if (arg1->f_34 == 0)
        {
            eax = (uintptr_t)arg1->f_34;
        E_102ad147:;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t26 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t27 = (*out_ecx);
            t28 = (*out_edx);
            eax = t26;
            ecx = t27;
            edx = t28;
            loc_14 = edi;
        E_102ad14d:;
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_14.f_0 = loc_14;
                t29 = sq_debug_printf(-28, (uintptr_t)(&g_103be9fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be9fc));
            }
            t30 = ((void *)(*out_ecx));
            t31 = (*out_edx);
            eax = t29;
            ecx = (uintptr_t)t30;
            edx = t31;
        E_102ad157:;
        }
        else
        {
            eax = (uintptr_t)arg1->f_34;
        E_102ad138:;
            *out_eax = (uintptr_t)((struct o_102aa440_13 *)eax);
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t23 = ((XI_AT(-32) sqVtxPrint(0u, ((void *)(*out_ecx)), (struct o_102a96e0_2 *)((struct o_102aa440_13 *)eax), arg2, edi, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t24 = ((void *)(*out_ecx));
            t25 = (*out_edx);
            eax = t23;
            ecx = (uintptr_t)t24;
            edx = t25;
            ebx = edi;
        E_102ad142:;
        }
    E_102ad15a:;
        if (((int32_t)arg2) >= 2)
        {
        E_102ad163:;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = (uint32_t)ebx + 1u;
            t32 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)ebx + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t33 = (*out_ecx);
            t34 = (*out_edx);
            eax = t32;
            ecx = t33;
            edx = t34;
            loc_14 = (uint32_t)ebx + 1u;
        E_102ad16e:;
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_14.f_0 = loc_14;
                sq_debug_printf(-28, (uintptr_t)(&g_103befe0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103befe0));
            }
            t35 = (*out_ecx);
            t36 = (*out_edx);
            ecx = t35;
            edx = t36;
        E_102ad178:;
            if (((int32_t)arg1->f_44) <= 0)
            {
                eax = arg1->f_44;
            }
            else
            {
            E_102ad184:;
                arg_0xc = (uint32_t)ebx + 3u;
                ebx = (uint32_t)ebx + 3u;
                ebp = 0u;
                edi = 0u;
            L_102ad18b:;
            E_102ad18b:;
                t37 = arg_0xc;
                *out_eax = t37;
                t38 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), t37, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                eax = t38;
            E_102ad195:;
                t39 = arg1->f_48[(int32_t)((uint32_t)edi)];
                *out_ebx = ebx;
                *out_ecx = (uintptr_t)arg1->f_48;
                *out_edx = t39;
                t40 = (uintptr_t)arg1->f_48;
                {
                    l_1c.f_0 = edi;
                    l_18.f_0 = t39;
                    sq_debug_printf(-36, (uintptr_t)(&g_103befc8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103befc8));
                }
                t41 = (*out_ecx);
                t42 = (*out_edx);
                ecx = t41;
                edx = t42;
            E_102ad1a7:;
                t43 = arg1->f_48[(int32_t)((uint32_t)edi)];
                if (((int32_t)t43) <= 0)
                {
                    eax = (uintptr_t)arg1->f_48;
                    ebx = 0u;
                    goto L_102ad1cf;
                }
                ebx = 0u;
            L_102ad1b5:;
            E_102ad1b5:;
                *out_ebx = ebx;
                *out_eax = ebp;
                *out_edx = edx;
                {
                    l_14.f_0 = ebp;
                    t44 = sq_debug_printf(-28, (uintptr_t)(&g_103ba458), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba458));
                }
                t45 = (*out_edx);
                eax = t44;
                edx = t45;
                ebp = (uint32_t)ebp + 1u;
            E_102ad1c3:;
                if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)arg1->f_48[(int32_t)((uint32_t)edi)]))
                {
                    ecx = (uintptr_t)arg1->f_48;
                    ebx = (uint32_t)ebx + 1u;
                    goto L_102ad1b5;
                }
                ecx = (uintptr_t)arg1->f_48;
                ebx = (uint32_t)ebx + 1u;
            L_102ad1cf:;
            E_102ad1cf:;
                *out_ebx = ebx;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    l_10.f_0 = in_edi;
                    sq_debug_printf(-24, (uintptr_t)(&g_10350e4c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_10350e4c));
                }
                t46 = (*out_ecx);
                t47 = (*out_edx);
                ecx = t46;
                edx = t47;
            E_102ad1d9:;
                if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)arg1->f_44))
                {
                    edi = (uint32_t)edi + 1u;
                    goto L_102ad18b;
                }
                eax = arg1->f_44;
            }
        }
    }
E_102ad1e4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshCurvesPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a12) sqshCurvesPrint(((a0) == 0x102ad0beu ? 1u : (a0) == 0x102ad0cdu ? 2u : (a0) == 0x102ad0ddu ? 3u : (a0) == 0x102ad0e6u ? 4u : (a0) == 0x102ad0f3u ? 5u : (a0) == 0x102ad0f9u ? 6u : (a0) == 0x102ad109u ? 7u : (a0) == 0x102ad10eu ? 8u : (a0) == 0x102ad11au ? 9u : (a0) == 0x102ad120u ? 10u : (a0) == 0x102ad12eu ? 11u : (a0) == 0x102ad138u ? 12u : (a0) == 0x102ad142u ? 13u : (a0) == 0x102ad147u ? 14u : (a0) == 0x102ad14du ? 15u : (a0) == 0x102ad157u ? 16u : (a0) == 0x102ad15au ? 17u : (a0) == 0x102ad163u ? 18u : (a0) == 0x102ad16eu ? 19u : (a0) == 0x102ad178u ? 20u : (a0) == 0x102ad184u ? 21u : (a0) == 0x102ad18bu ? 22u : (a0) == 0x102ad195u ? 23u : (a0) == 0x102ad1a7u ? 24u : (a0) == 0x102ad1b5u ? 25u : (a0) == 0x102ad1c3u ? 26u : (a0) == 0x102ad1cfu ? 27u : (a0) == 0x102ad1d9u ? 28u : (a0) == 0x102ad1e4u ? 29u : 0u), (void *)(uintptr_t)(a1), (struct o_102ad0b0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
