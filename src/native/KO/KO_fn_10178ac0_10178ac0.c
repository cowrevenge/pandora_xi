/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10178ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_fn_10178ac0_10178ac0.h"
#include "ZoneMap_FreeSlot_1017b110.h"
#include "ZoneMap_UnlinkSlotCells_101679a0.h"

uint32_t KO_fn_10178ac0(struct KO *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (xi_ld32(XI_PTR(unsigned char *, arg1 * 0x78u + (uint32_t)(uintptr_t)(self) + 0x6cu)) == 0u)
    {
        eax = arg1 * 0x78u + (uint32_t)(uintptr_t)(self) + 0x60u;
        edx = in_edx;
    }
    else
    {
        t1 = arg1 * 0x78u + (uint32_t)(uintptr_t)(self) + 0x60u;
        *out_eax = t1;
        *out_edx = in_edx;
        t2 = ZoneMap_UnlinkSlotCells(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x178u), (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), t1, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    *out_eax = eax;
    t4 = ZoneMap_FreeSlot(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, 0u, 0u, 0u, reg_ebp, reg_ebx, edx, reg_esi, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(0u));
    return t4;
}
