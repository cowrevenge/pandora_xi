/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103121bf */
#define XI_TYPED
#include "fn_103121bf_103121bf.h"

/* not converted yet: free_fread_lk_103121ee */
#ifdef XI_JUDGE32
#include "free_fread_lk_103121ee_103121ee.h"
#define free_fread_lk_103121ee(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(free_fread_lk_103121ee)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
extern uintptr_t free_fread_lk_103121ee(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: free_lock_file_103171ad */
#ifdef XI_JUDGE32
#include "free_lock_file_103171ad_103171ad.h"
#define free_lock_file_103171ad(a0, a1, a2, a3, a4, a5, a7, a8) (free_lock_file_103171ad)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
extern void free_lock_file_103171ad(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: free_unlock_file_103171ff */
#ifdef XI_JUDGE32
#include "free_unlock_file_103171ff_103171ff.h"
#define free_unlock_file_103171ff(a0, a1, a2, a4, a5) (free_unlock_file_103171ff)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void free_unlock_file_103171ff(uint32_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void fn_103121bf(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t uVar1;
    *out_eax = (free_lock_file_103171ad(param_4, 0u, in_ebx, in_edi, (*out_edx), in_esi, out_eax, out_edx), (*out_eax));
    uVar1 = ((uint32_t)free_fread_lk_103121ee(0x0u, 0u, param_1, param_2, param_3, param_4, in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, param_1, param_4, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_eax = (free_unlock_file_103171ff(0x0u, 0u, param_4, out_eax, out_edx), (uint32_t)(*out_eax));
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_103121bf(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) fn_103121bf((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
