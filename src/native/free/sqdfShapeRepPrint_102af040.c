/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102af040 */
#define XI_TYPED
#include "sqdfShapeRepPrint_102af040.h"
#include "V3fPrint_10274ad0.h"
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
void sqdfShapeRepPrint(uint32_t pnx_entry, void *self, struct o_102af040_2 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_14;
    uint32_t loc_20;
    uint32_t loc_2c;
    uintptr_t loc_38;
    uint32_t loc_44;
    uintptr_t t1;
    void *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_10003640_1 *t16;
    void *t17;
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
    void *t29;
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
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    void *t47;
    uintptr_t t48;
    uintptr_t t49;
    void *t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af050;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af05f;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af06f;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af075;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af083;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af08d;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af092;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af09c;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af09f;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af0a5;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af0b0;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af0c2;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af0d0;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af0d1;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af0d2;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af0d8;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af0e6;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af0ec;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af0fa;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af100;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af10e;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af114;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af122;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af128;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_38 = l_38.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af136;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_38 = l_38.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af13c;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_38 = l_38.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af14d;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_38 = l_38.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102af150;
        default:
            break;
    }
    *out_eax = arg3;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        t1 = ((XI_AT(-20) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102af050:;
    *out_ebx = (uint32_t)arg3 + 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_14.f_0 = (uintptr_t)arg1;
        t4 = sq_debug_printf(-28, (uintptr_t)(&g_103bf418), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf418));
    }
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
E_102af05f:;
    if (((int32_t)arg2) >= 1)
    {
    E_102af06f:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            ((XI_AT(-20) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
    E_102af075:;
        t9 = arg1->f_18;
        *out_ebx = (uint32_t)arg3 + 1u;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_14.f_0 = t9;
            sq_debug_printf(-28, (uintptr_t)(&g_103bf404), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf404));
        }
        t10 = ((void *)(*out_ecx));
        t11 = (*out_edx);
        ecx = (uintptr_t)t10;
        edx = t11;
    E_102af083:;
        if (arg1->f_18 == 0u)
        {
            eax = arg1->f_18;
        }
        else
        {
            eax = arg1->f_18;
        E_102af08d:;
            if (((int32_t)arg2) >= 2)
            {
            E_102af092:;
                if (((int32_t)arg1->f_28) <= 0)
                {
                    eax = arg1->f_28;
                }
                else
                {
                    eax = arg1->f_28;
                E_102af09c:;
                    ebp = 0u;
                    edi = 0u;
                L_102af09f:;
                E_102af09f:;
                    *out_eax = eax;
                    *out_ecx = (uintptr_t)((void *)ecx);
                    *out_edx = edx;
                    {
                        l_10.f_0 = in_ebp;
                        l_c.f_0 = in_edi;
                        t12 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    }
                    t13 = (*out_ecx);
                    t14 = (*out_edx);
                    eax = t12;
                    ecx = t13;
                    edx = t14;
                E_102af0a5:;
                    *out_ebx = (uint32_t)arg3 + 2u;
                    *out_eax = eax;
                    {
                        l_18.f_0 = edi;
                        t15 = sq_debug_printf(-32, (uintptr_t)(&g_103bf3f4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf3f4));
                    }
                    eax = t15;
                E_102af0b0:;
                    t16 = (struct o_10003640_1 *)XI_NARROW(ebp + arg1->f_18);
                    *out_ecx = arg2;
                    *out_edx = (uintptr_t)t16;
                    {
                        l_24.f_0 = arg2;
                        (XI_AT(-44) V3fPrint(0u, (void *)(*out_ecx), (uintptr_t)t16, 0u, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx));
                    }
                    t17 = ((void *)(*out_ecx));
                    t18 = (*out_edx);
                    ecx = (uintptr_t)t17;
                    edx = t18;
                E_102af0c2:;
                    if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)arg1->f_28))
                    {
                        eax = arg1->f_28;
                        ebp = ebp + 0xcu;
                        edi = ((uint32_t)edi) + 1u;
                        goto L_102af09f;
                    }
                    eax = arg1->f_28;
                E_102af0d0:;
                }
            E_102af0d1:;
            }
        }
    E_102af0d2:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            ((XI_AT(-20) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t19 = (*out_ecx);
        t20 = (*out_edx);
        ecx = t19;
        edx = t20;
    E_102af0d8:;
        t21 = arg1->f_1c;
        *out_ebx = (uint32_t)arg3 + 1u;
        *out_eax = t21;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_14.f_0 = t21;
            t22 = sq_debug_printf(-28, (uintptr_t)(&g_103bf3e0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf3e0));
        }
        t23 = (*out_ecx);
        t24 = (*out_edx);
        eax = t22;
        ecx = t23;
        edx = t24;
        loc_14 = t21;
    E_102af0e6:;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_18.f_0 = (uintptr_t)(&g_103bf3e0);
            l_14.f_0 = loc_14;
            t25 = ((XI_AT(-32) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
    E_102af0ec:;
        t27 = arg1->f_24;
        *out_ebx = (uint32_t)arg3 + 1u;
        *out_eax = eax;
        *out_ecx = t27;
        *out_edx = edx;
        {
            l_20.f_0 = t27;
            t28 = sq_debug_printf(-40, (uintptr_t)(&g_103bf3cc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf3cc));
        }
        t29 = ((void *)(*out_ecx));
        t30 = (*out_edx);
        eax = t28;
        ecx = (uintptr_t)t29;
        edx = t30;
        loc_20 = t27;
    E_102af0fa:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            l_24.f_0 = (uintptr_t)(&g_103bf3cc);
            l_20.f_0 = loc_20;
            t31 = ((XI_AT(-44) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t32 = (*out_ecx);
        eax = t31;
        ecx = t32;
    E_102af100:;
        t33 = arg1->f_20;
        *out_ebx = (uint32_t)arg3 + 1u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t33;
        {
            l_2c.f_0 = t33;
            t34 = sq_debug_printf(-52, (uintptr_t)(&g_103bf3b8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf3b8));
        }
        t35 = ((void *)(*out_ecx));
        t36 = (*out_edx);
        eax = t34;
        ecx = (uintptr_t)t35;
        edx = t36;
        loc_2c = t33;
    E_102af10e:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_30.f_0 = (uintptr_t)(&g_103bf3b8);
            l_2c.f_0 = loc_2c;
            ((XI_AT(-56) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t37 = (*out_ecx);
        t38 = (*out_edx);
        ecx = t37;
        edx = t38;
    E_102af114:;
        t39 = arg1->f_28;
        *out_ebx = (uint32_t)arg3 + 1u;
        *out_eax = t39;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_38.f_0 = t39;
            t40 = sq_debug_printf(-64, (uintptr_t)(&g_103bf3a4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf3a4));
        }
        t41 = (*out_ecx);
        t42 = (*out_edx);
        eax = t40;
        ecx = t41;
        edx = t42;
        loc_38 = t39;
    E_102af122:;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_3c.f_0 = (uintptr_t)(&g_103bf3a4);
            l_38.f_0 = loc_38;
            t43 = ((XI_AT(-68) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t44 = (*out_edx);
        eax = t43;
        edx = t44;
    E_102af128:;
        t45 = arg1->f_2c;
        *out_ebx = (uint32_t)arg3 + 1u;
        *out_eax = eax;
        *out_ecx = t45;
        *out_edx = edx;
        {
            l_44.f_0 = t45;
            t46 = sq_debug_printf(-76, (uintptr_t)(&g_103bf390), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf390));
        }
        t47 = ((void *)(*out_ecx));
        t48 = (*out_edx);
        eax = t46;
        ecx = (uintptr_t)t47;
        edx = t48;
        loc_44 = t45;
    E_102af136:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            l_48.f_0 = (uintptr_t)(&g_103bf390);
            l_44.f_0 = loc_44;
            t49 = ((XI_AT(-80) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t50 = (*out_ecx);
        eax = t49;
        ecx = t50;
    E_102af13c:;
        t51 = arg1->f_34;
        *out_ebx = (uint32_t)arg3 + 1u;
        {
            l_10.f_0 = t51;
            sq_debug_printf(-24, (uintptr_t)(&g_103bf384), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf384));
        }
    E_102af14d:;
    }
E_102af150:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_20
#undef l_24
#undef l_2c
#undef l_30
#undef l_38
#undef l_3c
#undef l_4
#undef l_44
#undef l_48
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqdfShapeRepPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) sqdfShapeRepPrint(((a0) == 0x102af050u ? 1u : (a0) == 0x102af05fu ? 2u : (a0) == 0x102af06fu ? 3u : (a0) == 0x102af075u ? 4u : (a0) == 0x102af083u ? 5u : (a0) == 0x102af08du ? 6u : (a0) == 0x102af092u ? 7u : (a0) == 0x102af09cu ? 8u : (a0) == 0x102af09fu ? 9u : (a0) == 0x102af0a5u ? 10u : (a0) == 0x102af0b0u ? 11u : (a0) == 0x102af0c2u ? 12u : (a0) == 0x102af0d0u ? 13u : (a0) == 0x102af0d1u ? 14u : (a0) == 0x102af0d2u ? 15u : (a0) == 0x102af0d8u ? 16u : (a0) == 0x102af0e6u ? 17u : (a0) == 0x102af0ecu ? 18u : (a0) == 0x102af0fau ? 19u : (a0) == 0x102af100u ? 20u : (a0) == 0x102af10eu ? 21u : (a0) == 0x102af114u ? 22u : (a0) == 0x102af122u ? 23u : (a0) == 0x102af128u ? 24u : (a0) == 0x102af136u ? 25u : (a0) == 0x102af13cu ? 26u : (a0) == 0x102af14du ? 27u : (a0) == 0x102af150u ? 28u : 0u), (void *)(uintptr_t)(a1), (struct o_102af040_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
