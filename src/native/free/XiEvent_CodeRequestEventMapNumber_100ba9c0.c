/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ba9c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeRequestEventMapNumber_100ba9c0.h"
#include "enQueSet_100ddd20.h"
#include "XiEvent_setwork_100af310.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

void XiEvent_CodeRequestEventMapNumber(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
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
    case 0x100ba9e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100ba9e2;
    case 0x100ba9e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100ba9e5;
    case 0x100ba9e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100ba9e8;
    case 0x100ba9ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100ba9ff;
    case 0x100baa09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100baa09;
    case 0x100baa12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100baa12;
    case 0x100baa26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100baa26;
    case 0x100baa3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100baa3b;
    default: break;
    }
E_100ba9c0:
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(self + (598)));
    t2 = xi_ld8(XI_PTR(unsigned char *, t1 + xi_ld32(self + (32)) + 1u));
    if (t2 == 0u)
    {
        eax = t2;
        ecx = t1;
        edx = xi_ld32(self + (32));
        goto L_100baa26;
    }
    eax = t2;
    ecx = t1;
    edx = xi_ld32(self + (32));
E_100ba9e2:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_100baa09;
    }
    eax = eax - 1u;
E_100ba9e5:
    if (eax == 1u)
    {
E_100ba9e8:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        (XiEvent_setwork(2u, (uint32_t)(xi_ld32((const unsigned char *)(uintptr_t)(0x10485a28u))), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 4u)));
    }
L_100ba9ff: ;
E_100ba9ff:
    xi_st8(self + (602), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_100baa09: ;
E_100baa09:
    if ((XI_GLOBAL(uint8_t, 0x104804c0u)) != 0u) goto L_100ba9ff;
E_100baa12:
    xi_st8(self + (602), (uint8_t)(1u));
    xi_st16(self + (598), (uint16_t)((uint16_t)(ecx + 2u)));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_100baa26: ;
E_100baa26:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0u, (*out_ecx), 0u, edx, edx, 0xebu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0u) goto L_100ba9ff;
    eax = t3;
    ecx = t4;
    edx = t5;
E_100baa3b:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = enQueSet(eax, 4u, 0u, &pnx_callee_edx);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    XI_GLOBAL(uint8_t, 0x104804c0u) = (uint8_t)(1u);
;
    xi_st8(self + (602), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
}
