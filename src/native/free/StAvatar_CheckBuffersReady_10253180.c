/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253180 */
#define XI_TYPED
#include "StAvatar_CheckBuffersReady_10253180.h"
#include "XiFileManager_fn_101c4a30_101c4a30.h"

uint32_t StAvatar_CheckBuffersReady(struct o_10253180_0 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    if (arg1->f_0_1 & 1u)
    {
        if (((int32_t)arg1->f_10) >= 0)
        {
            arg1->f_4 = 0u;
            arg1->f_8 = 0u;
            t1 = arg1->f_c;
            *out_eax = t1;
            *out_edx = in_edx;
            {
                reg_ecx = g_10662dcc;
                t2 = (XI_AT(-12) XiFileManager_fn_101c4a30((*out_eax), &reg_ecx, out_edx, t1));
            }
            t3 = (*out_edx);
            if (((uint8_t)t2) == 0u)
            {
                eax = t2;
                edx = t3;
            }
            else
            {
                edx = t3;
                t4 = ((uint32_t)arg1->f_0_4 & 0xffffff00u) | ((uint8_t)((uint32_t)arg1->f_0_4 | 0x10u));
                arg1->f_0_4 = t4;
                eax = t4;
            }
            t5 = arg1->f_10;
            *out_eax = eax;
            {
                reg_ecx = g_10662dcc;
                t6 = (XI_AT(-12) XiFileManager_fn_101c4a30((*out_eax), &reg_ecx, out_edx, t5));
            }
            if (((uint8_t)t6) != 0u)
            {
                t7 = ((uint32_t)arg1->f_0_4 & 0xffffff00u) | ((uint8_t)((uint32_t)arg1->f_0_4 | 0x10u));
                arg1->f_0_4 = t7;
            }
        }
    }
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_CheckBuffersReady(a0, a1, a2, a3, a4) (XI_SP(a2) StAvatar_CheckBuffersReady((struct o_10253180_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
