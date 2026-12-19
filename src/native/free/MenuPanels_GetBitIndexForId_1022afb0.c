/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022afb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_GetBitIndexForId_1022afb0.h"
#include "TargetMenu_GetWordAt_101549f0.h"

void MenuPanels_GetBitIndexForId(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t ecx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x1022afdbu: ecx = in_ecx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022afdb;
    case 0x1022afe0u: ecx = in_ecx; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1022afe0;
    default: break;
    }
E_1022afb0:
    t1 = pnx_gcall(0x10153ff0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t2 = machine_edx;
    t3 = (TargetMenu_GetWordAt(t1, arg1, 0u, &pnx_callee_eax), 0u);
    t4 = (uint16_t)t3 >> 5u;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t4));
    if ((int32_t)(t3 & 0x1fu) >= 0)
    {
        ecx = t3 & 0x1fu;
        pf = PARITY(t3 & 0x1fu);
        zf = (t3 & 0x1fu) == 0u;
        sf = (int32_t)(t3 & 0x1fu) < 0;
        of = 0u;
    }
    else
    {
        ecx = t3 & 0x1fu;
E_1022afdb:
        pf = PARITY((uint8_t)((ecx - 1u | 0xffffffe0u) + 1u));
        zf = (ecx - 1u | 0xffffffe0u) + 1u == 0u;
        sf = (int32_t)((ecx - 1u | 0xffffffe0u) + 1u) < 0;
        of = (ecx - 1u | 0xffffffe0u) + 1u == 0x80000000u;
        ecx = (ecx - 1u | 0xffffffe0u) + 1u;
    }
E_1022afe0:
    t5 = 1u << (ecx & 0x1fu);
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t5));
    return;
}
