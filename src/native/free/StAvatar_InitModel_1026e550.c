/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026e550 */
#define XI_TYPED
#include "StAvatar_InitModel_1026e550.h"
#include "SqVec_ZeroDwords_10274660.h"

void StAvatar_InitModel(struct o_1026e550_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_ebx = (*out_ebx);
    uintptr_t in_ebx = in0_ebx;
    param_1->f_88 = 0xffffffffu;
    param_1->f_90 = 0xffffffffu;
    param_1->f_0 = 1u;
    param_1->f_4 = (uint8_t)0u;
    param_1->f_84 = 0x3f800000u;
    param_1->f_94 = 0x3f060a92u;
    SqVec_ZeroDwords((struct o_1000d950_0 *)(&param_1->p_98));
    param_1->f_8c = 0u;
    param_1->f_a4 = 0u;
    param_1->f_a8 = 0u;
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_InitModel(a0, a1, a2, a3, a4, a5) StAvatar_InitModel((struct o_1026e550_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
