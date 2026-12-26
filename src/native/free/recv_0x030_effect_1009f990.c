/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009f990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x030_effect_1009f990.h"
#include "RecvEffect_1009f430.h"
#include "spell_id_is_valid_10086fc0.h"

uint32_t recv_0x030_effect(uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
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
    t1 = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
    *out_ecx = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (spell_id_is_valid(t1, &pnx_callee_eax), pnx_callee_eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 != 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_1009f9aa;
    }
    eax = t2;
    edx = t4;
    *out_edx = edx;
    return eax;
L_1009f9aa: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u));
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (120)) != xi_ld32(XI_PTR(unsigned char *, arg3) + (4)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (120));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (120));
            t5 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (14));
            t6 = (t5 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (12));
            t7 = (t6 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (10));
            pnx_esp = pnx_sp0_src - 0x4u;
            (RecvEffect(XI_CAST(unsigned char *, ecx), eax, t7, t6, t5, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t8 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (8)) * 4u))) + (288)) >> 1u & 1u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (8)) * 4u));
                edx = t8;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (8)) * 4u));
                t9 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg3) + (13));
                xi_st32(XI_PTR(unsigned char *, eax) + (364), (uint32_t)(t9));
                edx = t9;
            }
        }
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
