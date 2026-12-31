/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022bf80 */
#define XI_TYPED
#include "KaMenuMagicSel_wraps_GetEntryPtr_1022bf80.h"
#include "DmsgText_do_GetRowInfo_101c8150.h"

/* not converted yet: DmsgText_GetEntryPtr */
#ifdef XI_JUDGE32
#include "DmsgText_GetEntryPtr_10257510.h"
#define DmsgText_GetEntryPtr(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(DmsgText_GetEntryPtr)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t DmsgText_GetEntryPtr(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void KaMenuMagicSel_wraps_GetEntryPtr(uintptr_t param_1, uintptr_t param_2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    struct o_101540a0_2 *iVar1;
    iVar1 = (XI_AT(-8) DmsgText_do_GetRowInfo(0u, (struct o_101c8150_1 *)((struct o_10223b80_7 *)(*out_ecx)), (uintptr_t)((struct o_10223b80_7 *)(*out_ecx)), in_ebx, in_edi, (*out_edx), in_esi, in_ebx, (struct o_101c8150_1 *)in_esi, (*out_eax), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (iVar1 == 0)
    {
        return;
    }
    DmsgText_GetEntryPtr(0x0u, (uintptr_t)iVar1, 0u, param_2, out_edx);
    return;
}

#undef DmsgText_GetEntryPtr

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSel_wraps_GetEntryPtr(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) KaMenuMagicSel_wraps_GetEntryPtr((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
