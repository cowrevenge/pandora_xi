/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10092870 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiAtelBuff_fn_10092870_10092870.h"
#include "CXiSkeletonActor_ReleaseListEntriesMatching_100d44b0.h"

uintptr_t XiAtelBuff_fn_10092870(struct o_10092870_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    struct o_n21781 **ecx;
    uintptr_t edx;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10092870_t3 *t3;
    if ((((uint32_t)self->f_120 >> 8u) & 4u) == 0u)
    {
        eax = self->f_120;
    }
    else
    {
        eax = self->f_120;
        if ((((uint32_t)eax >> 0xbu) & 3u) != 0u)
        {
            eax = ((uint32_t)eax >> 0xbu) & 3u;
            goto L_1009288a;
        }
        eax = ((uint32_t)eax >> 0xbu) & 3u;
        loc_8 = 7u;
    L_1009289a:;
        *out_edx = in_edx;
        (XI_AT(-12) CXiSkeletonActor_ReleaseListEntriesMatching((struct o_100d44b0_0 *)self->f_a0, loc_8, reg_eax, (*out_edx), &pnx_callee_eax, out_edx));
        t1 = (*out_edx);
        edx = t1;
    L_100928a5:;
        if (self->f_a4 != 0)
        {
            ecx = self->f_a4;
            XI_CALL_AT(-4, (uintptr_t)(*ecx)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
            self->f_a4 = 0;
        }
        self->f_a0->f_768 = 0u;
        self->f_a4 = 0;
        t2 = ((uint32_t)self->f_120 & 0xffff00ffu) | ((((uint32_t)self->f_120 >> 8u) & 0xfbu) << 8u);
        t3 = self->f_a0;
        self->f_120 = t2;
        *(uintptr_t *)((unsigned char *)t3 + XI_BY(0x7d8, 0xfa4)) = 0x20202020u;
        eax = t2;
    }
    return eax;
L_1009288a:;
    if (((uint32_t)eax) != 1u)
    {
        goto L_10092893;
    }
    loc_8 = 8u;
    goto L_1009289a;
L_10092893:;
    if (((uint32_t)eax) != 2u)
    {
        edx = in_edx;
        goto L_100928a5;
    }
    loc_8 = 9u;
    goto L_1009289a;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_fn_10092870(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) XiAtelBuff_fn_10092870((struct o_10092870_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
