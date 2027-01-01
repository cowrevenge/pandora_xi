/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f0ff0 */
#define XI_TYPED
#include "get_job_master_level_100f0ff0.h"

uint32_t get_job_master_level(uint32_t arg1, uint32_t in_eax)
{
    uint32_t eax;
    uintptr_t ecx;
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        goto L_100f100f;
    }
    ecx = g_104dfd98;
    if (((uint8_t)arg1) >= 0x18u)
    {
        eax = arg1;
        goto L_100f100f;
    }
    return ((struct o_10014220_v6 *)ecx)->a_1a67c[(uint8_t)arg1];
L_100f100f:;
    return eax & 0xffffff00u;
    return eax;
}
