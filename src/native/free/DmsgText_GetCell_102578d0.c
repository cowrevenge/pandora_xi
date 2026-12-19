/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102578d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_GetCell_102578d0.h"
#include "DmsgText_GetDataOrDefault_102577e0.h"
#include "DmsgText_GetEntryPtr_10257510.h"
#include "DmsgText_GetRowBase_10257890.h"

uint32_t DmsgText_GetCell(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    case 0x102578e0u: eax = (*out_eax); ecx = (*out_ecx); in_esi = machine_esi; goto E_102578e0;
    case 0x102578e5u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_esi = machine_esi; goto E_102578e5;
    case 0x102578ecu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_esi = machine_esi; goto E_102578ec;
    case 0x10257900u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10257900;
    case 0x10257906u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_esi = machine_esi; goto E_10257906;
    case 0x10257911u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10257911;
    case 0x10257917u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10257917;
    default: break;
    }
E_102578d0:
    if (arg1 < xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (40)))
    {
        eax = xi_ld32(self + (4));
        goto L_102578e5;
    }
E_102578e0:
    *out_esi = in_esi;
    *out_edx = arg1;
    return 0u;
L_102578e5: ;
E_102578e5:
    t1 = xi_ld16(XI_PTR(unsigned char *, eax) + (8));
    if ((uint16_t)t1 != 0x10u) goto L_10257906;
E_102578ec:
    t2 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (62));
    t3 = xi_ld32(self + (12));
    *out_eax = arg2;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = DmsgText_GetDataOrDefault(t3, arg1, arg2, t2, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_10257900:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_10257906: ;
E_10257906:
    *out_eax = arg2;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t6 = (uint32_t)(uintptr_t)(DmsgText_GetRowBase((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, (uint32_t *)(uintptr_t)(out_edx)));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_10257911:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t9 = DmsgText_GetEntryPtr(0u, eax, arg2, eax, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_10257917:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
    return eax;
}
