/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10244ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkZip_fn_10244ec0_10244ec0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkZipSubB_OnKeyDown_set_member_helper_10245050.h"
#include "YmSePlayWindowSelect_10037e90.h"

uint32_t YkZip_fn_10244ec0(uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_10244efe;
    if ((uint32_t)(int16_t)arg1 == 6u) goto L_10244ed3;
    if ((uint32_t)(int16_t)arg1 - 6u != 2u)
    {
        eax = (uint32_t)(int16_t)arg1 - 8u;
        edx = in_edx;
        goto L_10244f2d;
    }
L_10244ed3: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10669080u));
    t2 = (XI_GLOBAL(uint32_t, 0x10669080u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, in_edx, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    t6 = YmSePlayWindowSelect(XI_CAST(unsigned char *, t4), edx, esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (XI_GLOBAL(uint32_t, 0x10669078u));
    xi_st32(XI_PTR(unsigned char *, t7) + (44), (uint32_t)(0x11u));
    *out_edx = t7;
    return t6;
L_10244efe: ;
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_10244f31;
    if ((uint32_t)(int16_t)arg2 != 2u)
    {
        eax = (uint32_t)(int16_t)arg2 - 2u;
        edx = in_edx;
        goto L_10244f2d;
    }
    eax = (uint32_t)(int16_t)arg2 - 2u;
    esi = 1u;
L_10244f0e: ;
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t8 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10388888u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x10388888u, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = (YkZipSubB_OnKeyDown_set_member_helper(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10669088u))), esi), 0u);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_10244f2d: ;
    *out_edx = edx;
    return eax;
L_10244f31: ;
    eax = (uint32_t)(int16_t)arg2 - 1u;
    esi = 0u;
    goto L_10244f0e;
}
