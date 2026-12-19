/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10025260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ProjTexTarget_Init_10025260.h"
#include "KO_MapLocation_fn_1000a6e0_1000a6e0.h"
#include "app_get_bg_height_10015690.h"
#include "app_get_bg_width_10015680.h"

uint32_t ProjTexTarget_Init(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (0), (uint32_t)(0x1032a460u));
    if ((XI_GLOBAL(uint32_t, 0x10456e6cu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456e6cu));
        edx = in_edx;
        goto L_1002529a;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456e6cu));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (app_get_bg_height(&pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t4 = (app_get_bg_width(&pnx_callee_eax), 0u);
    t5 = machine_edx;
    *out_edx = t5;
    t6 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-4)));
    t7 = KO_MapLocation_fn_1000a6e0(XI_CAST(struct KO_MapLocation *, t6), t4, t1, 0x10456e70u, 1u, eax, 0u, 0u, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t8 = in_ecx;
    t9 = machine_edx;
    XI_GLOBAL(uint32_t, 0x10456e6cu) = (uint32_t)(t7);
;
    if (t7 == 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_100252a5;
    }
    eax = t7;
    edx = t9;
L_1002529a: ;
    *out_edx = edx;
    t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(eax));
    t11 = in_ecx;
    t12 = machine_edx;
    eax = (XI_GLOBAL(uint32_t, 0x10456e6cu));
    ecx = t11;
    edx = t12;
L_100252a5: ;
    xi_st32(self + (4), (uint32_t)(eax));
    if ((XI_GLOBAL(uint32_t, 0x10456e70u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456e70u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456e70u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t14 = machine_edx;
        eax = (XI_GLOBAL(uint32_t, 0x10456e70u));
        edx = t14;
    }
    xi_st32(self + (8), (uint32_t)(eax));
    XI_GLOBAL(uint32_t, 0x10456e64u) = (uint32_t)(0u);
;
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
