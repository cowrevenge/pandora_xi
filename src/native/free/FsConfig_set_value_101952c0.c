/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101952c0 */
#define XI_TYPED
#include "FsConfig_set_value_101952c0.h"
#include "FsConfig_fn_10196040_10196040.h"

/* not converted yet: FsConfig_getConfigEntry */
#ifdef XI_JUDGE32
#include "FsConfig_getConfigEntry_101954d0.h"
#define FsConfig_getConfigEntry(a0, a1, a2) ((uintptr_t)(uint32_t)(FsConfig_getConfigEntry)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t FsConfig_getConfigEntry(uintptr_t, uintptr_t, uintptr_t *);
#endif
void FsConfig_set_value(struct o_101952c0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_edi = (uint32_t)(*out_ecx);
    struct o_101952c0_v4 *iVar1;
    uint32_t iVar2;
    iVar1 = ((struct o_101952c0_v4 *)FsConfig_getConfigEntry((uintptr_t)param_1, in_ebx, out_edx));
    if (iVar1 == 0)
    {
        *out_eax = 0xffffffff;
        return;
    }
    if ((param_2 != 0xce) && ((int32_t)iVar1->f_8 == param_3))
    {
        *out_eax = 0xffffffff;
        return;
    }
    iVar2 = ((XI_AT(-24) FsConfig_fn_10196040((struct o_10196040_0 *)iVar1, param_3, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    if (iVar2 < 0)
    {
        *out_eax = 0xffffffff;
        return;
    }
    if (((int32_t)iVar1->f_c) == 1)
    {
        param_1->f_8 = (uint8_t)1;
    }
    if (((int32_t)iVar1->f_c) == 2)
    {
        param_1->f_8 = (uint8_t)1;
    }
    *out_eax = 1;
    return;
}

#undef FsConfig_getConfigEntry

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_set_value(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) FsConfig_set_value((struct o_101952c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
