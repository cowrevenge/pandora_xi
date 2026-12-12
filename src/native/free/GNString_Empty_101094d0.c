/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101094d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GNString_Empty_101094d0.h"
#include "GNString_set__rec_const_10109100.h"

void GNString_Empty(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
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
    ;
    switch (pnx_entry)
    {
    case 0x101094dbu: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101094db;
    case 0x101094e5u: eax = machine_eax; in_edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101094e5;
    case 0x101094eau: eax = machine_eax; in_edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101094ea;
    case 0x101094f1u: eax = machine_eax; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101094f1;
    case 0x101094f6u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101094f6;
    case 0x101094fau: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101094fa;
    case 0x10109502u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10109502;
    case 0x10109506u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10109506;
    case 0x10109524u: eax = machine_eax; in_edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10109524;
    case 0x1010952bu: eax = machine_eax; in_edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010952b;
    default: break;
    }
E_101094d0:
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = in_eax;
        goto L_101094ea;
    }
    esi = xi_ld32(self + (4));
E_101094db:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (2)) <= 1u)
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (2));
        goto L_101094f6;
    }
    eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (2));
E_101094e5:
    xi_st16(XI_PTR(unsigned char *, esi) + (2), (uint16_t)((uint16_t)(eax - 1u)));
    eax = eax - 1u;
L_101094ea: ;
E_101094ea:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t9 = (uint32_t)(uintptr_t)((GNString_set__rec_const((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t10 = machine_edx;
    eax = t9;
    edx = t10;
L_101094f1: ;
E_101094f1:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_101094f6: ;
E_101094f6:
    if (esi == 0u) goto L_101094ea;
E_101094fa:
    if ((uint8_t)arg1 == 0u) goto L_10109524;
    eax = (eax & 0xffffff00u) | (uint8_t)arg1;
E_10109502:
    if (esi == 0u) goto L_101094ea;
E_10109506:
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101086b0u)(t1);
    t3 = in_ecx;
    t4 = machine_edx;
    *out_edx = t4;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t5 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101086b0u)(esi);
    t6 = machine_edx;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t7 = (uint32_t)(uintptr_t)((GNString_set__rec_const((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t8 = machine_edx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return;
L_10109524: ;
E_10109524:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        edx = in_edx;
        goto L_101094f1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_1010952b:
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
