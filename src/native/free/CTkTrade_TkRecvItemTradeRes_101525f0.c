/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101525f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_TkRecvItemTradeRes_101525f0.h"
#include "CTkTrade_recvTradeStartInfo_101521c0.h"
#include "CTkTrade_recvTradeStatusChange_10152240.h"

uint32_t CTkTrade_TkRecvItemTradeRes(uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (8)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
        goto L_10152613;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    t1 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (12));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    *out_eax = arg3;
    *out_edx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (CTkTrade_recvTradeStartInfo((XI_GLOBAL(uint32_t, 0x10578484u)), t2, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_edx);
    *out_edx = t4;
    return (t3 & 0xffffff00u) | 1u;
L_10152613: ;
    t5 = xi_ld16(XI_PTR(unsigned char *, arg3) + (12));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    *out_eax = t6;
    *out_edx = t5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = (CTkTrade_recvTradeStatusChange((XI_GLOBAL(uint32_t, 0x10578484u)), XI_CAST(unsigned char *, ecx), t6, t5, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, (pnx_esp - 0x10u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t8 = (*out_edx);
    *out_edx = t8;
    return (t7 & 0xffffff00u) | 1u;
    return 0u;
}
