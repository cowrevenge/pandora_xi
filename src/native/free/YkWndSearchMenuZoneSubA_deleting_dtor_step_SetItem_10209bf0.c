/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10209bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZoneSubA_deleting_dtor_step_SetItem_10209bf0.h"
#include "YkWndList_SetItem_101f7020.h"
#include "operator_delete_10311bf0.h"

void YkWndSearchMenuZoneSubA_deleting_dtor_step_SetItem(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    xi_st32(self + (0), (uint32_t)(0x1033b3a0u));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, 1u, (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    if (xi_ld32(self + (88)) == 0u)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        eax = xi_ld32(self + (88));
        ecx = t1;
        edx = t2;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        operator_delete(eax, in_eax);
        t3 = in_ecx;
        t4 = machine_edx;
        xi_st32(self + (88), (uint32_t)(0u));
        ecx = t3;
        edx = t4;
    }
    if (xi_ld32(self + (92)) == 0u)
    {
        eax = xi_ld32(self + (92));
    }
    else
    {
        eax = xi_ld32(self + (92));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t5 = operator_delete(eax, in_eax);
        t6 = machine_edx;
        xi_st32(self + (92), (uint32_t)(0u));
        eax = t5;
        edx = t6;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edx = edx;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101f6870u)(eax, (uint32_t)(uintptr_t)(self), edx); return;
    return;
}
