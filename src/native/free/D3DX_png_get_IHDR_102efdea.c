/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102efdea.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_get_IHDR_102efdea.h"
#include "D3DX_png_warning_102ef252.h"

uint32_t D3DX_png_get_IHDR(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 == 0u)
    {
        edx = in_edx;
        goto L_102efeb5;
    }
    if (arg2 == 0u)
    {
        edx = in_edx;
        goto L_102efeb5;
    }
    if (arg3 == 0u)
    {
        edx = in_edx;
        goto L_102efeb5;
    }
    if (arg4 == 0u)
    {
        edx = arg4;
        goto L_102efeb5;
    }
    if (arg5 == 0u)
    {
        edx = arg4;
        goto L_102efeb5;
    }
    if (arg6 == 0u)
    {
        edx = arg4;
        goto L_102efeb5;
    }
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(t1));
    t2 = xi_ld8(XI_PTR(unsigned char *, arg2) + (24));
    xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(t2));
    t3 = xi_ld8(XI_PTR(unsigned char *, arg2) + (25));
    xi_st32(XI_PTR(unsigned char *, arg6) + (0), (uint32_t)(t3));
    if (arg8 != 0u)
    {
        t4 = xi_ld8(XI_PTR(unsigned char *, arg2) + (26));
        xi_st32(XI_PTR(unsigned char *, arg8) + (0), (uint32_t)(t4));
    }
    if (arg9 != 0u)
    {
        t5 = xi_ld8(XI_PTR(unsigned char *, arg2) + (27));
        xi_st32(XI_PTR(unsigned char *, arg9) + (0), (uint32_t)(t5));
    }
    if (arg7 != 0u)
    {
        t6 = xi_ld8(XI_PTR(unsigned char *, arg2) + (28));
        xi_st32(XI_PTR(unsigned char *, arg7) + (0), (uint32_t)(t6));
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg6) + (0)) != 3u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg6) + (0));
        eax = ((uint32_t)(int8_t)ecx & 2u) | 1u;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg6) + (0));
        eax = 1u;
    }
    if ((ecx & 4u) != 0u)
    {
        eax = eax + 1u;
    }
    t7 = xi_divu(0x7fffffffu, (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg5) + (0)) * eax + 7u) >> 3u));
    t8 = xi_modu(0x7fffffffu, (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg5) + (0)) * eax + 7u) >> 3u));
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) <= t7)
    {
        edx = t8;
    }
    else
    {
        ecx = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg5) + (0)) * eax + 7u) >> 3u);
        eax = t7;
        edx = t8;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (D3DX_png_warning(0u, arg1, 0x10348094u, in_eax, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t9 = (*out_edx);
        edx = t9;
    }
    eax = 1u;
L_102efeb7: ;
    *out_edx = edx;
    return eax;
L_102efeb5: ;
    eax = 0u;
    goto L_102efeb7;
    return eax;
}
