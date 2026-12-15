/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenu_OnDestroyPrimitive_101a6d00.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "menu_mcresmn_fn_101a7170_101a7170.h"
#include "operator_delete_10311bf0.h"

void EquipSetMenu_OnDestroyPrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld32(self + (24)) == 0u)
    {
        ecx = xi_ld32(self + (24));
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(self + (24));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))))(ecx, 1u);
        t1 = in_ecx;
        t2 = machine_edx;
        xi_st32(self + (24), (uint32_t)(0u));
        ecx = t1;
        edx = t2;
    }
    if ((XI_GLOBAL(uint32_t, 0x106627e8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106627e8u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        operator_delete(eax, in_eax);
        t3 = machine_edx;
        XI_GLOBAL(uint32_t, 0x106627e8u) = (uint32_t)(0u);
;
        edx = t3;
    }
    if (xi_ld32(self + (28)) == 0u)
    {
        eax = xi_ld32(self + (28));
    }
    else
    {
        eax = xi_ld32(self + (28));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (uint32_t)(uintptr_t)((menu_mcresmn_fn_101a7170(0u, (struct menu_mcresmn *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax, (uint32_t)(uintptr_t)(self), machine_edx, in_esi, eax, machine_edx, in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u));
        t5 = machine_edx;
        eax = t4;
        edx = t5;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 2u, eax, edx, 0u, edx, &pnx_callee_edx), 0u);
    t7 = machine_edx;
    *out_edx = t7;
    return;
}
