/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159e60 */
#define XI_TYPED
#include "TargetMenu_Init_wrapper_10159e60.h"

/* not converted yet: TargetMenu_Init */
#ifdef XI_JUDGE32
#include "TargetMenu_Init_1015af80.h"
#define TargetMenu_Init(a0, a1, a3, a4, a5, a6) (TargetMenu_Init)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void TargetMenu_Init(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void TargetMenu_Init_wrapper(uint32_t in_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)(&g_10579d38);
    uintptr_t this;
    uint32_t iVar1;
    this = (uintptr_t)(&g_10579d38);
    iVar1 = 100;
    do
    {
        (TargetMenu_Init((uintptr_t)((struct o_10159e60_v1 *)this), 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        this = (uintptr_t)((((struct o_10159e60_v1 *)this) + (1)));
        iVar1 = iVar1 + (-1);
    }
    while (iVar1 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_Init_wrapper(a0, a1, a2, a3) TargetMenu_Init_wrapper((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
