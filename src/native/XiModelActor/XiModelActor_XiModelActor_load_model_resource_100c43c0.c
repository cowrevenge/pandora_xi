/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c43c0 */
#define XI_TYPED
#include "XiModelActor_XiModelActor_load_model_resource_100c43c0.h"
#include "XiModelActor_XiModelActor_load_model_100c4410.h"
#include "XiModelActor_XiModelActor_release_resources_100c42f0.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"

void XiModelActor_XiModelActor_load_model_resource(uintptr_t self, uintptr_t arg1, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010d20_v859 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10010d20_v859 l_4;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uintptr_t t2;
    l_4.f_0 = self;
    l_8.f_0 = in_esi;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1008a750_v9 *)(*out_eax));
        ((XI_AT(-12) XiModelActor_XiModelActor_release_resources(0u, (struct o_100c42f0_1 *)self, reg_edi, in_edx, reg_esi, in_pf, in_sf, in_zf, (struct o_100c42f0_1 *)reg_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t1 = (*out_edx);
    l_c.f_0 = (uint32_t)((uint32_t)arg1 + 0x791cu);
    l_10.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uint32_t)arg1 + 0x791cu;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (XI_AT(-20) YmResourceFile_ReferenceLoad(0u, (struct o_10072fd0_1 *)g_1047d128, &l_4, (uint32_t)arg1 + 0x791cu, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, (struct o_10072fd0_1 *)reg_ebp, reg_edi, (struct o_10072fd0_12 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    l_c.f_0 = self;
    ((XI_AT(-16) XiModelActor_XiModelActor_load_model((struct o_100c4410_0 *)self, (struct o_100c41b0_1 *)self, reg_ebp, reg_edi, reg_esi, in_fswx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_XiModelActor_load_model_resource(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a11) XiModelActor_XiModelActor_load_model_resource((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
