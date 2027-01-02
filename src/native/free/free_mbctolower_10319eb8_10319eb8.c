/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10319eb8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_mbctolower_10319eb8_10319eb8.h"
#include "__crtLCMapStringA_1031edea.h"

uint32_t free_mbctolower_10319eb8(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x6, uint32_t arg_0x7, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t in_fs_base)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c;
    uint32_t sp2;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
    case 0x10319ec8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); goto E_10319ec8;
    case 0x10319edfu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); goto E_10319edf;
    case 0x10319f03u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319f03;
    case 0x10319f0au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10319f0a;
    case 0x10319f19u: in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); goto E_10319f19;
    case 0x10319f25u: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); goto E_10319f25;
    case 0x10319f2eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10319f2e;
    case 0x10319f30u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10319f30;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    if (arg_0x4 <= 0xffu)
    {
        ebx = arg_0x4;
        goto L_10319f19;
    }
    ebx = arg_0x4;
    E_10319ec8: ;
    arg_0x4 = (arg_0x4 & ~(0xffu << 24)) | ((uint32_t)(uint8_t)((uint8_t)ebx) << 24);
    arg_0x4 = (arg_0x4 & ~(0xffu << 16)) | ((uint32_t)(uint8_t)((uint8_t)(ebx >> 8u)) << 16);
    t1 = xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + (uint8_t)(ebx >> 8u)));
    if ((t1 & 4u) == 0u)
    {
        edx = in_edx;
        ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        esi = in_esi;
        edi = in_edi;
        loc_c = in_ebx;
        goto L_10319f2e;
    }
    E_10319edf: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f9440u))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(6))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f9664u))));
    *out_ebx = ebx;
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(6));
    t2 = __crtLCMapStringA_1031edea((uint32_t)(uintptr_t)(self), in_edx, (*out_ebx), (*out_esi), (*out_edi), (*out_ebp), (XI_GLOBAL(uint32_t, 0x109f9664u)), 0x100u, (uint32_t)(pnx_sp0_src + (uint32_t)(6)), 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 2u, (XI_GLOBAL(uint32_t, 0x109f9440u)), 1u, in_fs_base, (pnx_sp0_src - 0x30u), out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp);
    t3 = (*out_edx);
    t4 = (*out_ebp);
    t5 = (*out_ebx);
    t6 = (*out_edi);
    t7 = (*out_esi);
    eax = t2;
    edx = t3;
    ebx = t5;
    ebp = t4;
    esi = t7;
    edi = t6;
    E_10319f03: ;
    if (eax == 0u)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_10319f2e;
    }
    E_10319f0a: ;
    eax = xi_ld8(XI_PTR(unsigned char *, ebp - 3u)) + xi_ld8(XI_PTR(unsigned char *, ebp - 4u)) * 0x100u;
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_10319f30: ;
    E_10319f30: ;
    sp2 = ebp;
    if (sp2 + 4u != pnx_sp0_src) XI_TRAP(0u, "another frame");
    *out_ebx = loc_c;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(XI_PTR(unsigned char *, sp2));
    *out_edx = edx;
    return eax;
L_10319f19: ;
    E_10319f19: ;
    if ((xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + ebx)) & 0x10u) != 0x10u)
    {
        edx = in_edx;
        ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        esi = in_esi;
        edi = in_edi;
        loc_c = in_ebx;
        goto L_10319f2e;
    }
    E_10319f25: ;
    eax = xi_ld8(XI_PTR(unsigned char *, 0x109f9460u + ebx));
    edx = in_edx;
    ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    esi = in_esi;
    edi = in_edi;
    loc_c = in_ebx;
    goto L_10319f30;
L_10319f2e: ;
    E_10319f2e: ;
    eax = ebx;
    goto L_10319f30;
    return 0u;
}
