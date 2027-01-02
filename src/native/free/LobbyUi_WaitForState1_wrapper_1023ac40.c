/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023ac40 */
#define XI_TYPED
#include "LobbyUi_WaitForState1_wrapper_1023ac40.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"

uintptr_t LobbyUi_WaitForState1_wrapper(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    void *ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    void *t2;
    uintptr_t t3;
    eax = in_eax;
    ecx = self;
    edx = in_edx;
    esi = 0x22u;
L_1023ac46:;
    reg_eax = eax;
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    t1 = (XI_AT(-12) LobbyUi_WaitForState1(((void *)(*out_ecx)), 0, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (esi != 1u)
    {
        esi = esi - 1u;
        goto L_1023ac46;
    }
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyUi_WaitForState1_wrapper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) LobbyUi_WaitForState1_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
