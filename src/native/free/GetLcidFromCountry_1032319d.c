/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032319d */
#define XI_TYPED
#include "GetLcidFromCountry_1032319d.h"

/* not converted yet: fn_10317480 */
#ifdef XI_JUDGE32
#include "fn_10317480_10317480.h"
#define fn_10317480(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(fn_10317480)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t fn_10317480(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t GetLcidFromCountry(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t in_edx, uintptr_t machine_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            edx = (*out_edx);
            loc_4 = l_4.f_0;
            goto E_103231a8;
        case 2:
            eax = machine_eax;
            edx = (*out_edx);
            loc_4 = l_4.f_0;
            goto E_103231c3;
        case 3:
            eax = machine_eax;
            edx = (*out_edx);
            loc_4 = l_4.f_0;
            goto E_103231cc;
        case 4:
            eax = machine_eax;
            edx = (*out_edx);
            loc_4 = l_4.f_0;
            goto E_103231d3;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = (uintptr_t)g_109b2a30;
    t2 = fn_10317480(t1, in_eax, (*out_edx), out_edx);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    loc_4 = t1;
E_103231a8:;
    t4 = (-(eax != 3u)) + 1u;
    g_109b2a20 = t4;
    XI_CALL_AT(0, (uintptr_t)g_103290f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)c_103231d4, (uintptr_t)1u);
E_103231c3:;
    t5 = g_109b2a34.f_0_1;
    if ((t5 & 4u) == 0u)
    {
    E_103231cc:;
        t6 = g_109b2a34.f_0_4;
        g_109b2a34.f_0_4 = 0u;
    }
E_103231d3:;
    return reg_eax;
}

#undef fn_10317480
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define GetLcidFromCountry(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) GetLcidFromCountry(((a0) == 0x103231a8u ? 1u : (a0) == 0x103231c3u ? 2u : (a0) == 0x103231ccu ? 3u : (a0) == 0x103231d3u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
