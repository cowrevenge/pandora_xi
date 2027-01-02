/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f4190 */
#define XI_TYPED
#include "MogLayout1Menu_set_target_furniture_101f4190.h"
#include "MogLayout1Menu_set_target_furniture_step_GetSlotForEntry_101f41d0.h"

uintptr_t MogLayout1Menu_set_target_furniture(uintptr_t self, uintptr_t in_edx, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = arg_0x4;
    arg_0x4 = t1;
    t2 = arg_0x4;
    ((struct o_100e7740_0 *)self)->f_8 = 0u;
    ((struct o_100e7740_0 *)self)->f_c = 0u;
    *out_eax = 0u;
    *out_edx = in_edx;
    {
        l_10.f_0 = t2;
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-20) MogLayout1Menu_set_target_furniture_step_GetSlotForEntry(0u, (struct o_100e76c0_0 *)self, 1u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    *out_edx = t4;
    {
        l_10.f_0 = t2;
        pnx_callee_eax = (*out_eax);
        t5 = ((XI_AT(-20) MogLayout1Menu_set_target_furniture_step_GetSlotForEntry(0u, (struct o_100e76c0_0 *)self, 9u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
}

#undef l_10

/* the judge's shim includes this file and calls it with 32-bit words */
#define MogLayout1Menu_set_target_furniture(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) MogLayout1Menu_set_target_furniture((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
