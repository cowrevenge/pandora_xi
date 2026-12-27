/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102511a0 */
#define XI_TYPED
#include "StChannel_MarkIfLoaded_102511a0.h"

/* not converted yet: XiFileManager_fn_101c4a30 */
#ifdef XI_JUDGE32
#include "XiFileManager_fn_101c4a30_101c4a30.h"
#ifdef XI_STACK
#define XiFileManager_fn_101c4a30(sp, a0, a2, a3) (XiFileManager_fn_101c4a30)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define XiFileManager_fn_101c4a30(sp, a0, a2, a3) (XiFileManager_fn_101c4a30)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void XiFileManager_fn_101c4a30(uintptr_t, uintptr_t *, uintptr_t *);
#define XiFileManager_fn_101c4a30(sp, ...) (XiFileManager_fn_101c4a30)(__VA_ARGS__)
#endif
uint32_t StChannel_MarkIfLoaded(uint32_t pnx_entry, struct o_102511a0_1 *arg1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102511aa;
        case 2:
            eax = (uint32_t)(*out_eax);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102511b1;
        case 3:
            eax = (uint32_t)(*out_eax);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102511c1;
        case 4:
            eax = (uint32_t)(*out_eax);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102511c7;
        default:
            break;
    }
E_102511a0:;
    if (arg1->f_0_1 & 1u)
    {
    E_102511aa:;
        if (((int32_t)arg1->f_4) >= 0)
        {
            eax = arg1->f_4;
        E_102511b1:;
            *out_eax = eax;
            t1 = (XiFileManager_fn_101c4a30(-12, eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            if (((uint8_t)t1) != 0u)
            {
            E_102511c1:;
                t2 = (arg1->f_0_4 & 0xffffff00u) | ((uint8_t)(arg1->f_0_4 | 0x20u));
                arg1->f_0_4 = t2;
            }
        }
    }
E_102511c7:;
    *out_esi = in_esi;
    return 0u;
    return eax;
}

#undef XiFileManager_fn_101c4a30
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define StChannel_MarkIfLoaded(a0, a1, a2, a3, a4, a5) (XI_SP(a3) StChannel_MarkIfLoaded(((a0) == 0x102511aau ? 1u : (a0) == 0x102511b1u ? 2u : (a0) == 0x102511c1u ? 3u : (a0) == 0x102511c7u ? 4u : 0u), (struct o_102511a0_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
