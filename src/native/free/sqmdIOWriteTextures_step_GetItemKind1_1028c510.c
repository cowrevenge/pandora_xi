/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028c510 */
#define XI_TYPED
#include "sqmdIOWriteTextures_step_GetItemKind1_1028c510.h"
#include "SqmdModel_GetItemKind1_10279870.h"

uintptr_t sqmdIOWriteTextures_step_GetItemKind1(void *self, struct o_1028c510_1 *arg1, uintptr_t arg2, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1028c510_v10 *t1;
    uintptr_t t2;
    if (((int32_t)arg1->a_0[0].f_34) <= 0)
    {
        goto L_1028c545;
    }
    eax = arg1->a_0[0].f_34;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = 0u;
L_1028c524:;
    *out_eax = eax;
    *out_edx = edx;
    t1 = ((XI_AT(-12) SqmdModel_GetItemKind1((struct o_1026f180_v4 *)arg1, esi, out_eax, &pnx_callee_ecx, out_edx)), ((struct o_1028c510_v10 *)(*out_eax)));
    t2 = (*out_edx);
    if (t1->f_0 != 0xf0001u)
    {
        ecx = t1->f_0;
        edx = t2;
        goto L_1028c53d;
    }
    eax = (uintptr_t)t1;
    ecx = t1->f_0;
    edx = t2;
    if (((struct o_1028c510_v10 *)eax)->f_58 == arg2)
    {
        goto L_1028c54f;
    }
L_1028c53d:;
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)arg1->a_0[0].f_34))
    {
        eax = arg1->a_0[0].f_34;
        esi = (uint32_t)esi + 1u;
        goto L_1028c524;
    }
L_1028c545:;
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return eax;
L_1028c54f:;
    xi_fpush(pnx_st, pnx_top, (double)((struct o_1028c510_v10 *)eax)->f_40);
    return (uintptr_t)((struct o_1028c510_v10 *)eax);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOWriteTextures_step_GetItemKind1(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) sqmdIOWriteTextures_step_GetItemKind1((void *)(uintptr_t)(a0), (struct o_1028c510_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
