/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ab770 */
#define XI_TYPED
#include "FsGameProc_101ab770.h"
#include "TextInputFiles_CommitPending8C_1018d980.h"

/* not converted yet: CTkInputCtrl_fn_10123a70 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#define CTkInputCtrl_fn_10123a70(a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
extern uintptr_t CTkInputCtrl_fn_10123a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FsGameProc(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = (uintptr_t)g_1066268c;
    char cVar1;
    if (g_1066268c != 0)
    {
        *out_eax = (TextInputFiles_CommitPending8C((struct o_1018d980_0 *)((struct o_100d9ae0_v0 *)(*out_ecx))), 0u);
    }
    cVar1 = CTkInputCtrl_fn_10123a70(0x3f, 0xb9, 1, (*out_edx), 0xb9, 0xffffffff, out_eax, &pnx_callee_ecx, out_edx);
    if (cVar1 != '\0')
    {
        *out_eax = XI_CALL((uintptr_t)c_10080dc0, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((struct o_100d9ae0_v0 *)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)(&g_1037ab7c), (uintptr_t)1u);
    }
    cVar1 = CTkInputCtrl_fn_10123a70(0x3f, 0xba, 1, (*out_edx), 0xba, 0xffffffff, out_eax, &pnx_callee_ecx, out_edx);
    if (cVar1 != '\0')
    {
        *out_eax = XI_CALL((uintptr_t)c_10080dc0, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((struct o_100d9ae0_v0 *)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)(&g_1037ab74), (uintptr_t)1u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsGameProc(a0, a1, a2, a3) FsGameProc((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
