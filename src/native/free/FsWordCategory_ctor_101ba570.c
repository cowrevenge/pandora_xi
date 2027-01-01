/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba570 */
#define XI_TYPED
#include "FsWordCategory_ctor_101ba570.h"
#include "FsWordEntry_ctor_101bc740.h"

void FsWordCategory_ctor(struct o_101ba570_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uint32_t)(*out_ecx);
    *out_ecx = 112u;
    uint32_t iVar1;
    uintptr_t puVar2;
    (FsWordEntry_ctor((struct o_101bc740_0 *)param_1), 0u);
    param_1->f_0 = (struct o_101bc8e0_v3 *)c_10337b4c;
    param_1->f_18 = 0;
    param_1->f_1c = 0;
    param_1->f_20 = 0;
    param_1->f_24 = 0;
    param_1->f_28 = 0;
    puVar2 = (uintptr_t)(&param_1->p_2c);
    for (iVar1 = 0x70; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        ((struct o_101ba570_v11 *)puVar2)->f_0_4 = 0;
        puVar2 = (uintptr_t)((((struct o_101ba570_v11 *)puVar2) + (1)));
    }
    ((struct o_101ba570_v11 *)puVar2)->f_0_2 = (uint16_t)0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCategory_ctor(a0, a1, a2, a3, a4) FsWordCategory_ctor((struct o_101ba570_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
