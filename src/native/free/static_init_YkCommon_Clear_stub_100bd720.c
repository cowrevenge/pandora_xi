/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bd720 */
#define XI_TYPED
#include "static_init_YkCommon_Clear_stub_100bd720.h"
#include "call_atexit_stub_f_100bd740.h"

/* not converted yet: YkCommon_Clear_on_static_object */
#ifdef XI_JUDGE32
#include "YkCommon_Clear_on_static_object_100bd730.h"
#ifdef XI_STACK
#define YkCommon_Clear_on_static_object(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(YkCommon_Clear_on_static_object)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
#define YkCommon_Clear_on_static_object(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(YkCommon_Clear_on_static_object)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t YkCommon_Clear_on_static_object(uintptr_t, uintptr_t *, uintptr_t *);
#define YkCommon_Clear_on_static_object(sp, ...) (YkCommon_Clear_on_static_object)(__VA_ARGS__)
#endif
void static_init_YkCommon_Clear_stub(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = ((uint32_t)YkCommon_Clear_on_static_object(-4, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx));
    (XI_AT(0) call_atexit_stub_f((uint32_t)(*out_ecx), (uint32_t)(*out_eax), out_edx));
    return;
    return;
}

#undef YkCommon_Clear_on_static_object

/* the judge's shim includes this file and calls it with 32-bit words */
#define static_init_YkCommon_Clear_stub(a0, a1, a2, a3) (XI_SP(a0) static_init_YkCommon_Clear_stub((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
