/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022f240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_ReadChunk_1022f240.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"

uint32_t MenuPanels_ReadChunk(uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((XI_GLOBAL(uint32_t, 0x10662dccu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10662dccu));
        goto L_1022f275;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10662dccu));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = Scene_GetTableValue(0x5au, in_edx, in_edx, &pnx_callee_edx);
    t2 = machine_edx;
    t3 = TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662dccu))), t1, 0x10668cc8u, 0x200u, arg1, eax, (XI_GLOBAL(uint32_t, 0x10662dccu)), in_edx, in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
    if ((int32_t)t3 >= 0)
    {
        eax = t3;
        goto L_1022f275;
    }
    eax = t3;
    return eax & 0xffffff00u;
L_1022f275: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
