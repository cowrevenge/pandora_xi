/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109ee0 */
#define XI_TYPED
#include "GNString_do__copyData_10109ee0.h"
#include "GNString_decode_copy_10109e50.h"

/* not converted yet: GNString__copyData */
#ifdef XI_JUDGE32
#include "GNString__copyData_101092c0.h"
#ifdef XI_STACK
#define GNString__copyData(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(GNString__copyData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define GNString__copyData(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(GNString__copyData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t GNString__copyData(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define GNString__copyData(sp, ...) (GNString__copyData)(__VA_ARGS__)
#endif
void GNString_do__copyData(struct o_10109700_7 *self, struct o_10109e50_0 *arg1, void *arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (self->f_4 == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)self->f_4;
        eax = ((struct o_1000be50_v51 *)eax)->f_4;
    }
    *out_edx = in_edx;
    GNString__copyData(-8, (uintptr_t)arg1, eax, 0u, eax, 0u, (*out_edx), out_eax, &pnx_callee_ecx, out_edx);
    t1 = (*out_edx);
    *out_eax = (uintptr_t)arg2;
    t2 = (XI_AT(-8) GNString_decode_copy(arg1, arg2, t1, out_edx));
    *out_eax = t2;
    t3 = (*out_edx);
    *out_edx = t3;
    return;
}

#undef GNString__copyData

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_do__copyData(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) GNString_do__copyData((struct o_10109700_7 *)(uintptr_t)(a0), (struct o_10109e50_0 *)(uintptr_t)(a1), (void *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
