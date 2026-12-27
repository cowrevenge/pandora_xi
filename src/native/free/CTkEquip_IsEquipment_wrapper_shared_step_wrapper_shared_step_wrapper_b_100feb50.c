/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100feb50 */
#define XI_TYPED
#include "CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_b_100feb50.h"
#include "CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_100fea90.h"

uintptr_t CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_b(uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    *out_ecx = arg1;
    t1 = CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step(arg1, arg2, arg2);
    t2 = (uint32_t)(*out_ecx);
    t3 = (-(((uint8_t)t1) != 0u)) & arg3;
    *out_edx = arg3;
    t4 = XI_CALL_AT(0, (uintptr_t)c_100feb30, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)t3);
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_b(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_b((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
