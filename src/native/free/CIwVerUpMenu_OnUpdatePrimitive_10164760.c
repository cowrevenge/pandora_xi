/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10164760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwVerUpMenu_OnUpdatePrimitive_10164760.h"

uint32_t CIwVerUpMenu_OnUpdatePrimitive(unsigned char *self, uint32_t eax, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t ecx = 0u;
ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    uint32_t edx;

    /* mov ax, word ptr [ecx + 0x1c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (28));

    /* mov edx, dword ptr [ecx + 8] */
    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));

    /* inc ax */
    {
        uint16_t a = (uint16_t)eax;
        uint16_t r = (uint16_t)(a + 1u);
        eax = (eax & 0xFFFF0000u) | (uint32_t)r;
    }

    /* mov word ptr [edx + 0x4c], ax */
    xi_st16(XI_PTR(unsigned char *, edx) + (76), (uint16_t)((uint16_t)eax));

    /* mov ecx, dword ptr [ecx + 8] */
    ecx = xi_ld32(self + (8));

    /* mov ax, word ptr [ecx + 0x4c] */
    eax = (eax & 0xFFFF0000u) | (uint32_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (76));

    /* Prepare registers exactly as the original has them at the call. */
    *out_eax = eax;
    *out_edx = edx;
    *out_ecx = ecx;

    /* push eax; call 0x10118170 */
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10118170u)(eax);

    /* ret: return whatever the callee left in eax; edx is already in in_edx. */
    return in_eax;
    return eax;
}
