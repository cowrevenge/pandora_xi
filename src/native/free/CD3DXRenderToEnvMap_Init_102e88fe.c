/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e88fe */
#define XI_TYPED
#include "CD3DXRenderToEnvMap_Init_102e88fe.h"
#include "D3DXCheckTextureRequirements_102d2f60.h"

uint32_t CD3DXRenderToEnvMap_Init(struct o_102e88fe_0 *self, uintptr_t arg4, uint32_t arg5, uint32_t arg6, struct o_1000d400_0 **arg1, uintptr_t arg2, uintptr_t arg3)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uintptr_t t1;
    uintptr_t t2;
    if (arg1 != 0)
    {
        self->f_8 = (uintptr_t)arg1;
        XI_CALL_AT(0, (uintptr_t)(*arg1)->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*arg1), (uintptr_t)arg1);
        self->f_c = arg2;
        self->f_1c = arg3;
        self->f_10 = arg4;
        t1 = self->f_8;
        self->f_14 = arg5;
        self->f_18 = arg6;
        ((XI_AT(-32) D3DXCheckTextureRequirements(t1, (struct o_10002760_0 *)(&self->f_c), (struct o_10002760_0 *)(&self->f_c), (struct o_10002760_0 *)(&self->f_1c), 0u, (struct o_10002760_0 *)(&self->f_10), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), pnx_callee_eax);
        t2 = self->f_c;
        self->f_484 = (float)((float)0.0);
        self->f_474 = 0u;
        self->f_478 = 0u;
        self->f_488 = (float)((float)1.0);
        self->f_47c = t2;
        self->f_480 = t2;
        eax = 0u;
    }
    else
    {
        eax = 0x8876086cu;
    }
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToEnvMap_Init(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a7) CD3DXRenderToEnvMap_Init((struct o_102e88fe_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (struct o_1000d400_0 **)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6)))
