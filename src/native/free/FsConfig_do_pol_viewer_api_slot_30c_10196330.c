/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10196330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_do_pol_viewer_api_slot_30c_10196330.h"

uint32_t FsConfig_do_pol_viewer_api_slot_30c(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x1019633du: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019633d;
    case 0x10196343u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10196343;
    case 0x10196347u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10196347;
    case 0x1019634au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019634a;
    case 0x10196351u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10196351;
    case 0x10196356u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10196356;
    case 0x10196366u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10196366;
    case 0x1019637cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019637c;
    default: break;
    }
E_10196330:
    if (arg1 == xi_ld32(self + (16)))
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
E_1019633d:
        *out_eax = in_eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10196470u)(arg1);
        t2 = in_ecx;
        t3 = machine_edx;
        eax = t1;
        ecx = t2;
        edx = t3;
E_10196343:
        if ((int32_t)eax >= 0)
        {
E_10196347:
            xi_st32(self + (16), (uint32_t)(arg1));
        }
    }
E_1019634a:
    if (xi_ld8(self + (4)) != 0u) goto L_1019637c;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (4));
E_10196351:
    if (arg1 == xi_ld32(self + (12))) goto L_1019637c;
E_10196356:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x103100a7u)(0xfffffffeu, 0xfffffffeu, 0xfffffffeu, 0xfffffffeu, arg1, 0xfffffffeu);
    eax = t4;
E_10196366:
    xi_st32(self + (8), (uint32_t)(eax));
    xi_st32(self + (12), (uint32_t)(arg1));
    xi_st8(self + (4), (uint8_t)(1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
L_1019637c: ;
E_1019637c:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
    return eax;
}
