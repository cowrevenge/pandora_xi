/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cba80 */
#define XI_TYPED
#include "CTkLootMenu_count_items_101cba80.h"
#include "gcItemLookNext_100eb570.h"

/* not converted yet: gcItemLookStart */
#ifdef XI_JUDGE32
#include "gcItemLookStart_100eb530.h"
#define gcItemLookStart(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(gcItemLookStart)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t gcItemLookStart(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t CTkLootMenu_count_items(void *self, uintptr_t arg1, struct o_10004f10_18 *in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    eax = (uintptr_t)in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = 0u;
L_101cba89:;
    *out_eax = (uintptr_t)((struct o_10004f10_18 *)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
        t1 = gcItemLookStart(esi, &pnx_callee_eax, out_ecx, out_edx);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101cbaa4;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
L_101cba96:;
    if ((*((uint16_t *)eax)) == ((uint16_t)arg1))
    {
        goto L_101cbaaf;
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
        goto L_101cba96;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
L_101cbaa4:;
    if (((int32_t)((uint32_t)esi + 1u)) < 18)
    {
        esi = (uint32_t)esi + 1u;
        goto L_101cba89;
    }
    return (uint32_t)eax & 0xffffff00u;
L_101cbaaf:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef gcItemLookStart

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLootMenu_count_items(a0, a1, a2, a3, a4, a5, a6, a7) CTkLootMenu_count_items((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10004f10_18 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
