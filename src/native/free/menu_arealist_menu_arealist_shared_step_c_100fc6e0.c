/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fc6e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_arealist_menu_arealist_shared_step_c_100fc6e0.h"

uint32_t menu_arealist_menu_arealist_shared_step_c(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t ecx;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x100fc6ebu: in_eax = machine_eax; ecx = in_ecx; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fc6eb;
    case 0x100fc6efu: ecx = in_ecx; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fc6ef;
    case 0x100fc6fau: ecx = in_ecx; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fc6fa;
    case 0x100fc70au: esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fc70a;
    case 0x100fc70fu: ecx = in_ecx; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fc70f;
    case 0x100fc72au: ecx = in_ecx; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fc72a;
    default: break;
    }
E_100fc6e0:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100fc6ef;
    }
E_100fc6eb:
    return in_eax & 0xffffff00u;
L_100fc6ef: ;
E_100fc6ef:
    if ((uint16_t)arg1 >= 0x180u) goto L_100fc72a;
E_100fc6fa:
    if ((int32_t)(arg1 & 7u) >= 0)
    {
        ecx = arg1 & 7u;
        pf = PARITY(arg1 & 7u);
        zf = (arg1 & 7u) == 0u;
        sf = (int32_t)(arg1 & 7u) < 0;
        of = 0u;
    }
    else
    {
E_100fc70a:
        ecx = ((arg1 & 7u) - 1u | 0xfffffff8u) + 1u;
        pf = PARITY((uint8_t)(((arg1 & 7u) - 1u | 0xfffffff8u) + 1u));
        zf = ((arg1 & 7u) - 1u | 0xfffffff8u) + 1u == 0u;
        sf = (int32_t)(((arg1 & 7u) - 1u | 0xfffffff8u) + 1u) < 0;
        of = ((arg1 & 7u) - 1u | 0xfffffff8u) + 1u == 0x80000000u;
    }
E_100fc70f:
return (uint32_t)(uintptr_t)(((uint8_t)(1u << (ecx & 0x1fu)) & xi_ld8(XI_PTR(unsigned char *, esi + ((uint16_t)arg1 >> 3u) + 0x3c409u))) != 0u);
L_100fc72a: ;
E_100fc72a:
    return 0u;
    return 0u;
}
