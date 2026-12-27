/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154de0 */
#define XI_TYPED
#include "Entry_do_SetEntryWithStrings_10154de0.h"
#include "Entry_do_SetEntryWithStrings_shared_step_10154ab0.h"

/* not converted yet: TargetMenu_SetEntryWithStrings */
#ifdef XI_JUDGE32
#include "TargetMenu_SetEntryWithStrings_10154e30.h"
#define TargetMenu_SetEntryWithStrings(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a23, a24, a25, a26, a27, a28, a29, a30, a31) (TargetMenu_SetEntryWithStrings)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a23), (uint32_t)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31))
#else
extern void TargetMenu_SetEntryWithStrings(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void Entry_do_SetEntryWithStrings(struct o_10154de0_0 *param_1, uint32_t param_2, struct o_10003710_v50 *param_3, uintptr_t param_4, struct o_10003710_v50 *param_5, uint32_t param_6, uint32_t param_7, uintptr_t param_8, uintptr_t in_ebp, struct o_10154de0_9 *in_ebx, uint32_t in_edi, struct o_10003710_v50 *in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((struct o_10154dc0_2 *)(*out_ecx));
    param_1->f_4 = 0;
    *out_eax = (Entry_do_SetEntryWithStrings_shared_step((struct o_10154ab0_0 *)((struct o_10154dc0_2 *)(*out_ecx))), 0u);
    param_1->f_0 = (uintptr_t)c_1033512c;
    *out_eax = (TargetMenu_SetEntryWithStrings(0x0u, 0u, (uintptr_t)in_esi, param_2, (uintptr_t)param_3, param_4, (uintptr_t)param_5, param_6, param_7, param_8, in_ebp, (uintptr_t)in_ebx, in_edi, (uintptr_t)in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, (uintptr_t)in_ebx, in_edi, (uintptr_t)in_esi, param_2, (uintptr_t)param_5, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Entry_do_SetEntryWithStrings(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) Entry_do_SetEntryWithStrings((struct o_10154de0_0 *)(uintptr_t)(a0), (a1), (struct o_10003710_v50 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10003710_v50 *)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10154de0_9 *)(uintptr_t)(a9), (a10), (struct o_10003710_v50 *)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))
