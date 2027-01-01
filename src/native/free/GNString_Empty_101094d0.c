/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101094d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GNString_Empty_101094d0.h"
#include "GNHeap_free_filled_10108600.h"
#include "GNString_set__rec_const_10109100.h"

uint32_t GNString_Empty(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101094dbu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101094db;
    case 0x101094e5u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101094e5;
    case 0x101094eau: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101094ea;
    case 0x101094f1u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101094f1;
    case 0x101094f6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101094f6;
    case 0x101094fau: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101094fa;
    case 0x10109502u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10109502;
    case 0x10109506u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10109506;
    case 0x10109524u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10109524;
    case 0x1010952bu: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010952b;
    default: break;
    }

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) == 0u)
    {
        eax = in_eax;
        goto L_101094ea;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_101094db: ;
    if (xi_ld16(XI_PTR(unsigned char *, esi + 2u)) <= 1u)
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi + 2u));
        goto L_101094f6;
    }
    eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi + 2u));
    E_101094e5: ;
    xi_st16(XI_PTR(unsigned char *, esi + 2u), (uint16_t)((uint16_t)(eax - 1u)));
    eax = eax - 1u;
L_101094ea: ;
    E_101094ea: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t9 = GNString_set__rec_const(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (*out_eax));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_101094f1: ;
    E_101094f1: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101094f6: ;
    E_101094f6: ;
    if (esi == 0u) goto L_101094ea;
    E_101094fa: ;
    if ((uint8_t)arg1 == 0u) goto L_10109524;
    eax = (eax & 0xffffff00u) | (uint8_t)arg1;
    E_10109502: ;
    if (esi == 0u) goto L_101094ea;
    E_10109506: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t2 = GNHeap_free_filled(0u, t1, 0u, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    { pnx_callee_eax = (*out_eax); t5 = GNHeap_free_filled(0u, esi, 0u, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = GNString_set__rec_const(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (*out_eax));
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return t7;
L_10109524: ;
    E_10109524: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
        edx = in_edx;
        goto L_101094f1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
    E_1010952b: ;
    xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}
