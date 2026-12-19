/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007eb60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_focustarget_1007eb60.h"
#include "CTkInputCtrl_CTkInputCtrl_get_ptr_isJustMove_10159370.h"
#include "CTkInputCtrl_fn_10159260_10159260.h"
#include "CTkInputCtrl_fn_10159340_10159340.h"
#include "SeekIdByString_1007a1c0.h"
#include "cmd_do_gcGroupLookStart_1007bed0.h"

uint32_t cmd_focustarget(uint32_t pnx_entry, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1007eb7eu: eax = (*out_eax); edx = (*out_edx); goto E_1007eb7e;
    case 0x1007eb82u: eax = (*out_eax); edx = (*out_edx); goto E_1007eb82;
    case 0x1007eb93u: eax = (*out_eax); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1007eb93;
    case 0x1007ebabu: eax = (*out_eax); edx = (*out_edx); goto E_1007ebab;
    case 0x1007ebb1u: eax = (*out_eax); edx = (*out_edx); goto E_1007ebb1;
    case 0x1007ebc4u: eax = (*out_eax); edx = (*out_edx); goto E_1007ebc4;
    case 0x1007ebdfu: eax = (*out_eax); edx = (*out_edx); goto E_1007ebdf;
    case 0x1007ebe9u: eax = (*out_eax); edx = (*out_edx); goto E_1007ebe9;
    case 0x1007ebf9u: eax = (*out_eax); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1007ebf9;
    default: break;
    }
E_1007eb60:
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = t1;
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-4)));
    t2 = cmd_do_gcGroupLookStart(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))), t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), in_cf, in_df, eax, in_ebp, in_edi, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        edx = t3;
        goto L_1007ebc4;
    }
E_1007eb7e:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
L_1007eb82: ;
E_1007eb82:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t8));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_1007ebf9;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    eax = t8;
    loc_c = t8;
E_1007eb93:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    t9 = (CTkInputCtrl_CTkInputCtrl_get_ptr_isJustMove((XI_GLOBAL(uint32_t, 0x1057876cu)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t10 = (*out_edx);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t9) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t9) + (4));
        goto L_1007ebe9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t9) + (4));
    edx = t10;
E_1007ebab:
    if (eax != xi_ld32(pnx_sp0 + (-12))) goto L_1007ebe9;
E_1007ebb1:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    CTkInputCtrl_fn_10159340(XI_CAST(struct CTkInputCtrl *, (XI_GLOBAL(uint32_t, 0x1057876cu))), (uint32_t *)(uintptr_t)(out_eax));
    t11 = (*out_edx);
    *out_edx = t11;
    return arg3;
L_1007ebc4: ;
E_1007ebc4:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t4));
    t5 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t6 = SeekIdByString(0u, XI_CAST(unsigned char *, t4), t4, 1u, 0u, 0u, in_af, in_cf, in_df, t5, in_ebp, in_ebx, t4, in_edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, edx, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
    if (t6 != 0u)
    {
        eax = t6;
        goto L_1007eb82;
    }
    edx = t7;
E_1007ebdf:
    *out_edx = edx;
    return -arg3;
L_1007ebe9: ;
E_1007ebe9:
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    CTkInputCtrl_fn_10159260(0u, XI_CAST(struct CTkInputCtrl *, (XI_GLOBAL(uint32_t, 0x1057876cu))), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), in_af, in_cf, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_edx);
    edx = t12;
L_1007ebf9: ;
E_1007ebf9:
    *out_edx = edx;
    return arg3;
    return eax;
}
