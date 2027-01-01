/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021e6d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaComDataBuf_dtor_1021e6d0.h"
#include "menu_abisortw_fn_1021e830_1021e830.h"
#include "operator_delete_10311bf0.h"

void KaComDataBuf_dtor(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1033bf54u));
    *out_edx = in_edx;
    menu_abisortw_fn_1021e830(XI_CAST(struct menu_abisortw *, param_1), (pnx_sp0_src - 0xcu));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 4u));
        operator_delete(eax, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        ecx = t3;
        edx = t4;
        xi_st32(XI_PTR(unsigned char *, param_1 + 4u), (uint32_t)(0u));
    }
    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 8u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 8u));
        operator_delete(eax, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
        xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(0u));
    }
    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0xcu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0xcu));
        operator_delete(eax, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
        xi_st32(XI_PTR(unsigned char *, param_1 + 0xcu), (uint32_t)(0u));
    }
    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x10u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x10u));
        operator_delete(eax, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        ecx = t9;
        edx = t10;
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x10u), (uint32_t)(0u));
    }
    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x14u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x14u));
        operator_delete(eax, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        ecx = t11;
        edx = t12;
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x14u), (uint32_t)(0u));
    }
    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x18u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x18u));
        operator_delete(eax, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x18u), (uint32_t)(0u));
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
}
