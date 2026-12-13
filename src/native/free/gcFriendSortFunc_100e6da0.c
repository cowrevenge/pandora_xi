/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e6da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendSortFunc_100e6da0.h"
#include "gcFriendSortFunc_shared_step_100e6df0.h"

void gcFriendSortFunc(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2096)) <= 1)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100e6de8;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    t1 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, eax) + (972), (uint32_t)(t1));
    t2 = arg_0x4;
    t3 = (XI_GLOBAL(uint32_t, 0x104df770u));
    arg_0x4 = (uint32_t)(0u);
    xi_st32(XI_PTR(unsigned char *, t3) + (976), (uint32_t)(t2));
    t4 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2096)) - 1u;
    t5 = (XI_GLOBAL(uint32_t, 0x104df770u));
    arg_0x8 = (uint32_t)(t4);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t4;
    gcFriendSortFunc_shared_step(0u, t5, t4, in_ebp, in_ebx, t5, in_edi, t4, in_esi, in_ebp, in_ebx, in_edi, in_esi, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
L_100e6de8: ;
    return;
}
