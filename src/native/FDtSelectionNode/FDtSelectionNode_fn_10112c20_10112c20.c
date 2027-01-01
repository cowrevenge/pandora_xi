/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112c20 */
#define XI_TYPED
#include "FDtSelectionNode_fn_10112c20_10112c20.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "XiFileManager_getUserFileSize_101c4b60.h"

uint32_t FDtSelectionNode_fn_10112c20(struct o_10112c20_0 *self, uint32_t arg1, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (((uint8_t)arg1) != 0u)
    {
        edx = in_edx;
        goto L_10112c69;
    }
    if (g_10662dcc != 0)
    {
        ecx = g_10662dcc;
        goto L_10112c3e;
    }
    return 3u;
L_10112c3e:;
    if (self->f_900 == 0)
    {
        goto L_10112c57;
    }
    eax = (uintptr_t)self->f_900;
    if ((*((uint8_t *)eax)) == 0u)
    {
        goto L_10112c57;
    }
    *out_eax = (uintptr_t)((uint8_t *)eax);
    *out_edx = in_edx;
    {
        l_c.f_0 = (uintptr_t)((uint8_t *)eax);
        l_8.f_0 = 0u;
        reg_ecx = ecx;
        (XI_AT(-16) XiFileManager_getUserFileSize((*out_eax), &reg_ecx, out_edx));
        t1 = 0u;
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
L_10112c63:;
    self->f_8f8 = eax;
L_10112c69:;
    if (((int32_t)self->f_8f8) > 0)
    {
        goto L_10112c7c;
    }
    *out_edx = edx;
    return 3u;
L_10112c57:;
    t3 = self->f_8f4;
    *out_edx = in_edx;
    t4 = (XI_AT(-12) FileMng_ResolveOrExit(0u, (struct o_101c4af0_1 *)ecx, t3, (*out_eax), (*out_edx), reg_esi, &reg_ecx, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    goto L_10112c63;
L_10112c7c:;
    self->f_8fc = 0u;
    *out_edx = edx;
    return 1u;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_fn_10112c20(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) FDtSelectionNode_fn_10112c20((struct o_10112c20_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
