/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aafb0 */
#define XI_TYPED
#include "FsMenuDrawInit_101aafb0.h"

/* not converted yet: FsMenuDrawInit_step_gcConfFlagGet_a */
#ifdef XI_JUDGE32
#include "FsMenuDrawInit_step_gcConfFlagGet_a_101aafe0.h"
#define FsMenuDrawInit_step_gcConfFlagGet_a(a0, a1, a3, a4) (FsMenuDrawInit_step_gcConfFlagGet_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void FsMenuDrawInit_step_gcConfFlagGet_a(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: FsMenuDrawInit_step_gcConfFlagGet */
#ifdef XI_JUDGE32
#include "FsMenuDrawInit_step_gcConfFlagGet_101ab030.h"
#define FsMenuDrawInit_step_gcConfFlagGet(a0, a1, a3, a4) (FsMenuDrawInit_step_gcConfFlagGet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void FsMenuDrawInit_step_gcConfFlagGet(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void FsMenuDrawInit(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    if (param_1 == 0x14)
    {
        if (param_2 == 0)
        {
            *out_eax = (FsMenuDrawInit_step_gcConfFlagGet((uintptr_t)((void *)(*out_ecx)), (uint32_t)(*out_edx), &pnx_callee_ecx, &pnx_callee_edx), 0u);
            *out_eax = 1;
            return;
        }
        *out_eax = (FsMenuDrawInit_step_gcConfFlagGet_a((uintptr_t)((void *)(*out_ecx)), (uint32_t)(*out_edx), &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMenuDrawInit(a0, a1, a2, a3, a4, a5) FsMenuDrawInit((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
