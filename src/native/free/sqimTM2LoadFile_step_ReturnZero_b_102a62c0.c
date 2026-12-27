/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a62c0 */
#define XI_TYPED
#include "sqimTM2LoadFile_step_ReturnZero_b_102a62c0.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "game_do_fread_10298a60.h"

/* not converted yet: sqIOSwapBytes */
#ifdef XI_JUDGE32
#include "sqIOSwapBytes_10292150.h"
#ifdef XI_STACK
#define sqIOSwapBytes(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (sqIOSwapBytes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define sqIOSwapBytes(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (sqIOSwapBytes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void sqIOSwapBytes(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqIOSwapBytes(sp, ...) (sqIOSwapBytes)(__VA_ARGS__)
#endif
void sqimTM2LoadFile_step_ReturnZero_b(uintptr_t param_1, uintptr_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    uintptr_t iVar1;
    iVar1 = (XI_AT(-20) game_do_fread(in_esi, 1u, 48u, (*out_eax), param_2, 0u, in_esi, &pnx_callee_ecx, out_edx));
    if (((uint32_t)iVar1) != 0x30)
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    iVar1 = (SqScriptRead_ReturnZero(out_eax), (*out_eax));
    if (iVar1 != 0)
    {
        *out_eax = (sqIOSwapBytes(-16, (uintptr_t)((void *)(*out_ecx)), param_1, 4, 3, param_1, 3, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        *out_eax = (sqIOSwapBytes(-16, (uintptr_t)((void *)(*out_ecx)), param_1 + 0xc, 2, 2, param_1 + 0xc, 2, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        *out_eax = (sqIOSwapBytes(-16, (uintptr_t)((void *)(*out_ecx)), param_1 + 0x14, 2, 2, param_1 + 0x14, 2, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        *out_eax = (sqIOSwapBytes(-16, (uintptr_t)((void *)(*out_ecx)), param_1 + 0x18, 8, 2, param_1 + 0x18, 2, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        *out_eax = (sqIOSwapBytes(-16, (uintptr_t)((void *)(*out_ecx)), param_1 + 0x28, 4, 2, param_1 + 0x28, 2, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0xff & 0xffu));
    return;
}

#undef sqIOSwapBytes

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqimTM2LoadFile_step_ReturnZero_b(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) sqimTM2LoadFile_step_ReturnZero_b((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
