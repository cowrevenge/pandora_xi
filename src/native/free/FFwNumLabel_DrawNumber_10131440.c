/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10131440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwNumLabel_DrawNumber_10131440.h"
#include "FFwTextLabel_DrawString_10131340.h"

uint32_t FFwNumLabel_DrawNumber(unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax = in_eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    if ((int16_t)arg_0x4 <= (int16_t)xi_ld16(self + (24)))
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(self + (24));
        goto L_1013145f;
    }
    eax = (in_eax & 0xffff0000u) | xi_ld16(self + (24));
    edx = arg_0x4;
    if ((int16_t)edx < (int16_t)xi_ld16(self + (26)))
    {
        edi = edx;
        goto L_10131461;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(self + (26));
L_1013145f: ;
    edi = eax;
L_10131461: ;
    if ((int16_t)edi >= 0)
    {
        eax = edi;
    }
    else
    {
        eax = edi;
        eax = -eax;
    }
    if (xi_ld8(self + (28)) < 0x20u)
    {
        ebx = (in_ebx & 0xffffff00u) | xi_ld8(self + (28));
    }
    else
    {
        ebx = (in_ebx & 0xffffff00u) | xi_ld8(self + (28));
        ebx = (ebx & 0xffffff00u) | 0x1fu;
    }
    arg_0x4 = (uint32_t)((uint8_t)ebx);
    t1 = arg_0x4;
    xi_st8(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + (uint8_t)t1 - 0x20u), (uint8_t)(0u));
    if ((uint8_t)ebx == 0u)
    {
        esi = t1;
    }
    else
    {
        t2 = xi_divs((uint32_t)(int16_t)eax, 0xau);
        t3 = xi_mods((uint32_t)(int16_t)eax, 0xau);
        arg_0x4 = (uint32_t)((uint8_t)((uint8_t)ebx - 1u));
        t4 = arg_0x4;
        xi_st8(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + (uint8_t)t4 - 0x20u), (uint8_t)((uint8_t)((uint8_t)t3 + 0x30u)));
        if ((uint8_t)((uint8_t)ebx - 1u) == 0u)
        {
            esi = t4;
            goto L_10131503;
        }
        eax = t2;
        ebx = (ebx & 0xffffff00u) | (uint8_t)((uint8_t)ebx - 1u);
        esi = t4;
L_101314b5: ;
        if ((int16_t)eax <= 0) goto L_101314e4;
        t5 = xi_divs((uint32_t)(int16_t)eax, 0xau);
        t6 = xi_mods((uint32_t)(int16_t)eax, 0xau);
        arg_0x4 = (uint32_t)((uint8_t)((uint8_t)ebx - 1u));
        t7 = arg_0x4;
        xi_st8(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + (uint8_t)t7 - 0x20u), (uint8_t)((uint8_t)((uint8_t)t6 + 0x30u)));
        if ((uint8_t)((uint8_t)ebx - 1u) != 0u)
        {
            eax = t5;
            ebx = (ebx & 0xffffff00u) | (uint8_t)((uint8_t)ebx - 1u);
            esi = t7;
            goto L_101314b5;
        }
        esi = t7;
    }
L_10131503: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
    t9 = (uint32_t)(pnx_sp0_src + (uint32_t)(0)) + (uint8_t)esi - 0x20u;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t9));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x3cu);
    return (uint32_t)((FFwTextLabel_DrawString((unsigned char *)(uintptr_t)(uintptr_t)(self), t9, arg2, in_ebp, ebx, edi, edx, esi, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax));
L_101314e4: ;
    if ((uint8_t)ebx != 0u)
    {
        if ((int16_t)edi < 0)
        {
            arg_0x4 = (uint32_t)((uint8_t)((uint8_t)ebx - 1u));
            t8 = arg_0x4;
            xi_st8(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + (uint8_t)t8 - 0x20u), (uint8_t)(0x2du));
            esi = t8;
        }
    }
    goto L_10131503;
}
