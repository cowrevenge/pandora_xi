/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e5d04.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodecYUV_Decode_102e5d04.h"
#include "CD3DXCodecYUV_Fetch_102e5838.h"
#include "CD3DXCodec_ColorKey_102e23f6.h"

void CD3DXCodecYUV_Decode(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebx, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    t1 = arg2 + xi_ld32(self + (4160));
    t2 = arg1 + xi_ld32(self + (4148));
    *out_eax = t2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (uint32_t)(uintptr_t)(CD3DXCodecYUV_Fetch(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t2, t1, 1u, esi, in_fswx, in_ebx, edi, esi, (pnx_esp - 0x10u), t2, t1, 1u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t4 = (*out_edx);
    if ((int32_t)t3 < 0)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        edx = t4;
        t5 = xi_ld32(self + (4184)) << 4u;
        t6 = xi_ld32(self + (4144));
        t7 = xi_ld32(self + (4204));
        t8 = xi_ld32(self + (4208));
        esi = t6 * 0x10u + t7 - t8 * 0x10u;
        edi = arg3;
        ecx = t5 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t5 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        if (xi_ld32(self + (16)) == 0u)
        {
            eax = t5;
        }
        else
        {
            eax = t5;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
    t9 = (uint32_t)(uintptr_t)((CD3DXCodec_ColorKey((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg3, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u));
            t10 = (*out_edx);
            eax = t9;
            edx = t10;
        }
    }
    *out_edx = edx;
    return;
}
