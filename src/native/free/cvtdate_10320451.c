/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10320451.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cvtdate_10320451.h"

void cvtdate(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg2 != 1u)
    {
        ebx = arg_0xc;
        if ((ebx & 3u) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, 0x103d37d8u + arg4 * 4u));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, 0x103d37a4u + arg4 * 4u));
        }
        ecx = arg7 + ecx;
        edx = in_edx;
    }
    else
    {
        ebx = arg_0xc;
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src + 0xcu), (uint32_t)(ebx));
        arg_0xc = (uint32_t)(ebx);
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src + 0xcu), (uint32_t)(arg_0xc & 3u));
        arg_0xc = (uint32_t)(arg_0xc & 3u);
        if ((arg_0xc & 3u) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x103d37d8u + arg4 * 4u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x103d37a4u + arg4 * 4u));
        }
        t1 = xi_divs(eax + ebx * 0x16du + (uint32_t)((int32_t)(ebx - 1u) >> 2u) - 0x63dau, 7u);
        t2 = xi_mods(eax + ebx * 0x16du + (uint32_t)((int32_t)(ebx - 1u) >> 2u) - 0x63dau, 7u);
        if ((int32_t)t2 > (int32_t)arg6)
        {
            ecx = eax + 1u;
            edx = t2;
            ecx = arg5 * 7u + arg6 + ecx - edx;
        }
        else
        {
            ecx = eax + 1u;
            edx = t2;
            ecx = arg5 * 7u + arg6 + ecx - edx - 7u;
        }
        if (arg5 == 5u)
        {
            if (arg_0xc != 0u)
            {
                esi = xi_ld32(XI_PTR(unsigned char *, 0x103d37dcu + arg4 * 4u));
            }
            else
            {
                esi = xi_ld32(XI_PTR(unsigned char *, 0x103d37a8u + arg4 * 4u));
            }
            if ((int32_t)ecx > (int32_t)esi)
            {
                ecx = ecx - 7u;
            }
        }
    }
    if (arg1 != 1u)
    {
        XI_GLOBAL(uint32_t, 0x103d2dfcu) = (uint32_t)(ecx);
;
        t4 = arg8 * 0x36ee80u + arg9 * 0xea60u + arg10 * 0x3e8u + (XI_GLOBAL(uint32_t, 0x103d2d58u)) * 0x3e8u + arg11;
        t5 = (XI_GLOBAL(uint32_t, 0x103d2d58u));
        XI_GLOBAL(uint32_t, 0x103d2e00u) = (uint32_t)(t4);
;
        if ((int32_t)(arg8 * 0x36ee80u + arg9 * 0xea60u + arg10 * 0x3e8u + t5 * 0x3e8u + arg11) >= 0)
        {
            eax = t4;
            goto L_10320570;
        }
        eax = t4;
        XI_GLOBAL(uint32_t, 0x103d2e00u) = (uint32_t)(eax + 0x5265c00u);
;
        ecx = ecx - 1u;
L_10320581: ;
        XI_GLOBAL(uint32_t, 0x103d2dfcu) = (uint32_t)(ecx);
;
L_10320587: ;
        XI_GLOBAL(uint32_t, 0x103d2df8u) = (uint32_t)(ebx);
;
    }
    else
    {
        XI_GLOBAL(uint32_t, 0x103d2decu) = (uint32_t)(ecx);
;
        XI_GLOBAL(uint32_t, 0x103d2de8u) = (uint32_t)(ebx);
;
        t3 = arg8 * 0x36ee80u + arg9 * 0xea60u + arg10 * 0x3e8u + arg11;
        XI_GLOBAL(uint32_t, 0x103d2df0u) = (uint32_t)(t3);
;
    }
    *out_edx = edx;
    return;
L_10320570: ;
    if ((int32_t)eax < 86400000)
    {
        edx = 0x5265c00u;
        goto L_10320587;
    }
    XI_GLOBAL(uint32_t, 0x103d2e00u) = (uint32_t)(eax - 0x5265c00u);
;
    ecx = ecx + 1u;
    edx = 0x5265c00u;
    goto L_10320581;
}
