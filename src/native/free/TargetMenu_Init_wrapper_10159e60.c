/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159e60 */
#define XI_TYPED
#include "TargetMenu_Init_wrapper_10159e60.h"
#include "TargetMenu_Init_1015af80.h"

uintptr_t TargetMenu_Init_wrapper(uint32_t in_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    eax = in_eax;
    edx = in_edx;
    esi = (uintptr_t)(&g_10579d38);
    edi = 0x64u;
L_10159e6c:;
    reg_eax = eax;
    {
        pnx_callee_eax = reg_eax;
        *out_edx = edx;
        t1 = ((XI_AT(-12) TargetMenu_Init((struct o_1015af80_0 *)((struct o_10159e60_v10 *)esi), (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    if (edi != 1u)
    {
        esi = (uintptr_t)((((struct o_10159e60_v10 *)esi) + (1)));
        edi = edi - 1u;
        goto L_10159e6c;
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_Init_wrapper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) TargetMenu_Init_wrapper((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
