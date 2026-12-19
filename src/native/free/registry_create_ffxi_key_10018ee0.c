/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "registry_create_ffxi_key_10018ee0.h"
#include "fn_10312031_10312031.h"

uint32_t registry_create_ffxi_key(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[376];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 336;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_108;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
;
    switch (pnx_entry)
    {
    case 0x10018f0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_10018f0d;
    case 0x10018f3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10018f3f;
    case 0x10018f43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10018f43;
    case 0x10018f4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10018f4a;
    case 0x10018f51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10018f51;
    case 0x10018f58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_10018f58;
    case 0x10018f63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_10018f63;
    case 0x10018f73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_10018f73;
    default: break;
    }
E_10018ee0:
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0x10351000u));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10350fecu + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (4)) * 4u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x10350ff8u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-308), xi_ld32(pnx_sp0 + (-264)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x10350ff8u, t1, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_10018f0d:
    xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264))));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0xf003fu));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0x80000002u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264));
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-268)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329020u)), 0x10u, 0u, 0u, 0u, 9u, 0x80000002u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0u, 0u, 0u, 0xf003fu, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));   /* advapi32.dll!RegCreateKeyExA */
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_10018f3f:
    if (eax != 0u) goto L_10018f73;
E_10018f43:
    if (xi_ld32(self + (4)) == 0u)
    {
        loc_108 = 0u;
    }
    else
    {
        ecx = xi_ld32(self + (4));
E_10018f4a:
        xi_st32(pnx_sp0 + (-272), (uint32_t)(ecx));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-268)));
        t4 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329024u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));   /* advapi32.dll!RegCloseKey */
        eax = t4;
E_10018f51:
        xi_st32(self + (4), (uint32_t)(0u));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
    }
E_10018f58:
    xi_st32(self + (4), (uint32_t)(loc_108));
    if (eax != 0u) goto L_10018f73;
E_10018f63:
    xi_st32(self + (8), (uint32_t)(1u));
    *out_esi = xi_ld32(pnx_sp0 + (-268));
    return 1u;
L_10018f73: ;
E_10018f73:
    *out_esi = xi_ld32(pnx_sp0 + (-268));
    return eax & 0xffffff00u;
    return eax;
}
