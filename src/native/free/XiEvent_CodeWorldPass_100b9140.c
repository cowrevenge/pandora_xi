/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b9140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeWorldPass_100b9140.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

void XiEvent_CodeWorldPass(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(self + (598)));
    t2 = xi_ld8(XI_PTR(unsigned char *, t1 + xi_ld32(self + (32)) + 1u));
    if (t2 == 0u)
    {
        eax = t2;
        ecx = t1;
        edx = xi_ld32(self + (32));
        goto L_100b91ca;
    }
    eax = t2;
    ecx = t1;
    edx = xi_ld32(self + (32));
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_100b91ad;
    }
    eax = eax - 1u;
    if (eax != 1u) goto L_100b9207;
    eax = eax - 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x1bu, 0u, 0u, (*out_ecx), 0u, edx, edx, 0x1bu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0u) goto L_100b9207;
    eax = t3;
    ecx = t4;
    edx = t5;
    xi_st16(XI_PTR(unsigned char *, eax) + (4), (uint16_t)(2u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 0x1cu, 0u);
    XI_GLOBAL(uint8_t, 0x1048557au) = (uint8_t)(1u);
;
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    xi_st8(self + (602), (uint8_t)(1u));
    return;
L_100b91ad: ;
    t7 = (XI_GLOBAL(uint8_t, 0x1048557au));
    xi_st8(self + (602), (uint8_t)(1u));
    if ((uint8_t)t7 != 0u) goto L_100b920e;
    xi_st16(self + (598), (uint16_t)((uint16_t)(ecx + 2u)));
    return;
L_100b91ca: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t8 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x1bu, 0u, 0u, (*out_ecx), 0u, edx, edx, 0x1bu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 == 0u) goto L_100b9207;
    eax = t8;
    ecx = t9;
    edx = t10;
    xi_st16(XI_PTR(unsigned char *, eax) + (4), (uint16_t)(0u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t11 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 0x1cu, 0u);
    XI_GLOBAL(uint8_t, 0x1048557au) = (uint8_t)(1u);
;
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    xi_st8(self + (602), (uint8_t)(1u));
    return;
L_100b9207: ;
    xi_st8(self + (602), (uint8_t)(1u));
L_100b920e: ;
    return;
}
