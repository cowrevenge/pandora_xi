/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eef80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcHnCreateProc_100eef80.h"
#include "StringPageDestroyAll_10152f20.h"
#include "gcLoginSetInfoMationString_100f0000.h"
#include "sqPlayOnlineStoreHandleNameListCheck_10310018.h"
#include "sqPlayOnlineStoreHandleNameList_1031000d.h"

uint32_t gcHnCreateProc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    case 0x100eef8cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eef8c;
    case 0x100eef8fu: eax = (*out_eax); ecx = (*out_ecx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eef8f;
    case 0x100eef96u: eax = (*out_eax); ecx = (*out_ecx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eef96;
    case 0x100eef9du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eef9d;
    case 0x100eefb5u: eax = (*out_eax); ecx = (*out_ecx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eefb5;
    case 0x100eefb7u: eax = (*out_eax); ecx = (*out_ecx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eefb7;
    case 0x100eefc8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eefc8;
    case 0x100ef00au: eax = (*out_eax); ecx = (*out_ecx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef00a;
    case 0x100ef015u: eax = (*out_eax); ecx = (*out_ecx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef015;
    case 0x100ef017u: eax = (*out_eax); ecx = (*out_ecx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef017;
    default: break;
    }
E_100eef80:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 0u) goto L_100eefc8;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
E_100eef8c:
    if (eax == 1u) goto L_100eef9d;
    eax = eax - 1u;
E_100eef8f:
    if (eax != 1u) goto L_100ef017;
E_100eef96:
    *out_esi = in_esi;
    return 1u;
L_100eef9d: ;
E_100eef9d:
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79528));
    *out_eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    t2 = (XI_GLOBAL(uint32_t, 0x104df770u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = (sqPlayOnlineStoreHandleNameListCheck(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx)), 0u);
    if (t3 == 0u) goto L_100ef017;
    eax = t3;
    sf = (int32_t)t3 < 0;
E_100eefb5:
    if (!sf) goto L_100ef015;
E_100eefb7:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79532), (uint32_t)(eax));
    *out_esi = in_esi;
    return 0xffffffffu;
L_100eefc8: ;
E_100eefc8:
    t4 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st32(XI_PTR(unsigned char *, t4) + (79532), (uint32_t)(0u));
    *out_eax = t4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x1bu, 0u, pnx_esp, 8u, 0x1bu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    pnx_esp = pnx_sp0_src - 0xcu;
    t8 = gcLoginSetInfoMationString(t5);
    t9 = (*out_ecx);
    t10 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t11 = (sqPlayOnlineStoreHandleNameList(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx)), 0u);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79528), (uint32_t)(t11));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79528)) >= 0) goto L_100ef015;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79528));
    ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
E_100ef00a:
    xi_st32(XI_PTR(unsigned char *, ecx) + (79532), (uint32_t)(eax));
    *out_esi = in_esi;
    return 0xffffffffu;
L_100ef015: ;
E_100ef015:
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u));
L_100ef017: ;
E_100ef017:
    *out_esi = in_esi;
    return 0u;
    return eax;
}
