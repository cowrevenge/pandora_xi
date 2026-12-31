/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ee0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginCharLoadProc_100ee0a0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "gcLoginSetInfoMationString_100f0000.h"
#include "pol_viewer_api_slot_2bc_1030ffcb.h"
#include "sqPlayOnlineLoadCharacterListCheck_1030ffd6.h"

uint32_t gcLoginCharLoadProc(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t sf;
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
    ;
    switch (pnx_entry)
    {
    case 0x100ee0abu: ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee0ab;
    case 0x100ee0b0u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee0b0;
    case 0x100ee0bbu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee0bb;
    case 0x100ee0c2u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee0c2;
    case 0x100ee0d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee0d5;
    case 0x100ee0dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee0db;
    case 0x100ee0e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee0e3;
    case 0x100ee0ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee0ff;
    case 0x100ee101u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee101;
    case 0x100ee105u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee105;
    case 0x100ee111u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee111;
    case 0x100ee118u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee118;
    case 0x100ee11au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee11a;
    case 0x100ee120u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee120;
    case 0x100ee12bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee12b;
    case 0x100ee135u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee135;
    case 0x100ee13fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee13f;
    default: break;
    }
E_100ee0a0:
    if ((XI_GLOBAL(uint32_t, 0x104df770u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100ee0b0;
    }
E_100ee0ab:
    *out_esi = in_esi;
    return 0xffffffffu;
L_100ee0b0: ;
E_100ee0b0:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) > 4u) goto L_100ee101;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
E_100ee0bb:
    switch (eax)
    {
    case 0: goto L_100ee0c2;
    case 1: goto L_100ee105;
    case 2: goto L_100ee12b;
    case 3: goto L_100ee135;
    case 4: goto L_100ee13f;
    default: XI_TRAP(0x0ee0bbu, "switch");
    }
    return 0;
L_100ee0c2: ;
E_100ee0c2:
    xi_st32(XI_PTR(unsigned char *, ecx) + (79532), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 9u, 0u, pnx_esp, 8u, 9u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_100ee0d5:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = gcLoginSetInfoMationString(eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_100ee0db:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t10 = (pol_viewer_api_slot_2bc(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    eax = t10;
E_100ee0e3:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79528), (uint32_t)(eax));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79528)) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79528));
        ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100ee120;
    }
L_100ee0ff: ;
E_100ee0ff:
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u));
L_100ee101: ;
E_100ee101:
    *out_esi = in_esi;
    return 0u;
L_100ee105: ;
E_100ee105:
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (79528));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = sqPlayOnlineLoadCharacterListCheck(XI_CAST(unsigned char *, (*out_ecx)), edx);
    eax = t3;
E_100ee111:
    if (eax == 0u) goto L_100ee101;
    sf = (int32_t)eax < 0;
E_100ee118:
    if (!sf) goto L_100ee0ff;
E_100ee11a:
    ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
L_100ee120: ;
E_100ee120:
    xi_st32(XI_PTR(unsigned char *, ecx) + (79532), (uint32_t)(eax));
    *out_esi = in_esi;
    return 0xffffffffu;
L_100ee12b: ;
E_100ee12b:
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(3u));
    *out_esi = in_esi;
    return 0u;
L_100ee135: ;
E_100ee135:
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(4u));
    *out_esi = in_esi;
    return 0u;
L_100ee13f: ;
E_100ee13f:
    *out_esi = in_esi;
    return 1u;
    return eax;
}
