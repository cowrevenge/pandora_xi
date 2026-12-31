/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a76c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqimImageTIFF_a_102a76c0.h"
#include "fn_10311f70_10311f70.h"
#include "mdlview_printf_to_output_10291220.h"
#include "ntIPtryDHCP_can_position_in_the_file_102a7750.h"
#include "sq_debug_printf_102858b0.h"

uint32_t game_in_file_sqimImageTIFF_a(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t ecx;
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
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1036bf68u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x34u);
    t1 = (uint32_t)(uintptr_t)((mdlview_printf_to_output(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 0x1036bf68u, in_af, in_cf, in_df, in_eax, in_edi, in_of, in_pf, in_sf, in_zf, in_edi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_102a7705;
    }
    ecx = t2;
    edx = t3;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1a9u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103be434u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b379cu));
    *out_eax = 0u;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103be41cu));
    pnx_esp = pnx_sp0_src - 0x10u;
    t7 = sq_debug_printf(0x103be41cu, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return t7 & 0xffffff00u;
L_102a7705: ;
    XI_GLOBAL(uint32_t, 0x109a286cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint16_t, 0x109aa89cu) = (uint16_t)(0u);
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-2))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-2));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t8 = (ntIPtryDHCP_can_position_in_the_file(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-2)), esi, 2u, 3u, 0u, 0u, edx, esi, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_eax = (ntIPtryDHCP_can_position_in_the_file(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), esi, 2u, 3u, 0u, 0u, edx, esi, (pnx_sp0_src - 0x30u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    *out_edi = arg1;
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, 0u, t11, (pnx_sp0_src - 0x34u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    *out_edi = in_edi;
    return (uint16_t)arg1 == 0x2au;
    return 0u;
}
