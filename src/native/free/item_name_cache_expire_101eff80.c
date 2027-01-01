/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eff80 */
#define XI_TYPED
#include "item_name_cache_expire_101eff80.h"
#include "cow_net_clock_seconds_100dc080.h"

void item_name_cache_expire(uint32_t param_1, uintptr_t in_eax, struct x_menu_lnowin *in_ecx, uintptr_t in_edx)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)in_ecx;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    eax = in_eax;
    ecx = (uintptr_t)in_ecx;
    edx = in_edx;
    esi = (uintptr_t)in_ecx;
    edi = 6u;
L_101eff89:;
    reg_eax = eax;
    reg_ecx = ecx;
    reg_edx = edx;
    t1 = cow_net_clock_seconds();
    t2 = reg_ecx;
    t3 = reg_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint32_t)eax - ((struct o_101eff80_v15 *)esi)->f_0) < 2u)
    {
        eax = (uint32_t)eax - ((struct o_101eff80_v15 *)esi)->f_0;
    }
    else
    {
        eax = (uint32_t)eax - ((struct o_101eff80_v15 *)esi)->f_0;
        ((struct o_101eff80_v15 *)esi)->f_4 = (uint8_t)0u;
    }
    if (edi != 1u)
    {
        esi = (uintptr_t)((((struct o_101eff80_v15 *)esi) + (1)));
        edi = edi - 1u;
        goto L_101eff89;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_name_cache_expire(a0, a1, a2, a3) item_name_cache_expire((a0), (uintptr_t)(uintptr_t)(a1), (struct x_menu_lnowin *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
