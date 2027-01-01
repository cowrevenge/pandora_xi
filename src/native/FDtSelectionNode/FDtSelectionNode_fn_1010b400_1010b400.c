/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010b400 */
#define XI_TYPED
#include "FDtSelectionNode_fn_1010b400_1010b400.h"
#include "FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112780_10112780.h"
#include "FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112810_10112810.h"

uint32_t FDtSelectionNode_fn_1010b400(struct o_1010b400_0 *self, struct o_100013c0_t3 *arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    struct o_100057d0_v234 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg1->f_0 == 0u)
    {
        goto L_1010b488;
    }
    t1 = self->f_4_1;
    *out_edx = in_edx;
    (XI_AT(-36) FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112810((uintptr_t)(&g_1036bf1c), t1, (void *)arg1, 0u, (uintptr_t)(&g_1036bf24), 0u, 0u, (uint32_t)edx, (uint32_t)esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    t2 = (uint32_t)(*out_edx);
    edx = t2;
    esi = (uintptr_t)self->f_3c;
L_1010b427:;
    if (((struct o_1010b400_v12 *)esi)->f_4 == 0u)
    {
        goto L_1010b448;
    }
    if (((struct o_1010b400_v12 *)esi)->f_8 == 0)
    {
        goto L_1010b448;
    }
    eax = (uintptr_t)((struct o_1010b400_v12 *)esi)->f_8;
    *out_edx = (uintptr_t)((struct o_1010b400_v12 *)esi)->f_0->f_0;
    t3 = ((struct o_1010b400_v12 *)esi)->f_0->f_0;
    XI_CALL_AT(-12, (uintptr_t)t3->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_1010b400_v12 *)esi)->f_0, (uintptr_t)arg1);
    t4 = (*out_edx);
    if (((struct o_1010b400_v12 *)esi)->f_8 == 0)
    {
        edx = t4;
    }
    else
    {
        eax = (uintptr_t)((struct o_1010b400_v12 *)esi)->f_8;
        edx = t4;
        esi = (uintptr_t)((struct o_1010b400_v24 *)eax);
    }
    goto L_1010b427;
L_1010b448:;
    esi = (uintptr_t)self->f_60;
L_1010b44b:;
    if (((struct o_1010b400_v12 *)esi)->f_4 == 0u)
    {
        goto L_1010b46c;
    }
    if (((struct o_1010b400_v12 *)esi)->f_8 == 0)
    {
        goto L_1010b46c;
    }
    *out_edx = edx;
    XI_CALL_AT(-12, (uintptr_t)((struct o_1010b400_v12 *)esi)->f_0->f_0->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_1010b400_v12 *)esi)->f_0, (uintptr_t)arg1);
    t5 = (*out_edx);
    if (((struct o_1010b400_v12 *)esi)->f_8 == 0)
    {
        edx = t5;
    }
    else
    {
        eax = (uintptr_t)((struct o_1010b400_v12 *)esi)->f_8;
        edx = t5;
        esi = (uintptr_t)((struct o_1010b400_v24 *)eax);
    }
    goto L_1010b44b;
L_1010b46c:;
    *out_edx = edx;
    t6 = (XI_AT(-32) FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112780((void *)self, (uintptr_t)(&g_1036bf1c), (void *)arg1, 0u, (uintptr_t)(&g_1036bf28), 0u, 0u, edx, (uintptr_t)((struct o_1010b400_v12 *)esi), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    return (t6 & 0xffffff00u) | 1u;
L_1010b488:;
    return in_eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_fn_1010b400(a0, a1, a2, a3, a4, a5) (XI_SP(a4) FDtSelectionNode_fn_1010b400((struct o_1010b400_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
