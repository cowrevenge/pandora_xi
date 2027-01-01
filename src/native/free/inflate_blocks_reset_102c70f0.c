/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c70f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "inflate_blocks_reset_102c70f0.h"
#include "inflate_codes_free_102c9315.h"

void inflate_blocks_reset(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (arg3 == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x3cu));
        xi_st32(XI_PTR(unsigned char *, arg3), (uint32_t)(t1));
        ecx = t1;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1)) == 4u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1));
        goto L_102c7116;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1));
    if (eax != 5u)
    {
        edx = in_edx;
        goto L_102c7121;
    }
L_102c7116: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x28u));
    *out_eax = eax;
    *out_edx = in_edx;
    t4 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, arg2 + 0x24u)), 0x12u, 0u, ecx, 0u, 2u, t3, t2);
    t5 = (*out_edx);
    eax = t4;
    ecx = t2;
    edx = t5;
L_102c7121: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1)) == 6u)
    {
        t6 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
        { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); inflate_codes_free(0u, XI_CAST(unsigned char *, ecx), t6, arg2, (pnx_sp0_src - 0x18u)); }
        t7 = (*out_edx);
        ecx = arg2;
        edx = t7;
    }
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x28u));
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x34u), (uint32_t)(t8));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x30u), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x38u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x1cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x20u), (uint32_t)(0u));
    if (t9 != 0u)
    {
        eax = t9;
        *out_eax = eax;
        t10 = pnx_gcall_at((pnx_sp0_src - 0xcu), eax, 0x12u, 0u, ecx, 0u, 3u, 0u, 0u, 0u);
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x3cu), (uint32_t)(t10));
        xi_st32(XI_PTR(unsigned char *, arg2 + 0x30u), (uint32_t)(t10));
    }
    return;
}
