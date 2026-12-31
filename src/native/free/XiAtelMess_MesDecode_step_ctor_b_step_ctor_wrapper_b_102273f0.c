/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102273f0 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_b_step_ctor_wrapper_b_102273f0.h"
#include "KaBuffData_ctor_wrapper_b_10258970.h"
#include "XiAtelMess_do_GetCell_10227680.h"
#include "forward_to_XiString_c_str_stub_b_102589a0.h"

/* not converted yet: fn_103134c6 */
#ifdef XI_JUDGE32
#include "fn_103134c6_103134c6.h"
#ifdef XI_STACK
#define fn_103134c6(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(fn_103134c6)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define fn_103134c6(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(fn_103134c6)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t fn_103134c6(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_103134c6(sp, ...) (fn_103134c6)(__VA_ARGS__)
#endif
void XiAtelMess_MesDecode_step_ctor_b_step_ctor_wrapper_b(uintptr_t self, uintptr_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (g_10667175 & 1u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | g_10667175));
        g_10667175 = (uint8_t)((uint8_t)((uint32_t)ecx | 1u));
        *out_eax = (in_eax & 0xffffff00u) | 1u;
        *out_edx = (in_edx & 0xffffff00u) | ((uint8_t)((uint32_t)ecx | 1u));
        t1 = ((XI_AT(-8) KaBuffData_ctor_wrapper_b((uintptr_t *)(&g_10667194), out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        *out_edx = t3;
        ((uint32_t)fn_103134c6(-12, (uintptr_t)c_10227440, 0u, edx, 0u, ecx, out_eax, out_ecx, out_edx));
        t4 = (uint32_t)(*out_edx);
        edx = t4;
    }
    *out_eax = arg1;
    t5 = (XI_AT(-16) XiAtelMess_do_GetCell((struct o_1007bb90_v29 *)self, (void *)(&g_10667194), arg1, (uint32_t)edx, 0u, out_edx));
    t6 = (*out_edx);
    (forward_to_XiString_c_str_stub_b(0u, out_ecx, out_edx), 0u);
    return;
}

#undef fn_103134c6

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_b_step_ctor_wrapper_b(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) XiAtelMess_MesDecode_step_ctor_b_step_ctor_wrapper_b((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
