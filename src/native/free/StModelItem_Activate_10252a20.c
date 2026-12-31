/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252a20 */
#define XI_TYPED
#include "StModelItem_Activate_10252a20.h"

/* not converted yet: mdlRegister */
#ifdef XI_JUDGE32
#include "mdlRegister_1026ec10.h"
#ifdef XI_STACK
#define mdlRegister(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(mdlRegister)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define mdlRegister(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(mdlRegister)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t mdlRegister(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define mdlRegister(sp, ...) (mdlRegister)(__VA_ARGS__)
#endif
/* not converted yet: Mdl_UpdateSlotFlags */
#ifdef XI_JUDGE32
#include "Mdl_UpdateSlotFlags_102703e0.h"
#define Mdl_UpdateSlotFlags(a0, a1, a2) (Mdl_UpdateSlotFlags)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2))
#else
extern void Mdl_UpdateSlotFlags(uintptr_t, uintptr_t, uintptr_t);
#endif
void StModelItem_Activate(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t iVar1;
    if ((param_1 != 0) && ((((struct o_10252a20_0 *)param_1)->f_0_1 & 4) != 0))
    {
        iVar1 = mdlRegister(-16, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct o_10252a20_0 *)param_1)->f_20, 0, (*out_edx), out_eax, &pnx_callee_ecx, out_edx);
        ((struct o_10252a20_0 *)param_1)->f_8 = iVar1;
        if ((-1) < (uint32_t)iVar1)
        {
            (Mdl_UpdateSlotFlags(iVar1, param_2 | 0x100, 1), 0u);
            *out_eax = 0;
            return;
        }
    }
    *out_eax = 0xffffffff;
    return;
}

#undef mdlRegister
#undef Mdl_UpdateSlotFlags

/* the judge's shim includes this file and calls it with 32-bit words */
#define StModelItem_Activate(a0, a1, a2, a3, a4, a5) (XI_SP(a2) StModelItem_Activate((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
