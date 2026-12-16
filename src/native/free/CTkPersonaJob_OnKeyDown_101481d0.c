/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101481d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaJob_OnKeyDown_101481d0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkPersonaJob_OnKeyDown_inner_step_10148190.h"
#include "DancerJobChangeExit_1024ce30.h"
#include "JkJobChangeRoot_SetJob_1024c910.h"
#include "YmSePlayBeep_10037c50.h"

void CTkPersonaJob_OnKeyDown(unsigned char *self, uint32_t in_af, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx)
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
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    if (xi_ld8(self + (20)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (20));
        goto L_1014829e;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (20));
    if ((int16_t)arg_0x8 <= 8)
    {
        eax = (uint32_t)(int16_t)arg_0x8 * 2u - 1u;
        ebx = (uint32_t)(int16_t)arg_0x8;
    }
    else
    {
        ebx = (uint32_t)(int16_t)arg_0x8;
        eax = ebx * 2u - 0x10u;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)((CTkPersonaJob_OnKeyDown_inner_step((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    if ((int32_t)xi_ld32(self + (28)) <= 0)
    {
        ecx = t2;
        edx = t3;
        edi = t1;
        goto L_10148232;
    }
    edx = t3;
    edi = t1;
    pf = PARITY((uint8_t)xi_ld32(self + (28)));
    zf = xi_ld32(self + (28)) == 0u;
    sf = (int32_t)xi_ld32(self + (28)) < 0;
    if ((xi_ld32(self + (128)) & 1u << (edi & 0x1fu)) != 0u)
    {
        ecx = edi;
        goto L_10148232;
    }
    eax = 1u << (edi & 0x1fu);
    ecx = edi;
    t4 = (ecx & 0xffff0000u) | xi_ld16(self + (28));
    t5 = xi_ld32(self + (8));
    *out_ebx = t5;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t6 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t5), t4, 0u, in_df, eax, in_ebp, ebx, t5, edi, machine_edx, in_esi, in_fswx, of, pf, sf, zf, eax, edi, machine_edx, in_esi, t4, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t7 = machine_edx;
    *out_edi = edi;
    *out_edx = t7;
    (CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, t5), in_af, cf, in_df, eax, in_ebp, ebx, t5, edi, edx, in_esi, of, pf, sf, zf, in_ebp, edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t8 = in_ecx;
    t9 = machine_edx;
    ecx = t8;
    edx = t9;
L_10148235: ;
    if ((uint32_t)(int16_t)arg_0x4 == 5u)
    {
        cf = (uint32_t)(int16_t)arg_0x4 < 5u;
        pf = PARITY((uint8_t)((uint32_t)(int16_t)arg_0x4 - 5u));
        zf = (uint32_t)(int16_t)arg_0x4 == 5u;
        sf = (int32_t)((uint32_t)(int16_t)arg_0x4 - 5u) < 0;
        of = (((uint32_t)(int16_t)arg_0x4 ^ 5u) & ((uint32_t)(int16_t)arg_0x4 ^ (uint32_t)(int16_t)arg_0x4 - 5u)) >> 0x1fu;
        goto L_1014824d;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 5u;
    if (eax != 1u)
    {
        eax = eax - 1u;
    }
    else
    {
        eax = eax - 1u;
        *out_ebx = in_ebx;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
        t10 = (DancerJobChangeExit(0u, eax, 0u, ecx, edx, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t11 = machine_edx;
        eax = t10;
        edx = t11;
    }
L_10148248: ;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_10148232: ;
    xi_st32(self + (28), (uint32_t)(ebx));
    goto L_10148235;
L_1014824d: ;
    if ((xi_ld32(self + (128)) & 1u << (edi & 0x1fu)) == 0u)
    {
        eax = xi_ld32(self + (128));
        ecx = edi;
        edx = 1u << (edi & 0x1fu);
        goto L_10148294;
    }
    ecx = edi;
    edx = 1u << (edi & 0x1fu);
    if (edi == (uint32_t)(int8_t)xi_ld8(self + (21)))
    {
        eax = (uint32_t)(int8_t)xi_ld8(self + (21));
        goto L_10148294;
    }
    eax = (uint32_t)(int8_t)xi_ld8(self + (21));
    if (edi == (uint32_t)(int8_t)xi_ld8(self + (22)))
    {
        ecx = (uint32_t)(int8_t)xi_ld8(self + (22));
        goto L_10148294;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (JkJobChangeRoot_SetJob(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669140u))), edi), 0u);
    t12 = machine_edx;
    *out_edx = t12;
    t13 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103715f8u, 1u, 0u, ebx, 0x10621838u, edi, edx, in_esi, zf, ebx, edi, in_esi, 0x103715f8u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t14 = machine_edx;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t14;
    return;
L_10148294: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t15 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t16 = machine_edx;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t16;
    return;
L_1014829e: ;
    if (arg_0x4 != 5u)
    {
        edx = in_edx;
        goto L_10148248;
    }
    if ((XI_GLOBAL(uint32_t, 0x105782bcu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105782bcu));
        edx = in_edx;
        goto L_10148248;
    }
    eax = (XI_GLOBAL(uint32_t, 0x105782bcu));
    t17 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    arg_0x8 = (uint32_t)(0u);
    arg_0x4 = (uint32_t)(t17);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t17;
    CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), t17, (uint32_t *)(uintptr_t)(out_edx)); return;
}
