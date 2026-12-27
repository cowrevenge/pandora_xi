/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b6400 */
#define XI_TYPED
#include "XiEvent_CodeTestEntityValid_100b6400.h"
#include "XiEvent_getwork_100af4b0.h"

/* not converted yet: XiEvent_eventgetcode */
#ifdef XI_JUDGE32
#include "XiEvent_eventgetcode_100afa90.h"
#define XiEvent_eventgetcode(a0, a1, a2) (XiEvent_eventgetcode)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void XiEvent_eventgetcode(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: SearchUniqueID */
#ifdef XI_JUDGE32
#include "SearchUniqueID_100b3660.h"
#define SearchUniqueID(a0, a1, a3) ((uintptr_t)(uint32_t)(SearchUniqueID)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t SearchUniqueID(uintptr_t, uintptr_t, uintptr_t *);
#endif
void XiEvent_CodeTestEntityValid(struct o_100afcf0_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    t1 = (XiEvent_getwork((uintptr_t)self, 0, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = SearchUniqueID(t1, edx, out_edx);
    t5 = (*out_edx);
    if (t4 == 0)
    {
        edx = t5;
        goto L_100b6421;
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 5u));
    return;
L_100b6421:;
    t6 = (XiEvent_eventgetcode((uintptr_t)self, 3u, &pnx_callee_eax), pnx_callee_eax);
    self->f_256 = (uint16_t)((uint16_t)t6);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeTestEntityValid(a0, a1, a2, a3, a4) XiEvent_CodeTestEntityValid((struct o_100afcf0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
