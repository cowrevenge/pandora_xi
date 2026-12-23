/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcInitBlack_do_game_do_FindByNormalizedName_100e0770.h"
#include "game_do_FindByNormalizedName_100e0800.h"
#include "gcInitBlack_do_game_do_FindByNormalizedName_shared_step_100e0680.h"

uint32_t gcInitBlack_do_game_do_FindByNormalizedName(uint32_t pnx_entry, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x100e078au: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e078a;
    case 0x100e078du: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e078d;
    case 0x100e0798u: eax = in_eax; edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e0798;
    case 0x100e07a1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e07a1;
    case 0x100e07a4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e07a4;
    case 0x100e07cdu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e07cd;
    case 0x100e07fcu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e07fc;
    default: break;
    }
E_100e0770:
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108184), (uint8_t)(3u));
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg3) + (24)) == 0u)
    {
        eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg3) + (24));
        goto L_100e0798;
    }
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg3) + (24));
E_100e078a:
    if (eax != 1u)
    {
        edx = in_edx;
        goto L_100e07a4;
    }
    eax = eax - 1u;
E_100e078d:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    game_do_FindByNormalizedName(XI_CAST(unsigned char *, arg3 + 4u), arg3 + 4u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax);
    t1 = (*out_edx);
    edx = t1;
L_100e07a1: ;
E_100e07a1:
L_100e07a4: ;
E_100e07a4:
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108184), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108185), (uint8_t)(1u));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (116620)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (116620));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (116620));
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_100e07cd:
        t3 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (24));
        t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (116624));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3));
        t5 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        xi_st32(XI_PTR(unsigned char *, t5) + (116620), (uint32_t)(0u));
        t6 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        xi_st32(XI_PTR(unsigned char *, t6) + (116624), (uint32_t)(0u));
        eax = t6;
        edx = t5;
    }
E_100e07fc:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100e0798: ;
E_100e0798:
    *out_edx = arg3 + 4u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (gcInitBlack_do_game_do_FindByNormalizedName_shared_step(XI_CAST(uint32_t *, arg3 + 4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    edx = t2;
    goto L_100e07a1;
    return eax;
}
