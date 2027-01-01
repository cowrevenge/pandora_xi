/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012fa10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseSendRequest_1012fa10.h"
#include "SendReqPost_send_100f7d10.h"

void CTkDelivery_PhaseSendRequest(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7d8u;
    esi = 0u;
L_1012fa22: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax)) == 1u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax)) - 1u;
        goto L_1012fa32;
    }
    if ((int32_t)(esi + 1u) < 8)
    {
        eax = eax + 0x48u;
        esi = esi + 1u;
        goto L_1012fa22;
    }
    eax = eax + 0x48u;
    edx = in_edx & 0xffffff00u;
L_1012fa6c: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u), (uint32_t)(0xffffffffu));
    xi_st8(XI_PTR(unsigned char *, t3 + 0x5du), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint32_t)(0xffffffffu));
    if ((uint8_t)edx == 0u) goto L_1012fa92;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u), (uint16_t)(0x1au));
    return;
L_1012fa32: ;
    *out_edx = in_edx & 0xffffff00u;
    { pnx_callee_eax = reg_eax; t1 = (SendReqPost_send(2u, esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = (t2 & 0xffffff00u) | 1u;
        eax = eax & 0xffffff00u;
    }
    else
    {
        eax = t1;
        edx = (t2 & 0xffffff00u) | 1u;
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x5du), (uint8_t)((uint8_t)edx));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint32_t)(esi));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u), (uint32_t)(0x12cu));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u), (uint16_t)(0xeu));
        eax = (eax & 0xffffff00u) | (uint8_t)edx;
    }
    if ((uint8_t)eax != 0u) goto L_1012fa9b;
    goto L_1012fa6c;
L_1012fa92: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u), (uint16_t)(5u));
L_1012fa9b: ;
    return;
}
