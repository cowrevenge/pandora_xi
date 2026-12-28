/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257940 */
#define XI_TYPED
#include "DmsgText_GetDwordCell_10257940.h"

/* not converted yet: DmsgText_GetDwordEntry */
#ifdef XI_JUDGE32
#include "DmsgText_GetDwordEntry_10257820.h"
#define DmsgText_GetDwordEntry(a0, a1, a2) ((uintptr_t)(uint32_t)(DmsgText_GetDwordEntry)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t DmsgText_GetDwordEntry(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: DmsgText_GetRowBase */
#ifdef XI_JUDGE32
#include "DmsgText_GetRowBase_10257890.h"
#define DmsgText_GetRowBase(a0, a1, a2) ((uintptr_t)(uint32_t)(DmsgText_GetRowBase)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t DmsgText_GetRowBase(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t DmsgText_GetDwordCell(struct o_1007bb90_v29 *self, uintptr_t arg1, uint32_t arg2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t edx;
    struct o_10154a00_v19 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if ((uint32_t)arg1 < (uint32_t)self->f_4->f_28)
    {
        goto L_10257955;
    }
    edx = (uintptr_t)self->f_4;
    *out_edx = edx;
    return 0u;
L_10257955:;
    *out_edx = arg2;
    t1 = ((struct o_10154a00_v19 *)DmsgText_GetRowBase((uintptr_t)self, arg1, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = DmsgText_GetDwordEntry((uintptr_t)t1, arg2, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}

#undef DmsgText_GetDwordEntry
#undef DmsgText_GetRowBase

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetDwordCell(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)DmsgText_GetDwordCell((struct o_1007bb90_v29 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
