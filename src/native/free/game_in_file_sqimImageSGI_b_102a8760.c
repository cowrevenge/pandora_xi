/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a8760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqimImageSGI_b_102a8760.h"
#include "game_in_file_sqimImageSGI_b_step_game_in_file_sqimImageSGI_102a8bb0.h"
#include "fclose_do_mdlview_printf_to_output_102a8890.h"
#include "game_in_file_sqimImageSGI_a_102a8960.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqimImageSGIDestroy_102a8b50.h"

uint32_t game_in_file_sqimImageSGI_b(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2));
    t1 = fclose_do_mdlview_printf_to_output(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), 0u, 0u, in_df, (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi);
    if (t1 != 0u) goto L_102a8797;
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x1cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x20u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x24u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x28u), (uint32_t)(0u));
    return arg1 & 0xffffff00u;
L_102a8797: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x15eu));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103be560u));
    t2 = (uint16_t)xi_ld32(pnx_sp0 + (-30)) * (uint16_t)xi_ld32(pnx_sp0 + (-32)) * (uint16_t)xi_ld32(pnx_sp0 + (-34));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    *out_ecx = (uint16_t)xi_ld32(pnx_sp0 + (-32));
    *out_edx = (uint16_t)xi_ld32(pnx_sp0 + (-34));
    t3 = xi_ld32(pnx_sp0 + (-32));
    t4 = xi_ld32(pnx_sp0 + (-34));
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); pnx_callee_eax = (*out_eax); t5 = sqMemPoolAlloc(0u, 0x15eu, 1u, t2, 0x103be560u, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x28u), (uint32_t)(t5));
    if (t5 != 0u)
    {
        ecx = t6;
        edx = t7;
        goto L_102a8806;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x160u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103be560u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103be560u)); t8 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_ecx, out_edx); }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103be550u));
    { xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103b379cu)); t11 = sq_debug_printf(0x103be550u, (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, out_edx); }
    *out_ebx = xi_ld32(pnx_sp0 + (-44));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    return t11 & 0xffffff00u;
L_102a8806: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2)); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); t12 = game_in_file_sqimImageSGI_a(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx); }
    t13 = (*out_edx);
    if (t12 != 0u) goto L_102a883a;
    edx = t13;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x167u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103be560u));
    t14 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x28u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t14));
    t15 = sqMemFree(t14, 0x103be560u, 0x167u, in_df, (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_ecx, out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x28u), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-44));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    return t15 & 0xffffff00u;
L_102a883a: ;
    t16 = (uint16_t)xi_ld32(pnx_sp0 + (-34));
    t17 = xi_ld32(pnx_sp0 + (-32));
    t18 = xi_ld32(pnx_sp0 + (-30));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x1cu), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x20u), (uint32_t)((uint16_t)t17));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x24u), (uint32_t)((uint16_t)t18));
    *out_ecx = (uint16_t)t18;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); game_in_file_sqimImageSGI_b_step_game_in_file_sqimImageSGI((uint32_t)(pnx_sp0_src + (uint32_t)(-40)), arg1, reg_ebp, (*out_ebx), (*out_edx), (*out_esi), (pnx_sp0_src - 0x40u), &pnx_callee_ebx, out_ecx, out_edx); }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
    { xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1)); t21 = sqimImageSGIDestroy(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), (pnx_sp0_src - 0x44u), out_ecx, out_edx); }
    *out_ebx = xi_ld32(pnx_sp0 + (-44));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    return (t21 & 0xffffff00u) | (uint8_t)(t21 | 0xffu);
}
