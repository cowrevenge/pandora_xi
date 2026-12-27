/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233380 */
#define XI_TYPED
#include "OnKeyDown_12KaMenuEvitemFss_step_GetInstance_step_ctor_10233380.h"
#include "DmsgText_do_char_is_double_byte_lead_1025c190.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "OnKeyDown_wraps_do_WrapLine_101172a0.h"

/* not converted yet: XiString_dtor */
#ifdef XI_JUDGE32
#include "XiString_dtor_1018d250.h"
#ifdef XI_STACK
#define XiString_dtor(sp, a0, a1, a3, a4, a5) (XiString_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define XiString_dtor(sp, a0, a1, a3, a4, a5) (XiString_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void XiString_dtor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiString_dtor(sp, ...) (XiString_dtor)(__VA_ARGS__)
#endif
/* not converted yet: XiString_c_str */
#ifdef XI_JUDGE32
#include "XiString_c_str_1018d470.h"
#define XiString_c_str(a0, a1) (XiString_c_str)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void XiString_c_str(uintptr_t, uintptr_t *);
#endif
void OnKeyDown_12KaMenuEvitemFss_step_GetInstance_step_ctor(uintptr_t arg4, struct o_10024900_v209 *arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10166330_5 *)(uintptr_t)(xi_my + (-12)))
#else
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uint32_t l_10;
    struct o_10166330_5 l_c;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    l_10 = in_esi;
    ((XI_AT(28) KaBuffData_ctor((uintptr_t)(&l_c), out_eax, out_edx)), (*out_eax));
    l_14 = arg4;
    l_18 = (uintptr_t)(&l_c);
    *out_eax = arg2;
    *out_edx = (uintptr_t)(&l_c);
    t1 = ((XI_AT(20) DmsgText_do_char_is_double_byte_lead((struct o_1018d410_1 *)(&l_c), arg4, (*out_edx), out_ecx, out_edx)), 0u);
    t2 = (uint32_t)(*out_edx);
    l_14 = 0u;
    t3 = (0x12du - ((uint32_t)arg3 * 6u)) - arg2;
    l_18 = t3;
    *out_edx = t2;
    t4 = (XiString_c_str((uintptr_t)(&l_c), out_eax), (*out_eax));
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    l_1c = t4;
    *out_edx = t6;
    t7 = ((XI_AT(16) OnKeyDown_wraps_do_WrapLine(t4, l_18, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t8 = (*out_edx);
    arg1->f_0 = (uint16_t)((uint16_t)t3);
    arg1->f_2 = (uint16_t)((uint16_t)t7);
    (XiString_dtor(28, (uintptr_t)(&l_c), 0u, out_ecx, out_edx, &pnx_callee_esi), 0u);
    return;
}

#undef XiString_dtor
#undef XiString_c_str
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnKeyDown_12KaMenuEvitemFss_step_GetInstance_step_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) OnKeyDown_12KaMenuEvitemFss_step_GetInstance_step_ctor((uintptr_t)(uintptr_t)(a0), (struct o_10024900_v209 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
