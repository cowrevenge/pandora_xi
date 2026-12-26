/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10001b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_RenderFrameMaskedFPU_10001b50.h"
#include "Frame_Render_10011a00.h"
#include "NT_SYS_Proc_100daf30.h"
#include "free_control87_10311cba_10311cba.h"

uint32_t App_RenderFrameMaskedFPU(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10001b83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10001b83;
    case 0x10001b8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10001b8f;
    case 0x10001ba1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10001ba1;
    case 0x10001ba6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10001ba6;
    default: break;
    }
E_10001b50:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (uint32_t)(uintptr_t)(free_control87_10311cba((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, pnx_fcw, (pnx_esp - 0xcu), 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_fcw));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = free_control87_10311cba(XI_CAST(unsigned char *, t2), 0x8001fu, 0x8001fu, 0u, pnx_fcw, (pnx_esp - 0xcu), 0x8001fu, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_fcw);
    t5 = (*out_edx);
    t6 = (XI_GLOBAL(uint32_t, 0x104568fcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t7 = Frame_Render(0u, XI_CAST(unsigned char *, t6), in_af, in_cf, in_df, t4, in_ebp, in_ebx, t6, in_edi, t5, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, t4, in_ebp, in_edi, t5, in_esi, pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 != 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        loc_c = t1;
        goto L_10001b8f;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    loc_c = t1;
E_10001b83:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t10 = free_control87_10311cba(XI_CAST(unsigned char *, ecx), loc_c, 0x8001fu, 0u, pnx_fcw, (pnx_esp - 0xcu), 0x8001fu, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_fcw);
    *out_esi = in_esi;
    return t10 & 0xffffff00u;
L_10001b8f: ;
E_10001b8f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t11 = free_control87_10311cba(XI_CAST(unsigned char *, ecx), loc_c, 0x8001fu, 0u, pnx_fcw, (pnx_esp - 0xcu), 0x8001fu, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_fcw);
    t12 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x103601bcu)) == 0u)
    {
        eax = t11;
    }
    else
    {
        eax = t11;
        ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
        edx = t12;
E_10001ba1:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t13 = NT_SYS_Proc(0u, XI_CAST(unsigned char *, ecx), in_cf, in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebx, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        eax = t13;
    }
E_10001ba6:
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
