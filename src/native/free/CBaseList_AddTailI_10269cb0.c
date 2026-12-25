/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10269cb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseList_AddTailI_10269cb0.h"
#include "Allocator_Generic_10311bfb.h"

void CBaseList_AddTailI(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x10269cbau: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10269cba;
    case 0x10269ccbu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10269ccb;
    case 0x10269cd9u: eax = (*out_eax); ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10269cd9;
    case 0x10269cddu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10269cdd;
    case 0x10269cf7u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10269cf7;
    case 0x10269d07u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10269d07;
    default: break;
    }
E_10269cb0:
    if (xi_ld32(self + (20)) == 0u)
    {
        eax = xi_ld32(self + (20));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_10269ccb;
    }
    eax = xi_ld32(self + (20));
E_10269cba:
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(self + (20), (uint32_t)(t1));
    t2 = xi_ld32(self + (16)) - 1u;
    xi_st32(self + (16), (uint32_t)(t2));
    if (eax != 0u) goto L_10269cdd;
    ecx = t2;
L_10269ccb: ;
E_10269ccb:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = Allocator_Generic(0xcu, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if (t3 != 0u)
    {
        eax = t3;
        goto L_10269cdd;
    }
E_10269cd9:
    *out_esi = in_esi;
    return;
L_10269cdd: ;
E_10269cdd:
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(arg1));
    t4 = xi_ld32(self + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t4));
    if (xi_ld32(self + (4)) != 0u)
    {
        ecx = xi_ld32(self + (4));
        goto L_10269d07;
    }
E_10269cf7:
    t5 = xi_ld32(self + (8));
    xi_st32(self + (0), (uint32_t)(eax));
    xi_st32(self + (4), (uint32_t)(eax));
    xi_st32(self + (8), (uint32_t)(t5 + 1u));
    *out_esi = in_esi;
    return;
L_10269d07: ;
E_10269d07:
    xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(eax));
    t6 = xi_ld32(self + (8));
    xi_st32(self + (4), (uint32_t)(eax));
    xi_st32(self + (8), (uint32_t)(t6 + 1u));
    *out_esi = in_esi;
    return;
}
