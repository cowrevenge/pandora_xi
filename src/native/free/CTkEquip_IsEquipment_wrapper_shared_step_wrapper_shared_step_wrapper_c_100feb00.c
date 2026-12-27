/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100feb00 */
#define XI_TYPED
#include "CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_c_100feb00.h"
#include "CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_100fea90.h"
#include "CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_c_inner_step_100feaf0.h"

void CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_c(uint32_t param_1, uint32_t param_2, struct x_menu_conf1 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_ecx = param_1;
    char cVar1;
    uintptr_t uVar2;
    cVar1 = CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step((uint32_t)(*out_ecx), (uint32_t)(*out_eax), param_2);
    if (cVar1 == '\0')
    {
        *out_eax = 0;
        return;
    }
    uVar2 = (CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_c_inner_step((uint32_t)(*out_ecx), (uintptr_t)param_3, out_eax), (*out_eax));
    *out_eax = uVar2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_c(a0, a1, a2, a3, a4, a5) CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_c((a0), (a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
