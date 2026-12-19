/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10038930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Post_CreateScreenEffectTargets_10038930.h"
#include "KO_MapLocation_fn_1000a6e0_1000a6e0.h"

void Post_CreateScreenEffectTargets(uint32_t pnx_entry, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x10038969u: eax = (*out_eax); edx = (*out_edx); goto E_10038969;
    case 0x10038977u: eax = (*out_eax); edx = (*out_edx); goto E_10038977;
    case 0x1003897du: eax = (*out_eax); edx = (*out_edx); goto E_1003897d;
    case 0x100389a1u: eax = (*out_eax); edx = (*out_edx); goto E_100389a1;
    default: break;
    }
E_10038930:
    t1 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    XI_GLOBAL(uint32_t, 0x1047b960u) = (uint32_t)(0u);
;
    *out_edx = in_edx;
    t2 = KO_MapLocation_fn_1000a6e0(XI_CAST(struct KO_MapLocation *, t1), 0x100u, 0x100u, 0x1047b960u, 1u, 0u, 0u, 0u, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x1047b958u) = (uint32_t)(t2);
;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104566e8u))) + (24)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104566e8u));
        goto L_100389a1;
    }
    edx = t3;
E_10038969:
    t4 = (XI_GLOBAL(uint32_t, 0x10456d5cu));
    XI_GLOBAL(uint32_t, 0x1047b964u) = (uint32_t)(t4);
;
    if (t4 == 0u)
    {
        eax = t4;
    }
    else
    {
        eax = t4;
E_10038977:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
E_1003897d:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t7 = KO_MapLocation_fn_1000a6e0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0x100u, 0x100u, 0x1047b964u, 1u, 0u, 0u, 0u, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    XI_GLOBAL(uint32_t, 0x1047b95cu) = (uint32_t)(t7);
;
    return;
L_100389a1: ;
E_100389a1:
    XI_GLOBAL(uint32_t, 0x1047b95cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1047b964u) = (uint32_t)(0u);
;
    return;
}
