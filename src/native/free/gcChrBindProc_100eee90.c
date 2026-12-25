/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eee90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcChrBindProc_100eee90.h"
#include "sqPlayOnlineStoreCharacterListCheck_10310002.h"
#include "sqPlayOnlineStoreCharacterList_1030fff7.h"
#include "sqPlayOnlineStoreHandleNameListCheck_10310018.h"
#include "sqPlayOnlineStoreHandleNameList_1031000d.h"

uint32_t gcChrBindProc(uint32_t pnx_entry, uint32_t arg1, uint32_t in_esi, uint32_t in_sf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x100eeea0u: eax = (*out_eax); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eeea0;
    case 0x100eeea7u: eax = (*out_eax); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eeea7;
    case 0x100eeeccu: eax = (*out_eax); ecx = (*out_ecx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eeecc;
    case 0x100eeed7u: eax = (*out_eax); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eeed7;
    case 0x100eeef0u: eax = (*out_eax); ecx = (*out_ecx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eeef0;
    case 0x100eeef2u: eax = (*out_eax); ecx = (*out_ecx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eeef2;
    case 0x100eef03u: eax = (*out_eax); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eef03;
    case 0x100eef24u: eax = (*out_eax); ecx = (*out_ecx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eef24;
    case 0x100eef2fu: eax = (*out_eax); ecx = (*out_ecx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eef2f;
    case 0x100eef47u: eax = (*out_eax); ecx = (*out_ecx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eef47;
    case 0x100eef49u: eax = (*out_eax); ecx = (*out_ecx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eef49;
    case 0x100eef5au: eax = (*out_eax); ecx = (*out_ecx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eef5a;
    case 0x100eef5cu: eax = (*out_eax); ecx = (*out_ecx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eef5c;
    case 0x100eef60u: eax = (*out_eax); ecx = (*out_ecx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eef60;
    default: break;
    }
E_100eee90:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) > 4u) goto L_100eef5c;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
E_100eeea0:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100eef68u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100eeea7u: goto L_100eeea7;
    case 0x100eeed7u: goto L_100eeed7;
    case 0x100eef03u: goto L_100eef03;
    case 0x100eef2fu: goto L_100eef2f;
    case 0x100eef60u: goto L_100eef60;
    default: XI_TRAP(0x100eeea0u, "switch");
    }
    return 0;
L_100eeea7: ;
E_100eeea7:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t8 = (sqPlayOnlineStoreHandleNameList(XI_CAST(unsigned char *, (*out_ecx)), 0u), 0u);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79528), (uint32_t)(t8));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79528)) >= 0) goto L_100eef5a;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79528));
    ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
E_100eeecc:
    xi_st32(XI_PTR(unsigned char *, ecx) + (79532), (uint32_t)(eax));
    *out_esi = in_esi;
    return 0xffffffffu;
L_100eeed7: ;
E_100eeed7:
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79528));
    *out_eax = t6;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t7 = (sqPlayOnlineStoreHandleNameListCheck(XI_CAST(unsigned char *, (*out_ecx)), 0u), 0u);
    if (t7 == 0u) goto L_100eef5c;
    eax = t7;
    sf = (int32_t)t7 < 0;
E_100eeef0:
    if (!sf) goto L_100eef5a;
E_100eeef2:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79532), (uint32_t)(eax));
    *out_esi = in_esi;
    return 0xffffffffu;
L_100eef03: ;
E_100eef03:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = (sqPlayOnlineStoreCharacterList(XI_CAST(unsigned char *, (*out_ecx)), 0u), 0u);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79528), (uint32_t)(t5));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79528)) >= 0) goto L_100eef5a;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79528));
    ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
E_100eef24:
    xi_st32(XI_PTR(unsigned char *, ecx) + (79532), (uint32_t)(eax));
    *out_esi = in_esi;
    return 0xffffffffu;
L_100eef2f: ;
E_100eef2f:
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79528));
    *out_eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    t3 = (XI_GLOBAL(uint32_t, 0x104df770u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = (sqPlayOnlineStoreCharacterListCheck(XI_CAST(unsigned char *, (*out_ecx)), 0u), 0u);
    if (t4 == 0u) goto L_100eef5c;
    eax = t4;
    sf = (int32_t)t4 < 0;
E_100eef47:
    if (!sf) goto L_100eef5a;
E_100eef49:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79532), (uint32_t)(eax));
    *out_esi = in_esi;
    return 0xffffffffu;
L_100eef5a: ;
E_100eef5a:
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u));
L_100eef5c: ;
E_100eef5c:
    *out_esi = in_esi;
    return 0u;
L_100eef60: ;
E_100eef60:
    *out_esi = in_esi;
    return 1u;
    return eax;
}
