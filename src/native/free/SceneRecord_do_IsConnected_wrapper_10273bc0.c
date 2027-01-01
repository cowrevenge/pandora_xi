/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273bc0 */
#define XI_TYPED
#include "SceneRecord_do_IsConnected_wrapper_10273bc0.h"

/* not converted yet: SceneRecord_do_IsConnected */
#ifdef XI_JUDGE32
#include "SceneRecord_do_IsConnected_10273c00.h"
#define SceneRecord_do_IsConnected(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(SceneRecord_do_IsConnected)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5)))
#else
extern uintptr_t SceneRecord_do_IsConnected(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t SceneRecord_do_IsConnected_wrapper(struct o_10273bc0_0 *arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    if (((int32_t)arg1->f_14) < 0)
    {
        eax = arg1->f_14;
        edx = in_edx;
    }
    else
    {
        eax = arg1->f_14;
        if (((int32_t)eax) >= ((int32_t)arg1->f_18))
        {
            edx = in_edx;
        }
        else
        {
            t1 = ((eax * 0xd8u) + arg1->f_20) + 8u;
            *out_eax = eax * 0x1bu;
            *out_ecx = arg1->f_20;
            *out_edx = t1;
            t2 = arg1->f_20;
            t3 = ((uint32_t)SceneRecord_do_IsConnected(t1, arg2, (uint32_t)(*out_eax), (uint32_t)(*out_ecx), (*out_edx), reg_esi));
            t4 = (uint32_t)(*out_ecx);
            t5 = (*out_edx);
            t6 = ((eax * 0xd8u) + t2) + 0x70u;
            *out_edx = t5;
            t7 = ((uint32_t)SceneRecord_do_IsConnected(t6, arg2, (uint32_t)(*out_eax), (uint32_t)(*out_ecx), (*out_edx), reg_esi));
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
    }
    *out_edx = edx;
    return eax;
}

#undef SceneRecord_do_IsConnected

/* the judge's shim includes this file and calls it with 32-bit words */
#define SceneRecord_do_IsConnected_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) SceneRecord_do_IsConnected_wrapper((struct o_10273bc0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
