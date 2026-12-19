/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007d0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_checkparam_1007d0a0.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "CTkInspect_BeginInspect_101347b0.h"
#include "SeekIdByString_1007a1c0.h"
#include "cmd_parse_option_index_1007b6a0.h"

uint32_t cmd_checkparam(unsigned char *self, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = (uint32_t)(uintptr_t)(cmd_parse_option_index((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, 0x1047d4c4u, in_ebx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        esi = t1;
    }
    else
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        edi = t2;
        esi = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = SeekIdByString(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, 1u, 0u, 0u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, (*out_ecx), edi, (*out_edx), esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, (*out_edx), esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 != 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_1007d0ef;
    }
    eax = t6;
    edx = t8;
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u) goto L_1007d0e8;
    ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t9 = CKaTarget_GetTargetCharID(XI_CAST(unsigned char *, ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 != 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_1007d0ef;
    }
    edx = t11;
L_1007d0e8: ;
    *out_edx = edx;
    return -arg3;
L_1007d0ef: ;
    t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (CTkInspect_BeginInspect(0u, t12, 1u, 2u, t12, in_ebp, in_ebx, edi, edx, esi, in_fswx, in_ebp, edi, esi, 1u, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t13 = (*out_edx);
    *out_edx = t13;
    return arg3;
    return eax;
}
