/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10246050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "se_sep_check_magic_10246050.h"
#include "LobbyThread_NextSequence_10245f50.h"
#include "SqsIopCommandEntry_1024c080.h"

uint32_t se_sep_check_magic(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t loc_28;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    unsigned zf;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((LobbyThread_NextSequence((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax));
    esi = arg1;
    edi = 0x1035d5f8u;
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf)
    {
        ebx = t1;
        loc_28 = t1;
        goto L_102460a1;
    }
    ebx = t1;
    loc_28 = t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    *out_edx = arg2 & 0x7fu;
    pnx_esp = pnx_sp0_src - 0x10u;
    SqsIopCommandEntry(0u, (uint32_t)(arg2 & 0x7fu), (uint32_t)(arg3 & 0x7fu), 0u, 0u, 0u, 2u, t2, loc_28, in_df, in_eax, ebx, ecx, edi, esi, (pnx_esp - 0x24u), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    *out_edx = t3;
    return ebx;
L_102460a1: ;
    *out_edx = arg1;
    pnx_esp = pnx_sp0_src - 0x10u;
    SqsIopCommandEntry(0u, (uint32_t)(arg2 & 0x7fu), (uint32_t)(arg3 & 0x7fu), 0u, 0u, 0u, 1u, arg1, loc_28, in_df, in_eax, ebx, ecx, edi, esi, (pnx_esp - 0x24u), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    *out_edx = t4;
    return ebx;
    return 0u;
}
