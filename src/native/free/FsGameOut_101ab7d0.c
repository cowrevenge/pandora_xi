/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ab7d0 */
#define XI_TYPED
#include "FsGameOut_101ab7d0.h"
#include "FsConfig_saveConfig_101953f0.h"
#include "FsUserDataArchive_saveAll_101b9ff0.h"

/* not converted yet: XiFileManager_touchUserDirectory */
#ifdef XI_JUDGE32
#include "XiFileManager_touchUserDirectory_101c4cf0.h"
#ifdef XI_STACK
#define XiFileManager_touchUserDirectory(sp, a0, a2, a3) (XiFileManager_touchUserDirectory)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define XiFileManager_touchUserDirectory(sp, a0, a2, a3) (XiFileManager_touchUserDirectory)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void XiFileManager_touchUserDirectory(uintptr_t, uintptr_t *, uintptr_t *);
#define XiFileManager_touchUserDirectory(sp, ...) (XiFileManager_touchUserDirectory)(__VA_ARGS__)
#endif
uintptr_t FsGameOut(uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (g_10662db0 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_10662db0;
        *out_edx = in_edx;
        t1 = (XI_AT(-4) FsUserDataArchive_saveAll((struct o_101b9ff0_0 *)((struct o_1018d640_v6 *)ecx), 0u, 0u, 0u, in_eax, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (g_106626cc != 0)
    {
        ecx = g_106626cc;
        *out_edx = edx;
        t3 = ((XI_AT(-4) FsConfig_saveConfig((struct o_10195350_0 *)ecx, 0u, 0u, 0u, 0, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    if (g_10662dcc != 0)
    {
        ecx = g_10662dcc;
        (XiFileManager_touchUserDirectory(-4, eax, &pnx_callee_ecx, out_edx), 0u);
    }
    return eax;
}

#undef XiFileManager_touchUserDirectory

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsGameOut(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) FsGameOut((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
