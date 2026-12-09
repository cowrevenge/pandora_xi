/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e79e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_e_100e79e0.h"

uint32_t game_compute_indirect_e(uint32_t param, uint32_t eax)
{
/* After 'mov eax, [esp+4]', eax = param. Then 'movzx ax, byte ptr [eax+0xd0]' 
       only writes bits 0-15 of eax, preserving bits 16-31 which hold the upper half of param. */
    uint32_t val = xi_ld8(XI_PTR(unsigned char *, param) + (208));
    return (param & 0xFFFF0000u) | (uint16_t)val;
    return eax;
}
