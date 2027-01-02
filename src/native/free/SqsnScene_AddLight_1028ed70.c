/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028ed70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqsnScene_AddLight_1028ed70.h"
#include "sqMemRealloc_10275eb0.h"

uintptr_t SqsnScene_AddLight(struct o_1028ed70_0 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1028ed70_v35 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct x_menu_conf1 *t8;
    struct o_1028ed70_v65 *t9;
    t1 = (uint32_t)arg1->f_20 + 1u;
    t2 = (uintptr_t)arg1->f_24;
    t3 = arg1->f_20;
    arg1->f_20 = t1;
    *out_eax = (uint32_t)t1 * 0xcu;
    t4 = ((struct o_1028ed70_v35 *)(XI_AT(-28) sqMemRealloc(0u, (struct o_102751f0_9 *)t2, (void *)(intptr_t)0x197u, (uint32_t)t1 * 0xcu, (uintptr_t)(&g_103ba694), 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, (struct o_1010beb0_21 *)reg_ebp, reg_ebx, reg_edi, (struct x_XiDateTime *)reg_esi, t2, (uint32_t)t1 * 0xcu, (uintptr_t)(&g_103ba694), 0x197u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)));
    t5 = (*out_ecx);
    t6 = arg1->f_20;
    arg1->f_24 = (struct o_1028ed70_v65 *)t4;
    t7 = (uintptr_t)arg1->f_28;
    *out_eax = t7;
    {
        l_18.f_0 = t2;
        l_14.f_0 = (uint32_t)((uint32_t)t1 * 0xcu);
        l_10.f_0 = (uintptr_t)(&g_103ba694);
        l_c.f_0 = 0x197u;
        l_8.f_0 = in_edi;
        t8 = ((struct x_menu_conf1 *)(XI_AT(-44) sqMemRealloc(0u, (struct o_102751f0_9 *)t5, (void *)(intptr_t)0x198u, t6, (uintptr_t)(&g_103ba694), 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, (struct o_1010beb0_21 *)reg_ebp, reg_ebx, reg_edi, (struct x_XiDateTime *)reg_esi, t7, t6, (uintptr_t)(&g_103ba694), 0x198u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)));
    }
    t9 = arg1->f_24;
    arg1->f_28 = (uint8_t *)t8;
    *(uintptr_t *)((unsigned char *)t9 + ((int32_t)((uint32_t)t3)) * XI_BY(12, 20)) = arg2;
    arg1->f_28[(int32_t)((uint32_t)t3)] = (uint8_t)1u;
    *(uintptr_t *)((unsigned char *)(arg1->f_24) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)t3)) * XI_BY(12, 20)) = arg3;
    return t3;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_AddLight(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a9) SqsnScene_AddLight((struct o_1028ed70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
