/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015d5f0 */
#define XI_TYPED
#include "DmsgText_do_GetEntryPtr_a_1015d5f0.h"
#include "TargetMenu_InitStringPair_10156660.h"

/* not converted yet: DmsgText_GetEntryPtr */
#ifdef XI_JUDGE32
#include "DmsgText_GetEntryPtr_10257510.h"
#define DmsgText_GetEntryPtr(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(DmsgText_GetEntryPtr)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t DmsgText_GetEntryPtr(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: DmsgText_GetDwordEntry */
#ifdef XI_JUDGE32
#include "DmsgText_GetDwordEntry_10257820.h"
#define DmsgText_GetDwordEntry(a0, a1, a2) ((uintptr_t)(uint32_t)(DmsgText_GetDwordEntry)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t DmsgText_GetDwordEntry(uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t DmsgText_do_GetEntryPtr_a(void *self, struct o_10156600_0 *arg1, struct o_10154570_16 *arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_10078260_15 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_101540a0_v270 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((struct o_10078260_15 *)DmsgText_GetEntryPtr(0x0u, (uintptr_t)arg2, 3u, in_eax, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = ((struct o_101540a0_v270 *)DmsgText_GetEntryPtr(0x0u, (uintptr_t)arg2, 2u, in_eax, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = DmsgText_GetDwordEntry((uintptr_t)arg2, 1u, out_edx);
    t8 = (*out_edx);
    (TargetMenu_InitStringPair((struct o_10156660_0 *)arg1, t7, t4, t1, 0u, out_ecx, out_edx), 0u);
    *out_esi = in_esi;
    return 1u;
    return 0u;
}

#undef DmsgText_GetEntryPtr
#undef DmsgText_GetDwordEntry

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_do_GetEntryPtr_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) DmsgText_do_GetEntryPtr_a((void *)(uintptr_t)(a0), (struct o_10156600_0 *)(uintptr_t)(a1), (struct o_10154570_16 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
