/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102309d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_a_102309d0.h"

uint32_t MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_a(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x102309d9u: in_eax = machine_eax; ecx = in_ecx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102309d9;
    case 0x102309e2u: eax = machine_eax; ecx = in_ecx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102309e2;
    case 0x102309ecu: ecx = in_ecx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102309ec;
    case 0x10230a00u: eax = machine_eax; ecx = in_ecx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10230a00;
    case 0x10230a05u: eax = machine_eax; ecx = in_ecx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10230a05;
    case 0x10230a19u: eax = machine_eax; ecx = in_ecx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10230a19;
    case 0x10230a23u: eax = machine_eax; ecx = in_ecx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10230a23;
    case 0x10230a28u: eax = machine_eax; ecx = in_ecx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10230a28;
    case 0x10230a2cu: eax = machine_eax; ecx = in_ecx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10230a2c;
    default: break;
    }
E_102309d0:
    if (arg2 == 0u)
    {
        eax = in_eax;
        goto L_10230a2c;
    }
E_102309d9:
    if (((XI_GLOBAL(uint32_t, 0x104807ecu)) & 4u) == 0u)
    {
        eax = in_eax;
        goto L_10230a2c;
    }
E_102309e2:
    if ((uint16_t)arg1 < 0xe000u)
    {
        eax = arg1;
        goto L_10230a2c;
    }
E_102309ec:
    t1 = (uint16_t)(arg1 + 0x2000u);
    if ((int32_t)(t1 & 0x80000007u) >= 0)
    {
        eax = t1;
        ecx = t1 & 0x80000007u;
        pf = PARITY(t1 & 7u);
        zf = (t1 & 0x80000007u) == 0u;
        sf = (int32_t)(t1 & 0x80000007u) < 0;
        of = 0u;
    }
    else
    {
        eax = t1;
        ecx = t1 & 0x80000007u;
E_10230a00:
        pf = PARITY((uint8_t)((ecx - 1u | 0xfffffff8u) + 1u));
        zf = (ecx - 1u | 0xfffffff8u) + 1u == 0u;
        sf = (int32_t)((ecx - 1u | 0xfffffff8u) + 1u) < 0;
        of = (ecx - 1u | 0xfffffff8u) + 1u == 0x80000000u;
        ecx = (ecx - 1u | 0xfffffff8u) + 1u;
    }
E_10230a05:
    if ((xi_ld8(XI_PTR(unsigned char *, 0x104805e0u + (eax >> 3u))) & (uint8_t)(1u << (ecx & 0x1fu))) == 0u)
    {
        eax = (eax >> 3u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x104805e0u + (eax >> 3u)));
        goto L_10230a2c;
    }
E_10230a19:
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (5472)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (5472));
        goto L_10230a2c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (5472));
E_10230a23:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u) goto L_10230a2c;
E_10230a28:
    return (eax & 0xffffff00u) | 1u;
L_10230a2c: ;
E_10230a2c:
    return eax & 0xffffff00u;
    return eax;
}
