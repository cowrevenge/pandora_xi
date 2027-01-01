/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227330 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_c_step_ctor_wrapper_f_10227330.h"
#include "KaBuffData_ctor_wrapper_f_10258c20.h"
#include "KaMenuBuff_do_GetCell_10227590.h"
#include "fn_103134c6_103134c6.h"

/* not converted yet: forward_to_XiString_c_str_stub_c */
#ifdef XI_JUDGE32
#include "forward_to_XiString_c_str_stub_c_10258c50.h"
#define forward_to_XiString_c_str_stub_c(a0, a1, a2) ((uintptr_t)(uint32_t)(forward_to_XiString_c_str_stub_c)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t forward_to_XiString_c_str_stub_c(uintptr_t, uintptr_t *, uintptr_t *);
#endif
void XiAtelMess_MesDecode_step_ctor_c_step_ctor_wrapper_f(uintptr_t self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (g_10667190 & 1u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = ((uint32_t)self & 0xffffff00u) | g_10667190;
        g_10667190 = (uint8_t)((uint8_t)(ecx | 1u));
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)(ecx | 1u));
            pnx_callee_esi = reg_esi;
            ((XI_AT(-8) KaBuffData_ctor_wrapper_f((struct o_10002780_0 *)(&g_106671a4), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t1 = (*out_ecx);
        t2 = (uint32_t)(*out_edx);
        *out_edx = t2;
        (XI_AT(-12) fn_103134c6((uintptr_t)c_10227380, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
        t3 = (*out_edx);
        edx = t3;
    }
    *out_eax = arg1;
    t4 = (XI_AT(-16) KaMenuBuff_do_GetCell((struct o_10076ff0_v2238 *)self, (struct o_10156e80_0 *)(&g_106671a4), arg1, edx, reg_esi, out_edx));
    t5 = (*out_edx);
    {
        *out_ecx = (uintptr_t)(&g_106671a4);
        forward_to_XiString_c_str_stub_c((*out_eax), out_ecx, out_edx);
    }
    return;
}

#undef forward_to_XiString_c_str_stub_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_c_step_ctor_wrapper_f(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiAtelMess_MesDecode_step_ctor_c_step_ctor_wrapper_f((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
