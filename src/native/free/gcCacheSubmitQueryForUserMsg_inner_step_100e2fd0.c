/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e2fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcCacheSubmitQueryForUserMsg_inner_step_100e2fd0.h"
#include "gcCacheSubmitQueryByAuctionItem2_do_xiGetTime_100e1c30.h"

uint32_t gcCacheSubmitQueryForUserMsg_inner_step(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[204];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 164;
uint32_t eax;
    uint32_t t1;
    ;
;
    switch (pnx_entry)
    {
    case 0x100e2ff3u: eax = (*out_eax); goto E_100e2ff3;
    case 0x100e2ffdu: eax = (*out_eax); goto E_100e2ffd;
    case 0x100e302cu: eax = (*out_eax); goto E_100e302c;
    case 0x100e3032u: eax = (*out_eax); goto E_100e3032;
    default: break;
    }
E_100e2fd0:
    xi_st16(pnx_sp0 + (-84), (uint16_t)(1u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x104df770u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100e3032;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
E_100e2ff3:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (79516)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (79516));
        goto L_100e3032;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (79516));
E_100e2ffd:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (-136), xi_ld32(pnx_sp0 + (-84)));
    t1 = gcCacheSubmitQueryByAuctionItem2_do_xiGetTime(0u, eax, 0u, 0u, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), 0u, 0u, arg3, arg4, arg5, 1u, in_df, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_100e3032;
    }
    eax = t1;
E_100e302c:
    return (eax & 0xffffff00u) | 1u;
L_100e3032: ;
E_100e3032:
    return eax & 0xffffff00u;
    return eax;
}
