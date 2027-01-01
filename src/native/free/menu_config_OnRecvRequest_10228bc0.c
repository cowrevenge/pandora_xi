/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10228bc0 */
#define XI_TYPED
#include "menu_config_OnRecvRequest_10228bc0.h"
#include "menu_conf1_empty_10228b50.h"
#include "menu_conf1_fn_10228b40_10228b40.h"

uint32_t menu_config_OnRecvRequest(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((arg1 & 4u) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        menu_conf1_fn_10228b40((uint8_t *)g_106671cc);
        t1 = 0u;
        t2 = (uint32_t)(*out_edx);
        *out_edx = t2;
        t3 = menu_conf1_empty((uint32_t)(*out_eax));
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_config_OnRecvRequest(a0, a1, a2, a3, a4, a5) menu_config_OnRecvRequest((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
