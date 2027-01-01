/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072770 */
#define XI_TYPED
#include "CMoSchedularTask_do_FindFile_a_10072770.h"
#include "YmResourceFile_FindFile_10072270.h"
#include "YmResourceFile_FindResourceNextMine_shared_step_10072850.h"

uintptr_t CMoSchedularTask_do_FindFile_a(struct o_10072770_0 *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, struct x_XiDateTime *arg1, struct o_10072770_5 *arg2, uintptr_t arg3, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10072770_0 *t1;
    uint32_t t2;
    uint32_t t3;
    if (((uint8_t)arg6) == 0u)
    {
        edx = g_1047d130;
        ecx = (uintptr_t)arg2;
    }
    else
    {
        edx = g_1047d130;
        g_1047d130 = (uint32_t)(((uint32_t)edx) + 1u);
        if ((arg2->f_24 & 0x7fu) != 1u)
        {
            edx = ((uint32_t)edx) + 1u;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = reg_eax;
                t1 = (YmResourceFile_FindFile(0u, &pnx_callee_eax), ((struct o_10072770_0 *)pnx_callee_eax));
            }
            t2 = (uint32_t)(*out_edx);
            eax = (uintptr_t)t1;
            edx = t2;
        }
        else
        {
            edx = ((uint32_t)edx) + 1u;
            eax = (uintptr_t)self;
        }
        ((struct o_10072770_v13 *)eax)->f_38 = edx;
        if (((struct o_10072770_v13 *)eax)->f_8 == 0)
        {
            ecx = 0u;
        }
        else
        {
            eax = (uintptr_t)((struct o_10072770_v13 *)eax)->f_8;
            ecx = (uintptr_t)(*((struct o_n17940 **)eax));
        }
    }
    *out_edx = arg4 & arg5;
    {
        l_10.f_0 = (uint32_t)edx;
        YmResourceFile_FindResourceNextMine_shared_step(0u, arg4 & arg5, arg5, 1u, (struct o_10037ef0_v12 *)arg1, ((struct o_10072770_v25 *)ecx), arg3, (struct o_10072850_7 *)arg3, &pnx_callee_edi, &pnx_callee_esi);
    }
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return (uintptr_t)arg1;
}

#undef l_10

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_do_FindFile_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) CMoSchedularTask_do_FindFile_a((struct o_10072770_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (struct x_XiDateTime *)(uintptr_t)(a4), (struct o_10072770_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
