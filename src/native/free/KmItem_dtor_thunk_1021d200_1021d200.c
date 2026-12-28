/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d200 */
#define XI_TYPED
#include "KmItem_dtor_thunk_1021d200_1021d200.h"

/* not converted yet: KmItem_dtor */
#ifdef XI_JUDGE32
#include "KmItem_dtor_1021c040.h"
#ifdef XI_STACK
#define KmItem_dtor(sp, a0, a1, a2, a4, a5) (KmItem_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define KmItem_dtor(sp, a0, a1, a2, a4, a5) (KmItem_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void KmItem_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KmItem_dtor(sp, ...) (KmItem_dtor)(__VA_ARGS__)
#endif
uintptr_t KmItem_dtor_thunk_1021d200(uint32_t ecx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    struct o_106646a8 *self = &g_106646a8;
    *out_eax = (KmItem_dtor(-4, (uintptr_t)self, (*out_eax), 0u, out_eax, &pnx_callee_edx), (*out_eax));
    return (*out_eax);
    return 0u;
}

#undef KmItem_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_dtor_thunk_1021d200(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) KmItem_dtor_thunk_1021d200((a0), (uintptr_t *)(uintptr_t)(a2))))
