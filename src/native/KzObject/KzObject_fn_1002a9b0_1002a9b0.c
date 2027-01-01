/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002a9b0 */
#define XI_TYPED
#include "KzObject_fn_1002a9b0_1002a9b0.h"
#include "Skel_GetRecordAt_100351f0.h"

uintptr_t KzObject_fn_1002a9b0(struct o_1002a830_0 *self, uintptr_t arg1)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    {
        pnx_callee_eax = reg_eax;
        reg_ecx = (uintptr_t)(&self->p_8);
        t1 = ((XI_AT(-12) Skel_GetRecordAt(arg1, &pnx_callee_eax, &reg_ecx, &reg_edx)), pnx_callee_eax);
    }
    if (t1 != 0)
    {
        eax = t1;
        goto L_1002a9c6;
    }
    eax = t1;
    return eax;
L_1002a9c6:;
    if ((uint32_t)arg1 < 0x80u)
    {
        goto L_1002a9d4;
    }
    return 0u;
L_1002a9d4:;
    return (uint32_t)((int16_t)(*((uint16_t *)eax)));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_fn_1002a9b0(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) KzObject_fn_1002a9b0((struct o_1002a830_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))))
