/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253180 */
#define XI_TYPED
#include "StAvatar_CheckBuffersReady_10253180.h"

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
uint32_t StAvatar_CheckBuffersReady(struct o_10253180_0 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax = (uint32_t)(*out_eax);
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg1->f_0_1 & 1u)
    {
        if (((int32_t)arg1->f_10) >= 0)
        {
            arg1->f_4 = 0u;
            arg1->f_8 = 0u;
            t1 = arg1->f_c;
            *out_eax = t1;
            *out_edx = in_edx;
            t2 = (XiFileManager_fn_101c4a30(-12, eax, &pnx_callee_ecx, out_edx), 0u);
            t3 = (*out_edx);
            if (((uint8_t)t2) == 0u)
            {
                eax = t2;
                edx = t3;
            }
            else
            {
                edx = t3;
                t4 = (arg1->f_0_4 & 0xffffff00u) | ((uint8_t)(arg1->f_0_4 | 0x10u));
                arg1->f_0_4 = t4;
                eax = t4;
            }
            t5 = arg1->f_10;
            *out_eax = eax;
            t6 = (XiFileManager_fn_101c4a30(-12, eax, &pnx_callee_ecx, out_edx), 0u);
            if (((uint8_t)t6) != 0u)
            {
                t7 = (arg1->f_0_4 & 0xffffff00u) | ((uint8_t)(arg1->f_0_4 | 0x10u));
                arg1->f_0_4 = t7;
            }
        }
    }
    return 0u;
    return eax;
}

#undef XiFileManager_fn_101c4a30

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_CheckBuffersReady(a0, a1, a2, a3, a4) (XI_SP(a2) StAvatar_CheckBuffersReady((struct o_10253180_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
