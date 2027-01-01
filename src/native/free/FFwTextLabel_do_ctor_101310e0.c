/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101310e0 */
#define XI_TYPED
#include "FFwTextLabel_do_ctor_101310e0.h"
#include "FFwTextLabelSubA_measure_string_width_10131030.h"
#include "FFwTextLabel_ctor_10130fd0.h"
#include "FFwTextLabel_set_base_vtable_10130fc0.h"

uint32_t FFwTextLabel_do_ctor(void *self, uintptr_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10002780_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_8;
    struct o_10002780_0 l_4;
#endif
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    l_4.f_0 = (uintptr_t)self;
    *out_edx = in_edx;
    *out_eax = (FFwTextLabel_ctor((struct o_10002760_0 *)(uintptr_t)(&l_4), out_eax, out_ecx, out_edx), (*out_eax));
    t1 = (uint32_t)(*out_edx);
    l_8.f_0 = arg1;
    t2 = (XI_AT(-12) FFwTextLabelSubA_measure_string_width(arg1, 0u, arg1, out_ecx, out_edx));
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    t4 = (FFwTextLabel_set_base_vtable(&l_4), 0u);
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwTextLabel_do_ctor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) FFwTextLabel_do_ctor((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
