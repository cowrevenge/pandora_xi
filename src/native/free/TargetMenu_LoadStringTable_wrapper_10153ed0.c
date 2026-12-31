/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10153ed0 */
#define XI_TYPED
#include "TargetMenu_LoadStringTable_wrapper_10153ed0.h"

/* not converted yet: TargetMenu_LoadStringTable */
#ifdef XI_JUDGE32
#include "TargetMenu_LoadStringTable_10153ef0.h"
#ifdef XI_STACK
#define TargetMenu_LoadStringTable(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(TargetMenu_LoadStringTable)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define TargetMenu_LoadStringTable(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(TargetMenu_LoadStringTable)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t TargetMenu_LoadStringTable(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TargetMenu_LoadStringTable(sp, ...) (TargetMenu_LoadStringTable)(__VA_ARGS__)
#endif
uint32_t TargetMenu_LoadStringTable_wrapper(uint32_t pnx_entry, uintptr_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_10153edf;
        default:
            break;
    }
E_10153ed0:;
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = TargetMenu_LoadStringTable(-12, (uintptr_t)(((struct o_10578608 *)&g_105785c8.a_8[0].f_38)), arg1, 0u, 0u, edx, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10153edf:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | (((uint8_t)eax) != 0u);
    return (uint32_t)eax;
}

#undef TargetMenu_LoadStringTable

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_LoadStringTable_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a3) TargetMenu_LoadStringTable_wrapper(((a0) == 0x10153edfu ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
