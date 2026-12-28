/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f3e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_do_pol_viewer_api_slot_e64_100f3e20.h"
#include "pol_viewer_api_slot_e64_10310ebf.h"
#include "pol_viewer_api_slot_e68_10310eca.h"
#include "pol_viewer_api_slot_e6c_10310ed5.h"

uint32_t FFMsg_do_pol_viewer_api_slot_e64(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x100f3e30u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3e30;
    case 0x100f3e37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3e37;
    case 0x100f3e40u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3e40;
    case 0x100f3e4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3e4e;
    case 0x100f3e60u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3e60;
    case 0x100f3e6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3e6a;
    case 0x100f3e7au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3e7a;
    case 0x100f3e80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3e80;
    case 0x100f3e87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3e87;
    case 0x100f3e90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3e90;
    case 0x100f3e92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3e92;
    case 0x100f3ea2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3ea2;
    case 0x100f3eb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3eb0;
    case 0x100f3eb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3eb5;
    case 0x100f3ecbu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3ecb;
    case 0x100f3ed5u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3ed5;
    case 0x100f3edbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3edb;
    case 0x100f3ee8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3ee8;
    case 0x100f3ef1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3ef1;
    default: break;
    }
E_100f3e20:
    if (arg1 > 3u) goto L_100f3ef1;
E_100f3e30:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100f3efcu + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100f3e37u: goto L_100f3e37;
    case 0x100f3e40u: goto L_100f3e40;
    case 0x100f3e60u: goto L_100f3e60;
    case 0x100f3ecbu: goto L_100f3ecb;
    default: XI_TRAP(0x100f3e30u, "switch");
    }
    return 0;
L_100f3e37: ;
E_100f3e37:
    *out_esi = in_esi;
    return 3u;
L_100f3e40: ;
E_100f3e40:
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xe48u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t7 = (pol_viewer_api_slot_e64(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    eax = t7;
E_100f3e4e:
    xi_st32(self + (520), (uint32_t)(eax));
    *out_esi = in_esi;
    return 0x16u;
L_100f3e60: ;
E_100f3e60:
    if ((int32_t)xi_ld32(self + (520)) >= 0)
    {
        eax = xi_ld32(self + (520));
        goto L_100f3e7a;
    }
E_100f3e6a:
    xi_st8(self + (197), (uint8_t)(1u));
    *out_esi = in_esi;
    return 0x17u;
L_100f3e7a: ;
E_100f3e7a:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t2 = (pol_viewer_api_slot_e68(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_100f3e80:
    if (eax != 0u)
    {
        sf = (int32_t)eax < 0;
        goto L_100f3e90;
    }
E_100f3e87:
    *out_esi = in_esi;
    return 0x16u;
L_100f3e90: ;
E_100f3e90:
    if (!sf)
    {
E_100f3ea2:
        xi_st8(self + (197), (uint8_t)(0u));
        t6 = xi_ld32(self + (520));
        edx = t6;
    }
    else
    {
E_100f3e92:
        xi_st8(self + (197), (uint8_t)(1u));
        t5 = xi_ld32(self + (520));
        ecx = t5;
    }
E_100f3eb0:
    pnx_esp = pnx_sp0_src - 0x8u;
    (pol_viewer_api_slot_e6c(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
E_100f3eb5:
    xi_st32(self + (520), (uint32_t)(0xffffffffu));
    *out_esi = in_esi;
    return 0x17u;
L_100f3ecb: ;
E_100f3ecb:
    if ((int32_t)xi_ld32(self + (520)) >= 0)
    {
        eax = xi_ld32(self + (520));
E_100f3ed5:
        pnx_esp = pnx_sp0_src - 0x8u;
        (pol_viewer_api_slot_e6c(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
E_100f3edb:
        xi_st32(self + (520), (uint32_t)(0xffffffffu));
    }
E_100f3ee8:
    *out_esi = in_esi;
    return 6u;
L_100f3ef1: ;
E_100f3ef1:
    *out_esi = in_esi;
    return 0x15u;
    return eax;
}
