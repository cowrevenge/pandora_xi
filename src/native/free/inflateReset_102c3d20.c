/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3d20 */
#define XI_TYPED
#include "inflateReset_102c3d20.h"

/* not converted yet: inflate_blocks_reset */
#ifdef XI_JUDGE32
#include "inflate_blocks_reset_102c70f0.h"
#ifdef XI_STACK
#define inflate_blocks_reset(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) (inflate_blocks_reset)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define inflate_blocks_reset(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) (inflate_blocks_reset)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void inflate_blocks_reset(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define inflate_blocks_reset(sp, ...) (inflate_blocks_reset)(__VA_ARGS__)
#endif
uint32_t inflateReset(struct o_102c3d20_0 *arg1, uintptr_t in_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    struct o_102c3d20_v7 *ecx;
    uint32_t t1;
    struct o_102c3d20_v12 *t2;
    if (arg1 == 0)
    {
        goto L_102c3d5b;
    }
    if (arg1->f_1c == 0)
    {
        goto L_102c3d5b;
    }
    ecx = arg1->f_1c;
    arg1->f_14 = 0u;
    arg1->f_8 = 0u;
    arg1->f_18 = 0u;
    t1 = (-(ecx->f_c != 0u)) & 7u;
    ecx->f_0 = t1;
    t2 = arg1->f_1c->f_14;
    (inflate_blocks_reset(-20, (uintptr_t)ecx, (uintptr_t)t2, (uintptr_t)arg1, 0u, reg_edi, 0u, reg_esi, &pnx_callee_eax, &reg_edx), pnx_callee_eax);
    return 0u;
L_102c3d5b:;
    return 0xfffffffeu;
}

#undef inflate_blocks_reset

/* the judge's shim includes this file and calls it with 32-bit words */
#define inflateReset(a0, a1, a2) (XI_SP(a2) inflateReset((struct o_102c3d20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
