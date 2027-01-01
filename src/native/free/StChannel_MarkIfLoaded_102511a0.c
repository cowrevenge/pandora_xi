/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102511a0 */
#define XI_TYPED
#include "StChannel_MarkIfLoaded_102511a0.h"
#include "XiFileManager_fn_101c4a30_101c4a30.h"

uint32_t StChannel_MarkIfLoaded(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102511aa;
        case 2:
            eax = (*out_eax);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102511b1;
        case 3:
            eax = (*out_eax);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102511c1;
        case 4:
            eax = (*out_eax);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102511c7;
        default:
            break;
    }
    if (((struct o_102511a0_1 *)arg1)->f_0_1 & 1u)
    {
    E_102511aa:;
        if (((int32_t)((struct o_102511a0_1 *)arg1)->f_4) >= 0)
        {
            eax = ((struct o_102511a0_1 *)arg1)->f_4;
        E_102511b1:;
            *out_eax = eax;
            {
                l_8.f_0 = eax;
                reg_ecx = g_10662dcc;
                (XI_AT(-12) XiFileManager_fn_101c4a30((*out_eax), &reg_ecx, &reg_edx));
                t1 = 0u;
            }
            if (((uint8_t)t1) != 0u)
            {
            E_102511c1:;
                t2 = ((uint32_t)((struct o_102511a0_1 *)arg1)->f_0_4 & 0xffffff00u) | ((uint8_t)((uint32_t)((struct o_102511a0_1 *)arg1)->f_0_4 | 0x20u));
                ((struct o_102511a0_1 *)arg1)->f_0_4 = t2;
            }
        }
    }
E_102511c7:;
    *out_esi = in_esi;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define StChannel_MarkIfLoaded(a0, a1, a2, a3, a4, a5) (XI_SP(a3) StChannel_MarkIfLoaded(((a0) == 0x102511aau ? 1u : (a0) == 0x102511b1u ? 2u : (a0) == 0x102511c1u ? 3u : (a0) == 0x102511c7u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
