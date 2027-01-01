/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ab730 */
#define XI_TYPED
#include "FsGameIn_101ab730.h"
#include "FsConfig_loadConfig_10195350.h"
#include "FsUserDataArchive_loadAll_101ba030.h"
#include "TextInputFiles_NoOpC_101aff30.h"

/* not converted yet: TextInputFiles_BuildSlotLinks */
#ifdef XI_JUDGE32
#include "TextInputFiles_BuildSlotLinks_101a8410.h"
#define TextInputFiles_BuildSlotLinks(a0, a1, a2) (TextInputFiles_BuildSlotLinks)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void TextInputFiles_BuildSlotLinks(uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t FsGameIn(uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    t1 = (TextInputFiles_NoOpC(), 0u);
    t2 = (*out_edx);
    if (g_10662db0 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        ecx = (uintptr_t)g_10662db0;
        edx = t2;
        *out_edx = edx;
        t3 = (XI_AT(-4) FsUserDataArchive_loadAll((struct o_101b9ff0_0 *)((struct o_1018d640_v6 *)ecx), 0u, 0u, 0u, eax, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    if (g_106626cc != 0)
    {
        ecx = g_106626cc;
        *out_edx = edx;
        t5 = ((XI_AT(-4) FsConfig_loadConfig(ecx, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    if (g_106627d8 != 0)
    {
        ecx = (uintptr_t)g_106627d8;
        (TextInputFiles_BuildSlotLinks(ecx, 0xffffffffu, out_edx), 0u);
    }
    return (uint32_t)eax;
}

#undef TextInputFiles_BuildSlotLinks

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsGameIn(a0, a1, a2) (XI_SP(a1) FsGameIn((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
