/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028de30 */
#define XI_TYPED
#include "SqSnapRef_CreateRef_1028de30.h"

/* not converted yet: sqmdSnapNew */
#ifdef XI_JUDGE32
#include "sqmdSnapNew_1028dc20.h"
#ifdef XI_STACK
#define sqmdSnapNew(sp, a0, a1, a2, a3, a5, a6, a7) (sqmdSnapNew)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define sqmdSnapNew(sp, a0, a1, a2, a3, a5, a6, a7) (sqmdSnapNew)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void sqmdSnapNew(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdSnapNew(sp, ...) (sqmdSnapNew)(__VA_ARGS__)
#endif
void SqSnapRef_CreateRef(uintptr_t arg4, struct o_1005e0e0_0 *arg1, uintptr_t arg2, uint32_t arg3)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    struct o_1028de30_v3 *t1;
    t1 = (sqmdSnapNew(-4, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), ((struct o_1028de30_v3 *)pnx_callee_eax));
    t1->f_28 = arg2;
    t1->f_40 = arg3;
    t1->f_1c = 2u;
    t1->f_24 = (uintptr_t)arg1;
    t1->f_44 = arg4;
    arg1->f_2c = 0xffffffffu;
    return;
}

#undef sqmdSnapNew

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqSnapRef_CreateRef(a0, a1, a2, a3, a4) (XI_SP(a4) SqSnapRef_CreateRef((uintptr_t)(uintptr_t)(a0), (struct o_1005e0e0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3)))
