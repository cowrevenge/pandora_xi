/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ca080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_dec_select_format_102ca080.h"
#include "atrac3_dec_state_alloc_init_102cd350.h"

void atrac3_dec_select_format(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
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

    eax = 0u;
    edx = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x24u)) + 0x1003u & 0xfffff000u;
    esi = xi_ld32(XI_PTR(unsigned char *, param_1 + 0xcu));
    edi = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x24u));
L_102ca09e: ;
    if (esi != xi_ld32(XI_PTR(unsigned char *, 0x103438d0u + eax * 4u))) goto L_102ca0b3;
    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 8u)) == xi_ld32(XI_PTR(unsigned char *, 0x10343890u + eax * 4u))) goto L_102ca0b9;
L_102ca0b3: ;
    if ((int32_t)(eax + 1u) < 16)
    {
        eax = eax + 1u;
        goto L_102ca09e;
    }
    eax = eax + 1u;
L_102ca0b9: ;
    if (eax != 0x10u) goto L_102ca0c6;
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    { *out_eax = 0xffffffffu; return; }
L_102ca0c6: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10343890u + eax * 4u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x103438d0u + eax * 4u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xcu), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x10343910u + eax * 4u)) + 4u;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x10u), (uint32_t)(t3));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x14u), (uint32_t)(0x1000u));
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x10343910u + eax * 4u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x28u), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x2cu), (uint32_t)(0x1000u));
    t5 = xi_ld32(XI_PTR(unsigned char *, 0x10343950u + eax * 4u));
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x10343850u + eax * 4u));
    *out_eax = t5;
    { pnx_callee_eax = (*out_eax); *out_edx = edx; t7 = atrac3_dec_state_alloc_init(0u, edx, 2u, t6, t5, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    eax = t7;
    if (eax != 0u)
    {
        ebx = 0u;
    }
    else
    {
        ebx = 0x80000005u;
    }
    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(0u));
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    { *out_eax = ebx; return; }
}
