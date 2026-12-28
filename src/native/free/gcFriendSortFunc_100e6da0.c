/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e6da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendSortFunc_100e6da0.h"
#include "gcFriendSortFunc_shared_step_100e6df0.h"

uint32_t gcFriendSortFunc(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t4;
    gcFriendSortFunc_shared_step(0u, t5, t4, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, pnx_esp, arg_0x4, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return (uint32_t)(eax);
L_100e6de8: ;
    return (uint32_t)(eax);
}
