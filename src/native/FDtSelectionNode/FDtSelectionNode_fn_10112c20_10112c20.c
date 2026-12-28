/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112c20 */
#define XI_TYPED
#include "FDtSelectionNode_fn_10112c20_10112c20.h"

/* not converted yet: FileMng_ResolveOrExit */
#ifdef XI_JUDGE32
#include "FileMng_ResolveOrExit_101c4af0.h"
#ifdef XI_STACK
#define FileMng_ResolveOrExit(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(FileMng_ResolveOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define FileMng_ResolveOrExit(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(FileMng_ResolveOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t FileMng_ResolveOrExit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FileMng_ResolveOrExit(sp, ...) (FileMng_ResolveOrExit)(__VA_ARGS__)
#endif
/* not converted yet: XiFileManager_getUserFileSize */
#ifdef XI_JUDGE32
#include "XiFileManager_getUserFileSize_101c4b60.h"
#ifdef XI_STACK
#define XiFileManager_getUserFileSize(sp, a0, a2, a3) (XiFileManager_getUserFileSize)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define XiFileManager_getUserFileSize(sp, a0, a2, a3) (XiFileManager_getUserFileSize)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void XiFileManager_getUserFileSize(uintptr_t, uintptr_t *, uintptr_t *);
#define XiFileManager_getUserFileSize(sp, ...) (XiFileManager_getUserFileSize)(__VA_ARGS__)
#endif
uint32_t FDtSelectionNode_fn_10112c20(struct o_10112c20_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (uint32_t)(*out_eax);
    uintptr_t ecx;
    uintptr_t edx = in_edx;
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
    t1 = (XiFileManager_getUserFileSize(-12, (uintptr_t)((uint8_t *)eax), &pnx_callee_ecx, out_edx), 0u);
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
    t4 = FileMng_ResolveOrExit(-12, 0x0u, ecx, t3, eax, edx, in_esi, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    goto L_10112c63;
L_10112c7c:;
    self->f_8fc = 0;
    *out_edx = edx;
    return 1u;
    return (uint32_t)eax;
}

#undef FileMng_ResolveOrExit
#undef XiFileManager_getUserFileSize

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_fn_10112c20(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) FDtSelectionNode_fn_10112c20((struct o_10112c20_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
