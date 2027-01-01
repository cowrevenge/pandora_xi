/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cba50 */
#define XI_TYPED
#include "item_look_count_entries_101cba50.h"
#include "gcItemLookNext_100eb570.h"

/* not converted yet: gcItemLookStart */
#ifdef XI_JUDGE32
#include "gcItemLookStart_100eb530.h"
#define gcItemLookStart(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(gcItemLookStart)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t gcItemLookStart(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t item_look_count_entries(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_eax = arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = gcItemLookStart(arg1, &pnx_callee_eax, out_ecx, out_edx);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_101cba75;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
L_101cba67:;
    if ((*((uint16_t *)eax)) == ((uint16_t)arg2))
    {
        goto L_101cba79;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (uintptr_t)gcItemLookNext();
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_101cba67;
    }
    eax = t4;
L_101cba75:;
    return (uint32_t)eax & 0xffffff00u;
L_101cba79:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef gcItemLookStart

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_look_count_entries(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)item_look_count_entries((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
