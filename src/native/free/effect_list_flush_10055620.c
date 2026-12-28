/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055620 */
#define XI_TYPED
#include "effect_list_flush_10055620.h"
#include "effect_list_walk_10055520.h"

/* not converted yet: YmElem_fn_10046380 */
#ifdef XI_JUDGE32
#include "YmElem_fn_10046380_10046380.h"
#ifdef XI_STACK
#define YmElem_fn_10046380(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(YmElem_fn_10046380)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define YmElem_fn_10046380(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(YmElem_fn_10046380)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t YmElem_fn_10046380(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YmElem_fn_10046380(sp, ...) (YmElem_fn_10046380)(__VA_ARGS__)
#endif
/* not converted yet: OtLink_RelinkEntries */
#ifdef XI_JUDGE32
#include "OtLink_RelinkEntries_100554b0.h"
#define OtLink_RelinkEntries(a0) ((uintptr_t)(uint32_t)(OtLink_RelinkEntries)((unsigned char *)(uintptr_t)(a0)))
#else
extern uintptr_t OtLink_RelinkEntries(uintptr_t);
#endif
uint32_t effect_list_flush(uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    struct o_10055620_v2 *ecx;
    *out_eax = ((uint32_t)YmElem_fn_10046380(-4, 0u, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edx));
    ecx = *(&g_1047bc0c.f_88);
    *out_eax = ((XI_AT(-4) effect_list_walk((struct o_10055520_0 *)ecx, 0u, &pnx_callee_ecx, &pnx_callee_edx)), 0u);
    ecx = *(&g_1047bc0c.f_88);
    *out_eax = ((uint32_t)OtLink_RelinkEntries((uintptr_t)ecx));
    return (uint32_t)(*out_eax);
    return 0u;
}

#undef YmElem_fn_10046380
#undef OtLink_RelinkEntries

/* the judge's shim includes this file and calls it with 32-bit words */
#define effect_list_flush(a0, a1) (XI_SP(a0) effect_list_flush((uintptr_t *)(uintptr_t)(a1)))
