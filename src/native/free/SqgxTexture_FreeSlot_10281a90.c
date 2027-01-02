/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10281a90 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqgxTexture_FreeSlot_10281a90.h"

void SqgxTexture_FreeSlot(void *self, uintptr_t arg1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t esi;
    struct o_1000ca00_v140 **t1;
    struct o_1000ca00_v140 *t2;
    uintptr_t t3;
    uintptr_t t4;
    if ((*(uint32_t *)(r_1099d608 + XI_BY(0x28, 0x38) + ((int32_t)((uint32_t)arg1)) * XI_BY(40, 56))) != 0xffffffffu)
    {
        t1 = *(struct o_1000ca00_v140 ***)(r_1099d608 + XI_BY(0x30, 0x40) + ((int32_t)((uint32_t)arg1)) * XI_BY(40, 56));
        *(uint32_t *)(r_1099d608 + XI_BY(0x28, 0x38) + ((int32_t)((uint32_t)arg1)) * XI_BY(40, 56)) = 0xffffffffu;
        if (t1 == 0)
        {
            eax = (uintptr_t)t1;
            ecx = (uintptr_t)self;
        }
        else
        {
            eax = (uintptr_t)t1;
            *out_eax = (uintptr_t)((struct o_1000ca00_v140 **)eax);
            t2 = *((struct o_1000ca00_v140 **)eax);
            t3 = XI_CALL_AT(-4, (uintptr_t)t2->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1000ca00_v140 **)eax));
            t4 = (*out_ecx);
            eax = t3;
            ecx = t4;
        }
        if (((struct o_1099d63c *)&g_1099d608.a_30[1])->a_0[(int32_t)((uint32_t)arg1)].f_0 != 0)
        {
            esi = ((struct o_1099d63c *)&g_1099d608.a_30[1])->a_0[(int32_t)((uint32_t)arg1)].f_0;
            XI_CALL_AT(-4, (uintptr_t)(*((struct o_100030c0_v5 **)esi))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)esi);
        }
        if (((int32_t)g_109a261c) > 0)
        {
            eax = g_109a261c;
            ecx = (uintptr_t)((r_1099d608 + ((int32_t)((uint32_t)eax)) * XI_BY(40, 56)));
        L_10281ae1:;
            if ((*((uint32_t *)ecx)) != 0xffffffffu)
            {
                goto L_10281aee;
            }
            if (((int32_t)((uint32_t)eax - 1u)) > 0)
            {
                eax = (uint32_t)eax - 1u;
                ecx = (uintptr_t)(((struct o_100224d0_v1129 *)((unsigned char *)((uint32_t *)ecx) - 40)));
                goto L_10281ae1;
            }
            eax = (uint32_t)eax - 1u;
        L_10281aee:;
            g_109a261c = eax;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxTexture_FreeSlot(a0, a1, a2, a3, a4) (XI_SP(a2) SqgxTexture_FreeSlot((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
