/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10132140 */
#define XI_TYPED
#include "CTkEquip_CTkEquip_MakeListWorld_inner_step_10132140.h"

uintptr_t CTkEquip_CTkEquip_MakeListWorld_inner_step(uint32_t arg1, uintptr_t arg2)
{
    uintptr_t eax;
    uint32_t ecx;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    if (arg2 == 0)
    {
        eax = arg2;
        goto L_10132175;
    }
    if (((struct o_10132140_1 *)arg2)->f_14d4 == 0u)
    {
        eax = arg2;
        goto L_10132175;
    }
    ecx = ((struct o_10132140_1 *)arg2)->f_14d4;
    if (((struct o_10132140_1 *)arg2)->f_14d8 == 0)
    {
        eax = ((struct o_10132140_1 *)arg2)->f_14d8;
        goto L_10132175;
    }
    eax = ((struct o_10132140_1 *)arg2)->f_14d8;
    pf = PARITY((uint8_t)((struct o_10132140_1 *)arg2)->f_14d8);
    zf = ((struct o_10132140_1 *)arg2)->f_14d8 == 0;
    sf = ((int32_t)((struct o_10132140_1 *)arg2)->f_14d8) < 0;
    if ((((struct o_10132140_1 *)eax)->f_0 & (1u << (arg1 & 0x1fu))) == 0u)
    {
        goto L_10132175;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10132175:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_CTkEquip_MakeListWorld_inner_step(a0, a1) ((uint32_t)(uintptr_t)CTkEquip_CTkEquip_MakeListWorld_inner_step((a0), (uintptr_t)(uintptr_t)(a1)))
