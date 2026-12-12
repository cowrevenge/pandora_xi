/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10112240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtQuestionNode_wraps_free_10112240.h"
#include "operator_delete_10311bf0.h"

uint32_t FDtQuestionNode_wraps_free(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x10112249u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112249;
    case 0x10112252u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112252;
    case 0x1011225fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1011225f;
    case 0x10112266u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112266;
    case 0x1011226du: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1011226d;
    case 0x10112276u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10112276;
    default: break;
    }
E_10112240:
    if (xi_ld32(self + (0)) == 0u)
    {
        eax = xi_ld32(self + (0));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (0));
E_10112249:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = operator_delete(eax, in_eax);
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
E_10112252:
    t3 = xi_ld32(self + (8));
    xi_st32(self + (0), (uint32_t)(0xefefefefu));
    if (t3 == 0u)
    {
        ecx = t3;
    }
    else
    {
        ecx = t3;
E_1011225f:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10112240u)(1u);
        t5 = in_ecx;
        t6 = machine_edx;
        eax = t4;
        ecx = t5;
        edx = t6;
    }
E_10112266:
    if (arg1 & 1u)
    {
E_1011226d:
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x101086b0u)((uint32_t)(uintptr_t)(self));
    }
E_10112276:
    *out_esi = in_esi;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
