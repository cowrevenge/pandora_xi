/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4960 */
#define XI_TYPED
#include "XiFileManager_writeSaveDataFileNow_101c4960.h"

/* not converted yet: XiFileImpl_writeSaveDataFileNow */
#ifdef XI_JUDGE32
#include "XiFileImpl_writeSaveDataFileNow_101c08c0.h"
#ifdef XI_STACK
#define XiFileImpl_writeSaveDataFileNow(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(XiFileImpl_writeSaveDataFileNow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define XiFileImpl_writeSaveDataFileNow(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(XiFileImpl_writeSaveDataFileNow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t XiFileImpl_writeSaveDataFileNow(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiFileImpl_writeSaveDataFileNow(sp, ...) (XiFileImpl_writeSaveDataFileNow)(__VA_ARGS__)
#endif
void XiFileManager_writeSaveDataFileNow(uint32_t pnx_entry, struct o_101c4960_1 *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_df, uintptr_t in_ebp, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    /* f_4 is a pointer slot of the object: keep it in a real pointer-sized slot,
       never in a uint32_t word, and hand it on as a pointer */
    void *f_4 = (void *)(uintptr_t)self->f_4;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_101c4983;
        default:
            break;
    }
E_101c4960:;
    *out_eax = arg1;
    *out_edx = arg2;
    t1 = ((uint32_t)XiFileImpl_writeSaveDataFileNow(-28, 0x0u, (uintptr_t)f_4, arg1, arg2, arg3, arg4, arg5, 0u, in_df, in_ebp, in_edi, in_esi, in_edi, in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_101c4983:;
    *out_edx = edx;
    return;
}

#undef XiFileImpl_writeSaveDataFileNow

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_writeSaveDataFileNow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a11) XiFileManager_writeSaveDataFileNow(((a0) == 0x101c4983u ? 1u : 0u), (struct o_101c4960_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))