/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bb050 */
#define XI_TYPED
#include "FsWordCompletion_setLanguage_101bb050.h"

/* not converted yet: FsWordCompletion_load */
#ifdef XI_JUDGE32
#include "FsWordCompletion_load_101bb7a0.h"
#define FsWordCompletion_load(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(FsWordCompletion_load)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
extern uintptr_t FsWordCompletion_load(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void FsWordCompletion_setLanguage(struct o_100fecd0_1 *param_1, uint32_t param_2, struct x_menu_conf1 *in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    param_1->f_4 = param_2;
    if (param_1->f_0 != '\0')
    {
        ((uint32_t)FsWordCompletion_load(0x0u, 0u, (uintptr_t)param_1, param_2, (uintptr_t)in_ebp, in_ebx, in_edi, (uint32_t)(*out_edx), in_esi, (uintptr_t)in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)&pnx_callee_edx, &pnx_callee_esi));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_setLanguage(a0, a1, a2, a3, a4, a5, a6, a7) FsWordCompletion_setLanguage((struct o_100fecd0_1 *)(uintptr_t)(a0), (a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7))
