/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b6720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshDraw_in_file_sqshDraw_a_inner_step_a_102b6720.h"

void sqshDraw_in_file_sqshDraw_a_inner_step_a(uint32_t param_1, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x918u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x54u), (uint32_t)(t1));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x18u), (uint32_t)(3u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x91cu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1cu), (uint32_t)(3u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x58u), (uint32_t)(t2));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x920u)) == 0u)
    {
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x5cu), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x20u), (uint32_t)(0u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x920u));
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x5cu), (uint32_t)(ecx));
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x20u), (uint32_t)(2u));
    }
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x930u)) == 0u)
    {
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x60u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x24u), (uint32_t)(0u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x930u));
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x60u), (uint32_t)(ecx));
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x24u), (uint32_t)(3u));
    }
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x928u)) == 0u)
    {
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x64u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x28u), (uint32_t)(0u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x928u));
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x64u), (uint32_t)(ecx));
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x28u), (uint32_t)(3u));
    }
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x92cu)) == 0u)
    {
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x68u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x2cu), (uint32_t)(0u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x92cu));
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x68u), (uint32_t)(ecx));
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x2cu), (uint32_t)(3u));
    }
    ecx = param_1 + 0x40u;
    edx = 2u;
L_102b67d3: ;
    xi_st32(XI_PTR(unsigned char *, ecx + 0x3cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(0u));
    if (edx != 1u)
    {
        ecx = ecx + 4u;
        edx = edx - 1u;
        goto L_102b67d3;
    }
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x940u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x14u), (uint32_t)(t3));
    return;
}
