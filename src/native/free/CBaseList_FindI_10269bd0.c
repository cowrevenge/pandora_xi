/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269bd0 */
#define XI_TYPED
#include "CBaseList_FindI_10269bd0.h"
#include "CBaseList_GetHeadPositionI_10269b60.h"
#include "CBaseList_GetI_10269bb0.h"

uintptr_t CBaseList_FindI(uint32_t pnx_entry, struct o_n18694 **self, uintptr_t arg1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10269bd0_7 *t1;
    struct o_10269bd0_7 **t2;
    uintptr_t t3;
    struct o_10269bd0_7 **t4;
    struct o_10269bd0_7 *t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10269bd0_7 **)(*out_ecx));
            edx = (uintptr_t)((struct o_10269bd0_7 *)(*out_edx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10269bdc;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10269bd0_7 **)(*out_ecx));
            edx = (uintptr_t)((struct o_10269bd0_7 *)(*out_edx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10269be0;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10269bd0_7 **)(*out_ecx));
            edx = (uintptr_t)((struct o_10269bd0_7 *)(*out_edx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10269bea;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10269bd0_7 **)(*out_ecx));
            edx = (uintptr_t)((struct o_10269bd0_7 *)(*out_edx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10269bee;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10269bd0_7 **)(*out_ecx));
            edx = (uintptr_t)((struct o_10269bd0_7 *)(*out_edx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10269bf2;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10269bd0_7 **)(*out_ecx));
            edx = (uintptr_t)((struct o_10269bd0_7 *)(*out_edx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10269bf5;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10269bd0_7 **)(*out_ecx));
            edx = (uintptr_t)((struct o_10269bd0_7 *)(*out_edx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10269bf9;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10269bd0_7 **)(*out_ecx));
            edx = (uintptr_t)((struct o_10269bd0_7 *)(*out_edx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10269bff;
        default:
            break;
    }
    {
        pnx_callee_eax = (*out_eax);
        t1 = (CBaseList_GetHeadPositionI(self, &pnx_callee_eax), ((struct o_10269bd0_7 *)pnx_callee_eax));
    }
    t2 = ((struct o_10269bd0_7 **)(*out_ecx));
    if (t1 == 0)
    {
        goto L_10269bf9;
    }
    eax = (uintptr_t)t1;
    ecx = (uintptr_t)t2;
    edx = (uintptr_t)t1;
E_10269bdc:;
L_10269be0:;
E_10269be0:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((struct o_10269bd0_7 **)ecx);
    *out_edx = (uintptr_t)((struct o_10269bd0_7 *)edx);
    {
        pnx_callee_eax = (*out_eax);
        t3 = (CBaseList_GetI((struct o_10269bb0_0 *)((struct o_10269bd0_7 *)edx), &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = ((struct o_10269bd0_7 **)(*out_ecx));
    t5 = ((struct o_10269bd0_7 *)(*out_edx));
    if (t3 == arg1)
    {
        edx = (uintptr_t)t5;
        goto L_10269bff;
    }
    eax = t3;
    ecx = (uintptr_t)t4;
    edx = (uintptr_t)t5;
E_10269bea:;
    if (edx != 0)
    {
    E_10269bf2:;
        edx = (uintptr_t)((struct o_10269bd0_v46 *)edx)->f_4;
    }
    else
    {
    E_10269bee:;
        edx = (uintptr_t)(*((struct o_10269bd0_7 **)ecx));
    }
E_10269bf5:;
    if (edx != 0)
    {
        goto L_10269be0;
    }
L_10269bf9:;
E_10269bf9:;
    *out_esi = in_esi;
    return 0u;
L_10269bff:;
E_10269bff:;
    *out_esi = in_esi;
    return edx;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseList_FindI(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) CBaseList_FindI(((a0) == 0x10269bdcu ? 1u : (a0) == 0x10269be0u ? 2u : (a0) == 0x10269beau ? 3u : (a0) == 0x10269beeu ? 4u : (a0) == 0x10269bf2u ? 5u : (a0) == 0x10269bf5u ? 6u : (a0) == 0x10269bf9u ? 7u : (a0) == 0x10269bffu ? 8u : 0u), (struct o_n18694 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
