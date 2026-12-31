/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015a640 */
#define XI_TYPED
#include "static_init_TargetMenu_Init_stub_1015a640.h"
#include "call_atexit_stub_k_1015a660.h"

/* not converted yet: TargetMenu_Init_on_static_object */
#ifdef XI_JUDGE32
#include "TargetMenu_Init_on_static_object_1015a650.h"
#ifdef XI_STACK
#define TargetMenu_Init_on_static_object(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(TargetMenu_Init_on_static_object)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
#define TargetMenu_Init_on_static_object(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(TargetMenu_Init_on_static_object)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t TargetMenu_Init_on_static_object(uintptr_t, uintptr_t *, uintptr_t *);
#define TargetMenu_Init_on_static_object(sp, ...) (TargetMenu_Init_on_static_object)(__VA_ARGS__)
#endif
void static_init_TargetMenu_Init_stub(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = TargetMenu_Init_on_static_object(-4, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx);
    (XI_AT(0) call_atexit_stub_k((uint32_t)(*out_ecx), (*out_eax), out_edx));
    return;
    return;
}

#undef TargetMenu_Init_on_static_object

/* the judge's shim includes this file and calls it with 32-bit words */
#define static_init_TargetMenu_Init_stub(a0, a1, a2, a3) (XI_SP(a0) static_init_TargetMenu_Init_stub((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
