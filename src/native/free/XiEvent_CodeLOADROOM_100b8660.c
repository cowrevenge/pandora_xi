/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b8660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeLOADROOM_100b8660.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiZone_IsReadingExtData_1018ba60.h"
#include "XiZone_OpenIndoorNoSend_1018baa0.h"
#include "gcZoneSubMapChangeSet_100fc680.h"

void XiEvent_CodeLOADROOM(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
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
    case 0x100b8672u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b8672;
    case 0x100b867bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b867b;
    case 0x100b869cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b869c;
    case 0x100b869fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b869f;
    case 0x100b86a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b86a2;
    case 0x100b86c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b86c4;
    case 0x100b86ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b86ce;
    case 0x100b86dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b86df;
    case 0x100b86ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b86eb;
    case 0x100b8708u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b8708;
    default: break;
    }
E_100b8660:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (XiZone_IsReadingExtData(eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        goto L_100b867b;
    }
E_100b8672:
    xi_st8(self + (602), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_100b867b: ;
E_100b867b:
    t2 = (eax & 0xffff0000u) | xi_ld16(self + (598));
    t3 = xi_ld8(XI_PTR(unsigned char *, t2 + xi_ld32(self + (32)) + 1u));
    if (t3 == 0u)
    {
        eax = t2;
        edx = xi_ld32(self + (32));
        goto L_100b86eb;
    }
    eax = t2;
    ecx = t3;
    edx = xi_ld32(self + (32));
E_100b869c:
    if (ecx == 1u) goto L_100b86df;
    ecx = ecx - 1u;
E_100b869f:
    if (ecx != 1u) goto L_100b8708;
E_100b86a2:
    xi_st16(self + (598), (uint16_t)((uint16_t)(eax - 6u)));
    *out_eax = eax - 6u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    t7 = gcZoneSubMapChangeSet(XI_CAST(unsigned char *, (*out_ecx)), 2u, t4, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if ((uint8_t)t7 != 1u) goto L_100b86ce;
E_100b86c4:
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 8u)));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_100b86ce: ;
E_100b86ce:
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 6u)));
    xi_st8(self + (602), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_100b86df: ;
E_100b86df:
    xi_st16(self + (598), (uint16_t)((uint16_t)(eax + 2u)));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_100b86eb: ;
E_100b86eb:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t8 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t9 = (*out_edx);
    (XiZone_OpenIndoorNoSend(t8, eax, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 4u)));
L_100b8708: ;
E_100b8708:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
}
