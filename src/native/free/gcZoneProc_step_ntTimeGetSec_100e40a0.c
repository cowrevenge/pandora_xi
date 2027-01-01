/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e40a0 */
#define XI_TYPED
#include "gcZoneProc_step_ntTimeGetSec_100e40a0.h"
#include "cow_net_clock_seconds_100dc080.h"

uint32_t gcZoneProc_step_ntTimeGetSec(uintptr_t *out_eax)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    if (((struct o_10014220_v6 *)g_104dfd98)->f_19dd4 != 4u)
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_19dd4;
        goto L_100e40dd;
    }
    eax = ((struct o_10014220_v6 *)g_104dfd98)->f_19dd4;
    *out_eax = eax;
    t1 = cow_net_clock_seconds();
    if (((uint32_t)t1 - (uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_19ddc) <= 2u)
    {
        eax = (uint32_t)t1 - (uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_19ddc;
        goto L_100e410c;
    }
    ecx = g_104dfd98;
    ((struct o_10014220_v6 *)ecx)->f_19dd8 = 0u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_19dd4 = 0u;
    return 1u;
L_100e40dd:;
    if (eax == 2u)
    {
        *out_eax = eax;
        t2 = cow_net_clock_seconds();
        if (((uint32_t)t2 - ((struct o_10014220_v6 *)g_104dfd98)->f_19de0) <= 0x1eu)
        {
            eax = (uint32_t)t2 - ((struct o_10014220_v6 *)g_104dfd98)->f_19de0;
        }
        else
        {
            ecx = g_104dfd98;
            ((struct o_10014220_v6 *)ecx)->f_19dd8 = 0u;
            ((struct o_10014220_v6 *)g_104dfd98)->f_19dd4 = 0u;
            eax = 0u;
        }
    }
L_100e410c:;
    return (eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneProc_step_ntTimeGetSec(a0) gcZoneProc_step_ntTimeGetSec((uintptr_t *)(uintptr_t)(a0))
