/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b2b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KzMotionQueList_KzMotionQueList_read_members_1001b2b0.h"

uintptr_t KzMotionQueList_KzMotionQueList_read_members(struct o_1001b2b0_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    uintptr_t esi;
    struct o_1001b2b0_v6 *t1;
    uintptr_t t2;
    uint32_t t3;
    if ((*(struct o_n21833 **)((unsigned char *)self + XI_BY(0x4, 0x8))) == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        esi = (uintptr_t)(*(struct o_n21833 **)((unsigned char *)self + XI_BY(0x4, 0x8)));
        edx = in_edx;
    L_1001b2bd:;
        *out_eax = (uintptr_t)((struct o_1001b2b0_v3 *)esi)->f_0;
        *out_edx = edx;
        t1 = ((struct o_1001b2b0_v3 *)esi)->f_0;
        t2 = XI_CALL_AT(-8, (uintptr_t)t1->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1001b2b0_v3 *)esi), (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t3 = (uint32_t)(*out_edx);
        if (((struct o_1001b2b0_v3 *)esi)->f_4 != 0)
        {
            edx = t3;
            esi = (uintptr_t)((struct o_1001b2b0_v3 *)esi)->f_4;
            goto L_1001b2bd;
        }
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMotionQueList_KzMotionQueList_read_members(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) KzMotionQueList_KzMotionQueList_read_members((struct o_1001b2b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
