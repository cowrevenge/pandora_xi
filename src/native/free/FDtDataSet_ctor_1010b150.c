/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010b150 */
#define XI_TYPED
#include "FDtDataSet_ctor_1010b150.h"
#include "FDtObject_ctor_10112550.h"

void FDtDataSet_ctor(struct o_1010b150_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    {
        pnx_callee_eax = (*out_eax);
        (FDtObject_ctor((struct o_10112550_0 *)param_1, param_2, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    param_1->f_10 = 0;
    param_1->f_18 = 0;
    param_1->f_14 = 0u;
    param_1->f_1c = 0;
    param_1->f_24 = 0;
    param_1->f_20 = 0;
    param_1->f_20 = (struct o_10074e60_v26 *)(&param_1->f_10);
    param_1->f_18 = (struct o_n22128 *)(&param_1->f_1c);
    param_1->f_8 = (uintptr_t)c_10332e50;
    param_1->f_c_1 = (uint8_t)1u;
    param_1->f_e_2 = (uint16_t)0u;
    param_1->f_34 = 0;
    param_1->f_3c = 0;
    param_1->f_38 = 0u;
    param_1->f_40 = 0;
    param_1->f_48 = 0;
    param_1->f_44 = 0;
    param_1->f_44 = (struct o_10074e60_v26 *)(&param_1->f_34);
    param_1->f_3c = (struct o_1010afc0_v59 *)(&param_1->f_40);
    param_1->f_2c = (uintptr_t)c_10332e54;
    param_1->f_30_1 = (uint8_t)1u;
    param_1->f_32_2 = (uint16_t)0u;
    param_1->f_58 = 0;
    param_1->f_60 = 0;
    param_1->f_5c = 0u;
    param_1->f_64 = 0;
    param_1->f_6c = 0;
    param_1->f_68 = 0;
    param_1->f_50 = (uintptr_t)c_10332e58;
    param_1->f_54_1 = (uint8_t)1u;
    param_1->f_60 = (struct o_1010afc0_v11 *)(&param_1->f_64);
    param_1->f_68 = (struct o_10074e60_v26 *)(&param_1->f_58);
    param_1->f_56_2 = (uint16_t)0u;
    param_1->f_28 = 0u;
    param_1->f_4c = 0u;
    param_1->f_0 = (uintptr_t)c_10332e5c;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_ctor(a0, a1, a2, a3, a4, a5) FDtDataSet_ctor((struct o_1010b150_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
