/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101002f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_k_101002f0.h"

uint32_t game_compute_indirect_k(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t eax)
{
(void)param2;
    
    /* mov eax, dword ptr [esp + 4] -> eax = param1 */
    uint32_t addr = param1 + 0x2Au;
    
    /* mov cl, byte ptr [esp + 0xc] -> cl = low byte of param3 */
    uint8_t val = (uint8_t)param3;
    
    /* sub byte ptr [eax + 0x2a], cl */
    uint8_t current = xi_ld8(XI_PTR(unsigned char *, addr) + (0));
    uint8_t result = (uint8_t)(current - val);
    xi_st8(XI_PTR(unsigned char *, addr) + (0), (uint8_t)(result));
    
    /* eax is left as param1 from the first mov */
    return param1;
    return eax;
}
