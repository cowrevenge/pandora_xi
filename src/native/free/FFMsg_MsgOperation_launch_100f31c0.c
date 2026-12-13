/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f31c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation_launch_100f31c0.h"
#include "fn_10312eed_10312eed.h"

uint32_t FFMsg_MsgOperation_launch(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld32(self + (156)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (156));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        (fn_10312eed((unsigned char *)(uintptr_t)(uintptr_t)(self), eax, in_eax, 0u, 0u, (uint32_t)(uintptr_t)(self), edi, in_edx, esi, 0u, in_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t1 = in_ecx;
        t2 = machine_edx;
        xi_st32(self + (156), (uint32_t)(0u));
        ecx = t1;
        edx = t2;
    }
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56)) + 0x50u;
    xi_st32(self + (152), (uint32_t)(t3));
    *out_eax = t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10312fd6u)(t3, in_esi, in_ebx);
    xi_st32(self + (156), (uint32_t)(t4));
    if (t4 != 0u)
    {
        eax = t4;
        t5 = eax + 7u & 0xfffffff8u;
        xi_st32(self + (160), (uint32_t)(t5));
        xi_st32(self + (164), (uint32_t)(t5 + 0x48u));
        esi = arg1;
        edi = t5;
        ecx = 0x12u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (56));
        xi_st32(self + (188), (uint32_t)(t6));
    }
    return xi_ld32(self + (156));
    return eax;
}
