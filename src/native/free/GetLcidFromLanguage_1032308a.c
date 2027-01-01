/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032308a */
#define XI_TYPED
#include "GetLcidFromLanguage_1032308a.h"
#include "GetPrimaryLen_103234b0.h"

/* not converted yet: fn_10317480 */
#ifdef XI_JUDGE32
#include "fn_10317480_10317480.h"
#define fn_10317480(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(fn_10317480)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t fn_10317480(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void GetLcidFromLanguage(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_4 = l_4.f_0;
            goto E_10323095;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_4 = l_4.f_0;
            goto E_103230a5;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_4 = l_4.f_0;
            goto E_103230b1;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_4 = l_4.f_0;
            goto E_103230bc;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_4 = l_4.f_0;
            goto E_103230c2;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_4 = l_4.f_0;
            goto E_103230cf;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_4 = l_4.f_0;
            goto E_103230d8;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_4 = l_4.f_0;
            goto E_103230df;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = (uintptr_t)g_109b2a2c;
    t2 = ((uint32_t)fn_10317480(t1, in_eax, (*out_edx), out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    loc_4 = t1;
E_10323095:;
    t4 = (-(eax != 3u)) + 1u;
    g_109b2a28 = t4;
    if (((-(eax != 3u)) + 1u) == 0u)
    {
        eax = (uint32_t)t4;
        ecx = loc_4;
    E_103230b1:;
        *out_eax = eax;
        *out_edx = edx;
        t5 = (uintptr_t)g_109b2a2c;
        t6 = GetPrimaryLen(ecx, (struct x_menu_conf1 *)t5);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
        loc_4 = t5;
    E_103230bc:;
        g_109b2a24 = eax;
        ecx = loc_4;
    }
    else
    {
        eax = (uint32_t)t4;
        ecx = loc_4;
    E_103230a5:;
        g_109b2a24 = 2u;
    }
E_103230c2:;
    XI_CALL_AT(0, (uintptr_t)g_103290f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)c_103230e0, (uintptr_t)1u);
E_103230cf:;
    t8 = g_109b2a34.f_0_1;
    if ((t8 & 4u) == 0u)
    {
    E_103230d8:;
        t9 = g_109b2a34.f_0_4;
        g_109b2a34.f_0_4 = 0u;
    }
E_103230df:;
    return;
}

#undef fn_10317480
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define GetLcidFromLanguage(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) GetLcidFromLanguage(((a0) == 0x10323095u ? 1u : (a0) == 0x103230a5u ? 2u : (a0) == 0x103230b1u ? 3u : (a0) == 0x103230bcu ? 4u : (a0) == 0x103230c2u ? 5u : (a0) == 0x103230cfu ? 6u : (a0) == 0x103230d8u ? 7u : (a0) == 0x103230dfu ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
