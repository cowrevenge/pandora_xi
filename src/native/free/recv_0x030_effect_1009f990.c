/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009f990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x030_effect_1009f990.h"
#include "RecvEffect_1009f430.h"
#include "spell_id_is_valid_10086fc0.h"

uint32_t recv_0x030_effect(uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (spell_id_is_valid(t1, in_eax, &pnx_callee_eax), 0u);
    t3 = in_ecx;
    t4 = machine_edx;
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
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (RecvEffect(XI_CAST(unsigned char *, ecx), eax, t7, t6, t5, ecx, t7, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            t8 = machine_edx;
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
