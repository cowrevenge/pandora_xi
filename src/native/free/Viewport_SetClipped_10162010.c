/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10162010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Viewport_SetClipped_10162010.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "KO_MapLocation_fn_10009dc0_10009dc0.h"

void Viewport_SetClipped(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x1016201du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1016201d;
    case 0x10162045u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10162045;
    case 0x10162047u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10162047;
    case 0x10162055u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10162055;
    case 0x10162057u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10162057;
    case 0x10162060u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10162060;
    case 0x10162062u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10162062;
    case 0x10162071u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10162071;
    case 0x10162073u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10162073;
    case 0x10162085u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10162085;
    case 0x1016208fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_1016208f;
    case 0x101620acu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_101620ac;
    default: break;
    }
E_10162010:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (CAcc_fn_10009e00((XI_GLOBAL(uint32_t, 0x1045666cu)), &pnx_callee_eax), pnx_callee_eax);
    eax = t1;
E_1016201d:
    esi = eax;
    edi = 0x10621904u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    esi = 0x10621904u;
    edi = 0x1062191cu;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((int16_t)(arg1 >> 0x10u) >= 0)
    {
        ecx = (uint32_t)(int16_t)(arg1 >> 0x10u);
    }
    else
    {
E_10162045:
        ecx = 0u;
    }
E_10162047:
    if ((int16_t)(arg2 >> 0x10u) <= (int32_t)(XI_GLOBAL(uint32_t, 0x10621910u)))
    {
        esi = (uint32_t)(int16_t)(arg2 >> 0x10u);
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10621910u));
E_10162055:
        esi = eax;
    }
E_10162057:
    if ((int16_t)arg1 >= 0)
    {
        edx = (uint32_t)(int16_t)arg1;
    }
    else
    {
E_10162060:
        edx = 0u;
    }
E_10162062:
    if ((int16_t)arg2 <= (int32_t)(XI_GLOBAL(uint32_t, 0x1062190cu)))
    {
        eax = (uint32_t)(int16_t)arg2;
    }
    else
    {
        edi = (XI_GLOBAL(uint32_t, 0x1062190cu));
E_10162071:
        eax = edi;
    }
E_10162073:
    XI_GLOBAL(uint32_t, 0x10621928u) = (uint32_t)(esi - ecx);
;
    XI_GLOBAL(uint32_t, 0x10621920u) = (uint32_t)(ecx);
;
    if (esi == ecx)
    {
E_10162085:
        XI_GLOBAL(uint32_t, 0x10621928u) = (uint32_t)(1u);
;
    }
E_1016208f:
    t2 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    XI_GLOBAL(uint32_t, 0x1062191cu) = (uint32_t)(edx);
;
    XI_GLOBAL(uint32_t, 0x10621924u) = (uint32_t)(eax - edx);
;
    pnx_esp = pnx_sp0_src - 0x0u;
    (KO_MapLocation_fn_10009dc0(0u, XI_CAST(struct KO_MapLocation *, t2), 0x1062191cu, in_df, edi, esi, edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi), pnx_callee_eax);
E_101620ac:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
