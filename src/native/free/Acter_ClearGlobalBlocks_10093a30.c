/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10093a30 */
#define XI_TYPED
#include "Acter_ClearGlobalBlocks_10093a30.h"

void Acter_ClearGlobalBlocks(uint32_t in_df)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)(g_1047fb48);
    eax = 0u;
    ecx = 0xdbu;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = (uintptr_t)(g_1047fb48);
    ecx = 0x58u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = (uintptr_t)(g_1047fca8);
    ecx = 0x58u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = (uintptr_t)(g_1047fe08);
    ecx = 0x20u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    g_1047fe88 = eax;
    g_1047fe8c.f_0_2 = (uint16_t)((uint16_t)eax);
    *((uint8_t *)((unsigned char *)&g_1047fe8c.f_0_4 + 2)) = (uint8_t)((uint8_t)eax);
    *((uint8_t *)((unsigned char *)&g_1047fe8c.f_0_4 + 3)) = (uint8_t)((uint8_t)eax);
    g_1047feb0 = eax;
    g_1047feac = eax;
    return;
}
