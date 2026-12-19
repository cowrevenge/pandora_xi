/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10109f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GNString_EncodeInto_10109f10.h"
#include "GNString__shareData_10109260.h"
#include "GNString_ctor_PCUc_10109120.h"
#include "GNString_encode_10109d70.h"
#include "NetCellFont_Release_101090a0.h"

uint32_t GNString_EncodeInto(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
;
    switch (pnx_entry)
    {
    case 0x10109f1du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10109f1d;
    case 0x10109f24u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10109f24;
    case 0x10109f28u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10109f28;
    case 0x10109f2cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10109f2c;
    case 0x10109f2eu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10109f2e;
    case 0x10109f38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10109f38;
    case 0x10109f3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10109f3f;
    case 0x10109f46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10109f46;
    case 0x10109f4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10109f4e;
    case 0x10109f52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10109f52;
    case 0x10109f5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10109f5d;
    case 0x10109f5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10109f5f;
    case 0x10109f69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10109f69;
    case 0x10109f6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10109f6b;
    case 0x10109f6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10109f6f;
    case 0x10109f74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10109f74;
    case 0x10109f76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10109f76;
    case 0x10109f81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10109f81;
    case 0x10109f84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10109f84;
    case 0x10109f90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10109f90;
    case 0x10109f99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10109f99;
    default: break;
    }
E_10109f10:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (xi_ld32(self + (4)) == 0u) goto L_10109f2c;
    eax = xi_ld32(self + (4));
E_10109f1d:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u)
    {
        loc_c = in_esi;
        goto L_10109f99;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
E_10109f24:
    if (eax == 0u) goto L_10109f2c;
E_10109f28:
    eax = ecx;
L_10109f2e: ;
E_10109f2e:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-12)));

    (GNString_ctor_PCUc((uint32_t)(uintptr_t)(pnx_sp0 + (-8)), eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    edx = t1;
E_10109f38:
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = xi_ld32(self + (4));
        goto L_10109f46;
    }
    eax = xi_ld32(self + (4));
E_10109f3f:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_10109f84;
L_10109f46: ;
E_10109f46:
    if (arg_0x4 == 0u)
    {
E_10109f6b:
        if (eax == 0u)
        {
E_10109f74:
            eax = 0u;
        }
        else
        {
E_10109f6f:
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        }
E_10109f76:
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));

        t5 = (GNString_encode(eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), eax, 0u, 0u, 0u, (*out_edx), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        eax = t5;
    }
    else
    {
        ecx = arg_0x4;
E_10109f4e:
        if (eax == 0u)
        {
E_10109f5f:
            xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            *out_eax = 0u;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));

            t4 = pnx_gcall((uint32_t)(uintptr_t)(ecx), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            eax = t4;
E_10109f69: ;
        }
        else
        {
E_10109f52:
            xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
            *out_eax = t2;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));

            t3 = pnx_gcall((uint32_t)(uintptr_t)(ecx), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            eax = t3;
E_10109f5d: ;
        }
    }
E_10109f81:
L_10109f84: ;
E_10109f84:
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));

    t6 = (uint32_t)(uintptr_t)(GNString__shareData((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_10109f90:
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));

    (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_10109f99: ;
E_10109f99:
    *out_esi = loc_c;
    return (uint32_t)(uintptr_t)(self);
L_10109f2c: ;
E_10109f2c:
    eax = 0u;
    goto L_10109f2e;
    return eax;
}
