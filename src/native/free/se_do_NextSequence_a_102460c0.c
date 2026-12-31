/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102460c0 */
#define XI_TYPED
#include "se_do_NextSequence_a_102460c0.h"
#include "LobbyThread_NextSequence_10245f50.h"

/* not converted yet: SqsIopCommandEntry */
#ifdef XI_JUDGE32
#include "SqsIopCommandEntry_1024c080.h"
#ifdef XI_STACK
#define SqsIopCommandEntry(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(SqsIopCommandEntry)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define SqsIopCommandEntry(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(SqsIopCommandEntry)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t SqsIopCommandEntry(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqsIopCommandEntry(sp, ...) (SqsIopCommandEntry)(__VA_ARGS__)
#endif
void se_do_NextSequence_a(struct o_10035fb0_v13 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t uVar1;
    uVar1 = (LobbyThread_NextSequence((struct o_10038e10_v600 *)(*out_ecx), out_eax), (*out_eax));
    SqsIopCommandEntry(-40, 0x0u, (uint32_t)(param_2 & 0x7f), (uint32_t)(param_3 & 0x7f), 0u, 0u, 0, 2, (uintptr_t)param_1, uVar1, 0, (*out_eax), in_ebx, (*out_ecx), in_edi, in_esi, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_eax = uVar1;
    return;
}

#undef SqsIopCommandEntry

/* the judge's shim includes this file and calls it with 32-bit words */
#define se_do_NextSequence_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) se_do_NextSequence_a((struct o_10035fb0_v13 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
