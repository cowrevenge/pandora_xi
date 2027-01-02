/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160960 */
#define XI_TYPED
#include "CTkSocial_OpenConfirmYesno_alt_10160960.h"
#include "Acter_NoneOfIdsInTable_10096270.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "StringPageDestroyAll_10152f20.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

void CTkSocial_OpenConfirmYesno_alt(uint32_t pnx_entry, void *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_10160969;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_10160972;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_10160976;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_10160987;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_1016098e;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            loc_4 = l_4.f_0;
            goto E_10160993;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            loc_4 = l_4.f_0;
            goto E_101609b8;
        default:
            break;
    }
E_10160960:;
    *out_edx = in_edx;
    t1 = (Acter_NoneOfIdsInTable(out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    E_10160969:;
        *out_eax = (uint32_t)eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = KmItem_fn_100fc160();
        t5 = (uint32_t)(*out_ecx);
        t6 = (*out_edx);
        if (((int8_t)((uint32_t)t4 >> 8u)) >= 0)
        {
            eax = t4;
            ecx = t5;
            edx = t6;
        E_10160976:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t7 = KmItem_fn_100fc160();
            t8 = (uint32_t)(*out_ecx);
            t9 = (*out_edx);
            *out_ecx = t8;
            *out_edx = t9;
            t10 = KmItem_fn_100fc160();
            t11 = (uint32_t)(*out_ecx);
            t12 = (*out_edx);
            if (((uint32_t)t10 & 0x80000u) != 0u)
            {
                eax = t10;
                ecx = t11;
                edx = t12;
            E_1016098e:;
                loc_4 = 0x278u;
            }
            else
            {
                eax = t10;
                ecx = t11;
                edx = t12;
            E_10160987:;
                loc_4 = 0x277u;
            }
        }
        else
        {
            eax = t4;
            ecx = t5;
            edx = t6;
        E_10160972:;
            loc_4 = 0x49u;
        }
    E_10160993:;
        *out_eax = eax;
        *out_edx = edx;
        t13 = StringPageDestroyAll(0, loc_4, 0u, 0xeu, loc_4, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t14 = (*out_edx);
        (XI_AT(-32) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_101608b0, 0u, t13, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, out_edx));
    }
E_101609b8:;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkSocial_OpenConfirmYesno_alt(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) CTkSocial_OpenConfirmYesno_alt(((a0) == 0x10160969u ? 1u : (a0) == 0x10160972u ? 2u : (a0) == 0x10160976u ? 3u : (a0) == 0x10160987u ? 4u : (a0) == 0x1016098eu ? 5u : (a0) == 0x10160993u ? 6u : (a0) == 0x101609b8u ? 7u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
