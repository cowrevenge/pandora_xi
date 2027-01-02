/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e62c0 */
#define XI_TYPED
#include "gcFriendWorldNoSet_100e62c0.h"
#include "gcFriendRefSet_100e6b20.h"

uint32_t gcFriendWorldNoSet(uint32_t pnx_entry, uint32_t arg1)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t eax;
    uintptr_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            goto E_100e62d6;
        default:
            break;
    }
    t1 = g_104df770;
    ((struct o_100e19a0_v0 *)t1)->f_130 = (uint16_t)((uint16_t)arg1);
    reg_eax = t1;
    t2 = (XI_AT(-4) gcFriendRefSet(reg_edx, &pnx_callee_eax, &reg_ecx, &reg_edx));
    eax = t2;
E_100e62d6:;
    ((struct o_100e19a0_v0 *)g_104df770)->f_134 = (uint8_t)0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendWorldNoSet(a0, a1, a2) (XI_SP(a2) gcFriendWorldNoSet(((a0) == 0x100e62d6u ? 1u : 0u), (a1)))
