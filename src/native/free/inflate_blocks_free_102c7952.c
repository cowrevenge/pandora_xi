/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c7952 */
#define XI_TYPED
#include "inflate_blocks_free_102c7952.h"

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
void inflate_blocks_free(struct o_102109d0_v6 *param_1, struct o_100446a0_v227 *param_2, struct o_102c3d20_v11 *in_edi, struct o_102c7952_3 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (inflate_blocks_reset(-24, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)in_edi, (uintptr_t)in_esi, 0u, (uintptr_t)in_edi, (uint32_t)(*out_edx), (uintptr_t)in_esi, out_eax, out_edx), (uint32_t)(*out_eax));
    XI_CALL_AT(0, (uintptr_t)in_esi->f_24, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)param_2->f_28, (uintptr_t)param_1->f_28);
    XI_CALL_AT(0, (uintptr_t)in_esi->f_24, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)param_2->f_28, (uintptr_t)param_1->f_24);
    XI_CALL_AT(0, (uintptr_t)in_esi->f_24, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)param_2->f_28, (uintptr_t)param_1);
    *out_eax = 0;
    return;
}

#undef inflate_blocks_reset

/* the judge's shim includes this file and calls it with 32-bit words */
#define inflate_blocks_free(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) inflate_blocks_free((struct o_102109d0_v6 *)(uintptr_t)(a0), (struct o_100446a0_v227 *)(uintptr_t)(a1), (struct o_102c3d20_v11 *)(uintptr_t)(a2), (struct o_102c7952_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
