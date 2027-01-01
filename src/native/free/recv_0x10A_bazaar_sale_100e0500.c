/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x10A_bazaar_sale_100e0500.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t recv_0x10A_bazaar_sale(uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_edi));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-84));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(pnx_sp0 + (-76), (uint16_t)(0x5cu));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3 + 4u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t1));
    t2 = xi_ld16(XI_PTR(unsigned char *, arg3 + 8u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t2));
    eax = arg3 + 0xau;
    ecx = t2;
L_100e0537: ;
    t3 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + pnx_sp0_src - arg3 - 0x3eu), (uint8_t)((uint8_t)t3));
    if ((uint8_t)t3 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t3;
        goto L_100e0537;
    }
    ecx = (ecx & 0xffffff00u) | t3;
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-84))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-84));
    *out_edx = pnx_sp0_src - 0x34u - (arg3 + 0xau);
    { pnx_callee_eax = (*out_eax); t4 = system_message_show_formatted(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-84)), in_df, reg_ebp, reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x5cu), &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t5 = (*out_edx);
    *out_edx = t5;
    return (t4 & 0xffffff00u) | 1u;
}
