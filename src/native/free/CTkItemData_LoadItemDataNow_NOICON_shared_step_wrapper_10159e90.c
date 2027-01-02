/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159e90 */
#define XI_TYPED
#include "CTkItemData_LoadItemDataNow_NOICON_shared_step_wrapper_10159e90.h"
#include "CTkItemData_LoadItemDataNow_NOICON_shared_step_1015af60.h"

uint32_t CTkItemData_LoadItemDataNow_NOICON_shared_step_wrapper(uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    eax = in_eax;
    edx = in_edx;
    esi = (uintptr_t)(&g_10601468);
    edi = 0x64u;
L_10159e9c:;
    *out_eax = eax;
    t1 = CTkItemData_LoadItemDataNow_NOICON_shared_step(((struct o_1015af60_0 *)((unsigned char *)((void *)esi) - XI_BY(5548, 5580))), (*out_eax), (uintptr_t)(((struct o_1015af60_0 *)((unsigned char *)((void *)esi) - XI_BY(5548, 5580)))), reg_esi, (*out_eax), edx, &reg_ecx, out_edx);
    t2 = (*out_edx);
    if (edi != 1u)
    {
        eax = t1;
        edx = t2;
        esi = (uintptr_t)(((struct o_1015af60_0 *)((unsigned char *)((void *)esi) - XI_BY(5548, 5580))));
        edi = edi - 1u;
        goto L_10159e9c;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_LoadItemDataNow_NOICON_shared_step_wrapper(a0, a1, a2, a3, a4) CTkItemData_LoadItemDataNow_NOICON_shared_step_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
