/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011aa40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_startSizWindow_1011aa40.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "KO_MapLocation_fn_10009dc0_10009dc0.h"

uint32_t CTkMenuCtrlData_startSizWindow(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
    case 0x1011aa53u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1011aa53;
    case 0x1011aab1u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; goto E_1011aab1;
    default: break;
    }

    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    t1 = (CAcc_fn_10009e00((XI_GLOBAL(uint32_t, 0x1045666cu)), &pnx_callee_eax), pnx_callee_eax);
    eax = t1;
    E_1011aa53: ;
    esi = eax;
    edi = 0x104e1b70u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t2 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9eu));
    t3 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    esi = 0x104e1b70u;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(int16_t)t2));
    t4 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t4));
    t5 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa2u)) - (uint32_t)(int16_t)t2;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    t6 = (uint32_t)(int16_t)t3 - t4;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    { pnx_callee_eax = (*out_eax); t7 = KO_MapLocation_fn_10009dc0(0u, XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), in_df, (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, &pnx_callee_esi); }
    eax = t7;
    E_1011aab1: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    return eax;
}
