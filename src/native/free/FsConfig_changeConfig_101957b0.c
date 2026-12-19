/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101957b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_changeConfig_101957b0.h"
#include "pol_viewer_api_slot_e40_10310e67.h"

uint32_t FsConfig_changeConfig(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x101957d8u: eax = in_eax; edx = in_edx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101957d8;
    case 0x101957eau: eax = in_eax; edx = in_edx; esi = machine_esi; zf = in_zf; sf = in_sf; goto E_101957ea;
    case 0x101957ecu: eax = in_eax; edx = in_edx; esi = machine_esi; zf = in_zf; sf = in_sf; goto E_101957ec;
    case 0x101957f8u: eax = in_eax; edx = in_edx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101957f8;
    default: break;
    }
E_101957b0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = t1;
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-12)));
    t2 = (pol_viewer_api_slot_e40(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), edx), 0u);
    t3 = in_edx;
    if (t2 == 0u)
    {
        eax = t2;
        loc_c = in_esi;
        goto L_101957f8;
    }
    eax = t2;
    edx = t3;
    esi = t2;
    loc_c = in_esi;
L_101957d8: ;
E_101957d8:
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t4 = pnx_gcall(0x10310e72u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    t5 = in_edx;
    if ((int32_t)t4 < 0)
    {
        eax = t4;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_101957f8;
    }
    eax = t4;
    edx = t5;
    zf = t4 == 0u;
    sf = (int32_t)t4 < 0;
E_101957ea:
    if (zf || sf)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_101957d8;
    }
E_101957ec:
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    return 1u;
L_101957f8: ;
E_101957f8:
    *out_esi = loc_c;
    return 0xffffffffu;
    return eax;
}
