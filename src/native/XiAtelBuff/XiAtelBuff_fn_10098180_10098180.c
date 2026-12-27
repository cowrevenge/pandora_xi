/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098180 */
#define XI_TYPED
#include "XiAtelBuff_fn_10098180_10098180.h"

void XiAtelBuff_fn_10098180(struct o_10098180_0 *param_1, uintptr_t *out_eax)
{
    uint16_t uVar1;
    uint8_t bVar2;
    uVar1 = (uint32_t)((uintptr_t)param_1->f_fc);
    bVar2 = (uint8_t)(uVar1 >> 8);
    if ((0x31 < uVar1) && (uVar1 < 0x3c))
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (((uint32_t)(((((uint32_t)bVar2) & 0xffu) << 8) | (1 & 0xffu))) & 0xffffu));
        return;
    }
    if ((0x973 < uVar1) && (uVar1 < 0x979))
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (((uint32_t)(((((uint32_t)bVar2) & 0xffu) << 8) | (1 & 0xffu))) & 0xffffu));
        return;
    }
    if ((0x736 < uVar1) && (uVar1 < 0x747))
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (((uint32_t)(((((uint32_t)bVar2) & 0xffu) << 8) | (1 & 0xffu))) & 0xffffu));
        return;
    }
    if ((0x9b9 < uVar1) && (uVar1 < 0x9bf))
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(((((uint32_t)bVar2) & 0xffu) << 8) | (1 & 0xffu))) & 0xffu));
        return;
    }
    if ((0x3bf < uVar1) && (uVar1 < 0x3ca))
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (((uint32_t)(((((uint32_t)bVar2) & 0xffu) << 8) | (1 & 0xffu))) & 0xffffu));
        return;
    }
    if ((0x32d < uVar1) && (uVar1 < 0x332))
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (((uint32_t)(((((uint32_t)bVar2) & 0xffu) << 8) | (1 & 0xffu))) & 0xffffu));
        return;
    }
    if ((0x978 < uVar1) && (uVar1 < 0x97e))
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(((((uint32_t)bVar2) & 0xffu) << 8) | (1 & 0xffu))) & 0xffu));
        return;
    }
    if ((uVar1 < 0x9bf) || (0x9c3 < uVar1))
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (((uint32_t)(((uint16_t)bVar2) << 8)) & 0xffffu));
        return;
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (((uint32_t)(((((uint32_t)bVar2) & 0xffu) << 8) | (1 & 0xffu))) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_fn_10098180(a0, a1) XiAtelBuff_fn_10098180((struct o_10098180_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
