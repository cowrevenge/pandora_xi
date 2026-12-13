/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007a730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_shoot_1007a730.h"
#include "SeekIdByString_1007a1c0.h"
#include "TargetMenu_SetValues3_wrapper_1013f630.h"
#include "send_0x01A_action_wrapper_100780a0.h"

uint32_t cmd_shoot(uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_ecx = t1;
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t3 = SeekIdByString(0u, XI_CAST(unsigned char *, in_ecx), t1, 0u, 0u, 0u, in_af, in_cf, in_df, t2, in_ebp, in_ebx, in_ecx, in_edi, machine_edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, machine_edx, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t4 = in_ecx;
    t5 = machine_edx;
    if (t3 != 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        esi = t3;
        goto L_1007a756;
    }
    edx = t5;
    *out_edx = edx;
    return -arg3;
L_1007a756: ;
    if ((XI_GLOBAL(uint32_t, 0x1047d498u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x1047d498u));
        goto L_1007a771;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x1047d498u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (TargetMenu_SetValues3_wrapper(1u, 1u, 0u, 0u, 0u), 0u);
    t6 = machine_edx;
    *out_edx = t6;
    return -arg3;
L_1007a771: ;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (TargetMenu_SetValues3_wrapper(0xffffffffu, 0xffffffffu, 0u, 0u, 0u), 0u);
    t7 = in_ecx;
    t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    *out_edx = t8;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    (send_0x01A_action_wrapper(xi_ld32(XI_PTR(unsigned char *, esi) + (0)), t8, 0x10u, 0u, 0u, ecx, edx), 0u);
    t9 = machine_edx;
    *out_edx = t9;
    return arg3;
    return eax;
}
