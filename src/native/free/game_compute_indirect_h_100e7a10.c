/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_h_100e7a10.h"

uint32_t game_compute_indirect_h(uint32_t param, uint32_t eax)
{
uint32_t ptr = xi_ld32(XI_PTR(unsigned char *, param) + (211)); /* This line is wrong in my head, let me re-read. */
    
    /* 
       Instruction 1: mov eax, [esp+4] -> eax = param (the pointer passed on stack)
       Instruction 2: movzx ax, byte ptr [eax + 0xd3]
         - Reads byte at address (param + 0xD3)
         - Zero-extends it into AX (bits 0-15 of EAX)
         - Leaves bits 16-31 of EAX unchanged.
       
       Since EAX was just loaded with `param` in instruction 1, the upper 16 bits are the upper 16 bits of `param`.
    */
    
    uint32_t addr = param + 0xD3u;
    uint8_t val = xi_ld8(XI_PTR(unsigned char *, addr) + (0));
    uint32_t result = (param & 0xFFFF0000u) | (uint32_t)val;
    
    return result;
    return eax;
}
