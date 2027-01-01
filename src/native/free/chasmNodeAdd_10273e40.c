/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273e40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "chasmNodeAdd_10273e40.h"
#include "sq_debug_printf_102858b0.h"

void chasmNodeAdd(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (param_2 != 0xffffffffu)
    {
        eax = param_2;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 8u));
    }
    if ((int32_t)eax < (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 0xcu))) goto L_10273e66;
    *out_eax = eax;
    *out_edx = param_1;
    t1 = sq_debug_printf(0x103b26a4u, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    reg_esi = in_esi;
    *out_edx = edx;
    { *out_eax = 0xffffffffu; return; }
L_10273e66: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x10u));
    xi_st32(XI_PTR(unsigned char *, eax * 0xcu + t3 + 4u), (uint32_t)(param_3));
    xi_st32(XI_PTR(unsigned char *, eax * 0xcu + t3 + 8u), (uint32_t)(param_4));
    t4 = xi_ld32(XI_PTR(unsigned char *, eax * 0xcu + t3)) | 2u;
    xi_st32(XI_PTR(unsigned char *, eax * 0xcu + t3), (uint32_t)(t4));
    if ((int32_t)eax >= (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 8u)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, param_1 + 8u));
        xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(ecx + 1u));
    }
    reg_esi = in_esi;
    *out_edx = param_1;
    { *out_eax = eax; return; }
}
