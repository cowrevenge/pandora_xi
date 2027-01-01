/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x109_bazaar_sell_100e0430.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t recv_0x109_bazaar_sell(uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi));
    if (xi_ld16(XI_PTR(unsigned char *, arg1 + 0x40da8u)) == xi_ld16(XI_PTR(unsigned char *, arg3 + 0xeu)))
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 0x40da8u));
        edx = in_edx;
    }
    else
    {
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-84));
        eax = 0u;
        ecx = 0x15u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        t1 = xi_ld8(XI_PTR(unsigned char *, arg3 + 0x20u));
        xi_st16(pnx_sp0 + (-76), (uint16_t)(0x5du));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg3 + 8u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t2));
        t3 = xi_ld16(XI_PTR(unsigned char *, arg1 + ((eax & 0xffffff00u) | t1) * 0x30u + 0x3aeb0u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t3));
        ecx = ((eax & 0xffffff00u) | t1) * 0x30u;
        eax = arg3 + 0x10u;
L_100e0486: ;
        t4 = xi_ld8(XI_PTR(unsigned char *, eax));
        xi_st8(XI_PTR(unsigned char *, eax + pnx_sp0_src - arg3 - 0x44u), (uint8_t)((uint8_t)t4));
        if ((uint8_t)t4 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t4;
            goto L_100e0486;
        }
        eax = eax + 1u;
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-84))));
        *out_ebx = arg1;
        *out_eax = eax;
        *out_edx = pnx_sp0_src - 0x34u - (arg3 + 0x10u);
        { pnx_callee_eax = (*out_eax); t5 = system_message_show_formatted(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-84)), in_df, reg_ebp, reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x68u), &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg1 + 0x3bde4u)) != xi_ld16(XI_PTR(unsigned char *, arg3 + 0xeu)))
    {
        edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + 0x3bde4u));
    }
    else
    {
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld8(XI_PTR(unsigned char *, arg3 + 0x20u)) * 0x30u + 0x3aeb4u)) - xi_ld32(XI_PTR(unsigned char *, arg3 + 8u));
        xi_st32(XI_PTR(unsigned char *, arg1 + xi_ld8(XI_PTR(unsigned char *, arg3 + 0x20u)) * 0x30u + 0x3aeb4u), (uint32_t)(t7));
        if (xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld8(XI_PTR(unsigned char *, arg3 + 0x20u)) * 0x30u + 0x3aeb4u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld8(XI_PTR(unsigned char *, arg3 + 0x20u)) * 0x30u + 0x3aeb4u));
            edx = arg1 + xi_ld8(XI_PTR(unsigned char *, arg3 + 0x20u)) * 0x30u;
        }
        else
        {
            edx = arg1 + xi_ld8(XI_PTR(unsigned char *, arg3 + 0x20u)) * 0x30u;
            edi = edx + 0x3aeb0u;
            eax = 0u;
            ecx = 0xcu;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        }
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
}
