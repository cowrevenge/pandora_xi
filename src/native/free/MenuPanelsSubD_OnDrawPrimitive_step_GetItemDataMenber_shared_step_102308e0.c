/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102308e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step_102308e0.h"

uint32_t MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax)
{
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
    case 0x102308e9u: in_eax = machine_eax; ecx = in_ecx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102308e9;
    case 0x102308ecu: eax = machine_eax; ecx = in_ecx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102308ec;
    case 0x102308f6u: ecx = in_ecx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102308f6;
    case 0x102308f9u: ecx = in_ecx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102308f9;
    case 0x1023090du: eax = machine_eax; ecx = in_ecx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1023090d;
    case 0x10230912u: eax = machine_eax; ecx = in_ecx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10230912;
    default: break;
    }
E_102308e0:
    if (((XI_GLOBAL(uint32_t, 0x104807ecu)) & 4u) != 0u) goto L_102308ec;
E_102308e9:
    return in_eax & 0xffffff00u;
L_102308ec: ;
E_102308ec:
    if ((uint16_t)arg1 >= 0xe000u) goto L_102308f9;
E_102308f6:
    return arg1 & 0xffffff00u;
L_102308f9: ;
E_102308f9:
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
E_1023090d:
        pf = PARITY((uint8_t)((ecx - 1u | 0xfffffff8u) + 1u));
        zf = (ecx - 1u | 0xfffffff8u) + 1u == 0u;
        sf = (int32_t)((ecx - 1u | 0xfffffff8u) + 1u) < 0;
        of = (ecx - 1u | 0xfffffff8u) + 1u == 0x80000000u;
        ecx = (ecx - 1u | 0xfffffff8u) + 1u;
    }
E_10230912:
    return (eax >> 3u & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, 0x104805e0u + (eax >> 3u))) & (uint8_t)((ecx & 0x1fu) != 0u ? (uint8_t)(1u << (ecx & 0x1fu)) : 1u)) != 0u;
    return eax;
}
