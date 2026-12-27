/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039900 */
#define XI_TYPED
#include "forward_to_TexBase_CopyName16_stub_10039900.h"

/* not converted yet: TexBase_CopyName16 */
#ifdef XI_JUDGE32
#include "TexBase_CopyName16_100397a0.h"
#define TexBase_CopyName16(a0, a1, a2, a3, a4) (TexBase_CopyName16)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void TexBase_CopyName16(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t forward_to_TexBase_CopyName16_stub(struct o_1001e3f0_0 *self, struct x_menu_conf1 *param2, uint32_t ecx, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = (uint32_t)((uint32_t)(TexBase_CopyName16((uintptr_t)(&self->p_c), (uintptr_t)param2, 0u, 0u, &pnx_callee_edx), 0u));
    return (uint32_t)(*out_eax);
    return 0u;
}

#undef TexBase_CopyName16

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_TexBase_CopyName16_stub(a0, a1, a2, a3) forward_to_TexBase_CopyName16_stub((struct o_1001e3f0_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
