/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007a150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_target_1007a150.h"
#include "CKaTarget_CheckValidChar_10157c60.h"
#include "CTkInputCtrl_ClearTarget_101590a0.h"
#include "SeekIdByString_1007a1c0.h"
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"

uint32_t cmd_target(uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = YkMyroom_fn_101cbdf0(1u, in_eax);
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        edx = t2;
        goto L_1007a1b1;
    }
    edx = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    t4 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = SeekIdByString(0u, XI_CAST(unsigned char *, t3), t3, 1u, 0u, 0u, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    if (t5 != 0u)
    {
        eax = t5;
        goto L_1007a18f;
    }
    eax = t5;
    edx = t6;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkInputCtrl_ClearTarget((XI_GLOBAL(uint32_t, 0x1057876cu)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    *out_edx = t7;
    return arg3;
L_1007a18f: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        edx = t8;
    }
    else
    {
        edx = t8;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        CKaTarget_CheckValidChar(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))), t9, edx, 1u, 0u, (pnx_esp - 0x14u));
        t10 = (*out_edx);
        edx = t10;
    }
L_1007a1b1: ;
    *out_edx = edx;
    return arg3;
    return eax;
}
