/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_AddSeconds_1018c080.h"
#include "Time_Normalize_1018bc40.h"

uint32_t XiDateTime_AddSeconds(unsigned char *self, uint32_t arg, uint32_t ecx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t result = 0u;
uint32_t eax = arg;
    uint32_t edx = xi_ld32(self + (0));

    /* lea eax, [eax + eax*2] */
    eax = (uint32_t)(eax + eax * 2u);

    /* lea eax, [eax + eax*4] */
    eax = (uint32_t)(eax + eax * 4u);

    /* lea eax, [edx + eax*4] */
    eax = (uint32_t)(edx + eax * 4u);

    /*
     * The original tail-jump preserves the current esp and all registers.
     * At the jmp, eax and edx contain the values computed above, and the
     * first stack argument slot has been overwritten with eax.
     */
    *out_eax = eax;
    *out_edx = edx;

    /*
     * The target is reached as a thiscall with ecx = self and one stack
     * argument.  Since the original has already written the computed value
     * into [esp + 4], pass that same value as the callee's stack argument.
     */
    result = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((Time_Normalize((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, edx, &pnx_callee_edx), 0u)));
    /*
     * eax and edx are compared after return.  The target's final values are
     * what the original leaves; cow_thiscall returns eax and leaves edx in
     * the guest state.
     */
    return result;
    return eax;
}
