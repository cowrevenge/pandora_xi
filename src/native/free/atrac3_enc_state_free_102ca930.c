/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ca930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_state_free_102ca930.h"

uint32_t atrac3_enc_state_free(uint32_t param, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t v_eax;
    uint32_t t1;
    uint32_t t2;

    if (param == 0u)
    {
        v_eax = param;
        goto L_102ca94c;
    }
    v_eax = param;
    t1 = v_eax - xi_ld32(XI_PTR(unsigned char *, v_eax + 0xc70u));
    t2 = xi_ld32(XI_PTR(unsigned char *, v_eax + 0xc70u));
    param = t1;
    *out_edx = t2;
    return pnx_gcall_at(pnx_sp0_src, (XI_GLOBAL(uint32_t, 0x1034b4e8u)), 0x17u, v_eax, t1, t2, 1u, param);
L_102ca94c: ;
    return v_eax;
}
