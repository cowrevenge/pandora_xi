/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10322dff */
#define XI_TYPED
#include "GetLcidFromLangCountry_10322dff.h"
#include "GetPrimaryLen_103234b0.h"

/* not converted yet: fn_10317480 */
#ifdef XI_JUDGE32
#include "fn_10317480_10317480.h"
#define fn_10317480(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(fn_10317480)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t fn_10317480(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void GetLcidFromLangCountry(uint32_t pnx_entry, void *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_4 = l_4.f_0;
            goto E_10322e0a;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10322e22;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10322e41;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10322e4d;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10322e58;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10322e5e;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10322e6b;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10322e75;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10322e7a;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10322e7e;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10322e85;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (uintptr_t)g_109b2a2c;
    t2 = ((uint32_t)fn_10317480(t1, in_eax, (*out_edx), out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    loc_4 = t1;
E_10322e0a:;
    t5 = (-(eax != 3u)) + 1u;
    t6 = (uintptr_t)g_109b2a30;
    g_109b2a28 = t5;
    *out_edx = edx;
    t7 = ((uint32_t)fn_10317480(t6, t5, (*out_edx), out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    loc_8 = t6;
E_10322e22:;
    t9 = g_109b2a1c.f_0_4;
    g_109b2a1c.f_0_4 = 0u;
    t10 = g_109b2a28;
    t11 = (-(eax != 3u)) + 1u;
    g_109b2a20 = t11;
    if (t10 == 0)
    {
        eax = t11;
        ecx = loc_4;
    E_10322e4d:;
        *out_eax = eax;
        *out_edx = edx;
        t12 = (uintptr_t)g_109b2a2c;
        t13 = GetPrimaryLen(ecx, (struct x_menu_conf1 *)t12);
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
        loc_4 = t12;
    E_10322e58:;
        g_109b2a24 = eax;
        ecx = loc_4;
    }
    else
    {
        eax = t11;
        ecx = loc_4;
    E_10322e41:;
        g_109b2a24 = 2u;
    }
E_10322e5e:;
    XI_CALL_AT(0, (uintptr_t)g_103290f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)c_10322e86, (uintptr_t)1u);
E_10322e6b:;
    if (!((g_109b2a34.f_0_4 >> 8u) & 1u))
    {
        goto L_10322e7e;
    }
    eax = g_109b2a34.f_0_4;
E_10322e75:;
    if (((eax >> 8u) & 2u) == 0u)
    {
        goto L_10322e7e;
    }
E_10322e7a:;
    if ((eax & 7u) != 0u)
    {
        goto L_10322e85;
    }
L_10322e7e:;
E_10322e7e:;
    t15 = g_109b2a34.f_0_4;
    g_109b2a34.f_0_4 = 0u;
L_10322e85:;
E_10322e85:;
    return;
}

#undef fn_10317480
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define GetLcidFromLangCountry(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) GetLcidFromLangCountry(((a0) == 0x10322e0au ? 1u : (a0) == 0x10322e22u ? 2u : (a0) == 0x10322e41u ? 3u : (a0) == 0x10322e4du ? 4u : (a0) == 0x10322e58u ? 5u : (a0) == 0x10322e5eu ? 6u : (a0) == 0x10322e6bu ? 7u : (a0) == 0x10322e75u ? 8u : (a0) == 0x10322e7au ? 9u : (a0) == 0x10322e7eu ? 10u : (a0) == 0x10322e85u ? 11u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
