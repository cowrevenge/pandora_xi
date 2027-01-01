/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b03c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqParserPushToken_102b03c0.h"
#include "sq_debug_printf_102858b0.h"

void sqParserPushToken(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if ((XI_GLOBAL(uint32_t, 0x109aebd0u)) != 0x7fu)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x109aebd0u));
        goto L_102b0416;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x109aebd0u));
    *out_eax = in_eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103bf65cu)); xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1d9u)); t1 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(0x80u)); t4 = sq_debug_printf(0x103bf744u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
    eax = t4;
    XI_GLOBAL(uint32_t, 0x109aebd4u) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x109aebd0u) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x109aebccu) = (uint32_t)(0u);
    XI_GLOBAL(uint8_t, 0x109aebd9u) = (uint8_t)(0u);
    XI_GLOBAL(uint8_t, 0x109aebd8u) = (uint8_t)(0u);
    reg_ebx = in_ebx;
    { *out_eax = eax & 0xffffff00u; return; }
L_102b0416: ;
    XI_GLOBAL(uint32_t, 0x109aebd0u) = (uint32_t)(ecx + 1u);
    eax = param_1;
    edx = 0x109aaac8u + ecx * 0x80u + 0x80u - param_1;
    ecx = ecx * 0x80u + 0x80u;
L_102b042e: ;
    t5 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t5));
    if ((uint8_t)t5 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t5;
        goto L_102b042e;
    }
    eax = eax + 1u;
    reg_ebx = in_ebx;
    { *out_eax = (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu); return; }
}
