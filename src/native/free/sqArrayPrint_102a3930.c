/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3930 */
#define XI_TYPED
#include "sqArrayPrint_102a3930.h"
#include "sqObjectPrint_102857a0.h"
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
uintptr_t sqArrayPrint(uint32_t pnx_entry, void *self, uint32_t arg2, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_102a3930_10 *machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t loc_14;
    uintptr_t loc_1c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    void *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    void *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    void *t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    void *t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    void *t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    struct o_102a3930_13 *t5;
    struct o_10278010_13 *t50;
    uintptr_t t51;
    void *t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a393e;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a3951;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a395d;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a3966;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a3974;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a397a;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a3988;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a398e;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a399c;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a39a2;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a39b0;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a39b3;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a39bc;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a39c7;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a39cc;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a39d0;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a39d5;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a39dc;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a39e1;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a39e8;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a39f7;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a3a02;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a3a0c;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a3a12;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a3a1c;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a3a28;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a3a38;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a3a3e;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a3a49;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a3a5b;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a3a66;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a3a6a;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a3a70;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a3a7a;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a3a7d;
        default:
            break;
    }
    t1 = arg_0xc;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), t1, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    ecx = t2;
    edx = t3;
    ebp = t1;
E_102a393e:;
    t4 = ((struct o_102a3930_13 *)arg_0x4)->f_1c;
    t5 = ((struct o_102a3930_13 *)arg_0x4);
    *out_eax = t4;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_1c.f_0 = (uintptr_t)t5;
        l_18.f_0 = t4;
        t6 = sq_debug_printf(-36, (uintptr_t)(&g_103bd7c8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd7c8));
    }
    t7 = ((void *)(*out_ecx));
    t8 = (*out_edx);
    eax = t6;
    ecx = (uintptr_t)t7;
    edx = t8;
    edi = (uintptr_t)t5;
E_102a3951:;
    if (((int32_t)arg2) >= 1)
    {
    E_102a395d:;
        *out_eax = eax;
        *out_edx = edx;
        t9 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)ebp + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
        ebx = (uint32_t)ebp + 1u;
    E_102a3966:;
        t11 = ((struct o_10028cd0_v255 *)edi)->f_14;
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = t11;
        *out_edx = edx;
        {
            l_18.f_0 = t11;
            t12 = sq_debug_printf(-32, (uintptr_t)(&g_103bd7b8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd7b8));
        }
        t13 = ((void *)(*out_ecx));
        t14 = (*out_edx);
        eax = t12;
        ecx = (uintptr_t)t13;
        edx = t14;
    E_102a3974:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        t15 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), ebx, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t16 = (*out_ecx);
        eax = t15;
        ecx = t16;
    E_102a397a:;
        t17 = *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)edi) + 24);
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t17;
        {
            l_24.f_0 = t17;
            t18 = sq_debug_printf(-44, (uintptr_t)(&g_103bd7ac), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd7ac));
        }
        t19 = ((void *)(*out_ecx));
        t20 = (*out_edx);
        eax = t18;
        ecx = (uintptr_t)t19;
        edx = t20;
    E_102a3988:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), ebx, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        ecx = t21;
        edx = t22;
    E_102a398e:;
        t23 = ((struct o_100446a0_v319 *)edi)->f_1c;
        *out_ebx = ebx;
        *out_eax = t23;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_30.f_0 = t23;
            t24 = sq_debug_printf(-56, (uintptr_t)(&g_103bd79c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd79c));
        }
        t25 = (*out_ecx);
        t26 = (*out_edx);
        eax = t24;
        ecx = t25;
        edx = t26;
    E_102a399c:;
        *out_eax = eax;
        *out_edx = edx;
        t27 = ((XI_AT(-60) sq_debug_print_indent(0u, ((void *)(*out_ecx)), ebx, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    E_102a39a2:;
        t29 = ((struct o_1026f0a0_v169 *)edi)->f_20;
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = t29;
        *out_edx = edx;
        {
            l_3c.f_0 = t29;
            t30 = sq_debug_printf(-68, (uintptr_t)(&g_103bd78c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd78c));
        }
        t31 = ((void *)(*out_ecx));
        t32 = (*out_edx);
        eax = t30;
        ecx = (uintptr_t)t31;
        edx = t32;
    E_102a39b0:;
    }
E_102a39b3:;
    if (((int32_t)arg2) >= 2)
    {
    E_102a39bc:;
        if (((struct o_1026f0a0_v169 *)edi)->f_20 == 0)
        {
            eax = ((struct o_1026f0a0_v169 *)edi)->f_20;
        }
        else
        {
            eax = ((struct o_1026f0a0_v169 *)edi)->f_20;
        E_102a39c7:;
            if (arg2 != 2u)
            {
            E_102a39d0:;
                if (arg2 != 3u)
                {
                E_102a39dc:;
                    if (arg2 != 4u)
                    {
                    E_102a39e8:;
                        t33 = ((-(arg2 != 5u)) & 3u) + 3u;
                        ebx = t33;
                    }
                    else
                    {
                    E_102a39e1:;
                        ebx = 2u;
                    }
                }
                else
                {
                E_102a39d5:;
                    ebx = 1u;
                }
            }
            else
            {
            E_102a39cc:;
                ebx = 0u;
            }
        E_102a39f7:;
            arg_0x4 = (uint32_t)ebp + 1u;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t34 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)ebp + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t35 = (*out_ecx);
            t36 = (*out_edx);
            eax = t34;
            ecx = t35;
            edx = t36;
            loc_14 = (uint32_t)ebp + 1u;
            ebp = (uint32_t)ebp + 1u;
        E_102a3a02:;
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_14.f_0 = loc_14;
                t37 = sq_debug_printf(-28, (uintptr_t)(&g_103bd784), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd784));
            }
            t38 = ((void *)(*out_ecx));
            t39 = (*out_edx);
            eax = t37;
            ecx = (uintptr_t)t38;
            edx = t39;
        E_102a3a0c:;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t40 = ((XI_AT(-32) sq_debug_print_indent(0u, ((void *)(*out_ecx)), ebp, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t41 = (*out_ecx);
            t42 = (*out_edx);
            eax = t40;
            ecx = t41;
            edx = t42;
            loc_1c = ebp;
        E_102a3a12:;
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_1c.f_0 = loc_1c;
                sq_debug_printf(-36, (uintptr_t)(&g_103ba878), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba878));
            }
            t43 = ((void *)(*out_ecx));
            t44 = (*out_edx);
            ecx = (uintptr_t)t43;
            edx = t44;
        E_102a3a1c:;
            if (((int32_t)((struct o_10071f80_v7 *)edi)->f_1c) <= 0)
            {
                eax = ((struct o_10071f80_v7 *)edi)->f_1c;
            }
            else
            {
            E_102a3a28:;
                t45 = arg_0xc;
                arg_0xc = (uint32_t)t45 + 3u;
                eax = (uint32_t)t45 + 3u;
                edx = t45;
                ebp = (uint32_t)t45 + 2u;
                esi = 0u;
            L_102a3a38:;
            E_102a3a38:;
                *out_eax = (uint32_t)eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t46 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), ebp, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                t47 = (*out_ecx);
                t48 = (*out_edx);
                eax = t46;
                ecx = t47;
                edx = t48;
            E_102a3a3e:;
                *out_ebx = ebx;
                {
                    l_18.f_0 = esi;
                    sq_debug_printf(-32, (uintptr_t)(&g_103b4134), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b4134));
                }
            E_102a3a49:;
                t49 = arg_0xc;
                t50 = ((struct o_102a3930_v492 *)edi)->f_20[(int32_t)esi];
                *out_ecx = t49;
                *out_edx = (uintptr_t)((struct o_102a3930_v492 *)edi)->f_20;
                t51 = (uintptr_t)((struct o_102a3930_v492 *)edi)->f_20;
                (XI_AT(-44) sqObjectPrint((void *)(*out_ecx), (uintptr_t)t50, ebx, t49, (*out_edx), out_ecx, out_edx));
                t52 = ((void *)(*out_ecx));
                t53 = (*out_edx);
                ecx = (uintptr_t)t52;
                edx = t53;
            E_102a3a5b:;
                if (((int32_t)(esi + 1u)) < ((int32_t)((struct o_102a3930_v492 *)edi)->f_1c))
                {
                    eax = ((struct o_102a3930_v492 *)edi)->f_1c;
                    esi = esi + 1u;
                    goto L_102a3a38;
                }
                eax = ((struct o_102a3930_v492 *)edi)->f_1c;
            E_102a3a66:;
                ebp = arg_0x4;
            }
        E_102a3a6a:;
            *out_eax = (uint32_t)eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t54 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), ebp, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t55 = (*out_ecx);
            t56 = (*out_edx);
            eax = t54;
            ecx = t55;
            edx = t56;
            loc_14 = ebp;
        E_102a3a70:;
            *out_ebx = ebx;
            *out_eax = eax;
            *out_edx = edx;
            {
                l_14.f_0 = loc_14;
                t57 = sq_debug_printf(-28, (uintptr_t)(&g_103b3238), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3238));
            }
            t58 = (*out_edx);
            eax = t57;
            edx = t58;
        E_102a3a7a:;
        }
    }
E_102a3a7d:;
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
#undef l_30
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqArrayPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a12) sqArrayPrint(((a0) == 0x102a393eu ? 1u : (a0) == 0x102a3951u ? 2u : (a0) == 0x102a395du ? 3u : (a0) == 0x102a3966u ? 4u : (a0) == 0x102a3974u ? 5u : (a0) == 0x102a397au ? 6u : (a0) == 0x102a3988u ? 7u : (a0) == 0x102a398eu ? 8u : (a0) == 0x102a399cu ? 9u : (a0) == 0x102a39a2u ? 10u : (a0) == 0x102a39b0u ? 11u : (a0) == 0x102a39b3u ? 12u : (a0) == 0x102a39bcu ? 13u : (a0) == 0x102a39c7u ? 14u : (a0) == 0x102a39ccu ? 15u : (a0) == 0x102a39d0u ? 16u : (a0) == 0x102a39d5u ? 17u : (a0) == 0x102a39dcu ? 18u : (a0) == 0x102a39e1u ? 19u : (a0) == 0x102a39e8u ? 20u : (a0) == 0x102a39f7u ? 21u : (a0) == 0x102a3a02u ? 22u : (a0) == 0x102a3a0cu ? 23u : (a0) == 0x102a3a12u ? 24u : (a0) == 0x102a3a1cu ? 25u : (a0) == 0x102a3a28u ? 26u : (a0) == 0x102a3a38u ? 27u : (a0) == 0x102a3a3eu ? 28u : (a0) == 0x102a3a49u ? 29u : (a0) == 0x102a3a5bu ? 30u : (a0) == 0x102a3a66u ? 31u : (a0) == 0x102a3a6au ? 32u : (a0) == 0x102a3a70u ? 33u : (a0) == 0x102a3a7au ? 34u : (a0) == 0x102a3a7du ? 35u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_102a3930_10 *)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
