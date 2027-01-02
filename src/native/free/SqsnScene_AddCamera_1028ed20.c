/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028ed20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqsnScene_AddCamera_1028ed20.h"
#include "sqMemRealloc_10275eb0.h"

uintptr_t SqsnScene_AddCamera(struct o_1028ed20_0 *arg1, struct o_1028ed20_1 *arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1028ed20_v28 *t4;
    t1 = (uint32_t)arg1->f_14 + 1u;
    t2 = (uintptr_t)arg1->f_18;
    t3 = arg1->f_14;
    arg1->f_14 = t1;
    *out_eax = (uint32_t)t1 * 0xcu;
    t4 = ((struct o_1028ed20_v28 *)(XI_AT(-28) sqMemRealloc(0u, (struct o_102751f0_9 *)t2, (void *)(intptr_t)0x186u, (uint32_t)t1 * 0xcu, (uintptr_t)(&g_103ba694), 0x186u, in_eax, in_ebp, in_ebx, in_edi, in_edx, in_esi, (struct o_1010beb0_21 *)in_ebp, in_ebx, in_edi, (struct x_XiDateTime *)in_esi, t2, (uint32_t)t1 * 0xcu, (uintptr_t)(&g_103ba694), 0x186u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi)));
    arg1->f_18 = (struct o_n22697 *)t4;
    *(struct o_1028ed20_1 **)((unsigned char *)t4 + ((int32_t)((uint32_t)t3)) * XI_BY(12, 20)) = arg2;
    *(uintptr_t *)((unsigned char *)(arg1->f_18) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)t3)) * XI_BY(12, 20)) = arg3;
    return t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_AddCamera(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a9) SqsnScene_AddCamera((struct o_1028ed20_0 *)(uintptr_t)(a0), (struct o_1028ed20_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10))))
