/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ab770 */
#define XI_TYPED
#include "FsGameProc_101ab770.h"
#include "TextInputFiles_CommitPending8C_1018d980.h"

/* not converted yet: CTkInputCtrl_fn_10123a70 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#ifdef XI_STACK
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkInputCtrl_fn_10123a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_fn_10123a70(sp, ...) (CTkInputCtrl_fn_10123a70)(__VA_ARGS__)
#endif
void FsGameProc(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = (uintptr_t)g_1066268c;
    char cVar1;
    if (g_1066268c != 0)
    {
        *out_eax = (TextInputFiles_CommitPending8C((struct o_1018d980_0 *)((struct o_100d9ae0_v0 *)(*out_ecx))), 0u);
    }
    cVar1 = CTkInputCtrl_fn_10123a70(-20, 1, (*out_eax), 1, (*out_edx), 0xb9, 0xffffffff, out_eax, &pnx_callee_ecx, out_edx);
    if (cVar1 != '\0')
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_10080dc0, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((struct o_100d9ae0_v0 *)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)(&g_1037ab7c), (uintptr_t)1u);
    }
    cVar1 = CTkInputCtrl_fn_10123a70(-20, 1, (*out_eax), 1, (*out_edx), 0xba, 0xffffffff, out_eax, &pnx_callee_ecx, out_edx);
    if (cVar1 != '\0')
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_10080dc0, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((struct o_100d9ae0_v0 *)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)(&g_1037ab74), (uintptr_t)1u);
    }
    return;
}

#undef CTkInputCtrl_fn_10123a70

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsGameProc(a0, a1, a2, a3) (XI_SP(a0) FsGameProc((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
