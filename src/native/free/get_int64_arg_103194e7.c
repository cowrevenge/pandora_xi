/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103194e7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_int64_arg_103194e7.h"

uint32_t get_int64_arg(uint32_t ptr, uint32_t edx)
{
uint32_t eax = ptr;

    /* add dword ptr [eax], 8 */
    uint32_t old = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(old + 8u));

    /* mov ecx, dword ptr [eax] */
    uint32_t ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));

    /* mov eax, dword ptr [ecx - 8] */
    uint32_t low = xi_ld32(XI_PTR(unsigned char *, ecx) + (-8));

    /* mov edx, dword ptr [ecx - 4] */
    uint32_t high = xi_ld32(XI_PTR(unsigned char *, ecx) + (-4));

    return ((uint64_t)high << 32) | (uint64_t)low;
    return eax;
}
