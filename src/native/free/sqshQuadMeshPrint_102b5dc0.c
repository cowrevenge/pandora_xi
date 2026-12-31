/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b5dc0 */
#define XI_TYPED
#include "sqshQuadMeshPrint_102b5dc0.h"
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
/* not converted yet: sqVtxPrint */
#ifdef XI_JUDGE32
#include "sqVtxPrint_102a96e0.h"
#ifdef XI_STACK
#define sqVtxPrint(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20) (sqVtxPrint)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define sqVtxPrint(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20) (sqVtxPrint)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void sqVtxPrint(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqVtxPrint(sp, ...) (sqVtxPrint)(__VA_ARGS__)
#endif
uintptr_t sqshQuadMeshPrint(uint32_t pnx_entry, void *self, struct o_102b5460_2 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_14;
    uint32_t l_10;
    uintptr_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx = in_edx;
    uint32_t loc_14;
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
    uintptr_t t21;
    uintptr_t t22;
    void *t23;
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
    void *t33;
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
    uintptr_t t43;
    uintptr_t t44;
    void *t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    void *t5;
    void *t50;
    uintptr_t t51;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5dce;
        case 2:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5ddd;
        case 3:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5ded;
        case 4:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5df6;
        case 5:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5e03;
        case 6:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5e09;
        case 7:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5e17;
        case 8:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5e1d;
        case 9:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5e2b;
        case 10:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5e31;
        case 11:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5e3f;
        case 12:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5e45;
        case 13:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5e4f;
        case 14:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5e54;
        case 15:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5e56;
        case 16:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5e61;
        case 17:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5e6b;
        case 18:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5e75;
        case 19:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5e7a;
        case 20:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5e80;
        case 21:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5e8a;
        case 22:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5e8d;
        case 23:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5e92;
        case 24:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5e9b;
        case 25:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5ea5;
        case 26:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5eb1;
        case 27:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5eb4;
        case 28:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5eba;
        case 29:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5ecc;
        case 30:
            eax = (uintptr_t)((struct o_102aa440_13 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14;
            in_edi = l_10;
            in_esi = l_c;
            in_ebp = l_8;
            in_ebx = l_4;
            *out_ebp = l_8;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102b5ed7;
        default:
            break;
    }
E_102b5dc0:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102b5dce:;
    *out_ebx = arg3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = sq_debug_printf(-32, (uintptr_t)(&g_103c20fc), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103c20fc));
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
E_102b5ddd:;
    if (((int32_t)arg2) >= 1)
    {
    E_102b5ded:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
    E_102b5df6:;
        *out_ebx = arg3;
        *out_eax = arg1->f_0;
        *out_ecx = ecx;
        *out_edx = edx;
        t9 = arg1->f_0;
        t10 = sq_debug_printf(-32, (uintptr_t)(&g_103b41dc), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b41dc));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    E_102b5e03:;
        *out_eax = eax;
        *out_edx = edx;
        t13 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    E_102b5e09:;
        t15 = arg1->f_44;
        *out_ebx = arg3;
        *out_eax = eax;
        *out_ecx = t15;
        *out_edx = edx;
        t16 = sq_debug_printf(-44, (uintptr_t)(&g_103c20f0), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103c20f0));
        t17 = ((void *)(*out_ecx));
        t18 = (*out_edx);
        eax = t16;
        ecx = (uintptr_t)t17;
        edx = t18;
    E_102b5e17:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        t19 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t20 = (*out_ecx);
        eax = t19;
        ecx = t20;
    E_102b5e1d:;
        t21 = (uintptr_t)arg1->f_4c;
        *out_ebx = arg3;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t21;
        t22 = sq_debug_printf(-56, (uintptr_t)(&g_103c20d8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103c20d8));
        t23 = ((void *)(*out_ecx));
        t24 = (*out_edx);
        eax = t22;
        ecx = (uintptr_t)t23;
        edx = t24;
    E_102b5e2b:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-60) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        ecx = t25;
        edx = t26;
    E_102b5e31:;
        t27 = arg1->f_48;
        *out_ebx = arg3;
        *out_eax = t27;
        *out_ecx = ecx;
        *out_edx = edx;
        t28 = sq_debug_printf(-68, (uintptr_t)(&g_103bea60), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bea60));
        t29 = ((void *)(*out_ecx));
        t30 = (*out_edx);
        eax = t28;
        ecx = (uintptr_t)t29;
        edx = t30;
    E_102b5e3f:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-72) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
        t31 = (*out_ecx);
        t32 = (*out_edx);
        ecx = t31;
        edx = t32;
    E_102b5e45:;
        if (arg1->f_50 == 0u)
        {
        E_102b5e54:;
            eax = 0u;
        }
        else
        {
        E_102b5e4f:;
            eax = arg1->f_44;
        }
    E_102b5e56:;
        *out_ebx = arg3;
        *out_ecx = ecx;
        *out_edx = edx;
        sq_debug_printf(-28, (uintptr_t)(&g_103bea20), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bea20));
        t33 = ((void *)(*out_ecx));
        t34 = (*out_edx);
        ecx = (uintptr_t)t33;
        edx = t34;
    E_102b5e61:;
        if (arg1->f_34 == 0)
        {
            eax = (uintptr_t)arg1->f_34;
        E_102b5e7a:;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t37 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
            t38 = (*out_ecx);
            t39 = (*out_edx);
            eax = t37;
            ecx = t38;
            edx = t39;
        E_102b5e80:;
            *out_ebx = arg3;
            *out_eax = eax;
            *out_edx = edx;
            t40 = sq_debug_printf(-28, (uintptr_t)(&g_103be9fc), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be9fc));
            t41 = (*out_edx);
            eax = t40;
            edx = t41;
        E_102b5e8a:;
            ebx = arg3;
        }
        else
        {
            eax = (uintptr_t)arg1->f_34;
        E_102b5e6b:;
            *out_eax = (uintptr_t)((struct o_102aa440_13 *)eax);
            *out_edx = edx;
            t35 = (sqVtxPrint(-32, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct o_102aa440_13 *)eax), arg2, (uint32_t)arg3 + 1u, in_ebp, ebx, edi, edx, in_esi, ebx, edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
            t36 = (*out_edx);
            eax = t35;
            edx = t36;
        E_102b5e75:;
            ebx = (uint32_t)arg3 + 1u;
        }
    E_102b5e8d:;
        if (((int32_t)arg2) >= 2)
        {
        E_102b5e92:;
            *out_eax = eax;
            *out_ecx = (uint32_t)ebx + 1u;
            *out_edx = edx;
            t42 = ((XI_AT(-24) sq_debug_print_indent(0u, (void *)(*out_ecx), (uint32_t)ebx + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
            t43 = (*out_ecx);
            t44 = (*out_edx);
            eax = t42;
            ecx = t43;
            edx = t44;
            loc_14 = (uint32_t)ebx + 1u;
        E_102b5e9b:;
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_edx = edx;
            sq_debug_printf(-28, (uintptr_t)(&g_103be9ec), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be9ec));
            t45 = ((void *)(*out_ecx));
            t46 = (*out_edx);
            ecx = (uintptr_t)t45;
            edx = t46;
        E_102b5ea5:;
            if (((int32_t)arg1->f_48) <= 0)
            {
                eax = arg1->f_48;
            }
            else
            {
                eax = arg1->f_48;
            E_102b5eb1:;
                ebx = (uint32_t)ebx + 2u;
                edi = 0u;
            L_102b5eb4:;
            E_102b5eb4:;
                *out_ecx = (uintptr_t)((void *)ecx);
                ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), ebx, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
                t47 = (*out_ecx);
                ecx = t47;
            E_102b5eba:;
                t48 = arg1->f_4c[(int32_t)((uint32_t)edi)];
                *out_ebx = ebx;
                *out_ecx = ecx;
                *out_edx = (uintptr_t)arg1->f_4c;
                t49 = (uintptr_t)arg1->f_4c;
                sq_debug_printf(-36, (uintptr_t)(&g_103be9e4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be9e4));
                t50 = ((void *)(*out_ecx));
                t51 = (*out_edx);
                ecx = (uintptr_t)t50;
                edx = t51;
            E_102b5ecc:;
                if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)arg1->f_48))
                {
                    eax = arg1->f_48;
                    edi = ((uint32_t)edi) + 1u;
                    goto L_102b5eb4;
                }
                eax = arg1->f_48;
            }
        }
    }
E_102b5ed7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef sq_debug_printf
#undef sqVtxPrint
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadMeshPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) sqshQuadMeshPrint(((a0) == 0x102b5dceu ? 1u : (a0) == 0x102b5dddu ? 2u : (a0) == 0x102b5dedu ? 3u : (a0) == 0x102b5df6u ? 4u : (a0) == 0x102b5e03u ? 5u : (a0) == 0x102b5e09u ? 6u : (a0) == 0x102b5e17u ? 7u : (a0) == 0x102b5e1du ? 8u : (a0) == 0x102b5e2bu ? 9u : (a0) == 0x102b5e31u ? 10u : (a0) == 0x102b5e3fu ? 11u : (a0) == 0x102b5e45u ? 12u : (a0) == 0x102b5e4fu ? 13u : (a0) == 0x102b5e54u ? 14u : (a0) == 0x102b5e56u ? 15u : (a0) == 0x102b5e61u ? 16u : (a0) == 0x102b5e6bu ? 17u : (a0) == 0x102b5e75u ? 18u : (a0) == 0x102b5e7au ? 19u : (a0) == 0x102b5e80u ? 20u : (a0) == 0x102b5e8au ? 21u : (a0) == 0x102b5e8du ? 22u : (a0) == 0x102b5e92u ? 23u : (a0) == 0x102b5e9bu ? 24u : (a0) == 0x102b5ea5u ? 25u : (a0) == 0x102b5eb1u ? 26u : (a0) == 0x102b5eb4u ? 27u : (a0) == 0x102b5ebau ? 28u : (a0) == 0x102b5eccu ? 29u : (a0) == 0x102b5ed7u ? 30u : 0u), (void *)(uintptr_t)(a1), (struct o_102b5460_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
