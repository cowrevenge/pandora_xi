/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10244ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkZip_fn_10244ec0_10244ec0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkZipSubB_OnKeyDown_set_member_helper_10245050.h"
#include "YmSePlayWindowSelect_10037e90.h"

void YkZip_fn_10244ec0(uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t3 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, in_edx, &pnx_callee_edx), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    t6 = (YmSePlayWindowSelect(XI_CAST(unsigned char *, t4), t4, edx, esi, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t7 = (XI_GLOBAL(uint32_t, 0x10669078u));
    xi_st32(XI_PTR(unsigned char *, t7) + (44), (uint32_t)(0x11u));
    *out_edx = t7;
    return;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10388888u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, esi, in_zf, in_ebx, in_edi, esi, 0x10388888u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t9 = machine_edx;
    *out_edx = t9;
    t10 = (YkZipSubB_OnKeyDown_set_member_helper(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10669088u))), esi), 0u);
    t11 = machine_edx;
    eax = t10;
    edx = t11;
L_10244f2d: ;
    *out_edx = edx;
    return;
L_10244f31: ;
    eax = (uint32_t)(int16_t)arg2 - 1u;
    esi = 0u;
    goto L_10244f0e;
}
