/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10275ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqMemPoolPrint_10275ce0.h"
#include "sq_debug_printf_102858b0.h"

void sqMemPoolPrint(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in0_edi = (*out_edi);
    uint32_t in_edi = in0_edi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    ecx = self;
    edx = in_edx;
    esi = 0x1099cf4cu;
    edi = 0u;
L_10275ce9: ;
    if (edi == (XI_GLOBAL(uint32_t, 0x1099d1f8u)))
    {
        eax = 0x103b2bc8u;
    }
    else
    {
        eax = 0x103d3c84u;
    }
    *out_eax = esi - 0x50u;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(esi - 0x50u)); xi_st32(pnx_sp0 + (-12), (uint32_t)(eax)); t1 = sq_debug_printf(0x103b2bacu, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, esi - 0x54u));
    *out_eax = eax;
    *out_ecx = t3;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(t3)); t4 = sq_debug_printf(0x103b2b94u, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx); }
    t5 = (*out_ecx);
    eax = t4;
    ecx = t5;
    *out_ecx = ecx;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi));
    t6 = xi_ld32(XI_PTR(unsigned char *, esi));
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(t6)); sq_debug_printf(0x103b2b80u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx); }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    ecx = t7;
    edx = t8;
    t9 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
    *out_eax = t9;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(t9)); t10 = sq_debug_printf(0x103b2b6cu, (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx); }
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    t12 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
    *out_ecx = t12;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(t12)); sq_debug_printf(0x103b2b58u, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx); }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    ecx = t13;
    edx = t14;
    if ((int32_t)(edi + 1u) < 8)
    {
        esi = esi + 0x60u;
        edi = edi + 1u;
        goto L_10275ce9;
    }
    reg_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
