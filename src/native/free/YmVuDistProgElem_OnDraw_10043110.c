/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10043110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmVuDistProgElem_OnDraw_10043110.h"
#include "RegisterWithProcessor_10045d40.h"
#include "YmElem_ForEachInstance_10063c80.h"

void YmVuDistProgElem_OnDraw(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edi;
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
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
    t2 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
    xi_st32(XI_PTR(unsigned char *, t2) + (2704), (uint32_t)(t1));
    *out_eax = t2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t4 = (uint32_t)(uintptr_t)((RegisterWithProcessor(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, in_eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, in_edx, esi, in_fswx, in_ebp, in_ebx, edi, in_edx, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
    t5 = machine_edx;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa0u);
    edi = t3;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = t5;
    t6 = (uint32_t)(uintptr_t)(YmElem_ForEachInstance(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x198u), 0x100430d0u, (uint32_t)(uintptr_t)(self), in_ebp, in_ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x198u), edi, machine_edx, esi, t4, in_ebp, in_ebx, edi, machine_edx, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t7 = machine_edx;
    *out_edx = t7;
    (RegisterWithProcessor(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_df, in_eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, in_edx, esi, in_fswx, in_ebp, in_ebx, edi, in_edx, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t8 = machine_edx;
    esi = t3;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa0u);
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
    t10 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    xi_st32(XI_PTR(unsigned char *, t10) + (2704), (uint32_t)(t9));
    xi_st32(XI_PTR(unsigned char *, t10 + t9 * 4u + 0xa10u), (uint32_t)(t3));
    *out_edx = t8;
    return;
}
