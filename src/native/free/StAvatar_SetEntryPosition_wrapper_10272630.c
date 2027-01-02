/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10272630 */
#define XI_TYPED
#include "StAvatar_SetEntryPosition_wrapper_10272630.h"
#include "StAvatar_SetEntryPosition_102725c0.h"

uintptr_t StAvatar_SetEntryPosition_wrapper_10272630(uint32_t in_eax, uint32_t self, uint32_t in_edx, uint32_t in_esi, uint32_t in_edi, struct o_1026fbd0_8 *arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_edi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    eax = in_eax;
    ecx = self;
    edx = in_edx;
    esi = 0u;
L_10272638:;
    reg_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = ((XI_AT(-20) StAvatar_SetEntryPosition(esi, arg_0x4, (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((int32_t)((uint32_t)esi + 1u)) < 5)
    {
        esi = (uint32_t)esi + 1u;
        goto L_10272638;
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetEntryPosition_wrapper_10272630(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) StAvatar_SetEntryPosition_wrapper_10272630((a0), (a1), (a2), (a3), (a4), (struct o_1026fbd0_8 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
