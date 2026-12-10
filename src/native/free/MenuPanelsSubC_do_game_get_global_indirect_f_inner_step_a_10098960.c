/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10098960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubC_do_game_get_global_indirect_f_inner_step_a_10098960.h"

uint32_t MenuPanelsSubC_do_game_get_global_indirect_f_inner_step_a(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ecx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf)
{
uint32_t ecx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x1009896au: pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009896a;
    case 0x1009897du: pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009897d;
    case 0x10098982u: ecx = in_ecx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10098982;
    case 0x1009898fu: ecx = in_ecx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1009898f;
    default: break;
    }
E_10098960:
    if ((uint16_t)arg1 >= 0x40u) goto L_1009898f;
E_1009896a:
    if ((int32_t)(arg1 & 0x1fu) >= 0)
    {
        ecx = arg1 & 0x1fu;
        pf = PARITY(arg1 & 0x1fu);
        zf = (arg1 & 0x1fu) == 0u;
        sf = (int32_t)(arg1 & 0x1fu) < 0;
        of = 0u;
    }
    else
    {
E_1009897d:
        ecx = ((arg1 & 0x1fu) - 1u | 0xffffffe0u) + 1u;
        pf = PARITY((uint8_t)(((arg1 & 0x1fu) - 1u | 0xffffffe0u) + 1u));
        zf = ((arg1 & 0x1fu) - 1u | 0xffffffe0u) + 1u == 0u;
        sf = (int32_t)(((arg1 & 0x1fu) - 1u | 0xffffffe0u) + 1u) < 0;
        of = ((arg1 & 0x1fu) - 1u | 0xffffffe0u) + 1u == 0x80000000u;
    }
E_10098982:
    return xi_ld32(XI_PTR(unsigned char *, 0x1047fe30u + ((uint16_t)arg1 >> 5u) * 4u)) >> (ecx & 0x1fu) & 1u;
L_1009898f: ;
E_1009898f:
    return 0u;
    return 0u;
}
