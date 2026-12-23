/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a19b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_CheckIdAgainstBlockBits_100a19b0.h"
#include "NetCellFont_GetBlock2CFD8_100e47a0.h"

uint32_t Acter_CheckIdAgainstBlockBits(uint32_t arg, uint32_t edx_after_call, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
const unsigned char *local = pnx_sp0 - (4);
    /* Original: push ecx; lea eax,[esp]; push eax; call ...
       The local slot initially contains the entry ecx. */
    xi_st32(pnx_sp0 + (-4), (uint32_t)((*out_ecx)));

    const uint32_t callee_eax = pnx_gcall_at(pnx_esp, 0x100e47a0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(local)));

    /* Preserve the callee's edx for paths that do not modify it. */

    if (((uint8_t)callee_eax) == 0u)
    {
        /* mov al, 1; pop ecx; ret
           Only al is written, upper eax remains from the callee. */
        *out_edx = edx_after_call;
        return (callee_eax & 0xFFFFFF00u) | 1u;
    }

    /* mov eax, dword ptr [esp + 8] */
    uint32_t eax = arg;

    /* cmp ax, 0x146; jae false_path
       Unsigned 16-bit comparison. */
    if ((uint16_t)eax >= 0x146u)
    {
        /* xor al, al; pop ecx; ret
           Only al is cleared, upper eax remains from the stack argument. */
        *out_edx = edx_after_call;
        return eax & 0xFFFFFF00u;
    }

    /* mov ecx, dword ptr [esp] */
    const uint32_t ecx = xi_ld32(pnx_sp0 + (-4));

    /* and eax, 0xffff */
    eax &= 0xFFFFu;

    /* mov dl, byte ptr [ecx + 1] */
    uint32_t edx = (edx_after_call & 0xFFFFFF00u) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (1));

    /* mov cl, byte ptr [eax + 0x1035b950] */
    const uint8_t cl = xi_ld8(XI_PTR(unsigned char *, 0x1035b950u + eax));

    /* shr edx, 3; and edx, 3 */
    edx >>= 3;
    edx &= 3u;

    /* cmp dl, cl; jle false_path
       Signed 8-bit comparison. */
    if ((int8_t)(uint8_t)edx <= (int8_t)cl)
    {
        /* xor al, al; pop ecx; ret
           eax currently has only its low 16 bits from arg. */
        *out_edx = edx;
        return eax & 0xFF00u;
    }

    /* mov al, 1; pop ecx; ret */
    *out_edx = edx;
    return (eax & 0xFF00u) | 1u;
    return eax;
}
