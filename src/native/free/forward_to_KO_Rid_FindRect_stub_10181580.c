/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181580 */
#define XI_TYPED
#include "forward_to_KO_Rid_FindRect_stub_10181580.h"

/* not converted yet: KO_Rid_FindRect */
#ifdef XI_JUDGE32
#include "KO_Rid_FindRect_101739d0.h"
#define KO_Rid_FindRect(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(KO_Rid_FindRect)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t KO_Rid_FindRect(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t forward_to_KO_Rid_FindRect_stub(struct o_10181570_0 *self, uint32_t param_2, uint32_t eax, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t new_self = 0u;
    new_self = (uintptr_t)(&self->p_34330);
    *out_eax = ((uint32_t)KO_Rid_FindRect((uintptr_t)((struct o_10040220_v620 *)new_self), param_2, (uint32_t)(*out_edx), out_edx));
    *out_edx = (uint32_t)(*out_edx);
    return (uint32_t)(*out_eax);
    return 0u;
}

#undef KO_Rid_FindRect

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_KO_Rid_FindRect_stub(a0, a1, a2, a3, a4, a5) forward_to_KO_Rid_FindRect_stub((struct o_10181570_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
