/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102aa440 */
#define XI_TYPED
#include "sqshTriStripPrint_102aa440.h"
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
void sqshTriStripPrint(uint32_t pnx_entry, void *self, struct o_102aa440_2 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t t29;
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
    uint32_t t42;
    void *t43;
    uintptr_t t44;
    uintptr_t t45;
    void *t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    void *t5;
    uintptr_t t50;
    uintptr_t t51;
    void *t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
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
            goto E_102aa44e;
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
            goto E_102aa45d;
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
            goto E_102aa46d;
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
            goto E_102aa476;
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
            goto E_102aa483;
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
            goto E_102aa489;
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
            goto E_102aa497;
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
            goto E_102aa49d;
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
            goto E_102aa4ab;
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
            goto E_102aa4b1;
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
            goto E_102aa4bf;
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
            goto E_102aa4c5;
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
            goto E_102aa4d5;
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
            goto E_102aa4da;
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
            goto E_102aa4e6;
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
            goto E_102aa4ec;
        case 17:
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
            goto E_102aa4f6;
        case 18:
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
            goto E_102aa4fb;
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
            goto E_102aa4fd;
        case 20:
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
            goto E_102aa508;
        case 21:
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
            goto E_102aa50e;
        case 22:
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
            goto E_102aa51c;
        case 23:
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
            goto E_102aa526;
        case 24:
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
            goto E_102aa530;
        case 25:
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
            goto E_102aa535;
        case 26:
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
            goto E_102aa53b;
        case 27:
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
            goto E_102aa545;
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
            goto E_102aa548;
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
            goto E_102aa54d;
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
            goto E_102aa556;
        case 31:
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
            goto E_102aa560;
        case 32:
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
            goto E_102aa56c;
        case 33:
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
            goto E_102aa56f;
        case 34:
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
            goto E_102aa575;
        case 35:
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
            goto E_102aa587;
        case 36:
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
            goto E_102aa592;
        default:
            break;
    }
E_102aa440:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102aa44e:;
    *out_ebx = arg3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = sq_debug_printf(-32, (uintptr_t)(&g_103bea90), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bea90));
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
E_102aa45d:;
    if (((int32_t)arg2) >= 1)
    {
    E_102aa46d:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
    E_102aa476:;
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
    E_102aa483:;
        *out_eax = eax;
        *out_edx = edx;
        t13 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    E_102aa489:;
        t15 = arg1->f_44;
        *out_ebx = arg3;
        *out_eax = eax;
        *out_ecx = t15;
        *out_edx = edx;
        t16 = sq_debug_printf(-44, (uintptr_t)(&g_103bea80), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bea80));
        t17 = ((void *)(*out_ecx));
        t18 = (*out_edx);
        eax = t16;
        ecx = (uintptr_t)t17;
        edx = t18;
    E_102aa497:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        t19 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t20 = (*out_ecx);
        eax = t19;
        ecx = t20;
    E_102aa49d:;
        t21 = (uintptr_t)arg1->f_48;
        *out_ebx = arg3;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t21;
        t22 = sq_debug_printf(-56, (uintptr_t)(&g_103bea74), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bea74));
        t23 = ((void *)(*out_ecx));
        t24 = (*out_edx);
        eax = t22;
        ecx = (uintptr_t)t23;
        edx = t24;
    E_102aa4ab:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-60) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        ecx = t25;
        edx = t26;
    E_102aa4b1:;
        t27 = arg1->f_4c;
        *out_ebx = arg3;
        *out_eax = t27;
        *out_ecx = ecx;
        *out_edx = edx;
        t28 = sq_debug_printf(-68, (uintptr_t)(&g_103bea60), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bea60));
        t29 = (*out_ecx);
        t30 = (*out_edx);
        eax = t28;
        ecx = t29;
        edx = t30;
    E_102aa4bf:;
        *out_edx = edx;
        ((XI_AT(-72) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
        t31 = (*out_edx);
        edx = t31;
    E_102aa4c5:;
        if (arg1->f_50 == 1u)
        {
            eax = arg1->f_50;
            ecx = (uintptr_t)(&g_103d3c84);
        }
        else
        {
            eax = arg1->f_50;
        E_102aa4d5:;
            ecx = (uintptr_t)(&g_1034f7b0);
        }
    E_102aa4da:;
        *out_ebx = arg3;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t32 = sq_debug_printf(-32, (uintptr_t)(&g_103bea34), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bea34));
        t33 = ((void *)(*out_ecx));
        t34 = (*out_edx);
        eax = t32;
        ecx = (uintptr_t)t33;
        edx = t34;
    E_102aa4e6:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
        t35 = (*out_ecx);
        t36 = (*out_edx);
        ecx = t35;
        edx = t36;
    E_102aa4ec:;
        if (arg1->f_54 == 0u)
        {
        E_102aa4fb:;
            eax = 0u;
        }
        else
        {
        E_102aa4f6:;
            eax = arg1->f_44;
        }
    E_102aa4fd:;
        *out_ebx = arg3;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t37 = sq_debug_printf(-28, (uintptr_t)(&g_103bea20), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bea20));
        t38 = (*out_ecx);
        t39 = (*out_edx);
        eax = t37;
        ecx = t38;
        edx = t39;
    E_102aa508:;
        *out_eax = eax;
        *out_edx = edx;
        t40 = ((XI_AT(-32) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t41 = (*out_edx);
        eax = t40;
        edx = t41;
    E_102aa50e:;
        t42 = arg1->f_58;
        *out_ebx = arg3;
        *out_ecx = t42;
        *out_edx = edx;
        sq_debug_printf(-40, (uintptr_t)(&g_103bea0c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bea0c));
        t43 = ((void *)(*out_ecx));
        t44 = (*out_edx);
        ecx = (uintptr_t)t43;
        edx = t44;
    E_102aa51c:;
        if (arg1->f_34 == 0)
        {
            eax = (uintptr_t)arg1->f_34;
        E_102aa535:;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t48 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
            t49 = (*out_ecx);
            t50 = (*out_edx);
            eax = t48;
            ecx = t49;
            edx = t50;
        E_102aa53b:;
            *out_ebx = arg3;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t51 = sq_debug_printf(-28, (uintptr_t)(&g_103be9fc), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be9fc));
            t52 = ((void *)(*out_ecx));
            t53 = (*out_edx);
            eax = t51;
            ecx = (uintptr_t)t52;
            edx = t53;
        E_102aa545:;
            ebx = arg3;
        }
        else
        {
            eax = (uintptr_t)arg1->f_34;
        E_102aa526:;
            *out_eax = (uintptr_t)((struct o_102aa440_13 *)eax);
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t45 = (sqVtxPrint(-32, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct o_102aa440_13 *)eax), arg2, (uint32_t)arg3 + 1u, in_ebp, ebx, edi, edx, in_esi, ebx, edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
            t46 = ((void *)(*out_ecx));
            t47 = (*out_edx);
            eax = t45;
            ecx = (uintptr_t)t46;
            edx = t47;
        E_102aa530:;
            ebx = (uint32_t)arg3 + 1u;
        }
    E_102aa548:;
        if (((int32_t)arg2) >= 2)
        {
        E_102aa54d:;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = (uint32_t)ebx + 1u;
            t54 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)ebx + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
            t55 = (*out_ecx);
            t56 = (*out_edx);
            eax = t54;
            ecx = t55;
            edx = t56;
            loc_14 = (uint32_t)ebx + 1u;
        E_102aa556:;
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_edx = edx;
            sq_debug_printf(-28, (uintptr_t)(&g_103be9ec), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be9ec));
            t57 = (*out_ecx);
            t58 = (*out_edx);
            ecx = t57;
            edx = t58;
        E_102aa560:;
            if (((int32_t)arg1->f_4c) <= 0)
            {
                eax = arg1->f_4c;
            }
            else
            {
                eax = arg1->f_4c;
            E_102aa56c:;
                ebx = (uint32_t)ebx + 2u;
                edi = 0u;
            L_102aa56f:;
            E_102aa56f:;
                *out_edx = edx;
                ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), ebx, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
                t59 = (*out_edx);
                edx = t59;
            E_102aa575:;
                t60 = arg1->f_48[(int32_t)((uint32_t)edi)];
                *out_ebx = ebx;
                *out_ecx = t60;
                *out_edx = edx;
                sq_debug_printf(-36, (uintptr_t)(&g_103be9e4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be9e4));
                t61 = (*out_ecx);
                t62 = (*out_edx);
                ecx = t61;
                edx = t62;
            E_102aa587:;
                if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)arg1->f_4c))
                {
                    eax = arg1->f_4c;
                    edi = ((uint32_t)edi) + 1u;
                    goto L_102aa56f;
                }
                eax = arg1->f_4c;
            }
        }
    }
E_102aa592:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}

#undef sq_debug_printf
#undef sqVtxPrint
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshTriStripPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) sqshTriStripPrint(((a0) == 0x102aa44eu ? 1u : (a0) == 0x102aa45du ? 2u : (a0) == 0x102aa46du ? 3u : (a0) == 0x102aa476u ? 4u : (a0) == 0x102aa483u ? 5u : (a0) == 0x102aa489u ? 6u : (a0) == 0x102aa497u ? 7u : (a0) == 0x102aa49du ? 8u : (a0) == 0x102aa4abu ? 9u : (a0) == 0x102aa4b1u ? 10u : (a0) == 0x102aa4bfu ? 11u : (a0) == 0x102aa4c5u ? 12u : (a0) == 0x102aa4d5u ? 13u : (a0) == 0x102aa4dau ? 14u : (a0) == 0x102aa4e6u ? 15u : (a0) == 0x102aa4ecu ? 16u : (a0) == 0x102aa4f6u ? 17u : (a0) == 0x102aa4fbu ? 18u : (a0) == 0x102aa4fdu ? 19u : (a0) == 0x102aa508u ? 20u : (a0) == 0x102aa50eu ? 21u : (a0) == 0x102aa51cu ? 22u : (a0) == 0x102aa526u ? 23u : (a0) == 0x102aa530u ? 24u : (a0) == 0x102aa535u ? 25u : (a0) == 0x102aa53bu ? 26u : (a0) == 0x102aa545u ? 27u : (a0) == 0x102aa548u ? 28u : (a0) == 0x102aa54du ? 29u : (a0) == 0x102aa556u ? 30u : (a0) == 0x102aa560u ? 31u : (a0) == 0x102aa56cu ? 32u : (a0) == 0x102aa56fu ? 33u : (a0) == 0x102aa575u ? 34u : (a0) == 0x102aa587u ? 35u : (a0) == 0x102aa592u ? 36u : 0u), (void *)(uintptr_t)(a1), (struct o_102aa440_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
