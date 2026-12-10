/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e6390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_global_state_small_b_100e6390.h"

uint32_t NetCellFont_global_state_small_b(uint32_t param, uint32_t *out_ecx)
{
uint32_t eax = (uint32_t)(int32_t)(int16_t)param;   /* movsx eax, word ptr [esp + 4] */
    uint32_t ecx = (XI_GLOBAL(uint32_t, 0x104DF770u));          /* mov ecx, dword ptr [0x104df770] */

    eax <<= 8;                                          /* shl eax, 8 */
    eax = xi_ld32(XI_PTR(unsigned char *, eax + ecx + 0xB8Cu));                     /* mov eax, dword ptr [eax + ecx + 0xb8c] */
    eax &= 1u;                                          /* and eax, 1 */

    *out_ecx = ecx;                                       /* original leaves ecx loaded from the global */
    return eax;
    return eax;
}
