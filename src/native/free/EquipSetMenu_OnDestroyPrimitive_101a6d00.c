/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenu_OnDestroyPrimitive_101a6d00.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "menu_mcresmn_fn_101a7170_101a7170.h"
#include "operator_delete_10311bf0.h"

void EquipSetMenu_OnDestroyPrimitive(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        xi_st32(self + (24), (uint32_t)(0u));
        ecx = t1;
        edx = t2;
    }
    if ((XI_GLOBAL(uint32_t, 0x106627e8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106627e8u));
        pnx_esp = pnx_sp0_src - 0x4u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t3 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (uint32_t)(uintptr_t)((menu_mcresmn_fn_101a7170(0u, (struct menu_mcresmn *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax, (*out_edx), in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 2u, eax, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    *out_edx = t7;
    return;
}
