/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100351f0 */
#define XI_TYPED
#include "Skel_GetRecordAt_100351f0.h"

/* not converted yet: KzObject_GetOsmResId */
#ifdef XI_JUDGE32
#include "KzObject_GetOsmResId_10035210.h"
#ifdef XI_STACK
#define KzObject_GetOsmResId(sp, a0, a1, a3, a4, a5) (KzObject_GetOsmResId)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define KzObject_GetOsmResId(sp, a0, a1, a3, a4, a5) (KzObject_GetOsmResId)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void KzObject_GetOsmResId(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KzObject_GetOsmResId(sp, ...) (KzObject_GetOsmResId)(__VA_ARGS__)
#endif
void Skel_GetRecordAt(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    struct o_100351f0_3 *in0_ecx = ((struct o_100351f0_3 *)(*out_ecx));
    struct o_100351f0_3 *self = in0_ecx;
    struct o_100351f0_v8 *eax;
    struct o_100351f0_v8 *t1;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (KzObject_GetOsmResId(-4, (uintptr_t)self, reg_esi, &pnx_callee_eax, out_ecx, out_edx), ((struct o_100351f0_v8 *)pnx_callee_eax));
    }
    eax = t1;
    if (eax != 0)
    {
        goto L_100351fc;
    }
    {
        *out_eax = (uintptr_t)eax;
        return;
    }
L_100351fc:;
    {
        *out_eax = (uintptr_t)(&eax->a_4[(int32_t)((uint32_t)param_1)]);
        return;
    }
}

#undef KzObject_GetOsmResId

/* the judge's shim includes this file and calls it with 32-bit words */
#define Skel_GetRecordAt(a0, a1, a2, a3, a4) (XI_SP(a1) Skel_GetRecordAt((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
