/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101198d0 */
#define XI_TYPED
#include "CTkDrawCtrlButton_ctor_101198d0.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "NetCellFont_SetPair_101170d0.h"

/* not converted yet: CTkDrawCtrlButton_SetMenuCtrlID */
#ifdef XI_JUDGE32
#include "CTkDrawCtrlButton_SetMenuCtrlID_10119970.h"
#define CTkDrawCtrlButton_SetMenuCtrlID(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(CTkDrawCtrlButton_SetMenuCtrlID)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t CTkDrawCtrlButton_SetMenuCtrlID(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void CTkDrawCtrlButton_ctor(struct o_101198d0_0 *param_1, uint32_t param_2, struct o_10118260_v579 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (NetCellFont_ClearWords((struct o_10023290_v50 *)param_1), 0u);
    param_1->f_32 = (uint16_t)0;
    param_1->f_34 = (uint16_t)0;
    param_1->f_36 = (uint16_t)0;
    param_1->f_38 = (uint16_t)0;
    *out_eax = (NetCellFont_SetPair((struct o_101170d0_0 *)(&param_1->p_54), 1u, (uintptr_t)in_esi), 0u);
    param_1->f_5c = param_2;
    param_1->f_0 = (uint16_t)1;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    param_1->f_24 = (uint8_t)0;
    param_1->f_26 = (uint16_t)0;
    param_1->f_2e = (uint16_t)0;
    param_1->f_30 = (uint16_t)0;
    param_1->f_3a = (uint16_t)0;
    param_1->f_40 = 0;
    param_1->f_44 = 0;
    *out_eax = CTkDrawCtrlButton_SetMenuCtrlID((uintptr_t)in_esi, 0u, (*out_edx), out_edx);
    param_1->f_28 = (uint16_t)0xffff;
    param_1->f_20 = 0x3f800000;
    param_1->f_1c = 0x3f800000;
    param_1->f_2c = (uint16_t)0;
    param_1->f_2a = (uint16_t)0;
    param_1->f_10 = 0;
    param_1->f_14 = 0;
    param_1->f_18 = 0;
    param_1->f_3c = (uint8_t)1;
    param_1->f_4a = (uint8_t)1;
    param_1->f_49 = (uint8_t)0;
    param_1->f_4c = 0;
    param_1->f_50 = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef CTkDrawCtrlButton_SetMenuCtrlID

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawCtrlButton_ctor(a0, a1, a2, a3, a4, a5, a6) CTkDrawCtrlButton_ctor((struct o_101198d0_0 *)(uintptr_t)(a0), (a1), (struct o_10118260_v579 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
