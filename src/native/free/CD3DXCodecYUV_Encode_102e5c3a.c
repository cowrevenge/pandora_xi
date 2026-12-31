/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e5c3a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodecYUV_Encode_102e5c3a.h"
#include "CD3DXCodecYUV_Fetch_102e5838.h"
#include "CD3DXCodec_Convert_102e17b2.h"

uint32_t CD3DXCodecYUV_Encode(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebx, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = (*out_edx);
    uint32_t esi;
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
    if (xi_ld32(self + (4168)) != 0u)
    {
        t1 = arg_0xc;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(CD3DXCodec_Convert(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, eax, (uint32_t)(uintptr_t)(self), edx, esi, (pnx_sp0_src - 0x14u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        arg_0xc = (uint32_t)(t2);
    }
    t3 = xi_ld32(self + (4232)) != xi_ld32(self + (4184));
    t4 = arg2 + xi_ld32(self + (4160));
    t5 = arg1 + xi_ld32(self + (4148));
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = (uint32_t)(uintptr_t)(CD3DXCodecYUV_Fetch(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t5, t4, t3, esi, in_fswx, in_ebx, edi, esi, (pnx_esp - 0x10u), t5, t4, t3, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t7 = (*out_edx);
    if ((int32_t)t6 < 0)
    {
        eax = t6;
        edx = t7;
    }
    else
    {
        edx = t7;
        t8 = xi_ld32(self + (4184)) << 4u;
        t9 = arg_0xc;
        t10 = xi_ld32(self + (4144));
        t11 = xi_ld32(self + (4204));
        t12 = xi_ld32(self + (4208));
        esi = t9;
        edi = t10 * 0x10u + t11 - t12 * 0x10u;
        ecx = t8 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t8 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        xi_st32(self + (4236), (uint32_t)(1u));
        eax = t8;
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
